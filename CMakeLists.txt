# Minimum CMake version this file needs. Always the first line.
cmake_minimum_required(VERSION 3.20)

# Project name, and which language it uses (CXX = C++).
project(CanUdsBootloader LANGUAGES CXX)

# Use C++20, and fail if the compiler can't do it.
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Write build/compile_commands.json so VS Code knows include paths (autocomplete).
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# ---- Library: can ----
# Compile can_frame.cpp into a library named "can".
add_library(can libs/can/can_frame.cpp)

# Anyone who uses "can" can #include headers from libs/can.
target_include_directories(can PUBLIC libs/can)

# ---- Tests ----
# Download GoogleTest during configure (works the same on your PC and on GitHub CI).
include(FetchContent)
FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.17.0.zip
    DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)
FetchContent_MakeAvailable(googletest)

# Turn on CTest, CMake's test runner.
enable_testing()

# The test program: the CanFrame tests + the can library + GoogleTest.
add_executable(test_can_frame tests/test_can_frame.cpp)
target_link_libraries(test_can_frame PRIVATE can GTest::gtest_main)

# Let CTest find every TEST(...) inside test_can_frame automatically.
include(GoogleTest)
gtest_discover_tests(test_can_frame)