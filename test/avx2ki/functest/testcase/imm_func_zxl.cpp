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

TEST(_mm512_min_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_min_epi16, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm_mask_min_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_min_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_min_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_min_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm256_mask_min_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_min_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_min_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_min_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_min_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_min_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm512_mask_min_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_min_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_min_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_min_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_min_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_min_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm_mask_min_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_min_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm_maskz_min_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_min_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm_min_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_min_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm256_mask_min_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_min_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_min_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_min_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_min_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_min_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm512_mask_min_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_min_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_min_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_min_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_min_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_min_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm_mask_min_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_min_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i, m128is8, __m128i, __mmask16);
}

TEST(_mm_maskz_min_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_min_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i, __mmask16);
}

TEST(_mm256_mask_min_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_min_epi8, m256is8, __m256i,
        m256is8, __m256i, m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_min_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_min_epi8, m256is8, __m256i,
        m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_min_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_min_epi8, m256is8, __m256i,
        m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm512_mask_min_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_min_epi8, m512is8, __m512i,
        m512is8, __m512i, m512is8, __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_maskz_min_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_min_epi8, m512is8, __m512i,
        m512is8, __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_min_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_min_epi8, m512is8, __m512i,
        m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm_mask_min_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_min_epu16, m128iu16, __m128i,
        m128iu16, __m128i, m128iu16, __m128i, m128iu16, __m128i, __mmask8);
}

TEST(_mm_maskz_min_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_min_epu16, m128iu16, __m128i,
        m128iu16, __m128i, m128iu16, __m128i, __mmask8);
}

TEST(_mm256_mask_min_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_min_epu16, m256iu16, __m256i,
        m256iu16, __m256i, m256iu16, __m256i, m256iu16, __m256i, __mmask16);
}

TEST(_mm256_maskz_min_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_min_epu16, m256iu16, __m256i,
        m256iu16, __m256i, m256iu16, __m256i, __mmask16);
}

TEST(_mm256_min_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_min_epu16, m256iu16, __m256i,
        m256iu16, __m256i, m256iu16, __m256i);
}

TEST(_mm512_mask_min_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_min_epu16, m512iu16, __m512i,
        m512iu16, __m512i, m512iu16, __m512i, m512iu16, __m512i, __mmask32);
}

TEST(_mm512_maskz_min_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_min_epu16, m512iu16, __m512i,
        m512iu16, __m512i, m512iu16, __m512i, __mmask32);
}

TEST(_mm512_min_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_min_epu16, m512iu16, __m512i,
        m512iu16, __m512i, m512iu16, __m512i);
}

TEST(_mm256_mask_min_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_min_epu32, m256iu32, __m256i,
        m256iu32, __m256i, m256iu32, __m256i, m256iu32, __m256i, __mmask8);
}

TEST(_mm256_maskz_min_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_min_epu32, m256iu32, __m256i,
        m256iu32, __m256i, m256iu32, __m256i, __mmask8);
}

TEST(_mm256_min_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_min_epu32, m256iu32, __m256i,
        m256iu32, __m256i, m256iu32, __m256i);
}

TEST(_mm512_mask_min_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_min_epu32, m512iu32, __m512i,
        m512iu32, __m512i, m512iu32, __m512i, m512iu32, __m512i, __mmask16);
}

TEST(_mm512_maskz_min_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_min_epu32, m512iu32, __m512i,
        m512iu32, __m512i, m512iu32, __m512i, __mmask16);
}

TEST(_mm512_min_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_min_epu32, m512iu32, __m512i,
        m512iu32, __m512i, m512iu32, __m512i);
}

TEST(_mm_mask_min_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_min_epu64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}

TEST(_mm_maskz_min_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_min_epu64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}

TEST(_mm_min_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_min_epu64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm256_mask_min_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_min_epu64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}

TEST(_mm256_maskz_min_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_min_epu64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}

TEST(_mm256_min_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_min_epu64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i);
}

TEST(_mm512_mask_min_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_min_epu64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}

TEST(_mm512_maskz_min_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_min_epu64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}

TEST(_mm512_min_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_min_epu64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i);
}

TEST(_mm_mask_min_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_min_epu8, m128iu8, __m128i,
        m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i, __mmask16);
}

TEST(_mm_maskz_min_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_min_epu8, m128iu8, __m128i,
        m128iu8, __m128i, m128iu8, __m128i, __mmask16);
}

TEST(_mm256_mask_min_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_min_epu8, m256iu8, __m256i,
        m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i, __mmask32);
}

TEST(_mm256_maskz_min_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_min_epu8, m256iu8, __m256i,
        m256iu8, __m256i, m256iu8, __m256i, __mmask32);
}

