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
#include "clock_time.h"

TEST(_mm_mask2_permutex2var_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne2, INT_MODE, _mm_mask2_permutex2var_epi64, m128is64, __m128i, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm_maskz_permutex2var_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm_maskz_permutex2var_epi64, m128is64, __m128i, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm_permutex2var_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm_permutex2var_epi64, m128is64, __m128i, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_mask_permutex2var_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT_NOEPS_MODE, _mm_mask_permutex2var_pd, m128df64, __m128d, m128df64, __m128d,
        m128is64, __m128i, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_permutex2var_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT_NOEPS_MODE, _mm_maskz_permutex2var_pd, m128df64, __m128d, m128df64, __m128d,
        m128is64, __m128i, m128df64, __m128d, __mmask8);
}

TEST(_mm_permutex2var_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT_NOEPS_MODE, _mm_permutex2var_pd, m128df64, __m128d, m128df64, __m128d,
        m128is64, __m128i, m128df64, __m128d);
}

TEST(_mm512_mask_recip_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_recip_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, __mmask8);
}

TEST(_mm512_recip_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_recip_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_recip_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_recip_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, __mmask16);
}

TEST(_mm512_recip_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_recip_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm256_set_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TSeventeenInSixteenSSixteenOutOne, INT_MODE, _mm256_set_epi16, m256is16, __m256i, int16_t,
        int16_t, int16_t, int16_t, int16_t, int16_t, int16_t, int16_t, int16_t, int16_t, int16_t, int16_t, int16_t,
        int16_t, int16_t, int16_t);
}

TEST(_mm256_setr_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TSeventeenInSixteenSSixteenOutOne, INT_MODE, _mm256_setr_epi16, m256is16, __m256i, int16_t,
        int16_t, int16_t, int16_t, int16_t, int16_t, int16_t, int16_t, int16_t, int16_t, int16_t, int16_t, int16_t,
        int16_t, int16_t, int16_t);
}

TEST(_mm256_setr_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TNineInEightSEightOutOne, INT_MODE, _mm256_setr_epi32, m256is32, __m256i, int32_t, int32_t,
        int32_t, int32_t, int32_t, int32_t, int32_t, int32_t);
}

#ifdef __aarch64__
TEST(_mm512_setr_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TSeventeenInSixteenSSixteenOutOne, INT_MODE, _mm512_setr_epi32, m512is32, __m512i, int32_t,
        int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t,
        int32_t, int32_t, int32_t);
}

TEST(_mm512_setr_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TNineInEightSEightOutOne, INT_MODE, _mm512_setr_epi64, m512is64, __m512i, __int64, __int64,
        __int64, __int64, __int64, __int64, __int64, __int64);
}

TEST(_mm512_setr_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TNineInEightSEightOutOne, FLOAT_NOEPS_MODE, _mm512_setr_pd, m512df64, __m512d, double, double,
        double, double, double, double, double, double);
}

TEST(_mm512_setr_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TSeventeenInSixteenSSixteenOutOne, FLOAT_NOEPS_MODE, _mm512_setr_ps, m512f32, __m512, float,
        float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
}

#else
__m512i _mm512_setr_epi32_function(int e15, int e14, int e13, int e12, int e11, int e10, int e9, int e8, int e7,
    int e6, int e5, int e4, int e3, int e2, int e1, int e0)
{
    return _mm512_setr_epi32(e15, e14, e13, e12, e11, e10, e9, e8, e7, e6, e5, e4, e3, e2, e1, e0);
}

TEST(_mm512_setr_epi32, BASIC_FUNC_001R1)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TSeventeenInSixteenSSixteenOutOne, INT_MODE, _mm512_setr_epi32, _mm512_setr_epi32_function,
        m512is32, __m512i, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);
}

__m512i _mm512_setr_epi64_function(__int64 e7, __int64 e6, __int64 e5, __int64 e4, __int64 e3,
    __int64 e2, __int64 e1, __int64 e0)
{
    return _mm512_setr_epi64(e7, e6, e5, e4, e3, e2, e1, e0);
}

TEST(_mm512_setr_epi64, BASIC_FUNC_001R1)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TNineInEightSEightOutOne, INT_MODE, _mm512_setr_epi64, _mm512_setr_epi64_function,
        m512is64, __m512i, __int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64);
}

__m512d _mm512_setr_pd_function(double e7, double e6, double e5, double e4, double e3,
    double e2, double e1, double e0)
{
    return _mm512_setr_pd(e7, e6, e5, e4, e3, e2, e1, e0);
}

TEST(_mm512_setr_pd, BASIC_FUNC_001R1)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TNineInEightSEightOutOne, FLOAT_NOEPS_MODE, _mm512_setr_pd, _mm512_setr_pd_function,
        m512df64, __m512d, double, double, double, double, double, double, double, double);
}

__m512 _mm512_setr_ps_function(float e15, float e14, float e13, float e12, float e11, float e10, float e9, float e8, float e7,
    float e6, float e5, float e4, float e3, float e2, float e1, float e0)
{
    return _mm512_setr_ps(e15, e14, e13, e12, e11, e10, e9, e8, e7, e6, e5, e4, e3, e2, e1, e0);
}

TEST(_mm512_setr_ps, BASIC_FUNC_001R1)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TSeventeenInSixteenSSixteenOutOne, FLOAT_NOEPS_MODE, _mm512_setr_ps,
        _mm512_setr_ps_function, m512f32, __m512, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float, float, float);
}

#endif

TEST(_mm256_setr_epi64x, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSFourOutOne, INT_MODE, _mm256_setr_epi64x, m256is64, __m256i,
        __int64, __int64, __int64, __int64);
}

TEST(_mm256_setr_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSFourOutOne, FLOAT_NOEPS_MODE, _mm256_setr_pd, m256df64, __m256d,
        double, double, double, double);
}

TEST(_mm256_setr_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TNineInEightSEightOutOne, FLOAT_NOEPS_MODE, _mm256_setr_ps, m256f32, __m256, float, float,
        float, float, float, float, float, float);
}

