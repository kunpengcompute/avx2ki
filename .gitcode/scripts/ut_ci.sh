#!/bin/bash
# CI 单元测试脚本：编译 AVX2KI functest 并全量运行，与 x86 参考数据逐用例比对
# GoogleTest 由 CI 镜像预置（源码树 + 静态库），路径可通过环境变量覆盖
# input_data 与 x86_data 由上游作业（gen_testdata / ut_x86）以制品传入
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

echo "--> 编译 functest"
# large 规格 CPU 上限 8，容器内 nproc 可能读到宿主机核数，限制并发避免占满内存
JOBS=$(nproc)
if [ "${JOBS}" -gt 8 ]; then
    JOBS=8
fi
echo "nproc=$(nproc), make -j${JOBS}"
make -C test/build/functest -f Makefile.am -j"${JOBS}"

# 说明：functest 的数据比对依赖 x86 参考数据（x86_data）与随机输入数据（input_data），
# 均由上游作业以制品传入：input_data 由 gen_testdata 生成一次、两侧共用，
# x86_data 由 ut_x86 在 x86 容器内运行产出。本作业全量运行 functest，
# 每个用例执行结束后经 compareUnit.py 与 x86 参考数据逐值比对，全部通过方可成功。
echo "--> 预检测试数据"
input_count=$(ls -1 test/avx2ki/functest/testdata/input_data/*.txt 2>/dev/null | wc -l)
x86_count=$(ls -1 test/avx2ki/functest/testdata/x86_data/*.txt 2>/dev/null | wc -l)
if [ "${input_count}" -le 0 ] || [ "${x86_count}" -le 0 ]; then
    echo "ERROR: 测试数据缺失：input_data ${input_count} 个、x86_data ${x86_count} 个" >&2
    exit 1
fi
echo "已就位输入数据 ${input_count} 个、x86 参考数据 ${x86_count} 个"

echo "--> 清理历史比对数据"
rm -f test/avx2ki/functest/testdata/arm_data/*.txt
rm -f test/avx2ki/functest/testdata/cmp_info/*.txt

echo "--> 检查 functest 用例可加载（前置快检）"
cd "${ROOT_DIR}/test/build/functest"
export LD_LIBRARY_PATH="${ROOT_DIR}/output/lib:${LD_LIBRARY_PATH}"
chmod 755 ./avx2ki_functest
list_out=$(./avx2ki_functest --gtest_list_tests)
test_count=$(printf '%s\n' "${list_out}" | grep -c '^  ' || true)
if [ "${test_count}" -le 0 ]; then
    echo "ERROR: 未加载到任何测试用例" >&2
    exit 1
fi
echo "已加载 ${test_count} 个测试用例"

echo "--> 临时跳过 unsupport 用例（x86 参考数据暂无法生成）"
UNSUPPORT_SRC="${ROOT_DIR}/test/avx2ki/functest/testcase/unsupport/unsupport.cpp"
UNSUPPORT_FILTER=$(awk '
    /^[[:space:]]*TEST[[:space:]]*\(/ {
        line = $0
        sub(/^[[:space:]]*TEST[[:space:]]*\([[:space:]]*/, "", line)
        split(line, fields, ",")
        suite = fields[1]
        gsub(/[[:space:]]/, "", suite)
        if (suite != "" && !(suite in seen)) {
            seen[suite] = 1
            printf "%s%s.*", (count++ ? ":" : ""), suite
        }
    }
' "${UNSUPPORT_SRC}")
if [ -z "${UNSUPPORT_FILTER}" ]; then
    echo "ERROR: 未解析到 unsupport 用例名" >&2
    exit 1
fi
GTEST_FILTER="*-${UNSUPPORT_FILTER}"

echo "--> 全量运行 functest 执行数据比对（跳过 unsupport）"
python3 ../../gtest-parallel/gtest-parallel ./avx2ki_functest --gtest_filter="${GTEST_FILTER}"
cd "${ROOT_DIR}"

echo "=== AVX2KI ut success ==="
