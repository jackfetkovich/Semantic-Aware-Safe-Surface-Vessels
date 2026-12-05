// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asv_control:msg/Tau.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "asv_control/msg/tau.hpp"


#ifndef ASV_CONTROL__MSG__DETAIL__TAU__TRAITS_HPP_
#define ASV_CONTROL__MSG__DETAIL__TAU__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asv_control/msg/detail/tau__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace asv_control
{

namespace msg
{

inline void to_flow_style_yaml(
  const Tau & msg,
  std::ostream & out)
{
  out << "{";
  // member: tx
  {
    out << "tx: ";
    rosidl_generator_traits::value_to_yaml(msg.tx, out);
    out << ", ";
  }

  // member: ty
  {
    out << "ty: ";
    rosidl_generator_traits::value_to_yaml(msg.ty, out);
    out << ", ";
  }

  // member: mz
  {
    out << "mz: ";
    rosidl_generator_traits::value_to_yaml(msg.mz, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Tau & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: tx
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tx: ";
    rosidl_generator_traits::value_to_yaml(msg.tx, out);
    out << "\n";
  }

  // member: ty
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ty: ";
    rosidl_generator_traits::value_to_yaml(msg.ty, out);
    out << "\n";
  }

  // member: mz
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mz: ";
    rosidl_generator_traits::value_to_yaml(msg.mz, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Tau & msg, bool use_flow_style = false)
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
  const asv_control::msg::Tau & msg,
  std::ostream & out, size_t indentation = 0)
{
  asv_control::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asv_control::msg::to_yaml() instead")]]
inline std::string to_yaml(const asv_control::msg::Tau & msg)
{
  return asv_control::msg::to_yaml(msg);
}

template<>
inline const char * data_type<asv_control::msg::Tau>()
{
  return "asv_control::msg::Tau";
}

template<>
inline const char * name<asv_control::msg::Tau>()
{
  return "asv_control/msg/Tau";
}

template<>
struct has_fixed_size<asv_control::msg::Tau>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<asv_control::msg::Tau>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<asv_control::msg::Tau>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ASV_CONTROL__MSG__DETAIL__TAU__TRAITS_HPP_
