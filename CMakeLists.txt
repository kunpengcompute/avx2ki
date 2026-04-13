#
# Copyright (c) 2025 Huawei Technologies Co., Ltd.
#
# Licensed under the Apache License, Version 2.0 (the "License");
# you may not use this file except in compliance with the License.
# You may obtain a copy of the License at
# 
#    http://www.apache.org/licenses/LICENSE-2.0
# 
# Unless required by applicable law or agreed to in writing, software
# distributed under the License is distributed on an "AS IS" BASIS,
# WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
# See the License for the specific language governing permissions and
# limitations under the License.

cmake_minimum_required(VERSION 3.14.1)
project(AVX2KI C ASM)

if(NOT EXISTS ${PROJECT_SOURCE_DIR}/util/huawei_secure_c/lib/)
execute_process(COMMAND make -C ${PROJECT_SOURCE_DIR}/util/huawei_secure_c/src lib WORKING_DIRECTORY ${PROJECT_SOURCE_DIR})
endif()

# --------------------------------------------------------------------
# config build option
# --------------------------------------------------------------------
# Store in CPU architecture var the current build architecture
execute_process(COMMAND uname -m OUTPUT_VARIABLE ARCH OUTPUT_STRIP_TRAILING_WHITESPACE)

# ---------------------------------------------------------------------
# config the output path of the library and the installation:
# ---------------------------------------------------------------------
set(INCLUDE_OUTPUT_PATH    "${CMAKE_BINARY_DIR}/include")

if(${CMAKE_INSTALL_PREFIX} STREQUAL "/usr/local")
    set(CMAKE_INSTALL_PREFIX ${PROJECT_SOURCE_DIR}/build/install)
endif()

message(STATUS "The default output path of include file:     ${INCLUDE_OUTPUT_PATH}")

# --------------------------------------------------------------------
# cmake options
# --------------------------------------------------------------------
message(STATUS "CPU Architecture: ${CMAKE_HOST_SYSTEM_PROCESSOR}")
include(config.cmake.in)

message("-- C_FLAGS: ${CFLAGS}")

add_subdirectory(src)


string(REGEX MATCHALL "([0-9]+)" KSL_VERSION_INFO ${KSL_VERSION})
list(GET KSL_VERSION_INFO 0 AVX2KI_VERSION_MAJOR) # Add a feature or a new library. For example, increase the value of this parameter when adding the OMP.

message(STATUS "KSL_VERSION:     ${KSL_VERSION}")

list(GET KSL_VERSION_INFO 1 AVX2KI_VERSION_MINOR) # Increases when an interface is added.
list(GET KSL_VERSION_INFO 2 AVX2KI_VERSION_PATCH) # Increases when bugs are fixed

string(TIMESTAMP BUILDDATE "%Y.%m.%d")
set(AVX2KI_VERSION_BUILDDATE \"${BUILDDATE}\")  # Last build time

configure_file(
        "${PROJECT_SOURCE_DIR}/avx2kiver.h.in"
        "${PROJECT_SOURCE_DIR}/avx2kiver.h"
)
