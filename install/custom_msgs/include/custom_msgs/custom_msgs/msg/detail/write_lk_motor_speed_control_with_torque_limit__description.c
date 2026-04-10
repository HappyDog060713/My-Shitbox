// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from custom_msgs:msg/WriteLkMotorSpeedControlWithTorqueLimit.idl
// generated code does not contain a copyright notice

#include "custom_msgs/msg/detail/write_lk_motor_speed_control_with_torque_limit__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_type_hash_t *
custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xaf, 0xfd, 0x7b, 0xd2, 0x31, 0x19, 0xd9, 0xda,
      0x82, 0x14, 0xd9, 0x45, 0x28, 0x67, 0xb6, 0xea,
      0x95, 0xfa, 0xbf, 0x0d, 0x03, 0x34, 0xb6, 0x4c,
      0xec, 0x5f, 0xe0, 0x32, 0x41, 0x5c, 0xe0, 0xc4,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit__TYPE_NAME[] = "custom_msgs/msg/WriteLkMotorSpeedControlWithTorqueLimit";

// Define type names, field names, and default values
static char custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit__FIELD_NAME__enable[] = "enable";
static char custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit__FIELD_NAME__torque_limit[] = "torque_limit";
static char custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit__FIELD_NAME__speed[] = "speed";

static rosidl_runtime_c__type_description__Field custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit__FIELDS[] = {
  {
    {custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit__FIELD_NAME__enable, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit__FIELD_NAME__torque_limit, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit__FIELD_NAME__speed, 5, 5},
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
custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit__TYPE_NAME, 55, 55},
      {custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit__FIELDS, 3, 3},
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
  "int16 torque_limit\n"
  "int32 speed";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit__TYPE_NAME, 55, 55},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 44, 44},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
