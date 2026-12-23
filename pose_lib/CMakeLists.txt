cmake_minimum_required(VERSION 3.16)
project(pose_lib CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(Eigen3 REQUIRED NO_MODULE)

# Header-only library (templates later)
add_library(pose INTERFACE)
target_include_directories(pose INTERFACE include)
target_link_libraries(pose INTERFACE Eigen3::Eigen)
target_compile_options(pose INTERFACE -Wall -Wextra -Wpedantic)

include(FetchContent)
FetchContent_Declare(googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.15.2.zip)
FetchContent_MakeAvailable(googletest)

enable_testing()
add_executable(pose_tests tests/test_sanity.cpp)
target_link_libraries(pose_tests PRIVATE pose GTest::gtest_main)
include(GoogleTest)
gtest_discover_tests(pose_tests)
