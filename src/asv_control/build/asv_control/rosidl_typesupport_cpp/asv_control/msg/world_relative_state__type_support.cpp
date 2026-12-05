// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from asv_control:msg/WorldRelativeState.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "asv_control/msg/detail/world_relative_state__functions.h"
#include "asv_control/msg/detail/world_relative_state__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace asv_control
{

namespace msg
{

namespace rosidl_typesupport_cpp
{

typedef struct _WorldRelativeState_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _WorldRelativeState_type_support_ids_t;

static const _WorldRelativeState_type_support_ids_t _WorldRelativeState_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _WorldRelativeState_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _WorldRelativeState_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _WorldRelativeState_type_support_symbol_names_t _WorldRelativeState_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, asv_control, msg, WorldRelativeState)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, asv_control, msg, WorldRelativeState)),
  }
};

typedef struct _WorldRelativeState_type_support_data_t
{
  void * data[2];
} _WorldRelativeState_type_support_data_t;

static _WorldRelativeState_type_support_data_t _WorldRelativeState_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _WorldRelativeState_message_typesupport_map = {
  2,
  "asv_control",
  &_WorldRelativeState_message_typesupport_ids.typesupport_identifier[0],
  &_WorldRelativeState_message_typesupport_symbol_names.symbol_name[0],
  &_WorldRelativeState_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t WorldRelativeState_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_WorldRelativeState_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &asv_control__msg__WorldRelativeState__get_type_hash,
  &asv_control__msg__WorldRelativeState__get_type_description,
  &asv_control__msg__WorldRelativeState__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace msg

}  // namespace asv_control

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<asv_control::msg::WorldRelativeState>()
{
  return &::asv_control::msg::rosidl_typesupport_cpp::WorldRelativeState_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, asv_control, msg, WorldRelativeState)() {
  return get_message_type_support_handle<asv_control::msg::WorldRelativeState>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp
