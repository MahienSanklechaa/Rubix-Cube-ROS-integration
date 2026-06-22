#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "rubiks_ros__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rubiks_ros__msg__CubeState() -> *const std::ffi::c_void;
}

#[link(name = "rubiks_ros__rosidl_generator_c")]
extern "C" {
    fn rubiks_ros__msg__CubeState__init(msg: *mut CubeState) -> bool;
    fn rubiks_ros__msg__CubeState__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CubeState>, size: usize) -> bool;
    fn rubiks_ros__msg__CubeState__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CubeState>);
    fn rubiks_ros__msg__CubeState__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CubeState>, out_seq: *mut rosidl_runtime_rs::Sequence<CubeState>) -> bool;
}

// Corresponds to rubiks_ros__msg__CubeState
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CubeState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub cube_state: rosidl_runtime_rs::String,

}



impl Default for CubeState {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rubiks_ros__msg__CubeState__init(&mut msg as *mut _) {
        panic!("Call to rubiks_ros__msg__CubeState__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CubeState {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rubiks_ros__msg__CubeState__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rubiks_ros__msg__CubeState__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rubiks_ros__msg__CubeState__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CubeState {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CubeState where Self: Sized {
  const TYPE_NAME: &'static str = "rubiks_ros/msg/CubeState";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rubiks_ros__msg__CubeState() }
  }
}


