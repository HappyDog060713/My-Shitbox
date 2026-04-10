// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from custom_msgs:msg/ReadDJIRC.idl
// generated code does not contain a copyright notice

#include "custom_msgs/msg/detail/read_djirc__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_type_hash_t *
custom_msgs__msg__ReadDJIRC__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x48, 0xe2, 0x2a, 0xbf, 0xb2, 0xdd, 0xc4, 0x9e,
      0xb3, 0x54, 0x0a, 0x98, 0x28, 0xf4, 0xc0, 0x8c,
      0x73, 0xaa, 0x2e, 0x0d, 0xb2, 0x9b, 0x8a, 0x4c,
      0x35, 0x6d, 0x69, 0x33, 0xf1, 0xd4, 0x39, 0x1e,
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

static char custom_msgs__msg__ReadDJIRC__TYPE_NAME[] = "custom_msgs/msg/ReadDJIRC";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char std_msgs__msg__Header__TYPE_NAME[] = "std_msgs/msg/Header";

// Define type names, field names, and default values
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__header[] = "header";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__online[] = "online";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__left_x[] = "left_x";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__left_y[] = "left_y";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__right_x[] = "right_x";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__right_y[] = "right_y";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__dial[] = "dial";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__left_switch[] = "left_switch";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__right_switch[] = "right_switch";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__w[] = "w";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__s[] = "s";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__a[] = "a";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__d[] = "d";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__q[] = "q";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__e[] = "e";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__r[] = "r";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__f[] = "f";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__g[] = "g";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__z[] = "z";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__x[] = "x";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__c[] = "c";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__v[] = "v";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__b[] = "b";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__shift[] = "shift";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__ctrl[] = "ctrl";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__mouse_x[] = "mouse_x";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__mouse_y[] = "mouse_y";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__mouse_left_clicked[] = "mouse_left_clicked";
static char custom_msgs__msg__ReadDJIRC__FIELD_NAME__mouse_right_clicked[] = "mouse_right_clicked";

static rosidl_runtime_c__type_description__Field custom_msgs__msg__ReadDJIRC__FIELDS[] = {
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__header, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__online, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__left_x, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__left_y, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__right_x, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__right_y, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__dial, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__left_switch, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__right_switch, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__w, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__s, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__a, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__d, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__q, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__e, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__r, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__f, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__g, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__z, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__x, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__c, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__v, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__b, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__shift, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__ctrl, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__mouse_x, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__mouse_y, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__mouse_left_clicked, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadDJIRC__FIELD_NAME__mouse_right_clicked, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription custom_msgs__msg__ReadDJIRC__REFERENCED_TYPE_DESCRIPTIONS[] = {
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
custom_msgs__msg__ReadDJIRC__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {custom_msgs__msg__ReadDJIRC__TYPE_NAME, 25, 25},
      {custom_msgs__msg__ReadDJIRC__FIELDS, 29, 29},
    },
    {custom_msgs__msg__ReadDJIRC__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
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
  "uint8 online\n"
  "\n"
  "float32 left_x\n"
  "float32 left_y\n"
  "float32 right_x\n"
  "float32 right_y\n"
  "float32 dial\n"
  "\n"
  "uint8 left_switch\n"
  "uint8 right_switch\n"
  "\n"
  "uint8 w\n"
  "uint8 s\n"
  "uint8 a\n"
  "uint8 d\n"
  "uint8 q\n"
  "uint8 e\n"
  "uint8 r\n"
  "uint8 f\n"
  "uint8 g\n"
  "uint8 z\n"
  "uint8 x\n"
  "uint8 c\n"
  "uint8 v\n"
  "uint8 b\n"
  "uint8 shift\n"
  "uint8 ctrl\n"
  "\n"
  "int16 mouse_x\n"
  "int16 mouse_y\n"
  "uint8 mouse_left_clicked\n"
  "uint8 mouse_right_clicked";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
custom_msgs__msg__ReadDJIRC__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {custom_msgs__msg__ReadDJIRC__TYPE_NAME, 25, 25},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 366, 366},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
custom_msgs__msg__ReadDJIRC__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *custom_msgs__msg__ReadDJIRC__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