TEST(_mm256_min_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_min_epu8, m256iu8, __m256i,
        m256iu8, __m256i, m256iu8, __m256i);
}

TEST(_mm512_mask_min_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_min_epu8, m512iu8, __m512i,
        m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i, __mmask64);
}

TEST(_mm512_maskz_min_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_min_epu8, m512iu8, __m512i,
        m512iu8, __m512i, m512iu8, __m512i, __mmask64);
}

TEST(_mm512_min_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_min_epu8, m512iu8, __m512i,
        m512iu8, __m512i, m512iu8, __m512i);
}

TEST(_mm_mask_mov_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_mov_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i, __mmask8);
}

TEST(_mm_maskz_mov_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_mov_epi16, m128is16, __m128i,
        m128is16, __m128i, __mmask8);
}

TEST(_mm256_mask_mov_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_mov_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_mov_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_mov_epi16, m256is16, __m256i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm512_mask_mov_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_mov_epi16, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_mov_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_mov_epi16, m512is16, __m512i,
        m512is16, __m512i, __mmask32);
}

TEST(_mm_mask_mov_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_mov_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_mov_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_mov_epi32, m128is32, __m128i,
        m128is32, __m128i, __mmask8);
}

TEST(_mm256_mask_mov_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_mov_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_mov_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_mov_epi32, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_mask_mov_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_mov_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}
#else
__m512i _mm512_mask_mov_epi32_function(__m512i src, __mmask16 k, __m512i a)
{
    return _mm512_mask_mov_epi32(src, k, a);
}

TEST(_mm512_mask_mov_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_mov_epi32,
        _mm512_mask_mov_epi32_function,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_maskz_mov_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_mov_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16);
}
#else
__m512i _mm512_maskz_mov_epi32_function(__mmask16 k, __m512i a)
{
    return _mm512_maskz_mov_epi32(k, a);
}

TEST(_mm512_maskz_mov_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_mov_epi32,
        _mm512_maskz_mov_epi32_function,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}
#endif

TEST(_mm_mask_mov_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_mov_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm_maskz_mov_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_mov_epi64, m128is64, __m128i,
        m128is64, __m128i, __mmask8);
}

TEST(_mm256_mask_mov_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_mov_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_mov_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_mov_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_mask_mov_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_mov_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}
#else
__m512i _mm512_mask_mov_epi64_function(__m512i src, __mmask8 k, __m512i a)
{
    return _mm512_mask_mov_epi64(src, k, a);
}

TEST(_mm512_mask_mov_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_mov_epi64,
        _mm512_mask_mov_epi64_function,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}
#endif

TEST(_mm512_maskz_mov_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_mov_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm_mask_mov_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_mov_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i, __mmask16);
}

TEST(_mm_maskz_mov_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_mov_epi8, m128is8, __m128i,
        m128is8, __m128i, __mmask16);
}

TEST(_mm256_mask_mov_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_mov_epi8, m256is8, __m256i,
        m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_mov_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_mov_epi8, m256is8, __m256i,
        m256is8, __m256i, __mmask32);
}

TEST(_mm512_mask_mov_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_mov_epi8, m512is8, __m512i,
        m512is8, __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_maskz_mov_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_mov_epi8, m512is8, __m512i,
        m512is8, __m512i, __mmask64);
}

TEST(_mm_mask_mov_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_mov_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_mov_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_mov_pd, m128df64, __m128d,
        m128df64, __m128d, __mmask8);
}

TEST(_mm256_mask_mov_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_mov_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_mov_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_mov_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8);
}

TEST(_mm512_mask_mov_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_mov_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_mov_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_mov_pd, m512df64, __m512d,
        m512df64, __m512d, __mmask8);
}

TEST(_mm_mask_mov_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_mov_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_mov_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_mov_ps, m128f32, __m128,
        m128f32, __m128, __mmask8);
}

TEST(_mm256_mask_mov_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_mov_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_mov_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_mov_ps, m256f32, __m256,
        m256f32, __m256, __mmask8);
}

TEST(_mm512_mask_mov_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_mov_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_mov_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_mov_ps, m512f32, __m512,
        m512f32, __m512, __mmask16);
}

TEST(_mm_mask_move_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_move_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_move_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_move_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_mask_move_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_move_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_move_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_move_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_mask_movedup_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_movedup_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_movedup_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_movedup_pd, m128df64, __m128d,
        m128df64, __m128d, __mmask8);
}

TEST(_mm256_mask_movedup_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_movedup_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_movedup_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_movedup_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8);
}

