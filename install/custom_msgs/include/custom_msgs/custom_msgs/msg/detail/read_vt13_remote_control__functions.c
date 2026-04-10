// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from custom_msgs:msg/ReadVT13RemoteControl.idl
// generated code does not contain a copyright notice
#include "custom_msgs/msg/detail/read_vt13_remote_control__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
custom_msgs__msg__ReadVT13RemoteControl__init(custom_msgs__msg__ReadVT13RemoteControl * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    custom_msgs__msg__ReadVT13RemoteControl__fini(msg);
    return false;
  }
  // online
  // right_joystick_x
  // right_joystick_y
  // left_joystick_x
  // left_joystick_y
  // gear_switching
  // pause_button
  // left_custom_button
  // right_custom_button
  // thumb_wheel
  // trigger
  // mouse_x_axis
  // mouse_y_axis
  // mouse_wheel
  // mouse_lb
  // mouse_rb
  // mouse_mb
  // key_w
  // key_s
  // key_a
  // key_d
  // key_shift
  // key_ctrl
  // key_q
  // key_e
  // key_r
  // key_f
  // key_g
  // key_z
  // key_x
  // key_c
  // key_v
  // key_b
  return true;
}

void
custom_msgs__msg__ReadVT13RemoteControl__fini(custom_msgs__msg__ReadVT13RemoteControl * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // online
  // right_joystick_x
  // right_joystick_y
  // left_joystick_x
  // left_joystick_y
  // gear_switching
  // pause_button
  // left_custom_button
  // right_custom_button
  // thumb_wheel
  // trigger
  // mouse_x_axis
  // mouse_y_axis
  // mouse_wheel
  // mouse_lb
  // mouse_rb
  // mouse_mb
  // key_w
  // key_s
  // key_a
  // key_d
  // key_shift
  // key_ctrl
  // key_q
  // key_e
  // key_r
  // key_f
  // key_g
  // key_z
  // key_x
  // key_c
  // key_v
  // key_b
}

bool
custom_msgs__msg__ReadVT13RemoteControl__are_equal(const custom_msgs__msg__ReadVT13RemoteControl * lhs, const custom_msgs__msg__ReadVT13RemoteControl * rhs)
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
  // right_joystick_x
  if (lhs->right_joystick_x != rhs->right_joystick_x) {
    return false;
  }
  // right_joystick_y
  if (lhs->right_joystick_y != rhs->right_joystick_y) {
    return false;
  }
  // left_joystick_x
  if (lhs->left_joystick_x != rhs->left_joystick_x) {
    return false;
  }
  // left_joystick_y
  if (lhs->left_joystick_y != rhs->left_joystick_y) {
    return false;
  }
  // gear_switching
  if (lhs->gear_switching != rhs->gear_switching) {
    return false;
  }
  // pause_button
  if (lhs->pause_button != rhs->pause_button) {
    return false;
  }
  // left_custom_button
  if (lhs->left_custom_button != rhs->left_custom_button) {
    return false;
  }
  // right_custom_button
  if (lhs->right_custom_button != rhs->right_custom_button) {
    return false;
  }
  // thumb_wheel
  if (lhs->thumb_wheel != rhs->thumb_wheel) {
    return false;
  }
  // trigger
  if (lhs->trigger != rhs->trigger) {
    return false;
  }
  // mouse_x_axis
  if (lhs->mouse_x_axis != rhs->mouse_x_axis) {
    return false;
  }
  // mouse_y_axis
  if (lhs->mouse_y_axis != rhs->mouse_y_axis) {
    return false;
  }
  // mouse_wheel
  if (lhs->mouse_wheel != rhs->mouse_wheel) {
    return false;
  }
  // mouse_lb
  if (lhs->mouse_lb != rhs->mouse_lb) {
    return false;
  }
  // mouse_rb
  if (lhs->mouse_rb != rhs->mouse_rb) {
    return false;
  }
  // mouse_mb
  if (lhs->mouse_mb != rhs->mouse_mb) {
    return false;
  }
  // key_w
  if (lhs->key_w != rhs->key_w) {
    return false;
  }
  // key_s
  if (lhs->key_s != rhs->key_s) {
    return false;
  }
  // key_a
  if (lhs->key_a != rhs->key_a) {
    return false;
  }
  // key_d
  if (lhs->key_d != rhs->key_d) {
    return false;
  }
  // key_shift
  if (lhs->key_shift != rhs->key_shift) {
    return false;
  }
  // key_ctrl
  if (lhs->key_ctrl != rhs->key_ctrl) {
    return false;
  }
  // key_q
  if (lhs->key_q != rhs->key_q) {
    return false;
  }
  // key_e
  if (lhs->key_e != rhs->key_e) {
    return false;
  }
  // key_r
  if (lhs->key_r != rhs->key_r) {
    return false;
  }
  // key_f
  if (lhs->key_f != rhs->key_f) {
    return false;
  }
  // key_g
  if (lhs->key_g != rhs->key_g) {
    return false;
  }
  // key_z
  if (lhs->key_z != rhs->key_z) {
    return false;
  }
  // key_x
  if (lhs->key_x != rhs->key_x) {
    return false;
  }
  // key_c
  if (lhs->key_c != rhs->key_c) {
    return false;
  }
  // key_v
  if (lhs->key_v != rhs->key_v) {
    return false;
  }
  // key_b
  if (lhs->key_b != rhs->key_b) {
    return false;
  }
  return true;
}

