// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from asv_control:msg/Tau.idl
// generated code does not contain a copyright notice

#include "asv_control/msg/detail/tau__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_asv_control
const rosidl_type_hash_t *
asv_control__msg__Tau__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xa1, 0x74, 0xa6, 0x94, 0xf8, 0x3c, 0xdb, 0x81,
      0xd3, 0xb8, 0x63, 0x94, 0x78, 0xa7, 0xd8, 0x10,
      0x77, 0x94, 0x1e, 0xd4, 0x44, 0xe5, 0x85, 0x6e,
      0x3c, 0x2a, 0x89, 0x5f, 0x6a, 0x89, 0xfa, 0x7a,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char asv_control__msg__Tau__TYPE_NAME[] = "asv_control/msg/Tau";

// Define type names, field names, and default values
static char asv_control__msg__Tau__FIELD_NAME__tx[] = "tx";
static char asv_control__msg__Tau__FIELD_NAME__ty[] = "ty";
static char asv_control__msg__Tau__FIELD_NAME__mz[] = "mz";

static rosidl_runtime_c__type_description__Field asv_control__msg__Tau__FIELDS[] = {
  {
    {asv_control__msg__Tau__FIELD_NAME__tx, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {asv_control__msg__Tau__FIELD_NAME__ty, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {asv_control__msg__Tau__FIELD_NAME__mz, 2, 2},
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
asv_control__msg__Tau__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {asv_control__msg__Tau__TYPE_NAME, 19, 19},
      {asv_control__msg__Tau__FIELDS, 3, 3},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float64 tx\n"
  "float64 ty\n"
  "float64 mz";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
asv_control__msg__Tau__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {asv_control__msg__Tau__TYPE_NAME, 19, 19},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 33, 33},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
asv_control__msg__Tau__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *asv_control__msg__Tau__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
