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

TEST(_mm_maddubs_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_maddubs_pi16,
        m64s16, __m64, m64u8, __m64, m64s8, __m64);
}

TEST(_mm_mask_scalef_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_scalef_pd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_scalef_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_scalef_pd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_scalef_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_scalef_ps,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_mask_scalef_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_scalef_ps,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_scalef_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_scalef_ps,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm256_scalef_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_scalef_ps,
        m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_mask_scalef_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_scalef_ps,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_scalef_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_scalef_ps,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_scalef_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_scalef_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512);
}
#else
__m512 _mm512_scalef_ps_function(__m512 a, __m512 b)
{
    return _mm512_scalef_ps(a, b);
}

TEST(_mm512_scalef_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_scalef_ps,
        _mm512_scalef_ps_function, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_scalef_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_scalef_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_mask_scalef_ps_function(__m512 src, __mmask16 k, __m512 a, __m512 b)
{
    return _mm512_mask_scalef_ps(src, k, a, b);
}

TEST(_mm512_mask_scalef_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_scalef_ps,
        _mm512_mask_scalef_ps_function, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_maskz_scalef_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_scalef_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_maskz_scalef_ps_function(__mmask16 k, __m512 a, __m512 b)
{
    return _mm512_maskz_scalef_ps(k, a, b);
}

TEST(_mm512_maskz_scalef_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_scalef_ps,
        _mm512_maskz_scalef_ps_function, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

TEST(_mm_log_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_log_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_log_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_log_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_log10_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_log10_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_log10_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_log10_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_log1p_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_log1p_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_log1p_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_log1p_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_log2_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_log2_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm256_log_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_log_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_log_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_log_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_log10_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_log10_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_log10_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_log10_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_log1p_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_log1p_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_log1p_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_log1p_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_log2_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_log2_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_log2_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_log2_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm512_log_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_log_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_log_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_log_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_log_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_log_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_log10_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_log10_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_log10_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_log10_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_log10_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_log10_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_log10_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_log10_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_log1p_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_log1p_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_log1p_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_log1p_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_log1p_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_log1p_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_log1p_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_log1p_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_log2_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_log2_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_log2_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_log2_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_log2_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_log2_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_log2_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_log2_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

#ifdef __aarch64__
TEST(_mm_scalef_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_scalef_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}
#else
__m128d _mm_scalef_sd_function(__m128d a, __m128d b)
{
    return _mm_scalef_sd(a, b);
}

TEST(_mm_scalef_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_scalef_sd,
        _mm_scalef_sd_function, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_scalef_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_scalef_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_mask_scalef_sd_function(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    return _mm_mask_scalef_sd(src, k, a, b);
}

TEST(_mm_mask_scalef_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_scalef_sd,
        _mm_mask_scalef_sd_function, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64,
        __m128d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_scalef_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_scalef_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_maskz_scalef_sd_function(__mmask8 k, __m128d a, __m128d b)
{
    return _mm_maskz_scalef_sd(k, a, b);
}

TEST(_mm_maskz_scalef_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_scalef_sd,
        _mm_maskz_scalef_sd_function, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_scalef_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_scalef_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}
#else
__m128 _mm_scalef_ss_function(__m128 a, __m128 b)
{
    return _mm_scalef_ss(a, b);
}

TEST(_mm_scalef_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_scalef_ss,
        _mm_scalef_ss_function, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_scalef_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_scalef_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_mask_scalef_ss_function(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    return _mm_mask_scalef_ss(src, k, a, b);
}

TEST(_mm_mask_scalef_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_scalef_ss,
        _mm_mask_scalef_ss_function, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_scalef_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_scalef_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_maskz_scalef_ss_function(__mmask8 k, __m128 a, __m128 b)
{
    return _mm_maskz_scalef_ss(k, a, b);
}

TEST(_mm_maskz_scalef_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_scalef_ss,
        _mm_maskz_scalef_ss_function, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif

TEST(_mm_shuffle_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_shuffle_pi16, m64s16, __m64, m64s16, __m64, int);
}

TEST(_mm_sin_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_sin_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_sin_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_sin_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_sinh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_sinh_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_sinh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_sinh_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_sqrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_sqrt_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_mask_sqrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_sqrt_pd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_sqrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_sqrt_pd,
        m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_sqrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_sqrt_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_mask_sqrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_sqrt_ps,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_sqrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_sqrt_ps,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_sqrt_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_sqrt_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_mask_sqrt_round_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_mask_sqrt_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_sqrt_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT64_EPS_MODE, _mm_maskz_sqrt_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_sqrt_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_sqrt_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_mask_sqrt_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_mask_sqrt_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_sqrt_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm_maskz_sqrt_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_sqrt_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_sqrt_ss, m128f32, __m128, m128f32, __m128);
}

#ifdef __aarch64__
TEST(_mm_mask_sqrt_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_sqrt_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_mask_sqrt_ss_function(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    return _mm_mask_sqrt_ss(src, k, a, b);
}

TEST(_mm_mask_sqrt_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_sqrt_ss,
        _mm_mask_sqrt_ss_function, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_sqrt_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_sqrt_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_maskz_sqrt_ss_function(__mmask8 k, __m128 a, __m128 b)
{
    return _mm_maskz_sqrt_ss(k, a, b);
}

TEST(_mm_maskz_sqrt_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_sqrt_ss,
        _mm_maskz_sqrt_ss_function, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif

TEST(_mm_scalef_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_scalef_pd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

#ifdef __aarch64__
TEST(_mm_sqrt_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_sqrt_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}
#else
__m128d _mm_sqrt_sd_function(__m128d a, __m128d b)
{
    return _mm_sqrt_sd(a, b);
}

TEST(_mm_sqrt_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_sqrt_sd,
        _mm_sqrt_sd_function, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_sqrt_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_sqrt_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_mask_sqrt_sd_funtion(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    return _mm_mask_sqrt_sd(src, k, a, b);
}

TEST(_mm_mask_sqrt_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_sqrt_sd,
        _mm_mask_sqrt_sd_funtion, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_sqrt_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_sqrt_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_maskz_sqrt_sd_function(__mmask8 k, __m128d a, __m128d b)
{
    return _mm_maskz_sqrt_sd(k, a, b);
}

TEST(_mm_maskz_sqrt_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_sqrt_sd,
        _mm_maskz_sqrt_sd_function, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif

TEST(_mm_mask_subs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_subs_epi16,
        m128is16, __m128i, m128is16, __m128i, m128is16, __m128i, m128is16, __m128i, __mmask8);
}

TEST(_mm_maskz_subs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_subs_epi16,
        m128is16, __m128i, m128is16, __m128i, m128is16, __m128i, __mmask8);
}

TEST(_mm_mask_subs_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_subs_epi8,
        m128is8, __m128i, m128is8, __m128i, m128is8, __m128i, m128is8, __m128i, __mmask16);
}

TEST(_mm_maskz_subs_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE,_mm_maskz_subs_epi8,
        m128is8, __m128i, m128is8, __m128i, m128is8, __m128i, __mmask16);
}

TEST(_mm_subs_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_subs_epu16,
        m128iu16, __m128i, m128iu16, __m128i, m128iu16, __m128i);
}

TEST(_mm_mask_subs_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_subs_epu16,
        m128iu16, __m128i, m128iu16, __m128i, m128iu16, __m128i, m128iu16, __m128i, __mmask8);
}

TEST(_mm_maskz_subs_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_subs_epu16,
        m128iu16, __m128i, m128iu16, __m128i, m128iu16, __m128i, __mmask8);
}

TEST(_mm_subs_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_subs_epu8,
        m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_mask_subs_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_subs_epu8,
        m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i, __mmask16);
}

TEST(_mm_maskz_subs_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_subs_epu8,
        m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i, __mmask16);
}

#ifdef __aarch64__
TEST(_mm_subs_pi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_subs_pi8,
        m64s8, __m64, m64s8, __m64, m64s8, __m64);
}
#else
__m64 _mm_subs_pi8_function(__m64 a, __m64 b)
{
    return _mm_subs_pi8(a, b);
}

TEST(_mm_subs_pi8, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_subs_pi8,
        _mm_subs_pi8_function, m64s8, __m64, m64s8, __m64, m64s8, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_subs_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_subs_pi16,
        m64s16, __m64, m64s16, __m64, m64s16, __m64);
}
#else
__m64 _mm_subs_pi16_function(__m64 a, __m64 b)
{
    return _mm_subs_pi16(a, b);
}

TEST(_mm_subs_pi16, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_subs_pi16,
        _mm_subs_pi16_function, m64s16, __m64, m64s16, __m64, m64s16, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_subs_pu8, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_subs_pu8,
        m64u8, __m64, m64u8, __m64, m64u8, __m64);
}
#else
__m64 _mm_subs_pu8_function(__m64 a, __m64 b)
{
    return _mm_subs_pu8(a, b);
}

TEST(_mm_subs_pu8, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_subs_pu8,
        _mm_subs_pu8_function, m64u8, __m64, m64u8, __m64, m64u8, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_subs_pu16, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_subs_pu16,
        m64u16, __m64, m64u16, __m64, m64u16, __m64);
}
#else
__m64 _mm_subs_pu16_function(__m64 a, __m64 b)
{
    return _mm_subs_pu16(a, b);
}

TEST(_mm_subs_pu16, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_subs_pu16,
        _mm_subs_pu16_function, m64u16, __m64, m64u16, __m64, m64u16, __m64);
}
#endif

