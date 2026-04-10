// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msgs:msg/WriteLkMotorMultiRoundPositionControlWithSpeedLimit.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_lk_motor_multi_round_position_control_with_speed_limit.h"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_MULTI_ROUND_POSITION_CONTROL_WITH_SPEED_LIMIT__STRUCT_H_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_MULTI_ROUND_POSITION_CONTROL_WITH_SPEED_LIMIT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/WriteLkMotorMultiRoundPositionControlWithSpeedLimit in the package custom_msgs.
typedef struct custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit
{
  uint8_t enable;
  int16_t speed_limit;
  int32_t angle;
} custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit;

// Struct for a sequence of custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit.
typedef struct custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__Sequence
{
  custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_MULTI_ROUND_POSITION_CONTROL_WITH_SPEED_LIMIT__STRUCT_H_
