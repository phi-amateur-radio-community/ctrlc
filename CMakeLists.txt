
cmake_minimum_required(VERSION 3.21)
set(CMAKE_CXX_STANDARD 23)

project(CtrlC C CXX)

set(PROJECT_VERSION 0.1.0)

set(PROJECT_RELEASE 1)
set(PROJECT_DESCRIPTION "Ctrl+C handle library for many system.")

add_subdirectory(src)
add_subdirectory(test)
