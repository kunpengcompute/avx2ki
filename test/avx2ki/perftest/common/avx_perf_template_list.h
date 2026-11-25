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
#ifndef AVX_PERF_TEMPLATE_LIST_H
#define AVX_PERF_TEMPLATE_LIST_H

#include "avx_monocular_perf_template.h"
#include "avx_binocular_perf_template.h"
#include "avx_other_perf_template.h"

#define PERF_TEST_0(tempName, funcName) \
    do {                                \
        tempName<funcName> instance;    \
        instance.Perf_Test(#funcName);  \
    } while (0)

#define PERF_TEST_1(tempName, funcName, ...)      \
    do {                                          \
        tempName<__VA_ARGS__, funcName> instance; \
        instance.Perf_Test(#funcName);            \
    } while (0)

#define PERF_TEST_DIFFNAME(tempName, fileName, funcName, ...) \
    do {                                                      \
        tempName<__VA_ARGS__, funcName> instance;             \
        instance.Perf_Test(#fileName);                        \
    } while (0)

#endif /* AVX_PERF_TEMPLATE_LIST_H */