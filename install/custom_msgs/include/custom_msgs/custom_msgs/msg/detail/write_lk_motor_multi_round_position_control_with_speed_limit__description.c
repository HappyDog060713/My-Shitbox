// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from custom_msgs:msg/WriteLkMotorMultiRoundPositionControlWithSpeedLimit.idl
// generated code does not contain a copyright notice

#include "custom_msgs/msg/detail/write_lk_motor_multi_round_position_control_with_speed_limit__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_type_hash_t *
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x2f, 0x76, 0xa3, 0x12, 0xf9, 0x18, 0x97, 0xfd,
      0x81, 0x90, 0xf7, 0x79, 0x8d, 0xcc, 0x54, 0x00,
      0xbb, 0xb5, 0x5e, 0xb4, 0xa9, 0x33, 0x5b, 0xec,
      0xcc, 0xf9, 0xbd, 0x47, 0x7b, 0x23, 0x71, 0xfa,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__TYPE_NAME[] = "custom_msgs/msg/WriteLkMotorMultiRoundPositionControlWithSpeedLimit";

// Define type names, field names, and default values
static char custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__FIELD_NAME__enable[] = "enable";
static char custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__FIELD_NAME__speed_limit[] = "speed_limit";
static char custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__FIELD_NAME__angle[] = "angle";

static rosidl_runtime_c__type_description__Field custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__FIELDS[] = {
  {
    {custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__FIELD_NAME__enable, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__FIELD_NAME__speed_limit, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__FIELD_NAME__angle, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__TYPE_NAME, 67, 67},
      {custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__FIELDS, 3, 3},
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
  "int16 speed_limit\n"
  "int32 angle";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__TYPE_NAME, 67, 67},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 43, 43},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
