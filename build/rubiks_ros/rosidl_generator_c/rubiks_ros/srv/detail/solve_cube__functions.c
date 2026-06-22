// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from rubiks_ros:srv/SolveCube.idl
// generated code does not contain a copyright notice
#include "rubiks_ros/srv/detail/solve_cube__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `custom_scramble`
#include "rosidl_runtime_c/string_functions.h"

bool
rubiks_ros__srv__SolveCube_Request__init(rubiks_ros__srv__SolveCube_Request * msg)
{
  if (!msg) {
    return false;
  }
  // shuffle_count
  // custom_scramble
  if (!rosidl_runtime_c__String__init(&msg->custom_scramble)) {
    rubiks_ros__srv__SolveCube_Request__fini(msg);
    return false;
  }
  return true;
}

void
rubiks_ros__srv__SolveCube_Request__fini(rubiks_ros__srv__SolveCube_Request * msg)
{
  if (!msg) {
    return;
  }
  // shuffle_count
  // custom_scramble
  rosidl_runtime_c__String__fini(&msg->custom_scramble);
}

bool
rubiks_ros__srv__SolveCube_Request__are_equal(const rubiks_ros__srv__SolveCube_Request * lhs, const rubiks_ros__srv__SolveCube_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // shuffle_count
  if (lhs->shuffle_count != rhs->shuffle_count) {
    return false;
  }
  // custom_scramble
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->custom_scramble), &(rhs->custom_scramble)))
  {
    return false;
  }
  return true;
}

bool
rubiks_ros__srv__SolveCube_Request__copy(
  const rubiks_ros__srv__SolveCube_Request * input,
  rubiks_ros__srv__SolveCube_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // shuffle_count
  output->shuffle_count = input->shuffle_count;
  // custom_scramble
  if (!rosidl_runtime_c__String__copy(
      &(input->custom_scramble), &(output->custom_scramble)))
  {
    return false;
  }
  return true;
}

