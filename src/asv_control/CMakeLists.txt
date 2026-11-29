set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

cmake_minimum_required(VERSION 3.8)
project(asv_control)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(tf2_msgs REQUIRED)
find_package(tf2 REQUIRED)
find_package(nav_msgs REQUIRED)
find_package(std_msgs REQUIRED)
find_package(rosidl_default_generators REQUIRED)
# uncomment the following section in order to fill in
# further dependencies manually.
# find_package(<dependency> REQUIRED)

add_executable(gps_subscriber src/gps_subscriber.cpp)
add_executable(state_estimator src/state_estimator.cpp)
add_executable(thrust_allocator src/thrust_allocator.cpp)
add_executable(pid_controller src/pid_controller.cpp)
add_executable(waypoint_manager src/waypoint_manager.cpp)

ament_target_dependencies(gps_subscriber
  rclcpp
  sensor_msgs
)

ament_target_dependencies(state_estimator
  rclcpp
  sensor_msgs
  tf2_msgs
  tf2
  nav_msgs
)

ament_target_dependencies(thrust_allocator
  rclcpp
  std_msgs
)

ament_target_dependencies(pid_controller
  rclcpp
  std_msgs
)

ament_target_dependencies(waypoint_manager
  rclcpp
)

install(TARGETS
  gps_subscriber
  state_estimator
  thrust_allocator
  pid_controller
  waypoint_manager
  DESTINATION lib/${PROJECT_NAME})

rosidl_generate_interfaces(${PROJECT_NAME}
  "msg/BodyVelocities.msg"
  "msg/WorldRelativeState.msg"
  "msg/GoalWaypoint.msg"
  "msg/Tau.msg"
)

rosidl_get_typesupport_target(cpp_typesupport_target
  ${PROJECT_NAME} rosidl_typesupport_cpp)

target_link_libraries(state_estimator "${cpp_typesupport_target}")
target_link_libraries(thrust_allocator "${cpp_typesupport_target}")
target_link_libraries(pid_controller "${cpp_typesupport_target}")
target_link_libraries(waypoint_manager "${cpp_typesupport_target}")

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  # the following line skips the linter which checks for copyrights
  # comment the line when a copyright and license is added to all source files
  set(ament_cmake_copyright_FOUND TRUE)
  # the following line skips cpplint (only works in a git repo)
  # comment the line when this package is in a git repo and when
  # a copyright and license is added to all source files
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

install(DIRECTORY
        launch
        DESTINATION share/${PROJECT_NAME}/
)

ament_package()
