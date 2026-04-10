// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msgs:msg/WriteExternalPWM.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_external_pwm.h"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_EXTERNAL_PWM__STRUCT_H_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_EXTERNAL_PWM__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'channels'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/WriteExternalPWM in the package custom_msgs.
typedef struct custom_msgs__msg__WriteExternalPWM
{
  rosidl_runtime_c__uint16__Sequence channels;
} custom_msgs__msg__WriteExternalPWM;

// Struct for a sequence of custom_msgs__msg__WriteExternalPWM.
typedef struct custom_msgs__msg__WriteExternalPWM__Sequence
{
  custom_msgs__msg__WriteExternalPWM * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msgs__msg__WriteExternalPWM__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_EXTERNAL_PWM__STRUCT_H_