TEST(_mm256_sign_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_sign_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i);
}

TEST(_mm256_sign_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_sign_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i);
}

TEST(_mm256_sign_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_sign_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i);
}

TEST(_mm_mask_sub_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_sub_epi16, m128is16, __m128i, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i, uint8_t);
}

TEST(_mm_maskz_sub_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_sub_epi16, m128is16, __m128i, m128is16,
        __m128i, m128is16, __m128i, uint8_t);
}

TEST(_mm256_mask_sub_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_sub_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_sub_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_sub_epi16, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm512_mask_sub_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_sub_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_sub_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_sub_epi16, m512is16, __m512i, m512is16,
        __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm_mask_sub_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_sub_epi32, m128is32, __m128i, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_sub_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_sub_epi32, m128is32, __m128i, m128is32,
        __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm256_mask_sub_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_sub_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_sub_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_sub_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm512_mask_sub_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_sub_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_sub_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_sub_epi32, m512is32, __m512i, m512is32,
        __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm_mask_sub_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_sub_epi64, m128is64, __m128i, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm_maskz_sub_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_sub_epi64, m128is64, __m128i, m128is64,
        __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm256_mask_sub_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_sub_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_sub_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_sub_epi64, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm512_mask_sub_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_sub_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_sub_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_sub_epi64, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm_mask_sub_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_sub_epi8, m128is8, __m128i, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i, __mmask16);
}

TEST(_mm_maskz_sub_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_sub_epi8, m128is8, __m128i, m128is8,
        __m128i, m128is8, __m128i, __mmask16);
}

TEST(_mm256_mask_sub_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_sub_epi8, m256is8, __m256i, m256is8, __m256i,
        m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_sub_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_sub_epi8, m256is8, __m256i, m256is8,
        __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm512_mask_sub_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_sub_epi8, m512is8, __m512i, m512is8, __m512i,
        m512is8, __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_maskz_sub_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_sub_epi8, m512is8, __m512i, m512is8,
        __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm_mask_sub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT_NOEPS_MODE, _mm_mask_sub_pd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_sub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT_NOEPS_MODE, _mm_maskz_sub_pd, m128df64, __m128d, m128df64,
        __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm256_mask_sub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT_NOEPS_MODE, _mm256_mask_sub_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_sub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT_NOEPS_MODE, _mm256_maskz_sub_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm512_mask_sub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT_NOEPS_MODE, _mm512_mask_sub_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_maskz_sub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT_NOEPS_MODE, _mm512_maskz_sub_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_sub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT_NOEPS_MODE, _mm512_maskz_sub_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

#else
TEST(_mm512_maskz_sub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, FLOAT_NOEPS_MODE, _mm512_maskz_sub_pd, _mm512_maskz_sub_round_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm512_maskz_sub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, FLOAT_NOEPS_MODE, _mm512_maskz_sub_ps, _mm512_maskz_sub_round_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

#endif

TEST(_mm_mask_sub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT_NOEPS_MODE, _mm_mask_sub_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_sub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT_NOEPS_MODE, _mm_maskz_sub_ps, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, __mmask8);
}

TEST(_mm256_mask_sub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT_NOEPS_MODE, _mm256_mask_sub_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_sub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT_NOEPS_MODE, _mm256_maskz_sub_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm512_mask_sub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT_NOEPS_MODE, _mm512_mask_sub_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16);
}

#ifdef __aarch64__
TEST(_mm_mask_sub_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT_NOEPS_MODE, _mm_mask_sub_sd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_sub_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT_NOEPS_MODE, _mm_maskz_sub_sd, m128df64, __m128d, m128df64,
        __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_mask_sub_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT_NOEPS_MODE, _mm_mask_sub_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_sub_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT_NOEPS_MODE, _mm_maskz_sub_ss, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, __mmask8);
}

#else
TEST(_mm_mask_sub_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, FLOAT_NOEPS_MODE, _mm_mask_sub_sd, _mm_mask_sub_round_sd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_maskz_sub_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, FLOAT_NOEPS_MODE, _mm_maskz_sub_sd, _mm_maskz_sub_round_sd, m128df64, __m128d, m128df64,
        __m128d, m128df64, __m128d, __mmask8, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_sub_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, FLOAT_NOEPS_MODE, _mm_mask_sub_ss, _mm_mask_sub_round_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_maskz_sub_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, FLOAT_NOEPS_MODE, _mm_maskz_sub_ss, _mm_maskz_sub_round_ss, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, __mmask8, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

#endif

TEST(_mm_mask_xor_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_xor_epi32, m128is32, __m128i, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_xor_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_xor_epi32, m128is32, __m128i, m128is32,
        __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_xor_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_xor_epi32, m128is32, __m128i, m128is32, __m128i, m128is32,
        __m128i);
}

TEST(_mm256_mask_xor_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_xor_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_xor_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_xor_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_xor_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_xor_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i);
}

TEST(_mm512_mask_xor_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_xor_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_xor_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_xor_epi32, m512is32, __m512i, m512is32,
        __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_xor_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_xor_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm_mask_xor_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_xor_epi64, m128is64, __m128i, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm_maskz_xor_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_xor_epi64, m128is64, __m128i, m128is64,
        __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm_xor_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_xor_epi64, m128is64, __m128i, m128is64, __m128i, m128is64,
        __m128i);
}

TEST(_mm256_mask_xor_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_xor_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_xor_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_xor_epi64, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_xor_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_xor_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i);
}

TEST(_mm512_mask_xor_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_xor_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_xor_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_xor_epi64, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_xor_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_xor_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i);
}

TEST(_mm_mask_xor_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT_NOEPS_MODE, _mm_mask_xor_pd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_xor_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT_NOEPS_MODE, _mm_maskz_xor_pd, m128df64, __m128d, m128df64,
        __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm256_mask_xor_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT_NOEPS_MODE, _mm256_mask_xor_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_xor_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT_NOEPS_MODE, _mm256_maskz_xor_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_xor_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm256_xor_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d);
}

