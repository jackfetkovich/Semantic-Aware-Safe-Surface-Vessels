#include <algorithm>
#include <cstdint>
#include <memory>
#include <mutex>
#include <stdexcept>
#include <string>
#include <vector>

#include <curl/curl.h>
#include <nlohmann/json.hpp>
#include <opencv2/imgcodecs.hpp>
#include <opencv2/imgproc.hpp>

#include <cv_bridge/cv_bridge.hpp>
#include <rclcpp/rclcpp.hpp>
#include <sensor_msgs/image_encodings.hpp>
#include <sensor_msgs/msg/image.hpp>
#include <std_msgs/msg/string.hpp>
#include "asv_control/msg/obstacle_danger.hpp"

using json = nlohmann::json;

namespace {

std::string base64_encode(const std::vector<unsigned char> & bytes)
{
  static constexpr char alphabet[] =
    "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
  std::string result;
  result.reserve(((bytes.size() + 2) / 3) * 4);

  for (std::size_t i = 0; i < bytes.size(); i += 3) {
    const std::uint32_t data =
      (static_cast<std::uint32_t>(bytes[i]) << 16) |
      (i + 1 < bytes.size() ? static_cast<std::uint32_t>(bytes[i + 1]) << 8 : 0) |
      (i + 2 < bytes.size() ? static_cast<std::uint32_t>(bytes[i + 2]) : 0);
    result.push_back(alphabet[(data >> 18) & 63]);
    result.push_back(alphabet[(data >> 12) & 63]);
    result.push_back(i + 1 < bytes.size() ? alphabet[(data >> 6) & 63] : '=');
    result.push_back(i + 2 < bytes.size() ? alphabet[data & 63] : '=');
  }
  return result;
}

std::size_t write_response(char * ptr, std::size_t size, std::size_t count, void * user_data)
{
  const std::size_t length = size * count;
  static_cast<std::string *>(user_data)->append(ptr, length);
  return length;
}

}  // namespace

class GemmaVisionNode : public rclcpp::Node
{
public:
  GemmaVisionNode() : Node("gemma_vision_node")
  {
    model_ = declare_parameter<std::string>("model", "gemma4:e2b");
    image_topic_ = declare_parameter<std::string>("image_topic", "/wamv/sensors/cameras/front_left_camera_sensor/image_raw");
    ollama_url_ = declare_parameter<std::string>(
      "ollama_url", "http://127.0.0.1:11434/api/chat");
    max_image_width_ = declare_parameter<int>("max_image_width", 640);
    jpeg_quality_ = declare_parameter<int>("jpeg_quality", 80);
    timeout_seconds_ = declare_parameter<int>("timeout_seconds", 180);

    if (max_image_width_ <= 0 || jpeg_quality_ < 1 || jpeg_quality_ > 100 ||
        timeout_seconds_ <= 0) {
      throw std::invalid_argument("Invalid max_image_width, jpeg_quality, or timeout_seconds");
    }

    image_group_ = create_callback_group(rclcpp::CallbackGroupType::MutuallyExclusive);
    prompt_group_ = create_callback_group(rclcpp::CallbackGroupType::MutuallyExclusive);

    rclcpp::SubscriptionOptions image_options;
    image_options.callback_group = image_group_;
    image_sub_ = create_subscription<sensor_msgs::msg::Image>(
      image_topic_, rclcpp::SensorDataQoS(),
      [this](sensor_msgs::msg::Image::ConstSharedPtr msg) {
        std::lock_guard<std::mutex> lock(image_mutex_);
        latest_image_ = std::move(msg);
      }, image_options);

    rclcpp::SubscriptionOptions prompt_options;
    prompt_options.callback_group = prompt_group_;
    prompt_sub_ = create_subscription<std_msgs::msg::String>(
      "/vlm/prompt", 10,
      [this](std_msgs::msg::String::ConstSharedPtr msg) { on_prompt(msg->data); },
      prompt_options);

    response_pub_ = create_publisher<asv_control::msg::ObstacleDanger>("/vlm/response", 10);

    RCLCPP_INFO(get_logger(), "Listening for images on %s", image_topic_.c_str());
    RCLCPP_INFO(get_logger(), "Publish prompts to /vlm/prompt; responses on /vlm/response");
    RCLCPP_INFO(get_logger(), "Model: %s; endpoint: %s", model_.c_str(), ollama_url_.c_str());
  }

private:
  const json schema = {
    {"type", "object"},
    {"properties", {
        {"detected_obstacle", {{"type", "boolean"}}},
        {"danger", {
            {"type", "number"},
            {"minimum", 0.0},
            {"maximum", 10.0}
        }},
        {"object_description", {
            {"type", "string"},
            {"description", "Describe the visible obstacle with the highest potential collision severity, including its likely identity and physical characteristics."}
        }},
        {"potential_consequences", {
            {"type", "string"},
            {"description", "Explain the credible physical consequences of directly colliding with the obstacle, considering any hazards suggested by its appearance."}
        }},
    }},
    {"required", {"detected_obstacle", "danger", "object_description", "potential_consequences"}},
    {"additionalProperties", false}
  };

