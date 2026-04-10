// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from custom_msgs:msg/ReadDmMotor.idl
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
#include "custom_msgs/msg/detail/read_dm_motor__struct.h"
#include "custom_msgs/msg/detail/read_dm_motor__functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool std_msgs__msg__header__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * std_msgs__msg__header__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool custom_msgs__msg__read_dm_motor__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[43];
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
    assert(strncmp("custom_msgs.msg._read_dm_motor.ReadDmMotor", full_classname_dest, 42) == 0);
  }
  custom_msgs__msg__ReadDmMotor * ros_message = _ros_message;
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
  {  // disabled
    PyObject * field = PyObject_GetAttrString(_pymsg, "disabled");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->disabled = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // enabled
    PyObject * field = PyObject_GetAttrString(_pymsg, "enabled");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->enabled = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // overvoltage
    PyObject * field = PyObject_GetAttrString(_pymsg, "overvoltage");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->overvoltage = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // undervoltage
    PyObject * field = PyObject_GetAttrString(_pymsg, "undervoltage");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->undervoltage = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // overcurrent
    PyObject * field = PyObject_GetAttrString(_pymsg, "overcurrent");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->overcurrent = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // mos_overtemperature
    PyObject * field = PyObject_GetAttrString(_pymsg, "mos_overtemperature");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->mos_overtemperature = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // rotor_overtemperature
    PyObject * field = PyObject_GetAttrString(_pymsg, "rotor_overtemperature");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->rotor_overtemperature = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // communication_lost
    PyObject * field = PyObject_GetAttrString(_pymsg, "communication_lost");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->communication_lost = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // overload
    PyObject * field = PyObject_GetAttrString(_pymsg, "overload");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->overload = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // position
    PyObject * field = PyObject_GetAttrString(_pymsg, "position");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->position = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // velocity
    PyObject * field = PyObject_GetAttrString(_pymsg, "velocity");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->velocity = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // torque
    PyObject * field = PyObject_GetAttrString(_pymsg, "torque");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->torque = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // mos_temperature
    PyObject * field = PyObject_GetAttrString(_pymsg, "mos_temperature");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->mos_temperature = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // rotor_temperature
    PyObject * field = PyObject_GetAttrString(_pymsg, "rotor_temperature");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->rotor_temperature = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * custom_msgs__msg__read_dm_motor__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of ReadDmMotor */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("custom_msgs.msg._read_dm_motor");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "ReadDmMotor");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  custom_msgs__msg__ReadDmMotor * ros_message = (custom_msgs__msg__ReadDmMotor *)raw_ros_message;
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
  {  // disabled
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->disabled);
    {
      int rc = PyObject_SetAttrString(_pymessage, "disabled", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // enabled
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->enabled);
    {
      int rc = PyObject_SetAttrString(_pymessage, "enabled", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // overvoltage
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->overvoltage);
    {
      int rc = PyObject_SetAttrString(_pymessage, "overvoltage", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // undervoltage
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->undervoltage);
    {
      int rc = PyObject_SetAttrString(_pymessage, "undervoltage", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // overcurrent
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->overcurrent);
    {
      int rc = PyObject_SetAttrString(_pymessage, "overcurrent", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // mos_overtemperature
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->mos_overtemperature);
    {
      int rc = PyObject_SetAttrString(_pymessage, "mos_overtemperature", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // rotor_overtemperature
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->rotor_overtemperature);
    {
      int rc = PyObject_SetAttrString(_pymessage, "rotor_overtemperature", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // communication_lost
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->communication_lost);
    {
      int rc = PyObject_SetAttrString(_pymessage, "communication_lost", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // overload
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->overload);
    {
      int rc = PyObject_SetAttrString(_pymessage, "overload", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // position
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->position);
    {
      int rc = PyObject_SetAttrString(_pymessage, "position", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // velocity
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->velocity);
    {
      int rc = PyObject_SetAttrString(_pymessage, "velocity", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // torque
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->torque);
    {
      int rc = PyObject_SetAttrString(_pymessage, "torque", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // mos_temperature
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->mos_temperature);
    {
      int rc = PyObject_SetAttrString(_pymessage, "mos_temperature", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // rotor_temperature
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->rotor_temperature);
    {
      int rc = PyObject_SetAttrString(_pymessage, "rotor_temperature", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
