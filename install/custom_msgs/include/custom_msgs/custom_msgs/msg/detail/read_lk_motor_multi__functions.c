// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from custom_msgs:msg/ReadLkMotorMulti.idl
// generated code does not contain a copyright notice
#include "custom_msgs/msg/detail/read_lk_motor_multi__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
custom_msgs__msg__ReadLkMotorMulti__init(custom_msgs__msg__ReadLkMotorMulti * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    custom_msgs__msg__ReadLkMotorMulti__fini(msg);
    return false;
  }
  // motor1_online
  // motor1_current
  // motor1_speed
  // motor1_encoder
  // motor1_temperature
  // motor2_online
  // motor2_current
  // motor2_speed
  // motor2_encoder
  // motor2_temperature
  // motor3_online
  // motor3_current
  // motor3_speed
  // motor3_encoder
  // motor3_temperature
  // motor4_online
  // motor4_current
  // motor4_speed
  // motor4_encoder
  // motor4_temperature
  return true;
}

void
custom_msgs__msg__ReadLkMotorMulti__fini(custom_msgs__msg__ReadLkMotorMulti * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // motor1_online
  // motor1_current
  // motor1_speed
  // motor1_encoder
  // motor1_temperature
  // motor2_online
  // motor2_current
  // motor2_speed
  // motor2_encoder
  // motor2_temperature
  // motor3_online
  // motor3_current
  // motor3_speed
  // motor3_encoder
  // motor3_temperature
  // motor4_online
  // motor4_current
  // motor4_speed
  // motor4_encoder
  // motor4_temperature
}

bool
custom_msgs__msg__ReadLkMotorMulti__are_equal(const custom_msgs__msg__ReadLkMotorMulti * lhs, const custom_msgs__msg__ReadLkMotorMulti * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // motor1_online
  if (lhs->motor1_online != rhs->motor1_online) {
    return false;
  }
  // motor1_current
  if (lhs->motor1_current != rhs->motor1_current) {
    return false;
  }
  // motor1_speed
  if (lhs->motor1_speed != rhs->motor1_speed) {
    return false;
  }
  // motor1_encoder
  if (lhs->motor1_encoder != rhs->motor1_encoder) {
    return false;
  }
  // motor1_temperature
  if (lhs->motor1_temperature != rhs->motor1_temperature) {
    return false;
  }
  // motor2_online
  if (lhs->motor2_online != rhs->motor2_online) {
    return false;
  }
  // motor2_current
  if (lhs->motor2_current != rhs->motor2_current) {
    return false;
  }
  // motor2_speed
  if (lhs->motor2_speed != rhs->motor2_speed) {
    return false;
  }
  // motor2_encoder
  if (lhs->motor2_encoder != rhs->motor2_encoder) {
    return false;
  }
  // motor2_temperature
  if (lhs->motor2_temperature != rhs->motor2_temperature) {
    return false;
  }
  // motor3_online
  if (lhs->motor3_online != rhs->motor3_online) {
    return false;
  }
  // motor3_current
  if (lhs->motor3_current != rhs->motor3_current) {
    return false;
  }
  // motor3_speed
  if (lhs->motor3_speed != rhs->motor3_speed) {
    return false;
  }
  // motor3_encoder
  if (lhs->motor3_encoder != rhs->motor3_encoder) {
    return false;
  }
  // motor3_temperature
  if (lhs->motor3_temperature != rhs->motor3_temperature) {
    return false;
  }
  // motor4_online
  if (lhs->motor4_online != rhs->motor4_online) {
    return false;
  }
  // motor4_current
  if (lhs->motor4_current != rhs->motor4_current) {
    return false;
  }
  // motor4_speed
  if (lhs->motor4_speed != rhs->motor4_speed) {
    return false;
  }
  // motor4_encoder
  if (lhs->motor4_encoder != rhs->motor4_encoder) {
    return false;
  }
  // motor4_temperature
  if (lhs->motor4_temperature != rhs->motor4_temperature) {
    return false;
  }
  return true;
}

