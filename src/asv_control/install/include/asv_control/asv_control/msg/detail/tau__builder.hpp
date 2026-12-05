// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asv_control:msg/Tau.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "asv_control/msg/tau.hpp"


#ifndef ASV_CONTROL__MSG__DETAIL__TAU__BUILDER_HPP_
#define ASV_CONTROL__MSG__DETAIL__TAU__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asv_control/msg/detail/tau__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asv_control
{

namespace msg
{

namespace builder
{

class Init_Tau_mz
{
public:
  explicit Init_Tau_mz(::asv_control::msg::Tau & msg)
  : msg_(msg)
  {}
  ::asv_control::msg::Tau mz(::asv_control::msg::Tau::_mz_type arg)
  {
    msg_.mz = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asv_control::msg::Tau msg_;
};

class Init_Tau_ty
{
public:
  explicit Init_Tau_ty(::asv_control::msg::Tau & msg)
  : msg_(msg)
  {}
  Init_Tau_mz ty(::asv_control::msg::Tau::_ty_type arg)
  {
    msg_.ty = std::move(arg);
    return Init_Tau_mz(msg_);
  }

private:
  ::asv_control::msg::Tau msg_;
};

class Init_Tau_tx
{
public:
  Init_Tau_tx()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Tau_ty tx(::asv_control::msg::Tau::_tx_type arg)
  {
    msg_.tx = std::move(arg);
    return Init_Tau_ty(msg_);
  }

private:
  ::asv_control::msg::Tau msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asv_control::msg::Tau>()
{
  return asv_control::msg::builder::Init_Tau_tx();
}

}  // namespace asv_control

#endif  // ASV_CONTROL__MSG__DETAIL__TAU__BUILDER_HPP_
