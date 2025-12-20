# Distributed under the OSI-approved BSD 3-Clause License.  See accompanying
# file Copyright.txt or https://cmake.org/licensing for details.

cmake_minimum_required(VERSION 3.5)

file(MAKE_DIRECTORY
  "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/catch2-src"
  "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/catch2-build"
  "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/catch2-subbuild/catch2-populate-prefix"
  "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/catch2-subbuild/catch2-populate-prefix/tmp"
  "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/catch2-subbuild/catch2-populate-prefix/src/catch2-populate-stamp"
  "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/catch2-subbuild/catch2-populate-prefix/src"
  "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/catch2-subbuild/catch2-populate-prefix/src/catch2-populate-stamp"
)

set(configSubDirs )
foreach(subDir IN LISTS configSubDirs)
    file(MAKE_DIRECTORY "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/catch2-subbuild/catch2-populate-prefix/src/catch2-populate-stamp/${subDir}")
endforeach()
if(cfgdir)
  file(MAKE_DIRECTORY "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/catch2-subbuild/catch2-populate-prefix/src/catch2-populate-stamp${cfgdir}") # cfgdir has leading slash
endif()
