// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from rubiks_ros:srv/SolveCube.idl
// generated code does not contain a copyright notice
#include "rubiks_ros/srv/detail/solve_cube__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rubiks_ros/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "rubiks_ros/srv/detail/solve_cube__struct.h"
#include "rubiks_ros/srv/detail/solve_cube__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "rosidl_runtime_c/string.h"  // custom_scramble
#include "rosidl_runtime_c/string_functions.h"  // custom_scramble

// forward declare type support functions


using _SolveCube_Request__ros_msg_type = rubiks_ros__srv__SolveCube_Request;

static bool _SolveCube_Request__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _SolveCube_Request__ros_msg_type * ros_message = static_cast<const _SolveCube_Request__ros_msg_type *>(untyped_ros_message);
  // Field name: shuffle_count
  {
    cdr << ros_message->shuffle_count;
  }

  // Field name: custom_scramble
  {
    const rosidl_runtime_c__String * str = &ros_message->custom_scramble;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  return true;
}

static bool _SolveCube_Request__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _SolveCube_Request__ros_msg_type * ros_message = static_cast<_SolveCube_Request__ros_msg_type *>(untyped_ros_message);
  // Field name: shuffle_count
  {
    cdr >> ros_message->shuffle_count;
  }

  // Field name: custom_scramble
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->custom_scramble.data) {
      rosidl_runtime_c__String__init(&ros_message->custom_scramble);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->custom_scramble,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'custom_scramble'\n");
      return false;
    }
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rubiks_ros
size_t get_serialized_size_rubiks_ros__srv__SolveCube_Request(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _SolveCube_Request__ros_msg_type * ros_message = static_cast<const _SolveCube_Request__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name shuffle_count
  {
    size_t item_size = sizeof(ros_message->shuffle_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name custom_scramble
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->custom_scramble.size + 1);

  return current_alignment - initial_alignment;
}

static uint32_t _SolveCube_Request__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_rubiks_ros__srv__SolveCube_Request(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rubiks_ros
size_t max_serialized_size_rubiks_ros__srv__SolveCube_Request(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // member: shuffle_count
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: custom_scramble
  {
    size_t array_size = 1;

    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = rubiks_ros__srv__SolveCube_Request;
    is_plain =
      (
      offsetof(DataType, custom_scramble) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _SolveCube_Request__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_rubiks_ros__srv__SolveCube_Request(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_SolveCube_Request = {
  "rubiks_ros::srv",
  "SolveCube_Request",
  _SolveCube_Request__cdr_serialize,
  _SolveCube_Request__cdr_deserialize,
  _SolveCube_Request__get_serialized_size,
  _SolveCube_Request__max_serialized_size
};

static rosidl_message_type_support_t _SolveCube_Request__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_SolveCube_Request,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rubiks_ros, srv, SolveCube_Request)() {
  return &_SolveCube_Request__type_support;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "rubiks_ros/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "rubiks_ros/srv/detail/solve_cube__struct.h"
// already included above
// #include "rubiks_ros/srv/detail/solve_cube__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

// already included above
// #include "rosidl_runtime_c/string.h"  // solution_moves
// already included above
// #include "rosidl_runtime_c/string_functions.h"  // solution_moves

// forward declare type support functions


using _SolveCube_Response__ros_msg_type = rubiks_ros__srv__SolveCube_Response;

static bool _SolveCube_Response__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _SolveCube_Response__ros_msg_type * ros_message = static_cast<const _SolveCube_Response__ros_msg_type *>(untyped_ros_message);
  // Field name: solution_moves
  {
    size_t size = ros_message->solution_moves.size;
    auto array_ptr = ros_message->solution_moves.data;
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      const rosidl_runtime_c__String * str = &array_ptr[i];
      if (str->capacity == 0 || str->capacity <= str->size) {
        fprintf(stderr, "string capacity not greater than size\n");
        return false;
      }
      if (str->data[str->size] != '\0') {
        fprintf(stderr, "string not null-terminated\n");
        return false;
      }
      cdr << str->data;
    }
  }

  // Field name: solve_time_ms
  {
    cdr << ros_message->solve_time_ms;
  }

  return true;
}

static bool _SolveCube_Response__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _SolveCube_Response__ros_msg_type * ros_message = static_cast<_SolveCube_Response__ros_msg_type *>(untyped_ros_message);
  // Field name: solution_moves
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.getState();
    bool correct_size = cdr.jump(size);
    cdr.setState(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->solution_moves.data) {
      rosidl_runtime_c__String__Sequence__fini(&ros_message->solution_moves);
    }
    if (!rosidl_runtime_c__String__Sequence__init(&ros_message->solution_moves, size)) {
      fprintf(stderr, "failed to create array for field 'solution_moves'");
      return false;
    }
    auto array_ptr = ros_message->solution_moves.data;
    for (size_t i = 0; i < size; ++i) {
      std::string tmp;
      cdr >> tmp;
      auto & ros_i = array_ptr[i];
      if (!ros_i.data) {
        rosidl_runtime_c__String__init(&ros_i);
      }
      bool succeeded = rosidl_runtime_c__String__assign(
        &ros_i,
        tmp.c_str());
      if (!succeeded) {
        fprintf(stderr, "failed to assign string into field 'solution_moves'\n");
        return false;
      }
    }
  }

  // Field name: solve_time_ms
  {
    cdr >> ros_message->solve_time_ms;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rubiks_ros
size_t get_serialized_size_rubiks_ros__srv__SolveCube_Response(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _SolveCube_Response__ros_msg_type * ros_message = static_cast<const _SolveCube_Response__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name solution_moves
  {
    size_t array_size = ros_message->solution_moves.size;
    auto array_ptr = ros_message->solution_moves.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        (array_ptr[index].size + 1);
    }
  }
  // field.name solve_time_ms
  {
    size_t item_size = sizeof(ros_message->solve_time_ms);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _SolveCube_Response__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_rubiks_ros__srv__SolveCube_Response(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rubiks_ros
size_t max_serialized_size_rubiks_ros__srv__SolveCube_Response(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // member: solution_moves
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // member: solve_time_ms
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = rubiks_ros__srv__SolveCube_Response;
    is_plain =
      (
      offsetof(DataType, solve_time_ms) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _SolveCube_Response__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_rubiks_ros__srv__SolveCube_Response(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_SolveCube_Response = {
  "rubiks_ros::srv",
  "SolveCube_Response",
  _SolveCube_Response__cdr_serialize,
  _SolveCube_Response__cdr_deserialize,
  _SolveCube_Response__get_serialized_size,
  _SolveCube_Response__max_serialized_size
};

static rosidl_message_type_support_t _SolveCube_Response__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_SolveCube_Response,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rubiks_ros, srv, SolveCube_Response)() {
  return &_SolveCube_Response__type_support;
}

#if defined(__cplusplus)
}
#endif

#include "rosidl_typesupport_fastrtps_cpp/service_type_support.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rubiks_ros/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "rubiks_ros/srv/solve_cube.h"

#if defined(__cplusplus)
extern "C"
{
#endif

static service_type_support_callbacks_t SolveCube__callbacks = {
  "rubiks_ros::srv",
  "SolveCube",
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rubiks_ros, srv, SolveCube_Request)(),
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rubiks_ros, srv, SolveCube_Response)(),
};

static rosidl_service_type_support_t SolveCube__handle = {
  rosidl_typesupport_fastrtps_c__identifier,
  &SolveCube__callbacks,
  get_service_typesupport_handle_function,
};

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rubiks_ros, srv, SolveCube)() {
  return &SolveCube__handle;
}

#if defined(__cplusplus)
}
#endif
