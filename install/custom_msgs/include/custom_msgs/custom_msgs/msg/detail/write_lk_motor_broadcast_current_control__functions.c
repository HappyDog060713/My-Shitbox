// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from custom_msgs:msg/WriteLkMotorBroadcastCurrentControl.idl
// generated code does not contain a copyright notice
#include "custom_msgs/msg/detail/write_lk_motor_broadcast_current_control__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__init(custom_msgs__msg__WriteLkMotorBroadcastCurrentControl * msg)
{
  if (!msg) {
    return false;
  }
  // motor1_cmd
  // motor2_cmd
  // motor3_cmd
  // motor4_cmd
  return true;
}

void
custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__fini(custom_msgs__msg__WriteLkMotorBroadcastCurrentControl * msg)
{
  if (!msg) {
    return;
  }
  // motor1_cmd
  // motor2_cmd
  // motor3_cmd
  // motor4_cmd
}

bool
custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__are_equal(const custom_msgs__msg__WriteLkMotorBroadcastCurrentControl * lhs, const custom_msgs__msg__WriteLkMotorBroadcastCurrentControl * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // motor1_cmd
  if (lhs->motor1_cmd != rhs->motor1_cmd) {
    return false;
  }
  // motor2_cmd
  if (lhs->motor2_cmd != rhs->motor2_cmd) {
    return false;
  }
  // motor3_cmd
  if (lhs->motor3_cmd != rhs->motor3_cmd) {
    return false;
  }
  // motor4_cmd
  if (lhs->motor4_cmd != rhs->motor4_cmd) {
    return false;
  }
  return true;
}

bool
custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__copy(
  const custom_msgs__msg__WriteLkMotorBroadcastCurrentControl * input,
  custom_msgs__msg__WriteLkMotorBroadcastCurrentControl * output)
{
  if (!input || !output) {
    return false;
  }
  // motor1_cmd
  output->motor1_cmd = input->motor1_cmd;
  // motor2_cmd
  output->motor2_cmd = input->motor2_cmd;
  // motor3_cmd
  output->motor3_cmd = input->motor3_cmd;
  // motor4_cmd
  output->motor4_cmd = input->motor4_cmd;
  return true;
}

custom_msgs__msg__WriteLkMotorBroadcastCurrentControl *
custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msgs__msg__WriteLkMotorBroadcastCurrentControl * msg = (custom_msgs__msg__WriteLkMotorBroadcastCurrentControl *)allocator.allocate(sizeof(custom_msgs__msg__WriteLkMotorBroadcastCurrentControl), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(custom_msgs__msg__WriteLkMotorBroadcastCurrentControl));
  bool success = custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__destroy(custom_msgs__msg__WriteLkMotorBroadcastCurrentControl * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence__init(custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msgs__msg__WriteLkMotorBroadcastCurrentControl * data = NULL;

  if (size) {
    data = (custom_msgs__msg__WriteLkMotorBroadcastCurrentControl *)allocator.zero_allocate(size, sizeof(custom_msgs__msg__WriteLkMotorBroadcastCurrentControl), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__fini(&data[i - 1]);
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
custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence__fini(custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence * array)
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
      custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__fini(&array->data[i]);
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

custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence *
custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence * array = (custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence *)allocator.allocate(sizeof(custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence__destroy(custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence__are_equal(const custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence * lhs, const custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence__copy(
  const custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence * input,
  custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(custom_msgs__msg__WriteLkMotorBroadcastCurrentControl);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    custom_msgs__msg__WriteLkMotorBroadcastCurrentControl * data =
      (custom_msgs__msg__WriteLkMotorBroadcastCurrentControl *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
