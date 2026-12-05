// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from asv_control:msg/ObstacleDanger.idl
// generated code does not contain a copyright notice

#include "asv_control/msg/detail/obstacle_danger__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_asv_control
const rosidl_type_hash_t *
asv_control__msg__ObstacleDanger__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x61, 0xf9, 0x4e, 0x83, 0xfe, 0x32, 0x3b, 0x56,
      0x50, 0xa8, 0x18, 0x24, 0x52, 0xfc, 0xab, 0x4f,
      0xa1, 0xed, 0x25, 0x09, 0x0d, 0x64, 0x25, 0xc7,
      0x29, 0x69, 0xbe, 0x99, 0x33, 0xd6, 0xa9, 0x95,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char asv_control__msg__ObstacleDanger__TYPE_NAME[] = "asv_control/msg/ObstacleDanger";

// Define type names, field names, and default values
static char asv_control__msg__ObstacleDanger__FIELD_NAME__detected[] = "detected";
static char asv_control__msg__ObstacleDanger__FIELD_NAME__danger[] = "danger";

static rosidl_runtime_c__type_description__Field asv_control__msg__ObstacleDanger__FIELDS[] = {
  {
    {asv_control__msg__ObstacleDanger__FIELD_NAME__detected, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {asv_control__msg__ObstacleDanger__FIELD_NAME__danger, 6, 6},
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
asv_control__msg__ObstacleDanger__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {asv_control__msg__ObstacleDanger__TYPE_NAME, 30, 30},
      {asv_control__msg__ObstacleDanger__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "bool detected\n"
  "float64 danger";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
asv_control__msg__ObstacleDanger__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {asv_control__msg__ObstacleDanger__TYPE_NAME, 30, 30},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 28, 28},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
asv_control__msg__ObstacleDanger__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *asv_control__msg__ObstacleDanger__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
