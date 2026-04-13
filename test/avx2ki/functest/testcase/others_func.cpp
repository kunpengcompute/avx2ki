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
