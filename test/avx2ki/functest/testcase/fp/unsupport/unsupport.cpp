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
#include <unistd.h>
#include "func_test_precomp.h"
#include "clock_time.h"

TEST(_mm256_maskz_cvtne2ps_pbh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, HALF_FLOAT_NOEPS_MODE, _mm256_maskz_cvtne2ps_pbh, m256ibf16, __m256bh,
        m256f32, __m256, m256f32, __m256, __mmask16);
}