TEST(_mm_svml_ceil_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_svml_ceil_pd,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_svml_ceil_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_svml_ceil_ps,
        m128f32, __m128, m128f32, __m128);
}

TEST(_mm_svml_floor_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_svml_floor_pd,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_svml_floor_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_svml_floor_ps,
        m128f32, __m128, m128f32, __m128);
}

TEST(_mm_svml_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_svml_round_pd,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_svml_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_svml_round_ps,
        m128f32, __m128, m128f32, __m128);
}

TEST(_mm_svml_sqrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_svml_sqrt_pd,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_svml_sqrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_svml_sqrt_ps,
        m128f32, __m128, m128f32, __m128);
}

TEST(_mm_tan_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_tan_pd,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_tan_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_tan_ps,
        m128f32, __m128, m128f32, __m128);
}

TEST(_mm_tanh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_tanh_pd,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_tanh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_tanh_ps,
        m128f32, __m128, m128f32, __m128);
}

TEST(_mm_unpackhi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_unpackhi_epi16,
        m128is16, __m128i, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_mask_unpackhi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_unpackhi_epi16,
         m128is16, __m128i, m128is16, __m128i, m128is16, __m128i,  m128is16, __m128i, __mmask8);
}

TEST(_mm_maskz_unpackhi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_unpackhi_epi16,
         m128is16, __m128i,  m128is16, __m128i,  m128is16, __m128i, __mmask8);
}

