// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from asv_control:msg/WorldRelativeState.idl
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
#include "asv_control/msg/detail/world_relative_state__struct.h"
#include "asv_control/msg/detail/world_relative_state__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool asv_control__msg__world_relative_state__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[57];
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
    assert(strncmp("asv_control.msg._world_relative_state.WorldRelativeState", full_classname_dest, 56) == 0);
  }
  asv_control__msg__WorldRelativeState * ros_message = _ros_message;
  {  // x
    PyObject * field = PyObject_GetAttrString(_pymsg, "x");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->x = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // y
    PyObject * field = PyObject_GetAttrString(_pymsg, "y");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->y = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // theta
    PyObject * field = PyObject_GetAttrString(_pymsg, "theta");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->theta = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // x_dot
    PyObject * field = PyObject_GetAttrString(_pymsg, "x_dot");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->x_dot = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // y_dot
    PyObject * field = PyObject_GetAttrString(_pymsg, "y_dot");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->y_dot = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // theta_dot
    PyObject * field = PyObject_GetAttrString(_pymsg, "theta_dot");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->theta_dot = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * asv_control__msg__world_relative_state__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of WorldRelativeState */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("asv_control.msg._world_relative_state");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "WorldRelativeState");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  asv_control__msg__WorldRelativeState * ros_message = (asv_control__msg__WorldRelativeState *)raw_ros_message;
  {  // x
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->x);
    {
      int rc = PyObject_SetAttrString(_pymessage, "x", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // y
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->y);
    {
      int rc = PyObject_SetAttrString(_pymessage, "y", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // theta
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->theta);
    {
      int rc = PyObject_SetAttrString(_pymessage, "theta", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // x_dot
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->x_dot);
    {
      int rc = PyObject_SetAttrString(_pymessage, "x_dot", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // y_dot
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->y_dot);
    {
      int rc = PyObject_SetAttrString(_pymessage, "y_dot", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // theta_dot
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->theta_dot);
    {
      int rc = PyObject_SetAttrString(_pymessage, "theta_dot", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
