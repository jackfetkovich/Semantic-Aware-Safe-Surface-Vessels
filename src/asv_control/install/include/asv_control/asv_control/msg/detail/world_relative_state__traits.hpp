// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asv_control:msg/WorldRelativeState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "asv_control/msg/world_relative_state.hpp"


#ifndef ASV_CONTROL__MSG__DETAIL__WORLD_RELATIVE_STATE__TRAITS_HPP_
#define ASV_CONTROL__MSG__DETAIL__WORLD_RELATIVE_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asv_control/msg/detail/world_relative_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace asv_control
{

namespace msg
{

inline void to_flow_style_yaml(
  const WorldRelativeState & msg,
  std::ostream & out)
{
  out << "{";
  // member: x
  {
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << ", ";
  }

  // member: y
  {
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << ", ";
  }

  // member: theta
  {
    out << "theta: ";
    rosidl_generator_traits::value_to_yaml(msg.theta, out);
    out << ", ";
  }

  // member: x_dot
  {
    out << "x_dot: ";
    rosidl_generator_traits::value_to_yaml(msg.x_dot, out);
    out << ", ";
  }

  // member: y_dot
  {
    out << "y_dot: ";
    rosidl_generator_traits::value_to_yaml(msg.y_dot, out);
    out << ", ";
  }

  // member: theta_dot
  {
    out << "theta_dot: ";
    rosidl_generator_traits::value_to_yaml(msg.theta_dot, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const WorldRelativeState & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << "\n";
  }

  // member: y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << "\n";
  }

  // member: theta
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "theta: ";
    rosidl_generator_traits::value_to_yaml(msg.theta, out);
    out << "\n";
  }

  // member: x_dot
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "x_dot: ";
    rosidl_generator_traits::value_to_yaml(msg.x_dot, out);
    out << "\n";
  }

  // member: y_dot
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "y_dot: ";
    rosidl_generator_traits::value_to_yaml(msg.y_dot, out);
    out << "\n";
  }

  // member: theta_dot
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "theta_dot: ";
    rosidl_generator_traits::value_to_yaml(msg.theta_dot, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const WorldRelativeState & msg, bool use_flow_style = false)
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
  const asv_control::msg::WorldRelativeState & msg,
  std::ostream & out, size_t indentation = 0)
{
  asv_control::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asv_control::msg::to_yaml() instead")]]
inline std::string to_yaml(const asv_control::msg::WorldRelativeState & msg)
{
  return asv_control::msg::to_yaml(msg);
}

template<>
inline const char * data_type<asv_control::msg::WorldRelativeState>()
{
  return "asv_control::msg::WorldRelativeState";
}

template<>
inline const char * name<asv_control::msg::WorldRelativeState>()
{
  return "asv_control/msg/WorldRelativeState";
}

template<>
struct has_fixed_size<asv_control::msg::WorldRelativeState>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<asv_control::msg::WorldRelativeState>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<asv_control::msg::WorldRelativeState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ASV_CONTROL__MSG__DETAIL__WORLD_RELATIVE_STATE__TRAITS_HPP_