bool
custom_msgs__msg__ReadVT13RemoteControl__copy(
  const custom_msgs__msg__ReadVT13RemoteControl * input,
  custom_msgs__msg__ReadVT13RemoteControl * output)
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
  // right_joystick_x
  output->right_joystick_x = input->right_joystick_x;
  // right_joystick_y
  output->right_joystick_y = input->right_joystick_y;
  // left_joystick_x
  output->left_joystick_x = input->left_joystick_x;
  // left_joystick_y
  output->left_joystick_y = input->left_joystick_y;
  // gear_switching
  output->gear_switching = input->gear_switching;
  // pause_button
  output->pause_button = input->pause_button;
  // left_custom_button
  output->left_custom_button = input->left_custom_button;
  // right_custom_button
  output->right_custom_button = input->right_custom_button;
  // thumb_wheel
  output->thumb_wheel = input->thumb_wheel;
  // trigger
  output->trigger = input->trigger;
  // mouse_x_axis
  output->mouse_x_axis = input->mouse_x_axis;
  // mouse_y_axis
  output->mouse_y_axis = input->mouse_y_axis;
  // mouse_wheel
  output->mouse_wheel = input->mouse_wheel;
  // mouse_lb
  output->mouse_lb = input->mouse_lb;
  // mouse_rb
  output->mouse_rb = input->mouse_rb;
  // mouse_mb
  output->mouse_mb = input->mouse_mb;
  // key_w
  output->key_w = input->key_w;
  // key_s
  output->key_s = input->key_s;
  // key_a
  output->key_a = input->key_a;
  // key_d
  output->key_d = input->key_d;
  // key_shift
  output->key_shift = input->key_shift;
  // key_ctrl
  output->key_ctrl = input->key_ctrl;
  // key_q
  output->key_q = input->key_q;
  // key_e
  output->key_e = input->key_e;
  // key_r
  output->key_r = input->key_r;
  // key_f
  output->key_f = input->key_f;
  // key_g
  output->key_g = input->key_g;
  // key_z
  output->key_z = input->key_z;
  // key_x
  output->key_x = input->key_x;
  // key_c
  output->key_c = input->key_c;
  // key_v
  output->key_v = input->key_v;
  // key_b
  output->key_b = input->key_b;
  return true;
}

custom_msgs__msg__ReadVT13RemoteControl *
custom_msgs__msg__ReadVT13RemoteControl__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msgs__msg__ReadVT13RemoteControl * msg = (custom_msgs__msg__ReadVT13RemoteControl *)allocator.allocate(sizeof(custom_msgs__msg__ReadVT13RemoteControl), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(custom_msgs__msg__ReadVT13RemoteControl));
  bool success = custom_msgs__msg__ReadVT13RemoteControl__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
custom_msgs__msg__ReadVT13RemoteControl__destroy(custom_msgs__msg__ReadVT13RemoteControl * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    custom_msgs__msg__ReadVT13RemoteControl__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
custom_msgs__msg__ReadVT13RemoteControl__Sequence__init(custom_msgs__msg__ReadVT13RemoteControl__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msgs__msg__ReadVT13RemoteControl * data = NULL;

  if (size) {
    data = (custom_msgs__msg__ReadVT13RemoteControl *)allocator.zero_allocate(size, sizeof(custom_msgs__msg__ReadVT13RemoteControl), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = custom_msgs__msg__ReadVT13RemoteControl__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        custom_msgs__msg__ReadVT13RemoteControl__fini(&data[i - 1]);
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
custom_msgs__msg__ReadVT13RemoteControl__Sequence__fini(custom_msgs__msg__ReadVT13RemoteControl__Sequence * array)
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
      custom_msgs__msg__ReadVT13RemoteControl__fini(&array->data[i]);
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

custom_msgs__msg__ReadVT13RemoteControl__Sequence *
custom_msgs__msg__ReadVT13RemoteControl__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msgs__msg__ReadVT13RemoteControl__Sequence * array = (custom_msgs__msg__ReadVT13RemoteControl__Sequence *)allocator.allocate(sizeof(custom_msgs__msg__ReadVT13RemoteControl__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = custom_msgs__msg__ReadVT13RemoteControl__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
custom_msgs__msg__ReadVT13RemoteControl__Sequence__destroy(custom_msgs__msg__ReadVT13RemoteControl__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    custom_msgs__msg__ReadVT13RemoteControl__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
custom_msgs__msg__ReadVT13RemoteControl__Sequence__are_equal(const custom_msgs__msg__ReadVT13RemoteControl__Sequence * lhs, const custom_msgs__msg__ReadVT13RemoteControl__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!custom_msgs__msg__ReadVT13RemoteControl__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
custom_msgs__msg__ReadVT13RemoteControl__Sequence__copy(
  const custom_msgs__msg__ReadVT13RemoteControl__Sequence * input,
  custom_msgs__msg__ReadVT13RemoteControl__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(custom_msgs__msg__ReadVT13RemoteControl);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    custom_msgs__msg__ReadVT13RemoteControl * data =
      (custom_msgs__msg__ReadVT13RemoteControl *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!custom_msgs__msg__ReadVT13RemoteControl__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          custom_msgs__msg__ReadVT13RemoteControl__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!custom_msgs__msg__ReadVT13RemoteControl__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
