#!/bin/bash
# CI 测试输入数据生成脚本：在 ARM 侧构建并运行 randtest，生成 functest 随机输入数据
# input_data 由本脚本生成一次，x86 参考数据生成（ut_x86）与 ARM 数据比对（ut）两侧共用，
# 随机种子为 time(NULL)，两侧不可各自生成，故经制品传递保证一致
# GoogleTest 由 CI 镜像预置（源码树 + 静态库），路径可通过环境变量覆盖
set -e

ROOT_DIR=$(CDPATH= cd -- "$(dirname -- "$0")/../.." && pwd)
cd "${ROOT_DIR}"

GTEST_SRC_DIR="${GTEST_SRC_DIR:-/opt/gtest}"
GTEST_LIB_DIR="${GTEST_LIB_DIR:-/opt/gtest/lib}"

echo "--> 预检构建产物"
if [ ! -f output/lib/libavx2neon.a ] || [ ! -e output/lib/libavx2neon.so ]; then
    echo "构建产物缺失，执行兜底自构建"
    sh build.sh
fi

echo "--> 准备 avx2ki 默认库别名"
cd "${ROOT_DIR}/output/lib"
so_real=$(ls -1 libavx2neon.so.* 2>/dev/null | head -n1)
[ -n "${so_real}" ] || so_real=libavx2neon.so
ln -sf "${so_real}" libavx2neon.so
ln -sf libavx2neon.so libavx2ki.so
ln -sf libavx2neon.a libavx2ki_static.a
ln -sf libavx2neon_kpg.a libavx2ki_kpg.a
cd "${ROOT_DIR}"

echo "--> 准备预置 GoogleTest"
if [ ! -d "${GTEST_SRC_DIR}" ]; then
    echo "ERROR: 未找到预置 GoogleTest 源码目录 ${GTEST_SRC_DIR}" >&2
    exit 1
fi
if ! ls "${GTEST_LIB_DIR}"/libgtest*.a >/dev/null 2>&1; then
    echo "ERROR: 未找到预置 GoogleTest 静态库 ${GTEST_LIB_DIR}/libgtest*.a" >&2
    exit 1
fi
rm -rf test/googletest-release-1.8.0
cp -a "${GTEST_SRC_DIR}" test/googletest-release-1.8.0
mkdir -p test/test_tool_bins/gtest
cp -f "${GTEST_LIB_DIR}"/*.a test/test_tool_bins/gtest/

echo "--> 清理历史输入数据"
rm -f test/avx2ki/functest/testdata/input_data/*.txt

echo "--> 编译 randtest"
# large 规格 CPU 上限 8，容器内 nproc 可能读到宿主机核数，限制并发避免模板实例化编译占满内存
JOBS=$(nproc)
if [ "${JOBS}" -gt 8 ]; then
    JOBS=8
fi
echo "nproc=$(nproc), make -j${JOBS}"
make -C test/build/randtest -f Makefile.ci -j"${JOBS}"

echo "--> 运行 randtest 生成输入数据"
cd "${ROOT_DIR}/test/build/randtest"
export LD_LIBRARY_PATH="${ROOT_DIR}/output/lib:${LD_LIBRARY_PATH}"
chmod 755 ./avx2ki_randtest
list_out=$(./avx2ki_randtest --gtest_list_tests)
gen_count=$(printf '%s\n' "${list_out}" | grep -c '^  ' || true)
if [ "${gen_count}" -le 0 ]; then
    echo "ERROR: randtest 未加载到任何数据生成用例" >&2
    exit 1
fi
echo "已加载 ${gen_count} 个数据生成用例"
./avx2ki_randtest --gtest_filter='*'
cd "${ROOT_DIR}"

echo "--> 校验输入数据"
data_count=$(ls -1 test/avx2ki/functest/testdata/input_data/*.txt 2>/dev/null | wc -l)
if [ "${data_count}" -le 0 ]; then
    echo "ERROR: 未生成任何输入数据文件" >&2
    exit 1
fi
echo "已生成 ${data_count} 个输入数据文件"

echo "=== AVX2KI gen_testdata success ==="
