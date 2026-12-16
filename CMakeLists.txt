cmake_minimum_required(VERSION 3.22)
project(shv_host_bridge LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(shv_host STATIC
  src/asi_runtime.cpp
  src/build_profile.cpp
  src/script_host.cpp
)
target_include_directories(shv_host PUBLIC include)
