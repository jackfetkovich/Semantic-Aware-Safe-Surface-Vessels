#include <chrono>
#include <cmath>
#include <cstddef>
#include <exception>
#include <functional>
#include <memory>
#include <stdexcept>
#include <vector>
#include <rclcpp/rclcpp.hpp>
#include <std_msgs/msg/float64.hpp>
#include "asv_control/msg/goal_waypoint.hpp"
#include "asv_control/msg/world_relative_state.hpp"

using std::placeholders::_1;
using namespace std::chrono_literals;

class WaypointManager : public rclcpp::Node {
public:
    WaypointManager() : Node("waypoint_manager") {
        rcl_interfaces::msg::ParameterDescriptor descriptor;
        descriptor.read_only = true;
        descriptor.description = "Ordered world-frame coordinates [x1, y1, x2, y2, ...]";
        const auto coordinates = declare_parameter("waypoints", std::vector<double>{}, descriptor);
        if (coordinates.empty() || coordinates.size() % 2 != 0) {
            throw std::invalid_argument("waypoints must contain at least one x/y pair");
        }

        descriptor.description = "Distance in meters at which to advance to the next waypoint";
        tolerance = declare_parameter("tolerance", 1.0, descriptor);
        if (!std::isfinite(tolerance) || tolerance <= 0.0) {
            throw std::invalid_argument("tolerance must be finite and greater than zero");
        }

        for (std::size_t i = 0; i < coordinates.size(); i += 2) {
            if (!std::isfinite(coordinates[i]) || !std::isfinite(coordinates[i + 1])) {
                throw std::invalid_argument("waypoint coordinates must be finite");
            }
            asv_control::msg::GoalWaypoint waypoint;
            waypoint.x = coordinates[i];
            waypoint.y = coordinates[i + 1];
            waypoints.push_back(waypoint);
        }

        goal_pub = create_publisher<asv_control::msg::GoalWaypoint>("/control/goal_waypoint", 1);
        state_sub = create_subscription<asv_control::msg::WorldRelativeState>(
            "/state/worldrelative", 10, std::bind(&WaypointManager::state_callback, this, _1)
        );
        duration_pub = this->create_publisher<std_msgs::msg::Float64>("/mission/duration", 10);
        timer = create_wall_timer(200ms, std::bind(&WaypointManager::publish_waypoint, this));
        mission_start = std::chrono::steady_clock::now();
    }

private:
    void publish_waypoint() {
        // Republish the active goal so a PID controller that starts later can receive it.
        if (goal_pub->get_subscription_count() == 0) {
            return;
        }
        goal_pub->publish(waypoints[current_waypoint]);
        current_waypoint_published = true;
    }

    void state_callback(const asv_control::msg::WorldRelativeState &state) {
        if (route_complete || !current_waypoint_published ||
            !std::isfinite(state.x) || !std::isfinite(state.y)) {
            return;
        }

        const auto &goal = waypoints[current_waypoint];
        if (std::hypot(goal.x - state.x, goal.y - state.y) > tolerance) {
            return;
        }

        if (current_waypoint + 1 == waypoints.size()) {
            route_complete = true;
            RCLCPP_INFO(get_logger(), "Reached final waypoint. It remains the active goal.");
            auto mission_end = std::chrono::steady_clock::now();

            double duration = std::chrono::duration<double>(
                mission_end - mission_start
            ).count();

            std_msgs::msg::Float64 msg;
            msg.data = duration;

            duration_pub->publish(msg);

            RCLCPP_INFO(
                get_logger(),
                "Mission completed in %.3f seconds",
                duration
            );
            
            return;
        }

        ++current_waypoint;
        current_waypoint_published = false;
    }

    std::vector<asv_control::msg::GoalWaypoint> waypoints;
    double tolerance;
    std::size_t current_waypoint = 0;
    bool current_waypoint_published = false;
    bool route_complete = false;

    rclcpp::Publisher<asv_control::msg::GoalWaypoint>::SharedPtr goal_pub;
    rclcpp::Subscription<asv_control::msg::WorldRelativeState>::SharedPtr state_sub;
    rclcpp::TimerBase::SharedPtr timer;
    rclcpp::Publisher<std_msgs::msg::Float64>::SharedPtr duration_pub;
    std::chrono::steady_clock::time_point mission_start;
};

int main(int argc, char *argv[]) {
    rclcpp::init(argc, argv);
    try {
        rclcpp::spin(std::make_shared<WaypointManager>());
    } catch (const std::exception &error) {
        RCLCPP_ERROR(rclcpp::get_logger("waypoint_manager"), "%s", error.what());
        rclcpp::shutdown();
        return 1;
    }
    rclcpp::shutdown();
    return 0;
}
