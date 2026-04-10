// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from custom_msgs:msg/ReadDJIMotor.idl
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
#include "custom_msgs/msg/detail/read_dji_motor__struct.h"
#include "custom_msgs/msg/detail/read_dji_motor__functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool std_msgs__msg__header__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * std_msgs__msg__header__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool custom_msgs__msg__read_dji_motor__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[45];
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
    assert(strncmp("custom_msgs.msg._read_dji_motor.ReadDJIMotor", full_classname_dest, 44) == 0);
  }
  custom_msgs__msg__ReadDJIMotor * ros_message = _ros_message;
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
  {  // motor1_online
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor1_online");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor1_online = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // motor1_ecd
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor1_ecd");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor1_ecd = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // motor1_rpm
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor1_rpm");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor1_rpm = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // motor1_current
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor1_current");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor1_current = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // motor1_temperature
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor1_temperature");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor1_temperature = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // motor1_error_code
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor1_error_code");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor1_error_code = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // motor2_online
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor2_online");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor2_online = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // motor2_ecd
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor2_ecd");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor2_ecd = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // motor2_rpm
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor2_rpm");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor2_rpm = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // motor2_current
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor2_current");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor2_current = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // motor2_temperature
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor2_temperature");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor2_temperature = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // motor2_error_code
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor2_error_code");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor2_error_code = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // motor3_online
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor3_online");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor3_online = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // motor3_ecd
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor3_ecd");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor3_ecd = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // motor3_rpm
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor3_rpm");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor3_rpm = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // motor3_current
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor3_current");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor3_current = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // motor3_temperature
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor3_temperature");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor3_temperature = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // motor3_error_code
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor3_error_code");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor3_error_code = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // motor4_online
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor4_online");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor4_online = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // motor4_ecd
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor4_ecd");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor4_ecd = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // motor4_rpm
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor4_rpm");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor4_rpm = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // motor4_current
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor4_current");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor4_current = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // motor4_temperature
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor4_temperature");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor4_temperature = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // motor4_error_code
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor4_error_code");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor4_error_code = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * custom_msgs__msg__read_dji_motor__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of ReadDJIMotor */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("custom_msgs.msg._read_dji_motor");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "ReadDJIMotor");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  custom_msgs__msg__ReadDJIMotor * ros_message = (custom_msgs__msg__ReadDJIMotor *)raw_ros_message;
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
  {  // motor1_online
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->motor1_online);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor1_online", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor1_ecd
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->motor1_ecd);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor1_ecd", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor1_rpm
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->motor1_rpm);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor1_rpm", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor1_current
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->motor1_current);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor1_current", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor1_temperature
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->motor1_temperature);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor1_temperature", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor1_error_code
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->motor1_error_code);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor1_error_code", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor2_online
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->motor2_online);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor2_online", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor2_ecd
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->motor2_ecd);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor2_ecd", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor2_rpm
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->motor2_rpm);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor2_rpm", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor2_current
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->motor2_current);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor2_current", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor2_temperature
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->motor2_temperature);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor2_temperature", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor2_error_code
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->motor2_error_code);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor2_error_code", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor3_online
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->motor3_online);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor3_online", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor3_ecd
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->motor3_ecd);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor3_ecd", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor3_rpm
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->motor3_rpm);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor3_rpm", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor3_current
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->motor3_current);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor3_current", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor3_temperature
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->motor3_temperature);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor3_temperature", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor3_error_code
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->motor3_error_code);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor3_error_code", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor4_online
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->motor4_online);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor4_online", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor4_ecd
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->motor4_ecd);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor4_ecd", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor4_rpm
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->motor4_rpm);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor4_rpm", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor4_current
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->motor4_current);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor4_current", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor4_temperature
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->motor4_temperature);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor4_temperature", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor4_error_code
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->motor4_error_code);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor4_error_code", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
