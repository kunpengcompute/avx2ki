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

TEST(_mm512_set4_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSFourOutOne, FLOAT32_EPS_MODE, _mm512_set4_ps, m512f32, __m512,
        float32_t, float32_t, float32_t, float32_t);
}

#ifdef __aarch64__
TEST(_mm256_setr_m128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_setr_m128, m256f32, __m256,
        m128f32, __m128, m128f32, __m128);
}

TEST(_mm256_setr_m128d, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_setr_m128d, m256df64, __m256d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm512_setr4_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSFourOutOne, INT_MODE, _mm512_setr4_epi32, m512is32, __m512i,
        int32_t, int32_t, int32_t, int32_t);
}

TEST(_mm512_setr4_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSFourOutOne, INT_MODE, _mm512_setr4_epi64, m512is64, __m512i,
        __int64, __int64, __int64, __int64);
}

TEST(_mm512_setr4_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSFourOutOne, FLOAT64_EPS_MODE, _mm512_setr4_pd, m512df64, __m512d,
        double, double, double, double);
}

TEST(_mm512_setr4_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSFourOutOne, FLOAT32_EPS_MODE, _mm512_setr4_ps, m512f32, __m512,
        float32_t, float32_t, float32_t, float32_t);
}
#else
__m256 _mm256_setr_m128_diff(__m128 lo, __m128 hi)
{
    return _mm256_setr_m128(lo, hi);
}

__m256d _mm256_setr_m128d_diff(__m128d lo, __m128d hi)
{
    return _mm256_setr_m128d(lo, hi);
}

__m512i _mm512_setr4_epi32_diff(int d, int c, int b, int a)
{
    return _mm512_setr4_epi32(d, c, b, a);
}

__m512i _mm512_setr4_epi64_diff(__int64 d, __int64 c, __int64 b, __int64 a)
{
    return _mm512_setr4_epi64(d, c, b, a);
}

__m512d _mm512_setr4_pd_diff(double d, double c, double b, double a)
{
    return _mm512_setr4_pd(d, c, b, a);
}

__m512 _mm512_setr4_ps_diff(float d, float c, float b, float a)
{
    return _mm512_setr4_ps(d, c, b, a);
}

TEST(_mm256_setr_m128, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_setr_m128, _mm256_setr_m128_diff, m256f32, __m256,
        m128f32, __m128, m128f32, __m128);
}

TEST(_mm256_setr_m128d, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_setr_m128d, _mm256_setr_m128d_diff, m256df64, __m256d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm512_setr4_epi32, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSFourOutOne, INT_MODE, _mm512_setr4_epi32, _mm512_setr4_epi32_diff, m512is32, __m512i,
        int32_t, int32_t, int32_t, int32_t);
}

TEST(_mm512_setr4_epi64, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSFourOutOne, INT_MODE, _mm512_setr4_epi64, _mm512_setr4_epi64_diff, m512is64, __m512i,
        __int64, __int64, __int64, __int64);
}

TEST(_mm512_setr4_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSFourOutOne, FLOAT64_EPS_MODE, _mm512_setr4_pd, _mm512_setr4_pd_diff, m512df64, __m512d,
        double, double, double, double);
}

TEST(_mm512_setr4_ps, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSFourOutOne, FLOAT32_EPS_MODE, _mm512_setr4_ps, _mm512_setr4_ps_diff, m512f32, __m512,
        float32_t, float32_t, float32_t, float32_t);
}
#endif

TEST(_mm512_kconcathi_64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _mm512_kconcathi_64, __int64, __mmask16,
        __mmask16);
}

TEST(_mm512_kconcatlo_64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _mm512_kconcatlo_64, __int64, __mmask16,
        __mmask16);
}

TEST(_mm512_kmerge2l1l, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _mm512_kmerge2l1l, __mmask16, __mmask16,
        __mmask16);
}

TEST(_mm512_kmovlhb, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _mm512_kmovlhb, __mmask16, __mmask16,
        __mmask16);
}

TEST(_mm256_extract_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne, INT_MODE, _mm256_extract_epi8, int, m256is8,
        __m256i);
}

TEST(_mm256_extract_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne, INT_MODE, _mm256_extract_epi16, int, m256is16,
        __m256i);
}

TEST(_mm256_extract_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne, INT_MODE, _mm256_extract_epi32, __int32, m256is32,
        __m256i);
}

TEST(_mm256_extract_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne, INT_MODE, _mm256_extract_epi64, __int64, m256is64,
        __m256i);
}

TEST(_mm_storeu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm_storeu_epi32,
        void, m128is32, __m128i);
}

TEST(_mm512_sll_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_sll_epi64, m512is64, __m512i, m512is64,
        __m512i, m128is64, __m128i);
}

TEST(_mm_lddqu_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm_lddqu_si128, m128is32, __m128i,
        __m128i);
}

TEST(_mm256_lddqu_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm256_lddqu_si256, m256is32, __m256i,
        __m256i);
}

TEST(_mm_maskz_load_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm_maskz_load_epi32, m128is32, __m128i,
        m128is32, void, __mmask8);
}

TEST(_mm256_mask_load_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm256_mask_load_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, void, __mmask8);
}

TEST(_mm256_maskz_load_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm256_maskz_load_epi32, m256is32, __m256i,
        m256is32, void, __mmask8);
}

TEST(_mm512_mask_load_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm512_mask_load_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, void, __mmask16);
}

TEST(_mm512_maskz_load_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm512_maskz_load_epi32, m512is32, __m512i,
        m512is32, void, __mmask16);
}

TEST(_mm_mask_load_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm_mask_load_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, void, __mmask8);
}

TEST(_mm_maskz_load_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm_maskz_load_epi64, m128is64, __m128i,
        m128is64, void, __mmask8);
}

TEST(_mm256_mask_load_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm256_mask_load_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, void, __mmask8);
}

TEST(_mm256_maskz_load_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm256_maskz_load_epi64, m256is64, __m256i,
        m256is64, void, __mmask8);
}

TEST(_mm512_mask_load_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm512_mask_load_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, void, __mmask8);
}

TEST(_mm512_maskz_load_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm512_maskz_load_epi64, m512is64, __m512i,
        m512is64, void, __mmask8);
}

#ifdef __aarch64__
TEST(_load_mask8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSPOneOutSOne, INT_MODE, _load_mask8, __mmask8,
        __mmask8, __mmask8);
}

TEST(_load_mask16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSPOneOutSOne, INT_MODE, _load_mask16, __mmask16,
        __mmask16, __mmask16);
}

TEST(_load_mask32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSPOneOutSOne, INT_MODE, _load_mask32, __mmask32,
        __mmask32, __mmask32);
}

TEST(_load_mask64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSPOneOutSOne, INT_MODE, _load_mask64, __mmask64,
        __mmask64, __mmask64);
}
#else
TEST(_load_mask8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSPOneOutSOne, INT_MODE, _load_mask8, __mmask8,
        __mmask8, const void);
}

TEST(_load_mask16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSPOneOutSOne, INT_MODE, _load_mask16, __mmask16,
        __mmask16, const void);
}

TEST(_load_mask32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSPOneOutSOne, INT_MODE, _load_mask32, __mmask32,
        __mmask32, const void);
}

TEST(_load_mask64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSPOneOutSOne, INT_MODE, _load_mask64, __mmask64,
        __mmask64, const void);
}
#endif

TEST(_mm_mask_load_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT64_EPS_MODE, _mm_mask_load_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, void, __mmask8);
}

TEST(_mm_maskz_load_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT64_EPS_MODE, _mm_maskz_load_pd, m128df64, __m128d,
        m128df64, void, __mmask8);
}

TEST(_mm256_mask_load_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT64_EPS_MODE, _mm256_mask_load_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, void, __mmask8);
}

TEST(_mm256_maskz_load_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT64_EPS_MODE, _mm256_maskz_load_pd, m256df64, __m256d,
        m256df64, void, __mmask8);
}

TEST(_mm512_mask_load_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT64_EPS_MODE, _mm512_mask_load_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, void, __mmask8);
}

TEST(_mm512_maskz_load_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT64_EPS_MODE, _mm512_maskz_load_pd, m512df64, __m512d,
        m512df64, void, __mmask8);
}

TEST(_mm_mask_load_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT32_EPS_MODE, _mm_mask_load_ps, m128f32, __m128,
        m128f32, __m128, m128f32, void, __mmask8);
}

TEST(_mm_maskz_load_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT32_EPS_MODE, _mm_maskz_load_ps, m128f32, __m128,
        m128f32, void, __mmask8);
}

TEST(_mm256_mask_load_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT32_EPS_MODE, _mm256_mask_load_ps, m256f32, __m256,
        m256f32, __m256, m256f32, void, __mmask8);
}

TEST(_mm256_maskz_load_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT32_EPS_MODE, _mm256_maskz_load_ps, m256f32, __m256,
        m256f32, void, __mmask8);
}

TEST(_mm512_mask_load_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT32_EPS_MODE, _mm512_mask_load_ps, m512f32, __m512,
        m512f32, __m512, m512f32, void, __mmask16);
}

TEST(_mm512_maskz_load_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT32_EPS_MODE, _mm512_maskz_load_ps, m512f32, __m512,
        m512f32, void, __mmask16);
}

TEST(_mm_loaddup_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT64_EPS_MODE, _mm_loaddup_pd, m128df64, __m128d,
        double);
}

TEST(_mm_loadu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm_loadu_epi16, m128is16, __m128i,
        void);
}

TEST(_mm_mask_loadu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm_mask_loadu_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, void, __mmask8);
}

TEST(_mm_maskz_loadu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm_maskz_loadu_epi16, m128is16, __m128i,
        m128is16, void, __mmask8);
}

TEST(_mm256_loadu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm256_loadu_epi16, m256is16, __m256i,
        void);
}

TEST(_mm256_mask_loadu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm256_mask_loadu_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, void, __mmask16);
}

TEST(_mm256_maskz_loadu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm256_maskz_loadu_epi16, m256is16, __m256i,
        m256is16, void, __mmask16);
}

TEST(_mm512_loadu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm512_loadu_epi16, m512is16, __m512i,
        void);
}

TEST(_mm512_mask_loadu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm512_mask_loadu_epi16, m512is16, __m512i,
        m512is16, __m512i, m512is16, void, __mmask32);
}

TEST(_mm512_maskz_loadu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm512_maskz_loadu_epi16, m512is16, __m512i,
        m512is16, void, __mmask32);
}

TEST(_mm_mask_loadu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm_mask_loadu_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, void, __mmask8);
}

TEST(_mm_maskz_loadu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm_maskz_loadu_epi32, m128is32, __m128i,
        m128is32, void, __mmask8);
}

TEST(_mm256_loadu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm256_loadu_epi32, m256is32, __m256i,
        void);
}

TEST(_mm256_mask_loadu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm256_mask_loadu_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, void, __mmask8);
}

TEST(_mm256_maskz_loadu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm256_maskz_loadu_epi32, m256is32, __m256i,
        m256is32, void, __mmask8);
}

TEST(_mm512_loadu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm512_loadu_epi32, m512is32, __m512i,
        void);
}

