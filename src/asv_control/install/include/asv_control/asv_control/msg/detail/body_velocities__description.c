// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from asv_control:msg/BodyVelocities.idl
// generated code does not contain a copyright notice

#include "asv_control/msg/detail/body_velocities__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_asv_control
const rosidl_type_hash_t *
asv_control__msg__BodyVelocities__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xfd, 0x76, 0xb3, 0xd4, 0x5b, 0x76, 0x13, 0xc9,
      0x71, 0x77, 0x80, 0xf8, 0xad, 0x90, 0xb9, 0xb8,
      0x6c, 0xb9, 0x33, 0x77, 0xcc, 0x4b, 0x1e, 0xd1,
      0x9c, 0xdb, 0xee, 0x68, 0x23, 0xb4, 0xa7, 0x1e,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char asv_control__msg__BodyVelocities__TYPE_NAME[] = "asv_control/msg/BodyVelocities";

// Define type names, field names, and default values
static char asv_control__msg__BodyVelocities__FIELD_NAME__u[] = "u";
static char asv_control__msg__BodyVelocities__FIELD_NAME__v[] = "v";
static char asv_control__msg__BodyVelocities__FIELD_NAME__r[] = "r";

static rosidl_runtime_c__type_description__Field asv_control__msg__BodyVelocities__FIELDS[] = {
  {
    {asv_control__msg__BodyVelocities__FIELD_NAME__u, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {asv_control__msg__BodyVelocities__FIELD_NAME__v, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {asv_control__msg__BodyVelocities__FIELD_NAME__r, 1, 1},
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
asv_control__msg__BodyVelocities__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {asv_control__msg__BodyVelocities__TYPE_NAME, 30, 30},
      {asv_control__msg__BodyVelocities__FIELDS, 3, 3},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float64 u\n"
  "float64 v\n"
  "float64 r";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
asv_control__msg__BodyVelocities__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {asv_control__msg__BodyVelocities__TYPE_NAME, 30, 30},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 29, 29},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
asv_control__msg__BodyVelocities__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *asv_control__msg__BodyVelocities__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
