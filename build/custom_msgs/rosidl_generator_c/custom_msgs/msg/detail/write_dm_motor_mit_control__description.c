// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from custom_msgs:msg/WriteDmMotorMITControl.idl
// generated code does not contain a copyright notice

#include "custom_msgs/msg/detail/write_dm_motor_mit_control__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_type_hash_t *
custom_msgs__msg__WriteDmMotorMITControl__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xb8, 0xea, 0xc3, 0xf8, 0xca, 0xe2, 0x83, 0x51,
      0x3d, 0x9c, 0x81, 0xc5, 0x86, 0xca, 0x55, 0x57,
      0x6d, 0x44, 0x13, 0x55, 0xc8, 0x1c, 0xc6, 0xbb,
      0xc8, 0x19, 0xb3, 0xb6, 0x01, 0x70, 0xf1, 0x44,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char custom_msgs__msg__WriteDmMotorMITControl__TYPE_NAME[] = "custom_msgs/msg/WriteDmMotorMITControl";

// Define type names, field names, and default values
static char custom_msgs__msg__WriteDmMotorMITControl__FIELD_NAME__enable[] = "enable";
static char custom_msgs__msg__WriteDmMotorMITControl__FIELD_NAME__p_des[] = "p_des";
static char custom_msgs__msg__WriteDmMotorMITControl__FIELD_NAME__v_des[] = "v_des";
static char custom_msgs__msg__WriteDmMotorMITControl__FIELD_NAME__kp[] = "kp";
static char custom_msgs__msg__WriteDmMotorMITControl__FIELD_NAME__kd[] = "kd";
static char custom_msgs__msg__WriteDmMotorMITControl__FIELD_NAME__torque[] = "torque";

static rosidl_runtime_c__type_description__Field custom_msgs__msg__WriteDmMotorMITControl__FIELDS[] = {
  {
    {custom_msgs__msg__WriteDmMotorMITControl__FIELD_NAME__enable, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteDmMotorMITControl__FIELD_NAME__p_des, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteDmMotorMITControl__FIELD_NAME__v_des, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteDmMotorMITControl__FIELD_NAME__kp, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteDmMotorMITControl__FIELD_NAME__kd, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteDmMotorMITControl__FIELD_NAME__torque, 6, 6},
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
custom_msgs__msg__WriteDmMotorMITControl__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {custom_msgs__msg__WriteDmMotorMITControl__TYPE_NAME, 38, 38},
      {custom_msgs__msg__WriteDmMotorMITControl__FIELDS, 6, 6},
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
  "float32 p_des\n"
  "float32 v_des\n"
  "float32 kp\n"
  "float32 kd\n"
  "float32 torque";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
custom_msgs__msg__WriteDmMotorMITControl__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {custom_msgs__msg__WriteDmMotorMITControl__TYPE_NAME, 38, 38},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 78, 78},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
custom_msgs__msg__WriteDmMotorMITControl__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *custom_msgs__msg__WriteDmMotorMITControl__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