TEST(_mm512_mask_loadu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm512_mask_loadu_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, void, __mmask16);
}

TEST(_mm_loadu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm_loadu_epi64, m128is64, __m128i,
        void);
}

TEST(_mm_mask_loadu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm_mask_loadu_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, void, __mmask8);
}

TEST(_mm_maskz_loadu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm_maskz_loadu_epi64, m128is64, __m128i,
        m128is64, void, __mmask8);
}

TEST(_mm256_loadu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm256_loadu_epi64, m256is64, __m256i,
        void);
}

TEST(_mm256_mask_loadu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm256_mask_loadu_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, void, __mmask8);
}

TEST(_mm256_maskz_loadu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm256_maskz_loadu_epi64, m256is64, __m256i,
        m256is64, void, __mmask8);
}

TEST(_mm512_mask_loadu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm512_mask_loadu_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, void, __mmask8);
}

TEST(_mm512_maskz_loadu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm512_maskz_loadu_epi64, m512is64, __m512i,
        m512is64, void, __mmask8);
}

TEST(_mm_loadu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm_loadu_epi8, m128is8, __m128i,
        void);
}

TEST(_mm_mask_loadu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm_mask_loadu_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, void, __mmask16);
}

TEST(_mm_maskz_loadu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm_maskz_loadu_epi8, m128is8, __m128i,
        m128is8, void, __mmask16);
}

TEST(_mm256_loadu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm256_loadu_epi8, m256is8, __m256i,
        void);
}

TEST(_mm256_mask_loadu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm256_mask_loadu_epi8, m256is8, __m256i,
        m256is8, __m256i, m256is8, void, __mmask32);
}

TEST(_mm256_maskz_loadu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm256_maskz_loadu_epi8, m256is8, __m256i,
        m256is8, void, __mmask32);
}

TEST(_mm512_loadu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm512_loadu_epi8, m512is8, __m512i,
        void);
}

TEST(_mm_mask_loadu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT64_EPS_MODE, _mm_mask_loadu_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, void, __mmask8);
}

TEST(_mm_maskz_loadu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT64_EPS_MODE, _mm_maskz_loadu_pd, m128df64, __m128d,
        m128df64, void, __mmask8);
}

TEST(_mm256_loadu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT64_EPS_MODE, _mm256_loadu_pd, m256df64, __m256d,
        double);
}

TEST(_mm256_mask_loadu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT64_EPS_MODE, _mm256_mask_loadu_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, void, __mmask8);
}

TEST(_mm256_maskz_loadu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT64_EPS_MODE, _mm256_maskz_loadu_pd, m256df64, __m256d,
        m256df64, void, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_loadu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT64_EPS_MODE, _mm512_loadu_pd, m512df64, __m512d,
        void);
}
#else
TEST(_mm512_loadu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT64_EPS_MODE, _mm512_loadu_pd, m512df64, __m512d,
        void);
}
#endif

TEST(_mm512_mask_loadu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT64_EPS_MODE, _mm512_mask_loadu_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, void, __mmask8);
}

TEST(_mm512_maskz_loadu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT64_EPS_MODE, _mm512_maskz_loadu_pd, m512df64, __m512d,
        m512df64, void, __mmask8);
}

TEST(_mm_mask_loadu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT32_EPS_MODE, _mm_mask_loadu_ps, m128f32, __m128,
        m128f32, __m128, m128f32, void, __mmask8);
}

TEST(_mm_maskz_loadu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT32_EPS_MODE, _mm_maskz_loadu_ps, m128f32, __m128,
        m128f32, void, __mmask8);
}

TEST(_mm256_loadu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT32_EPS_MODE, _mm256_loadu_ps, m256f32, __m256,
        float32_t);
}

TEST(_mm256_mask_loadu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT32_EPS_MODE, _mm256_mask_loadu_ps, m256f32, __m256,
        m256f32, __m256, m256f32, void, __mmask8);
}

TEST(_mm256_maskz_loadu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT32_EPS_MODE, _mm256_maskz_loadu_ps, m256f32, __m256,
        m256f32, void, __mmask8);
}

TEST(_mm512_loadu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT32_EPS_MODE, _mm512_loadu_ps, m512f32, __m512,
        void);
}

TEST(_mm512_mask_loadu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT32_EPS_MODE, _mm512_mask_loadu_ps, m512f32, __m512,
        m512f32, __m512, m512f32, void, __mmask16);
}

TEST(_mm512_maskz_loadu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT32_EPS_MODE, _mm512_maskz_loadu_ps, m512f32, __m512,
        m512f32, void, __mmask16);
}

TEST(_mm256_mask_srlv_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_srlv_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_srlv_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_srlv_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm512_mask_srlv_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_srlv_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_srlv_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_srlv_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm_srlv_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_srlv_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_mask_srlv_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_srlv_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm_maskz_srlv_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_srlv_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm256_srlv_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_srlv_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_mask_srlv_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_srlv_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_srlv_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_srlv_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm512_srlv_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_srlv_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_mask_srlv_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_srlv_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_srlv_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_srlv_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_addcarry_u64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSThreeSPOneOutSOne, INT_MODE, _addcarry_u64, uint8_t,
        uint8_t, unsigned __int64, unsigned __int64, unsigned __int64);
}

TEST(_addcarryx_u32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSThreeSPOneOutSOne, INT_MODE, _addcarryx_u32, uint8_t,
        uint8_t, uint32_t, uint32_t, uint32_t);
}

TEST(_addcarryx_u64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSThreeSPOneOutSOne, INT_MODE, _addcarryx_u64, uint8_t,
        uint8_t, unsigned __int64, unsigned __int64, unsigned __int64);
}

TEST(_mm256_broadcast_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT64_EPS_MODE, _mm256_broadcast_pd, m256df64, __m256d,
        __m128d);
}

TEST(_mm256_broadcast_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT32_EPS_MODE, _mm256_broadcast_ps, m256f32, __m256,
        __m128);
}

TEST(_mm256_broadcast_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT64_EPS_MODE, _mm256_broadcast_sd, m256df64, __m256d,
        double);
}

TEST(_mm256_broadcast_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT64_EPS_MODE, _mm256_broadcast_ss, m256f32, __m256,
        float32_t);
}

TEST(_mm_cmp_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm_cmp_epi16_mask, __mmask8,
        m128is16, __m128i, m128is16, __m128i, int);
}

TEST(_mm256_cmp_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm256_cmp_epi16_mask, __mmask16,
        m256is16, __m256i, m256is16, __m256i, int);
}

TEST(_mm256_mask_cmp_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm256_mask_cmp_epi16_mask, __mmask16,
        m256is16, __m256i, m256is16, __m256i, __mmask16, int);
}

TEST(_mm512_cmp_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm512_cmp_epi16_mask, __mmask32,
        m512is16, __m512i, m512is16, __m512i, int);
}

TEST(_mm_mask_cmp_epi32_mask, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm_mask_cmp_epi32_mask, __mmask8,
        m128is32, __m128i, m128is32, __m128i, __mmask8, _MM_CMPINT_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm_mask_cmp_epi32_mask, __mmask8,
        m128is32, __m128i, m128is32, __m128i, __mmask8, unsigned int);
#endif
}

TEST(_mm256_mask_cmp_epi32_mask, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm256_mask_cmp_epi32_mask, __mmask8,
        m256is32, __m256i, m256is32, __m256i, __mmask8, _MM_CMPINT_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm256_mask_cmp_epi32_mask, __mmask8,
        m256is32, __m256i, m256is32, __m256i, __mmask8, unsigned int);
#endif
}

TEST(_mm512_mask_cmp_epi32_mask, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm512_mask_cmp_epi32_mask, __mmask16,
        m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_CMPINT_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm512_mask_cmp_epi32_mask, __mmask16,
        m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int);
#endif
}

#ifdef __aarch64__
TEST(_mm_cmp_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm_cmp_epi64_mask, __mmask8,
        m128is64, __m128i, m128is64, __m128i, _MM_CMPINT_ENUM);
}
#else
TEST(_mm_cmp_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm_cmp_epi64_mask, __mmask8,
        m128is64, __m128i, m128is64, __m128i, unsigned int);
}
#endif

TEST(_mm_mask_cmp_epi64_mask, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm_mask_cmp_epi64_mask, __mmask8,
        m128is64, __m128i, m128is64, __m128i, __mmask8, _MM_CMPINT_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm_mask_cmp_epi64_mask, __mmask8,
        m128is64, __m128i, m128is64, __m128i, __mmask8, unsigned int);
#endif
}

TEST(_mm512_loadu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm512_loadu_epi64, m512is64, __m512i,
        void);
}

#ifdef __aarch64__
TEST(_mm256_cmp_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm256_cmp_epi64_mask, __mmask8,
        m256is64, __m256i, m256is64, __m256i, _MM_CMPINT_ENUM);
}
#else
TEST(_mm256_cmp_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm256_cmp_epi64_mask, __mmask8,
        m256is64, __m256i, m256is64, __m256i, unsigned int);
}
#endif

TEST(_mm256_mask_cmp_epi64_mask, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm256_mask_cmp_epi64_mask, __mmask8,
        m256is64, __m256i, m256is64, __m256i, __mmask8, _MM_CMPINT_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm256_mask_cmp_epi64_mask, __mmask8,
        m256is64, __m256i, m256is64, __m256i, __mmask8, unsigned int);
#endif
}

#ifdef __aarch64__
TEST(_mm512_cmp_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm512_cmp_epi64_mask, __mmask8,
        m512is64, __m512i, m512is64, __m512i, _MM_CMPINT_ENUM);
}
#else
TEST(_mm512_cmp_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm512_cmp_epi64_mask, __mmask8,
        m512is64, __m512i, m512is64, __m512i, unsigned int);
}
#endif

TEST(_mm512_mask_cmp_epi64_mask, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm512_mask_cmp_epi64_mask, __mmask8,
        m512is64, __m512i, m512is64, __m512i, __mmask8, _MM_CMPINT_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm512_mask_cmp_epi64_mask, __mmask8,
        m512is64, __m512i, m512is64, __m512i, __mmask8, unsigned int);
#endif
}

#ifdef __aarch64__
TEST(_mm256_cmp_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm256_cmp_epu32_mask, __mmask8,
        m256iu32, __m256i, m256iu32, __m256i, _MM_CMPINT_ENUM);
}

TEST(_mm_cmp_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm_cmp_epu64_mask, __mmask8,
        m128iu64, __m128i, m128iu64, __m128i, _MM_CMPINT_ENUM);
}
#else
TEST(_mm256_cmp_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm256_cmp_epu32_mask, __mmask8,
        m256iu32, __m256i, m256iu32, __m256i, unsigned int);
}

TEST(_mm_cmp_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm_cmp_epu64_mask, __mmask8,
        m128iu64, __m128i, m128iu64, __m128i, unsigned int);
}
#endif

TEST(_mm512_cmp_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm512_cmp_epu16_mask, __mmask32,
        m512iu16, __m512i, m512iu16, __m512i, int);
}

TEST(_mm_cmp_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm_cmp_epi8_mask, __mmask16,
        m128is8, __m128i, m128is8, __m128i, int);
}

