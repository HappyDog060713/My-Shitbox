// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from custom_msgs:msg/WriteLkMotorSingleRoundPositionControl.idl
// generated code does not contain a copyright notice

#include "custom_msgs/msg/detail/write_lk_motor_single_round_position_control__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_type_hash_t *
custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xf1, 0x6e, 0x45, 0x45, 0x59, 0xeb, 0xa9, 0xc1,
      0x38, 0x68, 0xa1, 0xc6, 0x25, 0x85, 0x2e, 0xd5,
      0xfb, 0x13, 0xf5, 0x58, 0x40, 0x48, 0x63, 0x18,
      0x91, 0x72, 0x6d, 0xc2, 0xac, 0x35, 0x2e, 0xcf,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__TYPE_NAME[] = "custom_msgs/msg/WriteLkMotorSingleRoundPositionControl";

// Define type names, field names, and default values
static char custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__FIELD_NAME__enable[] = "enable";
static char custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__FIELD_NAME__direction[] = "direction";
static char custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__FIELD_NAME__angle[] = "angle";

static rosidl_runtime_c__type_description__Field custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__FIELDS[] = {
  {
    {custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__FIELD_NAME__enable, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__FIELD_NAME__direction, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__FIELD_NAME__angle, 5, 5},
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
custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__TYPE_NAME, 54, 54},
      {custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__FIELDS, 3, 3},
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
  "uint32 angle";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__TYPE_NAME, 54, 54},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 42, 42},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