TEST(_mm_mask_unpackhi_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_unpackhi_epi32,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_unpackhi_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_unpackhi_epi32,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_add_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_add_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_mask_add_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_mask_add_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_add_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT64_EPS_MODE, _mm_maskz_add_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_add_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_add_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_mask_add_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_mask_add_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_add_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm_maskz_add_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_mask_fmadd_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_mask_fmadd_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_fmadd_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round, FLOAT64_EPS_MODE, _mm_maskz_fmadd_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_fmsub_round_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_fmsub_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_mask_fmsub_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_mask_fmsub_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_mask3_fmsub_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round, FLOAT64_EPS_MODE, _mm_mask3_fmsub_round_sd,
         m128df64, __m128d,  m128df64, __m128d,  m128df64, __m128d,  m128df64, __m128d, __mmask8);
}

TEST(_mm_mask_fnmadd_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_mask_fnmadd_round_sd,
         m128df64, __m128d,  m128df64, __m128d,  m128df64, __m128d,  m128df64, __m128d, __mmask8);
}

TEST(_mm_mask3_fnmadd_round_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round, FLOAT64_EPS_MODE, _mm_mask3_fnmadd_round_sd,
        m128df64, __m128d,  m128df64, __m128d,  m128df64, __m128d,  m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_fnmadd_round_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round, FLOAT64_EPS_MODE, _mm_maskz_fnmadd_round_sd,
        m128df64, __m128d,  m128df64, __m128d,  m128df64, __m128d,  m128df64, __m128d, __mmask8);
}

TEST(_mm_fnmsub_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_fnmsub_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_mask3_fnmsub_round_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round, FLOAT64_EPS_MODE, _mm_mask3_fnmsub_round_sd,
         m128df64, __m128d,  m128df64, __m128d,  m128df64, __m128d,  m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_fnmsub_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round, FLOAT64_EPS_MODE, _mm_maskz_fnmsub_round_sd,
        m128df64, __m128d,  m128df64, __m128d,  m128df64, __m128d,  m128df64, __m128d, __mmask8);
}

TEST(_mm_mask_mul_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_mask_mul_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_sub_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_sub_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_mask_sub_round_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_mask_sub_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_sub_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT64_EPS_MODE, _mm_maskz_sub_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_sub_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_sub_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_mask_sub_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_mask_sub_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_sub_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm_maskz_sub_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_trunc_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_trunc_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_trunc_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_trunc_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_udiv_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_udiv_epi32,
        m128iu32, __m128i, m128iu32, __m128i, m128iu32, __m128i);
}

TEST(_mm256_sinh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_sinh_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_sinh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_sinh_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_sqrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_sqrt_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_mask_sqrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_sqrt_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_sqrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_sqrt_pd,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_sqrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_sqrt_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_mask_sqrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_sqrt_ps,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_sqrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_sqrt_ps,
        m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_subs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_subs_epi16,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_subs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_subs_epi16,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_subs_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_subs_epi8,
        m256is8, __m256i, m256is8, __m256i, m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_subs_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_subs_epi8,
        m256is8, __m256i, m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_mask_subs_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_subs_epu16,
        m256iu16, __m256i, m256iu16, __m256i, m256iu16, __m256i, m256iu16, __m256i, __mmask16);
}

TEST(_mm256_maskz_subs_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_subs_epu16,
        m256iu16, __m256i, m256iu16, __m256i, m256iu16, __m256i, __mmask16);
}

TEST(_mm256_mask_subs_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_subs_epu8,
        m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i, __mmask32);
}

TEST(_mm256_maskz_subs_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_subs_epu8,
        m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i, __mmask32);
}

TEST(_mm256_svml_ceil_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_svml_ceil_pd,
        m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_svml_ceil_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_svml_ceil_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_svml_floor_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_svml_floor_pd,
        m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_svml_floor_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_svml_floor_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_svml_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_svml_round_pd,
        m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_svml_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_svml_round_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_svml_sqrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_svml_sqrt_pd,
        m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_svml_sqrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_svml_sqrt_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_tan_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_tan_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_tan_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_tan_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_tanh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_tanh_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_tanh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_tanh_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_unpackhi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_unpackhi_epi16,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i);
}

