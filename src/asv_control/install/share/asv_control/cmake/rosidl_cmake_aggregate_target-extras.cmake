# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target asv_control::asv_control
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${asv_control_TARGETS}.
if(asv_control_TARGETS AND NOT TARGET asv_control::asv_control)
  add_library(asv_control::asv_control INTERFACE IMPORTED)
  set_target_properties(asv_control::asv_control PROPERTIES
    INTERFACE_LINK_LIBRARIES "${asv_control_TARGETS}")
endif()
