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
