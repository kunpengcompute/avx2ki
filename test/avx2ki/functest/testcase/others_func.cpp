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

#include "func_test_precomp.h"

//  common.c
TEST(_mm_rcp14_ps, BASIC_FUNC_001)
{
    FUNC_TEST_2(AVX2KI_Func_TTwoInOneOutOne, FLOAT_EPS_MODE, 1e-3, _mm_rcp14_ps, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_rcp14_pd, BASIC_FUNC_001)
{
    FUNC_TEST_2(AVX2KI_Func_TTwoInOneOutOne, FLOAT_EPS_MODE, 1e-4, _mm_rcp14_pd, m128df64, __m128d,
        m128df64, __m128d);
}

TEST(_mm256_rcp14_pd, BASIC_FUNC_001)
{
    FUNC_TEST_2(AVX2KI_Func_TTwoInOneOutOne, FLOAT_EPS_MODE, 1e-4, _mm256_rcp14_pd, m256df64, __m256d,
        m256df64, __m256d);
}

TEST(_mm_slli_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_slli_si128, m128is8, __m128i,
        m128is8, __m128i, const int);
}

TEST(_mm_srli_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_srli_si128, m128is8, __m128i,
        m128is8, __m128i, const int);
}

TEST(_mm_bslli_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_bslli_si128, m128is8, __m128i,
        m128is8, __m128i, const int);
}

TEST(_mm_bsrli_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_bsrli_si128, m128is8, __m128i,
        m128is8, __m128i, const int);
}

TEST(_mm256_slli_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_slli_si256, m256is8, __m256i,
        m256is8, __m256i, const int);
}

TEST(_mm256_srli_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_srli_si256, m256is8, __m256i,
        m256is8, __m256i, const int);
}

TEST(_mm256_bslli_epi128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_bslli_epi128, m256is8, __m256i,
        m256is8, __m256i, const int);
}

TEST(_mm256_bsrli_epi128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_bsrli_epi128, m256is8, __m256i,
        m256is8, __m256i, const int);
}
