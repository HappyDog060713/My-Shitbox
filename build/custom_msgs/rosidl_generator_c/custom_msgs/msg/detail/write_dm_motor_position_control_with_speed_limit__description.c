// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from custom_msgs:msg/WriteDmMotorPositionControlWithSpeedLimit.idl
// generated code does not contain a copyright notice

#include "custom_msgs/msg/detail/write_dm_motor_position_control_with_speed_limit__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_type_hash_t *
custom_msgs__msg__WriteDmMotorPositionControlWithSpeedLimit__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x2a, 0xb8, 0x41, 0x87, 0x71, 0x87, 0x2e, 0x75,
      0x7b, 0x87, 0x75, 0x25, 0x03, 0xa4, 0x09, 0xac,
      0xfd, 0xf1, 0x5c, 0xfd, 0x7a, 0x97, 0x70, 0x12,
      0x53, 0xba, 0xe5, 0x79, 0x16, 0xde, 0x6c, 0x76,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char custom_msgs__msg__WriteDmMotorPositionControlWithSpeedLimit__TYPE_NAME[] = "custom_msgs/msg/WriteDmMotorPositionControlWithSpeedLimit";

// Define type names, field names, and default values
static char custom_msgs__msg__WriteDmMotorPositionControlWithSpeedLimit__FIELD_NAME__enable[] = "enable";
static char custom_msgs__msg__WriteDmMotorPositionControlWithSpeedLimit__FIELD_NAME__position[] = "position";
static char custom_msgs__msg__WriteDmMotorPositionControlWithSpeedLimit__FIELD_NAME__speed[] = "speed";

static rosidl_runtime_c__type_description__Field custom_msgs__msg__WriteDmMotorPositionControlWithSpeedLimit__FIELDS[] = {
  {
    {custom_msgs__msg__WriteDmMotorPositionControlWithSpeedLimit__FIELD_NAME__enable, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteDmMotorPositionControlWithSpeedLimit__FIELD_NAME__position, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteDmMotorPositionControlWithSpeedLimit__FIELD_NAME__speed, 5, 5},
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
custom_msgs__msg__WriteDmMotorPositionControlWithSpeedLimit__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {custom_msgs__msg__WriteDmMotorPositionControlWithSpeedLimit__TYPE_NAME, 57, 57},
      {custom_msgs__msg__WriteDmMotorPositionControlWithSpeedLimit__FIELDS, 3, 3},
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
  "float32 position\n"
  "float32 speed";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
custom_msgs__msg__WriteDmMotorPositionControlWithSpeedLimit__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {custom_msgs__msg__WriteDmMotorPositionControlWithSpeedLimit__TYPE_NAME, 57, 57},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 44, 44},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
custom_msgs__msg__WriteDmMotorPositionControlWithSpeedLimit__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *custom_msgs__msg__WriteDmMotorPositionControlWithSpeedLimit__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