TEST(_mm256_mask_unpackhi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_unpackhi_epi16,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_unpackhi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_unpackhi_epi16,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_unpackhi_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_unpackhi_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_unpackhi_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_unpackhi_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_trunc_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_trunc_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_trunc_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_trunc_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_udiv_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_udiv_epi32,
         m256iu32, __m256i, m256iu32, __m256i, m256iu32, __m256i);
}

TEST(_mm256_shuffle_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_shuffle_epi32,
        m256is32, __m256i, m256is32, __m256i, int);
}

TEST(_mm512_permute4f128_epi32, BASIC_FUNC_001)
{
#ifdef __aarch64__
#define imm8Type _MM_PERM_ENUM
#else
#define imm8Type unsigned int
#endif
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0, INT_MODE, _mm512_permute4f128_epi32,
        m512is32, __m512i,  m512is32, __m512i, imm8Type, (imm8Type)0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 1, INT_MODE, _mm512_permute4f128_epi32,
        m512is32, __m512i,  m512is32, __m512i, imm8Type, (imm8Type)0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 2, INT_MODE, _mm512_permute4f128_epi32,
        m512is32, __m512i,  m512is32, __m512i, imm8Type, (imm8Type)0x2, 0x1);
    // 省略3~254
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 255, INT_MODE, _mm512_permute4f128_epi32,
        m512is32, __m512i,  m512is32, __m512i, imm8Type, (imm8Type)0xff, 0x1);

#undef imm8Type
}

TEST(_mm512_mask_permute4f128_epi32, BASIC_FUNC_001)
{
#ifdef __aarch64__
#define imm8Type _MM_PERM_ENUM
#else
#define imm8Type unsigned int
#endif
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_permute4f128_epi32,
        m512is32, __m512i,  m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_permute4f128_epi32,
        m512is32, __m512i,  m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_permute4f128_epi32,
        m512is32, __m512i,  m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)0x2, 0x1);
        // 省略3~254
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 255, INT_MODE, _mm512_mask_permute4f128_epi32,
        m512is32, __m512i,  m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)0xff, 0x1);

#undef imm8Type
}

TEST(_mm512_permute4f128_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
#define imm8Type _MM_PERM_ENUM
#else
#define imm8Type unsigned int
#endif
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0, FLOAT32_EPS_MODE, _mm512_permute4f128_ps,
        m512f32, __m512,  m512f32, __m512, imm8Type, (imm8Type)0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 1, FLOAT32_EPS_MODE, _mm512_permute4f128_ps,
        m512f32, __m512,  m512f32, __m512, imm8Type, (imm8Type)0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 2, FLOAT32_EPS_MODE, _mm512_permute4f128_ps,
        m512f32, __m512,  m512f32, __m512, imm8Type, (imm8Type)0x2, 0x1);
    // 省略3~254
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 255, FLOAT32_EPS_MODE, _mm512_permute4f128_ps,
        m512f32, __m512,  m512f32, __m512, imm8Type, (imm8Type)0xff, 0x1);

#undef imm8Type
}

TEST(_mm512_mask_permute4f128_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
#define imm8Type _MM_PERM_ENUM
#else
#define imm8Type unsigned int
#endif
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, FLOAT32_EPS_MODE, _mm512_mask_permute4f128_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16, imm8Type, (imm8Type)0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, FLOAT32_EPS_MODE, _mm512_mask_permute4f128_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16, imm8Type, (imm8Type)0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, FLOAT32_EPS_MODE, _mm512_mask_permute4f128_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16, imm8Type, (imm8Type)0x2, 0x1);
    // 省略3~254
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 255, FLOAT32_EPS_MODE, _mm512_mask_permute4f128_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16, imm8Type, (imm8Type)0x2, 0x1);

#undef imm8Type
}

TEST( _mm_mask_shuffle_epi32, BASIC_FUNC_001)
{
#ifdef __aarch64__
#define imm8Type _MM_PERM_ENUM
#else
#define imm8Type unsigned int
#endif
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm_mask_shuffle_epi32,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8, imm8Type, (imm8Type)0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm_mask_shuffle_epi32,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8, imm8Type, (imm8Type)0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm_mask_shuffle_epi32,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8, imm8Type, (imm8Type)0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 255, INT_MODE, _mm_mask_shuffle_epi32,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8, imm8Type, (imm8Type)0xff, 0x1);
#undef imm8Type
}

TEST(_mm_maskz_shuffle_epi32, BASIC_FUNC_001)
{
#ifdef __aarch64__
#define imm8Type _MM_PERM_ENUM
#else
#define imm8Type unsigned int
#endif
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm_maskz_shuffle_epi32,
        m128is32, __m128i, m128is32, __m128i, __mmask8, imm8Type, (imm8Type)0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm_maskz_shuffle_epi32,
        m128is32, __m128i, m128is32, __m128i, __mmask8, imm8Type, (imm8Type)0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm_maskz_shuffle_epi32,
        m128is32, __m128i, m128is32, __m128i, __mmask8, imm8Type, (imm8Type)0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 255, INT_MODE, _mm_maskz_shuffle_epi32,
        m128is32, __m128i, m128is32, __m128i, __mmask8, imm8Type, (imm8Type)0xff, 0x1);
