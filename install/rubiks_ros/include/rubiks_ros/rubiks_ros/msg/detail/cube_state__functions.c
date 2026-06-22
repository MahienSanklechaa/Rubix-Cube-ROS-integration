// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from rubiks_ros:msg/CubeState.idl
// generated code does not contain a copyright notice
#include "rubiks_ros/msg/detail/cube_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `cube_state`
#include "rosidl_runtime_c/string_functions.h"

bool
rubiks_ros__msg__CubeState__init(rubiks_ros__msg__CubeState * msg)
{
  if (!msg) {
    return false;
  }
  // cube_state
  if (!rosidl_runtime_c__String__init(&msg->cube_state)) {
    rubiks_ros__msg__CubeState__fini(msg);
    return false;
  }
  return true;
}

void
rubiks_ros__msg__CubeState__fini(rubiks_ros__msg__CubeState * msg)
{
  if (!msg) {
    return;
  }
  // cube_state
  rosidl_runtime_c__String__fini(&msg->cube_state);
}

bool
rubiks_ros__msg__CubeState__are_equal(const rubiks_ros__msg__CubeState * lhs, const rubiks_ros__msg__CubeState * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // cube_state
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->cube_state), &(rhs->cube_state)))
  {
    return false;
  }
  return true;
}

bool
rubiks_ros__msg__CubeState__copy(
  const rubiks_ros__msg__CubeState * input,
  rubiks_ros__msg__CubeState * output)
{
  if (!input || !output) {
    return false;
  }
  // cube_state
  if (!rosidl_runtime_c__String__copy(
      &(input->cube_state), &(output->cube_state)))
  {
    return false;
  }
  return true;
}

rubiks_ros__msg__CubeState *
rubiks_ros__msg__CubeState__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rubiks_ros__msg__CubeState * msg = (rubiks_ros__msg__CubeState *)allocator.allocate(sizeof(rubiks_ros__msg__CubeState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rubiks_ros__msg__CubeState));
  bool success = rubiks_ros__msg__CubeState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rubiks_ros__msg__CubeState__destroy(rubiks_ros__msg__CubeState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rubiks_ros__msg__CubeState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rubiks_ros__msg__CubeState__Sequence__init(rubiks_ros__msg__CubeState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rubiks_ros__msg__CubeState * data = NULL;

  if (size) {
    data = (rubiks_ros__msg__CubeState *)allocator.zero_allocate(size, sizeof(rubiks_ros__msg__CubeState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rubiks_ros__msg__CubeState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rubiks_ros__msg__CubeState__fini(&data[i - 1]);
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
rubiks_ros__msg__CubeState__Sequence__fini(rubiks_ros__msg__CubeState__Sequence * array)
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
      rubiks_ros__msg__CubeState__fini(&array->data[i]);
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

rubiks_ros__msg__CubeState__Sequence *
rubiks_ros__msg__CubeState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rubiks_ros__msg__CubeState__Sequence * array = (rubiks_ros__msg__CubeState__Sequence *)allocator.allocate(sizeof(rubiks_ros__msg__CubeState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rubiks_ros__msg__CubeState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rubiks_ros__msg__CubeState__Sequence__destroy(rubiks_ros__msg__CubeState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rubiks_ros__msg__CubeState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rubiks_ros__msg__CubeState__Sequence__are_equal(const rubiks_ros__msg__CubeState__Sequence * lhs, const rubiks_ros__msg__CubeState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rubiks_ros__msg__CubeState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rubiks_ros__msg__CubeState__Sequence__copy(
  const rubiks_ros__msg__CubeState__Sequence * input,
  rubiks_ros__msg__CubeState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rubiks_ros__msg__CubeState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rubiks_ros__msg__CubeState * data =
      (rubiks_ros__msg__CubeState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rubiks_ros__msg__CubeState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rubiks_ros__msg__CubeState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rubiks_ros__msg__CubeState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
