// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from custom_msgs:msg/WriteLkMotorMultiRoundPositionControlWithSpeedLimit.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_lk_motor_multi_round_position_control_with_speed_limit.h"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_MULTI_ROUND_POSITION_CONTROL_WITH_SPEED_LIMIT__FUNCTIONS_H_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_MULTI_ROUND_POSITION_CONTROL_WITH_SPEED_LIMIT__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_runtime_c/type_description/type_description__struct.h"
#include "rosidl_runtime_c/type_description/type_source__struct.h"
#include "rosidl_runtime_c/type_hash.h"
#include "rosidl_runtime_c/visibility_control.h"
#include "custom_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "custom_msgs/msg/detail/write_lk_motor_multi_round_position_control_with_speed_limit__struct.h"

/// Initialize msg/WriteLkMotorMultiRoundPositionControlWithSpeedLimit message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit
 * )) before or use
 * custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
bool
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__init(custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit * msg);

/// Finalize msg/WriteLkMotorMultiRoundPositionControlWithSpeedLimit message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
void
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__fini(custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit * msg);

/// Create msg/WriteLkMotorMultiRoundPositionControlWithSpeedLimit message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit *
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__create(void);

/// Destroy msg/WriteLkMotorMultiRoundPositionControlWithSpeedLimit message.
/**
 * It calls
 * custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
void
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__destroy(custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit * msg);

/// Check for msg/WriteLkMotorMultiRoundPositionControlWithSpeedLimit message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
bool
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__are_equal(const custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit * lhs, const custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit * rhs);

/// Copy a msg/WriteLkMotorMultiRoundPositionControlWithSpeedLimit message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
bool
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__copy(
  const custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit * input,
  custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_type_hash_t *
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_runtime_c__type_description__TypeDescription *
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_runtime_c__type_description__TypeSource *
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/WriteLkMotorMultiRoundPositionControlWithSpeedLimit messages.
/**
 * It allocates the memory for the number of elements and calls
 * custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
bool
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__Sequence__init(custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__Sequence * array, size_t size);

/// Finalize array of msg/WriteLkMotorMultiRoundPositionControlWithSpeedLimit messages.
/**
 * It calls
 * custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
void
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__Sequence__fini(custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__Sequence * array);

/// Create array of msg/WriteLkMotorMultiRoundPositionControlWithSpeedLimit messages.
/**
 * It allocates the memory for the array and calls
 * custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__Sequence *
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__Sequence__create(size_t size);

/// Destroy array of msg/WriteLkMotorMultiRoundPositionControlWithSpeedLimit messages.
/**
 * It calls
 * custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
void
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__Sequence__destroy(custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__Sequence * array);

/// Check for msg/WriteLkMotorMultiRoundPositionControlWithSpeedLimit message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
bool
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__Sequence__are_equal(const custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__Sequence * lhs, const custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__Sequence * rhs);

/// Copy an array of msg/WriteLkMotorMultiRoundPositionControlWithSpeedLimit messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msgs
bool
custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__Sequence__copy(
  const custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__Sequence * input,
  custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_MULTI_ROUND_POSITION_CONTROL_WITH_SPEED_LIMIT__FUNCTIONS_H_
