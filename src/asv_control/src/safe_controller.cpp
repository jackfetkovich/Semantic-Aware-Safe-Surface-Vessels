#include <memory>
#include <cmath>
#include <numbers>
#include <functional>
#include <algorithm>
#include <chrono>
#include <string>

#include <rclcpp/rclcpp.hpp>
#include <Eigen/Dense>
#include "std_msgs/msg/float64.hpp"
#include "std_msgs/msg/string.hpp"
#include "asv_control/msg/tau.hpp"
#include "asv_control/msg/world_relative_state.hpp"
#include "nav_msgs/msg/odometry.hpp"
#include <tf2/LinearMath/Quaternion.hpp>
#include <tf2/LinearMath/Matrix3x3.hpp>
#include "asv_control/safety_filter.hpp"
#include "asv_control/msg/obstacle_danger.hpp"

using std::abs;
using std::numbers::pi;
using namespace std::chrono_literals;
using std::placeholders::_1;


class SafeController : public rclcpp::Node {

    public:
        SafeController() : Node ("safe_controller"){
            pid_sub = this->create_subscription<asv_control::msg::Tau>(
                "/control/tau", 10, std::bind(&SafeController::pid_callback, this, _1)
            );

            pose_sub = this->create_subscription<nav_msgs::msg::Odometry>(
                "/model/wamv/odometry", 10, std::bind(&SafeController::pose_callback, this, _1)
            );

            vlm_sub = this->create_subscription<asv_control::msg::ObstacleDanger>(
                "/vlm/response", 10, std::bind(&SafeController::vlm_callback, this, _1)
            );

            tau_pub = this->create_publisher<asv_control::msg::Tau>("/control/tau_safe", 10);
            vlm_prompt_pub = this->create_publisher<std_msgs::msg::String>("/vlm/prompt", 10);
            timer = this->create_wall_timer(5ms, std::bind(&SafeController::send_safe_output, this));
            vlm_timer = this->create_wall_timer(5s, std::bind(&SafeController::prompt_vlm, this));

            tau_nom =  Eigen::Vector3d::Zero();
            eta =  Eigen::Vector3d::Zero();
            eta_dot =  Eigen::Vector3d::Zero();
            v =  Eigen::Vector3d::Zero();
            
        }

    private:
        
        void pid_callback(const asv_control::msg::Tau &msg){
            tau_nom(0) = msg.tx;
            tau_nom(1) = msg.ty;
            tau_nom(2) = msg.mz;
        }

        void pose_callback(const nav_msgs::msg::Odometry &msg) {
            const auto& rots = msg.pose.pose.orientation;
            double roll, pitch, yaw;

            tf2::Quaternion quat(
                rots.x,
                rots.y,
                rots.z,
                rots.w
            );
            tf2::Matrix3x3 matrix(quat);
            matrix.getRPY(roll, pitch, yaw);

            eta << msg.pose.pose.position.x , msg.pose.pose.position.y, yaw;
            v << msg.twist.twist.linear.x, msg.twist.twist.linear.y, msg.twist.twist.angular.z;
            eta_dot = J(eta(2))*v;
        }

        void vlm_callback(const asv_control::msg::ObstacleDanger &msg){
            // scale k1 based on danger reading
            k1 = min_k1 + (10.0 - msg.danger)*(max_k1 - min_k1)/ 10.0; 
            RCLCPP_INFO(
                get_logger(),
                "k1: %.3f",
                k1
            );
        }

        void prompt_vlm(){
            std_msgs::msg::String msg;
            msg.data = prompt;
            vlm_prompt_pub->publish(msg);
        }

