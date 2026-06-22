// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from rubiks_ros:msg/CubeState.idl
// generated code does not contain a copyright notice

#ifndef RUBIKS_ROS__MSG__DETAIL__CUBE_STATE__FUNCTIONS_H_
#define RUBIKS_ROS__MSG__DETAIL__CUBE_STATE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "rubiks_ros/msg/rosidl_generator_c__visibility_control.h"

#include "rubiks_ros/msg/detail/cube_state__struct.h"

/// Initialize msg/CubeState message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * rubiks_ros__msg__CubeState
 * )) before or use
 * rubiks_ros__msg__CubeState__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
bool
rubiks_ros__msg__CubeState__init(rubiks_ros__msg__CubeState * msg);

/// Finalize msg/CubeState message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
void
rubiks_ros__msg__CubeState__fini(rubiks_ros__msg__CubeState * msg);

/// Create msg/CubeState message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * rubiks_ros__msg__CubeState__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
rubiks_ros__msg__CubeState *
rubiks_ros__msg__CubeState__create();

/// Destroy msg/CubeState message.
/**
 * It calls
 * rubiks_ros__msg__CubeState__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
void
rubiks_ros__msg__CubeState__destroy(rubiks_ros__msg__CubeState * msg);

/// Check for msg/CubeState message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
bool
rubiks_ros__msg__CubeState__are_equal(const rubiks_ros__msg__CubeState * lhs, const rubiks_ros__msg__CubeState * rhs);

/// Copy a msg/CubeState message.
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
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
bool
rubiks_ros__msg__CubeState__copy(
  const rubiks_ros__msg__CubeState * input,
  rubiks_ros__msg__CubeState * output);

/// Initialize array of msg/CubeState messages.
/**
 * It allocates the memory for the number of elements and calls
 * rubiks_ros__msg__CubeState__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
bool
rubiks_ros__msg__CubeState__Sequence__init(rubiks_ros__msg__CubeState__Sequence * array, size_t size);

/// Finalize array of msg/CubeState messages.
/**
 * It calls
 * rubiks_ros__msg__CubeState__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
void
rubiks_ros__msg__CubeState__Sequence__fini(rubiks_ros__msg__CubeState__Sequence * array);

/// Create array of msg/CubeState messages.
/**
 * It allocates the memory for the array and calls
 * rubiks_ros__msg__CubeState__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
rubiks_ros__msg__CubeState__Sequence *
rubiks_ros__msg__CubeState__Sequence__create(size_t size);

/// Destroy array of msg/CubeState messages.
/**
 * It calls
 * rubiks_ros__msg__CubeState__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
void
rubiks_ros__msg__CubeState__Sequence__destroy(rubiks_ros__msg__CubeState__Sequence * array);

/// Check for msg/CubeState message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
bool
rubiks_ros__msg__CubeState__Sequence__are_equal(const rubiks_ros__msg__CubeState__Sequence * lhs, const rubiks_ros__msg__CubeState__Sequence * rhs);

/// Copy an array of msg/CubeState messages.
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
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
bool
rubiks_ros__msg__CubeState__Sequence__copy(
  const rubiks_ros__msg__CubeState__Sequence * input,
  rubiks_ros__msg__CubeState__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // RUBIKS_ROS__MSG__DETAIL__CUBE_STATE__FUNCTIONS_H_