#undef imm8type
}

TEST(_mm256_sin_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_sin_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_sin_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_sin_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm512_range_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, FLOAT64_EPS_MODE, _mm512_range_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_sinh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_sinh_pd,
        m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_sinh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_sinh_pd,
        m512df64, __m512d, m512df64, __m512d,  m512df64, __m512d, __mmask8);
}

TEST(_mm512_sinh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_sinh_ps,
        m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_sinh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_sinh_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_sqrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_sqrt_pd,
        m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_sqrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_sqrt_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_maskz_sqrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_sqrt_pd,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_maskz_sqrt_pd_function(__mmask8 k, __m512d a)
{
    return _mm512_maskz_sqrt_pd(k, a);
}

TEST(_mm512_maskz_sqrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_sqrt_pd,
        _mm512_maskz_sqrt_pd_function, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm512_sqrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_sqrt_ps,
        m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_sqrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_sqrt_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

#ifdef __aarch64__
TEST(_mm512_maskz_sqrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_sqrt_ps,
        m512f32, __m512,  m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_maskz_sqrt_ps_function(__mmask16 k, __m512 a)
{
    return _mm512_maskz_sqrt_ps(k, a);
}

TEST(_mm512_maskz_sqrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_sqrt_ps,
        _mm512_maskz_sqrt_ps_function,   m512f32, __m512,  m512f32, __m512, __mmask16);
}
#endif

TEST(_mm512_sqrt_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_sqrt_round_pd,
        m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_sqrt_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_mask_sqrt_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_sqrt_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_maskz_sqrt_round_pd,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_sqrt_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_sqrt_round_ps,
        m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_sqrt_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_mask_sqrt_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_sqrt_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_maskz_sqrt_round_ps,
        m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask_subs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_subs_epi16,
        m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_subs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_subs_epi16,
        m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_mask_subs_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_subs_epi8,
        m512is8, __m512i, m512is8, __m512i, m512is8, __m512i, m512is8, __m512i, unsigned long long);
}

TEST(_mm512_maskz_subs_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_subs_epi8,
        m512is8, __m512i, m512is8, __m512i, m512is8, __m512i, unsigned long long);
}

TEST(_mm512_mask_subs_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_subs_epu16,
        m512iu16, __m512i, m512iu16, __m512i, m512iu16, __m512i, m512iu16, __m512i, __mmask32);
}

TEST(_mm512_maskz_subs_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_subs_epu16,
         m512iu16, __m512i, m512iu16, __m512i, m512iu16, __m512i, __mmask32);
}

TEST(_mm512_mask_subs_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_subs_epu8,
        m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i, unsigned long long);
}

TEST(_mm512_maskz_subs_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_subs_epu8,
        m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i, unsigned long long);
}

TEST(_mm512_svml_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_svml_round_pd,
        m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_svml_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_svml_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_tan_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_tan_pd,
        m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_tan_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_tan_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_tan_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_tan_ps,
        m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_tan_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_tan_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_tanh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_tanh_pd,
        m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_tanh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_tanh_pd,
         m512df64, __m512d,  m512df64, __m512d,  m512df64, __m512d, __mmask8);
}

TEST(_mm512_tanh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_tanh_ps,
        m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_tanh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_tanh_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm_mask3_fmadd_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round, FLOAT64_EPS_MODE, _mm_mask3_fmadd_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_fmsub_round_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round, FLOAT64_EPS_MODE, _mm_maskz_fmsub_round_sd,
        m128df64, __m128d,  m128df64, __m128d,  m128df64, __m128d,  m128df64, __m128d, __mmask8);
}

