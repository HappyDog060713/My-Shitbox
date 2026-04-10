// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msgs:msg/WriteLkMotorSpeedControlWithTorqueLimit.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_lk_motor_speed_control_with_torque_limit.h"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SPEED_CONTROL_WITH_TORQUE_LIMIT__STRUCT_H_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SPEED_CONTROL_WITH_TORQUE_LIMIT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/WriteLkMotorSpeedControlWithTorqueLimit in the package custom_msgs.
typedef struct custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit
{
  uint8_t enable;
  int16_t torque_limit;
  int32_t speed;
} custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit;

// Struct for a sequence of custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit.
typedef struct custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit__Sequence
{
  custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msgs__msg__WriteLkMotorSpeedControlWithTorqueLimit__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SPEED_CONTROL_WITH_TORQUE_LIMIT__STRUCT_H_
