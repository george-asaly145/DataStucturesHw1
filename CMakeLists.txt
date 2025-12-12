cmake_minimum_required(VERSION 3.20)
project(MyProject)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(MyProject
        main26a1.cpp
        AVL.cpp
        TechSystem26a1.cpp
        TechSystem26a1.h
)
target_include_directories(MyProject PRIVATE ${CMAKE_SOURCE_DIR})