TEST(_mm_mask_cmp_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm_mask_cmp_epi8_mask, __mmask16,
        m128is8, __m128i, m128is8, __m128i, __mmask16, int);
}

TEST(_mm_cmp_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm_cmp_epu16_mask, __mmask8,
        m128iu16, __m128i, m128iu16, __m128i, int);
}

TEST(_mm256_cmp_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm256_cmp_epu16_mask, __mmask16,
        m256iu16, __m256i, m256iu16, __m256i, int);
}

TEST(_mm256_mask_cmp_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm256_mask_cmp_epu16_mask, __mmask16,
        m256iu16, __m256i, m256iu16, __m256i, __mmask16, int);
}

TEST(_mm512_mask_cmp_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm512_mask_cmp_epu16_mask, __mmask32,
        m512iu16, __m512i, m512iu16, __m512i, __mmask32, int);
}

#ifdef __aarch64__
TEST(_mm_cmp_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm_cmp_epu32_mask, __mmask8,
        m128iu32, __m128i, m128iu32, __m128i, _MM_CMPINT_ENUM);
}
#else
TEST(_mm_cmp_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm_cmp_epu32_mask, __mmask8,
        m128iu32, __m128i, m128iu32, __m128i, unsigned int);
}
#endif

TEST(_mm_mask_cmp_epu32_mask, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm_mask_cmp_epu32_mask, __mmask8,
        m128iu32, __m128i, m128iu32, __m128i, __mmask8, _MM_CMPINT_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm_mask_cmp_epu32_mask, __mmask8,
        m128iu32, __m128i, m128iu32, __m128i, __mmask8, unsigned int);
#endif
}

TEST(_mm256_mask_cmp_epu32_mask, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm256_mask_cmp_epu32_mask, __mmask8,
        m256iu32, __m256i, m256iu32, __m256i, __mmask8, _MM_CMPINT_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm256_mask_cmp_epu32_mask, __mmask8,
        m256iu32, __m256i, m256iu32, __m256i, __mmask8, unsigned int);
#endif
}

#ifdef __aarch64__
TEST(_mm512_cmp_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm512_cmp_epu32_mask, __mmask16,
        m512iu32, __m512i, m512iu32, __m512i, _MM_CMPINT_ENUM);
}
#else
TEST(_mm512_cmp_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm512_cmp_epu32_mask, __mmask16,
        m512iu32, __m512i, m512iu32, __m512i, unsigned int);
}
#endif

TEST(_mm_mask_cmp_epu64_mask, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm_mask_cmp_epu64_mask, __mmask8,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, _MM_CMPINT_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm_mask_cmp_epu64_mask, __mmask8,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int);
#endif
}

#ifdef __aarch64__
TEST(_mm256_cmp_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm256_cmp_epu64_mask, __mmask8,
        m256iu64, __m256i, m256iu64, __m256i, _MM_CMPINT_ENUM);
}
#else
TEST(_mm256_cmp_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm256_cmp_epu64_mask, __mmask8,
        m256iu64, __m256i, m256iu64, __m256i, unsigned int);
}
#endif

TEST(_mm256_mask_cmp_epu64_mask, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm256_mask_cmp_epu64_mask, __mmask8,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, _MM_CMPINT_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm256_mask_cmp_epu64_mask, __mmask8,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int);
#endif
}

#ifdef __aarch64__
TEST(_mm512_cmp_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm512_cmp_epu64_mask, __mmask8,
        m512iu64, __m512i, m512iu64, __m512i, _MM_CMPINT_ENUM);
}
#else
TEST(_mm512_cmp_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm512_cmp_epu64_mask, __mmask8,
        m512iu64, __m512i, m512iu64, __m512i, unsigned int);
}
#endif

TEST(_mm512_mask_cmp_epu64_mask, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm512_mask_cmp_epu64_mask, __mmask8,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, _MM_CMPINT_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm512_mask_cmp_epu64_mask, __mmask8,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int);
#endif
}

TEST(_mm_cmp_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm_cmp_epu8_mask, __mmask16,
        m128iu8, __m128i, m128iu8, __m128i, int);
}

TEST(_mm256_cmp_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm256_cmp_epu8_mask, __mmask32,
        m256iu8, __m256i, m256iu8, __m256i, int);
}

TEST(_mm256_mask_cmp_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm256_mask_cmp_epu8_mask, __mmask32,
        m256iu8, __m256i, m256iu8, __m256i, __mmask32, int);
}

TEST(_mm512_cmp_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm512_cmp_epu8_mask, __mmask64,
        m512iu8, __m512i, m512iu8, __m512i, int);
}

TEST(_mm512_mask_cmp_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm512_mask_cmp_epu8_mask, __mmask64,
        m512iu8, __m512i, m512iu8, __m512i, __mmask64, int);
}

TEST(_mm_cmp_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _0, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_EQ_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _1, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_LT_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _2, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_LE_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _3, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_UNORD_Q, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _4, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NEQ_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _5, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NLT_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _6, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NLE_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _7, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_ORD_Q, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _8, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_EQ_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _9, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NGE_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _a, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NGT_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _b, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_FALSE_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _c, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NEQ_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _d, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_GE_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _e, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_GT_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _f, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_TRUE_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _g, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_EQ_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _h, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_LT_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _i, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_LE_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _j, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_UNORD_S, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _k, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NEQ_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _l, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NLT_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _m, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NLE_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _n, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_ORD_S, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _o, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_EQ_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _p, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NGE_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _q, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NGT_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _r, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_FALSE_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _s, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NEQ_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _t, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_GE_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _u, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_GT_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _v, FLOAT64_EPS_MODE, _mm_cmp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_TRUE_US, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, FLOAT64_EPS_MODE, _mm_cmp_pd_mask, __mmask8,
        m128df64, __m128d, m128df64, __m128d, int);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, FLOAT64_EPS_MODE, _mm_mask_cmp_pd_mask, __mmask8,
        m128df64, __m128d, m128df64, __m128d, __mmask8, int);
}

TEST(_mm256_cmp_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, FLOAT64_EPS_MODE, _mm256_cmp_pd_mask, __mmask8,
        m256df64, __m256d, m256df64, __m256d, int);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, FLOAT64_EPS_MODE, _mm256_mask_cmp_pd_mask, __mmask8,
        m256df64, __m256d, m256df64, __m256d, __mmask8, int);
}

TEST(_mm512_mask_cmp_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, FLOAT64_EPS_MODE, _mm512_mask_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, __mmask8, int);
}

TEST(_mm_cmp_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _0, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_EQ_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _1, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_LT_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _2, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_LE_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _3, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_UNORD_Q, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _4, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NEQ_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _5, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NLT_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _6, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NLE_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _7, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_ORD_Q, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _8, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_EQ_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _9, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NGE_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _a, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NGT_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _b, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_FALSE_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _c, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NEQ_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _d, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_GE_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _e, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_GT_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _f, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_TRUE_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _g, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_EQ_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _h, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_LT_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _i, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_LE_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _j, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_UNORD_S, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _k, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NEQ_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _l, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NLT_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _m, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NLE_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _n, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_ORD_S, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _o, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_EQ_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _p, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NGE_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _q, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NGT_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _r, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_FALSE_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _s, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NEQ_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _t, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_GE_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _u, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_GT_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _v, FLOAT32_EPS_MODE, _mm_cmp_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_TRUE_US, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, FLOAT32_EPS_MODE, _mm_cmp_ps_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, FLOAT32_EPS_MODE, _mm_mask_cmp_ps_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, __mmask8, int);
}

TEST(_mm256_cmp_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, FLOAT32_EPS_MODE, _mm256_cmp_ps_mask, __mmask8,
        m256f32, __m256, m256f32, __m256, int);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, FLOAT32_EPS_MODE, _mm256_mask_cmp_ps_mask, __mmask8,
        m256f32, __m256, m256f32, __m256, __mmask8, int);
}

TEST(_mm512_mask_cmp_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, FLOAT32_EPS_MODE, _mm512_mask_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, int);
}

TEST(_mm_cmp_sd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _0, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_EQ_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _1, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_LT_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _2, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_LE_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _3, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_UNORD_Q, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _4, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NEQ_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _5, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NLT_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _6, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NLE_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _7, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_ORD_Q, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _8, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_EQ_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _9, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NGE_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _a, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NGT_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _b, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_FALSE_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _c, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NEQ_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _d, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_GE_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _e, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_GT_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _f, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_TRUE_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _g, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_EQ_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _h, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_LT_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _i, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_LE_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _j, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_UNORD_S, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _k, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NEQ_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _l, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NLT_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _m, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NLE_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _n, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_ORD_S, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _o, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_EQ_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _p, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NGE_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _q, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NGT_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _r, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_FALSE_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _s, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_NEQ_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _t, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_GE_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _u, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_GT_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _v, FLOAT64_EPS_MODE, _mm_cmp_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, _CMP_TRUE_US, 1);
}

#ifdef __aarch64__
TEST(_mm_cmp_sd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, FLOAT64_EPS_MODE, _mm_cmp_sd_mask, __mmask8,
        m128df64, __m128d, m128df64, __m128d, int);
}

#else
__mmask8 _mm_cmp_sd_mask_diff(__m128d a, __m128d b, const int imm8)
{
    if (imm8 == 0x0) return _mm_cmp_sd_mask(a, b, 0x0);
    if (imm8 == 0x1) return _mm_cmp_sd_mask(a, b, 0x1);
    if (imm8 == 0x2) return _mm_cmp_sd_mask(a, b, 0x2);
    if (imm8 == 0x3) return _mm_cmp_sd_mask(a, b, 0x3);
    if (imm8 == 0x4) return _mm_cmp_sd_mask(a, b, 0x4);
    if (imm8 == 0x5) return _mm_cmp_sd_mask(a, b, 0x5);
    if (imm8 == 0x6) return _mm_cmp_sd_mask(a, b, 0x6);
    if (imm8 == 0x7) return _mm_cmp_sd_mask(a, b, 0x7);
    if (imm8 == 0x8) return _mm_cmp_sd_mask(a, b, 0x8);
    if (imm8 == 0x9) return _mm_cmp_sd_mask(a, b, 0x9);
    if (imm8 == 0xa) return _mm_cmp_sd_mask(a, b, 0xa);
    if (imm8 == 0xb) return _mm_cmp_sd_mask(a, b, 0xb);
    if (imm8 == 0xc) return _mm_cmp_sd_mask(a, b, 0xc);
    if (imm8 == 0xd) return _mm_cmp_sd_mask(a, b, 0xd);
    if (imm8 == 0xe) return _mm_cmp_sd_mask(a, b, 0xe);
    if (imm8 == 0xf) return _mm_cmp_sd_mask(a, b, 0xf);
    if (imm8 == 0x10) return _mm_cmp_sd_mask(a, b, 0x10);
    if (imm8 == 0x11) return _mm_cmp_sd_mask(a, b, 0x11);
    if (imm8 == 0x12) return _mm_cmp_sd_mask(a, b, 0x12);
    if (imm8 == 0x13) return _mm_cmp_sd_mask(a, b, 0x13);
    if (imm8 == 0x14) return _mm_cmp_sd_mask(a, b, 0x14);
    if (imm8 == 0x15) return _mm_cmp_sd_mask(a, b, 0x15);
    if (imm8 == 0x16) return _mm_cmp_sd_mask(a, b, 0x16);
    if (imm8 == 0x17) return _mm_cmp_sd_mask(a, b, 0x17);
    if (imm8 == 0x18) return _mm_cmp_sd_mask(a, b, 0x18);
    if (imm8 == 0x19) return _mm_cmp_sd_mask(a, b, 0x19);
    if (imm8 == 0x1a) return _mm_cmp_sd_mask(a, b, 0x1a);
    if (imm8 == 0x1b) return _mm_cmp_sd_mask(a, b, 0x1b);
    if (imm8 == 0x1c) return _mm_cmp_sd_mask(a, b, 0x1c);
    if (imm8 == 0x1d) return _mm_cmp_sd_mask(a, b, 0x1d);
    if (imm8 == 0x1e) return _mm_cmp_sd_mask(a, b, 0x1e);
    if (imm8 == 0x1f) return _mm_cmp_sd_mask(a, b, 0x1f);
    return 0;
}

