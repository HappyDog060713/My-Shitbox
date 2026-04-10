// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from custom_msgs:msg/WriteLkMotorSingleRoundPositionControlWithSpeedLimit.idl
// generated code does not contain a copyright notice
#include "custom_msgs/msg/detail/write_lk_motor_single_round_position_control_with_speed_limit__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__init(custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit * msg)
{
  if (!msg) {
    return false;
  }
  // enable
  // direction
  // speed_limit
  // angle
  return true;
}

void
custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__fini(custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit * msg)
{
  if (!msg) {
    return;
  }
  // enable
  // direction
  // speed_limit
  // angle
}

bool
custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__are_equal(const custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit * lhs, const custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // enable
  if (lhs->enable != rhs->enable) {
    return false;
  }
  // direction
  if (lhs->direction != rhs->direction) {
    return false;
  }
  // speed_limit
  if (lhs->speed_limit != rhs->speed_limit) {
    return false;
  }
  // angle
  if (lhs->angle != rhs->angle) {
    return false;
  }
  return true;
}

bool
custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__copy(
  const custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit * input,
  custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit * output)
{
  if (!input || !output) {
    return false;
  }
  // enable
  output->enable = input->enable;
  // direction
  output->direction = input->direction;
  // speed_limit
  output->speed_limit = input->speed_limit;
  // angle
  output->angle = input->angle;
  return true;
}

custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit *
custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit * msg = (custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit *)allocator.allocate(sizeof(custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit));
  bool success = custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__destroy(custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__Sequence__init(custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit * data = NULL;

  if (size) {
    data = (custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit *)allocator.zero_allocate(size, sizeof(custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__Sequence__fini(custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__Sequence *
custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__Sequence * array = (custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__Sequence *)allocator.allocate(sizeof(custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__Sequence__destroy(custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__Sequence__are_equal(const custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__Sequence * lhs, const custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__Sequence__copy(
  const custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__Sequence * input,
  custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit * data =
      (custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
