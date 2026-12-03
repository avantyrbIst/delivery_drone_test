# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target delivery_action::delivery_action
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${delivery_action_TARGETS}.
if(delivery_action_TARGETS AND NOT TARGET delivery_action::delivery_action)
  add_library(delivery_action::delivery_action INTERFACE IMPORTED)
  set_target_properties(delivery_action::delivery_action PROPERTIES
    INTERFACE_LINK_LIBRARIES "${delivery_action_TARGETS}")
endif()