TEST(_mm512_mask_xor_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT_NOEPS_MODE, _mm512_mask_xor_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_xor_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT_NOEPS_MODE, _mm512_maskz_xor_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm_mask_xor_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT_NOEPS_MODE, _mm_mask_xor_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_xor_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT_NOEPS_MODE, _mm_maskz_xor_ps, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, __mmask8);
}

TEST(_mm256_mask_xor_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT_NOEPS_MODE, _mm256_mask_xor_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_xor_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT_NOEPS_MODE, _mm256_maskz_xor_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_xor_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm256_xor_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256);
}

TEST(_mm512_mask_xor_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT_NOEPS_MODE, _mm512_mask_xor_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_xor_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT_NOEPS_MODE, _mm512_maskz_xor_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask_exp2_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_exp2_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm256_cvtsd_f64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, FLOAT_NOEPS_MODE, _mm256_cvtsd_f64, double, m256df64, __m256d);
}

TEST(_mm512_cvtsd_f64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, FLOAT_NOEPS_MODE, _mm512_cvtsd_f64, double, m512df64, __m512d);
}

#ifdef __aarch64__
TEST(_mm256_cvtsi256_si32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm256_cvtsi256_si32, int32_t, m256is32, __m256i);
}

TEST(_mm512_cvtsi512_si32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_cvtsi512_si32, int32_t, m512is32, __m512i);
}
#else
TEST(_mm256_cvtsi256_si32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_cvtsi, INT_MODE, _mm256_cvtsi256_si32, int32_t, m256is32, __m256i);
}

TEST(_mm512_cvtsi512_si32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_cvtsi, INT_MODE, _mm512_cvtsi512_si32, int32_t, m512is32, __m512i);
}

#endif

TEST(_mm256_cvtss_f32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, FLOAT_NOEPS_MODE, _mm256_cvtss_f32, float, m256f32, __m256);
}

TEST(_mm512_cvtss_f32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, FLOAT_NOEPS_MODE, _mm512_cvtss_f32, float, m512f32, __m512);
}

