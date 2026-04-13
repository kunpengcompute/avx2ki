#
#  Copyright (c) 2025 Huawei Technologies Co., Ltd.
#
#  Licensed under the Apache License, Version 2.0 (the "License");
#  you may not use this file except in compliance with the License.
#  You may obtain a copy of the License at
#   
#      http://www.apache.org/licenses/LICENSE-2.0
#   
#  Unless required by applicable law or agreed to in writing, software
#  distributed under the License is distributed on an "AS IS" BASIS,
#  WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
#  See the License for the specific language governing permissions and
#  limitations under the License.
#
# --------------------------------------------------------------------
# avx2sve
# --------------------------------------------------------------------

set(KSLLIB_OBJECT_AVX2SVE ksllib_obj_avx2sve)
set(KSLLIB_OBJECT_AVX2SVE_LTO ksllib_obj_avx2sve_lto)
list(APPEND CFLAGS "-DSOFTWARE=\"boostkit-ksl-avx2sve\"")
list(APPEND CFLAGS "-DTARGET_AVX2SVE")

set(CMAKE_AR gcc-ar)
set(CMAKE_RANLIB gcc-ranlib)

file(GLOB avx2sve_source_list_neon src "${CMAKE_CURRENT_SOURCE_DIR}/../avx2neon/src/*.c")
file(GLOB avx2sve_source_list src "${CMAKE_CURRENT_SOURCE_DIR}/src/*.c")
add_library(${KSLLIB_OBJECT_AVX2SVE} OBJECT ${avx2sve_source_list_neon} ${avx2sve_source_list} ${common_source_list})

message("***Current directory: ${CMAKE_CURRENT_SOURCE_DIR}***")
message("--neon C_FLAGS: ${CFLAGS}")
message("--neon CXX_FLAGS: ${CMAKE_CXX_FLAGS}")
message("--neon CMAKE_ASM_FLAGS: ${CMAKE_ASM_FLAGS}")

message(STATUS "sve CMAKE_CURRENT_SOURCE_DIR:     ${CMAKE_CURRENT_SOURCE_DIR}")

target_include_directories(${KSLLIB_OBJECT_AVX2SVE} PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/../util/huawei_secure_c/include
    ${CMAKE_CURRENT_SOURCE_DIR}/../../include
    ${CMAKE_CURRENT_SOURCE_DIR}/../common
    ${CMAKE_CURRENT_SOURCE_DIR}/../avx2neon/include
    ${CMAKE_CURRENT_SOURCE_DIR}/include)

target_compile_options(${KSLLIB_OBJECT_AVX2SVE} PUBLIC ${CFLAGS} ${MATH_CFLAGS})
set_target_properties(${KSLLIB_OBJECT_AVX2SVE} PROPERTIES POSITION_INDEPENDENT_CODE 1)

list(APPEND CFLAGS "-flto")
add_library(${KSLLIB_OBJECT_AVX2SVE_LTO} OBJECT ${avx2sve_source_list_neon} ${avx2sve_source_list} ${common_source_list})

message(STATUS "sve CMAKE_CURRENT_SOURCE_DIR:     ${CMAKE_CURRENT_SOURCE_DIR}")

target_include_directories(${KSLLIB_OBJECT_AVX2SVE_LTO} PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/../util/huawei_secure_c/include
    ${CMAKE_CURRENT_SOURCE_DIR}/../../include
    ${CMAKE_CURRENT_SOURCE_DIR}/../common
    ${CMAKE_CURRENT_SOURCE_DIR}/../avx2neon/include
    ${CMAKE_CURRENT_SOURCE_DIR}/include)

target_compile_options(${KSLLIB_OBJECT_AVX2SVE_LTO} PUBLIC ${CFLAGS} ${MATH_CFLAGS})
set_target_properties(${KSLLIB_OBJECT_AVX2SVE_LTO} PROPERTIES POSITION_INDEPENDENT_CODE 1)

add_library(${AVX2KILIB_NAME_SVE} SHARED $<TARGET_OBJECTS:${KSLLIB_OBJECT_AVX2SVE}>)
add_library(${AVX2KILIB_NAME_SVE}_static STATIC $<TARGET_OBJECTS:${KSLLIB_OBJECT_AVX2SVE}>)
add_library(${AVX2KILIB_NAME_SVE_LTO}_static STATIC $<TARGET_OBJECTS:${KSLLIB_OBJECT_AVX2SVE_LTO}> $<TARGET_OBJECTS:${KSLLIB_OBJECT_AVX2SVE}>)

set_target_properties(${AVX2KILIB_NAME_SVE}  PROPERTIES LINK_FLAGS ${LINK_CFLAGS} )

set_target_properties(${AVX2KILIB_NAME_SVE} PROPERTIES VERSION "${KSL_VERSION}")
set_target_properties(${AVX2KILIB_NAME_SVE}_static PROPERTIES OUTPUT_NAME ${AVX2KILIB_NAME_SVE} )
set_target_properties(${AVX2KILIB_NAME_SVE_LTO}_static PROPERTIES OUTPUT_NAME ${AVX2KILIB_NAME_SVE_LTO} )
set_target_properties(${AVX2KILIB_NAME_SVE} PROPERTIES CLEAN_DIRECT_OUTPUT 1)
set_target_properties(${AVX2KILIB_NAME_SVE}_static PROPERTIES CLEAN_DIRECT_OUTPUT 1)
set_target_properties(${AVX2KILIB_NAME_SVE_LTO}_static PROPERTIES CLEAN_DIRECT_OUTPUT 1)
set_target_properties(${AVX2KILIB_NAME_SVE} PROPERTIES LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)
set_target_properties(${AVX2KILIB_NAME_SVE}_static PROPERTIES ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)
set_target_properties(${AVX2KILIB_NAME_SVE_LTO}_static PROPERTIES ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)

install(DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/../include DESTINATION ${CMAKE_INSTALL_PREFIX})
install(TARGETS ${AVX2KILIB_NAME_SVE} LIBRARY DESTINATION ${CMAKE_INSTALL_PREFIX}/lib)
install(TARGETS ${AVX2KILIB_NAME_SVE}_static ARCHIVE DESTINATION ${CMAKE_INSTALL_PREFIX}/lib)
install(TARGETS ${AVX2KILIB_NAME_SVE_LTO}_static ARCHIVE DESTINATION ${CMAKE_INSTALL_PREFIX}/lib)
