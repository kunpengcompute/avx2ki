/*
 * Copyright (c) 2026 Huawei Technologies Co., Ltd.
 *
 * AVX2KI is licensed under Mulan PSL v2.
 * You can use this software according to the terms and conditions of the Mulan PSL v2.
 * You may obtain a copy of Mulan PSL v2 at:
 *          http://license.coscl.org.cn/MulanPSL2
 * THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
 * EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
 * MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
 * See the Mulan PSL v2 for more details.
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