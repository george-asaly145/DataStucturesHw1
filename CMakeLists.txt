cmake_minimum_required(VERSION 3.20)
project(MyProject)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# 1) Build your solution as a library (tests will link against this)
add_library(student_lib
        TechSystem26a1.cpp
)

target_include_directories(student_lib PUBLIC ${CMAKE_SOURCE_DIR})


# 2) Your own runnable executable (optional, for debugging)
add_executable(MyProject
        main26a1.cpp
)

target_link_libraries(MyProject PRIVATE student_lib)

# 3) Fetch technion-utils tester and attach tests
include(FetchContent)

FetchContent_Declare(technion_utils
        GIT_REPOSITORY https://github.com/jamalabo1/technion-utils.git
        GIT_TAG 234218-v1-latest
        GIT_SHALLOW TRUE
)

FetchContent_MakeAvailable(technion_utils)

# Change HW to hw1/hw0 if needed
ds_tester_attach(student_lib HW hw1)
