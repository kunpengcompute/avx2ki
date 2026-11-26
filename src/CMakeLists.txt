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

file(GLOB common_source_list src "${CMAKE_CURRENT_SOURCE_DIR}/common/*.c")
include_directories(${CMAKE_CURRENT_SOURCE_DIR}/..)
if(TARGET_AVX2SVE)
    set(AVX2KILIB_NAME_SVE avx2sve)
    set(AVX2KILIB_NAME_SVE_LTO avx2sve_kpg)
    ADD_SUBDIRECTORY(avx2sve)
endif()
if(TARGET_AVX2SVE512)
    set(AVX2KILIB_NAME_SVE512 avx2sve512)
    set(AVX2KILIB_NAME_SVE512_LTO avx2sve512_kpg)
    ADD_SUBDIRECTORY(avx2sve512)
endif()
if(TARGET_AVX2NEON)
    set(AVX2KILIB_NAME_NEON avx2neon)
    set(AVX2KILIB_NAME_NEON_LTO avx2neon_kpg)
    ADD_SUBDIRECTORY(avx2neon)
endif()
file(COPY ${CMAKE_CURRENT_SOURCE_DIR}/../include/avx.h DESTINATION ${INCLUDE_OUTPUT_PATH})
file(COPY ${CMAKE_CURRENT_SOURCE_DIR}/../include/avx2ki_core.h DESTINATION ${INCLUDE_OUTPUT_PATH})
file(COPY ${CMAKE_CURRENT_SOURCE_DIR}/../include/avx2ki_type.h DESTINATION ${INCLUDE_OUTPUT_PATH})
file(COPY ${CMAKE_CURRENT_SOURCE_DIR}/../include/avx2ki.h DESTINATION ${INCLUDE_OUTPUT_PATH})
file(COPY ${CMAKE_CURRENT_SOURCE_DIR}/../include/operatoroverload.h DESTINATION ${INCLUDE_OUTPUT_PATH})
