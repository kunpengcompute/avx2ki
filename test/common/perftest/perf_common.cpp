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
#include "perf_common.h"

#include "gtest/gtest.h"
#include <stdio.h>
#include <fstream>
#ifdef __aarch64__
#include "avx2ki.h"
#else
#include "avx2ki_redefine.h"
#endif
#include <vector>
#include <algorithm>

using namespace std;

int32_t GetConfig(string type)
{
    static unordered_map<string, int32_t> mp;
    if (mp.empty()) {
        ifstream fin(PERF_TEST_FILE);
        string s;
        int32_t val;
        while (fin >> s && fin >> val) {
            mp[s] = val;
        }
    }

    return mp.find(type) != mp.end() ? mp[type] : 0;
}

void WriteToFile(string funcName, Params* params, double* runTimes, int testNum)
{
    static int isFirstWrite = 1;
    vector<double> times(runTimes, runTimes + testNum);
    times.erase(max_element(begin(times), end(times)));
    times.erase(max_element(begin(times), end(times)));
    times.erase(min_element(begin(times), end(times)));
    times.erase(min_element(begin(times), end(times)));

    int32_t num = GetConfig(AVX2KI_PERF_TEST_NUM) - 0x4;
    ofstream output(CSVFILE_PATH, ios::app);
    if (isFirstWrite) {
        output << "function_name,";
        for (int32_t i = 0; i < PARAM_NAME_LIST_SIZE; ++i) {
            output << g_paramNameList[i] << ",";
        }
        for (int32_t i = 0; i < num; i++) {
            output << string("func_call_time_") + to_string(i) << ",";
        }
        output << "average_func_call_10000times\n";
        isFirstWrite = 0;
    }
    int32_t timeSize = times.size();
    ASSERT_TRUE(timeSize <= num);

    output << funcName << ",";

    for (int32_t i = 0; i < PARAM_NAME_LIST_SIZE; ++i) {
        if (params->mp[g_paramNameList[i]].isExist) {
            output << params->mp[g_paramNameList[i]].val << ",";
        } else {
            output << "-,";
        }
    }
    double allTime = 0;
    for (int32_t i = 0; i < num; i++) {
        if (i < timeSize) {
            allTime += times[i];
            output << to_string(times[i]) << ",";
        } else {
            output << "-,";
        }
    }
    output << to_string(allTime / timeSize) << "\n";
}

/*
    the common function implementation added here
*/
