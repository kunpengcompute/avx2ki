/* Copyright 2026 Huawei Technologies Co., Ltd.
 *
 * Permission is hereby granted, free of charge, to any person obtaining
 * a copy of this software and associated documentation files (the “Software”),
 * to deal in the Software without restriction, including without limitation
 * the rights to use, copy, modify, merge, publish, distribute, sublicense,
 * and/or sell copies of the Software, and to permit persons to whom the Software
 * is furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included
 * in all copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED “AS IS”, WITHOUT WARRANTY OF ANY KIND, EXPRESS
 * OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
 * AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER LIABILITY,
 * WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM, OUT OF OR IN
 * CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
 */
#ifndef PERF_COMMON_H__
#define PERF_COMMON_H__

#ifdef __aarch64__
#include "avx2ki.h"
#define CSVFILE_PATH "../arm_perf.csv"
#else
#include "ipp.h"
#define CSVFILE_PATH "../x86_perf.csv"
#endif

#include <unordered_map>
#include <string>

using namespace std;

#define PERF_TEST_FILE "../../common/perftest/perf_test.cfg"
#define AVX2KI_PERF_TEST_NUM "avx_test_num:"
#define AVX2KI_PERF_LARGE_TEST_LEN "avx_large_test_len:"

#define PARAM_NAME_LIST_SIZE 8
static string g_paramNameList[PARAM_NAME_LIST_SIZE] = {
    "param1",
    "param2",
    "param3",
    "param4",
    "param5",
    "param6",
    "param7",
    "param8",
};

struct Param {
    // constructor
    Param()
    {
        isExist = false;
    }

    // member variables
    bool isExist;
    string val;
};

struct Params {
    // constructor
    Params()
    {
        for (int i = 0; i < PARAM_NAME_LIST_SIZE; ++i) {
            mp[g_paramNameList[i]] = Param();
        }
    }

    // member variables
    unordered_map<string, Param> mp;
};


void WriteToFile(string funcName, Params* params, double* runTimes, int testNum);
int32_t GetConfig(string type);


/*
    the common function declaration added here
*/

#endif /* PERF_COMMON_H__ */