# 1. Set the minimum CMake version required (standard for Ubuntu)
cmake_minimum_required(VERSION 3.10)

# 2. Name your project
project(lidar_project)

# 3. Tell the compiler to use modern C++14 standards
set(CMAKE_CXX_STANDARD 14)

# 4. Build an executable named "run_lidar" using your "main.cpp" file
add_executable(run_lidar main.cpp)