// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from custom_msgs:msg/ReadLkMotorMulti.idl
// generated code does not contain a copyright notice

#include "custom_msgs/msg/detail/read_lk_motor_multi__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_type_hash_t *
custom_msgs__msg__ReadLkMotorMulti__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x2b, 0xa1, 0x02, 0xe1, 0x8d, 0x4d, 0x96, 0x1d,
      0x09, 0xac, 0x27, 0x70, 0x0e, 0xc8, 0x39, 0x5b,
      0x93, 0x8d, 0xbb, 0xca, 0x3f, 0xf9, 0xeb, 0xa0,
      0xbe, 0x67, 0x5c, 0xec, 0x2c, 0x3c, 0xd3, 0xaf,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "std_msgs/msg/detail/header__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t std_msgs__msg__Header__EXPECTED_HASH = {1, {
    0xf4, 0x9f, 0xb3, 0xae, 0x2c, 0xf0, 0x70, 0xf7,
    0x93, 0x64, 0x5f, 0xf7, 0x49, 0x68, 0x3a, 0xc6,
    0xb0, 0x62, 0x03, 0xe4, 0x1c, 0x89, 0x1e, 0x17,
    0x70, 0x1b, 0x1c, 0xb5, 0x97, 0xce, 0x6a, 0x01,
  }};
#endif

static char custom_msgs__msg__ReadLkMotorMulti__TYPE_NAME[] = "custom_msgs/msg/ReadLkMotorMulti";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char std_msgs__msg__Header__TYPE_NAME[] = "std_msgs/msg/Header";

// Define type names, field names, and default values
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__header[] = "header";
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor1_online[] = "motor1_online";
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor1_current[] = "motor1_current";
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor1_speed[] = "motor1_speed";
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor1_encoder[] = "motor1_encoder";
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor1_temperature[] = "motor1_temperature";
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor2_online[] = "motor2_online";
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor2_current[] = "motor2_current";
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor2_speed[] = "motor2_speed";
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor2_encoder[] = "motor2_encoder";
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor2_temperature[] = "motor2_temperature";
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor3_online[] = "motor3_online";
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor3_current[] = "motor3_current";
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor3_speed[] = "motor3_speed";
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor3_encoder[] = "motor3_encoder";
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor3_temperature[] = "motor3_temperature";
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor4_online[] = "motor4_online";
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor4_current[] = "motor4_current";
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor4_speed[] = "motor4_speed";
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor4_encoder[] = "motor4_encoder";
static char custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor4_temperature[] = "motor4_temperature";

static rosidl_runtime_c__type_description__Field custom_msgs__msg__ReadLkMotorMulti__FIELDS[] = {
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__header, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor1_online, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor1_current, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor1_speed, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor1_encoder, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor1_temperature, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor2_online, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor2_current, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor2_speed, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor2_encoder, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor2_temperature, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor3_online, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor3_current, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor3_speed, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor3_encoder, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor3_temperature, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor4_online, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor4_current, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor4_speed, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor4_encoder, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadLkMotorMulti__FIELD_NAME__motor4_temperature, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription custom_msgs__msg__ReadLkMotorMulti__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
custom_msgs__msg__ReadLkMotorMulti__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {custom_msgs__msg__ReadLkMotorMulti__TYPE_NAME, 32, 32},
      {custom_msgs__msg__ReadLkMotorMulti__FIELDS, 21, 21},
    },
    {custom_msgs__msg__ReadLkMotorMulti__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "std_msgs/Header header\n"
  "\n"
  "uint8 motor1_online\n"
  "int16 motor1_current\n"
  "int16 motor1_speed\n"
  "uint16 motor1_encoder\n"
  "uint8 motor1_temperature\n"
  "\n"
  "uint8 motor2_online\n"
  "int16 motor2_current\n"
  "int16 motor2_speed\n"
  "uint16 motor2_encoder\n"
  "uint8 motor2_temperature\n"
  "\n"
  "uint8 motor3_online\n"
  "int16 motor3_current\n"
  "int16 motor3_speed\n"
  "uint16 motor3_encoder\n"
  "uint8 motor3_temperature\n"
  "\n"
  "uint8 motor4_online\n"
  "int16 motor4_current\n"
  "int16 motor4_speed\n"
  "uint16 motor4_encoder\n"
  "uint8 motor4_temperature";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
custom_msgs__msg__ReadLkMotorMulti__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {custom_msgs__msg__ReadLkMotorMulti__TYPE_NAME, 32, 32},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 455, 455},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
custom_msgs__msg__ReadLkMotorMulti__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *custom_msgs__msg__ReadLkMotorMulti__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
