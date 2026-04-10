// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from custom_msgs:msg/WriteExternalPWM.idl
// generated code does not contain a copyright notice

#include "custom_msgs/msg/detail/write_external_pwm__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_type_hash_t *
custom_msgs__msg__WriteExternalPWM__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xc0, 0x66, 0x7b, 0x3d, 0x60, 0xbf, 0x67, 0x57,
      0x80, 0xc7, 0x66, 0xc1, 0xda, 0x23, 0x59, 0xc5,
      0xbb, 0x4a, 0x9a, 0x4b, 0x72, 0x8a, 0x34, 0x10,
      0xd8, 0x7f, 0x3f, 0x4c, 0x36, 0x11, 0x7f, 0x65,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char custom_msgs__msg__WriteExternalPWM__TYPE_NAME[] = "custom_msgs/msg/WriteExternalPWM";

// Define type names, field names, and default values
static char custom_msgs__msg__WriteExternalPWM__FIELD_NAME__channels[] = "channels";

static rosidl_runtime_c__type_description__Field custom_msgs__msg__WriteExternalPWM__FIELDS[] = {
  {
    {custom_msgs__msg__WriteExternalPWM__FIELD_NAME__channels, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
custom_msgs__msg__WriteExternalPWM__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {custom_msgs__msg__WriteExternalPWM__TYPE_NAME, 32, 32},
      {custom_msgs__msg__WriteExternalPWM__FIELDS, 1, 1},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint16[] channels";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
custom_msgs__msg__WriteExternalPWM__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {custom_msgs__msg__WriteExternalPWM__TYPE_NAME, 32, 32},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 17, 17},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
custom_msgs__msg__WriteExternalPWM__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *custom_msgs__msg__WriteExternalPWM__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
