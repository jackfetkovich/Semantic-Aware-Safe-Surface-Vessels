// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asv_control:msg/WorldRelativeState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "asv_control/msg/world_relative_state.h"


#ifndef ASV_CONTROL__MSG__DETAIL__WORLD_RELATIVE_STATE__STRUCT_H_
#define ASV_CONTROL__MSG__DETAIL__WORLD_RELATIVE_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/WorldRelativeState in the package asv_control.
typedef struct asv_control__msg__WorldRelativeState
{
  double x;
  double y;
  double theta;
  double x_dot;
  double y_dot;
  double theta_dot;
} asv_control__msg__WorldRelativeState;

// Struct for a sequence of asv_control__msg__WorldRelativeState.
typedef struct asv_control__msg__WorldRelativeState__Sequence
{
  asv_control__msg__WorldRelativeState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asv_control__msg__WorldRelativeState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASV_CONTROL__MSG__DETAIL__WORLD_RELATIVE_STATE__STRUCT_H_
