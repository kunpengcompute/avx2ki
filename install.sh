#!/bin/sh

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

set -e

SCRIPT_DIR=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
PREFIX=/usr/local/ksl
INCLUDE_DIR=
LIB_DIR=
BUILD_DIR="${SCRIPT_DIR}/output"

usage()
{
    cat <<EOF
Usage: sh install.sh [options]

Install AVX2KI build artifacts.

Options:
  --prefix DIR       Install prefix. Default: /usr/local/ksl
  --include-dir DIR  Header install directory. Default: <prefix>/include
  --lib-dir DIR      Library install directory. Default: <prefix>/lib
  --build-dir DIR    Build output directory. Default: <repo>/output
  -h, --help         Show this help message.

Examples:
  sh build.sh
  sudo sh install.sh
  sh install.sh --prefix /tmp/ksl
  sh install.sh --include-dir /opt/ksl/include --lib-dir /opt/ksl/lib
EOF
}

while [ "$#" -gt 0 ]; do
    case "$1" in
        --prefix)
            [ "$#" -ge 2 ] || { echo "Error: --prefix requires a directory." >&2; exit 1; }
            PREFIX=$2
            shift 2
            ;;
        --prefix=*)
            PREFIX=${1#*=}
            shift
            ;;
        --include-dir)
            [ "$#" -ge 2 ] || { echo "Error: --include-dir requires a directory." >&2; exit 1; }
            INCLUDE_DIR=$2
            shift 2
            ;;
        --include-dir=*)
            INCLUDE_DIR=${1#*=}
            shift
            ;;
        --lib-dir)
            [ "$#" -ge 2 ] || { echo "Error: --lib-dir requires a directory." >&2; exit 1; }
            LIB_DIR=$2
            shift 2
            ;;
        --lib-dir=*)
            LIB_DIR=${1#*=}
            shift
            ;;
        --build-dir)
            [ "$#" -ge 2 ] || { echo "Error: --build-dir requires a directory." >&2; exit 1; }
            BUILD_DIR=$2
            shift 2
            ;;
        --build-dir=*)
            BUILD_DIR=${1#*=}
            shift
            ;;
        -h|--help)
            usage
            exit 0
            ;;
        *)
            echo "Error: unknown option '$1'." >&2
            usage >&2
            exit 1
            ;;
    esac
done

[ -n "${INCLUDE_DIR}" ] || INCLUDE_DIR="${PREFIX}/include"
[ -n "${LIB_DIR}" ] || LIB_DIR="${PREFIX}/lib"

SRC_INCLUDE_DIR="${BUILD_DIR}/include"
SRC_LIB_DIR="${BUILD_DIR}/lib"

if [ ! -d "${SRC_INCLUDE_DIR}" ]; then
    echo "Error: header output directory not found: ${SRC_INCLUDE_DIR}" >&2
    echo "Please build AVX2KI first, for example: sh build.sh" >&2
    exit 1
fi

if [ ! -d "${SRC_LIB_DIR}" ]; then
    echo "Error: library output directory not found: ${SRC_LIB_DIR}" >&2
    echo "Please build AVX2KI first, for example: sh build.sh" >&2
    exit 1
fi

if ! find "${SRC_INCLUDE_DIR}" -type f -name '*.h' | grep -q .; then
    echo "Error: no header files found in ${SRC_INCLUDE_DIR}" >&2
    exit 1
fi

if ! find "${SRC_LIB_DIR}" \( -type f -o -type l \) \( -name '*.so*' -o -name '*.a' \) | grep -q .; then
    echo "Error: no library files found in ${SRC_LIB_DIR}" >&2
    exit 1
fi

echo "--> Installing AVX2KI headers to ${INCLUDE_DIR}"
install -d "${INCLUDE_DIR}"
cp -a "${SRC_INCLUDE_DIR}/." "${INCLUDE_DIR}/"

echo "--> Installing AVX2KI libraries to ${LIB_DIR}"
install -d "${LIB_DIR}"
cp -a "${SRC_LIB_DIR}/." "${LIB_DIR}/"

echo "=== AVX2KI install success ==="
echo "Headers: ${INCLUDE_DIR}"
echo "Libraries: ${LIB_DIR}"