TEST(_mm_cmp_sd_mask, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, FLOAT64_EPS_MODE, _mm_cmp_sd_mask, _mm_cmp_sd_mask_diff, __mmask8,
        m128df64, __m128d, m128df64, __m128d, int);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmp_sd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, FLOAT64_EPS_MODE, _mm_mask_cmp_sd_mask, __mmask8,
        m128df64, __m128d, m128df64, __m128d, __mmask8, int);
}

#else
__mmask8 _mm_mask_cmp_sd_mask_diff(__mmask8 k1, __m128d x, __m128d y, const int imm8)
{
    if (imm8 == 0x0) return _mm_mask_cmp_sd_mask(k1, x, y, 0x0);
    if (imm8 == 0x1) return _mm_mask_cmp_sd_mask(k1, x, y, 0x1);
    if (imm8 == 0x2) return _mm_mask_cmp_sd_mask(k1, x, y, 0x2);
    if (imm8 == 0x3) return _mm_mask_cmp_sd_mask(k1, x, y, 0x3);
    if (imm8 == 0x4) return _mm_mask_cmp_sd_mask(k1, x, y, 0x4);
    if (imm8 == 0x5) return _mm_mask_cmp_sd_mask(k1, x, y, 0x5);
    if (imm8 == 0x6) return _mm_mask_cmp_sd_mask(k1, x, y, 0x6);
    if (imm8 == 0x7) return _mm_mask_cmp_sd_mask(k1, x, y, 0x7);
    if (imm8 == 0x8) return _mm_mask_cmp_sd_mask(k1, x, y, 0x8);
    if (imm8 == 0x9) return _mm_mask_cmp_sd_mask(k1, x, y, 0x9);
    if (imm8 == 0xa) return _mm_mask_cmp_sd_mask(k1, x, y, 0xa);
    if (imm8 == 0xb) return _mm_mask_cmp_sd_mask(k1, x, y, 0xb);
    if (imm8 == 0xc) return _mm_mask_cmp_sd_mask(k1, x, y, 0xc);
    if (imm8 == 0xd) return _mm_mask_cmp_sd_mask(k1, x, y, 0xd);
    if (imm8 == 0xe) return _mm_mask_cmp_sd_mask(k1, x, y, 0xe);
    if (imm8 == 0xf) return _mm_mask_cmp_sd_mask(k1, x, y, 0xf);
    if (imm8 == 0x10) return _mm_mask_cmp_sd_mask(k1, x, y, 0x10);
    if (imm8 == 0x11) return _mm_mask_cmp_sd_mask(k1, x, y, 0x11);
    if (imm8 == 0x12) return _mm_mask_cmp_sd_mask(k1, x, y, 0x12);
    if (imm8 == 0x13) return _mm_mask_cmp_sd_mask(k1, x, y, 0x13);
    if (imm8 == 0x14) return _mm_mask_cmp_sd_mask(k1, x, y, 0x14);
    if (imm8 == 0x15) return _mm_mask_cmp_sd_mask(k1, x, y, 0x15);
    if (imm8 == 0x16) return _mm_mask_cmp_sd_mask(k1, x, y, 0x16);
    if (imm8 == 0x17) return _mm_mask_cmp_sd_mask(k1, x, y, 0x17);
    if (imm8 == 0x18) return _mm_mask_cmp_sd_mask(k1, x, y, 0x18);
    if (imm8 == 0x19) return _mm_mask_cmp_sd_mask(k1, x, y, 0x19);
    if (imm8 == 0x1a) return _mm_mask_cmp_sd_mask(k1, x, y, 0x1a);
    if (imm8 == 0x1b) return _mm_mask_cmp_sd_mask(k1, x, y, 0x1b);
    if (imm8 == 0x1c) return _mm_mask_cmp_sd_mask(k1, x, y, 0x1c);
    if (imm8 == 0x1d) return _mm_mask_cmp_sd_mask(k1, x, y, 0x1d);
    if (imm8 == 0x1e) return _mm_mask_cmp_sd_mask(k1, x, y, 0x1e);
    if (imm8 == 0x1f) return _mm_mask_cmp_sd_mask(k1, x, y, 0x1f);
    return 0;
}

TEST(_mm_mask_cmp_sd_mask, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, FLOAT64_EPS_MODE, _mm_mask_cmp_sd_mask, _mm_mask_cmp_sd_mask_diff, __mmask8,
        m128df64, __m128d, m128df64, __m128d, __mmask8, int);
}
#endif

TEST(_mm_cmp_ss, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _0, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_EQ_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _1, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_LT_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _2, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_LE_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _3, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_UNORD_Q, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _4, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NEQ_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _5, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NLT_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _6, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NLE_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _7, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_ORD_Q, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _8, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_EQ_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _9, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NGE_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _a, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NGT_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _b, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_FALSE_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _c, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NEQ_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _d, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_GE_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _e, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_GT_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _f, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_TRUE_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _g, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_EQ_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _h, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_LT_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _i, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_LE_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _j, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_UNORD_S, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _k, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NEQ_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _l, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NLT_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _m, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NLE_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _n, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_ORD_S, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _o, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_EQ_US, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _p, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NGE_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _q, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NGT_UQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _r, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_FALSE_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _s, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_NEQ_OS, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _t, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_GE_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _u, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_GT_OQ, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, _v, FLOAT32_EPS_MODE, _mm_cmp_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, _CMP_TRUE_US, 1);
}

#ifdef __aarch64__
TEST(_mm_cmp_ss_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, FLOAT32_EPS_MODE, _mm_cmp_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int);
}
#else
__mmask8 _mm_cmp_ss_mask_diff(__m128 a, __m128 b, const int imm8)
{
    if (imm8 == 0x0) return _mm_cmp_ss_mask(a, b, 0x0);
    if (imm8 == 0x1) return _mm_cmp_ss_mask(a, b, 0x1);
    if (imm8 == 0x2) return _mm_cmp_ss_mask(a, b, 0x2);
    if (imm8 == 0x3) return _mm_cmp_ss_mask(a, b, 0x3);
    if (imm8 == 0x4) return _mm_cmp_ss_mask(a, b, 0x4);
    if (imm8 == 0x5) return _mm_cmp_ss_mask(a, b, 0x5);
    if (imm8 == 0x6) return _mm_cmp_ss_mask(a, b, 0x6);
    if (imm8 == 0x7) return _mm_cmp_ss_mask(a, b, 0x7);
    if (imm8 == 0x8) return _mm_cmp_ss_mask(a, b, 0x8);
    if (imm8 == 0x9) return _mm_cmp_ss_mask(a, b, 0x9);
    if (imm8 == 0xa) return _mm_cmp_ss_mask(a, b, 0xa);
    if (imm8 == 0xb) return _mm_cmp_ss_mask(a, b, 0xb);
    if (imm8 == 0xc) return _mm_cmp_ss_mask(a, b, 0xc);
    if (imm8 == 0xd) return _mm_cmp_ss_mask(a, b, 0xd);
    if (imm8 == 0xe) return _mm_cmp_ss_mask(a, b, 0xe);
    if (imm8 == 0xf) return _mm_cmp_ss_mask(a, b, 0xf);
    if (imm8 == 0x10) return _mm_cmp_ss_mask(a, b, 0x10);
    if (imm8 == 0x11) return _mm_cmp_ss_mask(a, b, 0x11);
    if (imm8 == 0x12) return _mm_cmp_ss_mask(a, b, 0x12);
    if (imm8 == 0x13) return _mm_cmp_ss_mask(a, b, 0x13);
    if (imm8 == 0x14) return _mm_cmp_ss_mask(a, b, 0x14);
    if (imm8 == 0x15) return _mm_cmp_ss_mask(a, b, 0x15);
    if (imm8 == 0x16) return _mm_cmp_ss_mask(a, b, 0x16);
    if (imm8 == 0x17) return _mm_cmp_ss_mask(a, b, 0x17);
    if (imm8 == 0x18) return _mm_cmp_ss_mask(a, b, 0x18);
    if (imm8 == 0x19) return _mm_cmp_ss_mask(a, b, 0x19);
    if (imm8 == 0x1a) return _mm_cmp_ss_mask(a, b, 0x1a);
    if (imm8 == 0x1b) return _mm_cmp_ss_mask(a, b, 0x1b);
    if (imm8 == 0x1c) return _mm_cmp_ss_mask(a, b, 0x1c);
    if (imm8 == 0x1d) return _mm_cmp_ss_mask(a, b, 0x1d);
    if (imm8 == 0x1e) return _mm_cmp_ss_mask(a, b, 0x1e);
    if (imm8 == 0x1f) return _mm_cmp_ss_mask(a, b, 0x1f);
    return 0;
}

TEST(_mm_cmp_ss_mask, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, FLOAT32_EPS_MODE, _mm_cmp_ss_mask, _mm_cmp_ss_mask_diff, __mmask8,
        m128f32, __m128, m128f32, __m128, int);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmp_ss_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, FLOAT32_EPS_MODE, _mm_mask_cmp_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, __mmask8, int);
}

