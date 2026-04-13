#!/bin/bash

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

# build AVX2KI module
set -e

CUR_PATH=$(pwd)

logging() {
    echo -e "\033[47;34m$@\033[0m"
}
retback() {
    echo -e "\033[44;31m Error: $@\033[0m"
    exit 1
}

TMATH=0
TAVX2SVE=0
TAVX2SVE512=0
TAVX2NEON=0
TL9=0
if [ "$IS_BISHENG" == "enable" ];then
export CC=clang
elif [ "$IS_SPECIFIED_GCC" == "enable" ];then
if [ -z "$AVX2KI_SPECIFIED_GCC_BIN" ];then
export CC=gcc
echo "Avx2Ki specified gcc binary not found. used standard gcc."
else
export CC=$AVX2KI_SPECIFIED_GCC_BIN
fi
else
export CC=gcc
fi
function build_clean()
{
    echo "--> Preparing KSL_AVX2KI building cleaning"
    if [ -d output ];then
       rm -rf output
       echo "-- the output dir is removed"
           rm -rf my_*.log
           echo "-- the build log is removed"
    fi
}

function build_avx2ki()
{
    echo "--> Starting build KSL_AVX2KI"
    if [ ! -d output ];then
       mkdir output
    fi

    local btime=$(date "+%Y%m%d-%H%M%S")

    cmake -S . -B output 2>&1 -DTARGET_AVX2SVE512=${TAVX2SVE512} -DTARGET_AVX2SVE=${TAVX2SVE} -DTARGET_AVX2NEON=${TAVX2NEON} | tee my_cmake_${btime}.log
    if [ ${PIPESTATUS[0]} -eq 0 ]; then
       logging "===CMake success==="
    else
       retback "CMake failed, Exit, the log can be found in ${CUR_PATH}/my_cmakei_${btime}.log"
    fi

    make -C output -j32 2>&1 | tee my_make_${btime}.log
    if [ ${PIPESTATUS[0]} -eq 0 ];then
       logging "===KSL_AVX2KI build success !==="
    else
       retback "Compile failed. Exit. (log can be found in ${CUR_PATH}/my_make_${btime}.log)"
    fi
}

gcc_version=$(gcc -dumpversion)
required_version="10.0.0"
gcc_version_fulfilled="N"

if [ "$(printf '%s\n' "$required_version" "$gcc_version" | sort -V | head -n1)" = "$required_version" ]; then
    gcc_version_fulfilled="Y"
fi

if [ "${1}" = "avx2sve" ]; then
if [ $gcc_version_fulfilled == "Y" ]; then
    TAVX2SVE=1
    echo -e "build avx2sve"
    build_avx2ki
else
    echo "Compile failed. Exit. Gcc version should be greater than or equal to 10.0.0 to build avx2sve."
fi
elif [ "${1}" = "avx2sve512" ]; then
if [ $gcc_version_fulfilled == "Y" ]; then
    TAVX2SVE512=1
    echo -e "build avx2sve512"
    build_avx2ki
else
    echo "Compile failed. Exit. Gcc version should be greater than or equal to 10.0.0 to build avx2sve512."
fi
elif [ "${1}" = "avx2neon" ]; then
    TAVX2NEON=1
    echo -e "build avx2neon"
    build_avx2ki
elif [ "${1}" = "clean" ]; then
    echo -e "clean all"
    build_clean
else
    echo -e "build all"
    TAVX2NEON=1
    TAVX2SVE=0
    TAVX2SVE512=0
    build_avx2ki
if [ $gcc_version_fulfilled == "Y" ]; then
    TAVX2SVE=1
    TAVX2NEON=0
    TAVX2SVE512=0
    build_avx2ki

    TAVX2NEON=0
    TAVX2SVE=0
    TAVX2SVE512=1
    build_avx2ki
fi
fi