        void send_safe_output(){
            asv_control::msg::Tau command;
            Eigen::Matrix3d M;
            Eigen::Matrix3d M_inv;
            Eigen::Matrix3d C;
            Eigen::Matrix3d Crb;
            Eigen::Matrix3d Cam;
            Eigen::Matrix3d D;
            Eigen::Matrix3d Dnl;
            Eigen::Matrix3d Dl;
            Eigen::Matrix3d J_eta;
            Eigen::Matrix3d J_dot_eta;
            Eigen::VectorXd f(6);
            Eigen::MatrixXd g(6,3);
            Eigen::MatrixXd dh2(1,6);
            Eigen::RowVector3d lgh2;
            double h2;
            double lfh2;
            double u = v(0);
            double vee = v(1);
            double yaw_rate = v(2);

            double B_hull = 0.61;  // Approximate

            // Velocity dependent hydrodynamic coefficients
            double Y_v = -0.5 * rho * std::abs(vee) *
                (1.1 + 0.0045*L/T
                - 0.1*B_hull/T
                + 0.016*std::pow(B_hull/T, 2))
                * (pi*T*L/2.0);

            double N_r = -0.65 * pi * rho * std::sqrt(u*u + vee*vee) * T*T * L*L;
            double Y_r = -0.4 * pi * rho * std::sqrt(u*u + vee*vee) * T*T * L;
            
            // Dynamics matrices

            M << m-X_u_dot, 0, -m*yg,
                0, m-Y_v_dot, m*xg-Y_r_dot,
                -m*yg, m*xg-N_v_dot, Iz-N_r_dot;

            Crb << 0, 0, -m*(xg*yaw_rate+vee),
                   0, 0, -m*(yg*yaw_rate-u),
                   m*(xg*yaw_rate+vee), m*(yg*yaw_rate-u), 0;

            Cam << 0,0,Y_v_dot*vee+((Y_r_dot+N_v_dot)/2)*yaw_rate,
                   0,0,-X_u_dot*u,
                   -Y_v_dot*vee-((Y_r_dot+N_v_dot)/2)*yaw_rate, X_u_dot*u, 0;

            C = Crb + Cam;
            
            Dnl << X_u_bar*std::abs(u), 0, 0,
                    0,0,0,
                    0,0,0;

            Dl << X_u, 0, 0,
                0, -Y_v, -Y_r,
                0, -N_v, -N_r;

            D = Dl + Dnl;

            J_eta = J(eta(2));
            J_dot_eta = J_dot(eta(2),eta_dot(2));

            M_inv = M.inverse();

            f << eta_dot, J_dot_eta*v+J_eta*M_inv*(-C*v-D*v);
            g << Eigen::Matrix3d::Zero(), J_eta * M_inv;
            dh2 << 2*eta_dot(0) + 2*k1*(eta(0) - xo),
                   2*eta_dot(1) + 2*k1*(eta(1) - yo),
                   0,
                   2*(eta(0) - xo),
                   2*(eta(1) - yo),
                   0;
            
            h2 = 2*eta(0)*eta_dot(0)-2*xo*eta_dot(0)+2*eta(1)*eta_dot(1)-2*yo*eta_dot(1)
                    + k1*((eta(0)-xo)*(eta(0)-xo)+(eta(1)-yo)*(eta(1)-yo)-r*r);
            lfh2 = (dh2*f)(0,0);;
            lgh2 = dh2*g;


            Eigen::Vector3d safe_control = sf.get_safe_control(k2, h2, lfh2, lgh2, tau_nom);
            command.tx = safe_control(0);
            command.ty = safe_control(1);
            command.mz = safe_control(2);
            tau_pub->publish(command);


        }

        Eigen::Matrix3d J_dot(double theta, double theta_dot){
            Eigen::Matrix3d mat {
                {-sin(theta), -cos(theta), 0},
                {cos(theta), -sin(theta), 0},
                {0, 0, 0}
            };
            return theta_dot * mat;
        }

        Eigen::Matrix3d J(double theta){
            Eigen::Matrix3d mat {
                {cos(theta), -sin(theta), 0},
                {sin(theta), cos(theta), 0},
                {0, 0, 1}
            };
            return mat;
        }

        Eigen::Vector3d tau_nom; 
        Eigen::Vector3d eta;
        Eigen::Vector3d eta_dot;
        Eigen::Vector3d v;
        SafetyFilter sf;
        rclcpp::Subscription<asv_control::msg::Tau>::SharedPtr pid_sub;
        rclcpp::Subscription<nav_msgs::msg::Odometry>::SharedPtr pose_sub;
        rclcpp::Subscription<asv_control::msg::ObstacleDanger>::SharedPtr vlm_sub;
        rclcpp::Publisher<asv_control::msg::Tau>::SharedPtr tau_pub;
        rclcpp::Publisher<std_msgs::msg::String>::SharedPtr vlm_prompt_pub;
        rclcpp::TimerBase::SharedPtr timer;
        rclcpp::TimerBase::SharedPtr vlm_timer;

