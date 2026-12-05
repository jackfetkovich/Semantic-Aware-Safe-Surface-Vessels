// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asv_control:msg/BodyVelocities.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "asv_control/msg/body_velocities.hpp"


#ifndef ASV_CONTROL__MSG__DETAIL__BODY_VELOCITIES__BUILDER_HPP_
#define ASV_CONTROL__MSG__DETAIL__BODY_VELOCITIES__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asv_control/msg/detail/body_velocities__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asv_control
{

namespace msg
{

namespace builder
{

class Init_BodyVelocities_r
{
public:
  explicit Init_BodyVelocities_r(::asv_control::msg::BodyVelocities & msg)
  : msg_(msg)
  {}
  ::asv_control::msg::BodyVelocities r(::asv_control::msg::BodyVelocities::_r_type arg)
  {
    msg_.r = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asv_control::msg::BodyVelocities msg_;
};

class Init_BodyVelocities_v
{
public:
  explicit Init_BodyVelocities_v(::asv_control::msg::BodyVelocities & msg)
  : msg_(msg)
  {}
  Init_BodyVelocities_r v(::asv_control::msg::BodyVelocities::_v_type arg)
  {
    msg_.v = std::move(arg);
    return Init_BodyVelocities_r(msg_);
  }

private:
  ::asv_control::msg::BodyVelocities msg_;
};

class Init_BodyVelocities_u
{
public:
  Init_BodyVelocities_u()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BodyVelocities_v u(::asv_control::msg::BodyVelocities::_u_type arg)
  {
    msg_.u = std::move(arg);
    return Init_BodyVelocities_v(msg_);
  }

private:
  ::asv_control::msg::BodyVelocities msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asv_control::msg::BodyVelocities>()
{
  return asv_control::msg::builder::Init_BodyVelocities_u();
}

}  // namespace asv_control

#endif  // ASV_CONTROL__MSG__DETAIL__BODY_VELOCITIES__BUILDER_HPP_
