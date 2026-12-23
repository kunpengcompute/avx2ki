#!/bin/bash
# CI 构建脚本：编译 AVX2KI（avx2neon / avx2sve / avx2sve512）
# 并生成测试入口所需的默认库别名（对应 test/build/Makefile 的 avx2kilib 目标）
set -e

ROOT_DIR=$(CDPATH= cd -- "$(dirname -- "$0")/../.." && pwd)
cd "${ROOT_DIR}"

echo "--> 开始构建 AVX2KI"
sh build.sh

echo "--> 生成测试入口所需的默认库别名"
cd "${ROOT_DIR}/output/lib"
so_real=$(ls -1 libavx2neon.so.* 2>/dev/null | head -n1)
[ -n "${so_real}" ] || so_real=libavx2neon.so
ln -sf "${so_real}" libavx2ki.so
ln -sf libavx2neon.a libavx2ki_static.a
ln -sf libavx2neon_kpg.a libavx2ki_kpg.a
ls -l

echo "=== AVX2KI build success ==="
