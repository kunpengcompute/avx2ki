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

TEST(_mm_cvtepi16_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtepi16_epi32, m128is32, __m128i,
        m128is16, __m128i);
}

TEST(_mm_cvtepu8_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtepu8_epi16, m128iu16, __m128i,
        m128iu8, __m128i);
}

#ifdef __aarch64__
TEST(_mm_ceil_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_ceil_pd, m128df64, __m128d,
        m128df64, __m128d);
}
#else
__m128d _mm_ceil_pd_function(__m128d a)
{
    return _mm_ceil_pd(a);
}

TEST(_mm_ceil_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_ceil_pd, _mm_ceil_pd_function,
        m128df64, __m128d, m128df64, __m128d);
}
#endif

#ifdef __aarch64__
TEST(_mm_ceil_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_ceil_ps, m128f32, __m128,
        m128f32, __m128);
}
#else
__m128 _mm_ceil_ps_function(__m128 a)
{
    return _mm_ceil_ps(a);
}

TEST(_mm_ceil_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_ceil_ps, _mm_ceil_ps_function,
        m128f32, __m128, m128f32, __m128);
}
#endif

#ifdef __aarch64__
TEST(_mm_ceil_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_ceil_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}
#else
__m128d _mm_ceil_sd_function(__m128d a, __m128d b)
{
    return _mm_ceil_sd(a, b);
}

TEST(_mm_ceil_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_ceil_sd, _mm_ceil_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}
#endif

#ifdef __aarch64__
TEST(_mm_ceil_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_ceil_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128);
}
#else
__m128 _mm_ceil_ss_function(__m128 a, __m128 b)
{
    return _mm_ceil_ss(a, b);
}

TEST(_mm_ceil_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_ceil_ss, _mm_ceil_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}
#endif

TEST(_mm_cvtepu8_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtepu8_epi32, m128iu8, __m128i,
        m128iu8, __m128i);
}

TEST(_mm_cvtepu8_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtepu8_epi64, m128iu8, __m128i,
        m128iu8, __m128i);
}

TEST(_mm_cvtepi16_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtepi16_epi64, m128is64, __m128i,
        m128is16, __m128i);
}

TEST(_mm_insert_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1, INT_MODE, _mm_insert_epi8, m128is8, __m128i,
        m128is8, __m128i, int32_t, const int32_t);
}

TEST(_mm_insert_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1, INT_MODE, _mm_insert_epi16, m128is16, __m128i,
        m128is16, __m128i, int32_t, const int32_t);
}

TEST(_mm_insert_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1, INT_MODE, _mm_insert_epi32, m128is32, __m128i,
        m128is32, __m128i, int32_t, const int32_t);
}

TEST(_mm_insert_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1, INT_MODE, _mm_insert_epi64, m128is64, __m128i,
        m128is64, __m128i, int64_t, const int32_t);
}

TEST(_mm_insert_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, FLOAT_NOEPS_MODE, _mm_insert_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, const int32_t);
}

TEST(_mm_blendv_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm_blendv_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i, m128is32, __m128i);
}

TEST(_mm_blendv_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT_NOEPS_MODE, _mm_blendv_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_blendv_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT_NOEPS_MODE, _mm_blendv_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_max_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_max_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_max_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_max_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_max_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_max_epu16, m128iu16, __m128i,
        m128iu16, __m128i, m128iu16, __m128i);
}

TEST(_mm_min_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_min_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_min_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_min_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_min_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_min_epu16, m128iu16, __m128i,
        m128iu16, __m128i, m128iu16, __m128i);
}

TEST(_mm_mullo_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_mullo_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

#ifdef __aarch64__
TEST(_mm_floor_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_floor_pd, m128df64, __m128d,
        m128df64, __m128d);
}
#else
__m128d _mm_floor_pd_function(__m128d a)
{
    return _mm_floor_pd(a);
}

TEST(_mm_floor_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_floor_pd, _mm_floor_pd_function,
        m128df64, __m128d, m128df64, __m128d);
}
#endif

#ifdef __aarch64__
TEST(_mm_floor_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_floor_ps, m128f32, __m128,
        m128f32, __m128);
}
#else
__m128 _mm_floor_ps_function(__m128 a)
{
    return _mm_floor_ps(a);
}

TEST(_mm_floor_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_floor_ps, _mm_floor_ps_function,
        m128f32, __m128, m128f32, __m128);
}
#endif

#ifdef __aarch64__
TEST(_mm_floor_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_floor_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}
#else
__m128d _mm_floor_sd_function(__m128d a, __m128d b)
{
    return _mm_floor_sd(a, b);
}

TEST(_mm_floor_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_floor_sd, _mm_floor_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}
#endif

