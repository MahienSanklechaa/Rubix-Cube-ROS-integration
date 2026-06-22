// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rubiks_ros:srv/SolveCube.idl
// generated code does not contain a copyright notice

#ifndef RUBIKS_ROS__SRV__DETAIL__SOLVE_CUBE__STRUCT_H_
#define RUBIKS_ROS__SRV__DETAIL__SOLVE_CUBE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'custom_scramble'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SolveCube in the package rubiks_ros.
typedef struct rubiks_ros__srv__SolveCube_Request
{
  int32_t shuffle_count;
  rosidl_runtime_c__String custom_scramble;
} rubiks_ros__srv__SolveCube_Request;

// Struct for a sequence of rubiks_ros__srv__SolveCube_Request.
typedef struct rubiks_ros__srv__SolveCube_Request__Sequence
{
  rubiks_ros__srv__SolveCube_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rubiks_ros__srv__SolveCube_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'solution_moves'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SolveCube in the package rubiks_ros.
typedef struct rubiks_ros__srv__SolveCube_Response
{
  rosidl_runtime_c__String__Sequence solution_moves;
  double solve_time_ms;
} rubiks_ros__srv__SolveCube_Response;

// Struct for a sequence of rubiks_ros__srv__SolveCube_Response.
typedef struct rubiks_ros__srv__SolveCube_Response__Sequence
{
  rubiks_ros__srv__SolveCube_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rubiks_ros__srv__SolveCube_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RUBIKS_ROS__SRV__DETAIL__SOLVE_CUBE__STRUCT_H_
