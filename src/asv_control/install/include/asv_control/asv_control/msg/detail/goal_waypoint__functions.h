// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from asv_control:msg/GoalWaypoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "asv_control/msg/goal_waypoint.h"


#ifndef ASV_CONTROL__MSG__DETAIL__GOAL_WAYPOINT__FUNCTIONS_H_
#define ASV_CONTROL__MSG__DETAIL__GOAL_WAYPOINT__FUNCTIONS_H_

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

#include "asv_control/msg/detail/goal_waypoint__struct.h"

/// Initialize msg/GoalWaypoint message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * asv_control__msg__GoalWaypoint
 * )) before or use
 * asv_control__msg__GoalWaypoint__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
bool
asv_control__msg__GoalWaypoint__init(asv_control__msg__GoalWaypoint * msg);

/// Finalize msg/GoalWaypoint message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
void
asv_control__msg__GoalWaypoint__fini(asv_control__msg__GoalWaypoint * msg);

/// Create msg/GoalWaypoint message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * asv_control__msg__GoalWaypoint__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
asv_control__msg__GoalWaypoint *
asv_control__msg__GoalWaypoint__create(void);

/// Destroy msg/GoalWaypoint message.
/**
 * It calls
 * asv_control__msg__GoalWaypoint__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
void
asv_control__msg__GoalWaypoint__destroy(asv_control__msg__GoalWaypoint * msg);

/// Check for msg/GoalWaypoint message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
bool
asv_control__msg__GoalWaypoint__are_equal(const asv_control__msg__GoalWaypoint * lhs, const asv_control__msg__GoalWaypoint * rhs);

/// Copy a msg/GoalWaypoint message.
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
asv_control__msg__GoalWaypoint__copy(
  const asv_control__msg__GoalWaypoint * input,
  asv_control__msg__GoalWaypoint * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_asv_control
const rosidl_type_hash_t *
asv_control__msg__GoalWaypoint__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_asv_control
const rosidl_runtime_c__type_description__TypeDescription *
asv_control__msg__GoalWaypoint__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_asv_control
const rosidl_runtime_c__type_description__TypeSource *
asv_control__msg__GoalWaypoint__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_asv_control
const rosidl_runtime_c__type_description__TypeSource__Sequence *
asv_control__msg__GoalWaypoint__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/GoalWaypoint messages.
/**
 * It allocates the memory for the number of elements and calls
 * asv_control__msg__GoalWaypoint__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
bool
asv_control__msg__GoalWaypoint__Sequence__init(asv_control__msg__GoalWaypoint__Sequence * array, size_t size);

/// Finalize array of msg/GoalWaypoint messages.
/**
 * It calls
 * asv_control__msg__GoalWaypoint__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
void
asv_control__msg__GoalWaypoint__Sequence__fini(asv_control__msg__GoalWaypoint__Sequence * array);

/// Create array of msg/GoalWaypoint messages.
/**
 * It allocates the memory for the array and calls
 * asv_control__msg__GoalWaypoint__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
asv_control__msg__GoalWaypoint__Sequence *
asv_control__msg__GoalWaypoint__Sequence__create(size_t size);

/// Destroy array of msg/GoalWaypoint messages.
/**
 * It calls
 * asv_control__msg__GoalWaypoint__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
void
asv_control__msg__GoalWaypoint__Sequence__destroy(asv_control__msg__GoalWaypoint__Sequence * array);

/// Check for msg/GoalWaypoint message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_asv_control
bool
asv_control__msg__GoalWaypoint__Sequence__are_equal(const asv_control__msg__GoalWaypoint__Sequence * lhs, const asv_control__msg__GoalWaypoint__Sequence * rhs);

/// Copy an array of msg/GoalWaypoint messages.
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
asv_control__msg__GoalWaypoint__Sequence__copy(
  const asv_control__msg__GoalWaypoint__Sequence * input,
  asv_control__msg__GoalWaypoint__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // ASV_CONTROL__MSG__DETAIL__GOAL_WAYPOINT__FUNCTIONS_H_
