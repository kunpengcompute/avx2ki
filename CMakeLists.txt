#
# Copyright (c) 2025 Huawei Technologies Co., Ltd.
#
# AVX2KI is licensed under Mulan PSL v2.
# You can use this software according to the terms and conditions of the Mulan PSL v2.
# You may obtain a copy of Mulan PSL v2 at:
#          http://license.coscl.org.cn/MulanPSL2
# THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
# EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
# MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
# See the Mulan PSL v2 for more details.

cmake_minimum_required(VERSION 3.14.1)
project(AVX2KI C ASM)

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