TEST(_mm512_cvt_roundepu32_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x08, FLOAT32_EPS_MODE, _mm512_cvt_roundepu32_ps, m512f32,
        __m512, m512iu32, __m512i, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepu32_ps, BASIC_FUNC_002)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x09, FLOAT32_EPS_MODE, _mm512_cvt_roundepu32_ps, m512f32,
        __m512, m512iu32, __m512i, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepu32_ps, BASIC_FUNC_003)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x0A, FLOAT32_EPS_MODE, _mm512_cvt_roundepu32_ps, m512f32,
        __m512, m512iu32, __m512i, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepu32_ps, BASIC_FUNC_004)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x0B, FLOAT32_EPS_MODE, _mm512_cvt_roundepu32_ps, m512f32,
        __m512, m512iu32, __m512i, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepu32_ps, BASIC_FUNC_005)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x04, FLOAT32_EPS_MODE, _mm512_cvt_roundepu32_ps, m512f32,
        __m512, m512iu32, __m512i, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundepu32_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x00, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundepu32_ps,
        m512f32, __m512, m512f32, __m512, m512iu32, __m512i, uint16_t, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu32_ps, BASIC_FUNC_002)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x01, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundepu32_ps,
        m512f32, __m512, m512f32, __m512, m512iu32, __m512i, uint16_t, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu32_ps, BASIC_FUNC_003)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x02, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundepu32_ps,
        m512f32, __m512, m512f32, __m512, m512iu32, __m512i, uint16_t, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu32_ps, BASIC_FUNC_004)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x03, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundepu32_ps,
        m512f32, __m512, m512f32, __m512, m512iu32, __m512i, uint16_t, int32_t,
        (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu32_ps, BASIC_FUNC_005)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x04, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundepu32_ps,
        m512f32, __m512, m512f32, __m512, m512iu32, __m512i, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundepu32_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x00, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundepu32_ps,
        m512f32, __m512, m512iu32, __m512i, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu32_ps, BASIC_FUNC_002)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x01, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundepu32_ps,
        m512f32, __m512, m512iu32, __m512i, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu32_ps, BASIC_FUNC_003)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x02, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundepu32_ps,
        m512f32, __m512, m512iu32, __m512i, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu32_ps, BASIC_FUNC_004)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x03, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundepu32_ps,
        m512f32, __m512, m512iu32, __m512i, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu32_ps, BASIC_FUNC_005)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x04, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundepu32_ps,
        m512f32, __m512, m512iu32, __m512i, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundepi64_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x08, FLOAT64_EPS_MODE, _mm512_cvt_roundepi64_pd, m512df64,
        __m512d, m512is64, __m512i, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepi64_pd, BASIC_FUNC_002)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x09, FLOAT64_EPS_MODE, _mm512_cvt_roundepi64_pd, m512df64,
        __m512d, m512is64, __m512i, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepi64_pd, BASIC_FUNC_003)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x0A, FLOAT64_EPS_MODE, _mm512_cvt_roundepi64_pd, m512df64,
        __m512d, m512is64, __m512i, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepi64_pd, BASIC_FUNC_004)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x0B, FLOAT64_EPS_MODE, _mm512_cvt_roundepi64_pd, m512df64,
        __m512d, m512is64, __m512i, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepi64_pd, BASIC_FUNC_005)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x04, FLOAT64_EPS_MODE, _mm512_cvt_roundepi64_pd, m512df64,
        __m512d, m512is64, __m512i, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundepi64_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x00, FLOAT64_EPS_MODE, _mm512_mask_cvt_roundepi64_pd,
        m512df64, __m512d, m512df64, __m512d, m512is64, __m512i, uint8_t, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepi64_pd, BASIC_FUNC_002)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x01, FLOAT64_EPS_MODE, _mm512_mask_cvt_roundepi64_pd,
        m512df64, __m512d, m512df64, __m512d, m512is64, __m512i, uint8_t, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepi64_pd, BASIC_FUNC_003)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x02, FLOAT64_EPS_MODE, _mm512_mask_cvt_roundepi64_pd,
        m512df64, __m512d, m512df64, __m512d, m512is64, __m512i, uint8_t, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepi64_pd, BASIC_FUNC_004)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x03, FLOAT64_EPS_MODE, _mm512_mask_cvt_roundepi64_pd,
        m512df64, __m512d, m512df64, __m512d, m512is64, __m512i, uint8_t, int32_t,
        (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepi64_pd, BASIC_FUNC_005)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x04, FLOAT64_EPS_MODE, _mm512_mask_cvt_roundepi64_pd,
        m512df64, __m512d, m512df64, __m512d, m512is64, __m512i, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundepi64_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x00, FLOAT64_EPS_MODE, _mm512_maskz_cvt_roundepi64_pd,
        m512df64, __m512d, m512is64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepi64_pd, BASIC_FUNC_002)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x01, FLOAT64_EPS_MODE, _mm512_maskz_cvt_roundepi64_pd,
        m512df64, __m512d, m512is64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepi64_pd, BASIC_FUNC_003)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x02, FLOAT64_EPS_MODE, _mm512_maskz_cvt_roundepi64_pd,
        m512df64, __m512d, m512is64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepi64_pd, BASIC_FUNC_004)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x03, FLOAT64_EPS_MODE, _mm512_maskz_cvt_roundepi64_pd,
        m512df64, __m512d, m512is64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepi64_pd, BASIC_FUNC_005)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x04, FLOAT64_EPS_MODE, _mm512_maskz_cvt_roundepi64_pd,
        m512df64, __m512d, m512is64, __m512i, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundepu64_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x08, FLOAT64_EPS_MODE, _mm512_cvt_roundepu64_pd, m512df64,
        __m512d, m512iu64, __m512i, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepu64_pd, BASIC_FUNC_002)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x09, FLOAT64_EPS_MODE, _mm512_cvt_roundepu64_pd, m512df64,
        __m512d, m512iu64, __m512i, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepu64_pd, BASIC_FUNC_003)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x0A, FLOAT64_EPS_MODE, _mm512_cvt_roundepu64_pd, m512df64,
        __m512d, m512iu64, __m512i, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepu64_pd, BASIC_FUNC_004)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x0B, FLOAT64_EPS_MODE, _mm512_cvt_roundepu64_pd, m512df64,
        __m512d, m512iu64, __m512i, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepu64_pd, BASIC_FUNC_005)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x04, FLOAT64_EPS_MODE, _mm512_cvt_roundepu64_pd, m512df64,
        __m512d, m512iu64, __m512i, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundepu64_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x00, FLOAT64_EPS_MODE, _mm512_mask_cvt_roundepu64_pd,
        m512df64, __m512d, m512df64, __m512d, m512iu64, __m512i, uint8_t, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu64_pd, BASIC_FUNC_002)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x01, FLOAT64_EPS_MODE, _mm512_mask_cvt_roundepu64_pd,
        m512df64, __m512d, m512df64, __m512d, m512iu64, __m512i, uint8_t, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu64_pd, BASIC_FUNC_003)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x02, FLOAT64_EPS_MODE, _mm512_mask_cvt_roundepu64_pd,
        m512df64, __m512d, m512df64, __m512d, m512iu64, __m512i, uint8_t, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu64_pd, BASIC_FUNC_004)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x03, FLOAT64_EPS_MODE, _mm512_mask_cvt_roundepu64_pd,
        m512df64, __m512d, m512df64, __m512d, m512iu64, __m512i, uint8_t, int32_t,
        (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu64_pd, BASIC_FUNC_005)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x04, FLOAT64_EPS_MODE, _mm512_mask_cvt_roundepu64_pd,
        m512df64, __m512d, m512df64, __m512d, m512iu64, __m512i, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundepu64_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x00, FLOAT64_EPS_MODE, _mm512_maskz_cvt_roundepu64_pd,
        m512df64, __m512d, m512iu64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu64_pd, BASIC_FUNC_002)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x01, FLOAT64_EPS_MODE, _mm512_maskz_cvt_roundepu64_pd,
        m512df64, __m512d, m512iu64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu64_pd, BASIC_FUNC_003)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x02, FLOAT64_EPS_MODE, _mm512_maskz_cvt_roundepu64_pd,
        m512df64, __m512d, m512iu64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu64_pd, BASIC_FUNC_004)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x03, FLOAT64_EPS_MODE, _mm512_maskz_cvt_roundepu64_pd,
        m512df64, __m512d, m512iu64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu64_pd, BASIC_FUNC_005)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x04, FLOAT64_EPS_MODE, _mm512_maskz_cvt_roundepu64_pd,
        m512df64, __m512d, m512iu64, __m512i, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundepi64_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x08, FLOAT32_EPS_MODE, _mm512_cvt_roundepi64_ps, m256f32,
        __m256, m512is64, __m512i, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepi64_ps, BASIC_FUNC_002)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x09, FLOAT32_EPS_MODE, _mm512_cvt_roundepi64_ps, m256f32,
        __m256, m512is64, __m512i, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepi64_ps, BASIC_FUNC_003)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x0A, FLOAT32_EPS_MODE, _mm512_cvt_roundepi64_ps, m256f32,
        __m256, m512is64, __m512i, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepi64_ps, BASIC_FUNC_004)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x0B, FLOAT32_EPS_MODE, _mm512_cvt_roundepi64_ps, m256f32,
        __m256, m512is64, __m512i, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepi64_ps, BASIC_FUNC_005)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x04, FLOAT32_EPS_MODE, _mm512_cvt_roundepi64_ps, m256f32,
        __m256, m512is64, __m512i, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundepi64_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x00, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundepi64_ps,
        m256f32, __m256, m256f32, __m256, m512is64, __m512i, uint8_t, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepi64_ps, BASIC_FUNC_002)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x01, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundepi64_ps,
        m256f32, __m256, m256f32, __m256, m512is64, __m512i, uint8_t, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepi64_ps, BASIC_FUNC_003)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x02, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundepi64_ps,
        m256f32, __m256, m256f32, __m256, m512is64, __m512i, uint8_t, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepi64_ps, BASIC_FUNC_004)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x03, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundepi64_ps,
        m256f32, __m256, m256f32, __m256, m512is64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC),
        1);
}

