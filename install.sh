#!/bin/sh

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
