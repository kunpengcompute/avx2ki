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
#ifndef AVX_PERF_TEMPLATE_PRECOMP_H
#define AVX_PERF_TEMPLATE_PRECOMP_H

#ifdef __aarch64__
#include "avx2ki.h"
#else
#include "avx2ki_redefine.h"
#endif

#include "random.h"
#include "clock_time.h"
#include "perf_common.h"
#include "malloc_unit.h"
#include "testdata.h"

#define GENERATE_PERF_CODE(funcName, params, returnVal, callFunction, ...) \
    do {                                                                   \
        int32_t testNum = GetConfig(AVX2KI_PERF_TEST_NUM);                  \
        double *runTimes = (double *)malloc(testNum * sizeof(double));     \
        for (int32_t i = 0; i < testNum; ++i) {                            \
            All_GenerateRandomVal(__VA_ARGS__);                            \
            BeginRecordClockTime();                                        \
            for (int32_t j = 0; j < 10000; ++j) {                          \
                returnVal = callFunction;                                  \
            }                                                              \
            unsigned long long tmp = EndRecordClockTime();                 \
            runTimes[i] = tmp / 1000.0;                                    \
        }                                                                  \
        WriteToFile(funcName, &params, runTimes, testNum);                 \
        free(runTimes);                                                    \
    } while (0)

#define GENERATE_PERF_CODE_NORETURN(funcName, params, callFunction, ...) \
    do {                                                                 \
        int32_t testNum = GetConfig(AVX2KI_PERF_TEST_NUM);                \
        double *runTimes = (double *)malloc(testNum * sizeof(double));   \
        for (int32_t i = 0; i < testNum; ++i) {                          \
            All_GenerateRandomVal(__VA_ARGS__);                          \
            BeginRecordClockTime();                                      \
            for (int32_t j = 0; j < 10000; ++j) {                        \
                callFunction;                                            \
            }                                                            \
            unsigned long long tmp = EndRecordClockTime();               \
            runTimes[i] = tmp / 1000.0;                                  \
        }                                                                \
        WriteToFile(funcName, &params, runTimes, testNum);               \
        free(runTimes);                                                  \
    } while (0)

#endif /* AVX_PERF_TEMPLATE_PRECOMP_H */