TEST(_mm512_mask_cvt_roundepi64_ps, BASIC_FUNC_005)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x04, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundepi64_ps,
        m256f32, __m256, m256f32, __m256, m512is64, __m512i, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundepi64_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x00, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundepi64_ps,
        m256f32, __m256, m512is64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepi64_ps, BASIC_FUNC_002)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x01, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundepi64_ps,
        m256f32, __m256, m512is64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepi64_ps, BASIC_FUNC_003)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x02, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundepi64_ps,
        m256f32, __m256, m512is64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepi64_ps, BASIC_FUNC_004)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x03, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundepi64_ps,
        m256f32, __m256, m512is64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepi64_ps, BASIC_FUNC_005)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x04, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundepi64_ps,
        m256f32, __m256, m512is64, __m512i, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundepu64_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x08, FLOAT32_EPS_MODE, _mm512_cvt_roundepu64_ps, m256f32,
        __m256, m512iu64, __m512i, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepu64_ps, BASIC_FUNC_002)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x09, FLOAT32_EPS_MODE, _mm512_cvt_roundepu64_ps, m256f32,
        __m256, m512iu64, __m512i, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepu64_ps, BASIC_FUNC_003)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x0A, FLOAT32_EPS_MODE, _mm512_cvt_roundepu64_ps, m256f32,
        __m256, m512iu64, __m512i, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepu64_ps, BASIC_FUNC_004)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x0B, FLOAT32_EPS_MODE, _mm512_cvt_roundepu64_ps, m256f32,
        __m256, m512iu64, __m512i, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepu64_ps, BASIC_FUNC_005)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x04, FLOAT32_EPS_MODE, _mm512_cvt_roundepu64_ps, m256f32,
        __m256, m512iu64, __m512i, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundepu64_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x00, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundepu64_ps,
        m256f32, __m256, m256f32, __m256, m512iu64, __m512i, uint8_t, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu64_ps, BASIC_FUNC_002)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x01, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundepu64_ps,
        m256f32, __m256, m256f32, __m256, m512iu64, __m512i, uint8_t, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu64_ps, BASIC_FUNC_003)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x02, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundepu64_ps,
        m256f32, __m256, m256f32, __m256, m512iu64, __m512i, uint8_t, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu64_ps, BASIC_FUNC_004)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x03, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundepu64_ps,
        m256f32, __m256, m256f32, __m256, m512iu64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC),
        1);
}

TEST(_mm512_mask_cvt_roundepu64_ps, BASIC_FUNC_005)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x04, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundepu64_ps,
        m256f32, __m256, m256f32, __m256, m512iu64, __m512i, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundepu64_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x00, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundepu64_ps,
        m256f32, __m256, m512iu64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu64_ps, BASIC_FUNC_002)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x01, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundepu64_ps,
        m256f32, __m256, m512iu64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu64_ps, BASIC_FUNC_003)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x02, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundepu64_ps,
        m256f32, __m256, m512iu64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu64_ps, BASIC_FUNC_004)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x03, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundepu64_ps,
        m256f32, __m256, m512iu64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu64_ps, BASIC_FUNC_005)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x04, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundepu64_ps,
        m256f32, __m256, m512iu64, __m512i, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_cvt_roundi64_sd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x08, FLOAT64_EPS_MODE, _mm_cvt_roundi64_sd,
        m128df64, __m128d, m128df64, __m128d, int64_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundi64_sd, BASIC_FUNC_002)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x09, FLOAT64_EPS_MODE, _mm_cvt_roundi64_sd,
        m128df64, __m128d, m128df64, __m128d, int64_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundi64_sd, BASIC_FUNC_003)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x0A, FLOAT64_EPS_MODE, _mm_cvt_roundi64_sd,
        m128df64, __m128d, m128df64, __m128d, int64_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundi64_sd, BASIC_FUNC_004)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x0B, FLOAT64_EPS_MODE, _mm_cvt_roundi64_sd,
        m128df64, __m128d, m128df64, __m128d, int64_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundi64_sd, BASIC_FUNC_005)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x04, FLOAT64_EPS_MODE, _mm_cvt_roundi64_sd,
        m128df64, __m128d, m128df64, __m128d, int64_t, int32_t, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundi64_ss, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x08, FLOAT32_EPS_MODE, _mm_cvt_roundi64_ss,
        m128f32, __m128, m128f32, __m128, int64_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundi64_ss, BASIC_FUNC_002)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x09, FLOAT32_EPS_MODE, _mm_cvt_roundi64_ss,
        m128f32, __m128, m128f32, __m128, int64_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundi64_ss, BASIC_FUNC_003)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x0A, FLOAT32_EPS_MODE, _mm_cvt_roundi64_ss,
        m128f32, __m128, m128f32, __m128, int64_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundi64_ss, BASIC_FUNC_004)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x0B, FLOAT32_EPS_MODE, _mm_cvt_roundi64_ss,
        m128f32, __m128, m128f32, __m128, int64_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundi64_ss, BASIC_FUNC_005)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x04, FLOAT32_EPS_MODE, _mm_cvt_roundi64_ss,
        m128f32, __m128, m128f32, __m128, int64_t, int32_t, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_maskz_cvtepi16_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtepi16_epi32, m128is32, __m128i, m128is16,
        __m128i, __mmask8);
}

TEST(_mm256_cvtepi16_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtepi16_epi32, m256is32, __m256i, m128is16, __m128i);
}

