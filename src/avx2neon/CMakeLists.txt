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
# avx2neon
# --------------------------------------------------------------------
set(KSLLIB_OBJECT_AVX2NEON ksllib_obj_avx2neon)
set(KSLLIB_OBJECT_AVX2NEON_LTO ksllib_obj_avx2neon_lto)
list(APPEND CFLAGS "-DSOFTWARE=\"boostkit-ksl-avx2neon\"")
list(APPEND CFLAGS "-DTARGET_AVX2NEON")

set(CMAKE_AR gcc-ar)
set(CMAKE_RANLIB gcc-ranlib)

file(GLOB avx2neon_source_list src "${CMAKE_CURRENT_SOURCE_DIR}/src/*.c")
add_library(${KSLLIB_OBJECT_AVX2NEON} OBJECT ${avx2neon_source_list} ${common_source_list})

target_include_directories(${KSLLIB_OBJECT_AVX2NEON} PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/../../include
    ${CMAKE_CURRENT_SOURCE_DIR}/../common
    ${CMAKE_CURRENT_SOURCE_DIR}/include)

target_compile_options(${KSLLIB_OBJECT_AVX2NEON} PUBLIC ${CFLAGS} ${MATH_CFLAGS})
set_target_properties(${KSLLIB_OBJECT_AVX2NEON} PROPERTIES POSITION_INDEPENDENT_CODE 1)

list(APPEND CFLAGS "-flto")
add_library(${KSLLIB_OBJECT_AVX2NEON_LTO} OBJECT ${avx2neon_source_list} ${common_source_list})

target_include_directories(${KSLLIB_OBJECT_AVX2NEON_LTO} PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/../../include
    ${CMAKE_CURRENT_SOURCE_DIR}/../common
    ${CMAKE_CURRENT_SOURCE_DIR}/include)

target_compile_options(${KSLLIB_OBJECT_AVX2NEON_LTO} PUBLIC ${CFLAGS} ${MATH_CFLAGS})
set_target_properties(${KSLLIB_OBJECT_AVX2NEON_LTO} PROPERTIES POSITION_INDEPENDENT_CODE 1)

add_library(${AVX2KILIB_NAME_NEON} SHARED $<TARGET_OBJECTS:${KSLLIB_OBJECT_AVX2NEON}>)
add_library(${AVX2KILIB_NAME_NEON}_static STATIC $<TARGET_OBJECTS:${KSLLIB_OBJECT_AVX2NEON}>)
add_library(${AVX2KILIB_NAME_NEON_LTO}_static STATIC $<TARGET_OBJECTS:${KSLLIB_OBJECT_AVX2NEON_LTO}> $<TARGET_OBJECTS:${KSLLIB_OBJECT_AVX2NEON}>)

set_target_properties(${AVX2KILIB_NAME_NEON} PROPERTIES LINK_FLAGS ${LINK_CFLAGS} )
set_target_properties(${AVX2KILIB_NAME_NEON}_static PROPERTIES LINK_FLAGS ${LINK_CFLAGS} )
set_target_properties(${AVX2KILIB_NAME_NEON_LTO}_static PROPERTIES LINK_FLAGS ${LINK_CFLAGS} )

set_target_properties(${AVX2KILIB_NAME_NEON} PROPERTIES VERSION "${KSL_VERSION}")
set_target_properties(${AVX2KILIB_NAME_NEON}_static PROPERTIES OUTPUT_NAME ${AVX2KILIB_NAME_NEON} )
set_target_properties(${AVX2KILIB_NAME_NEON_LTO}_static PROPERTIES OUTPUT_NAME ${AVX2KILIB_NAME_NEON_LTO} )
set_target_properties(${AVX2KILIB_NAME_NEON} PROPERTIES CLEAN_DIRECT_OUTPUT 1)
set_target_properties(${AVX2KILIB_NAME_NEON}_static PROPERTIES CLEAN_DIRECT_OUTPUT 1)
set_target_properties(${AVX2KILIB_NAME_NEON_LTO}_static PROPERTIES CLEAN_DIRECT_OUTPUT 1)
set_target_properties(${AVX2KILIB_NAME_NEON} PROPERTIES LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)
set_target_properties(${AVX2KILIB_NAME_NEON}_static PROPERTIES ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)
set_target_properties(${AVX2KILIB_NAME_NEON_LTO}_static PROPERTIES ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)


install(DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/../include DESTINATION ${CMAKE_INSTALL_PREFIX})
install(TARGETS ${AVX2KILIB_NAME_NEON} LIBRARY DESTINATION ${CMAKE_INSTALL_PREFIX}/lib)
install(TARGETS ${AVX2KILIB_NAME_NEON}_static ARCHIVE DESTINATION ${CMAKE_INSTALL_PREFIX}/lib)
install(TARGETS ${AVX2KILIB_NAME_NEON_LTO}_static ARCHIVE DESTINATION ${CMAKE_INSTALL_PREFIX}/lib)
