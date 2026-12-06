# Minimum CMake version this file needs. Always the first line.
cmake_minimum_required(VERSION 3.20)

# Project name, and which language it uses (CXX = C++).
project(CanUdsBootloader LANGUAGES CXX)

# Use C++20, and fail if the compiler can't do it.
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# ---- Library: core ----
# Compile add.cpp into a library named "core".
add_library(core libs/core/add.cpp)

# Anyone who uses "core" can #include headers from libs/core.
target_include_directories(core PUBLIC libs/core)

# ---- Program: hello ----
# Compile main.cpp into a program named "hello".
add_executable(hello apps/hello/main.cpp)

# "hello" uses the "core" library (and gets its include folder).
target_link_libraries(hello PRIVATE core)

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

# The test program: your test file + the code it tests + GoogleTest.
add_executable(test_add tests/test_add.cpp)
target_link_libraries(test_add PRIVATE core GTest::gtest_main)

# Let CTest find every TEST(...) inside test_add automatically.
include(GoogleTest)
gtest_discover_tests(test_add)