#else
__mmask8 _mm_mask_cmp_ss_mask_diff(__mmask8 k1, __m128 x, __m128 y, const int imm8)
{
    if (imm8 == 0x0) return _mm_mask_cmp_ss_mask(k1, x, y, 0x0);
    if (imm8 == 0x1) return _mm_mask_cmp_ss_mask(k1, x, y, 0x1);
    if (imm8 == 0x2) return _mm_mask_cmp_ss_mask(k1, x, y, 0x2);
    if (imm8 == 0x3) return _mm_mask_cmp_ss_mask(k1, x, y, 0x3);
    if (imm8 == 0x4) return _mm_mask_cmp_ss_mask(k1, x, y, 0x4);
    if (imm8 == 0x5) return _mm_mask_cmp_ss_mask(k1, x, y, 0x5);
    if (imm8 == 0x6) return _mm_mask_cmp_ss_mask(k1, x, y, 0x6);
    if (imm8 == 0x7) return _mm_mask_cmp_ss_mask(k1, x, y, 0x7);
    if (imm8 == 0x8) return _mm_mask_cmp_ss_mask(k1, x, y, 0x8);
    if (imm8 == 0x9) return _mm_mask_cmp_ss_mask(k1, x, y, 0x9);
    if (imm8 == 0xa) return _mm_mask_cmp_ss_mask(k1, x, y, 0xa);
    if (imm8 == 0xb) return _mm_mask_cmp_ss_mask(k1, x, y, 0xb);
    if (imm8 == 0xc) return _mm_mask_cmp_ss_mask(k1, x, y, 0xc);
    if (imm8 == 0xd) return _mm_mask_cmp_ss_mask(k1, x, y, 0xd);
    if (imm8 == 0xe) return _mm_mask_cmp_ss_mask(k1, x, y, 0xe);
    if (imm8 == 0xf) return _mm_mask_cmp_ss_mask(k1, x, y, 0xf);
    if (imm8 == 0x10) return _mm_mask_cmp_ss_mask(k1, x, y, 0x10);
    if (imm8 == 0x11) return _mm_mask_cmp_ss_mask(k1, x, y, 0x11);
    if (imm8 == 0x12) return _mm_mask_cmp_ss_mask(k1, x, y, 0x12);
    if (imm8 == 0x13) return _mm_mask_cmp_ss_mask(k1, x, y, 0x13);
    if (imm8 == 0x14) return _mm_mask_cmp_ss_mask(k1, x, y, 0x14);
    if (imm8 == 0x15) return _mm_mask_cmp_ss_mask(k1, x, y, 0x15);
    if (imm8 == 0x16) return _mm_mask_cmp_ss_mask(k1, x, y, 0x16);
    if (imm8 == 0x17) return _mm_mask_cmp_ss_mask(k1, x, y, 0x17);
    if (imm8 == 0x18) return _mm_mask_cmp_ss_mask(k1, x, y, 0x18);
    if (imm8 == 0x19) return _mm_mask_cmp_ss_mask(k1, x, y, 0x19);
    if (imm8 == 0x1a) return _mm_mask_cmp_ss_mask(k1, x, y, 0x1a);
    if (imm8 == 0x1b) return _mm_mask_cmp_ss_mask(k1, x, y, 0x1b);
    if (imm8 == 0x1c) return _mm_mask_cmp_ss_mask(k1, x, y, 0x1c);
    if (imm8 == 0x1d) return _mm_mask_cmp_ss_mask(k1, x, y, 0x1d);
    if (imm8 == 0x1e) return _mm_mask_cmp_ss_mask(k1, x, y, 0x1e);
    if (imm8 == 0x1f) return _mm_mask_cmp_ss_mask(k1, x, y, 0x1f);
    return 0;
}
TEST(_mm_mask_cmp_ss_mask, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, FLOAT32_EPS_MODE, _mm_mask_cmp_ss_mask, _mm_mask_cmp_ss_mask_diff, __mmask8,
        m128f32, __m128, m128f32, __m128, __mmask8, int);
}
#endif

TEST(_mm_mask_compressstoreu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_compressstoreu_epi32, m128is32,
        void, m128is32, __m128i, __mmask8);
}

TEST(_mm256_mask_compressstoreu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_compressstoreu_epi32, m256is32,
        void, m256is32, __m256i, __mmask8);
}

TEST(_mm512_mask_compressstoreu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_compressstoreu_epi32, m512is32,
        void, m512is32, __m512i, __mmask16);
}

TEST(_mm_mask_compressstoreu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_compressstoreu_epi64, m128is64,
        void, m128is64, __m128i, __mmask8);
}

TEST(_mm256_mask_compressstoreu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_compressstoreu_epi64, m256is64,
        void, m256is64, __m256i, __mmask8);
}

TEST(_mm512_mask_compressstoreu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_compressstoreu_epi64, m512is64,
        void, m512is64, __m512i, __mmask8);
}

TEST(_mm256_mask_compressstoreu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT64_EPS_MODE, _mm256_mask_compressstoreu_pd, m256df64,
        void, m256df64, __m256d, __mmask8);
}

TEST(_mm512_mask_compressstoreu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT64_EPS_MODE, _mm512_mask_compressstoreu_pd, m512df64,
        void, m512df64, __m512d, __mmask8);
}

TEST(_mm256_mask_compressstoreu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT32_EPS_MODE, _mm256_mask_compressstoreu_ps, m256f32,
        void, m256f32, __m256, __mmask8);
}

TEST(_mm512_mask_compressstoreu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT32_EPS_MODE, _mm512_mask_compressstoreu_ps, m512f32,
        void, m512f32, __m512, __mmask16);
}

#ifdef __aarch64__
TEST(_mm256_loadu2_m128i, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInPTwoOutOne, INT_MODE, _mm256_loadu2_m128i, m256is32, __m256i,
        m128is32, const __m128i);
}
#else
__m256i _mm256_loadu2_m128i_diff(__m128i* hiaddr, __m128i* loaddr)
{
    return _mm256_loadu2_m128i(hiaddr, loaddr);
}

TEST(_mm256_loadu2_m128i, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInPTwoOutOne, INT_MODE, _mm256_loadu2_m128i, _mm256_loadu2_m128i_diff,
        m256is32, __m256i, m128is32, __m128i);
}
#endif

TEST(_mm_maskload_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne, INT_MODE, _mm_maskload_epi32, m128is32, __m128i,
        m128is32, __m128i, int);
}

TEST(_mm_maskload_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne, INT_MODE, _mm_maskload_epi64, m128is64, __m128i,
        m128is64, __m128i, __int64);
}

TEST(_mm256_maskload_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne, INT_MODE, _mm256_maskload_epi64, m256is64, __m256i,
        m256is64, __m256i, __int64);
}

TEST(_mm_maskload_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne, INT_MODE, _mm_maskload_pd, m128df64, __m128d,
        m128is64, __m128i, double);
}

TEST(_mm256_maskload_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne, INT_MODE, _mm256_maskload_pd, m256df64, __m256d,
        m256is64, __m256i, double);
}

TEST(_mm_maskload_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne, INT_MODE, _mm_maskload_ps, m128f32, __m128,
        m128is32, __m128i, float32_t);
}

TEST(_mm256_maskload_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne, INT_MODE, _mm256_maskload_ps, m256f32, __m256,
        m256is32, __m256i, float32_t);
}

TEST(_mm_maskstore_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneOutVoid0, INT_MODE, _mm_maskstore_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, int);
}

TEST(_mm256_maskstore_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneOutVoid0, INT_MODE, _mm256_maskstore_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, int);
}

TEST(_mm256_maskstore_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneOutVoid0, INT_MODE, _mm256_maskstore_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __int64);
}

TEST(_mm_maskstore_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneOutVoid0, INT_MODE, _mm_maskstore_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __int64);
}

TEST(_mm_maskstore_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneOutVoid0, FLOAT64_EPS_MODE, _mm_maskstore_pd, m128is64, __m128i,
        m128df64, __m128d, m128df64, double);
}

TEST(_mm256_maskstore_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneOutVoid0, FLOAT64_EPS_MODE, _mm256_maskstore_pd, m256is64, __m256i,
        m256df64, __m256d, m256df64, double);
}

TEST(_mm_maskstore_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneOutVoid0, FLOAT32_EPS_MODE, _mm_maskstore_ps, m128is32, __m128i,
        m128f32, __m128, m128f32, float);
}

TEST(_mm256_maskstore_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneOutVoid0, FLOAT32_EPS_MODE, _mm256_maskstore_ps, m256is32, __m256i,
        m256f32, __m256, m256f32, float);
}

TEST(_mm256_mask_store_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_store_epi32, m256is32,
        void, m256is32, __m256i, __mmask8);
}

TEST(_mm512_mask_store_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_store_epi32, m512is32,
        void, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_store_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_store_epi64, m512is64,
        void, m512is64, __m512i, __mmask8);
}

#ifdef __aarch64__
TEST(_mm_mask_store_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT64_EPS_MODE, _mm_mask_store_pd, m128df64,
        void, m128df64, __m128d, __mmask8);
}

TEST(_mm256_mask_store_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT64_EPS_MODE, _mm256_mask_store_pd, m256df64,
        void, m256df64, __m256d, __mmask8);
}

TEST(_mm512_mask_store_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT64_EPS_MODE, _mm512_mask_store_pd, m512df64,
        void, m512df64, __m512d, __mmask8);
}

TEST(_mm_mask_store_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT32_EPS_MODE, _mm_mask_store_ps, m128f32,
        float, m128f32, __m128, __mmask8);
}
#else
TEST(_mm_mask_store_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT64_EPS_MODE, _mm_mask_store_pd, m128df64,
        void, m128df64, __m128d, __mmask8);
}

TEST(_mm256_mask_store_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT64_EPS_MODE, _mm256_mask_store_pd, m256df64,
        void, m256df64, __m256d, __mmask8);
}

TEST(_mm512_mask_store_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT64_EPS_MODE, _mm512_mask_store_pd, m512df64,
        void, m512df64, __m512d, __mmask8);
}

TEST(_mm_mask_store_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT32_EPS_MODE, _mm_mask_store_ps, m128f32,
        void, m128f32, __m128, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmp_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm_cmp_epi32_mask, __mmask8,
        m128is32, __m128i, m128is32, __m128i, _MM_CMPINT_ENUM);
}

TEST(_mm256_cmp_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm256_cmp_epi32_mask, __mmask8,
        m256is32, __m256i, m256is32, __m256i, _MM_CMPINT_ENUM);
}
#else
TEST(_mm_cmp_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm_cmp_epi32_mask, __mmask8,
        m128is32, __m128i, m128is32, __m128i, unsigned int);
}

TEST(_mm256_cmp_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm256_cmp_epi32_mask, __mmask8,
        m256is32, __m256i, m256is32, __m256i, unsigned int);
}
#endif

TEST(_mm256_cmp_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm256_cmp_epi8_mask, __mmask32,
        m256is8, __m256i, m256is8, __m256i, int);
}

TEST(_mm256_mask_cmp_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm256_mask_cmp_epi8_mask, __mmask32,
        m256is8, __m256i, m256is8, __m256i, __mmask32, int);
}

TEST(_mm512_mask_cmp_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm512_mask_cmp_epi8_mask, __mmask64,
        m512is8, __m512i, m512is8, __m512i, __mmask64, int);
}

TEST(_mm_mask_cmp_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm_mask_cmp_epu16_mask, __mmask8,
        m128iu16, __m128i, m128iu16, __m128i, __mmask8, int);
}

TEST(_mm512_mask_cmp_epu32_mask, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm512_mask_cmp_epu32_mask, __mmask16,
        m512iu32, __m512i, m512iu32, __m512i, __mmask16, _MM_CMPINT_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm512_mask_cmp_epu32_mask, __mmask16,
        m512iu32, __m512i, m512iu32, __m512i, __mmask16, unsigned int);
#endif
}

TEST(_mm_mask_cmp_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm_mask_cmp_epu8_mask, __mmask16,
        m128iu8, __m128i, m128iu8, __m128i, __mmask16, int);
}

