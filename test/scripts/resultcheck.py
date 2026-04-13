#!/usr/bin/env python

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

#-*- coding:utf-8 -*-
# cython: language_level=3
from commonutil import *

class ResultCheck(object):
    def AnyCheck(self, any, result):
        if re.findall(any, result, re.IGNORECASE):
            return True
        return False

    def TxtCheck(self, result):
        if re.findall(".txt", result, re.IGNORECASE):
            return True
        return False

    def FileCheck(self, result):
        if re.findall("ls:", result, re.IGNORECASE):
            return False
        return True

    def ErrorCheck(self, result):
        if re.findall("error", result, re.IGNORECASE):
            return True
        return False

    def FailCheck(self, result):
        if re.findall("fail", result, re.IGNORECASE):
            return True
        return False

    def OneSuccessCheck(self, result):
        index1 = -1
        index2 = 0
        r = result
        numSuccess = -1
        numFailed = -1
        numTotle = -1
        while index1 < index2:
            index1 = r.rfind("[")
            index2 = r.rfind("]")
            r = r[index1 + 1:index2]
            i = r.find("/")
            if i == -1:
                r = result[0: index1]
            else:
                numSuccess = int(r[0:i])
                numTotle = int(r[i + 1:])
                break

        if re.findall("FAILED TESTS", result, re.IGNORECASE):
            r = result[result.find("FAILED TESTS"):]
            index1 = r.rfind("(")
            index2 = r.rfind(")")
            r = r[index1 + 1 :index2]
            i = r.find("/")
            if i == -1:
                r = result[0: index1]
            else:
                numFailed = int(r[0:i])
                numTotle = int(r[i + 1:])
            return numTotle - numFailed, numTotle, False

        if numTotle == -1:
            return numSuccess, numTotle, False
        else:
            return numSuccess, numTotle, numSuccess == numTotle

    def SuccessCheck(self, result):
        rets = result.split("env")
        numSuccessTotle = 0
        numTotles = 0
        flagTotle = True
        for ret in rets:
            if not re.findall("gtest_filter", ret, re.IGNORECASE):
                continue
            if re.search(r"^\[=+\].*$", ret, re.MULTILINE):
                continue
            if re.search(r"^\[-+\].*$", ret, re.MULTILINE):
                continue
            ret = re.sub(r"^make.*\n?", "", ret, flags=re.MULTILINE).strip()
            numSuccess, numTotle, flag = self.OneSuccessCheck(ret)
            if not flag:
                flagTotle = False
            numSuccessTotle += numSuccess
            numTotles += numTotle
        return numSuccessTotle, numTotles, flagTotle
