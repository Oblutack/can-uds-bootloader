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