TEST(_mm256_mask_cvtepi16_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtepi16_epi32, m256is32, __m256i, m256is32,
        __m256i, m128is16, __m128i, __mmask8);
}

TEST(_mm256_maskz_cvtepi16_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtepi16_epi32, m256is32, __m256i, m128is16,
        __m128i, __mmask8);
}

TEST(_mm512_cvtepi16_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtepi16_epi32, m512is32, __m512i, m256is16, __m256i);
}

TEST(_mm512_mask_cvtepi16_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtepi16_epi32, m512is32, __m512i, m512is32,
        __m512i, m256is16, __m256i, __mmask16);
}

TEST(_mm512_maskz_cvtepi16_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtepi16_epi32, m512is32, __m512i, m256is16,
        __m256i, __mmask16);
}

TEST(_mm_mask_cvtepi16_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtepi16_epi32, m128is32, __m128i, m128is32,
        __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_mask_cvtepi16_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtepi16_epi64, m128is64, __m128i, m128is64,
        __m128i, m128is16, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepi16_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtepi16_epi64, m128is64, __m128i, m128is16,
        __m128i, __mmask8);
}

TEST(_mm256_cvtepi16_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtepi16_epi64, m256is64, __m256i, m128is16, __m128i);
}

TEST(_mm256_mask_cvtepi16_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtepi16_epi64, m256is64, __m256i, m256is64,
        __m256i, m128is16, __m128i, __mmask8);
}

TEST(_mm256_maskz_cvtepi16_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtepi16_epi64, m256is64, __m256i, m128is16,
        __m128i, __mmask8);
}

TEST(_mm512_cvtepi16_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtepi16_epi64, m512is64, __m512i, m128is16, __m128i);
}

TEST(_mm512_mask_cvtepi16_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtepi16_epi64, m512is64, __m512i, m512is64,
        __m512i, m128is16, __m128i, __mmask8);
}

TEST(_mm512_maskz_cvtepi16_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtepi16_epi64, m512is64, __m512i, m128is16,
        __m128i, __mmask8);
}

TEST(_mm_cvtepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtepi16_epi8, m128is8, __m128i, m128is16, __m128i);
}

TEST(_mm_mask_cvtepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtepi16_epi8, m128is8, __m128i, m128is8,
        __m128i, m128is16, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtepi16_epi8, m128is8, __m128i, m128is16,
        __m128i, __mmask8);
}

TEST(_mm256_cvtepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtepi16_epi8, m128is8, __m128i, m256is16, __m256i);
}

TEST(_mm256_mask_cvtepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtepi16_epi8, m128is8, __m128i, m128is8,
        __m128i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_cvtepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtepi16_epi8, m128is8, __m128i, m256is16,
        __m256i, __mmask16);
}

TEST(_mm512_cvtepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtepi16_epi8, m256is8, __m256i, m512is16, __m512i);
}

TEST(_mm512_mask_cvtepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtepi16_epi8, m256is8, __m256i, m256is8,
        __m256i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_cvtepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtepi16_epi8, m256is8, __m256i, m512is16,
        __m512i, __mmask32);
}

TEST(_mm_cvtepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtepi32_epi16, m128is16, __m128i, m128is32, __m128i);
}

TEST(_mm_mask_cvtepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtepi32_epi16, m128is16, __m128i, m128is16,
        __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtepi32_epi16, m128is16, __m128i, m128is32,
        __m128i, __mmask8);
}

TEST(_mm256_cvtepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtepi32_epi16, m128is16, __m128i, m256is32, __m256i);
}

TEST(_mm256_mask_cvtepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtepi32_epi16, m128is16, __m128i, m128is16,
        __m128i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtepi32_epi16, m128is16, __m128i, m256is32,
        __m256i, __mmask8);
}

TEST(_mm512_cvtepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtepi32_epi16, m256is16, __m256i, m512is32, __m512i);
}

TEST(_mm512_mask_cvtepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtepi32_epi16, m256is16, __m256i, m256is16,
        __m256i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_cvtepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtepi32_epi16, m256is16, __m256i, m512is32,
        __m512i, __mmask16);
}

TEST(_mm_cvtepi32_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtepi32_epi64, m128is64, __m128i, m128is32, __m128i);
}

TEST(_mm_mask_cvtepi32_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtepi32_epi64, m128is64, __m128i, m128is64,
        __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepi32_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtepi32_epi64, m128is64, __m128i, m128is32,
        __m128i, __mmask8);
}

TEST(_mm256_cvtepi32_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtepi32_epi64, m256is64, __m256i, m128is32, __m128i);
}

TEST(_mm256_mask_cvtepi32_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtepi32_epi64, m256is64, __m256i, m256is64,
        __m256i, m128is32, __m128i, __mmask8);
}

TEST(_mm256_maskz_cvtepi32_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtepi32_epi64, m256is64, __m256i, m128is32,
        __m128i, __mmask8);
}

TEST(_mm512_cvtepi32_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtepi32_epi64, m512is64, __m512i, m256is32, __m256i);
}

TEST(_mm512_mask_cvtepi32_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtepi32_epi64, m512is64, __m512i, m512is64,
        __m512i, m256is32, __m256i, __mmask8);
}

TEST(_mm512_maskz_cvtepi32_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtepi32_epi64, m512is64, __m512i, m256is32,
        __m256i, __mmask8);
}

TEST(_mm256_broadcast_f32x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT_NOEPS_MODE, _mm256_broadcast_f32x2, m256f32, __m256, m128f32, __m128);
}

TEST(_mm256_mask_broadcast_f32x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT_NOEPS_MODE, _mm256_mask_broadcast_f32x2, m256f32, __m256,
        m256f32, __m256, m128f32, __m128, uint8_t);
}

TEST(_mm256_maskz_broadcast_f32x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT_NOEPS_MODE, _mm256_maskz_broadcast_f32x2, m256f32, __m256,
        m128f32, __m128, uint8_t);
}

