cmake_minimum_required(VERSION 3.21)

project(elf-sentinel CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(elf-sentinel main.cpp)