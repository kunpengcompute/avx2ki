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