TEST(_mm_fnmadd_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_fnmadd_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm512_mask3_fmsubadd_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round, FLOAT64_EPS_MODE, _mm512_mask3_fmsubadd_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask3_fnmadd_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round, FLOAT64_EPS_MODE, _mm512_mask3_fnmadd_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_fnmadd_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_fnmadd_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_fnmadd_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_fnmadd_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_fnmadd_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_mask_fnmadd_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask3_fmsubadd_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm512_mask3_fmsubadd_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_fmsubadd_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round, FLOAT64_EPS_MODE, _mm512_maskz_fmsubadd_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_fmsubadd_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round, FLOAT32_EPS_MODE, _mm512_maskz_fmsubadd_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask_fmsubadd_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_mask_fmsubadd_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask3_fnmadd_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm512_mask3_fnmadd_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_fmadd_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_fmadd_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm_maskz_mul_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT64_EPS_MODE, _mm_maskz_mul_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm256_scalef_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_scalef_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm_mul_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_mul_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

#ifdef __aarch64__
TEST(_mm512_maskz_scalef_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_scalef_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_maskz_scalef_pd_function(__mmask8 k, __m512d a, __m512d b)
{
    return _mm512_maskz_scalef_pd(k, a, b);
}

TEST(_mm512_maskz_scalef_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_scalef_pd,
    _mm512_maskz_scalef_pd_function, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm256_maskz_scalef_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_scalef_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm512_fmadd_round_ps, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_fmadd_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_fmsubadd_round_ps, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_fmsubadd_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_fmsubadd_round_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_fmsubadd_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_maskz_fmadd_round_ps, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round, FLOAT32_EPS_MODE, _mm512_maskz_fmadd_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask_fnmadd_round_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_mask_fnmadd_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask3_fmsub_round_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round, FLOAT64_EPS_MODE, _mm512_mask3_fmsub_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_fmadd_round_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_mask_fmadd_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_fmsub_round_ps, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round, FLOAT32_EPS_MODE, _mm512_maskz_fmsub_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask3_fmadd_round_ps, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm512_mask3_fmadd_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask3_fmadd_round_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round, FLOAT64_EPS_MODE, _mm512_mask3_fmadd_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_fmsub_round_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_fmsub_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask3_fmsub_round_ps, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm512_mask3_fmsub_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_fmsub_round_ps, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_fmsub_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_fmadd_round_ps, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_mask_fmadd_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_fnmadd_round_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round, FLOAT64_EPS_MODE, _mm512_maskz_fnmadd_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_fmsub_round_ps, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_mask_fmsub_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask_fmsubadd_round_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_mask_fmsubadd_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_fmsub_round_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round, FLOAT64_EPS_MODE, _mm512_maskz_fmsub_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm_mask_fmadd_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_mask_fmadd_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_fnmadd_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_fnmadd_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_mask_mul_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_mask_mul_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_mul_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm_maskz_mul_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_fmadd_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_fmadd_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_mask_fnmadd_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_mask_fnmadd_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm512_mask_scalef_round_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_mask_scalef_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm_mask3_fnmadd_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm_mask3_fnmadd_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_fnmadd_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round, FLOAT32_EPS_MODE, _mm_maskz_fnmadd_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm512_maskz_scalef_round_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT64_EPS_MODE, _mm512_maskz_scalef_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_fmsub_round_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_mask_fmsub_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_fmadd_round_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round, FLOAT64_EPS_MODE, _mm512_maskz_fmadd_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm256_mask_scalef_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_scalef_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_scalef_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_scalef_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}
#else
__m512d _mm512_scalef_pd_function(__m512d a, __m512d b)
{
    return _mm512_scalef_pd(a, b);
}

TEST(_mm512_scalef_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_scalef_pd,
        _mm512_scalef_pd_function,  m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_scalef_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_scalef_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_mask_scalef_pd_function(__m512d src, __mmask8 k, __m512d a, __m512d b)
{
    return _mm512_mask_scalef_pd(src, k, a, b);
}

TEST(_mm512_mask_scalef_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_scalef_pd,
        _mm512_mask_scalef_pd_function, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm_mul_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_mul_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm512_scalef_round_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_scalef_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm_mask_scalef_round_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_mask_scalef_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_mask3_fmadd_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm_mask3_fmadd_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_scalef_round_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT64_EPS_MODE, _mm_maskz_scalef_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_fmadd_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round, FLOAT32_EPS_MODE, _mm_maskz_fmadd_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_fmadd_round_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_fmadd_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_scalef_round_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_scalef_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_maskz_fnmsub_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round, FLOAT32_EPS_MODE, _mm_maskz_fnmsub_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm512_unpackhi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_unpackhi_epi16,
        m512is16, __m512i, m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm512_mask_unpackhi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_unpackhi_epi16,
        m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_unpackhi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_unpackhi_epi16,
        m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_mask_unpackhi_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_unpackhi_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_unpackhi_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_unpackhi_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_add_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_mask_add_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_add_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT64_EPS_MODE, _mm512_maskz_add_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_add_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_mask_add_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_add_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm512_maskz_add_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_moveldup_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_moveldup_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm_movm_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm_movm_epi16, m128is16, __m128i, __mmask8);
}

TEST(_mm256_movm_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm256_movm_epi16, m256is16, __m256i, __mmask16);
}

TEST(_mm512_movm_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm512_movm_epi16, m512is16, __m512i, __mmask32);
}

TEST(_mm_movm_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm_movm_epi32, m128is32, __m128i, __mmask8);
}

TEST(_mm256_movm_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm256_movm_epi32, m256is32, __m256i, __mmask8);
}

TEST(_mm_movm_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm_movm_epi64, m128is64, __m128i, __mmask8);
}

TEST(_mm256_movm_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm256_movm_epi64, m256is64, __m256i, __mmask8);
}

TEST(_mm512_movm_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm512_movm_epi64, m512is64, __m512i, __mmask8);
}

TEST(_mm_movm_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm_movm_epi8, m128is8, __m128i, __mmask16);
}

TEST(_lrotl, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _lrotl, unsigned long, unsigned long, int);
}

TEST(_lrotr, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _lrotr, unsigned long, unsigned long, int);
}

