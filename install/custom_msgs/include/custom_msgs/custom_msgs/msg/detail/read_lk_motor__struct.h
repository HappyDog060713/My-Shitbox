// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msgs:msg/ReadLkMotor.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_lk_motor.h"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR__STRUCT_H_
#define CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/ReadLkMotor in the package custom_msgs.
typedef struct custom_msgs__msg__ReadLkMotor
{
  std_msgs__msg__Header header;
  uint8_t online;
  uint8_t enabled;
  int16_t current;
  int16_t speed;
  uint16_t encoder;
  uint8_t temperature;
} custom_msgs__msg__ReadLkMotor;

// Struct for a sequence of custom_msgs__msg__ReadLkMotor.
typedef struct custom_msgs__msg__ReadLkMotor__Sequence
{
  custom_msgs__msg__ReadLkMotor * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msgs__msg__ReadLkMotor__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR__STRUCT_H_
