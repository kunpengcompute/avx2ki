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