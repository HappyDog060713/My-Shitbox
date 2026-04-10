// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from custom_msgs:msg/WriteLkMotorBroadcastCurrentControl.idl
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
#include "custom_msgs/msg/detail/write_lk_motor_broadcast_current_control__struct.h"
#include "custom_msgs/msg/detail/write_lk_motor_broadcast_current_control__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool custom_msgs__msg__write_lk_motor_broadcast_current_control__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[94];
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
    assert(strncmp("custom_msgs.msg._write_lk_motor_broadcast_current_control.WriteLkMotorBroadcastCurrentControl", full_classname_dest, 93) == 0);
  }
  custom_msgs__msg__WriteLkMotorBroadcastCurrentControl * ros_message = _ros_message;
  {  // motor1_cmd
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor1_cmd");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor1_cmd = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // motor2_cmd
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor2_cmd");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor2_cmd = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // motor3_cmd
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor3_cmd");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor3_cmd = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // motor4_cmd
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor4_cmd");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor4_cmd = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * custom_msgs__msg__write_lk_motor_broadcast_current_control__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of WriteLkMotorBroadcastCurrentControl */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("custom_msgs.msg._write_lk_motor_broadcast_current_control");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "WriteLkMotorBroadcastCurrentControl");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  custom_msgs__msg__WriteLkMotorBroadcastCurrentControl * ros_message = (custom_msgs__msg__WriteLkMotorBroadcastCurrentControl *)raw_ros_message;
  {  // motor1_cmd
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->motor1_cmd);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor1_cmd", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor2_cmd
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->motor2_cmd);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor2_cmd", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor3_cmd
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->motor3_cmd);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor3_cmd", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor4_cmd
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->motor4_cmd);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor4_cmd", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
