# Distributed under the OSI-approved BSD 3-Clause License.  See accompanying
# file Copyright.txt or https://cmake.org/licensing for details.

cmake_minimum_required(VERSION 3.5)

file(MAKE_DIRECTORY
  "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-src"
  "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-build"
  "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-subbuild/technion_utils-populate-prefix"
  "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-subbuild/technion_utils-populate-prefix/tmp"
  "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-subbuild/technion_utils-populate-prefix/src/technion_utils-populate-stamp"
  "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-subbuild/technion_utils-populate-prefix/src"
  "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-subbuild/technion_utils-populate-prefix/src/technion_utils-populate-stamp"
)

set(configSubDirs )
foreach(subDir IN LISTS configSubDirs)
    file(MAKE_DIRECTORY "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-subbuild/technion_utils-populate-prefix/src/technion_utils-populate-stamp/${subDir}")
endforeach()
if(cfgdir)
  file(MAKE_DIRECTORY "/mnt/c/users/user/desktop/mevni/mevni1/DataStucturesHw1/build/_deps/technion_utils-subbuild/technion_utils-populate-prefix/src/technion_utils-populate-stamp${cfgdir}") # cfgdir has leading slash
endif()
