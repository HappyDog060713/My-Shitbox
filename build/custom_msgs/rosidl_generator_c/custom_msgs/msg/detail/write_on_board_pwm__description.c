// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from custom_msgs:msg/WriteOnBoardPWM.idl
// generated code does not contain a copyright notice

#include "custom_msgs/msg/detail/write_on_board_pwm__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_type_hash_t *
custom_msgs__msg__WriteOnBoardPWM__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x32, 0xea, 0x9a, 0x79, 0x3b, 0x52, 0xe8, 0x23,
      0x6b, 0xb6, 0xb9, 0x2a, 0xd4, 0x96, 0xfe, 0x36,
      0x08, 0x33, 0xc6, 0xc8, 0xe0, 0x4c, 0xfa, 0xc2,
      0x54, 0x77, 0x17, 0x9e, 0x4a, 0x73, 0xae, 0xbd,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char custom_msgs__msg__WriteOnBoardPWM__TYPE_NAME[] = "custom_msgs/msg/WriteOnBoardPWM";

// Define type names, field names, and default values
static char custom_msgs__msg__WriteOnBoardPWM__FIELD_NAME__channel1[] = "channel1";
static char custom_msgs__msg__WriteOnBoardPWM__FIELD_NAME__channel2[] = "channel2";
static char custom_msgs__msg__WriteOnBoardPWM__FIELD_NAME__channel3[] = "channel3";
static char custom_msgs__msg__WriteOnBoardPWM__FIELD_NAME__channel4[] = "channel4";

static rosidl_runtime_c__type_description__Field custom_msgs__msg__WriteOnBoardPWM__FIELDS[] = {
  {
    {custom_msgs__msg__WriteOnBoardPWM__FIELD_NAME__channel1, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteOnBoardPWM__FIELD_NAME__channel2, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteOnBoardPWM__FIELD_NAME__channel3, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteOnBoardPWM__FIELD_NAME__channel4, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
custom_msgs__msg__WriteOnBoardPWM__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {custom_msgs__msg__WriteOnBoardPWM__TYPE_NAME, 31, 31},
      {custom_msgs__msg__WriteOnBoardPWM__FIELDS, 4, 4},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint16 channel1\n"
  "uint16 channel2\n"
  "uint16 channel3\n"
  "uint16 channel4";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
custom_msgs__msg__WriteOnBoardPWM__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {custom_msgs__msg__WriteOnBoardPWM__TYPE_NAME, 31, 31},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 63, 63},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
custom_msgs__msg__WriteOnBoardPWM__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *custom_msgs__msg__WriteOnBoardPWM__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
