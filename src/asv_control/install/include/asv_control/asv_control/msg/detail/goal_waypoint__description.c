// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from asv_control:msg/GoalWaypoint.idl
// generated code does not contain a copyright notice

#include "asv_control/msg/detail/goal_waypoint__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_asv_control
const rosidl_type_hash_t *
asv_control__msg__GoalWaypoint__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x3c, 0x1b, 0x71, 0x8b, 0xd7, 0x35, 0x35, 0xa0,
      0x49, 0x8f, 0xd2, 0x84, 0x45, 0x11, 0x7d, 0x57,
      0x80, 0xdf, 0x5e, 0x38, 0x5e, 0xfc, 0x69, 0x5f,
      0xcc, 0xdf, 0x71, 0x47, 0xf4, 0x56, 0x1b, 0x02,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char asv_control__msg__GoalWaypoint__TYPE_NAME[] = "asv_control/msg/GoalWaypoint";

// Define type names, field names, and default values
static char asv_control__msg__GoalWaypoint__FIELD_NAME__x[] = "x";
static char asv_control__msg__GoalWaypoint__FIELD_NAME__y[] = "y";

static rosidl_runtime_c__type_description__Field asv_control__msg__GoalWaypoint__FIELDS[] = {
  {
    {asv_control__msg__GoalWaypoint__FIELD_NAME__x, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {asv_control__msg__GoalWaypoint__FIELD_NAME__y, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
asv_control__msg__GoalWaypoint__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {asv_control__msg__GoalWaypoint__TYPE_NAME, 28, 28},
      {asv_control__msg__GoalWaypoint__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float64 x\n"
  "float64 y";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
asv_control__msg__GoalWaypoint__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {asv_control__msg__GoalWaypoint__TYPE_NAME, 28, 28},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 19, 19},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
asv_control__msg__GoalWaypoint__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *asv_control__msg__GoalWaypoint__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
