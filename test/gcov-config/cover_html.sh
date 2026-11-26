#!/bin/bash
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

curd=$(pwd)
root_Path=$curd/../..
cover_Path=${root_Path}/output/src/
html_Path=${root_Path}/test/build/

cd $html_Path
if [ ! -d "html" ]; then
    mkdir html
fi

cd $root_Path
gcovr -r ./ --html-details -o coverage.html
mv *.html $html_Path/html/
