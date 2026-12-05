// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asv_control:msg/ObstacleDanger.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "asv_control/msg/obstacle_danger.h"


#ifndef ASV_CONTROL__MSG__DETAIL__OBSTACLE_DANGER__STRUCT_H_
#define ASV_CONTROL__MSG__DETAIL__OBSTACLE_DANGER__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/ObstacleDanger in the package asv_control.
typedef struct asv_control__msg__ObstacleDanger
{
  bool detected;
  double danger;
} asv_control__msg__ObstacleDanger;

// Struct for a sequence of asv_control__msg__ObstacleDanger.
typedef struct asv_control__msg__ObstacleDanger__Sequence
{
  asv_control__msg__ObstacleDanger * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asv_control__msg__ObstacleDanger__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASV_CONTROL__MSG__DETAIL__OBSTACLE_DANGER__STRUCT_H_
