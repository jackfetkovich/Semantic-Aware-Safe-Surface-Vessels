// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asv_control:msg/BodyVelocities.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "asv_control/msg/body_velocities.hpp"


#ifndef ASV_CONTROL__MSG__DETAIL__BODY_VELOCITIES__TRAITS_HPP_
#define ASV_CONTROL__MSG__DETAIL__BODY_VELOCITIES__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asv_control/msg/detail/body_velocities__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace asv_control
{

namespace msg
{

inline void to_flow_style_yaml(
  const BodyVelocities & msg,
  std::ostream & out)
{
  out << "{";
  // member: u
  {
    out << "u: ";
    rosidl_generator_traits::value_to_yaml(msg.u, out);
    out << ", ";
  }

  // member: v
  {
    out << "v: ";
    rosidl_generator_traits::value_to_yaml(msg.v, out);
    out << ", ";
  }

  // member: r
  {
    out << "r: ";
    rosidl_generator_traits::value_to_yaml(msg.r, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const BodyVelocities & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: u
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "u: ";
    rosidl_generator_traits::value_to_yaml(msg.u, out);
    out << "\n";
  }

  // member: v
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "v: ";
    rosidl_generator_traits::value_to_yaml(msg.v, out);
    out << "\n";
  }

  // member: r
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "r: ";
    rosidl_generator_traits::value_to_yaml(msg.r, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const BodyVelocities & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace asv_control

namespace rosidl_generator_traits
{

[[deprecated("use asv_control::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const asv_control::msg::BodyVelocities & msg,
  std::ostream & out, size_t indentation = 0)
{
  asv_control::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asv_control::msg::to_yaml() instead")]]
inline std::string to_yaml(const asv_control::msg::BodyVelocities & msg)
{
  return asv_control::msg::to_yaml(msg);
}

template<>
inline const char * data_type<asv_control::msg::BodyVelocities>()
{
  return "asv_control::msg::BodyVelocities";
}

template<>
inline const char * name<asv_control::msg::BodyVelocities>()
{
  return "asv_control/msg/BodyVelocities";
}

template<>
struct has_fixed_size<asv_control::msg::BodyVelocities>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<asv_control::msg::BodyVelocities>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<asv_control::msg::BodyVelocities>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ASV_CONTROL__MSG__DETAIL__BODY_VELOCITIES__TRAITS_HPP_
