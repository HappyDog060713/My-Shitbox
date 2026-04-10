// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from custom_msgs:msg/WriteSuperCap.idl
// generated code does not contain a copyright notice

#include "custom_msgs/msg/detail/write_super_cap__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_type_hash_t *
custom_msgs__msg__WriteSuperCap__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x11, 0x37, 0x75, 0xd1, 0xd9, 0xeb, 0x63, 0x73,
      0xba, 0x31, 0x4f, 0xee, 0xa7, 0xf1, 0x39, 0xf8,
      0x82, 0x08, 0xe8, 0x2b, 0xed, 0x1d, 0x2e, 0x0d,
      0xfc, 0x3b, 0x8b, 0x27, 0xdb, 0x2c, 0x23, 0x2f,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char custom_msgs__msg__WriteSuperCap__TYPE_NAME[] = "custom_msgs/msg/WriteSuperCap";

// Define type names, field names, and default values
static char custom_msgs__msg__WriteSuperCap__FIELD_NAME__cap_enable[] = "cap_enable";
static char custom_msgs__msg__WriteSuperCap__FIELD_NAME__do_charge[] = "do_charge";
static char custom_msgs__msg__WriteSuperCap__FIELD_NAME__max_charge_power[] = "max_charge_power";
static char custom_msgs__msg__WriteSuperCap__FIELD_NAME__allow_charge_power[] = "allow_charge_power";

static rosidl_runtime_c__type_description__Field custom_msgs__msg__WriteSuperCap__FIELDS[] = {
  {
    {custom_msgs__msg__WriteSuperCap__FIELD_NAME__cap_enable, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteSuperCap__FIELD_NAME__do_charge, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteSuperCap__FIELD_NAME__max_charge_power, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__WriteSuperCap__FIELD_NAME__allow_charge_power, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
custom_msgs__msg__WriteSuperCap__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {custom_msgs__msg__WriteSuperCap__TYPE_NAME, 29, 29},
      {custom_msgs__msg__WriteSuperCap__FIELDS, 4, 4},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint8 cap_enable\n"
  "uint8 do_charge\n"
  "uint8 max_charge_power\n"
  "uint8 allow_charge_power";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
custom_msgs__msg__WriteSuperCap__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {custom_msgs__msg__WriteSuperCap__TYPE_NAME, 29, 29},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 80, 80},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
custom_msgs__msg__WriteSuperCap__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *custom_msgs__msg__WriteSuperCap__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
