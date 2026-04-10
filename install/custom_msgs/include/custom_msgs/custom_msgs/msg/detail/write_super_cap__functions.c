// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from custom_msgs:msg/WriteSuperCap.idl
// generated code does not contain a copyright notice
#include "custom_msgs/msg/detail/write_super_cap__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
custom_msgs__msg__WriteSuperCap__init(custom_msgs__msg__WriteSuperCap * msg)
{
  if (!msg) {
    return false;
  }
  // cap_enable
  // do_charge
  // max_charge_power
  // allow_charge_power
  return true;
}

void
custom_msgs__msg__WriteSuperCap__fini(custom_msgs__msg__WriteSuperCap * msg)
{
  if (!msg) {
    return;
  }
  // cap_enable
  // do_charge
  // max_charge_power
  // allow_charge_power
}

bool
custom_msgs__msg__WriteSuperCap__are_equal(const custom_msgs__msg__WriteSuperCap * lhs, const custom_msgs__msg__WriteSuperCap * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // cap_enable
  if (lhs->cap_enable != rhs->cap_enable) {
    return false;
  }
  // do_charge
  if (lhs->do_charge != rhs->do_charge) {
    return false;
  }
  // max_charge_power
  if (lhs->max_charge_power != rhs->max_charge_power) {
    return false;
  }
  // allow_charge_power
  if (lhs->allow_charge_power != rhs->allow_charge_power) {
    return false;
  }
  return true;
}

bool
custom_msgs__msg__WriteSuperCap__copy(
  const custom_msgs__msg__WriteSuperCap * input,
  custom_msgs__msg__WriteSuperCap * output)
{
  if (!input || !output) {
    return false;
  }
  // cap_enable
  output->cap_enable = input->cap_enable;
  // do_charge
  output->do_charge = input->do_charge;
  // max_charge_power
  output->max_charge_power = input->max_charge_power;
  // allow_charge_power
  output->allow_charge_power = input->allow_charge_power;
  return true;
}

custom_msgs__msg__WriteSuperCap *
custom_msgs__msg__WriteSuperCap__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msgs__msg__WriteSuperCap * msg = (custom_msgs__msg__WriteSuperCap *)allocator.allocate(sizeof(custom_msgs__msg__WriteSuperCap), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(custom_msgs__msg__WriteSuperCap));
  bool success = custom_msgs__msg__WriteSuperCap__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
custom_msgs__msg__WriteSuperCap__destroy(custom_msgs__msg__WriteSuperCap * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    custom_msgs__msg__WriteSuperCap__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
custom_msgs__msg__WriteSuperCap__Sequence__init(custom_msgs__msg__WriteSuperCap__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msgs__msg__WriteSuperCap * data = NULL;

  if (size) {
    data = (custom_msgs__msg__WriteSuperCap *)allocator.zero_allocate(size, sizeof(custom_msgs__msg__WriteSuperCap), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = custom_msgs__msg__WriteSuperCap__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        custom_msgs__msg__WriteSuperCap__fini(&data[i - 1]);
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
custom_msgs__msg__WriteSuperCap__Sequence__fini(custom_msgs__msg__WriteSuperCap__Sequence * array)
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
      custom_msgs__msg__WriteSuperCap__fini(&array->data[i]);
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

custom_msgs__msg__WriteSuperCap__Sequence *
custom_msgs__msg__WriteSuperCap__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msgs__msg__WriteSuperCap__Sequence * array = (custom_msgs__msg__WriteSuperCap__Sequence *)allocator.allocate(sizeof(custom_msgs__msg__WriteSuperCap__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = custom_msgs__msg__WriteSuperCap__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
custom_msgs__msg__WriteSuperCap__Sequence__destroy(custom_msgs__msg__WriteSuperCap__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    custom_msgs__msg__WriteSuperCap__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
custom_msgs__msg__WriteSuperCap__Sequence__are_equal(const custom_msgs__msg__WriteSuperCap__Sequence * lhs, const custom_msgs__msg__WriteSuperCap__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!custom_msgs__msg__WriteSuperCap__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
custom_msgs__msg__WriteSuperCap__Sequence__copy(
  const custom_msgs__msg__WriteSuperCap__Sequence * input,
  custom_msgs__msg__WriteSuperCap__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(custom_msgs__msg__WriteSuperCap);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    custom_msgs__msg__WriteSuperCap * data =
      (custom_msgs__msg__WriteSuperCap *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!custom_msgs__msg__WriteSuperCap__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          custom_msgs__msg__WriteSuperCap__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!custom_msgs__msg__WriteSuperCap__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
