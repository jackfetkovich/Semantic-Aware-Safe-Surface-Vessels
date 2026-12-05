// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asv_control:msg/GoalWaypoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "asv_control/msg/goal_waypoint.hpp"


#ifndef ASV_CONTROL__MSG__DETAIL__GOAL_WAYPOINT__BUILDER_HPP_
#define ASV_CONTROL__MSG__DETAIL__GOAL_WAYPOINT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asv_control/msg/detail/goal_waypoint__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asv_control
{

namespace msg
{

namespace builder
{

class Init_GoalWaypoint_y
{
public:
  explicit Init_GoalWaypoint_y(::asv_control::msg::GoalWaypoint & msg)
  : msg_(msg)
  {}
  ::asv_control::msg::GoalWaypoint y(::asv_control::msg::GoalWaypoint::_y_type arg)
  {
    msg_.y = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asv_control::msg::GoalWaypoint msg_;
};

class Init_GoalWaypoint_x
{
public:
  Init_GoalWaypoint_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GoalWaypoint_y x(::asv_control::msg::GoalWaypoint::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_GoalWaypoint_y(msg_);
  }

private:
  ::asv_control::msg::GoalWaypoint msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asv_control::msg::GoalWaypoint>()
{
  return asv_control::msg::builder::Init_GoalWaypoint_x();
}

}  // namespace asv_control

#endif  // ASV_CONTROL__MSG__DETAIL__GOAL_WAYPOINT__BUILDER_HPP_
