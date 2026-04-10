// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from custom_msgs:msg/WriteLkMotorSingleRoundPositionControlWithSpeedLimit.idl
// generated code does not contain a copyright notice

#include "custom_msgs/msg/detail/write_lk_motor_single_round_position_control_with_speed_limit__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_type_hash_t *
custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xd6, 0x0d, 0x24, 0x20, 0x4f, 0xd3, 0xa1, 0x43,
      0xd3, 0xcb, 0x50, 0x50, 0x51, 0xeb, 0xb8, 0xd1,
      0xd0, 0x1e, 0x27, 0xcf, 0xeb, 0x0c, 0x5d, 0x51,
      0xbd, 0xe3, 0xb5, 0x6f, 0x71, 0xff, 0x6c, 0x61,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__TYPE_NAME[] = "custom_msgs/msg/WriteLkMotorSingleRoundPositionControlWithSpeedLimit";

// Define type names, field names, and default values
static char custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__FIELD_NAME__enable[] = "enable";
static char custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__FIELD_NAME__direction[] = "direction";
static char custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__FIELD_NAME__speed_limit[] = "speed_limit";
static char custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__FIELD_NAME__angle[] = "angle";

static rosidl_runtime_c__type_description__Field custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__FIELDS[] = {
  {
    {custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__FIELD_NAME__enable, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__FIELD_NAME__direction, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__FIELD_NAME__speed_limit, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__FIELD_NAME__angle, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__TYPE_NAME, 68, 68},
      {custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__FIELDS, 4, 4},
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
  "uint8 direction\n"
  "int16 speed_limit\n"
  "uint32 angle";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__TYPE_NAME, 68, 68},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 60, 60},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
