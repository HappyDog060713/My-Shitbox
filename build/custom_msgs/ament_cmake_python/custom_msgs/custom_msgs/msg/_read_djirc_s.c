// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from custom_msgs:msg/ReadDJIRC.idl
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
#include "custom_msgs/msg/detail/read_djirc__struct.h"
#include "custom_msgs/msg/detail/read_djirc__functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool std_msgs__msg__header__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * std_msgs__msg__header__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool custom_msgs__msg__read_djirc__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[38];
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
    assert(strncmp("custom_msgs.msg._read_djirc.ReadDJIRC", full_classname_dest, 37) == 0);
  }
  custom_msgs__msg__ReadDJIRC * ros_message = _ros_message;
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
  {  // left_x
    PyObject * field = PyObject_GetAttrString(_pymsg, "left_x");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->left_x = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // left_y
    PyObject * field = PyObject_GetAttrString(_pymsg, "left_y");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->left_y = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // right_x
    PyObject * field = PyObject_GetAttrString(_pymsg, "right_x");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->right_x = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // right_y
    PyObject * field = PyObject_GetAttrString(_pymsg, "right_y");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->right_y = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // dial
    PyObject * field = PyObject_GetAttrString(_pymsg, "dial");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->dial = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // left_switch
    PyObject * field = PyObject_GetAttrString(_pymsg, "left_switch");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->left_switch = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // right_switch
    PyObject * field = PyObject_GetAttrString(_pymsg, "right_switch");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->right_switch = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // w
    PyObject * field = PyObject_GetAttrString(_pymsg, "w");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->w = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // s
    PyObject * field = PyObject_GetAttrString(_pymsg, "s");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->s = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // a
    PyObject * field = PyObject_GetAttrString(_pymsg, "a");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->a = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // d
    PyObject * field = PyObject_GetAttrString(_pymsg, "d");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->d = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // q
    PyObject * field = PyObject_GetAttrString(_pymsg, "q");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->q = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // e
    PyObject * field = PyObject_GetAttrString(_pymsg, "e");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->e = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // r
    PyObject * field = PyObject_GetAttrString(_pymsg, "r");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->r = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // f
    PyObject * field = PyObject_GetAttrString(_pymsg, "f");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->f = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // g
    PyObject * field = PyObject_GetAttrString(_pymsg, "g");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->g = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // z
    PyObject * field = PyObject_GetAttrString(_pymsg, "z");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->z = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // x
    PyObject * field = PyObject_GetAttrString(_pymsg, "x");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->x = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // c
    PyObject * field = PyObject_GetAttrString(_pymsg, "c");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->c = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // v
    PyObject * field = PyObject_GetAttrString(_pymsg, "v");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->v = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // b
    PyObject * field = PyObject_GetAttrString(_pymsg, "b");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->b = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // shift
    PyObject * field = PyObject_GetAttrString(_pymsg, "shift");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->shift = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // ctrl
    PyObject * field = PyObject_GetAttrString(_pymsg, "ctrl");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->ctrl = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // mouse_x
    PyObject * field = PyObject_GetAttrString(_pymsg, "mouse_x");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->mouse_x = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // mouse_y
    PyObject * field = PyObject_GetAttrString(_pymsg, "mouse_y");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->mouse_y = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // mouse_left_clicked
    PyObject * field = PyObject_GetAttrString(_pymsg, "mouse_left_clicked");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->mouse_left_clicked = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // mouse_right_clicked
    PyObject * field = PyObject_GetAttrString(_pymsg, "mouse_right_clicked");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->mouse_right_clicked = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * custom_msgs__msg__read_djirc__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of ReadDJIRC */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("custom_msgs.msg._read_djirc");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "ReadDJIRC");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  custom_msgs__msg__ReadDJIRC * ros_message = (custom_msgs__msg__ReadDJIRC *)raw_ros_message;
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
  {  // left_x
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->left_x);
    {
      int rc = PyObject_SetAttrString(_pymessage, "left_x", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // left_y
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->left_y);
    {
      int rc = PyObject_SetAttrString(_pymessage, "left_y", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // right_x
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->right_x);
    {
      int rc = PyObject_SetAttrString(_pymessage, "right_x", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // right_y
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->right_y);
    {
      int rc = PyObject_SetAttrString(_pymessage, "right_y", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // dial
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->dial);
    {
      int rc = PyObject_SetAttrString(_pymessage, "dial", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // left_switch
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->left_switch);
    {
      int rc = PyObject_SetAttrString(_pymessage, "left_switch", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // right_switch
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->right_switch);
    {
      int rc = PyObject_SetAttrString(_pymessage, "right_switch", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // w
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->w);
    {
      int rc = PyObject_SetAttrString(_pymessage, "w", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // s
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->s);
    {
      int rc = PyObject_SetAttrString(_pymessage, "s", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // a
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->a);
    {
      int rc = PyObject_SetAttrString(_pymessage, "a", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // d
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->d);
    {
      int rc = PyObject_SetAttrString(_pymessage, "d", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // q
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->q);
    {
      int rc = PyObject_SetAttrString(_pymessage, "q", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // e
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->e);
    {
      int rc = PyObject_SetAttrString(_pymessage, "e", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // r
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->r);
    {
      int rc = PyObject_SetAttrString(_pymessage, "r", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // f
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->f);
    {
      int rc = PyObject_SetAttrString(_pymessage, "f", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // g
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->g);
    {
      int rc = PyObject_SetAttrString(_pymessage, "g", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // z
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->z);
    {
      int rc = PyObject_SetAttrString(_pymessage, "z", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // x
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->x);
    {
      int rc = PyObject_SetAttrString(_pymessage, "x", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // c
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->c);
    {
      int rc = PyObject_SetAttrString(_pymessage, "c", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // v
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->v);
    {
      int rc = PyObject_SetAttrString(_pymessage, "v", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // b
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->b);
    {
      int rc = PyObject_SetAttrString(_pymessage, "b", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // shift
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->shift);
    {
      int rc = PyObject_SetAttrString(_pymessage, "shift", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // ctrl
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->ctrl);
    {
      int rc = PyObject_SetAttrString(_pymessage, "ctrl", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // mouse_x
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->mouse_x);
    {
      int rc = PyObject_SetAttrString(_pymessage, "mouse_x", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // mouse_y
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->mouse_y);
    {
      int rc = PyObject_SetAttrString(_pymessage, "mouse_y", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // mouse_left_clicked
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->mouse_left_clicked);
    {
      int rc = PyObject_SetAttrString(_pymessage, "mouse_left_clicked", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // mouse_right_clicked
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->mouse_right_clicked);
    {
      int rc = PyObject_SetAttrString(_pymessage, "mouse_right_clicked", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
