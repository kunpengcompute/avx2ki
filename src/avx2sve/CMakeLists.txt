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
