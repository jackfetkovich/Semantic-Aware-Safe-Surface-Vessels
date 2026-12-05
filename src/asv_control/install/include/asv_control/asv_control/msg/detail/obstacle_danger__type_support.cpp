// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from asv_control:msg/ObstacleDanger.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "asv_control/msg/detail/obstacle_danger__functions.h"
#include "asv_control/msg/detail/obstacle_danger__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace asv_control
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void ObstacleDanger_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) asv_control::msg::ObstacleDanger(_init);
}

void ObstacleDanger_fini_function(void * message_memory)
{
  auto typed_message = static_cast<asv_control::msg::ObstacleDanger *>(message_memory);
  typed_message->~ObstacleDanger();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember ObstacleDanger_message_member_array[2] = {
  {
    "detected",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asv_control::msg::ObstacleDanger, detected),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "danger",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asv_control::msg::ObstacleDanger, danger),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers ObstacleDanger_message_members = {
  "asv_control::msg",  // message namespace
  "ObstacleDanger",  // message name
  2,  // number of fields
  sizeof(asv_control::msg::ObstacleDanger),
  false,  // has_any_key_member_
  ObstacleDanger_message_member_array,  // message members
  ObstacleDanger_init_function,  // function to initialize message memory (memory has to be allocated)
  ObstacleDanger_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t ObstacleDanger_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &ObstacleDanger_message_members,
  get_message_typesupport_handle_function,
  &asv_control__msg__ObstacleDanger__get_type_hash,
  &asv_control__msg__ObstacleDanger__get_type_description,
  &asv_control__msg__ObstacleDanger__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace asv_control


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<asv_control::msg::ObstacleDanger>()
{
  return &::asv_control::msg::rosidl_typesupport_introspection_cpp::ObstacleDanger_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, asv_control, msg, ObstacleDanger)() {
  return &::asv_control::msg::rosidl_typesupport_introspection_cpp::ObstacleDanger_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
