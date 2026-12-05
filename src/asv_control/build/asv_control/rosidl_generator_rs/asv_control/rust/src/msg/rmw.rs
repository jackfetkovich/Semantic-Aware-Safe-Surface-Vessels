#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "asv_control__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__asv_control__msg__BodyVelocities() -> *const std::ffi::c_void;
}

#[link(name = "asv_control__rosidl_generator_c")]
extern "C" {
    fn asv_control__msg__BodyVelocities__init(msg: *mut BodyVelocities) -> bool;
    fn asv_control__msg__BodyVelocities__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<BodyVelocities>, size: usize) -> bool;
    fn asv_control__msg__BodyVelocities__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<BodyVelocities>);
    fn asv_control__msg__BodyVelocities__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<BodyVelocities>, out_seq: *mut rosidl_runtime_rs::Sequence<BodyVelocities>) -> bool;
}

// Corresponds to asv_control__msg__BodyVelocities
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BodyVelocities {

    // This member is not documented.
    #[allow(missing_docs)]
    pub u: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub v: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub r: f64,

}



impl Default for BodyVelocities {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !asv_control__msg__BodyVelocities__init(&mut msg as *mut _) {
        panic!("Call to asv_control__msg__BodyVelocities__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for BodyVelocities {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { asv_control__msg__BodyVelocities__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { asv_control__msg__BodyVelocities__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { asv_control__msg__BodyVelocities__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for BodyVelocities {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for BodyVelocities where Self: Sized {
  const TYPE_NAME: &'static str = "asv_control/msg/BodyVelocities";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__asv_control__msg__BodyVelocities() }
  }
}


#[link(name = "asv_control__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__asv_control__msg__WorldRelativeState() -> *const std::ffi::c_void;
}

#[link(name = "asv_control__rosidl_generator_c")]
extern "C" {
    fn asv_control__msg__WorldRelativeState__init(msg: *mut WorldRelativeState) -> bool;
    fn asv_control__msg__WorldRelativeState__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<WorldRelativeState>, size: usize) -> bool;
    fn asv_control__msg__WorldRelativeState__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<WorldRelativeState>);
    fn asv_control__msg__WorldRelativeState__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<WorldRelativeState>, out_seq: *mut rosidl_runtime_rs::Sequence<WorldRelativeState>) -> bool;
}

// Corresponds to asv_control__msg__WorldRelativeState
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct WorldRelativeState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub y: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub theta: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub x_dot: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub y_dot: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub theta_dot: f64,

}



impl Default for WorldRelativeState {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !asv_control__msg__WorldRelativeState__init(&mut msg as *mut _) {
        panic!("Call to asv_control__msg__WorldRelativeState__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for WorldRelativeState {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { asv_control__msg__WorldRelativeState__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { asv_control__msg__WorldRelativeState__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { asv_control__msg__WorldRelativeState__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for WorldRelativeState {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for WorldRelativeState where Self: Sized {
  const TYPE_NAME: &'static str = "asv_control/msg/WorldRelativeState";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__asv_control__msg__WorldRelativeState() }
  }
}


#[link(name = "asv_control__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__asv_control__msg__GoalWaypoint() -> *const std::ffi::c_void;
}

#[link(name = "asv_control__rosidl_generator_c")]
extern "C" {
    fn asv_control__msg__GoalWaypoint__init(msg: *mut GoalWaypoint) -> bool;
    fn asv_control__msg__GoalWaypoint__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GoalWaypoint>, size: usize) -> bool;
    fn asv_control__msg__GoalWaypoint__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GoalWaypoint>);
    fn asv_control__msg__GoalWaypoint__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GoalWaypoint>, out_seq: *mut rosidl_runtime_rs::Sequence<GoalWaypoint>) -> bool;
}

// Corresponds to asv_control__msg__GoalWaypoint
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GoalWaypoint {

    // This member is not documented.
    #[allow(missing_docs)]
    pub x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub y: f64,

}



impl Default for GoalWaypoint {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !asv_control__msg__GoalWaypoint__init(&mut msg as *mut _) {
        panic!("Call to asv_control__msg__GoalWaypoint__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GoalWaypoint {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { asv_control__msg__GoalWaypoint__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { asv_control__msg__GoalWaypoint__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { asv_control__msg__GoalWaypoint__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GoalWaypoint {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GoalWaypoint where Self: Sized {
  const TYPE_NAME: &'static str = "asv_control/msg/GoalWaypoint";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__asv_control__msg__GoalWaypoint() }
  }
}


#[link(name = "asv_control__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__asv_control__msg__Tau() -> *const std::ffi::c_void;
}

#[link(name = "asv_control__rosidl_generator_c")]
extern "C" {
    fn asv_control__msg__Tau__init(msg: *mut Tau) -> bool;
    fn asv_control__msg__Tau__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Tau>, size: usize) -> bool;
    fn asv_control__msg__Tau__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Tau>);
    fn asv_control__msg__Tau__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Tau>, out_seq: *mut rosidl_runtime_rs::Sequence<Tau>) -> bool;
}

// Corresponds to asv_control__msg__Tau
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Tau {

    // This member is not documented.
    #[allow(missing_docs)]
    pub tx: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub ty: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub mz: f64,

}



impl Default for Tau {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !asv_control__msg__Tau__init(&mut msg as *mut _) {
        panic!("Call to asv_control__msg__Tau__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Tau {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { asv_control__msg__Tau__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { asv_control__msg__Tau__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { asv_control__msg__Tau__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Tau {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Tau where Self: Sized {
  const TYPE_NAME: &'static str = "asv_control/msg/Tau";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__asv_control__msg__Tau() }
  }
}


#[link(name = "asv_control__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__asv_control__msg__ObstacleDanger() -> *const std::ffi::c_void;
}

#[link(name = "asv_control__rosidl_generator_c")]
extern "C" {
    fn asv_control__msg__ObstacleDanger__init(msg: *mut ObstacleDanger) -> bool;
    fn asv_control__msg__ObstacleDanger__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ObstacleDanger>, size: usize) -> bool;
    fn asv_control__msg__ObstacleDanger__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ObstacleDanger>);
    fn asv_control__msg__ObstacleDanger__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ObstacleDanger>, out_seq: *mut rosidl_runtime_rs::Sequence<ObstacleDanger>) -> bool;
}

// Corresponds to asv_control__msg__ObstacleDanger
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ObstacleDanger {

    // This member is not documented.
    #[allow(missing_docs)]
    pub detected: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub danger: f64,

}



impl Default for ObstacleDanger {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !asv_control__msg__ObstacleDanger__init(&mut msg as *mut _) {
        panic!("Call to asv_control__msg__ObstacleDanger__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ObstacleDanger {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { asv_control__msg__ObstacleDanger__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { asv_control__msg__ObstacleDanger__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { asv_control__msg__ObstacleDanger__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ObstacleDanger {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ObstacleDanger where Self: Sized {
  const TYPE_NAME: &'static str = "asv_control/msg/ObstacleDanger";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__asv_control__msg__ObstacleDanger() }
  }
}


