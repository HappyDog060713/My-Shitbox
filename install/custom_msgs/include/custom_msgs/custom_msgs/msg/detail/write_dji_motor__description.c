// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from custom_msgs:msg/WriteDJIMotor.idl
// generated code does not contain a copyright notice

#include "custom_msgs/msg/detail/write_dji_motor__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_type_hash_t *
custom_msgs__msg__WriteDJIMotor__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xe2, 0x61, 0x17, 0xd7, 0x9b, 0xc3, 0x0d, 0x92,
      0xaa, 0x12, 0x07, 0xf8, 0x17, 0x7d, 0xe1, 0x84,
      0x97, 0xef, 0xaa, 0x0b, 0x07, 0xd2, 0xd8, 0x7f,
      0x4d, 0x1c, 0x87, 0x47, 0x6f, 0xd5, 0xd9, 0x07,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char custom_msgs__msg__WriteDJIMotor__TYPE_NAME[] = "custom_msgs/msg/WriteDJIMotor";

// Define type names, field names, and default values
static char custom_msgs__msg__WriteDJIMotor__FIELD_NAME__motor1_enable[] = "motor1_enable";
static char custom_msgs__msg__WriteDJIMotor__FIELD_NAME__motor1_cmd[] = "motor1_cmd";
static char custom_msgs__msg__WriteDJIMotor__FIELD_NAME__motor2_enable[] = "motor2_enable";
static char custom_msgs__msg__WriteDJIMotor__FIELD_NAME__motor2_cmd[] = "motor2_cmd";
static char custom_msgs__msg__WriteDJIMotor__FIELD_NAME__motor3_enable[] = "motor3_enable";
static char custom_msgs__msg__WriteDJIMotor__FIELD_NAME__motor3_cmd[] = "motor3_cmd";
static char custom_msgs__msg__WriteDJIMotor__FIELD_NAME__motor4_enable[] = "motor4_enable";
static char custom_msgs__msg__WriteDJIMotor__FIELD_NAME__motor4_cmd[] = "motor4_cmd";

static rosidl_runtime_c__type_description__Field custom_msgs__msg__WriteDJIMotor__FIELDS[] = {
  {
    {custom_msgs__msg__WriteDJIMotor__FIELD_NAME__motor1_enable, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteDJIMotor__FIELD_NAME__motor1_cmd, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteDJIMotor__FIELD_NAME__motor2_enable, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteDJIMotor__FIELD_NAME__motor2_cmd, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteDJIMotor__FIELD_NAME__motor3_enable, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteDJIMotor__FIELD_NAME__motor3_cmd, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteDJIMotor__FIELD_NAME__motor4_enable, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteDJIMotor__FIELD_NAME__motor4_cmd, 10, 10},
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
custom_msgs__msg__WriteDJIMotor__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {custom_msgs__msg__WriteDJIMotor__TYPE_NAME, 29, 29},
      {custom_msgs__msg__WriteDJIMotor__FIELDS, 8, 8},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint8 motor1_enable\n"
  "int16 motor1_cmd\n"
  "\n"
  "uint8 motor2_enable\n"
  "int16 motor2_cmd\n"
  "\n"
  "uint8 motor3_enable\n"
  "int16 motor3_cmd\n"
  "\n"
  "uint8 motor4_enable\n"
  "int16 motor4_cmd";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
custom_msgs__msg__WriteDJIMotor__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {custom_msgs__msg__WriteDJIMotor__TYPE_NAME, 29, 29},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 151, 151},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
custom_msgs__msg__WriteDJIMotor__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *custom_msgs__msg__WriteDJIMotor__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
