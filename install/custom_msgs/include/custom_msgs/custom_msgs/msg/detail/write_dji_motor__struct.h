// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msgs:msg/WriteDJIMotor.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_dji_motor.h"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_DJI_MOTOR__STRUCT_H_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_DJI_MOTOR__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/WriteDJIMotor in the package custom_msgs.
typedef struct custom_msgs__msg__WriteDJIMotor
{
  uint8_t motor1_enable;
  int16_t motor1_cmd;
  uint8_t motor2_enable;
  int16_t motor2_cmd;
  uint8_t motor3_enable;
  int16_t motor3_cmd;
  uint8_t motor4_enable;
  int16_t motor4_cmd;
} custom_msgs__msg__WriteDJIMotor;

// Struct for a sequence of custom_msgs__msg__WriteDJIMotor.
typedef struct custom_msgs__msg__WriteDJIMotor__Sequence
{
  custom_msgs__msg__WriteDJIMotor * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msgs__msg__WriteDJIMotor__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_DJI_MOTOR__STRUCT_H_
