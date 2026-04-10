// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from custom_msgs:msg/WriteLkMotorTorqueControl.idl
// generated code does not contain a copyright notice

#include "custom_msgs/msg/detail/write_lk_motor_torque_control__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_type_hash_t *
custom_msgs__msg__WriteLkMotorTorqueControl__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x7d, 0xb9, 0x7a, 0x4d, 0xdd, 0x0c, 0x20, 0x60,
      0xb1, 0x7b, 0x6a, 0xa9, 0x71, 0x4c, 0xb7, 0xf4,
      0xa6, 0xb9, 0x26, 0x66, 0xdf, 0xa5, 0xfc, 0xc6,
      0xca, 0x57, 0x81, 0x66, 0xc0, 0x4e, 0x79, 0x9a,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char custom_msgs__msg__WriteLkMotorTorqueControl__TYPE_NAME[] = "custom_msgs/msg/WriteLkMotorTorqueControl";

// Define type names, field names, and default values
static char custom_msgs__msg__WriteLkMotorTorqueControl__FIELD_NAME__enable[] = "enable";
static char custom_msgs__msg__WriteLkMotorTorqueControl__FIELD_NAME__torque[] = "torque";

static rosidl_runtime_c__type_description__Field custom_msgs__msg__WriteLkMotorTorqueControl__FIELDS[] = {
  {
    {custom_msgs__msg__WriteLkMotorTorqueControl__FIELD_NAME__enable, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteLkMotorTorqueControl__FIELD_NAME__torque, 6, 6},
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
custom_msgs__msg__WriteLkMotorTorqueControl__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {custom_msgs__msg__WriteLkMotorTorqueControl__TYPE_NAME, 41, 41},
      {custom_msgs__msg__WriteLkMotorTorqueControl__FIELDS, 2, 2},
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
  "int16 torque";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
custom_msgs__msg__WriteLkMotorTorqueControl__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {custom_msgs__msg__WriteLkMotorTorqueControl__TYPE_NAME, 41, 41},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 26, 26},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
custom_msgs__msg__WriteLkMotorTorqueControl__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *custom_msgs__msg__WriteLkMotorTorqueControl__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
