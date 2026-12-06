#include "asv_control/safety_filter.hpp"

#include <memory>
#include <string>

#include <rclcpp/rclcpp.hpp>
#include <Eigen/Dense>
#include <tf2/LinearMath/Quaternion.hpp>
#include <tf2/LinearMath/Matrix3x3.hpp>


SafetyFilter::SafetyFilter(): env(), model(env){

    // initialize nomininal tau to zeros
    Eigen::Vector3d tau_nom = Eigen::Vector3d::Zero();
    double b = 5.0;
    GRBLinExpr lhs = 0.0;
    GRBQuadExpr obj = 0;

    // add vars
    tau[0] = model.addVar(-GRB_INFINITY, GRB_INFINITY, 0.0, GRB_CONTINUOUS, "tau_0");
    tau[1] = model.addVar(-GRB_INFINITY, GRB_INFINITY, 0.0, GRB_CONTINUOUS, "tau_1");
    tau[2] = model.addVar(-GRB_INFINITY, GRB_INFINITY, 0.0, GRB_CONTINUOUS, "tau_2");


    for(int i = 0; i < 3; i ++){
        tau_errors[i] = tau[i] - tau_nom(i);
        obj += tau_errors[i] * tau_errors[i];
    }

    // set objective
    model.setObjective(obj, GRB_MINIMIZE);

    for(int i = 0; i < 3; i++){
        lhs += tau[i];
    }

    cbf_constr = model.addConstr(lhs >= b, "cbf_constr");
    
    model.update();
}

Eigen::Vector3d SafetyFilter::get_safe_control(double k2, double h2, double lfh2, Eigen::RowVector3d lgh2, Eigen::Vector3d tau_nom, const rclcpp::Logger &logger){


    double b = -lfh2 - k2 * h2;
    GRBQuadExpr obj = 0;
    
    for(int i = 0; i < 3; i ++){
        tau_errors[i] = tau[i] - tau_nom(i);
        obj += tau_errors[i] * tau_errors[i];
    }

    model.setObjective(obj, GRB_MINIMIZE);

    for(int i = 0; i < 3; i++){
        model.chgCoeff(cbf_constr, tau[i], lgh2(i));
    }

    cbf_constr.set(GRB_DoubleAttr_RHS, b);

    model.optimize();

    int status = model.get(GRB_IntAttr_Status);

    if (status != GRB_OPTIMAL) {
        RCLCPP_ERROR(
            logger,
            "SafetyFilter optimization failed! Status: %d, h2: %.3f, b: %.3f, lgh2(0): %.3f, lgh2(1): %.3f, lgh2(2): %.3f",
            status, h2, b, lgh2(0), lgh2(1), lgh2(2)
        );
        throw std::runtime_error("SafetyFilter optimization failed");
    }

    Eigen::Vector3d output = Eigen::Vector3d::Zero();
    for(int i = 0; i < 3; i++){
        output(i) = tau[i].get(GRB_DoubleAttr_X);
    }
    
    
    return output;
}
