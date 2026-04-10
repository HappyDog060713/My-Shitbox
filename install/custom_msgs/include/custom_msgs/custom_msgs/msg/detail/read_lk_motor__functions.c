// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from custom_msgs:msg/ReadLkMotor.idl
// generated code does not contain a copyright notice
#include "custom_msgs/msg/detail/read_lk_motor__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
custom_msgs__msg__ReadLkMotor__init(custom_msgs__msg__ReadLkMotor * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    custom_msgs__msg__ReadLkMotor__fini(msg);
    return false;
  }
  // online
  // enabled
  // current
  // speed
  // encoder
  // temperature
  return true;
}

void
custom_msgs__msg__ReadLkMotor__fini(custom_msgs__msg__ReadLkMotor * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // online
  // enabled
  // current
  // speed
  // encoder
  // temperature
}

bool
custom_msgs__msg__ReadLkMotor__are_equal(const custom_msgs__msg__ReadLkMotor * lhs, const custom_msgs__msg__ReadLkMotor * rhs)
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
  // online
  if (lhs->online != rhs->online) {
    return false;
  }
  // enabled
  if (lhs->enabled != rhs->enabled) {
    return false;
  }
  // current
  if (lhs->current != rhs->current) {
    return false;
  }
  // speed
  if (lhs->speed != rhs->speed) {
    return false;
  }
  // encoder
  if (lhs->encoder != rhs->encoder) {
    return false;
  }
  // temperature
  if (lhs->temperature != rhs->temperature) {
    return false;
  }
  return true;
}

bool
custom_msgs__msg__ReadLkMotor__copy(
  const custom_msgs__msg__ReadLkMotor * input,
  custom_msgs__msg__ReadLkMotor * output)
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
  // online
  output->online = input->online;
  // enabled
  output->enabled = input->enabled;
  // current
  output->current = input->current;
  // speed
  output->speed = input->speed;
  // encoder
  output->encoder = input->encoder;
  // temperature
  output->temperature = input->temperature;
  return true;
}

custom_msgs__msg__ReadLkMotor *
custom_msgs__msg__ReadLkMotor__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msgs__msg__ReadLkMotor * msg = (custom_msgs__msg__ReadLkMotor *)allocator.allocate(sizeof(custom_msgs__msg__ReadLkMotor), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(custom_msgs__msg__ReadLkMotor));
  bool success = custom_msgs__msg__ReadLkMotor__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
custom_msgs__msg__ReadLkMotor__destroy(custom_msgs__msg__ReadLkMotor * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    custom_msgs__msg__ReadLkMotor__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
custom_msgs__msg__ReadLkMotor__Sequence__init(custom_msgs__msg__ReadLkMotor__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msgs__msg__ReadLkMotor * data = NULL;

  if (size) {
    data = (custom_msgs__msg__ReadLkMotor *)allocator.zero_allocate(size, sizeof(custom_msgs__msg__ReadLkMotor), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = custom_msgs__msg__ReadLkMotor__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        custom_msgs__msg__ReadLkMotor__fini(&data[i - 1]);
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
custom_msgs__msg__ReadLkMotor__Sequence__fini(custom_msgs__msg__ReadLkMotor__Sequence * array)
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
      custom_msgs__msg__ReadLkMotor__fini(&array->data[i]);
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

custom_msgs__msg__ReadLkMotor__Sequence *
custom_msgs__msg__ReadLkMotor__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msgs__msg__ReadLkMotor__Sequence * array = (custom_msgs__msg__ReadLkMotor__Sequence *)allocator.allocate(sizeof(custom_msgs__msg__ReadLkMotor__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = custom_msgs__msg__ReadLkMotor__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
custom_msgs__msg__ReadLkMotor__Sequence__destroy(custom_msgs__msg__ReadLkMotor__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    custom_msgs__msg__ReadLkMotor__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
custom_msgs__msg__ReadLkMotor__Sequence__are_equal(const custom_msgs__msg__ReadLkMotor__Sequence * lhs, const custom_msgs__msg__ReadLkMotor__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!custom_msgs__msg__ReadLkMotor__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
custom_msgs__msg__ReadLkMotor__Sequence__copy(
  const custom_msgs__msg__ReadLkMotor__Sequence * input,
  custom_msgs__msg__ReadLkMotor__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(custom_msgs__msg__ReadLkMotor);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    custom_msgs__msg__ReadLkMotor * data =
      (custom_msgs__msg__ReadLkMotor *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!custom_msgs__msg__ReadLkMotor__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          custom_msgs__msg__ReadLkMotor__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!custom_msgs__msg__ReadLkMotor__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
