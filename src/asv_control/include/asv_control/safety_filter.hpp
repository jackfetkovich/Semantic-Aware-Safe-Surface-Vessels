#pragma once

#include "gurobi_c++.h"
#include <Eigen/Dense>
#include <rclcpp/rclcpp.hpp>
#include <cmath>
#include <stdexcept>

class SafetyFilter {
public:
    SafetyFilter();

    Eigen::Vector3d get_safe_control(
        double k2,
        double h2,
        double lfh2,
        Eigen::RowVector3d lgh2,
        Eigen::Vector3d tau_nom,
        const rclcpp::Logger &logger
    );

private:
    GRBEnv env;
    GRBModel model;
    GRBVar tau[3]; // "Safe" controls
    GRBLinExpr tau_errors[3];
    GRBConstr cbf_constr;
};