TEST(_mm_cmp_round_sd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourITwoOutSOne2_ImmSae, FLOAT64_EPS_MODE, _mm_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm512_cmp_round_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourITwoOutSOne2_ImmSae, FLOAT64_EPS_MODE, _mm512_cmp_round_pd_mask,
        __mmask8, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_shuffle_epi32, BASIC_FUNC_001)
{
#ifdef __aarch64__
#define imm8Type _MM_PERM_ENUM
#else
#define imm8Type unsigned int
#endif
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_shuffle_epi32,
        m512is32, __m512i,  m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_shuffle_epi32,
        m512is32, __m512i,  m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_shuffle_epi32,
        m512is32, __m512i,  m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)0x2, 0x1);
        // 省略3~254
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 255, INT_MODE, _mm512_mask_shuffle_epi32,
        m512is32, __m512i,  m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)0xff, 0x1);

#undef imm8Type
}

TEST(_mm512_maskz_shuffle_epi32, BASIC_FUNC_001)
{
#ifdef __aarch64__
#define imm8Type _MM_PERM_ENUM
#else
#define imm8Type unsigned int
#endif
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_shuffle_epi32,
        m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_shuffle_epi32,
        m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm512_maskz_shuffle_epi32,
        m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)0x2, 0x1);
        // 省略3~254
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 255, INT_MODE, _mm512_maskz_shuffle_epi32,
        m512is32, __m512i, m512is32, __m512i, __mmask16, imm8Type, (imm8Type)0xff, 0x1);

#undef imm8Type
}

TEST(_mm512_shuffle_f32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, FLOAT32_EPS_MODE, _mm512_shuffle_f32x4,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, int);
}

TEST(_mm256_shuffle_i32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, INT_MODE, _mm256_shuffle_i32x4,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, int);
}

TEST(_mm256_shuffle_i64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, INT_MODE, _mm256_shuffle_i64x2,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, int);
}

TEST(_mm256_shuffle_f32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, INT_MODE, _mm256_shuffle_f32x4,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, int);
}

TEST(_mm256_shuffle_f64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, INT_MODE, _mm256_shuffle_f64x2,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, int);
}

TEST(_mm256_mask_shuffle_epi32, BASIC_FUNC_001)
{
#ifdef __aarch64__
#define imm8Type _MM_PERM_ENUM
#else
#define imm8Type unsigned int
#endif
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_shuffle_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8, imm8Type, (imm8Type)0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_shuffle_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8, imm8Type, (imm8Type)0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm256_mask_shuffle_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8, imm8Type, (imm8Type)0x2, 0x1);
        // 省略3~254
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 255, INT_MODE, _mm256_mask_shuffle_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8, imm8Type, (imm8Type)0xff, 0x1);

#undef imm8Type
}

TEST(_mm256_maskz_shuffle_f64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, FLOAT64_EPS_MODE, _mm256_maskz_shuffle_f64x2,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_shuffle_i64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, INT_MODE, _mm256_maskz_shuffle_i64x2,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_shuffle_f32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, FLOAT32_EPS_MODE, _mm256_mask_shuffle_f32x4,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_shuffle_i32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, INT_MODE, _mm256_mask_shuffle_i32x4,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_shuffle_i32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, INT_MODE, _mm256_maskz_shuffle_i32x4,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_shuffle_f64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, FLOAT64_EPS_MODE, _mm256_mask_shuffle_f64x2,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_shuffle_i64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, INT_MODE, _mm256_mask_shuffle_i64x2,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_shuffle_epi32, BASIC_FUNC_001)
{
#ifdef __aarch64__
#define imm8Type _MM_PERM_ENUM
#else
#define imm8Type unsigned int
#endif
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm256_maskz_shuffle_epi32,
        m256is32, __m256i, m256is32, __m256i, __mmask8, imm8Type, (imm8Type)0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_shuffle_epi32,
        m256is32, __m256i, m256is32, __m256i, __mmask8, imm8Type, (imm8Type)0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm256_maskz_shuffle_epi32,
        m256is32, __m256i, m256is32, __m256i, __mmask8, imm8Type, (imm8Type)0x2, 0x1);
        // 省略3~254
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 255, INT_MODE, _mm256_maskz_shuffle_epi32,
        m256is32, __m256i, m256is32, __m256i, __mmask8, imm8Type, (imm8Type)0xff, 0x1);

#undef imm8Type
}

TEST(_mm256_maskz_shuffle_f32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, FLOAT32_EPS_MODE, _mm256_maskz_shuffle_f32x4,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm512_mask_shuffle_f32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, FLOAT32_EPS_MODE, _mm512_mask_shuffle_f32x4,
        m512f32, __m512,   m512f32, __m512,   m512f32, __m512,   m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_shuffle_f32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, FLOAT32_EPS_MODE, _mm512_maskz_shuffle_f32x4,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_shuffle_f64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, FLOAT64_EPS_MODE, _mm512_shuffle_f64x2,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, const int);
}

