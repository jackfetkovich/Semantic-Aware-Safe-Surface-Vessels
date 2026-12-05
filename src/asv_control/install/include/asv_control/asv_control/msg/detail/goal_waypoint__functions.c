// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from asv_control:msg/GoalWaypoint.idl
// generated code does not contain a copyright notice
#include "asv_control/msg/detail/goal_waypoint__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
asv_control__msg__GoalWaypoint__init(asv_control__msg__GoalWaypoint * msg)
{
  if (!msg) {
    return false;
  }
  // x
  // y
  return true;
}

void
asv_control__msg__GoalWaypoint__fini(asv_control__msg__GoalWaypoint * msg)
{
  if (!msg) {
    return;
  }
  // x
  // y
}

bool
asv_control__msg__GoalWaypoint__are_equal(const asv_control__msg__GoalWaypoint * lhs, const asv_control__msg__GoalWaypoint * rhs)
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
  return true;
}

bool
asv_control__msg__GoalWaypoint__copy(
  const asv_control__msg__GoalWaypoint * input,
  asv_control__msg__GoalWaypoint * output)
{
  if (!input || !output) {
    return false;
  }
  // x
  output->x = input->x;
  // y
  output->y = input->y;
  return true;
}

asv_control__msg__GoalWaypoint *
asv_control__msg__GoalWaypoint__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asv_control__msg__GoalWaypoint * msg = (asv_control__msg__GoalWaypoint *)allocator.allocate(sizeof(asv_control__msg__GoalWaypoint), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asv_control__msg__GoalWaypoint));
  bool success = asv_control__msg__GoalWaypoint__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asv_control__msg__GoalWaypoint__destroy(asv_control__msg__GoalWaypoint * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asv_control__msg__GoalWaypoint__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asv_control__msg__GoalWaypoint__Sequence__init(asv_control__msg__GoalWaypoint__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asv_control__msg__GoalWaypoint * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(asv_control__msg__GoalWaypoint)) {
      return false;
    }
    data = (asv_control__msg__GoalWaypoint *)allocator.zero_allocate(size, sizeof(asv_control__msg__GoalWaypoint), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asv_control__msg__GoalWaypoint__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asv_control__msg__GoalWaypoint__fini(&data[i - 1]);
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
asv_control__msg__GoalWaypoint__Sequence__fini(asv_control__msg__GoalWaypoint__Sequence * array)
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
      asv_control__msg__GoalWaypoint__fini(&array->data[i]);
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

asv_control__msg__GoalWaypoint__Sequence *
asv_control__msg__GoalWaypoint__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asv_control__msg__GoalWaypoint__Sequence * array = (asv_control__msg__GoalWaypoint__Sequence *)allocator.allocate(sizeof(asv_control__msg__GoalWaypoint__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asv_control__msg__GoalWaypoint__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asv_control__msg__GoalWaypoint__Sequence__destroy(asv_control__msg__GoalWaypoint__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asv_control__msg__GoalWaypoint__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asv_control__msg__GoalWaypoint__Sequence__are_equal(const asv_control__msg__GoalWaypoint__Sequence * lhs, const asv_control__msg__GoalWaypoint__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asv_control__msg__GoalWaypoint__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asv_control__msg__GoalWaypoint__Sequence__copy(
  const asv_control__msg__GoalWaypoint__Sequence * input,
  asv_control__msg__GoalWaypoint__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(asv_control__msg__GoalWaypoint)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(asv_control__msg__GoalWaypoint);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asv_control__msg__GoalWaypoint * data =
      (asv_control__msg__GoalWaypoint *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asv_control__msg__GoalWaypoint__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asv_control__msg__GoalWaypoint__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asv_control__msg__GoalWaypoint__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
