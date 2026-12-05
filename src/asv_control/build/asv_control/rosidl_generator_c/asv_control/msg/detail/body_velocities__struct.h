// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asv_control:msg/BodyVelocities.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "asv_control/msg/body_velocities.h"


#ifndef ASV_CONTROL__MSG__DETAIL__BODY_VELOCITIES__STRUCT_H_
#define ASV_CONTROL__MSG__DETAIL__BODY_VELOCITIES__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/BodyVelocities in the package asv_control.
typedef struct asv_control__msg__BodyVelocities
{
  double u;
  double v;
  double r;
} asv_control__msg__BodyVelocities;

// Struct for a sequence of asv_control__msg__BodyVelocities.
typedef struct asv_control__msg__BodyVelocities__Sequence
{
  asv_control__msg__BodyVelocities * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asv_control__msg__BodyVelocities__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASV_CONTROL__MSG__DETAIL__BODY_VELOCITIES__STRUCT_H_
