# AVX2KI CI 基础镜像（ARM64 / openEuler 22.03 LTS SP3）
# 依据：docs/zh/installation_guide.md 已验证环境、build.sh 与 CMakeLists.txt 工具链要求
# ARM64 架构
FROM swr.cn-north-4.myhuaweicloud.com/cloud_boostkit/openeuler22.03_lts_sp3:latest

ENV LANG=C.UTF-8 \
    LC_ALL=C.UTF-8 \
    TZ=Asia/Shanghai

# 构建与测试依赖：
#   cmake >= 3.14.1（CMakeLists.txt）
#   gcc/g++ >= 10.3.1（SVE/SVE512 后端要求）
#   make/binutils（build.sh 调用 cmake + make）
#   python3 及 python 软链（gtest-parallel shebang 为 /usr/bin/env python）
# 固定 repo.openeuler.org（避免基础镜像 metalink 解析到 ru-repo 等海外镜像导致超时/校验失败）
RUN rm -rf /etc/yum.repos.d/* && \
    printf '%s\n' \
      '[openEuler-everything]' \
      'name=openEuler-everything' \
      'baseurl=http://repo.openeuler.org/openEuler-22.03-LTS-SP3/everything/aarch64/' \
      'enabled=1' \
      'gpgcheck=0' \
      '[openEuler-EPOL]' \
      'name=openEuler-EPOL' \
      'baseurl=http://repo.openeuler.org/openEuler-22.03-LTS-SP3/EPOL/main/aarch64/' \
      'enabled=1' \
      'gpgcheck=0' \
      '[openEuler-update]' \
      'name=openEuler-update' \
      'baseurl=http://repo.openeuler.org/openEuler-22.03-LTS-SP3/update/aarch64/' \
      'enabled=1' \
      'gpgcheck=0' \
      > /etc/yum.repos.d/openEuler.repo && \
    yum install -y cmake make gcc gcc-c++ binutils which tar python3 curl ca-certificates git && \
    ln -sf /usr/bin/python3 /usr/bin/python && \
    yum clean all

ENV CC=/usr/bin/gcc \
    CXX=/usr/bin/g++

# 预置 GoogleTest 1.8.0（源码树 + 静态库），供 .gitcode/scripts/ut_ci.sh 使用
# 源码树：/opt/gtest/{googletest,googlemock}
# 静态库：/opt/gtest/lib/{libgtest.a,libgtest_main.a,libgmock.a,libgmock_main.a}
RUN git clone --depth 1 --branch release-1.8.0 "https://gitcode.com/gh_mirrors/go/googletest.git" /opt/gtest && \
    rm -rf /opt/gtest/.git && \
    ls /opt/gtest
RUN mkdir -p /opt/gtest/build && cd /opt/gtest/build && \
    cmake .. -DCMAKE_BUILD_TYPE=Release -DBUILD_GMOCK=ON && \
    make -j"$(nproc)" && \
    mkdir -p /opt/gtest/lib && \
    find . \( -name 'libgtest.a' -o -name 'libgtest_main.a' -o -name 'libgmock.a' -o -name 'libgmock_main.a' \) -exec cp {} /opt/gtest/lib/ \; && \
    rm -rf /opt/gtest/build
