// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asv_control:msg/GoalWaypoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "asv_control/msg/goal_waypoint.h"


#ifndef ASV_CONTROL__MSG__DETAIL__GOAL_WAYPOINT__STRUCT_H_
#define ASV_CONTROL__MSG__DETAIL__GOAL_WAYPOINT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/GoalWaypoint in the package asv_control.
typedef struct asv_control__msg__GoalWaypoint
{
  double x;
  double y;
} asv_control__msg__GoalWaypoint;

// Struct for a sequence of asv_control__msg__GoalWaypoint.
typedef struct asv_control__msg__GoalWaypoint__Sequence
{
  asv_control__msg__GoalWaypoint * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asv_control__msg__GoalWaypoint__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASV_CONTROL__MSG__DETAIL__GOAL_WAYPOINT__STRUCT_H_
