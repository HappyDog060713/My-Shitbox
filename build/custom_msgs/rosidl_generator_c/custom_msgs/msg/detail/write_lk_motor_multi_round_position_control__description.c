// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from custom_msgs:msg/WriteLkMotorMultiRoundPositionControl.idl
// generated code does not contain a copyright notice

#include "custom_msgs/msg/detail/write_lk_motor_multi_round_position_control__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_type_hash_t *
custom_msgs__msg__WriteLkMotorMultiRoundPositionControl__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x05, 0x06, 0xd6, 0x4d, 0x4e, 0x0e, 0x69, 0x8d,
      0x59, 0x45, 0x90, 0x04, 0x74, 0x8d, 0x8f, 0xae,
      0x72, 0x02, 0x00, 0x83, 0x0a, 0x43, 0x49, 0x6b,
      0x0e, 0xe2, 0xe5, 0x8d, 0x9c, 0x9f, 0x4e, 0x8f,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char custom_msgs__msg__WriteLkMotorMultiRoundPositionControl__TYPE_NAME[] = "custom_msgs/msg/WriteLkMotorMultiRoundPositionControl";

// Define type names, field names, and default values
static char custom_msgs__msg__WriteLkMotorMultiRoundPositionControl__FIELD_NAME__enable[] = "enable";
static char custom_msgs__msg__WriteLkMotorMultiRoundPositionControl__FIELD_NAME__angle[] = "angle";

static rosidl_runtime_c__type_description__Field custom_msgs__msg__WriteLkMotorMultiRoundPositionControl__FIELDS[] = {
  {
    {custom_msgs__msg__WriteLkMotorMultiRoundPositionControl__FIELD_NAME__enable, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteLkMotorMultiRoundPositionControl__FIELD_NAME__angle, 5, 5},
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
custom_msgs__msg__WriteLkMotorMultiRoundPositionControl__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {custom_msgs__msg__WriteLkMotorMultiRoundPositionControl__TYPE_NAME, 53, 53},
      {custom_msgs__msg__WriteLkMotorMultiRoundPositionControl__FIELDS, 2, 2},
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
  "int32 angle";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
custom_msgs__msg__WriteLkMotorMultiRoundPositionControl__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {custom_msgs__msg__WriteLkMotorMultiRoundPositionControl__TYPE_NAME, 53, 53},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 25, 25},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
custom_msgs__msg__WriteLkMotorMultiRoundPositionControl__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *custom_msgs__msg__WriteLkMotorMultiRoundPositionControl__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