TEST(_mm512_mask_shuffle_f64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, FLOAT64_EPS_MODE, _mm512_mask_shuffle_f64x2,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_shuffle_f64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, FLOAT64_EPS_MODE, _mm512_maskz_shuffle_f64x2,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_shuffle_i32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, INT_MODE, _mm512_shuffle_i32x4,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, const int);
}

TEST(_mm512_mask_shuffle_i32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, INT_MODE, _mm512_mask_shuffle_i32x4,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_shuffle_i32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, INT_MODE, _mm512_maskz_shuffle_i32x4,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_shuffle_i64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, INT_MODE, _mm512_shuffle_i64x2,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, const int);
}

TEST(_mm512_mask_shuffle_i64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, INT_MODE, _mm512_mask_shuffle_i64x2,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_shuffle_i64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, INT_MODE, _mm512_maskz_shuffle_i64x2,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_sin_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_sin_pd,
        m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_sin_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_sin_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_sin_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_sin_ps,
        m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_sin_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_sin_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm256_range_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, FLOAT64_EPS_MODE, _mm256_range_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm_mask_range_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInSixSOneITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm_mask_range_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_mask_range_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInSixSOneITwoOutOne_ImmSae, FLOAT64_EPS_MODE, _mm_mask_range_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_range_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFiveSOneITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm_maskz_range_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm256_maskz_range_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, FLOAT64_EPS_MODE, _mm256_maskz_range_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm512_maskz_range_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, FLOAT64_EPS_MODE, _mm512_maskz_range_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm256_mask_range_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, FLOAT64_EPS_MODE, _mm256_mask_range_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm512_mask_range_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, FLOAT64_EPS_MODE, _mm512_mask_range_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm_maskz_range_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFiveSOneITwoOutOne_ImmSae, FLOAT64_EPS_MODE, _mm_maskz_range_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm512_shuffle_epi32, BASIC_FUNC_R001)
{
#ifdef __aarch64__
#define imm8Type _MM_PERM_ENUM
#else
#define imm8Type unsigned int
#endif
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0, INT_MODE, _mm512_shuffle_epi32, m512is32, __m512i, m512is32, __m512i, imm8Type, (imm8Type)0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 1, INT_MODE, _mm512_shuffle_epi32, m512is32, __m512i, m512is32, __m512i, imm8Type, (imm8Type)0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 2, INT_MODE, _mm512_shuffle_epi32, m512is32, __m512i, m512is32, __m512i, imm8Type, (imm8Type)0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 3, INT_MODE, _mm512_shuffle_epi32, m512is32, __m512i, m512is32, __m512i, imm8Type, (imm8Type)0x7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 4, INT_MODE, _mm512_shuffle_epi32, m512is32, __m512i, m512is32, __m512i, imm8Type, (imm8Type)0x67, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 5, INT_MODE, _mm512_shuffle_epi32, m512is32, __m512i, m512is32, __m512i, imm8Type, (imm8Type)0x158, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 6, INT_MODE, _mm512_shuffle_epi32, m512is32, __m512i, m512is32, __m512i, imm8Type, (imm8Type)0x234, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 7, INT_MODE, _mm512_shuffle_epi32, m512is32, __m512i, m512is32, __m512i, imm8Type, (imm8Type)0x255, 0x1);
#undef imm8Type
}
TEST(_mm_scalef_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_scalef_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}
TEST(_mm512_scalef_round_ps, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_scalef_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512);
}
TEST(_mm_mask3_fnmsub_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm_mask3_fnmsub_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
TEST(_mm_mask_scalef_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_mask_scalef_round_ss,
        m128f32, __m128, m128f32, __m128,  m128f32, __m128,  m128f32, __m128, __mmask8);
}
TEST(_mm512_mask_scalef_round_ps, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_mask_scalef_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
TEST(_mm_fmsub_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_fmsub_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}
TEST(_mm_mask_fnmsub_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_mask_fnmsub_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
TEST(_mm_maskz_scalef_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm_maskz_scalef_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
TEST(_mm_mask3_fmsub_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm_mask3_fmsub_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
TEST(_mm512_maskz_scalef_round_ps, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm512_maskz_scalef_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
TEST(_mm_fnmsub_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_fnmsub_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}
TEST(_mm_mask_fmsub_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_mask_fmsub_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
TEST(_mm_maskz_fmsub_round_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round, FLOAT32_EPS_MODE, _mm_maskz_fmsub_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

#ifdef __aarch64__
TEST(_mm_maskz_roundscale_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_ImmPositive, FLOAT32_EPS_MODE, _mm_maskz_roundscale_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
TEST(_mm_maskz_roundscale_ss, BASIC_FUNC_001R1)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInFiveSOneITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm_maskz_roundscale_ss,
        _mm_maskz_roundscale_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif
#ifdef __aarch64__
TEST(_mm_mask_roundscale_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_ImmPositive, FLOAT32_EPS_MODE, _mm_mask_roundscale_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
TEST(_mm_mask_roundscale_ss, BASIC_FUNC_001R1)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInSixSOneITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm_mask_roundscale_ss,
        _mm_mask_roundscale_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif

TEST(_mm_mask_fnmsub_round_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_mask_fnmsub_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
