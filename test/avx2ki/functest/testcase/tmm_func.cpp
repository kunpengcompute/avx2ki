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

TEST(_mm_hadd_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_hadd_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_hadd_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_hadd_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_hsub_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_hsub_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_hsub_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_hsub_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_sign_pi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sign_pi8, m64s8, __m64,
        m64s8, __m64, m64s8, __m64);
}

TEST(_mm_sign_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sign_pi16, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}

TEST(_mm_sign_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sign_pi32, m64s32, __m64,
        m64s32, __m64, m64s32, __m64);
}

TEST(_mm_sign_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sign_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_sign_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sign_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_sign_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sign_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_hadd_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_hadd_pi16, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}

TEST(_mm_hadd_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_hadd_pi32, m64s32, __m64,
        m64s32, __m64, m64s32, __m64);
}

TEST(_mm_maddubs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_maddubs_epi16, m128is16, __m128i,
        m128iu8, __m128i, m128is8, __m128i);
}

TEST(_mm_hadds_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_hadds_pi16, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}

TEST(_mm_hadds_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_hadds_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm256_hadds_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_hadds_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i);
}

TEST(_mm_hsubs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_hsubs_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm256_hsubs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_hsubs_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i);
}

TEST(_mm_hsubs_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_hsubs_pi16, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}

TEST(_mm_mulhrs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_mulhrs_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_mulhrs_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_mulhrs_pi16, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}
