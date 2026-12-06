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
find_package(OpenCV REQUIRED COMPONENTS core imgproc imgcodecs)
find_package(CURL REQUIRED)
find_package(nlohmann_json REQUIRED)
find_package(cv_bridge REQUIRED)



# Find Gurobi installation
if(NOT DEFINED ENV{GUROBI_HOME})
    message(FATAL_ERROR "GUROBI_HOME is not set")
endif()

set(GUROBI_HOME "$ENV{GUROBI_HOME}")

find_path(GUROBI_INCLUDE_DIR
    NAMES gurobi_c++.h
    PATHS "${GUROBI_HOME}/include"
    NO_DEFAULT_PATH
    REQUIRED
)

find_library(GUROBI_CXX_LIBRARY
    NAMES gurobi_c++
    PATHS "${GUROBI_HOME}/lib"
    NO_DEFAULT_PATH
    REQUIRED
)

find_library(GUROBI_C_LIBRARY
    NAMES gurobi140 gurobi130 gurobi120 gurobi110 gurobi100
    PATHS "${GUROBI_HOME}/lib"
    NO_DEFAULT_PATH
    REQUIRED
)

# uncomment the following section in order to fill in
# further dependencies manually.
# find_package(<dependency> REQUIRED)

add_executable(gps_subscriber src/gps_subscriber.cpp)
add_executable(state_estimator src/state_estimator.cpp)
add_executable(thrust_allocator src/thrust_allocator.cpp)
add_executable(pid_controller src/pid_controller.cpp)
add_executable(waypoint_manager src/waypoint_manager.cpp)
add_executable(safe_controller src/safe_controller.cpp src/safety_filter.cpp)
add_executable(gemma_vision_node src/gemma_vision_node.cpp)

# Header directories
target_include_directories(safe_controller PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
    ${GUROBI_INCLUDE_DIR}
)

target_include_directories(gemma_vision_node PRIVATE ${OpenCV_INCLUDE_DIRS})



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

ament_target_dependencies(safe_controller
  rclcpp
  std_msgs
  tf2_msgs
  tf2
  nav_msgs
)

ament_target_dependencies(waypoint_manager
  rclcpp
  std_msgs
)

ament_target_dependencies(gemma_vision_node 
  rclcpp sensor_msgs 
  std_msgs 
  cv_bridge)

install(TARGETS
  gps_subscriber
  state_estimator
  thrust_allocator
  pid_controller
  waypoint_manager
  safe_controller
  gemma_vision_node
  DESTINATION lib/${PROJECT_NAME})

rosidl_generate_interfaces(${PROJECT_NAME}
  "msg/BodyVelocities.msg"
  "msg/WorldRelativeState.msg"
  "msg/GoalWaypoint.msg"
  "msg/Tau.msg"
  "msg/ObstacleDanger.msg"
)

rosidl_get_typesupport_target(cpp_typesupport_target
  ${PROJECT_NAME} rosidl_typesupport_cpp)


target_link_libraries(safe_controller
    ${GUROBI_CXX_LIBRARY}
    ${GUROBI_C_LIBRARY}
)

target_link_libraries(state_estimator "${cpp_typesupport_target}")
target_link_libraries(thrust_allocator "${cpp_typesupport_target}")
target_link_libraries(pid_controller "${cpp_typesupport_target}")
target_link_libraries(waypoint_manager "${cpp_typesupport_target}")
target_link_libraries(safe_controller "${cpp_typesupport_target}")
target_link_libraries(gemma_vision_node "${cpp_typesupport_target}")
target_link_libraries(gemma_vision_node ${OpenCV_LIBS} CURL::libcurl nlohmann_json::nlohmann_json)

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