TEST(_mm512_maskz_loadu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm512_maskz_loadu_epi32, m512is32, __m512i,
        m512is32, void, __mmask16);
}

TEST(_mm_mask_compressstoreu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT32_EPS_MODE, _mm_mask_compressstoreu_ps,
        m128f32, void, m128f32, __m128, __mmask8);
}

TEST(_mm_mask_expandloadu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm_mask_expandloadu_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, void, __mmask8);
}

TEST(_mm_maskz_expandloadu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm_maskz_expandloadu_epi64, m128is64, __m128i,
        m128is64, void, __mmask8);
}

TEST(_mm256_mask_expandloadu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm256_mask_expandloadu_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, void, __mmask8);
}

TEST(_mm256_maskz_expandloadu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm256_maskz_expandloadu_epi64, m256is64, __m256i,
        m256is64, void, __mmask8);
}

TEST(_mm512_mask_expandloadu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm512_mask_expandloadu_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, void, __mmask8);
}

TEST(_mm512_maskz_expandloadu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm512_maskz_expandloadu_epi64, m512is64, __m512i,
        m512is64, void, __mmask8);
}

TEST(_mm_mask_expandloadu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT64_EPS_MODE, _mm_mask_expandloadu_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, void, __mmask8);
}

TEST(_mm_maskz_expandloadu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT64_EPS_MODE, _mm_maskz_expandloadu_pd, m128df64, __m128d,
        m128df64, void, __mmask8);
}

TEST(_mm256_mask_expandloadu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT64_EPS_MODE, _mm256_mask_expandloadu_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, void, __mmask8);
}

TEST(_mm256_maskz_expandloadu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT64_EPS_MODE, _mm256_maskz_expandloadu_pd, m256df64, __m256d,
        m256df64, void, __mmask8);
}

TEST(_mm512_mask_expandloadu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT64_EPS_MODE, _mm512_mask_expandloadu_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, void, __mmask8);
}

TEST(_mm512_maskz_expandloadu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT64_EPS_MODE, _mm512_maskz_expandloadu_pd, m512df64, __m512d,
        m512df64, void, __mmask8);
}

TEST(_mm_mask_expandloadu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT32_EPS_MODE, _mm_mask_expandloadu_ps, m128f32, __m128,
        m128f32, __m128, m128f32, void, __mmask8);
}

TEST(_mm_maskz_expandloadu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT32_EPS_MODE, _mm_maskz_expandloadu_ps, m128f32, __m128,
        m128f32, void, __mmask8);
}

TEST(_mm256_mask_expandloadu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT32_EPS_MODE, _mm256_mask_expandloadu_ps, m256f32, __m256,
        m256f32, __m256, m256f32, void, __mmask8);
}

TEST(_mm256_maskz_expandloadu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT32_EPS_MODE, _mm256_maskz_expandloadu_ps, m256f32, __m256,
        m256f32, void, __mmask8);
}

TEST(_mm512_mask_expandloadu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT32_EPS_MODE, _mm512_mask_expandloadu_ps, m512f32, __m512,
        m512f32, __m512, m512f32, void, __mmask16);
}

TEST(_mm512_maskz_expandloadu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT32_EPS_MODE, _mm512_maskz_expandloadu_ps, m512f32, __m512,
        m512f32, void, __mmask16);
}

TEST(_mm_mask_expandloadu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm_mask_expandloadu_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, void, __mmask8);
}

TEST(_mm_maskz_expandloadu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm_maskz_expandloadu_epi32, m128is32, __m128i,
        m128is32, void, __mmask8);
}

TEST(_mm256_mask_expandloadu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm256_mask_expandloadu_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, void, __mmask8);
}

TEST(_mm256_maskz_expandloadu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm256_maskz_expandloadu_epi32, m256is32, __m256i,
        m256is32, void, __mmask8);
}

TEST(_mm512_mask_expandloadu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm512_mask_expandloadu_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, void, __mmask16);
}

TEST(_mm512_maskz_expandloadu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm512_maskz_expandloadu_epi32, m512is32, __m512i,
        m512is32, void, __mmask16);
}

#ifdef __aarch64__
TEST(_mm_mask_load_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT64_EPS_MODE, _mm_mask_load_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, void, __mmask8);
}

TEST(_mm_maskz_load_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT64_EPS_MODE, _mm_maskz_load_sd, m128df64, __m128d,
        m128df64, void, __mmask8);
}

TEST(_mm_mask_load_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT32_EPS_MODE, _mm_mask_load_ss, m128f32, __m128,
        m128f32, __m128, m128f32, void, __mmask8);
}

TEST(_mm_maskz_load_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT32_EPS_MODE, _mm_maskz_load_ss, m128f32, __m128,
        m128f32, void, __mmask8);
}
#else
TEST(_mm_mask_load_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT64_EPS_MODE, _mm_mask_load_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, double, __mmask8);
}

TEST(_mm_maskz_load_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT64_EPS_MODE, _mm_maskz_load_sd, m128df64, __m128d,
        m128df64, double, __mmask8);
}

TEST(_mm_mask_load_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT32_EPS_MODE, _mm_mask_load_ss, m128f32, __m128,
        m128f32, __m128, m128f32, float, __mmask8);
}

TEST(_mm_maskz_load_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, FLOAT32_EPS_MODE, _mm_maskz_load_ss, m128f32, __m128,
        m128f32, float, __mmask8);
}
#endif

TEST(_mm_comi_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourITwoOutSOne2_ImmSae, FLOAT32_EPS_MODE, _mm_comi_round_ss, int,
        m128f32, __m128, m128f32, __m128);
}

TEST(_mm_loadh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne0, FLOAT64_EPS_MODE, _mm_loadh_pd, m128df64, __m128d,
        m128df64, __m128d, double);
}

TEST(_loadbe_i32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSPOneOutSOne, INT_MODE, _loadbe_i32, int,
        int, void const);
}

TEST(_loadbe_i64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSPOneOutSOne, INT_MODE, _loadbe_i64, __int64,
        __int64, void const);
}

TEST(_mm_loadu_si16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm_loadu_si16, m128is16, __m128i,
        void);
}

TEST(_mm_loadu_si32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm_loadu_si32, m128is32, __m128i,
        void);
}

TEST(_mm_loadu_si64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm_loadu_si64, m128is64, __m128i,
        void);
}

TEST(_mm512_cmp_round_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourITwoOutSOne2_ImmSae, FLOAT32_EPS_MODE, _mm512_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512);
}

TEST(_mm_cmp_round_ss_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourITwoOutSOne2_ImmSae, FLOAT32_EPS_MODE, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128);
}

TEST(_mm_mask_cmp_round_ss_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TSixInFiveSOneITwoOutSOne3, FLOAT32_EPS_MODE, _mm_mask_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_mask_store_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_store_epi32, m128is32,
        void, m128is32, __m128i, __mmask8);
}

TEST(_mm_mask_store_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_store_epi64, m128is64,
        void, m128is64, __m128i, __mmask8);
}

TEST(_mm256_mask_store_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_store_epi64, m256is64,
        void, m256is64, __m256i, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_i64extgather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_ExtGather0, INT_MODE, _mm512_i64extgather_pd,
        m512df64, __m512d, m512is64, __m512i, __int64, void, _MM_UPCONV_PD_ENUM);
}
#else
TEST(_mm512_i64extgather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_ExtGather0, INT_MODE, _mm512_i64extgather_pd,
        m512df64, __m512d, m512is64, __m512i, __int64, void, unsigned int);
}
#endif

TEST(_mm512_mask_i64extgather_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskExtGather0, FLOAT64_EPS_MODE, _mm512_mask_i64extgather_pd, m512df64, __m512d,
        m512df64, __m512d, m512is64, __m512i, __mmask8, __int64, void, _MM_UPCONV_PD_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskExtGather0, FLOAT64_EPS_MODE, _mm512_mask_i64extgather_pd, m512df64, __m512d,
        m512df64, __m512d, m512is64, __m512i, __mmask8, __int64, void, unsigned int);
#endif
}

TEST(_mm512_i64gather_pslo, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_Gather1, INT_MODE, _mm512_i64gather_pslo, m512f32, __m512,
        m512is64, __m512i, __int64, void);
#else
    FUNC_TEST_DIFFNAME(AVX2KI_Func_ExtGather0, INT_MODE, _mm512_i64gather_pslo, _mm512_i64extgather_pslo,
        m512f32, __m512, m512is64, __m512i, __int64, void, unsigned int);
#endif
}

TEST(_mm512_mask_i64gather_pslo, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, INT_MODE, _mm512_mask_i64gather_pslo, m512f32, __m512,
        m512f32, __m512, m512is64, __m512i, __mmask8, __int64, void);
#else
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskExtGather0, INT_MODE, _mm512_mask_i64gather_pslo,
        _mm512_mask_i64extgather_pslo,
         m512f32, __m512, m512f32, __m512, m512is64, __m512i, __mmask8, __int64, void, unsigned int);
#endif
}

TEST(_mm512_i32loextgather_epi64, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_ExtGather0, INT_MODE, _mm512_i32loextgather_epi64,
        m512is64, __m512i, m512is64, __m512i, __int64, void, _MM_UPCONV_EPI64_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_ExtGather0, INT_MODE, _mm512_i32loextgather_epi64,
        m512is64, __m512i, m512is64, __m512i, __int64, void, unsigned int);
#endif
}

#ifdef __aarch64__
TEST(_mm512_i32loextgather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_ExtGather0, INT_MODE, _mm512_i32loextgather_pd,
        m512df64, __m512d, m512is64, __m512i, __int64, void, _MM_UPCONV_PD_ENUM);
}
#else
TEST(_mm512_i32loextgather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_ExtGather0, INT_MODE, _mm512_i32loextgather_pd,
        m512df64, __m512d, m512is64, __m512i, __int64, void, unsigned int);
}
#endif

TEST(_mm512_mask_i32loextgather_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskExtGather0, FLOAT64_EPS_MODE, _mm512_mask_i32loextgather_pd, m512df64, __m512d,
        m512df64, __m512d, m512is64, __m512i, __mmask8, __int64, void, _MM_UPCONV_PD_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskExtGather0, FLOAT64_EPS_MODE, _mm512_mask_i32loextgather_pd, m512df64, __m512d,
        m512df64, __m512d, m512is64, __m512i, __mmask8, __int64, void, unsigned int);
#endif
}

TEST(_mm512_i32logather_epi64, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_Gather1, INT_MODE, _mm512_i32logather_epi64, m512is64, __m512i,
        m512is32, __m512i, __int64, void);
#else
    FUNC_TEST_DIFFNAME(AVX2KI_Func_ExtGather0, INT_MODE, _mm512_i32logather_epi64, _mm512_i32loextgather_epi64,
        m512is64, __m512i, m512is32, __m512i, __int64, void, unsigned int);
#endif
}

TEST(_mm512_mask_i32logather_epi64, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, INT_MODE, _mm512_mask_i32logather_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is32, __m512i, __mmask8, __int64, void);
#else
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskExtGather0, INT_MODE, _mm512_mask_i32logather_epi64,
        _mm512_mask_i32loextgather_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is32, __m512i, __mmask8, __int64, void, unsigned int);
