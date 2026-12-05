// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from asv_control:msg/ObstacleDanger.idl
// generated code does not contain a copyright notice
#include "asv_control/msg/detail/obstacle_danger__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
asv_control__msg__ObstacleDanger__init(asv_control__msg__ObstacleDanger * msg)
{
  if (!msg) {
    return false;
  }
  // detected
  // danger
  return true;
}

void
asv_control__msg__ObstacleDanger__fini(asv_control__msg__ObstacleDanger * msg)
{
  if (!msg) {
    return;
  }
  // detected
  // danger
}

bool
asv_control__msg__ObstacleDanger__are_equal(const asv_control__msg__ObstacleDanger * lhs, const asv_control__msg__ObstacleDanger * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // detected
  if (lhs->detected != rhs->detected) {
    return false;
  }
  // danger
  if (lhs->danger != rhs->danger) {
    return false;
  }
  return true;
}

bool
asv_control__msg__ObstacleDanger__copy(
  const asv_control__msg__ObstacleDanger * input,
  asv_control__msg__ObstacleDanger * output)
{
  if (!input || !output) {
    return false;
  }
  // detected
  output->detected = input->detected;
  // danger
  output->danger = input->danger;
  return true;
}

asv_control__msg__ObstacleDanger *
asv_control__msg__ObstacleDanger__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asv_control__msg__ObstacleDanger * msg = (asv_control__msg__ObstacleDanger *)allocator.allocate(sizeof(asv_control__msg__ObstacleDanger), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asv_control__msg__ObstacleDanger));
  bool success = asv_control__msg__ObstacleDanger__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asv_control__msg__ObstacleDanger__destroy(asv_control__msg__ObstacleDanger * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asv_control__msg__ObstacleDanger__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asv_control__msg__ObstacleDanger__Sequence__init(asv_control__msg__ObstacleDanger__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asv_control__msg__ObstacleDanger * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(asv_control__msg__ObstacleDanger)) {
      return false;
    }
    data = (asv_control__msg__ObstacleDanger *)allocator.zero_allocate(size, sizeof(asv_control__msg__ObstacleDanger), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asv_control__msg__ObstacleDanger__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asv_control__msg__ObstacleDanger__fini(&data[i - 1]);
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
asv_control__msg__ObstacleDanger__Sequence__fini(asv_control__msg__ObstacleDanger__Sequence * array)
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
      asv_control__msg__ObstacleDanger__fini(&array->data[i]);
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

asv_control__msg__ObstacleDanger__Sequence *
asv_control__msg__ObstacleDanger__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asv_control__msg__ObstacleDanger__Sequence * array = (asv_control__msg__ObstacleDanger__Sequence *)allocator.allocate(sizeof(asv_control__msg__ObstacleDanger__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asv_control__msg__ObstacleDanger__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asv_control__msg__ObstacleDanger__Sequence__destroy(asv_control__msg__ObstacleDanger__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asv_control__msg__ObstacleDanger__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asv_control__msg__ObstacleDanger__Sequence__are_equal(const asv_control__msg__ObstacleDanger__Sequence * lhs, const asv_control__msg__ObstacleDanger__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asv_control__msg__ObstacleDanger__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asv_control__msg__ObstacleDanger__Sequence__copy(
  const asv_control__msg__ObstacleDanger__Sequence * input,
  asv_control__msg__ObstacleDanger__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(asv_control__msg__ObstacleDanger)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(asv_control__msg__ObstacleDanger);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asv_control__msg__ObstacleDanger * data =
      (asv_control__msg__ObstacleDanger *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asv_control__msg__ObstacleDanger__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asv_control__msg__ObstacleDanger__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asv_control__msg__ObstacleDanger__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
