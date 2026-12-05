// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from asv_control:msg/WorldRelativeState.idl
// generated code does not contain a copyright notice

#include "asv_control/msg/detail/world_relative_state__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_asv_control
const rosidl_type_hash_t *
asv_control__msg__WorldRelativeState__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x7b, 0x79, 0x2f, 0xa8, 0x80, 0x14, 0xbb, 0xa5,
      0xf0, 0xd0, 0x05, 0x7d, 0x17, 0x85, 0x5d, 0x41,
      0xce, 0xb3, 0x06, 0xe4, 0xe2, 0x10, 0x03, 0x2c,
      0x83, 0x20, 0x89, 0xd8, 0xd1, 0x90, 0xcd, 0x19,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char asv_control__msg__WorldRelativeState__TYPE_NAME[] = "asv_control/msg/WorldRelativeState";

// Define type names, field names, and default values
static char asv_control__msg__WorldRelativeState__FIELD_NAME__x[] = "x";
static char asv_control__msg__WorldRelativeState__FIELD_NAME__y[] = "y";
static char asv_control__msg__WorldRelativeState__FIELD_NAME__theta[] = "theta";
static char asv_control__msg__WorldRelativeState__FIELD_NAME__x_dot[] = "x_dot";
static char asv_control__msg__WorldRelativeState__FIELD_NAME__y_dot[] = "y_dot";
static char asv_control__msg__WorldRelativeState__FIELD_NAME__theta_dot[] = "theta_dot";

static rosidl_runtime_c__type_description__Field asv_control__msg__WorldRelativeState__FIELDS[] = {
  {
    {asv_control__msg__WorldRelativeState__FIELD_NAME__x, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {asv_control__msg__WorldRelativeState__FIELD_NAME__y, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {asv_control__msg__WorldRelativeState__FIELD_NAME__theta, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {asv_control__msg__WorldRelativeState__FIELD_NAME__x_dot, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {asv_control__msg__WorldRelativeState__FIELD_NAME__y_dot, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {asv_control__msg__WorldRelativeState__FIELD_NAME__theta_dot, 9, 9},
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
asv_control__msg__WorldRelativeState__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {asv_control__msg__WorldRelativeState__TYPE_NAME, 34, 34},
      {asv_control__msg__WorldRelativeState__FIELDS, 6, 6},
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
  "float64 y\n"
  "float64 theta\n"
  "float64 x_dot\n"
  "float64 y_dot\n"
  "float64 theta_dot";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
asv_control__msg__WorldRelativeState__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {asv_control__msg__WorldRelativeState__TYPE_NAME, 34, 34},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 79, 79},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
asv_control__msg__WorldRelativeState__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *asv_control__msg__WorldRelativeState__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