#endif
}

TEST(_mm512_i32logather_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_Gather1, INT_MODE, _mm512_i32logather_pd, m512df64, __m512d,
        m512is32, __m512i, __int64, void);
#else
    FUNC_TEST_DIFFNAME(AVX2KI_Func_ExtGather0, INT_MODE, _mm512_i32logather_pd, _mm512_i32loextgather_pd,
        m512df64, __m512d, m512is32, __m512i, __int64, void, unsigned int);
#endif
}

TEST(_mm512_mask_i32logather_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, INT_MODE, _mm512_mask_i32logather_pd, m512df64, __m512d,
        m512df64, __m512d, m512is32, __m512i, __mmask8, __int64, void);
#else
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskExtGather0, INT_MODE, _mm512_mask_i32logather_pd,
        _mm512_mask_i32loextgather_pd,
        m512df64, __m512d, m512df64, __m512d, m512is32, __m512i, __mmask8, __int64, void, unsigned int);
#endif
}

TEST(_mm512_i32loextscatter_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_ExtScatter0, INT_MODE, _mm512_i32loextscatter_pd,
        m512is32, __m512i, m512df64, __m512d, __int64, void*, _MM_DOWNCONV_PD_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_ExtScatter0, INT_MODE, _mm512_i32loextscatter_pd,
        m512is32, __m512i, m512df64, __m512d, __int64, void*, unsigned int);
#endif
}

TEST(_mm512_mask_i32loextscatter_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskExtScatter0, INT_MODE, _mm512_mask_i32loextscatter_pd,
        m512is32, __m512i, m512df64, __m512d, __mmask8, __int64, void*, _MM_DOWNCONV_PD_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskExtScatter0, INT_MODE, _mm512_mask_i32loextscatter_pd,
        m512is32, __m512i, m512df64, __m512d, __mmask8, __int64, void*, unsigned int);
#endif
}

TEST(_mm512_i32loscatter_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_Scatter0, INT_MODE, _mm512_i32loscatter_pd,
        m512is32, __m512i, m512df64, __m512d, __int64);
#else
    FUNC_TEST_DIFFNAME(AVX2KI_Func_ExtScatter0, INT_MODE, _mm512_i32loscatter_pd, _mm512_i32loextscatter_pd,
        m512is32, __m512i, m512df64, __m512d, __int64, void*, unsigned int);
#endif
}

TEST(_mm512_mask_i32loscatter_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, INT_MODE, _mm512_mask_i32loscatter_pd,
        m512is32, __m512i, m512df64, __m512d, __mmask8, __int64);
#else
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskExtScatter0, INT_MODE, _mm512_mask_i32loscatter_pd,
        _mm512_mask_i32loextscatter_pd,
        m512is32, __m512i, m512df64, __m512d, __mmask8, __int64, void*, unsigned int);
#endif
}

TEST(_mm512_i64extscatter_epi64, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_ExtScatter0, INT_MODE, _mm512_i64extscatter_epi64,
        m512is64, __m512i, m512is64, __m512i, __int64, void*, _MM_DOWNCONV_EPI64_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_ExtScatter0, INT_MODE, _mm512_i64extscatter_epi64,
        m512is64, __m512i, m512is64, __m512i, __int64, void*, unsigned int);
#endif
}

TEST(_mm512_i64extscatter_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_ExtScatter0, INT_MODE, _mm512_i64extscatter_pd,
        m512is64, __m512i, m512df64, __m512d, __int64, void*, _MM_DOWNCONV_PD_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_ExtScatter0, INT_MODE, _mm512_i64extscatter_pd,
        m512is64, __m512i, m512df64, __m512d, __int64, void*, unsigned int);
#endif
}

TEST(_mm512_mask_i64extscatter_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskExtScatter0, INT_MODE, _mm512_mask_i64extscatter_pd,
        m512is64, __m512i, m512df64, __m512d, __mmask8, __int64, void*, _MM_DOWNCONV_PD_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskExtScatter0, INT_MODE, _mm512_mask_i64extscatter_pd,
        m512is64, __m512i, m512df64, __m512d, __mmask8, __int64, void*, unsigned int);
#endif
}

TEST(_mm512_i64scatter_epi32lo, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_Scatter0, INT_MODE, _mm512_i64scatter_epi32lo,
        m512is64, __m512i, m512is32, __m512i, __int64);
#else
    FUNC_TEST_DIFFNAME(AVX2KI_Func_ExtScatter0, INT_MODE, _mm512_i64scatter_epi32lo, _mm512_i64extscatter_epi32lo,
        m512is64, __m512i, m512is32, __m512i, __int64, void*, unsigned int);
#endif
}

TEST(_mm512_mask_i64scatter_epi32lo, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, INT_MODE, _mm512_mask_i64scatter_epi32lo,
        m512is64, __m512i, m512is32, __m512i, __mmask8, __int64);
#else
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskExtScatter0, INT_MODE, _mm512_mask_i64scatter_epi32lo,
        _mm512_mask_i64extscatter_epi32lo,
        m512is64, __m512i, m512is32, __m512i, __mmask8, __int64, void*, unsigned int);
#endif
}

TEST(_mm512_i64scatter_pslo, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_Scatter0, INT_MODE, _mm512_i64scatter_pslo,
        m512is64, __m512i, m512f32, __m512, __int64);
#else
    FUNC_TEST_DIFFNAME(AVX2KI_Func_ExtScatter0, INT_MODE, _mm512_i64scatter_pslo, _mm512_i64extscatter_pslo,
        m512is64, __m512i, m512f32, __m512, __int64, void*, unsigned int);
#endif
}

TEST(_mm512_mask_i64scatter_pslo, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, INT_MODE, _mm512_mask_i64scatter_pslo,
        m512is64, __m512i, m512f32, __m512, __mmask8, __int64);
#else
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskExtScatter0, INT_MODE, _mm512_mask_i64scatter_pslo,
        _mm512_mask_i64extscatter_pslo,
        m512is64, __m512i, m512f32, __m512, __mmask8, __int64, void*, unsigned int);
#endif
}

TEST(_mm_mask_packs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_packs_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i, m128is16, __m128i, __mmask16);
}

TEST(_mm_maskz_packs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_packs_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i, __mmask16);
}

TEST(_mm_mask_packs_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_packs_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_packs_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_packs_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm256_packs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_packs_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i);
}

TEST(_mm256_mask_packs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_packs_epi16, m256is8, __m256i,
        m256is8, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask32);
}

TEST(_mm256_maskz_packs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_packs_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, __mmask32);
}

TEST(_mm256_mask_packs_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_packs_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask16);
}

TEST(_mm256_maskz_packs_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_packs_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask16);
}

TEST(_mm512_packs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_packs_epi16, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm512_mask_packs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_packs_epi16, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, __mmask64);
}

TEST(_mm512_maskz_packs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_packs_epi16, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, __mmask64);
}

TEST(_mm512_mask_packs_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_packs_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask32);
}

TEST(_mm512_maskz_packs_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_packs_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask32);
}

TEST(_mm_packs_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_packs_pi16, m64s8, __m64,
        m64s16, __m64, m64s16, __m64);
}

TEST(_mm_packs_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_packs_pi32, m64s16, __m64,
        m64s32, __m64, m64s32, __m64);
}

TEST(_mm_packs_pu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_packs_pu16, m64u8, __m64,
        m64u16, __m64, m64u16, __m64);
}

TEST(_m_packssdw, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_packssdw, m64s16, __m64,
        m64s32, __m64, m64s32, __m64);
}

TEST(_m_packsswb, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_packsswb, m64s8, __m64,
        m64s16, __m64, m64s16, __m64);
}

TEST(_m_packuswb, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_packuswb, m64u8, __m64,
        m64s16, __m64, m64s16, __m64);
}

TEST(_m_paddsb, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_paddsb, m64s8, __m64,
        m64s8, __m64, m64s8, __m64);
}

TEST(_m_paddsw, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_paddsw, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}

TEST(_m_paddusb, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_paddusb, m64u8, __m64,
        m64u8, __m64, m64u8, __m64);
}

TEST(_m_paddusw, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_paddusw, m64u16, __m64,
        m64u16, __m64, m64u16, __m64);
}

TEST(_mm256_permute_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT32_EPS_MODE, _mm256_permute_ps, m256f32, __m256,
        m256f32, __m256, int);
}

TEST(_mm256_mask_permute_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Imm, FLOAT32_EPS_MODE, _mm256_mask_permute_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_permute_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0_Imm, FLOAT32_EPS_MODE, _mm256_maskz_permute_ps, m256f32, __m256,
        m256f32, __m256, __mmask8, const int);
}

TEST(_mm512_permute_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT32_EPS_MODE, _mm512_permute_ps, m512f32, __m512,
        m512f32, __m512, int);
}

TEST(_mm512_mask_permute_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Imm, FLOAT32_EPS_MODE, _mm512_mask_permute_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_permute_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0_Imm, FLOAT32_EPS_MODE, _mm512_maskz_permute_ps, m512f32, __m512,
        m512f32, __m512, __mmask16, const int);
}

#ifdef __aarch64__
TEST(_mm256_permutex_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_permutex_epi64, m256is64, __m256i,
        m256is64, __m256i, int);
}
#else
__m256i _mm256_permutex_epi64_diff(__m256i a, const int imm8)
{
    __m256i res;
    if (imm8 == IMMEDIATE_3) res = _mm256_permutex_epi64(a, IMMEDIATE_3);
    if (imm8 == IMMEDIATE_1) res = _mm256_permutex_epi64(a, IMMEDIATE_1);
    if (imm8 == IMMEDIATE0) res = _mm256_permutex_epi64(a, IMMEDIATE0);
    if (imm8 == IMMEDIATE1) res = _mm256_permutex_epi64(a, IMMEDIATE1);
    if (imm8 == IMMEDIATE2) res = _mm256_permutex_epi64(a, IMMEDIATE2);
    if (imm8 == IMMEDIATE3) res = _mm256_permutex_epi64(a, IMMEDIATE3);
    if (imm8 == IMMEDIATE4) res = _mm256_permutex_epi64(a, IMMEDIATE4);
    if (imm8 == IMMEDIATE5) res = _mm256_permutex_epi64(a, IMMEDIATE5);
    if (imm8 == IMMEDIATE6) res = _mm256_permutex_epi64(a, IMMEDIATE6);
    if (imm8 == IMMEDIATE7) res = _mm256_permutex_epi64(a, IMMEDIATE7);
    if (imm8 == IMMEDIATE8) res = _mm256_permutex_epi64(a, IMMEDIATE8);
    if (imm8 == IMMEDIATE9) res = _mm256_permutex_epi64(a, IMMEDIATE9);
    if (imm8 == IMMEDIATE10) res = _mm256_permutex_epi64(a, IMMEDIATE10);
    if (imm8 == IMMEDIATE11) res = _mm256_permutex_epi64(a, IMMEDIATE11);
    if (imm8 == IMMEDIATE12) res = _mm256_permutex_epi64(a, IMMEDIATE12);
    if (imm8 == IMMEDIATE13) res = _mm256_permutex_epi64(a, IMMEDIATE13);
    if (imm8 == IMMEDIATE14) res = _mm256_permutex_epi64(a, IMMEDIATE14);
    if (imm8 == IMMEDIATE15) res = _mm256_permutex_epi64(a, IMMEDIATE15);
    if (imm8 == IMMEDIATE16) res = _mm256_permutex_epi64(a, IMMEDIATE16);
    if (imm8 == IMMEDIATE17) res = _mm256_permutex_epi64(a, IMMEDIATE17);
    if (imm8 == IMMEDIATE47) res = _mm256_permutex_epi64(a, IMMEDIATE47);
    if (imm8 == IMMEDIATE48) res = _mm256_permutex_epi64(a, IMMEDIATE48);
    if (imm8 == IMMEDIATE49) res = _mm256_permutex_epi64(a, IMMEDIATE49);
    if (imm8 == IMMEDIATE63) res = _mm256_permutex_epi64(a, IMMEDIATE63);
    if (imm8 == IMMEDIATE64) res = _mm256_permutex_epi64(a, IMMEDIATE64);
    if (imm8 == IMMEDIATE65) res = _mm256_permutex_epi64(a, IMMEDIATE65);
    return res;
}