bool
custom_msgs__msg__ReadLkMotorMulti__copy(
  const custom_msgs__msg__ReadLkMotorMulti * input,
  custom_msgs__msg__ReadLkMotorMulti * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // motor1_online
  output->motor1_online = input->motor1_online;
  // motor1_current
  output->motor1_current = input->motor1_current;
  // motor1_speed
  output->motor1_speed = input->motor1_speed;
  // motor1_encoder
  output->motor1_encoder = input->motor1_encoder;
  // motor1_temperature
  output->motor1_temperature = input->motor1_temperature;
  // motor2_online
  output->motor2_online = input->motor2_online;
  // motor2_current
  output->motor2_current = input->motor2_current;
  // motor2_speed
  output->motor2_speed = input->motor2_speed;
  // motor2_encoder
  output->motor2_encoder = input->motor2_encoder;
  // motor2_temperature
  output->motor2_temperature = input->motor2_temperature;
  // motor3_online
  output->motor3_online = input->motor3_online;
  // motor3_current
  output->motor3_current = input->motor3_current;
  // motor3_speed
  output->motor3_speed = input->motor3_speed;
  // motor3_encoder
  output->motor3_encoder = input->motor3_encoder;
  // motor3_temperature
  output->motor3_temperature = input->motor3_temperature;
  // motor4_online
  output->motor4_online = input->motor4_online;
  // motor4_current
  output->motor4_current = input->motor4_current;
  // motor4_speed
  output->motor4_speed = input->motor4_speed;
  // motor4_encoder
  output->motor4_encoder = input->motor4_encoder;
  // motor4_temperature
  output->motor4_temperature = input->motor4_temperature;
  return true;
}

custom_msgs__msg__ReadLkMotorMulti *
custom_msgs__msg__ReadLkMotorMulti__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msgs__msg__ReadLkMotorMulti * msg = (custom_msgs__msg__ReadLkMotorMulti *)allocator.allocate(sizeof(custom_msgs__msg__ReadLkMotorMulti), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(custom_msgs__msg__ReadLkMotorMulti));
  bool success = custom_msgs__msg__ReadLkMotorMulti__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
custom_msgs__msg__ReadLkMotorMulti__destroy(custom_msgs__msg__ReadLkMotorMulti * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    custom_msgs__msg__ReadLkMotorMulti__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
custom_msgs__msg__ReadLkMotorMulti__Sequence__init(custom_msgs__msg__ReadLkMotorMulti__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msgs__msg__ReadLkMotorMulti * data = NULL;

  if (size) {
    data = (custom_msgs__msg__ReadLkMotorMulti *)allocator.zero_allocate(size, sizeof(custom_msgs__msg__ReadLkMotorMulti), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = custom_msgs__msg__ReadLkMotorMulti__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        custom_msgs__msg__ReadLkMotorMulti__fini(&data[i - 1]);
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
custom_msgs__msg__ReadLkMotorMulti__Sequence__fini(custom_msgs__msg__ReadLkMotorMulti__Sequence * array)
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
      custom_msgs__msg__ReadLkMotorMulti__fini(&array->data[i]);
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

custom_msgs__msg__ReadLkMotorMulti__Sequence *
custom_msgs__msg__ReadLkMotorMulti__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msgs__msg__ReadLkMotorMulti__Sequence * array = (custom_msgs__msg__ReadLkMotorMulti__Sequence *)allocator.allocate(sizeof(custom_msgs__msg__ReadLkMotorMulti__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = custom_msgs__msg__ReadLkMotorMulti__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
custom_msgs__msg__ReadLkMotorMulti__Sequence__destroy(custom_msgs__msg__ReadLkMotorMulti__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    custom_msgs__msg__ReadLkMotorMulti__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
custom_msgs__msg__ReadLkMotorMulti__Sequence__are_equal(const custom_msgs__msg__ReadLkMotorMulti__Sequence * lhs, const custom_msgs__msg__ReadLkMotorMulti__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!custom_msgs__msg__ReadLkMotorMulti__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
custom_msgs__msg__ReadLkMotorMulti__Sequence__copy(
  const custom_msgs__msg__ReadLkMotorMulti__Sequence * input,
  custom_msgs__msg__ReadLkMotorMulti__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(custom_msgs__msg__ReadLkMotorMulti);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    custom_msgs__msg__ReadLkMotorMulti * data =
      (custom_msgs__msg__ReadLkMotorMulti *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!custom_msgs__msg__ReadLkMotorMulti__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          custom_msgs__msg__ReadLkMotorMulti__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!custom_msgs__msg__ReadLkMotorMulti__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