TEST(_mm512_broadcast_f32x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT_NOEPS_MODE, _mm512_broadcast_f32x2, m512f32, __m512, m128f32, __m128);
}

TEST(_mm512_mask_broadcast_f32x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT_NOEPS_MODE, _mm512_mask_broadcast_f32x2, m512f32, __m512,
        m512f32, __m512, m128f32, __m128, uint16_t);
}

TEST(_mm512_maskz_broadcast_f32x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT_NOEPS_MODE, _mm512_maskz_broadcast_f32x2, m512f32, __m512,
        m128f32, __m128, uint16_t);
}

TEST(_kadd_mask16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kadd_mask16, __mmask16, __mmask16,
        __mmask16);
}

TEST(_kadd_mask32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kadd_mask32, __mmask32, __mmask32,
        __mmask32);
}

TEST(_kadd_mask64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kadd_mask64, __mmask64, __mmask64,
        __mmask64);
}

TEST(_kadd_mask8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kadd_mask8, __mmask8, __mmask8,
        __mmask8);
}

TEST(_mm256_broadcast_f32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT_NOEPS_MODE, _mm256_broadcast_f32x4, m256f32, __m256, m128f32, __m128);
}

TEST(_mm256_mask_broadcast_f32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT_NOEPS_MODE, _mm256_mask_broadcast_f32x4, m256f32, __m256,
        m256f32, __m256, m128f32, __m128, uint8_t);
}

TEST(_mm256_maskz_broadcast_f32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT_NOEPS_MODE, _mm256_maskz_broadcast_f32x4, m256f32, __m256,
        m128f32, __m128, uint8_t);
}

TEST(_mm512_broadcast_f32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT_NOEPS_MODE, _mm512_broadcast_f32x4, m512f32, __m512, m128f32, __m128);
}

TEST(_mm512_mask_broadcast_f32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT_NOEPS_MODE, _mm512_mask_broadcast_f32x4, m512f32, __m512,
        m512f32, __m512, m128f32, __m128, uint16_t);
}

TEST(_mm512_maskz_broadcast_f32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT_NOEPS_MODE, _mm512_maskz_broadcast_f32x4, m512f32, __m512,
        m128f32, __m128, uint16_t);
}

TEST(_mm512_broadcast_f32x8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT_NOEPS_MODE, _mm512_broadcast_f32x8, m512f32, __m512, m256f32, __m256);
}

TEST(_mm512_mask_broadcast_f32x8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT_NOEPS_MODE, _mm512_mask_broadcast_f32x8, m512f32, __m512,
        m512f32, __m512, m256f32, __m256, uint16_t);
}

TEST(_mm512_maskz_broadcast_f32x8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT_NOEPS_MODE, _mm512_maskz_broadcast_f32x8, m512f32, __m512,
        m256f32, __m256, uint16_t);
}

TEST(_mm256_broadcast_f64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT_NOEPS_MODE, _mm256_broadcast_f64x2, m256df64, __m256d, m128df64,
        __m128d);
}

TEST(_mm256_mask_broadcast_f64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT_NOEPS_MODE, _mm256_mask_broadcast_f64x2, m256df64, __m256d,
        m256df64, __m256d, m128df64, __m128d, uint8_t);
}

TEST(_mm256_maskz_broadcast_f64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT_NOEPS_MODE, _mm256_maskz_broadcast_f64x2, m256df64, __m256d,
        m128df64, __m128d, uint8_t);
}

TEST(_mm512_broadcast_f64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT_NOEPS_MODE, _mm512_broadcast_f64x2, m512df64, __m512d, m128df64,
        __m128d);
}

TEST(_mm512_mask_broadcast_f64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT_NOEPS_MODE, _mm512_mask_broadcast_f64x2, m512df64, __m512d,
        m512df64, __m512d, m128df64, __m128d, uint8_t);
}

TEST(_mm512_maskz_broadcast_f64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT_NOEPS_MODE, _mm512_maskz_broadcast_f64x2, m512df64, __m512d,
        m128df64, __m128d, uint8_t);
}

TEST(_mm512_broadcast_f64x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT_NOEPS_MODE, _mm512_broadcast_f64x4, m512df64, __m512d, m256df64,
        __m256d);
}

TEST(_mm512_mask_broadcast_f64x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT_NOEPS_MODE, _mm512_mask_broadcast_f64x4, m512df64, __m512d,
        m512df64, __m512d, m256df64, __m256d, uint8_t);
}

TEST(_mm512_maskz_broadcast_f64x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT_NOEPS_MODE, _mm512_maskz_broadcast_f64x4, m512df64, __m512d,
        m256df64, __m256d, uint8_t);
}

TEST(_mm512_reduce_max_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_reduce_max_epi32, int32_t, m512is32, __m512i);
}

TEST(_mm512_reduce_max_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_reduce_max_epu32, uint32_t, m512iu32, __m512i);
}

TEST(_mm512_reduce_min_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_reduce_min_epi32, int32_t, m512is32, __m512i);
}

TEST(_mm512_reduce_min_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_reduce_min_epu32, uint32_t, m512iu32, __m512i);
}

TEST(_mm512_reduce_max_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, FLOAT_NOEPS_MODE, _mm512_reduce_max_pd, double, m512df64, __m512d);
}

TEST(_mm_mask_compress_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_compress_epi32, m128is32, __m128i, m128is32,
        __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_compress_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_compress_epi32, m128is32, __m128i, m128is32,
        __m128i, __mmask8);
}

TEST(_mm_mask_compress_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_compress_epi64, m128is64, __m128i, m128is64,
        __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm_maskz_compress_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_compress_epi64, m128is64, __m128i, m128is64,
        __m128i, __mmask8);
}

TEST(_mm_mask_compress_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT_NOEPS_MODE, _mm_mask_compress_ps, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_compress_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT_NOEPS_MODE, _mm_maskz_compress_ps, m128f32, __m128, m128f32,
        __m128, __mmask8);
}