TEST(_mm256_permutex_epi64, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_permutex_epi64, _mm256_permutex_epi64_diff, m256is64, __m256i,
        m256is64, __m256i, int);
}
#endif

TEST(_mm256_mask_permutex_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Imm, INT_MODE, _mm256_mask_permutex_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_permutex_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0_Imm, INT_MODE, _mm256_maskz_permutex_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8, const int);
}

TEST(_mm512_permutex_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm512_permutex_epi64, m512is64, __m512i,
        m512is64, __m512i, int);
}

TEST(_mm512_mask_permutex_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Imm, INT_MODE, _mm512_mask_permutex_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_permutex_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0_Imm, INT_MODE, _mm512_maskz_permutex_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8, const int);
}

TEST(_mm256_permutex_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT64_EPS_MODE, _mm256_permutex_pd, m256df64, __m256d,
        m256df64, __m256d, int);
}

TEST(_mm256_mask_permutex_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Imm, FLOAT64_EPS_MODE, _mm256_mask_permutex_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_permutex_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0_Imm, FLOAT64_EPS_MODE, _mm256_maskz_permutex_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8, const int);
}

TEST(_mm512_permutex_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT64_EPS_MODE, _mm512_permutex_pd, m512df64, __m512d,
        m512df64, __m512d, int);
}

TEST(_mm512_mask_permutex_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Imm, FLOAT64_EPS_MODE, _mm512_mask_permutex_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_permutex_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0_Imm, FLOAT64_EPS_MODE, _mm512_maskz_permutex_pd, m512df64, __m512d,
        m512df64, __m512d, __mmask8, const int);
}

TEST(_m_psadbw, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_psadbw, m64u8, __m64,
        m64u8, __m64, m64u8, __m64);
}

TEST(_m_pshufw, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _m_pshufw, m64s16, __m64,
        m64s16, __m64, int);
}

TEST(_m_psubusb, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_psubusb, m64u8, __m64,
        m64u8, __m64, m64u8, __m64);
}

TEST(_m_psubusw, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_psubusw, m64u16, __m64,
        m64u16, __m64, m64u16, __m64);
}

TEST(_m_punpckhbw, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_punpckhbw, m64s8, __m64,
        m64s8, __m64, m64s8, __m64);
}

TEST(_m_punpckhwd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_punpckhwd, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}

TEST(_m_punpcklbw, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_punpcklbw, m64s8, __m64,
        m64s8, __m64, m64s8, __m64);
}

TEST(_m_punpcklwd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_punpcklwd, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}

TEST(_mm_mask_rcp14_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_rcp14_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_rcp14_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_rcp14_ps, m128f32, __m128,
        m128f32, __m128, __mmask8);
}

TEST(_mm_rcp14_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_rcp14_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128);
}

TEST(_mm_mask_rcp14_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_rcp14_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_rcp14_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_rcp14_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm256_rcp14_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_rcp14_ps, m256f32, __m256,
        m256f32, __m256);
}

TEST(_mm256_mask_rcp14_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_rcp14_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_rcp14_pd, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_rcp14_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_rcp14_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_rcp14_ps, m256f32, __m256,
        m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_rcp14_pd, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_rcp14_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8);
}

TEST(_mm512_rcp14_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_rcp14_ps, m512f32, __m512,
        m512f32, __m512);
}

TEST(_mm512_rcp14_pd, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_rcp14_pd, m512df64, __m512d,
        m512df64, __m512d);
}

TEST(_mm512_mask_rcp14_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_rcp14_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_rcp14_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_rcp14_ps, m512f32, __m512,
        m512f32, __m512, __mmask16);
}

TEST(_mm_mask_rsqrt14_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT_NOEPS_MODE, _mm_mask_rsqrt14_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_rsqrt14_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT_NOEPS_MODE, _mm_maskz_rsqrt14_ps, m128f32, __m128,
        m128f32, __m128, __mmask8);
}

TEST(_mm256_mask_rsqrt14_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT_NOEPS_MODE, _mm256_mask_rsqrt14_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_rsqrt14_pd, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT_NOEPS_MODE, _mm256_mask_rsqrt14_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_rsqrt14_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT_NOEPS_MODE, _mm256_maskz_rsqrt14_ps, m256f32, __m256,
        m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_rsqrt14_pd, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT_NOEPS_MODE, _mm256_maskz_rsqrt14_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8);
}

TEST(_mm512_rsqrt14_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT_NOEPS_MODE, _mm512_rsqrt14_ps, m512f32, __m512,
        m512f32, __m512);
}

TEST(_mm512_rsqrt14_pd, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT_NOEPS_MODE, _mm512_rsqrt14_pd, m512df64, __m512d,
        m512df64, __m512d);
}

TEST(_mm512_mask_rsqrt14_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT_NOEPS_MODE, _mm512_mask_rsqrt14_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_rsqrt14_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT_NOEPS_MODE, _mm512_maskz_rsqrt14_ps, m512f32, __m512,
        m512f32, __m512, __mmask16);
}

TEST(_mm_rsqrt14_ps, BASIC_2024RR2_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT_NOEPS_MODE, _mm_rsqrt14_ps, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_rsqrt14_pd, BASIC_2024RR2_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT_NOEPS_MODE, _mm_rsqrt14_pd, m128df64, __m128d,
        m128df64, __m128d);
}

TEST(_mm_rsqrt14_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_rsqrt14_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128);
}

TEST(_mm_mask_rsqrt14_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT_NOEPS_MODE, _mm_mask_rsqrt14_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_rsqrt14_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT_NOEPS_MODE, _mm_maskz_rsqrt14_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_sad_pu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_sad_pu8, m64u8, __m64,
        m64u8, __m64, m64u8, __m64);
}

TEST(_mm_sad_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_sad_epu8, m128iu8, __m128i,
        m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm256_sad_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_sad_epu8, m256iu8, __m256i,
        m256iu8, __m256i, m256iu8, __m256i);
}

TEST(_mm512_sad_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_sad_epu8, m512iu8, __m512i,
        m512iu8, __m512i, m512iu8, __m512i);
}

TEST(_mm_mask_i32scatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, FLOAT32_EPS_MODE, _mm_mask_i32scatter_ps,
        m128is32, __m128i, m128f32, __m128, __mmask8, float32_t);
}

TEST(_mm256_i32scatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, FLOAT32_EPS_MODE, _mm256_i32scatter_ps,
        m256is32, __m256i, m256f32, __m256, __int64);
}

TEST(_mm256_mask_i32scatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, FLOAT32_EPS_MODE, _mm256_mask_i32scatter_ps,
        m256is32, __m256i, m256f32, __m256, __mmask8, float32_t);
}

TEST(_mm512_i32scatter_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_Scatter0, FLOAT32_EPS_MODE, _mm512_i32scatter_ps,
        m512is32, __m512i, m512f32, __m512, __int64);
#else
    FUNC_TEST_DIFFNAME(AVX2KI_Func_ExtScatter0, FLOAT32_EPS_MODE, _mm512_i32scatter_ps, _mm512_i32extscatter_ps,
        m512is32, __m512i, m512f32, __m512, __int64, void*, unsigned int);
#endif
}

TEST(_mm512_mask_i32scatter_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, FLOAT32_EPS_MODE, _mm512_mask_i32scatter_ps,
        m512is32, __m512i, m512f32, __m512, __mmask16, float32_t);
#else
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskExtScatter0, FLOAT32_EPS_MODE, _mm512_mask_i32scatter_ps,
        _mm512_mask_i32extscatter_ps,
        m512is32, __m512i, m512f32, __m512, __mmask16, float32_t, void*, unsigned int);
#endif
}


TEST(_mm_mmask_i64gather_epi32, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, INT_MODE, _mm_mmask_i64gather_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is64, __m128i, __mmask8, int, int);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, INT_MODE, _mm_mmask_i64gather_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is64, __m128i, __mmask8, __int64, void);
#endif
}

TEST(_mm256_i64gather_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Gather0, INT_MODE, _mm256_i64gather_epi32, m128is32, __m128i,
        m256is64, __m256i, int32_t, int);
}

TEST(_mm256_mask_i64gather_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather1, INT_MODE, _mm256_mask_i64gather_epi32, m128is32, __m128i,
        m128is32, __m128i, m256is64, __m256i, m128iu32, __m128i, int, int);
}

TEST(_mm_i64gather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Gather0, INT_MODE, _mm_i64gather_epi64, m128is64, __m128i,
        m128is64, __m128i, __int64, __int64);
}

TEST(_mm_mask_i64gather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather1, INT_MODE, _mm_mask_i64gather_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, m128iu64, __m128i, __int64, __int64);
}

TEST(_mm_mmask_i64gather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, INT_MODE, _mm_mmask_i64gather_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, __mmask8, __int64, void);
}

TEST(_mm256_i64gather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Gather0, INT_MODE, _mm256_i64gather_epi64, m256is64, __m256i,
        m256is64, __m256i, __int64, __int64);
}

TEST(_mm256_mask_i64gather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather1, INT_MODE, _mm256_mask_i64gather_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256iu64, __m256i, __int64, __int64);
}

TEST(_mm256_movm_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm256_movm_epi8, m256is8, __m256i,
        __mmask32);
}

TEST(_mm_mask_mul_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_mul_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_mul_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_mul_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm256_mask_mul_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_mul_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_mul_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_mul_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm512_mask_mul_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_mul_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_maskz_mul_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_mul_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

#else
__m512d _mm512_maskz_mul_pd_diff(__mmask8 k, __m512d a, __m512d b)
{
    return _mm512_maskz_mul_pd(k, a, b);
}

TEST(_mm512_maskz_mul_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_mul_pd, _mm512_maskz_mul_pd_diff, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm_mask_mul_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_mul_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_mul_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_mul_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm256_mask_mul_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_mul_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}
