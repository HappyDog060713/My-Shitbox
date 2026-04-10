// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from custom_msgs:msg/WriteLkMotorBroadcastCurrentControl.idl
// generated code does not contain a copyright notice

#include "custom_msgs/msg/detail/write_lk_motor_broadcast_current_control__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_type_hash_t *
custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x53, 0x59, 0xc7, 0xea, 0xf3, 0x9e, 0x1b, 0x1a,
      0x11, 0x99, 0x64, 0x19, 0x11, 0x07, 0x92, 0x57,
      0xc7, 0x71, 0xa5, 0xbf, 0xfe, 0xe1, 0xf8, 0x24,
      0xc2, 0x2a, 0x9f, 0x48, 0x46, 0x4e, 0xbe, 0x66,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__TYPE_NAME[] = "custom_msgs/msg/WriteLkMotorBroadcastCurrentControl";

// Define type names, field names, and default values
static char custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__FIELD_NAME__motor1_cmd[] = "motor1_cmd";
static char custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__FIELD_NAME__motor2_cmd[] = "motor2_cmd";
static char custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__FIELD_NAME__motor3_cmd[] = "motor3_cmd";
static char custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__FIELD_NAME__motor4_cmd[] = "motor4_cmd";

static rosidl_runtime_c__type_description__Field custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__FIELDS[] = {
  {
    {custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__FIELD_NAME__motor1_cmd, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__FIELD_NAME__motor2_cmd, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__FIELD_NAME__motor3_cmd, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__FIELD_NAME__motor4_cmd, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__TYPE_NAME, 51, 51},
      {custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__FIELDS, 4, 4},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "int16 motor1_cmd\n"
  "int16 motor2_cmd\n"
  "int16 motor3_cmd\n"
  "int16 motor4_cmd";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__TYPE_NAME, 51, 51},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 67, 67},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
