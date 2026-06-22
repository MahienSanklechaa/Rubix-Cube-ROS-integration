// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from rubiks_ros:srv/SolveCube.idl
// generated code does not contain a copyright notice

#ifndef RUBIKS_ROS__SRV__DETAIL__SOLVE_CUBE__FUNCTIONS_H_
#define RUBIKS_ROS__SRV__DETAIL__SOLVE_CUBE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "rubiks_ros/msg/rosidl_generator_c__visibility_control.h"

#include "rubiks_ros/srv/detail/solve_cube__struct.h"

/// Initialize srv/SolveCube message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * rubiks_ros__srv__SolveCube_Request
 * )) before or use
 * rubiks_ros__srv__SolveCube_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
bool
rubiks_ros__srv__SolveCube_Request__init(rubiks_ros__srv__SolveCube_Request * msg);

/// Finalize srv/SolveCube message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
void
rubiks_ros__srv__SolveCube_Request__fini(rubiks_ros__srv__SolveCube_Request * msg);

/// Create srv/SolveCube message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * rubiks_ros__srv__SolveCube_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
rubiks_ros__srv__SolveCube_Request *
rubiks_ros__srv__SolveCube_Request__create();

/// Destroy srv/SolveCube message.
/**
 * It calls
 * rubiks_ros__srv__SolveCube_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
void
rubiks_ros__srv__SolveCube_Request__destroy(rubiks_ros__srv__SolveCube_Request * msg);

/// Check for srv/SolveCube message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
bool
rubiks_ros__srv__SolveCube_Request__are_equal(const rubiks_ros__srv__SolveCube_Request * lhs, const rubiks_ros__srv__SolveCube_Request * rhs);

/// Copy a srv/SolveCube message.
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
rubiks_ros__srv__SolveCube_Request__copy(
  const rubiks_ros__srv__SolveCube_Request * input,
  rubiks_ros__srv__SolveCube_Request * output);

/// Initialize array of srv/SolveCube messages.
/**
 * It allocates the memory for the number of elements and calls
 * rubiks_ros__srv__SolveCube_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
bool
rubiks_ros__srv__SolveCube_Request__Sequence__init(rubiks_ros__srv__SolveCube_Request__Sequence * array, size_t size);

/// Finalize array of srv/SolveCube messages.
/**
 * It calls
 * rubiks_ros__srv__SolveCube_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
void
rubiks_ros__srv__SolveCube_Request__Sequence__fini(rubiks_ros__srv__SolveCube_Request__Sequence * array);

/// Create array of srv/SolveCube messages.
/**
 * It allocates the memory for the array and calls
 * rubiks_ros__srv__SolveCube_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
rubiks_ros__srv__SolveCube_Request__Sequence *
rubiks_ros__srv__SolveCube_Request__Sequence__create(size_t size);

/// Destroy array of srv/SolveCube messages.
/**
 * It calls
 * rubiks_ros__srv__SolveCube_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
void
rubiks_ros__srv__SolveCube_Request__Sequence__destroy(rubiks_ros__srv__SolveCube_Request__Sequence * array);

/// Check for srv/SolveCube message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
bool
rubiks_ros__srv__SolveCube_Request__Sequence__are_equal(const rubiks_ros__srv__SolveCube_Request__Sequence * lhs, const rubiks_ros__srv__SolveCube_Request__Sequence * rhs);

/// Copy an array of srv/SolveCube messages.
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
rubiks_ros__srv__SolveCube_Request__Sequence__copy(
  const rubiks_ros__srv__SolveCube_Request__Sequence * input,
  rubiks_ros__srv__SolveCube_Request__Sequence * output);

/// Initialize srv/SolveCube message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * rubiks_ros__srv__SolveCube_Response
 * )) before or use
 * rubiks_ros__srv__SolveCube_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
bool
rubiks_ros__srv__SolveCube_Response__init(rubiks_ros__srv__SolveCube_Response * msg);

/// Finalize srv/SolveCube message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
void
rubiks_ros__srv__SolveCube_Response__fini(rubiks_ros__srv__SolveCube_Response * msg);

/// Create srv/SolveCube message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * rubiks_ros__srv__SolveCube_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
rubiks_ros__srv__SolveCube_Response *
rubiks_ros__srv__SolveCube_Response__create();

/// Destroy srv/SolveCube message.
/**
 * It calls
 * rubiks_ros__srv__SolveCube_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
void
rubiks_ros__srv__SolveCube_Response__destroy(rubiks_ros__srv__SolveCube_Response * msg);

/// Check for srv/SolveCube message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
bool
rubiks_ros__srv__SolveCube_Response__are_equal(const rubiks_ros__srv__SolveCube_Response * lhs, const rubiks_ros__srv__SolveCube_Response * rhs);

/// Copy a srv/SolveCube message.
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
rubiks_ros__srv__SolveCube_Response__copy(
  const rubiks_ros__srv__SolveCube_Response * input,
  rubiks_ros__srv__SolveCube_Response * output);

/// Initialize array of srv/SolveCube messages.
/**
 * It allocates the memory for the number of elements and calls
 * rubiks_ros__srv__SolveCube_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
bool
rubiks_ros__srv__SolveCube_Response__Sequence__init(rubiks_ros__srv__SolveCube_Response__Sequence * array, size_t size);

/// Finalize array of srv/SolveCube messages.
/**
 * It calls
 * rubiks_ros__srv__SolveCube_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
void
rubiks_ros__srv__SolveCube_Response__Sequence__fini(rubiks_ros__srv__SolveCube_Response__Sequence * array);

/// Create array of srv/SolveCube messages.
/**
 * It allocates the memory for the array and calls
 * rubiks_ros__srv__SolveCube_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
rubiks_ros__srv__SolveCube_Response__Sequence *
rubiks_ros__srv__SolveCube_Response__Sequence__create(size_t size);

/// Destroy array of srv/SolveCube messages.
/**
 * It calls
 * rubiks_ros__srv__SolveCube_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
void
rubiks_ros__srv__SolveCube_Response__Sequence__destroy(rubiks_ros__srv__SolveCube_Response__Sequence * array);

/// Check for srv/SolveCube message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_rubiks_ros
bool
rubiks_ros__srv__SolveCube_Response__Sequence__are_equal(const rubiks_ros__srv__SolveCube_Response__Sequence * lhs, const rubiks_ros__srv__SolveCube_Response__Sequence * rhs);

/// Copy an array of srv/SolveCube messages.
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
rubiks_ros__srv__SolveCube_Response__Sequence__copy(
  const rubiks_ros__srv__SolveCube_Response__Sequence * input,
  rubiks_ros__srv__SolveCube_Response__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // RUBIKS_ROS__SRV__DETAIL__SOLVE_CUBE__FUNCTIONS_H_
