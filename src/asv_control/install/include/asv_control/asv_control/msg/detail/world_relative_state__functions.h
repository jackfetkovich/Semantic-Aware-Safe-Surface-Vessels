// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from asv_control:msg/WorldRelativeState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "asv_control/msg/world_relative_state.h"


#ifndef ASV_CONTROL__MSG__DETAIL__WORLD_RELATIVE_STATE__FUNCTIONS_H_
#define ASV_CONTROL__MSG__DETAIL__WORLD_RELATIVE_STATE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_runtime_c/type_description/type_description__struct.h"
#include "rosidl_runtime_c/type_description/type_source__struct.h"
#include "rosidl_runtime_c/type_hash.h"
#include "rosidl_runtime_c/visibility_control.h"
#include "asv_control/msg/rosidl_generator_c__visibility_control.h"

#include "asv_control/msg/detail/world_relative_state__struct.h"

/// Initialize msg/WorldRelativeState message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * asv_control__msg__WorldRelativeState
 * )) before or use
 * asv_control__msg__WorldRelativeState__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
bool
asv_control__msg__WorldRelativeState__init(asv_control__msg__WorldRelativeState * msg);

/// Finalize msg/WorldRelativeState message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
void
asv_control__msg__WorldRelativeState__fini(asv_control__msg__WorldRelativeState * msg);

/// Create msg/WorldRelativeState message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * asv_control__msg__WorldRelativeState__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
asv_control__msg__WorldRelativeState *
asv_control__msg__WorldRelativeState__create(void);

/// Destroy msg/WorldRelativeState message.
/**
 * It calls
 * asv_control__msg__WorldRelativeState__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
void
asv_control__msg__WorldRelativeState__destroy(asv_control__msg__WorldRelativeState * msg);

/// Check for msg/WorldRelativeState message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
bool
asv_control__msg__WorldRelativeState__are_equal(const asv_control__msg__WorldRelativeState * lhs, const asv_control__msg__WorldRelativeState * rhs);

/// Copy a msg/WorldRelativeState message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
bool
asv_control__msg__WorldRelativeState__copy(
  const asv_control__msg__WorldRelativeState * input,
  asv_control__msg__WorldRelativeState * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_asv_control
const rosidl_type_hash_t *
asv_control__msg__WorldRelativeState__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_asv_control
const rosidl_runtime_c__type_description__TypeDescription *
asv_control__msg__WorldRelativeState__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_asv_control
const rosidl_runtime_c__type_description__TypeSource *
asv_control__msg__WorldRelativeState__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_asv_control
const rosidl_runtime_c__type_description__TypeSource__Sequence *
asv_control__msg__WorldRelativeState__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/WorldRelativeState messages.
/**
 * It allocates the memory for the number of elements and calls
 * asv_control__msg__WorldRelativeState__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
bool
asv_control__msg__WorldRelativeState__Sequence__init(asv_control__msg__WorldRelativeState__Sequence * array, size_t size);

/// Finalize array of msg/WorldRelativeState messages.
/**
 * It calls
 * asv_control__msg__WorldRelativeState__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
void
asv_control__msg__WorldRelativeState__Sequence__fini(asv_control__msg__WorldRelativeState__Sequence * array);

/// Create array of msg/WorldRelativeState messages.
/**
 * It allocates the memory for the array and calls
 * asv_control__msg__WorldRelativeState__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
asv_control__msg__WorldRelativeState__Sequence *
asv_control__msg__WorldRelativeState__Sequence__create(size_t size);

/// Destroy array of msg/WorldRelativeState messages.
/**
 * It calls
 * asv_control__msg__WorldRelativeState__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
void
asv_control__msg__WorldRelativeState__Sequence__destroy(asv_control__msg__WorldRelativeState__Sequence * array);

/// Check for msg/WorldRelativeState message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
bool
asv_control__msg__WorldRelativeState__Sequence__are_equal(const asv_control__msg__WorldRelativeState__Sequence * lhs, const asv_control__msg__WorldRelativeState__Sequence * rhs);

/// Copy an array of msg/WorldRelativeState messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
bool
asv_control__msg__WorldRelativeState__Sequence__copy(
  const asv_control__msg__WorldRelativeState__Sequence * input,
  asv_control__msg__WorldRelativeState__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // ASV_CONTROL__MSG__DETAIL__WORLD_RELATIVE_STATE__FUNCTIONS_H_