  void on_prompt(const std::string & prompt)
  {
    if (prompt.empty()) {
      RCLCPP_WARN(get_logger(), "Ignoring empty prompt");
      return;
    }

    sensor_msgs::msg::Image::ConstSharedPtr image;
    {
      std::lock_guard<std::mutex> lock(image_mutex_);
      image = latest_image_;
    }
    if (!image) {
      RCLCPP_WARN(get_logger(), "No camera image received yet; skipping prompt");
      return;
    }

    try {
      // Convert the ROS image into a JPEG only when a prompt arrives.
      auto cv_image = cv_bridge::toCvCopy(image, sensor_msgs::image_encodings::BGR8);
      cv::Mat resized;
      if (cv_image->image.cols > max_image_width_) {
        const double scale = static_cast<double>(max_image_width_) / cv_image->image.cols;
        cv::resize(cv_image->image, resized, cv::Size(), scale, scale, cv::INTER_AREA);
      } else {
        resized = cv_image->image;
      }

      std::vector<unsigned char> jpeg;
      if (!cv::imencode(".jpg", resized, jpeg, {cv::IMWRITE_JPEG_QUALITY, jpeg_quality_})) {
        throw std::runtime_error("Failed to JPEG-encode camera frame");
      }

      const json request = {
          {"model", model_},
          {"messages", json::array({
              {
                  {"role", "user"},
                  {"content", prompt},
                  {"images", json::array({base64_encode(jpeg)})}
              }
          })},
          {"format", schema},
          {"stream", false},
          {"think", false},
          {"keep_alive", "30m"},
          {"options", {
              {"num_predict", 1024},
              {"num_ctx", 4096},
              {"temperature", 0.2}
          }}
      };
      const std::string body = request.dump();

      CURL * handle = curl_easy_init();
      if (!handle) {
        throw std::runtime_error("curl_easy_init failed");
      }

      struct curl_slist * headers = curl_slist_append(nullptr, "Content-Type: application/json");
      std::string response;
      curl_easy_setopt(handle, CURLOPT_URL, ollama_url_.c_str());
      curl_easy_setopt(handle, CURLOPT_HTTPHEADER, headers);
      curl_easy_setopt(handle, CURLOPT_POSTFIELDS, body.c_str());
      curl_easy_setopt(handle, CURLOPT_POSTFIELDSIZE_LARGE, static_cast<curl_off_t>(body.size()));
      curl_easy_setopt(handle, CURLOPT_WRITEFUNCTION, write_response);
      curl_easy_setopt(handle, CURLOPT_WRITEDATA, &response);
      curl_easy_setopt(handle, CURLOPT_CONNECTTIMEOUT, 5L);
      curl_easy_setopt(handle, CURLOPT_TIMEOUT, static_cast<long>(timeout_seconds_));
      curl_easy_setopt(handle, CURLOPT_NOSIGNAL, 1L);

      RCLCPP_INFO(get_logger(), "Sending image (%zu JPEG bytes) and prompt to %s",
        jpeg.size(), model_.c_str());
      const CURLcode result = curl_easy_perform(handle);
      long http_status = 0;
      curl_easy_getinfo(handle, CURLINFO_RESPONSE_CODE, &http_status);
      curl_slist_free_all(headers);
      curl_easy_cleanup(handle);

      if (result != CURLE_OK) {
        throw std::runtime_error(std::string("Ollama request failed: ") + curl_easy_strerror(result));
      }
      if (http_status != 200) {
        throw std::runtime_error(
          "Ollama HTTP " + std::to_string(http_status) + ": " + response);
      }

      const json response_json = json::parse(response);

      const std::string content =
          response_json.at("message").at("content").get<std::string>();

      const json answer = json::parse(content);

      bool detected = answer.at("detected_obstacle").get<bool>();
      double danger = answer.at("danger").get<double>();
      std::string object = answer.at("object_description").get<std::string>();
      std::string consequences = answer.at("potential_consequences").get<std::string>();

      RCLCPP_INFO(
        get_logger(),
        "Detected: %s | danger: %.3f\n"
        "Object: %s\n"
        "Consequences: %s",
        detected ? "true": "false",
        danger,
        object.c_str(),
        consequences.c_str()
      );

    // RCLCPP_INFO(
    //   get_logger(),
    //   "Gemma response:\n%s",
    //   content.c_str()
    // );

      asv_control::msg::ObstacleDanger output;
      output.detected = detected;
      output.danger = danger;
      response_pub_->publish(output);

    } catch (const std::exception & e) {
      RCLCPP_ERROR(get_logger(), "Vision request failed: %s", e.what());
    }
  }

  std::string model_;
  std::string image_topic_;
  std::string ollama_url_;
  int max_image_width_ = 640;
  int jpeg_quality_ = 80;
  int timeout_seconds_ = 180;
  std::mutex image_mutex_;
  sensor_msgs::msg::Image::ConstSharedPtr latest_image_;

  rclcpp::CallbackGroup::SharedPtr image_group_;
  rclcpp::CallbackGroup::SharedPtr prompt_group_;
  rclcpp::Subscription<sensor_msgs::msg::Image>::SharedPtr image_sub_;
  rclcpp::Subscription<std_msgs::msg::String>::SharedPtr prompt_sub_;
  rclcpp::Publisher<asv_control::msg::ObstacleDanger>::SharedPtr response_pub_;
};

int main(int argc, char ** argv)
{
  curl_global_init(CURL_GLOBAL_DEFAULT);
  rclcpp::init(argc, argv);
  {
    auto node = std::make_shared<GemmaVisionNode>();
    rclcpp::executors::MultiThreadedExecutor executor(rclcpp::ExecutorOptions(), 2);
    executor.add_node(node);
    executor.spin();
  }
  rclcpp::shutdown();
  curl_global_cleanup();
  return 0;
}
