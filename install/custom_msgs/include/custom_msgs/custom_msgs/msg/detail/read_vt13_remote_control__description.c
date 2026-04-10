// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from custom_msgs:msg/ReadVT13RemoteControl.idl
// generated code does not contain a copyright notice

#include "custom_msgs/msg/detail/read_vt13_remote_control__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_type_hash_t *
custom_msgs__msg__ReadVT13RemoteControl__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xc2, 0x68, 0xb4, 0xfb, 0x52, 0x98, 0xe1, 0x1a,
      0x1b, 0x65, 0x92, 0x0f, 0xa0, 0x11, 0xa6, 0x2b,
      0x6b, 0xae, 0x8f, 0x2d, 0xed, 0xb7, 0x31, 0x35,
      0xd9, 0xb3, 0x63, 0x27, 0xf8, 0x51, 0x53, 0x05,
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

static char custom_msgs__msg__ReadVT13RemoteControl__TYPE_NAME[] = "custom_msgs/msg/ReadVT13RemoteControl";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char std_msgs__msg__Header__TYPE_NAME[] = "std_msgs/msg/Header";

// Define type names, field names, and default values
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__header[] = "header";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__online[] = "online";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__right_joystick_x[] = "right_joystick_x";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__right_joystick_y[] = "right_joystick_y";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__left_joystick_x[] = "left_joystick_x";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__left_joystick_y[] = "left_joystick_y";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__gear_switching[] = "gear_switching";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__pause_button[] = "pause_button";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__left_custom_button[] = "left_custom_button";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__right_custom_button[] = "right_custom_button";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__thumb_wheel[] = "thumb_wheel";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__trigger[] = "trigger";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__mouse_x_axis[] = "mouse_x_axis";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__mouse_y_axis[] = "mouse_y_axis";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__mouse_wheel[] = "mouse_wheel";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__mouse_lb[] = "mouse_lb";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__mouse_rb[] = "mouse_rb";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__mouse_mb[] = "mouse_mb";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_w[] = "key_w";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_s[] = "key_s";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_a[] = "key_a";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_d[] = "key_d";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_shift[] = "key_shift";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_ctrl[] = "key_ctrl";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_q[] = "key_q";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_e[] = "key_e";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_r[] = "key_r";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_f[] = "key_f";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_g[] = "key_g";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_z[] = "key_z";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_x[] = "key_x";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_c[] = "key_c";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_v[] = "key_v";
static char custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_b[] = "key_b";

static rosidl_runtime_c__type_description__Field custom_msgs__msg__ReadVT13RemoteControl__FIELDS[] = {
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__header, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__online, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__right_joystick_x, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__right_joystick_y, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__left_joystick_x, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__left_joystick_y, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__gear_switching, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__pause_button, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__left_custom_button, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__right_custom_button, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__thumb_wheel, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__trigger, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__mouse_x_axis, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__mouse_y_axis, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__mouse_wheel, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__mouse_lb, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__mouse_rb, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__mouse_mb, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_w, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_s, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_a, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_d, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_shift, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_ctrl, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_q, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_e, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_r, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_f, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_g, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_z, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_x, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_c, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_v, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {custom_msgs__msg__ReadVT13RemoteControl__FIELD_NAME__key_b, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription custom_msgs__msg__ReadVT13RemoteControl__REFERENCED_TYPE_DESCRIPTIONS[] = {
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
custom_msgs__msg__ReadVT13RemoteControl__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {custom_msgs__msg__ReadVT13RemoteControl__TYPE_NAME, 37, 37},
      {custom_msgs__msg__ReadVT13RemoteControl__FIELDS, 34, 34},
    },
    {custom_msgs__msg__ReadVT13RemoteControl__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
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
  "float32 right_joystick_x\n"
  "float32 right_joystick_y\n"
  "float32 left_joystick_x\n"
  "float32 left_joystick_y\n"
  "\n"
  "uint8 gear_switching\n"
  "uint8 pause_button\n"
  "uint8 left_custom_button\n"
  "uint8 right_custom_button\n"
  "\n"
  "float32 thumb_wheel\n"
  "uint8 trigger\n"
  "\n"
  "float32 mouse_x_axis\n"
  "float32 mouse_y_axis\n"
  "float32 mouse_wheel\n"
  "\n"
  "uint8 mouse_lb\n"
  "uint8 mouse_rb\n"
  "uint8 mouse_mb\n"
  "\n"
  "uint8 key_w\n"
  "uint8 key_s\n"
  "uint8 key_a\n"
  "uint8 key_d\n"
  "uint8 key_shift\n"
  "uint8 key_ctrl\n"
  "uint8 key_q\n"
  "uint8 key_e\n"
  "uint8 key_r\n"
  "uint8 key_f\n"
  "uint8 key_g\n"
  "uint8 key_z\n"
  "uint8 key_x\n"
  "uint8 key_c\n"
  "uint8 key_v\n"
  "uint8 key_b ";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
custom_msgs__msg__ReadVT13RemoteControl__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {custom_msgs__msg__ReadVT13RemoteControl__TYPE_NAME, 37, 37},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 571, 571},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
custom_msgs__msg__ReadVT13RemoteControl__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *custom_msgs__msg__ReadVT13RemoteControl__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
