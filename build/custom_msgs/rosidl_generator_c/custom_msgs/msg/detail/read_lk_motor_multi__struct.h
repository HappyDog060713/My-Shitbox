// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msgs:msg/ReadLkMotorMulti.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_lk_motor_multi.h"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR_MULTI__STRUCT_H_
#define CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR_MULTI__STRUCT_H_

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

/// Struct defined in msg/ReadLkMotorMulti in the package custom_msgs.
typedef struct custom_msgs__msg__ReadLkMotorMulti
{
  std_msgs__msg__Header header;
  uint8_t motor1_online;
  int16_t motor1_current;
  int16_t motor1_speed;
  uint16_t motor1_encoder;
  uint8_t motor1_temperature;
  uint8_t motor2_online;
  int16_t motor2_current;
  int16_t motor2_speed;
  uint16_t motor2_encoder;
  uint8_t motor2_temperature;
  uint8_t motor3_online;
  int16_t motor3_current;
  int16_t motor3_speed;
  uint16_t motor3_encoder;
  uint8_t motor3_temperature;
  uint8_t motor4_online;
  int16_t motor4_current;
  int16_t motor4_speed;
  uint16_t motor4_encoder;
  uint8_t motor4_temperature;
} custom_msgs__msg__ReadLkMotorMulti;

// Struct for a sequence of custom_msgs__msg__ReadLkMotorMulti.
typedef struct custom_msgs__msg__ReadLkMotorMulti__Sequence
{
  custom_msgs__msg__ReadLkMotorMulti * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msgs__msg__ReadLkMotorMulti__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR_MULTI__STRUCT_H_
