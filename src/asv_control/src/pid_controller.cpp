#include <algorithm>
#include <chrono>
#include <cmath>
#include <functional>
#include <memory>
#include <optional>
#include <stdexcept>
#include <string>

#include <rclcpp/rclcpp.hpp>

#include "asv_control/msg/goal_waypoint.hpp"
#include "asv_control/msg/tau.hpp"
#include "asv_control/msg/world_relative_state.hpp"

using std::placeholders::_1;
using namespace std::chrono_literals;

class PIDController : public rclcpp::Node {
public:
    PIDController() : Node("pid_controller") {
        linear_pid.kp = setting("linear.kp", 100.0);
        linear_pid.ki = setting("linear.ki", 0.0);
        linear_pid.kd = setting("linear.kd", 0.0);
        angular_pid.kp = setting("angular.kp", 250.0);
        angular_pid.ki = setting("angular.ki", 0.0);
        angular_pid.kd = setting("angular.kd", 0.0);
        max_surge_force = setting("max_surge_force", 600.0);
        max_yaw_moment = setting("max_yaw_moment", 450.0);

        state_sub = this->create_subscription<asv_control::msg::WorldRelativeState>(
            "/state/worldrelative", 10, std::bind(&PIDController::state_callback, this, _1)
        );
        goal_sub = this->create_subscription<asv_control::msg::GoalWaypoint>(
            "/control/goal_waypoint", 1, std::bind(&PIDController::goal_callback, this, _1)
        );
        tau_pub = this->create_publisher<asv_control::msg::Tau>("/control/tau", 10);
        timer = this->create_wall_timer(10ms, std::bind(&PIDController::control_loop, this));
    }

private:
    using Clock = std::chrono::steady_clock;

    struct PID {
        double kp = 0.0;
        double ki = 0.0;
        double kd = 0.0;
        double integral_output = 0.0;

        double update(double error, double error_rate, double dt, double limit) {
            const double feedback = kp * error + kd * error_rate;
            const double next_integral = std::clamp(
                integral_output + ki * error * dt, -limit, limit
            );
            const double next_output = feedback + next_integral;

            // Integrate when the output can use it or when it helps leave saturation.
            if (std::abs(next_output) <= limit ||
                (next_output > limit && next_integral < integral_output) ||
                (next_output < -limit && next_integral > integral_output)) {
                integral_output = next_integral;
            }
            return std::clamp(feedback + integral_output, -limit, limit);
        }
    };

    double setting(const std::string &name, double default_value) {
        rcl_interfaces::msg::ParameterDescriptor descriptor;
        descriptor.read_only = true;
        const double value = this->declare_parameter(name, default_value, descriptor);
        if (!std::isfinite(value) || value < 0.0) {
            throw std::invalid_argument(name + " must be finite and nonnegative");
        }
        return value;
    }

    void goal_callback(const asv_control::msg::GoalWaypoint &msg) {
        if (!goal || msg.x != goal->x || msg.y != goal->y) {
            goal = msg;
            reset_integrators();
        }
    }

    void state_callback(const asv_control::msg::WorldRelativeState &msg) {
        if (!std::isfinite(msg.x) || !std::isfinite(msg.y) || !std::isfinite(msg.theta) ||
            !std::isfinite(msg.x_dot) || !std::isfinite(msg.y_dot) ||
            !std::isfinite(msg.theta_dot)) {
            last_state_time.reset();
            return;
        }
        state = msg;
        last_state_time = Clock::now();
    }

    void control_loop() {
        const auto now = Clock::now();
        const double dt = std::chrono::duration<double>(now - last_control_time).count();
        last_control_time = now;
        asv_control::msg::Tau command;

        if (goal && last_state_time && now - *last_state_time <= 500ms) {
            const double dx = goal->x - state.x;
            const double dy = goal->y - state.y;
            const double distance = std::hypot(dx, dy);
            // The line of sight is undefined at the exact waypoint coordinates.
            if (std::isfinite(distance)) {
                const double bearing_error = std::atan2(dy, dx) - state.theta;
                const double heading_error = std::atan2(
                    std::sin(bearing_error), std::cos(bearing_error)
                );
                const double alignment = std::max(0.0, std::cos(heading_error));

                // Damping from measured yaw rate avoids a derivative kick on waypoint changes.
                command.mz = angular_pid.update(
                    heading_error, -state.theta_dot, dt, max_yaw_moment
                );

                // The state velocity is in world coordinates. Project it onto the line of sight.
                const double distance_rate = -(dx / distance * state.x_dot +
                                               dy / distance * state.y_dot);
                if (alignment > 0.0) {
                    command.tx = alignment * linear_pid.update(
                        distance, distance_rate, dt * alignment, max_surge_force
                    );
                }

                // The allocator takes body-frame force and yaw moment.
                command.ty = 0.0;
                tau_pub->publish(command);
                return;
            }
        }

        reset_integrators();
        tau_pub->publish(command);
    }

    void reset_integrators() {
        linear_pid.integral_output = 0.0;
        angular_pid.integral_output = 0.0;
    }

    rclcpp::Subscription<asv_control::msg::WorldRelativeState>::SharedPtr state_sub;
    rclcpp::Subscription<asv_control::msg::GoalWaypoint>::SharedPtr goal_sub;
    rclcpp::Publisher<asv_control::msg::Tau>::SharedPtr tau_pub;
    rclcpp::TimerBase::SharedPtr timer;

    std::optional<asv_control::msg::GoalWaypoint> goal;
    asv_control::msg::WorldRelativeState state;
    std::optional<Clock::time_point> last_state_time;
    Clock::time_point last_control_time = Clock::now();
    PID linear_pid;
    PID angular_pid;
    double max_surge_force;
    double max_yaw_moment;
};

int main(int argc, char *argv[]) {
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<PIDController>());
    rclcpp::shutdown();
    return 0;
}
