# Distributed under the OSI-approved BSD 3-Clause License.  See accompanying
# file Copyright.txt or https://cmake.org/licensing for details.

cmake_minimum_required(VERSION 3.5)

if(EXISTS "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-subbuild/technion_utils-populate-prefix/src/technion_utils-populate-stamp/technion_utils-populate-gitclone-lastrun.txt" AND EXISTS "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-subbuild/technion_utils-populate-prefix/src/technion_utils-populate-stamp/technion_utils-populate-gitinfo.txt" AND
  "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-subbuild/technion_utils-populate-prefix/src/technion_utils-populate-stamp/technion_utils-populate-gitclone-lastrun.txt" IS_NEWER_THAN "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-subbuild/technion_utils-populate-prefix/src/technion_utils-populate-stamp/technion_utils-populate-gitinfo.txt")
  message(STATUS
    "Avoiding repeated git clone, stamp file is up to date: "
    "'/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-subbuild/technion_utils-populate-prefix/src/technion_utils-populate-stamp/technion_utils-populate-gitclone-lastrun.txt'"
  )
  return()
endif()

execute_process(
  COMMAND ${CMAKE_COMMAND} -E rm -rf "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-src"
  RESULT_VARIABLE error_code
)
if(error_code)
  message(FATAL_ERROR "Failed to remove directory: '/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-src'")
endif()

# try the clone 3 times in case there is an odd git clone issue
set(error_code 1)
set(number_of_tries 0)
while(error_code AND number_of_tries LESS 3)
  execute_process(
    COMMAND "/usr/bin/git"
            clone --no-checkout --depth 1 --no-single-branch --config "advice.detachedHead=false" "https://github.com/jamalabo1/technion-utils.git" "technion_utils-src"
    WORKING_DIRECTORY "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps"
    RESULT_VARIABLE error_code
  )
  math(EXPR number_of_tries "${number_of_tries} + 1")
endwhile()
if(number_of_tries GREATER 1)
  message(STATUS "Had to git clone more than once: ${number_of_tries} times.")
endif()
if(error_code)
  message(FATAL_ERROR "Failed to clone repository: 'https://github.com/jamalabo1/technion-utils.git'")
endif()

execute_process(
  COMMAND "/usr/bin/git"
          checkout "234218-v1-latest" --
  WORKING_DIRECTORY "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-src"
  RESULT_VARIABLE error_code
)
if(error_code)
  message(FATAL_ERROR "Failed to checkout tag: '234218-v1-latest'")
endif()

set(init_submodules TRUE)
if(init_submodules)
  execute_process(
    COMMAND "/usr/bin/git" 
            submodule update --recursive --init 
    WORKING_DIRECTORY "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-src"
    RESULT_VARIABLE error_code
  )
endif()
if(error_code)
  message(FATAL_ERROR "Failed to update submodules in: '/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-src'")
endif()

# Complete success, update the script-last-run stamp file:
#
execute_process(
  COMMAND ${CMAKE_COMMAND} -E copy "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-subbuild/technion_utils-populate-prefix/src/technion_utils-populate-stamp/technion_utils-populate-gitinfo.txt" "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-subbuild/technion_utils-populate-prefix/src/technion_utils-populate-stamp/technion_utils-populate-gitclone-lastrun.txt"
  RESULT_VARIABLE error_code
)
if(error_code)
  message(FATAL_ERROR "Failed to copy script-last-run stamp file: '/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-subbuild/technion_utils-populate-prefix/src/technion_utils-populate-stamp/technion_utils-populate-gitclone-lastrun.txt'")
endif()
