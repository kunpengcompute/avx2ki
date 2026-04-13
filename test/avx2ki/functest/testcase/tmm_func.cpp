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
