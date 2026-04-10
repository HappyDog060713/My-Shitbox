// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msgs:msg/ReadMS5837BA30.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_ms5837_ba30.h"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_MS5837_BA30__STRUCT_H_
#define CUSTOM_MSGS__MSG__DETAIL__READ_MS5837_BA30__STRUCT_H_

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

/// Struct defined in msg/ReadMS5837BA30 in the package custom_msgs.
typedef struct custom_msgs__msg__ReadMS5837BA30
{
  std_msgs__msg__Header header;
  double temperature;
  double pressure;
} custom_msgs__msg__ReadMS5837BA30;

// Struct for a sequence of custom_msgs__msg__ReadMS5837BA30.
typedef struct custom_msgs__msg__ReadMS5837BA30__Sequence
{
  custom_msgs__msg__ReadMS5837BA30 * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msgs__msg__ReadMS5837BA30__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_MS5837_BA30__STRUCT_H_
