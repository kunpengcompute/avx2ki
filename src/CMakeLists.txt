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

file(GLOB common_source_list src "${CMAKE_CURRENT_SOURCE_DIR}/common/*.c")
include_directories(${CMAKE_CURRENT_SOURCE_DIR}/../util/huawei_secure_c/include)
include_directories(${CMAKE_CURRENT_SOURCE_DIR}/..)
link_directories(${CMAKE_CURRENT_SOURCE_DIR}/../util/huawei_secure_c/lib)
link_libraries(securec)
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
