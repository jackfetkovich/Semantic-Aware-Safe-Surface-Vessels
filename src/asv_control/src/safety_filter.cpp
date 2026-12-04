#include <memory>
#include <string>

#include <rclcpp/rclcpp.hpp>
#include <Eigen/Dense>
#include "gurobi_c++.h"
#include <tf2/LinearMath/Quaternion.hpp>
#include <tf2/LinearMath/Matrix3x3.hpp>


class SafetyFilter {

    public:
        SafetyFilter(): env(), model(env){

            // initialize nomininal tau to zeros
            Eigen::Vector3d tau_nom = Eigen::Vector3d::Zero();
            double b = 5.0;
            GRBLinExpr lhs = 0.0;
            GRBQuadExpr obj = 0;

            // add vars
            for(int i = 0; i<3; i++){
                tau[i] = model.addVar(-3000.0, 3000.0, 0.0, GRB_CONTINUOUS, "tau_" + std::to_string(i));
            }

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

        Eigen::Vector3d get_safe_control(double k2, double h2, double lfh2, Eigen::Vector3d lgh2, Eigen::Vector3d tau_nom){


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

            Eigen::Vector3d output = Eigen::Vector3d::Zero();
            for(int i = 0; i < 3; i++){
                output(i) = tau[i].get(GRB_DoubleAttr_X);
            }
            
            
            return output;
        }

    private:
        GRBEnv env;
        GRBModel model;
        GRBVar tau[3]; // "Safe" controls
        GRBLinExpr tau_errors[3];
        GRBConstr cbf_constr;

};