rubiks_ros__srv__SolveCube_Request *
rubiks_ros__srv__SolveCube_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rubiks_ros__srv__SolveCube_Request * msg = (rubiks_ros__srv__SolveCube_Request *)allocator.allocate(sizeof(rubiks_ros__srv__SolveCube_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rubiks_ros__srv__SolveCube_Request));
  bool success = rubiks_ros__srv__SolveCube_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rubiks_ros__srv__SolveCube_Request__destroy(rubiks_ros__srv__SolveCube_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rubiks_ros__srv__SolveCube_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rubiks_ros__srv__SolveCube_Request__Sequence__init(rubiks_ros__srv__SolveCube_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rubiks_ros__srv__SolveCube_Request * data = NULL;

  if (size) {
    data = (rubiks_ros__srv__SolveCube_Request *)allocator.zero_allocate(size, sizeof(rubiks_ros__srv__SolveCube_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rubiks_ros__srv__SolveCube_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rubiks_ros__srv__SolveCube_Request__fini(&data[i - 1]);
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
rubiks_ros__srv__SolveCube_Request__Sequence__fini(rubiks_ros__srv__SolveCube_Request__Sequence * array)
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
      rubiks_ros__srv__SolveCube_Request__fini(&array->data[i]);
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

rubiks_ros__srv__SolveCube_Request__Sequence *
rubiks_ros__srv__SolveCube_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rubiks_ros__srv__SolveCube_Request__Sequence * array = (rubiks_ros__srv__SolveCube_Request__Sequence *)allocator.allocate(sizeof(rubiks_ros__srv__SolveCube_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rubiks_ros__srv__SolveCube_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rubiks_ros__srv__SolveCube_Request__Sequence__destroy(rubiks_ros__srv__SolveCube_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rubiks_ros__srv__SolveCube_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rubiks_ros__srv__SolveCube_Request__Sequence__are_equal(const rubiks_ros__srv__SolveCube_Request__Sequence * lhs, const rubiks_ros__srv__SolveCube_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rubiks_ros__srv__SolveCube_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rubiks_ros__srv__SolveCube_Request__Sequence__copy(
  const rubiks_ros__srv__SolveCube_Request__Sequence * input,
  rubiks_ros__srv__SolveCube_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rubiks_ros__srv__SolveCube_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rubiks_ros__srv__SolveCube_Request * data =
      (rubiks_ros__srv__SolveCube_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rubiks_ros__srv__SolveCube_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rubiks_ros__srv__SolveCube_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rubiks_ros__srv__SolveCube_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `solution_moves`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
rubiks_ros__srv__SolveCube_Response__init(rubiks_ros__srv__SolveCube_Response * msg)
{
  if (!msg) {
    return false;
  }
  // solution_moves
  if (!rosidl_runtime_c__String__Sequence__init(&msg->solution_moves, 0)) {
    rubiks_ros__srv__SolveCube_Response__fini(msg);
    return false;
  }
  // solve_time_ms
  return true;
}

void
rubiks_ros__srv__SolveCube_Response__fini(rubiks_ros__srv__SolveCube_Response * msg)
{
  if (!msg) {
    return;
  }
  // solution_moves
  rosidl_runtime_c__String__Sequence__fini(&msg->solution_moves);
  // solve_time_ms
}

bool
rubiks_ros__srv__SolveCube_Response__are_equal(const rubiks_ros__srv__SolveCube_Response * lhs, const rubiks_ros__srv__SolveCube_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // solution_moves
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->solution_moves), &(rhs->solution_moves)))
  {
    return false;
  }
  // solve_time_ms
  if (lhs->solve_time_ms != rhs->solve_time_ms) {
    return false;
  }
  return true;
}

bool
rubiks_ros__srv__SolveCube_Response__copy(
  const rubiks_ros__srv__SolveCube_Response * input,
  rubiks_ros__srv__SolveCube_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // solution_moves
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->solution_moves), &(output->solution_moves)))
  {
    return false;
  }
  // solve_time_ms
  output->solve_time_ms = input->solve_time_ms;
  return true;
}

rubiks_ros__srv__SolveCube_Response *
rubiks_ros__srv__SolveCube_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rubiks_ros__srv__SolveCube_Response * msg = (rubiks_ros__srv__SolveCube_Response *)allocator.allocate(sizeof(rubiks_ros__srv__SolveCube_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rubiks_ros__srv__SolveCube_Response));
  bool success = rubiks_ros__srv__SolveCube_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rubiks_ros__srv__SolveCube_Response__destroy(rubiks_ros__srv__SolveCube_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rubiks_ros__srv__SolveCube_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rubiks_ros__srv__SolveCube_Response__Sequence__init(rubiks_ros__srv__SolveCube_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rubiks_ros__srv__SolveCube_Response * data = NULL;

  if (size) {
    data = (rubiks_ros__srv__SolveCube_Response *)allocator.zero_allocate(size, sizeof(rubiks_ros__srv__SolveCube_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rubiks_ros__srv__SolveCube_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rubiks_ros__srv__SolveCube_Response__fini(&data[i - 1]);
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
rubiks_ros__srv__SolveCube_Response__Sequence__fini(rubiks_ros__srv__SolveCube_Response__Sequence * array)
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
      rubiks_ros__srv__SolveCube_Response__fini(&array->data[i]);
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

rubiks_ros__srv__SolveCube_Response__Sequence *
rubiks_ros__srv__SolveCube_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rubiks_ros__srv__SolveCube_Response__Sequence * array = (rubiks_ros__srv__SolveCube_Response__Sequence *)allocator.allocate(sizeof(rubiks_ros__srv__SolveCube_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rubiks_ros__srv__SolveCube_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rubiks_ros__srv__SolveCube_Response__Sequence__destroy(rubiks_ros__srv__SolveCube_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rubiks_ros__srv__SolveCube_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rubiks_ros__srv__SolveCube_Response__Sequence__are_equal(const rubiks_ros__srv__SolveCube_Response__Sequence * lhs, const rubiks_ros__srv__SolveCube_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rubiks_ros__srv__SolveCube_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rubiks_ros__srv__SolveCube_Response__Sequence__copy(
  const rubiks_ros__srv__SolveCube_Response__Sequence * input,
  rubiks_ros__srv__SolveCube_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rubiks_ros__srv__SolveCube_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rubiks_ros__srv__SolveCube_Response * data =
      (rubiks_ros__srv__SolveCube_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rubiks_ros__srv__SolveCube_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rubiks_ros__srv__SolveCube_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rubiks_ros__srv__SolveCube_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
