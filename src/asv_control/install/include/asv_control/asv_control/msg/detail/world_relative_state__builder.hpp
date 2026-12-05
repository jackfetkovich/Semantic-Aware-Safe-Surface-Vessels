// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asv_control:msg/WorldRelativeState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "asv_control/msg/world_relative_state.hpp"


#ifndef ASV_CONTROL__MSG__DETAIL__WORLD_RELATIVE_STATE__BUILDER_HPP_
#define ASV_CONTROL__MSG__DETAIL__WORLD_RELATIVE_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asv_control/msg/detail/world_relative_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asv_control
{

namespace msg
{

namespace builder
{

class Init_WorldRelativeState_theta_dot
{
public:
  explicit Init_WorldRelativeState_theta_dot(::asv_control::msg::WorldRelativeState & msg)
  : msg_(msg)
  {}
  ::asv_control::msg::WorldRelativeState theta_dot(::asv_control::msg::WorldRelativeState::_theta_dot_type arg)
  {
    msg_.theta_dot = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asv_control::msg::WorldRelativeState msg_;
};

class Init_WorldRelativeState_y_dot
{
public:
  explicit Init_WorldRelativeState_y_dot(::asv_control::msg::WorldRelativeState & msg)
  : msg_(msg)
  {}
  Init_WorldRelativeState_theta_dot y_dot(::asv_control::msg::WorldRelativeState::_y_dot_type arg)
  {
    msg_.y_dot = std::move(arg);
    return Init_WorldRelativeState_theta_dot(msg_);
  }

private:
  ::asv_control::msg::WorldRelativeState msg_;
};

class Init_WorldRelativeState_x_dot
{
public:
  explicit Init_WorldRelativeState_x_dot(::asv_control::msg::WorldRelativeState & msg)
  : msg_(msg)
  {}
  Init_WorldRelativeState_y_dot x_dot(::asv_control::msg::WorldRelativeState::_x_dot_type arg)
  {
    msg_.x_dot = std::move(arg);
    return Init_WorldRelativeState_y_dot(msg_);
  }

private:
  ::asv_control::msg::WorldRelativeState msg_;
};

class Init_WorldRelativeState_theta
{
public:
  explicit Init_WorldRelativeState_theta(::asv_control::msg::WorldRelativeState & msg)
  : msg_(msg)
  {}
  Init_WorldRelativeState_x_dot theta(::asv_control::msg::WorldRelativeState::_theta_type arg)
  {
    msg_.theta = std::move(arg);
    return Init_WorldRelativeState_x_dot(msg_);
  }

private:
  ::asv_control::msg::WorldRelativeState msg_;
};

class Init_WorldRelativeState_y
{
public:
  explicit Init_WorldRelativeState_y(::asv_control::msg::WorldRelativeState & msg)
  : msg_(msg)
  {}
  Init_WorldRelativeState_theta y(::asv_control::msg::WorldRelativeState::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_WorldRelativeState_theta(msg_);
  }

private:
  ::asv_control::msg::WorldRelativeState msg_;
};

class Init_WorldRelativeState_x
{
public:
  Init_WorldRelativeState_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WorldRelativeState_y x(::asv_control::msg::WorldRelativeState::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_WorldRelativeState_y(msg_);
  }

private:
  ::asv_control::msg::WorldRelativeState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asv_control::msg::WorldRelativeState>()
{
  return asv_control::msg::builder::Init_WorldRelativeState_x();
}

}  // namespace asv_control

#endif  // ASV_CONTROL__MSG__DETAIL__WORLD_RELATIVE_STATE__BUILDER_HPP_
