// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asv_control:msg/ObstacleDanger.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "asv_control/msg/obstacle_danger.hpp"


#ifndef ASV_CONTROL__MSG__DETAIL__OBSTACLE_DANGER__BUILDER_HPP_
#define ASV_CONTROL__MSG__DETAIL__OBSTACLE_DANGER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asv_control/msg/detail/obstacle_danger__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asv_control
{

namespace msg
{

namespace builder
{

class Init_ObstacleDanger_danger
{
public:
  explicit Init_ObstacleDanger_danger(::asv_control::msg::ObstacleDanger & msg)
  : msg_(msg)
  {}
  ::asv_control::msg::ObstacleDanger danger(::asv_control::msg::ObstacleDanger::_danger_type arg)
  {
    msg_.danger = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asv_control::msg::ObstacleDanger msg_;
};

class Init_ObstacleDanger_detected
{
public:
  Init_ObstacleDanger_detected()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ObstacleDanger_danger detected(::asv_control::msg::ObstacleDanger::_detected_type arg)
  {
    msg_.detected = std::move(arg);
    return Init_ObstacleDanger_danger(msg_);
  }

private:
  ::asv_control::msg::ObstacleDanger msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asv_control::msg::ObstacleDanger>()
{
  return asv_control::msg::builder::Init_ObstacleDanger_detected();
}

}  // namespace asv_control

#endif  // ASV_CONTROL__MSG__DETAIL__OBSTACLE_DANGER__BUILDER_HPP_