TEST(_mm256_movedup_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_movedup_pd, m256df64, __m256d,
        m256df64, __m256d);
}

TEST(_mm512_mask_movedup_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_movedup_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_movedup_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_movedup_pd, m512df64, __m512d,
        m512df64, __m512d, __mmask8);
}

TEST(_mm512_movedup_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_movedup_pd, m512df64, __m512d,
        m512df64, __m512d);
}

TEST(_mm_mask_movehdup_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_movehdup_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_movehdup_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_movehdup_ps, m128f32, __m128,
        m128f32, __m128, __mmask8);
}

TEST(_mm256_mask_movehdup_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_movehdup_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_movehdup_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_movehdup_ps, m256f32, __m256,
        m256f32, __m256, __mmask8);
}

TEST(_mm256_movehdup_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_movehdup_ps, m256f32, __m256,
        m256f32, __m256);
}

TEST(_mm256_testn_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_testn_epi16_mask, __mmask16,
        m256is16, __m256i, m256is16, __m256i);
}

TEST(_mm256_mask_testn_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_testn_epi16_mask, __mmask16,
        m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_test_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_test_epi32_mask, __mmask8,
        m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_mask_test_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_test_epi32_mask, __mmask8,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_testn_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_testn_epi32_mask, __mmask8,
        m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_mask_testn_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_testn_epi32_mask, __mmask8,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_test_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_test_epi64_mask, __mmask8,
        m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_mask_test_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_test_epi64_mask, __mmask8,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_testn_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_testn_epi64_mask, __mmask8,
        m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_mask_testn_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_testn_epi64_mask, __mmask8,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm512_mask_test_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_test_epi8_mask, __mmask64,
        m512is8, __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_testn_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_testn_epi8_mask, __mmask64,
        m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm512_mask_testn_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_testn_epi8_mask, __mmask64,
        m512is8, __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_test_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_test_epi16_mask, __mmask32,
        m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm512_mask_test_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_test_epi16_mask, __mmask32,
        m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_testn_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_testn_epi16_mask, __mmask32,
        m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm512_mask_testn_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_testn_epi16_mask, __mmask32,
        m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_mask_test_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_test_epi32_mask, __mmask16,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_testn_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_testn_epi32_mask, __mmask16,
        m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_mask_testn_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_testn_epi32_mask, __mmask16,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_test_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_test_epi64_mask, __mmask8,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_testn_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_testn_epi64_mask, __mmask8,
        m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_mask_testn_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_testn_epi64_mask, __mmask8,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm_mask_shuffle_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_shuffle_epi8, m128iu8, __m128i,
        m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i, __mmask16);
}

TEST(_mm_maskz_shuffle_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_shuffle_epi8, m128iu8, __m128i,
        m128iu8, __m128i, m128iu8, __m128i, __mmask16);
}

TEST(_mm_shuffle_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, FLOAT32_EPS_MODE, _mm_shuffle_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, const int);
#else
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, FLOAT32_EPS_MODE, _mm_shuffle_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, unsigned int);
#endif
}

TEST(_mm_mask_shuffle_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, FLOAT32_EPS_MODE, _mm_mask_shuffle_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_shuffle_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, FLOAT32_EPS_MODE, _mm_maskz_shuffle_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_shuffle_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, FLOAT32_EPS_MODE, _mm_shuffle_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, const int);
}

TEST(_mm_mask_shuffle_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, FLOAT64_EPS_MODE, _mm_mask_shuffle_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_shuffle_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, FLOAT64_EPS_MODE, _mm_maskz_shuffle_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm256_mask_shuffle_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_shuffle_epi8, m256iu8, __m256i,
        m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i, __mmask32);
}

TEST(_mm256_maskz_shuffle_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_shuffle_epi8, m256iu8, __m256i,
        m256iu8, __m256i, m256iu8, __m256i, __mmask32);
}

TEST(_mm256_shuffle_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, FLOAT32_EPS_MODE, _mm256_shuffle_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int);
}

TEST(_mm256_mask_shuffle_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, FLOAT32_EPS_MODE, _mm256_mask_shuffle_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_shuffle_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, FLOAT32_EPS_MODE, _mm256_maskz_shuffle_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_shuffle_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, FLOAT64_EPS_MODE, _mm256_shuffle_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int);
}

TEST(_mm256_mask_shuffle_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, FLOAT64_EPS_MODE, _mm256_mask_shuffle_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_shuffle_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, FLOAT64_EPS_MODE, _mm256_maskz_shuffle_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm512_mask_shuffle_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_shuffle_epi8, m512iu8, __m512i,
        m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i, __mmask64);
}