#ifdef __aarch64__
TEST(_mm_floor_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_floor_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128);
}
#else
__m128 _mm_floor_ss_function(__m128 a, __m128 b)
{
    return _mm_floor_ss(a, b);
}

TEST(_mm_floor_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_floor_ss, _mm_floor_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}
#endif

TEST(_mm_max_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_max_epu32, m128iu32, __m128i,
        m128iu32, __m128i, m128iu32, __m128i);
}

TEST(_mm_min_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_min_epu32, m128iu32, __m128i,
        m128iu32, __m128i, m128iu32, __m128i);
}

TEST(_mm_mul_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_mul_epi32, m128is64, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_minpos_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_minpos_epu16, m128iu16, __m128i,
        m128iu16, __m128i);
}

TEST(_mm_blend_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, INT_MODE, _mm_blend_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i, const int32_t);
}

TEST(_mm_blend_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, INT_MODE, _mm_blend_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, const int32_t);
}

TEST(_mm_blend_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, INT_MODE, _mm_blend_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, const int32_t);
}

TEST(_mm_cvtepu32_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtepu32_epi64, m128iu64, __m128i,
        m128iu32, __m128i);
}

TEST(_mm_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_round_pd, m128df64, __m128d,
        m128df64, __m128d);
}

TEST(_mm256_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Round, FLOAT64_EPS_MODE, _mm256_round_pd, m256df64, __m256d,
        m256df64, __m256d);
}

TEST(_mm_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_round_ps, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm256_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Round, FLOAT32_EPS_MODE, _mm256_round_ps, m256f32, __m256,
        m256f32, __m256);
}

TEST(_mm_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_round_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_round_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cvtepi8_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtepi8_epi64, m128is8, __m128i,
        m128is8, __m128i);
}

TEST(_mm_cvtepi8_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtepi8_epi32, m128is8, __m128i,
        m128is8, __m128i);
}

TEST(_mm_cvtepu16_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtepu16_epi32, m128iu16, __m128i,
        m128iu16, __m128i);
}

TEST(_mm_cvtepu16_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtepu16_epi64, m128iu16, __m128i,
        m128iu16, __m128i);
}

TEST(_mm_extract_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne, INT_MODE, _mm_extract_epi8, int32_t, m128is8, __m128i);
}

TEST(_mm_extract_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne, INT_MODE, _mm_extract_epi32, int32_t, m128is32, __m128i);
}

TEST(_mm_extract_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne, INT_MODE, _mm_extract_epi64, int64_t, m128is64, __m128i);
}

#ifdef __aarch64__
TEST(_mm_stream_load_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne_NoConst, INT_MODE, _mm_stream_load_si128, m128is64,
        __m128i, __m128i);
}
#else
//  icc版本大于VS2015U3, 则定义_mm_stream_load_si128(const __m128i *), 小于则参数无const修饰
//  而我们的定义只有_mm_stream_load_si128(__m128i *);
TEST(_mm_stream_load_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm_stream_load_si128, m128is64,
        __m128i, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm_test_all_ones, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_test_all_ones, int32_t, m128iu32, __m128i);
}
#else
int _mm_test_all_ones_function(__m128i a)
{
    return _mm_test_all_ones(a);
}

TEST(_mm_test_all_ones, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_test_all_ones, _mm_test_all_ones_function,
        int32_t, m128iu32, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm_test_all_zeros, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_test_all_zeros, int32_t,
        m128iu32, __m128i, m128iu32, __m128i);
}
#else
int _mm_test_all_zeros_function(__m128i a, __m128i mask)
{
    return _mm_test_all_zeros(a, mask);
}

TEST(_mm_test_all_zeros, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_test_all_zeros, _mm_test_all_zeros_function,
        int32_t, m128iu32, __m128i, m128iu32, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm_test_mix_ones_zeros, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_test_mix_ones_zeros, int32_t,
        m128iu32, __m128i, m128iu32, __m128i);
}
#else
int _mm_test_mix_ones_zeros_function(__m128i a, __m128i mask)
{
    return _mm_test_mix_ones_zeros(a, mask);
}

TEST(_mm_test_mix_ones_zeros, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_test_mix_ones_zeros,
        _mm_test_mix_ones_zeros_function, int32_t, m128iu32, __m128i, m128iu32, __m128i);
}
#endif

TEST(_mm_mpsadbw_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, INT_MODE, _mm_mpsadbw_epu8, m128is16, __m128i,
        m128iu8, __m128i, m128iu8, __m128i, const int32_t);
}

TEST(_mm256_mpsadbw_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, INT_MODE, _mm256_mpsadbw_epu8, m256iu8, __m256i,
        m256iu8, __m256i, m256iu8, __m256i, const int32_t);
}
