#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "rubiks_ros__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rubiks_ros__srv__SolveCube_Request() -> *const std::ffi::c_void;
}

#[link(name = "rubiks_ros__rosidl_generator_c")]
extern "C" {
    fn rubiks_ros__srv__SolveCube_Request__init(msg: *mut SolveCube_Request) -> bool;
    fn rubiks_ros__srv__SolveCube_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SolveCube_Request>, size: usize) -> bool;
    fn rubiks_ros__srv__SolveCube_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SolveCube_Request>);
    fn rubiks_ros__srv__SolveCube_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SolveCube_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SolveCube_Request>) -> bool;
}

// Corresponds to rubiks_ros__srv__SolveCube_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SolveCube_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub shuffle_count: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub custom_scramble: rosidl_runtime_rs::String,

}



impl Default for SolveCube_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rubiks_ros__srv__SolveCube_Request__init(&mut msg as *mut _) {
        panic!("Call to rubiks_ros__srv__SolveCube_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SolveCube_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rubiks_ros__srv__SolveCube_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rubiks_ros__srv__SolveCube_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rubiks_ros__srv__SolveCube_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SolveCube_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SolveCube_Request where Self: Sized {
  const TYPE_NAME: &'static str = "rubiks_ros/srv/SolveCube_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rubiks_ros__srv__SolveCube_Request() }
  }
}


#[link(name = "rubiks_ros__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rubiks_ros__srv__SolveCube_Response() -> *const std::ffi::c_void;
}

#[link(name = "rubiks_ros__rosidl_generator_c")]
extern "C" {
    fn rubiks_ros__srv__SolveCube_Response__init(msg: *mut SolveCube_Response) -> bool;
    fn rubiks_ros__srv__SolveCube_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SolveCube_Response>, size: usize) -> bool;
    fn rubiks_ros__srv__SolveCube_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SolveCube_Response>);
    fn rubiks_ros__srv__SolveCube_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SolveCube_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SolveCube_Response>) -> bool;
}

// Corresponds to rubiks_ros__srv__SolveCube_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SolveCube_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub solution_moves: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub solve_time_ms: f64,

}



impl Default for SolveCube_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rubiks_ros__srv__SolveCube_Response__init(&mut msg as *mut _) {
        panic!("Call to rubiks_ros__srv__SolveCube_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SolveCube_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rubiks_ros__srv__SolveCube_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rubiks_ros__srv__SolveCube_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rubiks_ros__srv__SolveCube_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SolveCube_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SolveCube_Response where Self: Sized {
  const TYPE_NAME: &'static str = "rubiks_ros/srv/SolveCube_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rubiks_ros__srv__SolveCube_Response() }
  }
}






#[link(name = "rubiks_ros__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__rubiks_ros__srv__SolveCube() -> *const std::ffi::c_void;
}

// Corresponds to rubiks_ros__srv__SolveCube
#[allow(missing_docs, non_camel_case_types)]
pub struct SolveCube;

impl rosidl_runtime_rs::Service for SolveCube {
    type Request = SolveCube_Request;
    type Response = SolveCube_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__rubiks_ros__srv__SolveCube() }
    }
}


