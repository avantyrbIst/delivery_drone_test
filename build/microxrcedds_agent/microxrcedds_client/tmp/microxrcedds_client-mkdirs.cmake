# Distributed under the OSI-approved BSD 3-Clause License.  See accompanying
# file Copyright.txt or https://cmake.org/licensing for details.

cmake_minimum_required(VERSION 3.5)

file(MAKE_DIRECTORY
  "/home/ros/delivery_drone_ws/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client"
  "/home/ros/delivery_drone_ws/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-build"
  "/home/ros/delivery_drone_ws/build/microxrcedds_agent/temp_install"
  "/home/ros/delivery_drone_ws/build/microxrcedds_agent/microxrcedds_client/tmp"
  "/home/ros/delivery_drone_ws/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-stamp"
  "/home/ros/delivery_drone_ws/build/microxrcedds_agent/microxrcedds_client/src"
  "/home/ros/delivery_drone_ws/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-stamp"
)

set(configSubDirs )
foreach(subDir IN LISTS configSubDirs)
    file(MAKE_DIRECTORY "/home/ros/delivery_drone_ws/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-stamp/${subDir}")
endforeach()
if(cfgdir)
  file(MAKE_DIRECTORY "/home/ros/delivery_drone_ws/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-stamp${cfgdir}") # cfgdir has leading slash
endif()
