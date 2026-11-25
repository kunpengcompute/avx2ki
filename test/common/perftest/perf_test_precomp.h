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
#ifndef PERF_TEST_PRECOMP_H__
#define PERF_TEST_PRECOMP_H__

#include "gtest/gtest.h"
#include <fstream>
#include <iostream>
#include <string>
#include <math.h>
#include <omp.h>

#ifdef __aarch64__
#include "avx2ki.h"
#else
#include "avx2ki_redefine.h"
#endif

#include "typeredefs.h"

#include "clock_time.h"
#include "random.h"
#include "perf_common.h"
#include "malloc_unit.h"
#include "avx_perf_template_list.h"

#endif /* PERF_TEST_PRECOMP_H__ */