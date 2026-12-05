// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from asv_control:msg/WorldRelativeState.idl
// generated code does not contain a copyright notice
#ifndef ASV_CONTROL__MSG__DETAIL__WORLD_RELATIVE_STATE__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define ASV_CONTROL__MSG__DETAIL__WORLD_RELATIVE_STATE__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "asv_control/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "asv_control/msg/detail/world_relative_state__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asv_control
bool cdr_serialize_asv_control__msg__WorldRelativeState(
  const asv_control__msg__WorldRelativeState * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asv_control
bool cdr_deserialize_asv_control__msg__WorldRelativeState(
  eprosima::fastcdr::Cdr &,
  asv_control__msg__WorldRelativeState * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asv_control
size_t get_serialized_size_asv_control__msg__WorldRelativeState(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asv_control
size_t max_serialized_size_asv_control__msg__WorldRelativeState(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asv_control
bool cdr_serialize_key_asv_control__msg__WorldRelativeState(
  const asv_control__msg__WorldRelativeState * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asv_control
size_t get_serialized_size_key_asv_control__msg__WorldRelativeState(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asv_control
size_t max_serialized_size_key_asv_control__msg__WorldRelativeState(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asv_control
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asv_control, msg, WorldRelativeState)();

#ifdef __cplusplus
}
#endif

#endif  // ASV_CONTROL__MSG__DETAIL__WORLD_RELATIVE_STATE__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
