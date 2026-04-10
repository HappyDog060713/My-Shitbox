// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from custom_msgs:msg/WriteDmMotorSpeedControl.idl
// generated code does not contain a copyright notice

#include "custom_msgs/msg/detail/write_dm_motor_speed_control__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_type_hash_t *
custom_msgs__msg__WriteDmMotorSpeedControl__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xea, 0x94, 0x9d, 0x5a, 0xe6, 0xac, 0x9d, 0xa3,
      0xaf, 0xca, 0x16, 0xa1, 0x59, 0x4c, 0xfa, 0x35,
      0xb9, 0x11, 0x0c, 0x77, 0xeb, 0x63, 0x24, 0xbf,
      0x9e, 0x35, 0xcd, 0x04, 0x2a, 0xa4, 0xc3, 0xeb,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char custom_msgs__msg__WriteDmMotorSpeedControl__TYPE_NAME[] = "custom_msgs/msg/WriteDmMotorSpeedControl";

// Define type names, field names, and default values
static char custom_msgs__msg__WriteDmMotorSpeedControl__FIELD_NAME__enable[] = "enable";
static char custom_msgs__msg__WriteDmMotorSpeedControl__FIELD_NAME__speed[] = "speed";

static rosidl_runtime_c__type_description__Field custom_msgs__msg__WriteDmMotorSpeedControl__FIELDS[] = {
  {
    {custom_msgs__msg__WriteDmMotorSpeedControl__FIELD_NAME__enable, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteDmMotorSpeedControl__FIELD_NAME__speed, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
custom_msgs__msg__WriteDmMotorSpeedControl__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {custom_msgs__msg__WriteDmMotorSpeedControl__TYPE_NAME, 40, 40},
      {custom_msgs__msg__WriteDmMotorSpeedControl__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint8 enable\n"
  "\n"
  "float32 speed";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
custom_msgs__msg__WriteDmMotorSpeedControl__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {custom_msgs__msg__WriteDmMotorSpeedControl__TYPE_NAME, 40, 40},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 27, 27},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
custom_msgs__msg__WriteDmMotorSpeedControl__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *custom_msgs__msg__WriteDmMotorSpeedControl__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