TEST(_mm_mask_compress_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT_NOEPS_MODE, _mm_mask_compress_pd, m128df64, __m128d, m128df64,
        __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_compress_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT_NOEPS_MODE, _mm_maskz_compress_pd, m128df64, __m128d, m128df64,
        __m128d, __mmask8);
}

TEST(_mm256_mask_compress_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_compress_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_compress_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_compress_epi32, m256is32, __m256i, m256is32,
        __m256i, __mmask8);
}

TEST(_mm256_mask_compress_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_compress_epi64, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_compress_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_compress_epi64, m256is64, __m256i, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_mask_compress_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT_NOEPS_MODE, _mm256_mask_compress_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_compress_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT_NOEPS_MODE, _mm256_maskz_compress_ps, m256f32, __m256, m256f32,
        __m256, __mmask8);
}

TEST(_mm256_mask_compress_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT_NOEPS_MODE, _mm256_mask_compress_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_compress_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT_NOEPS_MODE, _mm256_maskz_compress_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8);
}

TEST(_mm512_mask_compress_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_compress_epi32, m512is32, __m512i, m512is32,
        __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_compress_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_compress_epi32, m512is32, __m512i, m512is32,
        __m512i, __mmask16);
}

TEST(_mm512_mask_compress_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_compress_epi64, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_compress_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_compress_epi64, m512is64, __m512i, m512is64,
        __m512i, __mmask8);
}

TEST(_mm512_mask_compress_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT_NOEPS_MODE, _mm512_mask_compress_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_compress_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT_NOEPS_MODE, _mm512_maskz_compress_ps, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_mask_compress_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT_NOEPS_MODE, _mm512_mask_compress_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_compress_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT_NOEPS_MODE, _mm512_maskz_compress_pd, m512df64, __m512d,
        m512df64, __m512d, __mmask8);
}

TEST(_mm_mask_expand_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_expand_epi32, m128is32, __m128i, m128is32,
        __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_expand_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_expand_epi32, m128is32, __m128i, m128is32,
        __m128i, __mmask8);
}

TEST(_mm_test_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_test_epi8_mask, __mmask16, m128is8, __m128i, m128is8,
        __m128i);
}

TEST(_mm_mask_test_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_test_epi8_mask, __mmask16, m128is8, __m128i,
        m128is8, __m128i, __mmask16);
}

TEST(_mm_testn_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_testn_epi8_mask, __mmask16, m128is8, __m128i, m128is8,
        __m128i);
}

TEST(_mm_mask_testn_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_testn_epi8_mask, __mmask16, m128is8, __m128i,
        m128is8, __m128i, __mmask16);
}

TEST(_mm_test_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_test_epi16_mask, __mmask8, m128is16, __m128i, m128is16,
        __m128i);
}

TEST(_mm_mask_test_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_test_epi16_mask, __mmask8, m128is16, __m128i,
        m128is16, __m128i, __mmask8);
}

TEST(_mm_testn_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_testn_epi16_mask, __mmask8, m128is16, __m128i, m128is16,
        __m128i);
}

TEST(_mm_mask_testn_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_testn_epi16_mask, __mmask8, m128is16, __m128i,
        m128is16, __m128i, __mmask8);
}

TEST(_mm_test_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_test_epi32_mask, __mmask8, m128is32, __m128i, m128is32,
        __m128i);
}

TEST(_mm_mask_test_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_test_epi32_mask, __mmask8, m128is32, __m128i,
        m128is32, __m128i, __mmask8);
}

TEST(_mm_testn_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_testn_epi32_mask, __mmask8, m128is32, __m128i, m128is32,
        __m128i);
}

TEST(_mm_mask_testn_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_testn_epi32_mask, __mmask8, m128is32, __m128i,
        m128is32, __m128i, __mmask8);
}

TEST(_mm_test_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_test_epi64_mask, __mmask8, m128is64, __m128i, m128is64,
        __m128i);
}

TEST(_mm_mask_test_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_test_epi64_mask, __mmask8, m128is64, __m128i,
        m128is64, __m128i, __mmask8);
}

TEST(_mm_testn_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_testn_epi64_mask, __mmask8, m128is64, __m128i, m128is64,
        __m128i);
}

TEST(_mm_mask_testn_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_testn_epi64_mask, __mmask8, m128is64, __m128i,
        m128is64, __m128i, __mmask8);
}

TEST(_mm256_test_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_test_epi8_mask, __mmask32, m256is8, __m256i, m256is8,
        __m256i);
}

TEST(_mm256_mask_test_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_test_epi8_mask, __mmask32, m256is8, __m256i,
        m256is8, __m256i, __mmask32);
}

TEST(_mm256_testn_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_testn_epi8_mask, __mmask32, m256is8, __m256i, m256is8,
        __m256i);
}

TEST(_mm256_mask_testn_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_testn_epi8_mask, __mmask32, m256is8, __m256i,
        m256is8, __m256i, __mmask32);
}

TEST(_mm256_test_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_test_epi16_mask, __mmask16, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_mask_test_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_test_epi16_mask, __mmask16, m256is16, __m256i,
        m256is16, __m256i, __mmask16);
}

#ifdef __aarch64__
TEST(_mm_delay_32, BASIC_FUNC_001)
{
    const unsigned int DELAYTIME = 1000;
    const int TIMEUNIT = 1000;

    BeginRecordClockTime();
    _mm_delay_32(DELAYTIME);

    unsigned long long tmp = EndRecordClockTime();
    ASSERT_TRUE(tmp / TIMEUNIT > DELAYTIME);
}

TEST(_mm_delay_64, BASIC_FUNC_001)
{
    const unsigned __int64 DELAYTIME = 1000;
    const int TIMEUNIT = 1000;

    BeginRecordClockTime();
    _mm_delay_64(DELAYTIME);

    unsigned long long tmp = EndRecordClockTime();
    ASSERT_TRUE(tmp / TIMEUNIT > DELAYTIME);
}

#endif