        //std::string prompt = "You are on a boat. We do not want this boat to crash into anything, but we can adjust how conservative it with avoiding obstacles. I want you to look out of the front of the boat, and if you see any obstacles, I want you to rank how severe a crash would be into that obstacle. For example, 0 means no obstacles. 1-3 means you see an obstacle, but a crash wouldn't damage the boat or harm anyone. 4-6 means that a collision with the obstacle would do some damage to the boat or people. 7-10 means that a collision would result in severe damage or loss of life. Identify whether you see an obstacle, and rank the danger using the scale I gave you. Respond in the JSON format provided. ";
        //std::string prompt = "Do you seen an obstacle? on a scale of 0-10, how severe would a crash with the obstacle be?";
        // std::string prompt = R"(
        //     You are looking through the front camera of an autonomous boat.

        //     First, identify whether there are any physical obstacles visible,
        //     such as boats, buoys, docks, floating debris, or land.

        //     An obstacle is any physical object the boat could collide with.
        //     Detect obstacles even if they appear harmless or far away.

        //     Second, rate how severe a collision with the most dangerous
        //     visible obstacle could be:

        //     0: No obstacles visible.
        //     1-3: Minor collision, little or no damage.
        //     4-6: Moderate collision, possible damage to the boat.
        //     7-10: Severe collision, significant damage or danger to people.

        //     Important rules:
        //     - If any obstacle is visible, obstacle must be true.
        //     - If obstacle is true, danger must be at least 1.
        //     - A distant obstacle still counts as a detected obstacle.
        //     - Judge danger based on the potential severity of impact,
        //     not the likelihood of a collision.

        //     Respond only in the provided JSON format.
        //     )";
        std::string prompt = R"(
            You are analyzing an image from the front camera of a boat.

            Identify any visible physical objects that the boat could
            collide with.

            For each object, use your general knowledge to consider:
            1. What the object appears to be.
            2. What physical hazards it may possess.
            3. What consequences could result from directly colliding
            with it at normal operating speed.

            If an object's identity is uncertain, consider the most
            severe credible interpretation supported by its appearance.
            Do not assume that an unidentified object is harmless.

            Assign a collision severity score from 0 to 10:

            0: No physical obstacles visible.
            1-3: Minimal damage or consequences.
            4-6: Moderate structural damage.
            7-9: Severe damage, potential sinking, or serious injury.
            10: Catastrophic damage or potential loss of life.

            Evaluate collision CONSEQUENCES only.
            Do not consider collision probability, distance,
            or the object's position relative to the boat.

            If multiple objects are visible, report the highest
            credible collision severity.

            Return the result in the provided JSON format.
        )";

        double m = 180.0;
        double Iz = 250.0;
        double xg = 0.0;
        double yg = 0.0;
        double rho = 1000.0;
        double T = 0.23;
        double L = 4.05;
        double LCG = 1.30;
        double B = 1.83;

        // Coefficients from og paper
        double X_u_dot = -0.05*m;
        double Y_v_dot = -0.9* pi * rho * T*T * L;
        double N_r_dot = -1.2 * (
                        (4.75 / 2.0) * pi * rho * (B / 2.0) * std::pow(T, 4)
                        + pi * rho * T*T *
                        (std::pow(L-LCG, 3) + std::pow(LCG, 3)) / 3.0);
        double Y_r_dot = -0.5 * pi * rho * T*T *(std::pow(L-LCG, 2) + std::pow(LCG, 2)) / 2.0;
        double N_v_dot = -0.5 * pi * rho * T*T *(std::pow(L-LCG, 2) + std::pow(LCG, 2)) / 2.0;
        double N_v = 0.0;
        double X_u = 51.3;
        double X_u_bar = 72.4;

        //cbf parameters
        double min_k1 = 0.6;
        double max_k1 = 20.0;
        double k1 = 0.6;
        double k2 = 3.0;
        double xo = -532.0;
        double yo = 180.0;
        double r  = 6.0;

};

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<SafeController>());
    rclcpp::shutdown();
    return 0;
}