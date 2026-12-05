// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from asv_control:msg/WorldRelativeState.idl
// generated code does not contain a copyright notice
#include "asv_control/msg/detail/world_relative_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
asv_control__msg__WorldRelativeState__init(asv_control__msg__WorldRelativeState * msg)
{
  if (!msg) {
    return false;
  }
  // x
  // y
  // theta
  // x_dot
  // y_dot
  // theta_dot
  return true;
}

void
asv_control__msg__WorldRelativeState__fini(asv_control__msg__WorldRelativeState * msg)
{
  if (!msg) {
    return;
  }
  // x
  // y
  // theta
  // x_dot
  // y_dot
  // theta_dot
}

bool
asv_control__msg__WorldRelativeState__are_equal(const asv_control__msg__WorldRelativeState * lhs, const asv_control__msg__WorldRelativeState * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // x
  if (lhs->x != rhs->x) {
    return false;
  }
  // y
  if (lhs->y != rhs->y) {
    return false;
  }
  // theta
  if (lhs->theta != rhs->theta) {
    return false;
  }
  // x_dot
  if (lhs->x_dot != rhs->x_dot) {
    return false;
  }
  // y_dot
  if (lhs->y_dot != rhs->y_dot) {
    return false;
  }
  // theta_dot
  if (lhs->theta_dot != rhs->theta_dot) {
    return false;
  }
  return true;
}

bool
asv_control__msg__WorldRelativeState__copy(
  const asv_control__msg__WorldRelativeState * input,
  asv_control__msg__WorldRelativeState * output)
{
  if (!input || !output) {
    return false;
  }
  // x
  output->x = input->x;
  // y
  output->y = input->y;
  // theta
  output->theta = input->theta;
  // x_dot
  output->x_dot = input->x_dot;
  // y_dot
  output->y_dot = input->y_dot;
  // theta_dot
  output->theta_dot = input->theta_dot;
  return true;
}

asv_control__msg__WorldRelativeState *
asv_control__msg__WorldRelativeState__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asv_control__msg__WorldRelativeState * msg = (asv_control__msg__WorldRelativeState *)allocator.allocate(sizeof(asv_control__msg__WorldRelativeState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asv_control__msg__WorldRelativeState));
  bool success = asv_control__msg__WorldRelativeState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asv_control__msg__WorldRelativeState__destroy(asv_control__msg__WorldRelativeState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asv_control__msg__WorldRelativeState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asv_control__msg__WorldRelativeState__Sequence__init(asv_control__msg__WorldRelativeState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asv_control__msg__WorldRelativeState * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(asv_control__msg__WorldRelativeState)) {
      return false;
    }
    data = (asv_control__msg__WorldRelativeState *)allocator.zero_allocate(size, sizeof(asv_control__msg__WorldRelativeState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asv_control__msg__WorldRelativeState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asv_control__msg__WorldRelativeState__fini(&data[i - 1]);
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
asv_control__msg__WorldRelativeState__Sequence__fini(asv_control__msg__WorldRelativeState__Sequence * array)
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
      asv_control__msg__WorldRelativeState__fini(&array->data[i]);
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

asv_control__msg__WorldRelativeState__Sequence *
asv_control__msg__WorldRelativeState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asv_control__msg__WorldRelativeState__Sequence * array = (asv_control__msg__WorldRelativeState__Sequence *)allocator.allocate(sizeof(asv_control__msg__WorldRelativeState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asv_control__msg__WorldRelativeState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asv_control__msg__WorldRelativeState__Sequence__destroy(asv_control__msg__WorldRelativeState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asv_control__msg__WorldRelativeState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asv_control__msg__WorldRelativeState__Sequence__are_equal(const asv_control__msg__WorldRelativeState__Sequence * lhs, const asv_control__msg__WorldRelativeState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asv_control__msg__WorldRelativeState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asv_control__msg__WorldRelativeState__Sequence__copy(
  const asv_control__msg__WorldRelativeState__Sequence * input,
  asv_control__msg__WorldRelativeState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(asv_control__msg__WorldRelativeState)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(asv_control__msg__WorldRelativeState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asv_control__msg__WorldRelativeState * data =
      (asv_control__msg__WorldRelativeState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asv_control__msg__WorldRelativeState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asv_control__msg__WorldRelativeState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asv_control__msg__WorldRelativeState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
