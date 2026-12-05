// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from asv_control:msg/Tau.idl
// generated code does not contain a copyright notice
#include "asv_control/msg/detail/tau__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
asv_control__msg__Tau__init(asv_control__msg__Tau * msg)
{
  if (!msg) {
    return false;
  }
  // tx
  // ty
  // mz
  return true;
}

void
asv_control__msg__Tau__fini(asv_control__msg__Tau * msg)
{
  if (!msg) {
    return;
  }
  // tx
  // ty
  // mz
}

bool
asv_control__msg__Tau__are_equal(const asv_control__msg__Tau * lhs, const asv_control__msg__Tau * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // tx
  if (lhs->tx != rhs->tx) {
    return false;
  }
  // ty
  if (lhs->ty != rhs->ty) {
    return false;
  }
  // mz
  if (lhs->mz != rhs->mz) {
    return false;
  }
  return true;
}

bool
asv_control__msg__Tau__copy(
  const asv_control__msg__Tau * input,
  asv_control__msg__Tau * output)
{
  if (!input || !output) {
    return false;
  }
  // tx
  output->tx = input->tx;
  // ty
  output->ty = input->ty;
  // mz
  output->mz = input->mz;
  return true;
}

asv_control__msg__Tau *
asv_control__msg__Tau__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asv_control__msg__Tau * msg = (asv_control__msg__Tau *)allocator.allocate(sizeof(asv_control__msg__Tau), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asv_control__msg__Tau));
  bool success = asv_control__msg__Tau__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asv_control__msg__Tau__destroy(asv_control__msg__Tau * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asv_control__msg__Tau__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asv_control__msg__Tau__Sequence__init(asv_control__msg__Tau__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asv_control__msg__Tau * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(asv_control__msg__Tau)) {
      return false;
    }
    data = (asv_control__msg__Tau *)allocator.zero_allocate(size, sizeof(asv_control__msg__Tau), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asv_control__msg__Tau__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asv_control__msg__Tau__fini(&data[i - 1]);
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
asv_control__msg__Tau__Sequence__fini(asv_control__msg__Tau__Sequence * array)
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
      asv_control__msg__Tau__fini(&array->data[i]);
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

asv_control__msg__Tau__Sequence *
asv_control__msg__Tau__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asv_control__msg__Tau__Sequence * array = (asv_control__msg__Tau__Sequence *)allocator.allocate(sizeof(asv_control__msg__Tau__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asv_control__msg__Tau__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asv_control__msg__Tau__Sequence__destroy(asv_control__msg__Tau__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asv_control__msg__Tau__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asv_control__msg__Tau__Sequence__are_equal(const asv_control__msg__Tau__Sequence * lhs, const asv_control__msg__Tau__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asv_control__msg__Tau__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asv_control__msg__Tau__Sequence__copy(
  const asv_control__msg__Tau__Sequence * input,
  asv_control__msg__Tau__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(asv_control__msg__Tau)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(asv_control__msg__Tau);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asv_control__msg__Tau * data =
      (asv_control__msg__Tau *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asv_control__msg__Tau__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asv_control__msg__Tau__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asv_control__msg__Tau__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
