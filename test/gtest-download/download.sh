#!/bin/bash
#
# Copyright (c) 2021 Huawei Technologies Co., Ltd.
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

curd=$(pwd)
avx2ki_test=$curd/..
root_path=$curd/../..

if [ -d ${avx2ki_test}/googletest-release-1.8.0 ]
then
    echo -e "\033[32m The googletest-release-1.8.0 directory already exists and does not need to be downloaded. \033[0m"
    exit 0
fi

if [ -d ${avx2ki_test}/googletest-release-1.8.0.zip ]
then
    echo -e "\033[32m The googletest-release-1.8.0.zip was downloaded, now doing unzip. \033[0m"
    unzip -d ${avx2ki_test} googletest-release-1.8.0.zip
    exit 0
fi

if [ -d ~/.ArtGet/conf/Setting.xml ]
then
    nohup artget config
fi

: "${ARTGET_CMC_PASSWORD:?ARTGET_CMC_PASSWORD must be set}"
cmc_password=${ARTGET_CMC_PASSWORD} && sed -i "/<password>/,/<\/password>/s#<password>.*</password>#<password>${cmc_password}</password>#g" ~/.ArtGet/conf/Setting.xml
sed -i "/<userName>/,/<\/userName>/s#<userName>.*</userName>#<userName>pDriverCI</userName>#g" ~/.ArtGet/conf/Setting.xml
sed -i "/<agentPath>/,/<\/agentPath>/s#<agentPath>.*</agentPath>#<agentPath>${avx2ki_test}</agentPath>#g" ~/.ArtGet/conf/Setting.xml

artget pull -d download.xml

unzip -d ${avx2ki_test} googletest-release-1.8.0.zip
