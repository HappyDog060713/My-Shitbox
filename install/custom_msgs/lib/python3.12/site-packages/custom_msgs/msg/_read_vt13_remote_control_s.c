// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from custom_msgs:msg/ReadVT13RemoteControl.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "custom_msgs/msg/detail/read_vt13_remote_control__struct.h"
#include "custom_msgs/msg/detail/read_vt13_remote_control__functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool std_msgs__msg__header__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * std_msgs__msg__header__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool custom_msgs__msg__read_vt13_remote_control__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[64];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("custom_msgs.msg._read_vt13_remote_control.ReadVT13RemoteControl", full_classname_dest, 63) == 0);
  }
  custom_msgs__msg__ReadVT13RemoteControl * ros_message = _ros_message;
  {  // header
    PyObject * field = PyObject_GetAttrString(_pymsg, "header");
    if (!field) {
      return false;
    }
    if (!std_msgs__msg__header__convert_from_py(field, &ros_message->header)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // online
    PyObject * field = PyObject_GetAttrString(_pymsg, "online");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->online = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // right_joystick_x
    PyObject * field = PyObject_GetAttrString(_pymsg, "right_joystick_x");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->right_joystick_x = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // right_joystick_y
    PyObject * field = PyObject_GetAttrString(_pymsg, "right_joystick_y");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->right_joystick_y = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // left_joystick_x
    PyObject * field = PyObject_GetAttrString(_pymsg, "left_joystick_x");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->left_joystick_x = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // left_joystick_y
    PyObject * field = PyObject_GetAttrString(_pymsg, "left_joystick_y");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->left_joystick_y = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // gear_switching
    PyObject * field = PyObject_GetAttrString(_pymsg, "gear_switching");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->gear_switching = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // pause_button
    PyObject * field = PyObject_GetAttrString(_pymsg, "pause_button");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->pause_button = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // left_custom_button
    PyObject * field = PyObject_GetAttrString(_pymsg, "left_custom_button");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->left_custom_button = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // right_custom_button
    PyObject * field = PyObject_GetAttrString(_pymsg, "right_custom_button");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->right_custom_button = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // thumb_wheel
    PyObject * field = PyObject_GetAttrString(_pymsg, "thumb_wheel");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->thumb_wheel = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // trigger
    PyObject * field = PyObject_GetAttrString(_pymsg, "trigger");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->trigger = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // mouse_x_axis
    PyObject * field = PyObject_GetAttrString(_pymsg, "mouse_x_axis");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->mouse_x_axis = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // mouse_y_axis
    PyObject * field = PyObject_GetAttrString(_pymsg, "mouse_y_axis");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->mouse_y_axis = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // mouse_wheel
    PyObject * field = PyObject_GetAttrString(_pymsg, "mouse_wheel");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->mouse_wheel = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // mouse_lb
    PyObject * field = PyObject_GetAttrString(_pymsg, "mouse_lb");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->mouse_lb = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // mouse_rb
    PyObject * field = PyObject_GetAttrString(_pymsg, "mouse_rb");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->mouse_rb = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // mouse_mb
    PyObject * field = PyObject_GetAttrString(_pymsg, "mouse_mb");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->mouse_mb = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // key_w
    PyObject * field = PyObject_GetAttrString(_pymsg, "key_w");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->key_w = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // key_s
    PyObject * field = PyObject_GetAttrString(_pymsg, "key_s");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->key_s = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // key_a
    PyObject * field = PyObject_GetAttrString(_pymsg, "key_a");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->key_a = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // key_d
    PyObject * field = PyObject_GetAttrString(_pymsg, "key_d");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->key_d = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // key_shift
    PyObject * field = PyObject_GetAttrString(_pymsg, "key_shift");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->key_shift = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // key_ctrl
    PyObject * field = PyObject_GetAttrString(_pymsg, "key_ctrl");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->key_ctrl = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // key_q
    PyObject * field = PyObject_GetAttrString(_pymsg, "key_q");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->key_q = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // key_e
    PyObject * field = PyObject_GetAttrString(_pymsg, "key_e");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->key_e = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // key_r
    PyObject * field = PyObject_GetAttrString(_pymsg, "key_r");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->key_r = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // key_f
    PyObject * field = PyObject_GetAttrString(_pymsg, "key_f");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->key_f = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // key_g
    PyObject * field = PyObject_GetAttrString(_pymsg, "key_g");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->key_g = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // key_z
    PyObject * field = PyObject_GetAttrString(_pymsg, "key_z");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->key_z = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // key_x
    PyObject * field = PyObject_GetAttrString(_pymsg, "key_x");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->key_x = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // key_c
    PyObject * field = PyObject_GetAttrString(_pymsg, "key_c");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->key_c = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // key_v
    PyObject * field = PyObject_GetAttrString(_pymsg, "key_v");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->key_v = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // key_b
    PyObject * field = PyObject_GetAttrString(_pymsg, "key_b");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->key_b = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * custom_msgs__msg__read_vt13_remote_control__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of ReadVT13RemoteControl */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("custom_msgs.msg._read_vt13_remote_control");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "ReadVT13RemoteControl");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  custom_msgs__msg__ReadVT13RemoteControl * ros_message = (custom_msgs__msg__ReadVT13RemoteControl *)raw_ros_message;
  {  // header
    PyObject * field = NULL;
    field = std_msgs__msg__header__convert_to_py(&ros_message->header);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "header", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // online
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->online);
    {
      int rc = PyObject_SetAttrString(_pymessage, "online", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // right_joystick_x
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->right_joystick_x);
    {
      int rc = PyObject_SetAttrString(_pymessage, "right_joystick_x", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // right_joystick_y
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->right_joystick_y);
    {
      int rc = PyObject_SetAttrString(_pymessage, "right_joystick_y", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // left_joystick_x
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->left_joystick_x);
    {
      int rc = PyObject_SetAttrString(_pymessage, "left_joystick_x", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // left_joystick_y
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->left_joystick_y);
    {
      int rc = PyObject_SetAttrString(_pymessage, "left_joystick_y", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // gear_switching
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->gear_switching);
    {
      int rc = PyObject_SetAttrString(_pymessage, "gear_switching", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // pause_button
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->pause_button);
    {
      int rc = PyObject_SetAttrString(_pymessage, "pause_button", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // left_custom_button
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->left_custom_button);
    {
      int rc = PyObject_SetAttrString(_pymessage, "left_custom_button", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // right_custom_button
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->right_custom_button);
    {
      int rc = PyObject_SetAttrString(_pymessage, "right_custom_button", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // thumb_wheel
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->thumb_wheel);
    {
      int rc = PyObject_SetAttrString(_pymessage, "thumb_wheel", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // trigger
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->trigger);
    {
      int rc = PyObject_SetAttrString(_pymessage, "trigger", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // mouse_x_axis
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->mouse_x_axis);
    {
      int rc = PyObject_SetAttrString(_pymessage, "mouse_x_axis", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // mouse_y_axis
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->mouse_y_axis);
    {
      int rc = PyObject_SetAttrString(_pymessage, "mouse_y_axis", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // mouse_wheel
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->mouse_wheel);
    {
      int rc = PyObject_SetAttrString(_pymessage, "mouse_wheel", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // mouse_lb
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->mouse_lb);
    {
      int rc = PyObject_SetAttrString(_pymessage, "mouse_lb", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // mouse_rb
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->mouse_rb);
    {
      int rc = PyObject_SetAttrString(_pymessage, "mouse_rb", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // mouse_mb
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->mouse_mb);
    {
      int rc = PyObject_SetAttrString(_pymessage, "mouse_mb", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // key_w
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->key_w);
    {
      int rc = PyObject_SetAttrString(_pymessage, "key_w", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // key_s
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->key_s);
    {
      int rc = PyObject_SetAttrString(_pymessage, "key_s", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // key_a
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->key_a);
    {
      int rc = PyObject_SetAttrString(_pymessage, "key_a", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // key_d
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->key_d);
    {
      int rc = PyObject_SetAttrString(_pymessage, "key_d", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // key_shift
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->key_shift);
    {
      int rc = PyObject_SetAttrString(_pymessage, "key_shift", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // key_ctrl
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->key_ctrl);
    {
      int rc = PyObject_SetAttrString(_pymessage, "key_ctrl", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // key_q
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->key_q);
    {
      int rc = PyObject_SetAttrString(_pymessage, "key_q", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // key_e
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->key_e);
    {
      int rc = PyObject_SetAttrString(_pymessage, "key_e", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // key_r
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->key_r);
    {
      int rc = PyObject_SetAttrString(_pymessage, "key_r", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // key_f
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->key_f);
    {
      int rc = PyObject_SetAttrString(_pymessage, "key_f", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // key_g
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->key_g);
    {
      int rc = PyObject_SetAttrString(_pymessage, "key_g", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // key_z
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->key_z);
    {
      int rc = PyObject_SetAttrString(_pymessage, "key_z", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // key_x
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->key_x);
    {
      int rc = PyObject_SetAttrString(_pymessage, "key_x", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // key_c
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->key_c);
    {
      int rc = PyObject_SetAttrString(_pymessage, "key_c", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // key_v
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->key_v);
    {
      int rc = PyObject_SetAttrString(_pymessage, "key_v", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // key_b
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->key_b);
    {
      int rc = PyObject_SetAttrString(_pymessage, "key_b", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
