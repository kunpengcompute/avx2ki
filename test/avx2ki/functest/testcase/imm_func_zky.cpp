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
TEST(_mm512_reduce_min_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, FLOAT64_EPS_MODE, _mm512_reduce_min_pd, double, m512df64, __m512d);
}
TEST(_mm512_reduce_max_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_reduce_max_epi64, __int64, m512iu64, __m512i);
}
TEST(_mm512_reduce_max_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_reduce_max_epu64, unsigned __int64, m512iu64, __m512i);
}
TEST(_mm512_reduce_min_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_reduce_min_epi64, __int64, m512iu64, __m512i);
}
TEST(_mm512_reduce_min_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_reduce_min_epu64, unsigned __int64, m512iu64, __m512i);
}
TEST(_mm512_reduce_max_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, FLOAT32_EPS_MODE, _mm512_reduce_max_ps, float, m512f32, __m512);
}
TEST(_mm512_reduce_min_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, FLOAT32_EPS_MODE, _mm512_reduce_min_ps, float, m512f32, __m512);
}
TEST(_mm_abs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_abs_epi16, m128iu64, __m128i, m128iu64, __m128i);
}
TEST(_mm256_abs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_abs_epi16, m256iu64, __m256i, m256iu64, __m256i);
}
TEST(_mm512_abs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_abs_epi16, m512iu64, __m512i, m512iu64, __m512i);
}
TEST(_mm_abs_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_abs_epi32, m128iu64, __m128i, m128iu64, __m128i);
}
TEST(_mm256_abs_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_abs_epi32, m256iu64, __m256i, m256iu64, __m256i);
}
TEST(_mm512_abs_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_abs_epi32, m512iu64, __m512i, m512iu64, __m512i);
}
TEST(_mm_abs_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_abs_epi64, m128iu64, __m128i, m128iu64, __m128i);
}
TEST(_mm256_abs_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_abs_epi64, m256iu64, __m256i, m256iu64, __m256i);
}
TEST(_mm512_abs_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_abs_epi64, m512iu64, __m512i, m512iu64, __m512i);
}
TEST(_mm_abs_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_abs_epi8, m128iu64, __m128i, m128iu64, __m128i);
}
TEST(_mm256_abs_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_abs_epi8, m256iu64, __m256i, m256iu64, __m256i);
}
TEST(_mm512_abs_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_abs_pd, m512df64, __m512d, m512df64, __m512d);
}
TEST(_mm_abs_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_abs_pi16, m64u64, __m64, m64u64, __m64);
}
TEST(_mm_abs_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_abs_pi32, m64u64, __m64, m64u64, __m64);
}
TEST(_mm_abs_pi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_abs_pi8, m64u64, __m64, m64u64, __m64);
}
TEST(_mm512_abs_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_abs_ps, m512f32, __m512, m512f32, __m512);
}
TEST(_mm512_rint_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_rint_pd, m512df64, __m512d, m512df64, __m512d);
}
TEST(_mm512_rint_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_rint_ps, m512f32, __m512, m512f32, __m512);
}
TEST(_mm_aesimc_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_aesimc_si128, m128iu64, __m128i, m128iu64, __m128i);
}
TEST(_mm_acos_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_acos_pd, m128df64, __m128d, m128df64, __m128d);
}
TEST(_mm256_acos_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_acos_pd, m256df64, __m256d, m256df64, __m256d);
}
TEST(_mm512_acos_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_acos_pd, m512df64, __m512d, m512df64, __m512d);
}
TEST(_mm_acos_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_acos_ps, m128f32, __m128, m128f32, __m128);
}
TEST(_mm256_acos_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_acos_ps, m256f32, __m256, m256f32, __m256);
}
TEST(_mm512_acos_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_acos_ps, m512f32, __m512, m512f32, __m512);
}
TEST(_mm_acosh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_acosh_pd, m128df64, __m128d, m128df64, __m128d);
}
TEST(_mm256_acosh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_acosh_pd, m256df64, __m256d, m256df64, __m256d);
}
TEST(_mm512_acosh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_acosh_pd, m512df64, __m512d, m512df64, __m512d);
}
TEST(_mm_acosh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_acosh_ps, m128f32, __m128, m128f32, __m128);
}
TEST(_mm256_acosh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_acosh_ps, m256f32, __m256, m256f32, __m256);
}
TEST(_mm512_acosh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_acosh_ps, m512f32, __m512, m512f32, __m512);
}
TEST(_mm_asin_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_asin_pd, m128df64, __m128d, m128df64, __m128d);
}
TEST(_mm256_asin_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_asin_pd, m256df64, __m256d, m256df64, __m256d);
}
TEST(_mm512_asin_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_asin_pd, m512df64, __m512d, m512df64, __m512d);
}
TEST(_mm_asin_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_asin_ps, m128f32, __m128, m128f32, __m128);
}
TEST(_mm256_asin_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_asin_ps, m256f32, __m256, m256f32, __m256);
}
TEST(_mm512_asin_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_asin_ps, m512f32, __m512, m512f32, __m512);
}
TEST(_mm_asinh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_asinh_pd, m128df64, __m128d, m128df64, __m128d);
}
TEST(_mm256_asinh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_asinh_pd, m256df64, __m256d, m256df64, __m256d);
}
TEST(_mm512_asinh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_asinh_pd, m512df64, __m512d, m512df64, __m512d);
}
TEST(_mm_asinh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_asinh_ps, m128f32, __m128, m128f32, __m128);
}
TEST(_mm256_asinh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_asinh_ps, m256f32, __m256, m256f32, __m256);
}
TEST(_mm512_asinh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_asinh_ps, m512f32, __m512, m512f32, __m512);
}
TEST(_mm_erf_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_erf_ps, m128f32, __m128, m128f32, __m128);
}
TEST(_mm256_erf_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_erf_ps, m256f32, __m256, m256f32, __m256);
}
TEST(_mm512_erf_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_erf_ps, m512f32, __m512, m512f32, __m512);
}
TEST(_mm_erf_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_erf_pd, m128df64, __m128d, m128df64, __m128d);
}
TEST(_mm256_erf_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_erf_pd, m256df64, __m256d, m256df64, __m256d);
}
TEST(_mm512_erf_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_erf_pd, m512df64, __m512d, m512df64, __m512d);
}
TEST(_mm_erfc_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_erfc_ps, m128f32, __m128, m128f32, __m128);
}
TEST(_mm256_erfc_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_erfc_ps, m256f32, __m256, m256f32, __m256);
}
TEST(_mm512_erfc_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_erfc_ps, m512f32, __m512, m512f32, __m512);
}
TEST(_mm_erfc_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_erfc_pd, m128df64, __m128d, m128df64, __m128d);
}
TEST(_mm256_erfc_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_erfc_pd, m256df64, __m256d, m256df64, __m256d);
}
TEST(_mm512_erfc_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_erfc_pd, m512df64, __m512d, m512df64, __m512d);
}
TEST(_mm256_cvtps_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtps_epi32, m256iu64, __m256i, m256f32, __m256);
}
#ifdef __aarch64__
TEST(_mm512_cvtps_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtps_epi32, m512iu64, __m512i, m512f32, __m512);
}
#else
__m512i _mm512_cvtps_epi32_func(__m512 a)
{
    return _mm512_cvt_roundps_epi32((a), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_cvtps_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtps_epi32, _mm512_cvtps_epi32_func, m512iu64,
        __m512i, m512f32, __m512);
}
#endif
TEST(_mm256_cvtepi8_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtepi8_epi32, m256iu64, __m256i, m128iu64, __m128i);
}
TEST(_mm512_cvtepi8_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtepi8_epi32, m512iu64, __m512i, m128iu64, __m128i);
}
TEST(_mm_cvtepi8_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtepi8_epi16, m128iu64, __m128i, m128iu64, __m128i);
}
TEST(_mm256_cvtepi8_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtepi8_epi16, m256iu64, __m256i, m128iu64, __m128i);
}
TEST(_mm512_cvtepi8_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtepi8_epi16, m512iu64, __m512i, m256iu64, __m256i);
}
TEST(_mm256_cvtepi8_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtepi8_epi64, m256iu64, __m256i, m128iu64, __m128i);
}
TEST(_mm512_cvtepi8_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtepi8_epi64, m512iu64, __m512i, m128iu64, __m128i);
}
TEST(_mm256_cvtepu16_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtepu16_epi32, m256iu64, __m256i, m128iu64, __m128i);
}
TEST(_mm512_cvtepu16_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtepu16_epi32, m512iu64, __m512i, m256iu64, __m256i);
}
TEST(_mm_cvtepi64_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_cvtepi64_ps, m128f32, __m128, m128iu64, __m128i);
}
TEST(_mm256_cvtepi64_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_cvtepi64_ps, m128f32, __m128, m256iu64, __m256i);
}
#ifdef __aarch64__
TEST(_mm512_cvtepi64_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cvtepi64_ps, m256f32, __m256, m512iu64, __m512i);
}
#else
__m256 _mm512_cvtepi64_ps_func(__m512i a)
{
    return _mm512_cvt_roundepi64_ps((a), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_cvtepi64_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cvtepi64_ps, _mm512_cvtepi64_ps_func,
        m256f32, __m256, m512iu64, __m512i);
}
#endif
TEST(_mm_cvtps_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtps_epi64, m128iu64, __m128i, m128f32, __m128);
}
TEST(_mm256_cvtps_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtps_epi64, m256iu64, __m256i, m128f32, __m128);
}
#ifdef __aarch64__
TEST(_mm512_cvtps_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtps_epi64, m512iu64, __m512i, m256f32, __m256);
}
#else
__m512i _mm512_cvtps_epi64_func(__m256 a)
{
    return _mm512_cvt_roundps_epi64((a), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_cvtps_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtps_epi64, _mm512_cvtps_epi64_func, m512iu64,
        __m512i, m256f32, __m256);
}
#endif
TEST(_mm_cvtps_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtps_epu32, m128iu64, __m128i, m128f32, __m128);
}
TEST(_mm256_cvtps_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtps_epu32, m256iu64, __m256i, m256f32, __m256);
}
#ifdef __aarch64__
TEST(_mm512_cvtps_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtps_epu32, m512iu64, __m512i, m512f32, __m512);
}
#else
__m512i _mm512_cvtps_epu32_func(__m512 a)
{
    return _mm512_cvt_roundps_epu32((a), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_cvtps_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtps_epu32, _mm512_cvtps_epu32_func, m512iu64,
        __m512i, m512f32, __m512);
}
#endif
#ifdef __aarch64__
TEST(_mm512_cvtpd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cvtpd_ps, m256f32, __m256, m512df64, __m512d);
}
#else
__m256 _mm512_cvtpd_ps_func(__m512d a)
{
    return _mm512_cvt_roundpd_ps((a), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_cvtpd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cvtpd_ps, _mm512_cvtpd_ps_func, m256f32,
        __m256, m512df64, __m512d);
}
#endif
TEST(_mm256_cvtph_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_cvtph_ps, m256f32, __m256, m128iu64, __m128i);
}
#ifdef __aarch64__
TEST(_mm512_cvtph_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cvtph_ps, m512f32, __m512, m256iu64, __m256i);
}
#else
__m512 _mm512_cvtph_ps_func(__m256i a)
{
    return _mm512_cvt_roundph_ps((a), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_cvtph_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cvtph_ps, _mm512_cvtph_ps_func, m512f32,
        __m512, m256iu64, __m256i);
}
#endif
#ifdef __aarch64__
TEST(_mm512_cvtpd_pslo, BASIC_FUNC_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cvtpd_pslo, m512f32, __m512, m512df64, __m512d);
}
#else
__m512 _mm512_cvtpd_pslo_func(__m512d v2)
{
    return _mm512_cvt_roundpd_pslo((v2), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_cvtpd_pslo, BASIC_FUNC_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cvtpd_pslo, _mm512_cvtpd_pslo_func, m512f32,
__m512, m512df64, __m512d);
}
#endif

#ifdef __aarch64__
TEST(_mm_cvt_roundsi64_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneROneOutOne1, FLOAT64_EPS_MODE, _mm_cvt_roundsi64_sd, m128df64, __m128d,
        m128df64, __m128d, __int64, int);
}
#else
TEST(_mm_cvt_roundsi64_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInThreeSOneROneOutOne1, FLOAT64_EPS_MODE, _mm_cvt_roundsi64_sd,
        _mm_cvt_roundi64_sd, m128df64, __m128d, m128df64, __m128d, __int64, int);
}
#endif

#ifdef __aarch64__
TEST(_mm_cvt_roundsi64_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneROneOutOne1, FLOAT32_EPS_MODE, _mm_cvt_roundsi64_ss, m128f32, __m128,
        m128f32, __m128, __int64, int);
}
#else
TEST(_mm_cvt_roundsi64_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInThreeSOneROneOutOne1, FLOAT32_EPS_MODE, _mm_cvt_roundsi64_ss,
        _mm_cvt_roundi64_ss, m128f32, __m128, m128f32, __m128, __int64, int);
}
#endif

TEST(_mm_cvt_roundss_i64, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoROneOutSOne, INT_MODE, _mm_cvt_roundss_i64, __int64, m128f32, __m128);
}

#ifdef __aarch64__
TEST(_mm_cvt_roundss_si64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoROneOutSOne, INT_MODE, _mm_cvt_roundss_si64, __int64, m128f32, __m128);
}
#else
TEST(_mm_cvt_roundss_si64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInTwoROneOutSOne, INT_MODE, _mm_cvt_roundss_si64, _mm_cvt_roundss_si64, __int64,
        m128f32, __m128);
}
#endif

TEST(_mm_cvt_roundss_u64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoROneOutSOne, INT_MODE, _mm_cvt_roundss_u64, unsigned __int64, m128f32, __m128);
}

TEST(_mm_cvt_roundu32_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneROneOutOne1, FLOAT32_EPS_MODE, _mm_cvt_roundu32_ss, m128f32, __m128,
        m128f32, __m128, unsigned int, int);
}
TEST(_mm_cvt_roundu64_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneROneOutOne1, FLOAT64_EPS_MODE, _mm_cvt_roundu64_sd, m128df64, __m128d,
        m128df64, __m128d, unsigned __int64, int);
}
TEST(_mm_cvt_roundu64_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneROneOutOne1, FLOAT32_EPS_MODE, _mm_cvt_roundu64_ss, m128f32, __m128,
        m128f32, __m128, unsigned __int64, int);
}
TEST(_mm512_cvt_roundps_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoROneOutOne, INT_MODE, _mm512_cvt_roundps_epi64, m512is64, __m512i, m256f32, __m256,
        int);
}
TEST(_mm512_cvt_roundps_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoROneOutOne, INT_MODE, _mm512_cvt_roundps_epu64, m512iu64, __m512i, m256f32, __m256,
        int);
}

// S1 func(S2, V)
TEST(_mm512_mask_reduce_max_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, INT_MODE, _mm512_mask_reduce_max_epi32, int, m512is32, __m512i,
        __mmask16);
}

TEST(_mm512_mask_reduce_max_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, INT_MODE, _mm512_mask_reduce_max_epu32, unsigned int, m512iu32,
        __m512i, __mmask16);
}

TEST(_mm512_mask_reduce_min_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, INT_MODE, _mm512_mask_reduce_min_epi32, int, m512is32, __m512i,
        __mmask16);
}

TEST(_mm512_mask_reduce_min_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, INT_MODE, _mm512_mask_reduce_min_epu32, unsigned int, m512iu32,
        __m512i, __mmask16);
}
TEST(_mm512_mask_reduce_max_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, FLOAT64_EPS_MODE, _mm512_mask_reduce_max_pd, double, m512df64,
        __m512d, __mmask8);
}
TEST(_mm512_mask_reduce_min_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, FLOAT64_EPS_MODE, _mm512_mask_reduce_min_pd, double, m512df64,
        __m512d, __mmask8);
}
TEST(_mm512_mask_reduce_max_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, INT_MODE, _mm512_mask_reduce_max_epi64, __int64, m512is64, __m512i,
        __mmask8);
}
TEST(_mm512_mask_reduce_max_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, INT_MODE, _mm512_mask_reduce_max_epu64, unsigned __int64, m512iu64,
        __m512i, __mmask8);
}
TEST(_mm512_mask_reduce_min_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, INT_MODE, _mm512_mask_reduce_min_epi64, __int64, m512is64, __m512i,
        __mmask8);
}
TEST(_mm512_mask_reduce_min_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, INT_MODE, _mm512_mask_reduce_min_epu64, unsigned __int64, m512iu64,
        __m512i, __mmask8);
}
TEST(_mm512_mask_reduce_max_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, FLOAT32_EPS_MODE, _mm512_mask_reduce_max_ps, float32_t, m512f32,
        __m512, __mmask16);
}
TEST(_mm512_mask_reduce_min_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, FLOAT32_EPS_MODE, _mm512_mask_reduce_min_ps, float32_t, m512f32,
        __m512, __mmask16);
}


TEST(_mm_maskz_abs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_abs_epi16, m128is16, __m128i, m128is16, __m128i,
        __mmask8);
}
TEST(_mm256_maskz_abs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_abs_epi16, m256is16, __m256i, m256is16,
        __m256i, __mmask16);
}
TEST(_mm512_maskz_abs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_abs_epi16, m512is16, __m512i, m512is16,
        __m512i, __mmask32);
}
TEST(_mm_maskz_abs_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_abs_epi32, m128is32, __m128i, m128is32, __m128i,
        __mmask8);
}
TEST(_mm256_maskz_abs_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_abs_epi32, m256is32, __m256i, m256is32,
        __m256i, __mmask8);
}
TEST(_mm512_maskz_abs_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_abs_epi32, m512is32, __m512i, m512is32,
        __m512i, __mmask16);
}
TEST(_mm_maskz_abs_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_abs_epi64, m128is64, __m128i, m128is64, __m128i,
        __mmask8);
}
TEST(_mm256_maskz_abs_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_abs_epi64, m256is64, __m256i, m256is64,
        __m256i, __mmask8);
}
TEST(_mm512_maskz_abs_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_abs_epi64, m512is64, __m512i, m512is64,
        __m512i, __mmask8);
}
TEST(_mm_maskz_abs_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_abs_epi8, m128is8, __m128i, m128is8, __m128i,
        __mmask16);
}
TEST(_mm256_maskz_abs_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_abs_epi8, m256is8, __m256i, m256is8, __m256i,
        __mmask32);
}
TEST(_mm512_maskz_abs_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_abs_epi8, m512is8, __m512i, m512is8, __m512i,
        __mmask64);
}
TEST(_mm_maskz_cvtps_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtps_epi32, m128iu64, __m128i, m128f32, __m128,
        __mmask8);
}
TEST(_mm256_maskz_cvtps_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtps_epi32, m256iu64, __m256i, m256f32,
        __m256, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_cvtps_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtps_epi32, m512iu64, __m512i, m512f32,
        __m512, __mmask16);
}
#else
__m512i _mm512_maskz_cvtps_epi32_func(__mmask16 k1, __m512 v2)
{
    return _mm512_maskz_cvt_roundps_epi32((k1), (v2), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_maskz_cvtps_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtps_epi32,
        _mm512_maskz_cvtps_epi32_func, m512iu64, __m512i, m512f32, __m512, __mmask16);
}
#endif
TEST(_mm_maskz_cvtepi8_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtepi8_epi32, m128iu64, __m128i, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm256_maskz_cvtepi8_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtepi8_epi32, m256iu64, __m256i, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm512_maskz_cvtepi8_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtepi8_epi32, m512iu64, __m512i, m128iu64,
        __m128i, __mmask16);
}
TEST(_mm_maskz_cvtepi8_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtepi8_epi64, m128iu64, __m128i, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm256_maskz_cvtepi8_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtepi8_epi64, m256iu64, __m256i, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm_maskz_cvtepi8_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtepi8_epi16, m128iu64, __m128i, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm256_maskz_cvtepi8_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtepi8_epi16, m256iu64, __m256i, m128iu64,
        __m128i, __mmask16);
}
TEST(_mm512_maskz_cvtepi8_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtepi8_epi16, m512iu64, __m512i, m256iu64,
        __m256i, __mmask32);
}
TEST(_mm512_maskz_cvtepi8_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtepi8_epi64, m512iu64, __m512i, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm_maskz_cvtepu16_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtepu16_epi32, m128iu64, __m128i, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm256_maskz_cvtepu16_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtepu16_epi32, m256iu64, __m256i, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm512_maskz_cvtepu16_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtepu16_epi32, m512iu64, __m512i, m256iu64,
        __m256i, __mmask16);
}
TEST(_mm_maskz_cvtepi64_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_cvtepi64_ps, m128f32, __m128, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm256_maskz_cvtepi64_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_cvtepi64_ps, m128f32, __m128,
        m256iu64, __m256i, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_cvtepi64_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_cvtepi64_pd, m512df64, __m512d,
        m512iu64, __m512i, __mmask8);
}
#else
__m512d _mm512_maskz_cvtepi64_pd_func(__mmask8 k1, __m512i v2)
{
    return _mm512_maskz_cvt_roundepi64_pd((k1), (v2), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_maskz_cvtepi64_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_cvtepi64_pd,
        _mm512_maskz_cvtepi64_pd_func, m512df64, __m512d, m512iu64, __m512i, __mmask8);
}
#endif
#ifdef __aarch64__
TEST(_mm512_maskz_cvtepi64_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_cvtepi64_ps, m256f32, __m256,
        m512iu64, __m512i, __mmask8);
}
#else
__m256 _mm512_maskz_cvtepi64_ps_func(__mmask8 k1, __m512i v2)
{
    return _mm512_maskz_cvt_roundepi64_ps((k1), (v2), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_maskz_cvtepi64_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_cvtepi64_ps,
        _mm512_maskz_cvtepi64_ps_func, m256f32, __m256, m512iu64, __m512i, __mmask8);
}
#endif
TEST(_mm_maskz_cvtps_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtps_epi64, m128iu64, __m128i, m128f32, __m128,
        __mmask8);
}
TEST(_mm256_maskz_cvtps_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtps_epi64, m256iu64, __m256i, m128f32,
        __m128, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_cvtps_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtps_epi64, m512iu64, __m512i, m256f32,
        __m256, __mmask8);
}
#else
__m512i _mm512_maskz_cvtps_epi64_func(__mmask8 k1, __m256 v2)
{
    return _mm512_maskz_cvt_roundps_epi64((k1), (v2), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_maskz_cvtps_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtps_epi64,
        _mm512_maskz_cvtps_epi64_func, m512iu64, __m512i, m256f32, __m256, __mmask8);
}
#endif
TEST(_mm_maskz_cvtps_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtps_epu32, m128iu64, __m128i, m128f32, __m128,
        __mmask8);
}
TEST(_mm256_maskz_cvtps_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtps_epu32, m256iu64, __m256i, m256f32,
        __m256, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_cvtps_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtps_epu32, m512iu64, __m512i, m512f32,
        __m512, __mmask16);
}
#else
__m512i _mm512_maskz_cvtps_epu32_func(__mmask16 k1, __m512 v2)
{
    return _mm512_maskz_cvt_roundps_epu32((k1), (v2), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_maskz_cvtps_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtps_epu32,
        _mm512_maskz_cvtps_epu32_func, m512iu64, __m512i, m512f32, __m512, __mmask16);
}
#endif
TEST(_mm256_maskz_cvtpd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_cvtpd_ps, m128f32, __m128, m256df64,
        __m256d, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_cvtpd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_cvtpd_ps, m256f32, __m256, m512df64,
        __m512d, __mmask8);
}
#else
__m256 _mm512_maskz_cvtpd_ps_func(__mmask8 k1, __m512d v2)
{
    return _mm512_maskz_cvt_roundpd_ps((k1), (v2), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_maskz_cvtpd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_cvtpd_ps,
        _mm512_maskz_cvtpd_ps_func, m256f32, __m256, m512df64, __m512d, __mmask8);
}
#endif
TEST(_mm_maskz_cvtph_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_cvtph_ps, m128f32, __m128, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm256_maskz_cvtph_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_cvtph_ps, m256f32, __m256, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm_rem_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_rem_epu16, m128iu16, __m128i, m128iu16, __m128i, m128iu16,
        __m128i);
}
TEST(_mm256_rem_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_rem_epu16, m256iu16, __m256i, m256iu16, __m256i,
        m256iu16, __m256i);
}
TEST(_mm512_rem_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_rem_epu16, m512iu16, __m512i, m512iu16, __m512i,
        m512iu16, __m512i);
}
TEST(_mm_rem_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_rem_epi16, m128is16, __m128i, m128is16, __m128i, m128is16,
        __m128i);
}
TEST(_mm256_rem_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_rem_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i);
}
TEST(_mm512_rem_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_rem_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i);
}
TEST(_mm_rem_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_rem_epi32, m128iu64, __m128i, m128iu32, __m128i, m128iu32,
        __m128i);
}
TEST(_mm256_rem_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_rem_epi32, m256iu64, __m256i, m256iu32, __m256i,
        m256iu32, __m256i);
}
TEST(_mm512_rem_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_rem_epi32, m512iu64, __m512i, m512iu32, __m512i,
        m512iu32, __m512i);
}
TEST(_mm_rem_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_rem_epu32, m128iu64, __m128i, m128iu32, __m128i, m128iu32,
        __m128i);
}
TEST(_mm256_rem_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_rem_epu32, m256iu64, __m256i, m256iu32, __m256i,
        m256iu32, __m256i);
}
TEST(_mm512_rem_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_rem_epu32, m512iu64, __m512i, m512iu32, __m512i,
        m512iu32, __m512i);
}
TEST(_mm_rem_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_rem_epi64, m128iu64, __m128i, m128iu64, __m128i, m128iu64,
        __m128i);
}
TEST(_mm256_rem_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_rem_epi64, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i);
}
TEST(_mm512_rem_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_rem_epi64, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i);
}
TEST(_mm_rem_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_rem_epu64, m128iu64, __m128i, m128iu64, __m128i, m128iu64,
        __m128i);
}
TEST(_mm256_rem_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_rem_epu64, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i);
}
TEST(_mm512_rem_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_rem_epu64, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i);
}
TEST(_mm_rem_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_rem_epi8, m128is8, __m128i, m128is8, __m128i, m128is8,
        __m128i);
}
TEST(_mm256_rem_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_rem_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i);
}
TEST(_mm512_rem_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_rem_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i);
}
TEST(_mm_rem_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_rem_epu8, m128iu8, __m128i, m128iu8, __m128i, m128iu8,
        __m128i);
}
TEST(_mm256_rem_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_rem_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8,
        __m256i);
}
TEST(_mm512_rem_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_rem_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8,
        __m512i);
}
TEST(_mm_aesdeclast_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_aesdeclast_si128, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i);
}
TEST(_mm_aesenclast_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_aesenclast_si128, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i);
}
TEST(_mm_aesdec_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_aesdec_si128, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i);
}
TEST(_mm_aesenc_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_aesenc_si128, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i);
}
TEST(_mm256_or_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_or_epi32, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i);
}
TEST(_mm_unpacklo_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_unpacklo_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}
TEST(_mm256_unpacklo_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_unpacklo_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256);
}
TEST(_mm512_unpacklo_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_unpacklo_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512);
}
#ifdef __aarch64__
TEST(_mm_urem_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_urem_epi32, m128iu64, __m128i, m128iu32, __m128i, m128iu32,
        __m128i);
}
#else
TEST(_mm_urem_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_urem_epi32, _mm_rem_epu32, m128iu64, __m128i,
        m128iu32, __m128i, m128iu32, __m128i);
}
#endif
#ifdef __aarch64__
TEST(_mm256_urem_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_urem_epi32, m256iu64, __m256i, m256iu32, __m256i,
        m256iu32, __m256i);
}
#else
TEST(_mm256_urem_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_urem_epi32, _mm256_rem_epu32, m256iu64, __m256i,
        m256iu32, __m256i, m256iu32, __m256i);
}
#endif
TEST(_mm_permutexvar_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_permutexvar_epi16, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i);
}
TEST(_mm_or_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_or_epi32, m128iu64, __m128i, m128iu64, __m128i, m128iu64,
        __m128i);
}


TEST(_mm_mask_abs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_abs_epi16, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_abs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_abs_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16);
}
TEST(_mm512_mask_abs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_abs_epi16, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32);
}
TEST(_mm_mask_abs_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_abs_epi32, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_abs_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_abs_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_mask_abs_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_abs_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16);
}
TEST(_mm_mask_abs_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_abs_epi64, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_abs_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_abs_epi64, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_mask_abs_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_abs_epi64, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_mask_cvtpd_pslo, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtpd_pslo, m512f32, __m512, m512f32,
        __m512, m512df64, __m512d, __mmask8);
}
#else
__m512 _mm512_mask_cvtpd_pslo_func(__m512 v1_old, __mmask8 k1, __m512d v2)
{
    return _mm512_mask_cvt_roundpd_pslo((v1_old), (k1), (v2), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_mask_cvtpd_pslo, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtpd_pslo, _mm512_mask_cvtpd_pslo_func, m512f32, __m512, m512f32,
        __m512, m512df64, __m512d, __mmask8);
}
#endif
TEST(_mm_mask_abs_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_abs_epi8, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, __mmask16);
}
TEST(_mm256_mask_abs_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_abs_epi8, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask32);
}
TEST(_mm512_mask_abs_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_abs_epi8, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask64);
}
TEST(_mm512_mask_abs_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_abs_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm512_mask_abs_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_abs_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}
TEST(_mm512_mask_rint_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_rint_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm512_mask_rint_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_rint_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}
TEST(_mm512_mask_acos_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_acos_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm512_mask_acos_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_acos_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}
TEST(_mm512_mask_acosh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_acosh_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm512_mask_acosh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_acosh_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}
TEST(_mm512_mask_asin_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_asin_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm512_mask_asin_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_asin_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}
TEST(_mm512_mask_asinh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_asinh_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm512_mask_asinh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_asinh_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}
TEST(_mm512_mask_erf_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_erf_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}
TEST(_mm512_mask_erf_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_erf_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm512_mask_erfc_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_erfc_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}
TEST(_mm512_mask_erfc_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_erfc_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm_mask_cvtps_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtps_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128f32, __m128, __mmask8);
}
TEST(_mm256_mask_cvtps_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtps_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256f32, __m256, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_mask_cvtps_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtps_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512f32, __m512, __mmask16);
}
#else
__m512i _mm512_mask_cvtps_epi32_func(__m512i v1, __mmask16 k1, __m512 v2)
{
    return _mm512_mask_cvt_roundps_epi32((v1), (k1), (v2), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_mask_cvtps_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtps_epi32,
        _mm512_mask_cvtps_epi32_func, m512iu64, __m512i, m512iu64, __m512i, m512f32, __m512, __mmask16);
}
#endif
TEST(_mm_mask_cvtepi8_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtepi8_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepi8_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtepi8_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_mask_cvtepi8_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtepi8_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m128iu64, __m128i, __mmask16);
}
TEST(_mm_mask_cvtepi8_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtepi8_epi64, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepi8_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtepi8_epi64, m256iu64, __m256i, m256iu64,
        __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_cvtepi8_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtepi8_epi16, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepi8_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtepi8_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m128iu64, __m128i, __mmask16);
}
TEST(_mm512_mask_cvtepi8_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtepi8_epi16, m512iu64, __m512i, m512iu64,
        __m512i, m256iu64, __m256i, __mmask32);
}
TEST(_mm512_mask_cvtepi8_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtepi8_epi64, m512iu64, __m512i, m512iu64,
        __m512i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_cvtepu16_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtepu16_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepu16_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtepu16_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_mask_cvtepu16_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtepu16_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m256iu64, __m256i, __mmask16);
}
TEST(_mm_mask_cvtepi64_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_cvtepi64_ps, m128f32, __m128, m128f32,
        __m128, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepi64_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_cvtepi64_ps, m128f32, __m128, m128f32,
        __m128, m256iu64, __m256i, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_mask_cvtepi64_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_cvtepi64_pd, m512df64, __m512d,
        m512df64, __m512d, m512iu64, __m512i, __mmask8);
}
#else
__m512d _mm512_mask_cvtepi64_pd_func(__m512d v1, __mmask8 k1, __m512i v2)
{
    return _mm512_mask_cvt_roundepi64_pd((v1), (k1), (v2), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_mask_cvtepi64_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_cvtepi64_pd,
        _mm512_mask_cvtepi64_pd_func, m512df64, __m512d, m512df64, __m512d, m512iu64, __m512i, __mmask8);
}
#endif
#ifdef __aarch64__
TEST(_mm512_mask_cvtepi64_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cvtepi64_ps, m256f32, __m256, m256f32,
        __m256, m512iu64, __m512i, __mmask8);
}
#else
__m256 _mm512_mask_cvtepi64_ps_func(__m256 v1, __mmask8 k1, __m512i v2)
{
    return _mm512_mask_cvt_roundepi64_ps((v1), (k1), (v2), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_mask_cvtepi64_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cvtepi64_ps,
        _mm512_mask_cvtepi64_ps_func, m256f32, __m256, m256f32, __m256, m512iu64, __m512i, __mmask8);
}
#endif
TEST(_mm_mask_cvtps_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtps_epi64, m128iu64, __m128i, m128iu64,
        __m128i, m128f32, __m128, __mmask8);
}
TEST(_mm256_mask_cvtps_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtps_epi64, m256iu64, __m256i, m256iu64,
        __m256i, m128f32, __m128, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_mask_cvtps_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtps_epi64, m512iu64, __m512i, m512iu64,
        __m512i, m256f32, __m256, __mmask8);
}
#else
__m512i _mm512_mask_cvtps_epi64_func(__m512i v1, __mmask8 k1, __m256 v2)
{
    return _mm512_mask_cvt_roundps_epi64((v1), (k1), (v2), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_mask_cvtps_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtps_epi64,
        _mm512_mask_cvtps_epi64_func, m512iu64, __m512i, m512iu64, __m512i, m256f32, __m256, __mmask8);
}
#endif
TEST(_mm_mask_cvtps_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtps_epu32, m128iu64, __m128i, m128iu64,
        __m128i, m128f32, __m128, __mmask8);
}
TEST(_mm256_mask_cvtps_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtps_epu32, m256iu64, __m256i, m256iu64,
        __m256i, m256f32, __m256, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_mask_cvtps_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtps_epu32, m512iu64, __m512i, m512iu64,
        __m512i, m512f32, __m512, __mmask16);
}
#else
__m512i _mm512_mask_cvtps_epu32_func(__m512i v1, __mmask16 k1, __m512 v2)
{
    return _mm512_mask_cvt_roundps_epu32((v1), (k1), (v2), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_mask_cvtps_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtps_epu32,
        _mm512_mask_cvtps_epu32_func, m512iu64, __m512i, m512iu64, __m512i, m512f32, __m512, __mmask16);
}
#endif
#ifdef __aarch64__
TEST(_mm512_mask_cvtpd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cvtpd_ps, m256f32, __m256, m256f32,
        __m256, m512df64, __m512d, __mmask8);
}
#else
__m256 _mm512_mask_cvtpd_ps_func(__m256 v1_old, __mmask8 k1, __m512d v2)
{
    return _mm512_mask_cvt_roundpd_ps((v1_old), (k1), (v2), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_mask_cvtpd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cvtpd_ps,
        _mm512_mask_cvtpd_ps_func, m256f32, __m256, m256f32, __m256, m512df64, __m512d, __mmask8);
}
#endif
TEST(_mm256_mask_cvtph_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_cvtph_ps, m256f32, __m256, m256f32,
        __m256, m128iu64, __m128i, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_mask_cvtph_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cvtph_ps, m512f32, __m512, m512f32,
        __m512, m256iu64, __m256i, __mmask16);
}
#else
__m512 _mm512_mask_cvtph_ps_func(__m512 v1, __mmask16 k1, __m256i v2)
{
    return _mm512_mask_cvt_roundph_ps((v1), (k1), (v2), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_mask_cvtph_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cvtph_ps,
        _mm512_mask_cvtph_ps_func, m512f32, __m512, m512f32, __m512, m256iu64, __m256i, __mmask16);
}
#endif

TEST(_mm512_maskz_or_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_or_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16);
}
TEST(_mm_maskz_adds_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_adds_epu16, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_adds_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_adds_epu16, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16);
}
TEST(_mm512_maskz_adds_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_adds_epu16, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32);
}
TEST(_mm_maskz_unpacklo_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_unpacklo_ps, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, __mmask8);
}
TEST(_mm256_maskz_unpacklo_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_unpacklo_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8);
}
TEST(_mm512_maskz_unpacklo_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_unpacklo_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16);
}
TEST(_mm_maskz_adds_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_adds_epu8, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, __mmask16);
}
TEST(_mm256_maskz_adds_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_adds_epu8, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask32);
}
TEST(_mm512_maskz_adds_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_adds_epu8, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask64);
}
TEST(_mm512_maskz_adds_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_adds_epi8, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask64);
}
TEST(_mm_maskz_or_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_or_epi32, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_or_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_or_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm_maskz_or_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_or_epi64, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8);
}

TEST(_mm_reduce_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT64_EPS_MODE, _mm_reduce_pd, m128df64, __m128d, m128df64, __m128d,
        int);
}
TEST(_mm256_reduce_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT64_EPS_MODE, _mm256_reduce_pd, m256df64, __m256d, m256df64,
        __m256d, int);
}
TEST(_mm512_reduce_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT64_EPS_MODE, _mm512_reduce_pd, m512df64, __m512d, m512df64,
        __m512d, int);
}
TEST(_mm_reduce_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT32_EPS_MODE, _mm_reduce_ps, m128f32, __m128, m128f32, __m128, int);
}
TEST(_mm256_reduce_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT32_EPS_MODE, _mm256_reduce_ps, m256f32, __m256, m256f32, __m256,
        int);
}
TEST(_mm512_reduce_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT32_EPS_MODE, _mm512_reduce_ps, m512f32, __m512, m512f32, __m512,
        int);
}
TEST(_mm_aeskeygenassist_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_aeskeygenassist_si128, m128iu64, __m128i, m128iu64,
        __m128i, int);
}
TEST(_mm_roundscale_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT64_EPS_MODE, _mm_roundscale_pd, m128df64, __m128d, m128df64,
        __m128d, int);
}
TEST(_mm256_roundscale_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT64_EPS_MODE, _mm256_roundscale_pd, m256df64, __m256d, m256df64,
        __m256d, int);
}
TEST(_mm512_roundscale_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT64_EPS_MODE, _mm512_roundscale_pd, m512df64, __m512d, m512df64,
        __m512d, int);
}
TEST(_mm_roundscale_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT32_EPS_MODE, _mm_roundscale_ps, m128f32, __m128, m128f32, __m128,
        int);
}
TEST(_mm256_roundscale_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT32_EPS_MODE, _mm256_roundscale_ps, m256f32, __m256, m256f32,
        __m256, int);
}
TEST(_mm512_roundscale_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT32_EPS_MODE, _mm512_roundscale_ps, m512f32, __m512, m512f32,
        __m512, int);
}

TEST(_mm_mask_or_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_or_epi64, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_mask_rem_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1_NoZero, INT_MODE, _mm512_mask_rem_epi32, m512iu64, __m512i, m512iu32,
        __m512i, m512iu32, __m512i, m512iu32, __m512i, __mmask16);
}
TEST(_mm512_mask_rem_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1_NoZero, INT_MODE, _mm512_mask_rem_epu32, m512iu64, __m512i, m512iu32,
        __m512i, m512iu32, __m512i, m512iu32, __m512i, __mmask16);
}
TEST(_mm256_mask_adds_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_adds_epu16, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask16);
}
TEST(_mm512_mask_adds_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_adds_epu16, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask32);
}
TEST(_mm_mask_adds_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_adds_epu8, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask16);
}
TEST(_mm_mask_unpacklo_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_unpacklo_ps, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
TEST(_mm256_mask_unpacklo_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_unpacklo_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}
TEST(_mm512_mask_unpacklo_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_unpacklo_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
TEST(_mm256_mask_adds_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_adds_epu8, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask32);
}
TEST(_mm512_mask_adds_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_adds_epu8, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask64);
}
TEST(_mm512_mask_adds_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_adds_epi8, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask64);
}
TEST(_mm256_mask_permutex2var_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_permutex2var_pd, m256df64, __m256d,
        m256df64, __m256d, m256iu64, __m256i, m256df64, __m256d, __mmask8);
}
TEST(_mm512_mask_permutex2var_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_permutex2var_pd, m512df64, __m512d,
        m512df64, __m512d, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}
TEST(_mm_mask_permutex2var_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_permutex2var_ps, m128f32, __m128, m128f32,
        __m128, m128iu64, __m128i, m128f32, __m128, __mmask8);
}
TEST(_mm256_mask_permutex2var_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_permutex2var_ps, m256f32, __m256,
        m256f32, __m256, m256iu64, __m256i, m256f32, __m256, __mmask8);
}
TEST(_mm512_mask_permutex2var_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_permutex2var_ps, m512f32, __m512,
        m512f32, __m512, m512iu64, __m512i, m512f32, __m512, __mmask16);
}
TEST(_mm_mask_permutexvar_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_permutexvar_epi16, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_or_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_or_epi32, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_or_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_or_epi32, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_mask_or_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_or_epi32, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16);
}


TEST(_mm256_maskz_permutex2var_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_permutex2var_pd, m256df64, __m256d,
        m256df64, __m256d, m256iu64, __m256i, m256df64, __m256d, __mmask8);
}
TEST(_mm512_maskz_permutex2var_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_permutex2var_pd, m512df64, __m512d,
        m512df64, __m512d, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}
TEST(_mm512_maskz_permutex2var_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_permutex2var_ps, m512f32, __m512,
        m512f32, __m512, m512iu64, __m512i, m512f32, __m512, __mmask16);
}
TEST(_mm_maskz_permutex2var_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_permutex2var_ps, m128f32, __m128,
        m128f32, __m128, m128iu64, __m128i, m128f32, __m128, __mmask8);
}
TEST(_mm256_maskz_permutex2var_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_permutex2var_ps, m256f32, __m256,
        m256f32, __m256, m256iu64, __m256i, m256f32, __m256, __mmask8);
}

TEST(_mm_mask2_permutex2var_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne2, FLOAT64_EPS_MODE, _mm_mask2_permutex2var_pd, m128df64, __m128d,
        m128df64, __m128d, m128iu64, __m128i, m128df64, __m128d, __mmask8);
}
TEST(_mm256_mask2_permutex2var_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne2, FLOAT64_EPS_MODE, _mm256_mask2_permutex2var_pd, m256df64, __m256d,
        m256df64, __m256d, m256iu64, __m256i, m256df64, __m256d, __mmask8);
}
TEST(_mm512_mask2_permutex2var_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne2, FLOAT64_EPS_MODE, _mm512_mask2_permutex2var_pd, m512df64, __m512d,
        m512df64, __m512d, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}
TEST(_mm_mask2_permutex2var_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne2, FLOAT32_EPS_MODE, _mm_mask2_permutex2var_ps, m128f32, __m128,
        m128f32, __m128, m128iu64, __m128i, m128f32, __m128, __mmask8);
}
TEST(_mm256_mask2_permutex2var_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne2, FLOAT32_EPS_MODE, _mm256_mask2_permutex2var_ps, m256f32, __m256,
        m256f32, __m256, m256iu64, __m256i, m256f32, __m256, __mmask8);
}
TEST(_mm512_mask2_permutex2var_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne2, FLOAT32_EPS_MODE, _mm512_mask2_permutex2var_ps, m512f32, __m512,
        m512f32, __m512, m512iu64, __m512i, m512f32, __m512, __mmask16);
}

TEST(_mm512_roundscale_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInThreeITwoOutOne_ImmSae, FLOAT64_EPS_MODE, _mm512_roundscale_round_pd, m512df64,
        __m512d, m512df64, __m512d);
}
TEST(_mm512_roundscale_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInThreeITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm512_roundscale_round_ps, m512f32, __m512,
        m512f32, __m512);
}
TEST(_mm512_reduce_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInThreeITwoOutOne_ImmSae, FLOAT64_EPS_MODE, _mm512_reduce_round_pd, m512df64, __m512d,
        m512df64, __m512d);
}
TEST(_mm512_reduce_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInThreeITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm512_reduce_round_ps, m512f32, __m512,
        m512f32, __m512);
}

TEST(_mm_reduce_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInFourITwoOutOne_ImmSae, FLOAT64_EPS_MODE, _mm_reduce_round_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}
TEST(_mm_reduce_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInFourITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm_reduce_round_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128);
}
TEST(_mm_roundscale_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInFourITwoOutOne_ImmSae, FLOAT64_EPS_MODE, _mm_roundscale_round_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}
TEST(_mm_roundscale_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInFourITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm_roundscale_round_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128);
}

TEST(_mm512_maskz_roundscale_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInFourSOneITwoOutOne_ImmSae, FLOAT64_EPS_MODE, _mm512_maskz_roundscale_round_pd,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm512_maskz_roundscale_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInFourSOneITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm512_maskz_roundscale_round_ps,
        m512f32, __m512, m512f32, __m512, __mmask16);
}
TEST(_mm512_maskz_reduce_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInFourSOneITwoOutOne_ImmSae, FLOAT64_EPS_MODE, _mm512_maskz_reduce_round_pd, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm512_maskz_reduce_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInFourSOneITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm512_maskz_reduce_round_ps, m512f32,
        __m512, m512f32, __m512, __mmask16);
}
TEST(_mm_maskz_reduce_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x0, FLOAT64_EPS_MODE, _mm_maskz_reduce_pd, m128df64,
        __m128d, m128df64, __m128d, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x1, FLOAT64_EPS_MODE, _mm_maskz_reduce_pd, m128df64,
        __m128d, m128df64, __m128d, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x2, FLOAT64_EPS_MODE, _mm_maskz_reduce_pd, m128df64,
        __m128d, m128df64, __m128d, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x3, FLOAT64_EPS_MODE, _mm_maskz_reduce_pd, m128df64,
        __m128d, m128df64, __m128d, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm256_maskz_reduce_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x0, FLOAT64_EPS_MODE, _mm256_maskz_reduce_pd, m256df64,
        __m256d, m256df64, __m256d, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x1, FLOAT64_EPS_MODE, _mm256_maskz_reduce_pd, m256df64,
        __m256d, m256df64, __m256d, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x2, FLOAT64_EPS_MODE, _mm256_maskz_reduce_pd, m256df64,
        __m256d, m256df64, __m256d, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x3, FLOAT64_EPS_MODE, _mm256_maskz_reduce_pd, m256df64,
        __m256d, m256df64, __m256d, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm512_maskz_reduce_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x0, FLOAT64_EPS_MODE, _mm512_maskz_reduce_pd, m512df64,
        __m512d, m512df64, __m512d, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x1, FLOAT64_EPS_MODE, _mm512_maskz_reduce_pd, m512df64,
        __m512d, m512df64, __m512d, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x2, FLOAT64_EPS_MODE, _mm512_maskz_reduce_pd, m512df64,
        __m512d, m512df64, __m512d, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x3, FLOAT64_EPS_MODE, _mm512_maskz_reduce_pd, m512df64,
        __m512d, m512df64, __m512d, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm_maskz_reduce_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x0, FLOAT32_EPS_MODE, _mm_maskz_reduce_ps, m128f32,
        __m128, m128f32, __m128, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x1, FLOAT32_EPS_MODE, _mm_maskz_reduce_ps, m128f32,
        __m128, m128f32, __m128, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x2, FLOAT32_EPS_MODE, _mm_maskz_reduce_ps, m128f32,
        __m128, m128f32, __m128, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x3, FLOAT32_EPS_MODE, _mm_maskz_reduce_ps, m128f32,
        __m128, m128f32, __m128, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm256_maskz_reduce_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x0, FLOAT32_EPS_MODE, _mm256_maskz_reduce_ps, m256f32,
        __m256, m256f32, __m256, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x1, FLOAT32_EPS_MODE, _mm256_maskz_reduce_ps, m256f32,
        __m256, m256f32, __m256, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x2, FLOAT32_EPS_MODE, _mm256_maskz_reduce_ps, m256f32,
        __m256, m256f32, __m256, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x3, FLOAT32_EPS_MODE, _mm256_maskz_reduce_ps, m256f32,
        __m256, m256f32, __m256, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm512_maskz_reduce_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x0, FLOAT32_EPS_MODE, _mm512_maskz_reduce_ps, m512f32,
        __m512, m512f32, __m512, __mmask16, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x1, FLOAT32_EPS_MODE, _mm512_maskz_reduce_ps, m512f32,
        __m512, m512f32, __m512, __mmask16, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x2, FLOAT32_EPS_MODE, _mm512_maskz_reduce_ps, m512f32,
        __m512, m512f32, __m512, __mmask16, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x3, FLOAT32_EPS_MODE, _mm512_maskz_reduce_ps, m512f32,
        __m512, m512f32, __m512, __mmask16, int32_t, 0x3, 0);
}
TEST(_mm256_maskz_roundscale_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x0, FLOAT64_EPS_MODE, _mm256_maskz_roundscale_pd,
        m256df64, __m256d, m256df64, __m256d, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x1, FLOAT64_EPS_MODE, _mm256_maskz_roundscale_pd,
        m256df64, __m256d, m256df64, __m256d, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x2, FLOAT64_EPS_MODE, _mm256_maskz_roundscale_pd,
        m256df64, __m256d, m256df64, __m256d, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x3, FLOAT64_EPS_MODE, _mm256_maskz_roundscale_pd,
        m256df64, __m256d, m256df64, __m256d, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm512_maskz_roundscale_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x0, FLOAT64_EPS_MODE, _mm512_maskz_roundscale_pd,
        m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x1, FLOAT64_EPS_MODE, _mm512_maskz_roundscale_pd,
        m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x2, FLOAT64_EPS_MODE, _mm512_maskz_roundscale_pd,
        m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x3, FLOAT64_EPS_MODE, _mm512_maskz_roundscale_pd,
        m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm_maskz_roundscale_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x0, FLOAT32_EPS_MODE, _mm_maskz_roundscale_ps, m128f32,
        __m128, m128f32, __m128, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x1, FLOAT32_EPS_MODE, _mm_maskz_roundscale_ps, m128f32,
        __m128, m128f32, __m128, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x2, FLOAT32_EPS_MODE, _mm_maskz_roundscale_ps, m128f32,
        __m128, m128f32, __m128, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x3, FLOAT32_EPS_MODE, _mm_maskz_roundscale_ps, m128f32,
        __m128, m128f32, __m128, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm256_maskz_roundscale_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x0, FLOAT32_EPS_MODE, _mm256_maskz_roundscale_ps,
        m256f32, __m256, m256f32, __m256, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x1, FLOAT32_EPS_MODE, _mm256_maskz_roundscale_ps,
        m256f32, __m256, m256f32, __m256, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x2, FLOAT32_EPS_MODE, _mm256_maskz_roundscale_ps,
        m256f32, __m256, m256f32, __m256, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x3, FLOAT32_EPS_MODE, _mm256_maskz_roundscale_ps,
        m256f32, __m256, m256f32, __m256, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm512_maskz_roundscale_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x0, FLOAT32_EPS_MODE, _mm512_maskz_roundscale_ps,
        m512f32, __m512, m512f32, __m512, __mmask16, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x1, FLOAT32_EPS_MODE, _mm512_maskz_roundscale_ps,
        m512f32, __m512, m512f32, __m512, __mmask16, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x2, FLOAT32_EPS_MODE, _mm512_maskz_roundscale_ps,
        m512f32, __m512, m512f32, __m512, __mmask16, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x3, FLOAT32_EPS_MODE, _mm512_maskz_roundscale_ps,
        m512f32, __m512, m512f32, __m512, __mmask16, int32_t, 0x3, 0);
}
TEST(_mm_maskz_roundscale_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x0, FLOAT64_EPS_MODE, _mm_maskz_roundscale_pd,
        m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x1, FLOAT64_EPS_MODE, _mm_maskz_roundscale_pd,
        m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x2, FLOAT64_EPS_MODE, _mm_maskz_roundscale_pd,
        m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x3, FLOAT64_EPS_MODE, _mm_maskz_roundscale_pd,
        m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm_maskz_cvt_roundps_ph, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x0, INT_MODE, _mm_maskz_cvt_roundps_ph, m128iu64,
        __m128i, m128f32, __m128, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x1, INT_MODE, _mm_maskz_cvt_roundps_ph, m128iu64,
        __m128i, m128f32, __m128, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x2, INT_MODE, _mm_maskz_cvt_roundps_ph, m128iu64,
        __m128i, m128f32, __m128, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x3, INT_MODE, _mm_maskz_cvt_roundps_ph, m128iu64,
        __m128i, m128f32, __m128, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm256_maskz_cvt_roundps_ph, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x0, INT_MODE, _mm256_maskz_cvt_roundps_ph, m128iu64,
        __m128i, m256f32, __m256, __mmask8, int32_t, 0x0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x1, INT_MODE, _mm256_maskz_cvt_roundps_ph, m128iu64,
        __m128i, m256f32, __m256, __mmask8, int32_t, 0x1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x2, INT_MODE, _mm256_maskz_cvt_roundps_ph, m128iu64,
        __m128i, m256f32, __m256, __mmask8, int32_t, 0x2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0x3, INT_MODE, _mm256_maskz_cvt_roundps_ph, m128iu64,
        __m128i, m256f32, __m256, __mmask8, int32_t, 0x3, 1);
}

TEST(_mm_reduce_sd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x0, FLOAT64_EPS_MODE, _mm_reduce_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x1, FLOAT64_EPS_MODE, _mm_reduce_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x2, FLOAT64_EPS_MODE, _mm_reduce_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x3, FLOAT64_EPS_MODE, _mm_reduce_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int32_t, 0x3, 0);
}

TEST(_mm_reduce_ss, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x0, FLOAT32_EPS_MODE, _mm_reduce_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x1, FLOAT32_EPS_MODE, _mm_reduce_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x2, FLOAT32_EPS_MODE, _mm_reduce_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x3, FLOAT32_EPS_MODE, _mm_reduce_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int32_t, 0x3, 0);
}
#ifdef __aarch64__
TEST(_mm_roundscale_sd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x0, FLOAT64_EPS_MODE, _mm_roundscale_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x1, FLOAT64_EPS_MODE, _mm_roundscale_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x2, FLOAT64_EPS_MODE, _mm_roundscale_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x3, FLOAT64_EPS_MODE, _mm_roundscale_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int32_t, 0x3, 0);
}
#else
__m128d _mm_roundscale_sd_func0(__m128d v1, __m128d v2, const int imm)
{
    return _mm_roundscale_round_sd((v1), (v2), 0x0, _MM_FROUND_CUR_DIRECTION);
}
__m128d _mm_roundscale_sd_func1(__m128d v1, __m128d v2, const int imm)
{
    return _mm_roundscale_round_sd((v1), (v2), 0x1, _MM_FROUND_CUR_DIRECTION);
}
__m128d _mm_roundscale_sd_func2(__m128d v1, __m128d v2, const int imm)
{
    return _mm_roundscale_round_sd((v1), (v2), 0x2, _MM_FROUND_CUR_DIRECTION);
}
__m128d _mm_roundscale_sd_func3(__m128d v1, __m128d v2, const int imm)
{
    return _mm_roundscale_round_sd((v1), (v2), 0x3, _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm_roundscale_sd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x0, FLOAT64_EPS_MODE, _mm_roundscale_sd,
        _mm_roundscale_sd_func0, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x1, FLOAT64_EPS_MODE, _mm_roundscale_sd,
        _mm_roundscale_sd_func1, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x2, FLOAT64_EPS_MODE, _mm_roundscale_sd,
        _mm_roundscale_sd_func2, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x3, FLOAT64_EPS_MODE, _mm_roundscale_sd,
        _mm_roundscale_sd_func3, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, 0x3, 0);
}
#endif


TEST(_mm512_maskz_cvtt_roundpd_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, INT_MODE, _mm512_maskz_cvtt_roundpd_epi32, m256iu64, __m256i,
        m512df64, __m512d, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_maskz_cvtt_roundpd_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, INT_MODE, _mm512_maskz_cvtt_roundpd_epi64, m512iu64, __m512i,
        m512df64, __m512d, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_maskz_cvtt_roundpd_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, INT_MODE, _mm512_maskz_cvtt_roundpd_epu32, m256iu64, __m256i,
        m512df64, __m512d, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_maskz_cvtt_roundpd_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, INT_MODE, _mm512_maskz_cvtt_roundpd_epu64, m512iu64, __m512i,
        m512df64, __m512d, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_maskz_cvtt_roundps_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, INT_MODE, _mm512_maskz_cvtt_roundps_epi32, m512iu64, __m512i,
        m512f32, __m512, __mmask16, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_maskz_cvtt_roundps_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, INT_MODE, _mm512_maskz_cvtt_roundps_epi64, m512iu64, __m512i,
        m256f32, __m256, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_maskz_cvtt_roundps_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, INT_MODE, _mm512_maskz_cvtt_roundps_epu32, m512iu64, __m512i,
        m512f32, __m512, __mmask16, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_maskz_cvtt_roundps_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, INT_MODE, _mm512_maskz_cvtt_roundps_epu64, m512iu64, __m512i,
        m256f32, __m256, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_maskz_cvt_roundph_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundph_ps, m512f32, __m512,
        m256iu64, __m256i, __mmask16, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_maskz_cvt_roundps_ph, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, INT_MODE, _mm512_maskz_cvt_roundps_ph, m256iu64, __m256i,
        m512f32, __m512, __mmask16, int32_t, _MM_FROUND_NO_EXC, 0);
}

TEST(_mm512_mask_roundscale_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFiveSOneITwoOutOne1_ImmSae, FLOAT64_EPS_MODE, _mm512_mask_roundscale_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm512_mask_roundscale_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFiveSOneITwoOutOne1_ImmSae, FLOAT32_EPS_MODE, _mm512_mask_roundscale_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask_reduce_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFiveSOneITwoOutOne1_ImmSae, FLOAT64_EPS_MODE, _mm512_mask_reduce_round_pd, m512df64,
        __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_reduce_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFiveSOneITwoOutOne1_ImmSae, FLOAT32_EPS_MODE, _mm512_mask_reduce_round_ps, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm_maskz_reduce_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFiveSOneITwoOutOne_ImmSae, FLOAT64_EPS_MODE, _mm_maskz_reduce_round_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
TEST(_mm_maskz_reduce_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFiveSOneITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm_maskz_reduce_round_ss, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
TEST(_mm_maskz_roundscale_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFiveSOneITwoOutOne_ImmSae, FLOAT64_EPS_MODE, _mm_maskz_roundscale_round_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
TEST(_mm_maskz_roundscale_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFiveSOneITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm_maskz_roundscale_round_ss, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_mask_reduce_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x0, FLOAT64_EPS_MODE, _mm_mask_reduce_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x1, FLOAT64_EPS_MODE, _mm_mask_reduce_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x2, FLOAT64_EPS_MODE, _mm_mask_reduce_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x3, FLOAT64_EPS_MODE, _mm_mask_reduce_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm256_mask_reduce_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x0, FLOAT64_EPS_MODE, _mm256_mask_reduce_pd, m256df64,
        __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x1, FLOAT64_EPS_MODE, _mm256_mask_reduce_pd, m256df64,
        __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x2, FLOAT64_EPS_MODE, _mm256_mask_reduce_pd, m256df64,
        __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x3, FLOAT64_EPS_MODE, _mm256_mask_reduce_pd, m256df64,
        __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm512_mask_reduce_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x0, FLOAT64_EPS_MODE, _mm512_mask_reduce_pd, m512df64,
        __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x1, FLOAT64_EPS_MODE, _mm512_mask_reduce_pd, m512df64,
        __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x2, FLOAT64_EPS_MODE, _mm512_mask_reduce_pd, m512df64,
        __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x3, FLOAT64_EPS_MODE, _mm512_mask_reduce_pd, m512df64,
        __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm_mask_reduce_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x0, FLOAT32_EPS_MODE, _mm_mask_reduce_ps, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x1, FLOAT32_EPS_MODE, _mm_mask_reduce_ps, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x2, FLOAT32_EPS_MODE, _mm_mask_reduce_ps, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x3, FLOAT32_EPS_MODE, _mm_mask_reduce_ps, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm256_mask_reduce_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x0, FLOAT32_EPS_MODE, _mm256_mask_reduce_ps, m256f32,
        __m256, m256f32, __m256, m256f32, __m256, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x1, FLOAT32_EPS_MODE, _mm256_mask_reduce_ps, m256f32,
        __m256, m256f32, __m256, m256f32, __m256, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x2, FLOAT32_EPS_MODE, _mm256_mask_reduce_ps, m256f32,
        __m256, m256f32, __m256, m256f32, __m256, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x3, FLOAT32_EPS_MODE, _mm256_mask_reduce_ps, m256f32,
        __m256, m256f32, __m256, m256f32, __m256, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm512_mask_reduce_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x0, FLOAT32_EPS_MODE, _mm512_mask_reduce_ps, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, __mmask16, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x1, FLOAT32_EPS_MODE, _mm512_mask_reduce_ps, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, __mmask16, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x2, FLOAT32_EPS_MODE, _mm512_mask_reduce_ps, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, __mmask16, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x3, FLOAT32_EPS_MODE, _mm512_mask_reduce_ps, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, __mmask16, int32_t, 0x3, 0);
}
TEST(_mm256_mask_roundscale_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x0, FLOAT64_EPS_MODE, _mm256_mask_roundscale_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x1, FLOAT64_EPS_MODE, _mm256_mask_roundscale_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x2, FLOAT64_EPS_MODE, _mm256_mask_roundscale_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x3, FLOAT64_EPS_MODE, _mm256_mask_roundscale_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm512_mask_roundscale_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x0, FLOAT64_EPS_MODE, _mm512_mask_roundscale_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x1, FLOAT64_EPS_MODE, _mm512_mask_roundscale_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x2, FLOAT64_EPS_MODE, _mm512_mask_roundscale_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x3, FLOAT64_EPS_MODE, _mm512_mask_roundscale_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm_mask_roundscale_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x0, FLOAT32_EPS_MODE, _mm_mask_roundscale_ps, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x1, FLOAT32_EPS_MODE, _mm_mask_roundscale_ps, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x2, FLOAT32_EPS_MODE, _mm_mask_roundscale_ps, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x3, FLOAT32_EPS_MODE, _mm_mask_roundscale_ps, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm256_mask_roundscale_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x0, FLOAT32_EPS_MODE, _mm256_mask_roundscale_ps, m256f32,
        __m256, m256f32, __m256, m256f32, __m256, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x1, FLOAT32_EPS_MODE, _mm256_mask_roundscale_ps, m256f32,
        __m256, m256f32, __m256, m256f32, __m256, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x2, FLOAT32_EPS_MODE, _mm256_mask_roundscale_ps, m256f32,
        __m256, m256f32, __m256, m256f32, __m256, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x3, FLOAT32_EPS_MODE, _mm256_mask_roundscale_ps, m256f32,
        __m256, m256f32, __m256, m256f32, __m256, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm512_mask_roundscale_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x0, FLOAT32_EPS_MODE, _mm512_mask_roundscale_ps, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, __mmask16, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x1, FLOAT32_EPS_MODE, _mm512_mask_roundscale_ps, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, __mmask16, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x2, FLOAT32_EPS_MODE, _mm512_mask_roundscale_ps, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, __mmask16, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x3, FLOAT32_EPS_MODE, _mm512_mask_roundscale_ps, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, __mmask16, int32_t, 0x3, 0);
}
TEST(_mm_mask_roundscale_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x0, FLOAT64_EPS_MODE, _mm_mask_roundscale_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x1, FLOAT64_EPS_MODE, _mm_mask_roundscale_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x2, FLOAT64_EPS_MODE, _mm_mask_roundscale_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x3, FLOAT64_EPS_MODE, _mm_mask_roundscale_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm_mask_cvt_roundps_ph, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x0, INT_MODE, _mm_mask_cvt_roundps_ph, m128iu64, __m128i,
        m128iu64, __m128i, m128f32, __m128, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x1, INT_MODE, _mm_mask_cvt_roundps_ph, m128iu64, __m128i,
        m128iu64, __m128i, m128f32, __m128, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x2, INT_MODE, _mm_mask_cvt_roundps_ph, m128iu64, __m128i,
        m128iu64, __m128i, m128f32, __m128, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x3, INT_MODE, _mm_mask_cvt_roundps_ph, m128iu64, __m128i,
        m128iu64, __m128i, m128f32, __m128, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm256_mask_cvt_roundps_ph, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x0, INT_MODE, _mm256_mask_cvt_roundps_ph, m128iu64,
        __m128i, m128iu64, __m128i, m256f32, __m256, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x1, INT_MODE, _mm256_mask_cvt_roundps_ph, m128iu64,
        __m128i, m128iu64, __m128i, m256f32, __m256, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x2, INT_MODE, _mm256_mask_cvt_roundps_ph, m128iu64,
        __m128i, m128iu64, __m128i, m256f32, __m256, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x3, INT_MODE, _mm256_mask_cvt_roundps_ph, m128iu64,
        __m128i, m128iu64, __m128i, m256f32, __m256, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm512_mask_cvtt_roundpd_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, INT_MODE, _mm512_mask_cvtt_roundpd_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m512df64, __m512d, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_mask_cvtt_roundpd_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, INT_MODE, _mm512_mask_cvtt_roundpd_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512df64, __m512d, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_mask_cvtt_roundpd_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, INT_MODE, _mm512_mask_cvtt_roundpd_epu32, m256iu64, __m256i,
        m256iu64, __m256i, m512df64, __m512d, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_mask_cvtt_roundpd_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, INT_MODE, _mm512_mask_cvtt_roundpd_epu64, m512iu64, __m512i,
        m512iu64, __m512i, m512df64, __m512d, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_mask_cvtt_roundps_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, INT_MODE, _mm512_mask_cvtt_roundps_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512f32, __m512, __mmask16, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_mask_cvtt_roundps_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, INT_MODE, _mm512_mask_cvtt_roundps_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m256f32, __m256, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_mask_cvtt_roundps_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, INT_MODE, _mm512_mask_cvtt_roundps_epu32, m512iu64, __m512i,
        m512iu64, __m512i, m512f32, __m512, __mmask16, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_mask_cvtt_roundps_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, INT_MODE, _mm512_mask_cvtt_roundps_epu64, m512iu64, __m512i,
        m512iu64, __m512i, m256f32, __m256, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_mask_cvt_roundph_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundph_ps, m512f32, __m512,
        m512f32, __m512, m256iu64, __m256i, __mmask16, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_mask_cvt_roundps_ph, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, INT_MODE, _mm512_mask_cvt_roundps_ph, m256iu64, __m256i,
        m256iu64, __m256i, m512f32, __m512, __mmask16, int32_t, _MM_FROUND_NO_EXC, 0);
}

#ifdef __aarch64__
TEST(_mm_maskz_roundscale_sd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0x0, FLOAT64_EPS_MODE, _mm_maskz_roundscale_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0x1, FLOAT64_EPS_MODE, _mm_maskz_roundscale_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0x2, FLOAT64_EPS_MODE, _mm_maskz_roundscale_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0x3, FLOAT64_EPS_MODE, _mm_maskz_roundscale_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x3, 0);
}
#else
__m128d _mm_maskz_roundscale_sd_func0(__mmask8 k, __m128d v1, __m128d v2, const int imm)
{
    return _mm_maskz_roundscale_round_sd((k), (v1), (v2), 0x0, _MM_FROUND_CUR_DIRECTION);
}
__m128d _mm_maskz_roundscale_sd_func1(__mmask8 k, __m128d v1, __m128d v2, const int imm)
{
    return _mm_maskz_roundscale_round_sd((k), (v1), (v2), 0x1, _MM_FROUND_CUR_DIRECTION);
}
__m128d _mm_maskz_roundscale_sd_func2(__mmask8 k, __m128d v1, __m128d v2, const int imm)
{
    return _mm_maskz_roundscale_round_sd((k), (v1), (v2), 0x2, _MM_FROUND_CUR_DIRECTION);
}
__m128d _mm_maskz_roundscale_sd_func3(__mmask8 k, __m128d v1, __m128d v2, const int imm)
{
    return _mm_maskz_roundscale_round_sd((k), (v1), (v2), 0x3, _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm_maskz_roundscale_sd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0x0, FLOAT64_EPS_MODE, _mm_maskz_roundscale_sd,
        _mm_maskz_roundscale_sd_func0, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x0,
        0);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0x1, FLOAT64_EPS_MODE, _mm_maskz_roundscale_sd,
        _mm_maskz_roundscale_sd_func1, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x1,
        0);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0x2, FLOAT64_EPS_MODE, _mm_maskz_roundscale_sd,
        _mm_maskz_roundscale_sd_func2, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x2,
        0);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0x3, FLOAT64_EPS_MODE, _mm_maskz_roundscale_sd,
        _mm_maskz_roundscale_sd_func3, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x3,
        0);
}
#endif
TEST(_mm_maskz_reduce_ss, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0x0, FLOAT32_EPS_MODE, _mm_maskz_reduce_ss, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0x1, FLOAT32_EPS_MODE, _mm_maskz_reduce_ss, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0x2, FLOAT32_EPS_MODE, _mm_maskz_reduce_ss, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0x3, FLOAT32_EPS_MODE, _mm_maskz_reduce_ss, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm_maskz_reduce_sd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0x0, FLOAT64_EPS_MODE, _mm_maskz_reduce_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0x1, FLOAT64_EPS_MODE, _mm_maskz_reduce_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0x2, FLOAT64_EPS_MODE, _mm_maskz_reduce_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0x3, FLOAT64_EPS_MODE, _mm_maskz_reduce_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x3, 0);
}

TEST(_mm256_permutex2var_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm256_permutex2var_pd, m256df64, __m256d, m256df64,
        __m256d, m256iu64, __m256i, m256df64, __m256d);
}
TEST(_mm512_permutex2var_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm512_permutex2var_pd, m512df64, __m512d, m512df64,
        __m512d, m512iu64, __m512i, m512df64, __m512d);
}
TEST(_mm_permutex2var_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm_permutex2var_ps, m128f32, __m128, m128f32, __m128,
        m128iu64, __m128i, m128f32, __m128);
}
TEST(_mm256_permutex2var_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm256_permutex2var_ps, m256f32, __m256, m256f32,
        __m256, m256iu64, __m256i, m256f32, __m256);
}
TEST(_mm512_permutex2var_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm512_permutex2var_ps, m512f32, __m512, m512f32,
        __m512, m512iu64, __m512i, m512f32, __m512);
}

TEST(_mm512_cvt_roundph_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, FLOAT32_EPS_MODE, _mm512_cvt_roundph_ps, m512f32, __m512, m256iu64,
        __m256i, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_cvt_roundps_ph, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, INT_MODE, _mm512_cvt_roundps_ph, m256iu64, __m256i, m512f32, __m512,
        int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_cvtt_roundpd_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, INT_MODE, _mm512_cvtt_roundpd_epi32, m256iu64, __m256i, m512df64,
        __m512d, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_cvtt_roundpd_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, INT_MODE, _mm512_cvtt_roundpd_epi64, m512iu64, __m512i, m512df64,
        __m512d, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_cvtt_roundpd_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, INT_MODE, _mm512_cvtt_roundpd_epu32, m256iu64, __m256i, m512df64,
        __m512d, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_cvtt_roundpd_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, INT_MODE, _mm512_cvtt_roundpd_epu64, m512iu64, __m512i, m512df64,
        __m512d, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_cvtt_roundps_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, INT_MODE, _mm512_cvtt_roundps_epi32, m512iu64, __m512i, m512f32,
        __m512, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_cvtt_roundps_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, INT_MODE, _mm512_cvtt_roundps_epi64, m512iu64, __m512i, m256f32,
        __m256, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_cvtt_roundps_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, INT_MODE, _mm512_cvtt_roundps_epu32, m512iu64, __m512i, m512f32,
        __m512, int32_t, _MM_FROUND_NO_EXC, 0);
}
TEST(_mm512_cvtt_roundps_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, INT_MODE, _mm512_cvtt_roundps_epu64, m512iu64, __m512i, m256f32,
        __m256, int32_t, _MM_FROUND_NO_EXC, 0);
}

TEST(_mm_mask_roundscale_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInSixSOneITwoOutOne_ImmSae, FLOAT64_EPS_MODE, _mm_mask_roundscale_round_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
TEST(_mm_mask_roundscale_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInSixSOneITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm_mask_roundscale_round_ss, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
TEST(_mm_mask_reduce_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInSixSOneITwoOutOne_ImmSae, FLOAT64_EPS_MODE, _mm_mask_reduce_round_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
TEST(_mm_mask_reduce_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInSixSOneITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm_mask_reduce_round_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

#ifdef __aarch64__
TEST(_mm_mask_roundscale_sd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0x0, FLOAT64_EPS_MODE, _mm_mask_roundscale_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0x1, FLOAT64_EPS_MODE, _mm_mask_roundscale_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0x2, FLOAT64_EPS_MODE, _mm_mask_roundscale_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0x3, FLOAT64_EPS_MODE, _mm_mask_roundscale_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x3, 0);
}
#else
__m128d _mm_mask_roundscale_sd_func0(__m128d v0, __mmask8 k, __m128d v1, __m128d v2, const int imm)
{
    return _mm_mask_roundscale_round_sd((v0), (k), (v1), (v2), 0x0, _MM_FROUND_CUR_DIRECTION);
}
__m128d _mm_mask_roundscale_sd_func1(__m128d v0, __mmask8 k, __m128d v1, __m128d v2, const int imm)
{
    return _mm_mask_roundscale_round_sd((v0), (k), (v1), (v2), 0x1, _MM_FROUND_CUR_DIRECTION);
}
__m128d _mm_mask_roundscale_sd_func2(__m128d v0, __mmask8 k, __m128d v1, __m128d v2, const int imm)
{
    return _mm_mask_roundscale_round_sd((v0), (k), (v1), (v2), 0x2, _MM_FROUND_CUR_DIRECTION);
}
__m128d _mm_mask_roundscale_sd_func3(__m128d v0, __mmask8 k, __m128d v1, __m128d v2, const int imm)
{
    return _mm_mask_roundscale_round_sd((v0), (k), (v1), (v2), 0x3, _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm_mask_roundscale_sd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0x0, FLOAT64_EPS_MODE, _mm_mask_roundscale_sd,
        _mm_mask_roundscale_sd_func0, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0x1, FLOAT64_EPS_MODE, _mm_mask_roundscale_sd,
        _mm_mask_roundscale_sd_func1, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0x2, FLOAT64_EPS_MODE, _mm_mask_roundscale_sd,
        _mm_mask_roundscale_sd_func2, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0x3, FLOAT64_EPS_MODE, _mm_mask_roundscale_sd,
        _mm_mask_roundscale_sd_func3, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        __mmask8, int32_t, 0x3, 0);
}
#endif
TEST(_mm_mask_reduce_ss, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0x0, FLOAT32_EPS_MODE, _mm_mask_reduce_ss, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0x1, FLOAT32_EPS_MODE, _mm_mask_reduce_ss, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0x2, FLOAT32_EPS_MODE, _mm_mask_reduce_ss, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0x3, FLOAT32_EPS_MODE, _mm_mask_reduce_ss, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, 0x3, 0);
}
TEST(_mm_mask_reduce_sd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0x0, FLOAT64_EPS_MODE, _mm_mask_reduce_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x0, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0x1, FLOAT64_EPS_MODE, _mm_mask_reduce_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x1, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0x2, FLOAT64_EPS_MODE, _mm_mask_reduce_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x2, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0x3, FLOAT64_EPS_MODE, _mm_mask_reduce_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, 0x3, 0);
}

TEST(_mm512_maskz_cvt_roundps_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne_Round, INT_MODE, _mm512_maskz_cvt_roundps_epi64, m512is64,
        __m512i, m256f32, __m256, __mmask8);
}
TEST(_mm512_maskz_cvt_roundps_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne_Round, INT_MODE, _mm512_maskz_cvt_roundps_epu64, m512iu64,
        __m512i, m256f32, __m256, __mmask8);
}

TEST(_mm512_mask_cvt_roundps_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne_Round, INT_MODE, _mm512_mask_cvt_roundps_epi64, m512is64, __m512i,
        m512is64, __m512i, m256f32, __m256, __mmask8);
}
TEST(_mm512_mask_cvt_roundps_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne_Round, INT_MODE, _mm512_mask_cvt_roundps_epu64, m512iu64, __m512i,
        m512iu64, __m512i, m256f32, __m256, __mmask8);
}


TEST(_mm_mask_cvtepi16_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_void_voidp_s_v, INT_MODE, _mm_mask_cvtepi16_storeu_epi8, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepi16_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_void_voidp_s_v, INT_MODE, _mm256_mask_cvtepi16_storeu_epi8, m256iu64, __m256i, __mmask16);
}
TEST(_mm512_mask_cvtepi16_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_void_voidp_s_v, INT_MODE, _mm512_mask_cvtepi16_storeu_epi8, m512iu64, __m512i, __mmask32);
}
TEST(_mm_mask_cvtepi32_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_void_voidp_s_v, INT_MODE, _mm_mask_cvtepi32_storeu_epi16, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepi32_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_void_voidp_s_v, INT_MODE, _mm256_mask_cvtepi32_storeu_epi16, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_mask_cvtepi32_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_void_voidp_s_v, INT_MODE, _mm512_mask_cvtepi32_storeu_epi16, m512iu64, __m512i, __mmask16);
}
TEST(_mm_mask_cvtepi32_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_void_voidp_s_v, INT_MODE, _mm_mask_cvtepi32_storeu_epi8, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepi32_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_void_voidp_s_v, INT_MODE, _mm256_mask_cvtepi32_storeu_epi8, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_mask_cvtepi32_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_void_voidp_s_v, INT_MODE, _mm512_mask_cvtepi32_storeu_epi8, m512iu64, __m512i, __mmask16);
}
TEST(_mm_mask_cvtepi64_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_void_voidp_s_v, INT_MODE, _mm_mask_cvtepi64_storeu_epi16, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepi64_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_void_voidp_s_v, INT_MODE, _mm256_mask_cvtepi64_storeu_epi16, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_mask_cvtepi64_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_void_voidp_s_v, INT_MODE, _mm512_mask_cvtepi64_storeu_epi16, m512iu64, __m512i, __mmask8);
}
TEST(_mm_mask_cvtepi64_storeu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_void_voidp_s_v, INT_MODE, _mm_mask_cvtepi64_storeu_epi32, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepi64_storeu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_void_voidp_s_v, INT_MODE, _mm256_mask_cvtepi64_storeu_epi32, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_mask_cvtepi64_storeu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_void_voidp_s_v, INT_MODE, _mm512_mask_cvtepi64_storeu_epi32, m512iu64, __m512i, __mmask8);
}
TEST(_mm_mask_cvtepi64_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_void_voidp_s_v, INT_MODE, _mm_mask_cvtepi64_storeu_epi8, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepi64_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_void_voidp_s_v, INT_MODE, _mm256_mask_cvtepi64_storeu_epi8, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_mask_cvtepi64_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_void_voidp_s_v, INT_MODE, _mm512_mask_cvtepi64_storeu_epi8, m512iu64, __m512i, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_mask_i64gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, FLOAT64_EPS_MODE, _mm512_mask_i64gather_pd, m512df64, __m512d, m512df64,
        __m512d, m512iu64, __m512i, __mmask8, unsigned __int64, void);
}
#else
__m512d _mm512_mask_i64gather_pd_func(__m512d v1_old, __mmask8 k1, __m512i index, void const * addr, int scale)
{
    __m512d res;
    if (scale == 0x1) {
        res = _mm512_mask_i64extgather_pd((v1_old), (k1), (index), (addr), _MM_UPCONV_PD_NONE, (0x1), _MM_HINT_NONE);
    } else if (scale == 0x2) {
        res = _mm512_mask_i64extgather_pd((v1_old), (k1), (index), (addr), _MM_UPCONV_PD_NONE, (0x2), _MM_HINT_NONE);
    } else if (scale == 0x4) {
        res = _mm512_mask_i64extgather_pd((v1_old), (k1), (index), (addr), _MM_UPCONV_PD_NONE, (0x4), _MM_HINT_NONE);
    } else if (scale == 0x8) {
        res = _mm512_mask_i64extgather_pd((v1_old), (k1), (index), (addr), _MM_UPCONV_PD_NONE, (0x8), _MM_HINT_NONE);
    }
    return res;
}
TEST(_mm512_mask_i64gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskGather0, FLOAT64_EPS_MODE, _mm512_mask_i64gather_pd,
        _mm512_mask_i64gather_pd_func, m512df64, __m512d, m512df64, __m512d, m512iu64, __m512i, __mmask8, unsigned __int64,
        void);
}
#endif
TEST(_mm256_mmask_i64gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, FLOAT32_EPS_MODE, _mm256_mmask_i64gather_ps, m128f32, __m128, m128f32, __m128,
        m256iu64, __m256i, __mmask8, unsigned __int64, void);
}
#ifdef __aarch64__
TEST(_mm512_mask_i64gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, FLOAT32_EPS_MODE, _mm512_mask_i64gather_ps, m256f32, __m256, m256f32, __m256,
        m512iu64, __m512i, __mmask8, unsigned __int64, void);
}
#else
__m256 _mm512_mask_i64gather_ps_func(__m256 v1_old, __mmask8 k1, __m512i index, void const * addr, int scale)
{
    __m256 res;
    if (scale == 0x1) {
        res = _mm512_castps512_ps256(
            _mm512_mask_i64gather_pslo(_mm512_castps256_ps512(v1_old), (k1), (index), (addr), 0x1));
    } else if (scale == 0x2) {
        res = _mm512_castps512_ps256(
            _mm512_mask_i64gather_pslo(_mm512_castps256_ps512(v1_old), (k1), (index), (addr), 0x2));
    } else if (scale == 0x4) {
        res = _mm512_castps512_ps256(
            _mm512_mask_i64gather_pslo(_mm512_castps256_ps512(v1_old), (k1), (index), (addr), 0x4));
    } else if (scale == 0x8) {
        res = _mm512_castps512_ps256(
            _mm512_mask_i64gather_pslo(_mm512_castps256_ps512(v1_old), (k1), (index), (addr), 0x8));
    }
    return res;
}
TEST(_mm512_mask_i64gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskGather0, FLOAT32_EPS_MODE, _mm512_mask_i64gather_ps,
        _mm512_mask_i64gather_ps_func, m256f32, __m256, m256f32, __m256, m512iu64, __m512i, __mmask8, unsigned __int64, void);
}
#endif
TEST(_mm_mmask_i64gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, FLOAT64_EPS_MODE, _mm_mmask_i64gather_pd, m128df64, __m128d, m128df64, __m128d,
        m128iu64, __m128i, __mmask8, unsigned __int64, void);
}
TEST(_mm256_mmask_i64gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, FLOAT64_EPS_MODE, _mm256_mmask_i64gather_pd, m256df64, __m256d, m256df64,
        __m256d, m256iu64, __m256i, __mmask8, unsigned __int64, void);
}
TEST(_mm_mmask_i64gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, FLOAT32_EPS_MODE, _mm_mmask_i64gather_ps, m128f32, __m128, m128f32, __m128,
        m128iu64, __m128i, __mmask8, unsigned __int64, void);
}


TEST(_mm_mask_i64gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather1, FLOAT64_EPS_MODE, _mm_mask_i64gather_pd, m128df64, __m128d, m128df64, __m128d,
        m128iu64, __m128i, m128df64, __m128d, double, double);
}
TEST(_mm_mask_i64gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather1, FLOAT32_EPS_MODE, _mm_mask_i64gather_ps, m128f32, __m128, m128f32, __m128,
        m128iu64, __m128i, m128f32, __m128, float, float);
}
TEST(_mm256_mask_i64gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather1, FLOAT32_EPS_MODE, _mm256_mask_i64gather_ps, m128f32, __m128, m128f32, __m128,
        m256iu64, __m256i, m128f32, __m128, float, float);
}
TEST(_mm256_mask_i64gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather1, FLOAT64_EPS_MODE, _mm256_mask_i64gather_pd, m256df64, __m256d, m256df64,
        __m256d, m256iu64, __m256i, m256df64, __m256d, double, double);
}
#ifdef __aarch64__
TEST(_mm512_i64gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Gather1, FLOAT64_EPS_MODE, _mm512_i64gather_pd, m512df64, __m512d, m512iu64, __m512i, double,
        void);
}
#else
__m512d _mm512_i64gather_pd_func(__m512i index, void const * addr, int scale)
{
    __m512d res;
    if (scale == 0x1) {
        res = _mm512_i64extgather_pd((index), (addr), _MM_UPCONV_PD_NONE, (0x1), _MM_HINT_NONE);
    } else if (scale == 0x2) {
        res = _mm512_i64extgather_pd((index), (addr), _MM_UPCONV_PD_NONE, (0x2), _MM_HINT_NONE);
    } else if (scale == 0x4) {
        res = _mm512_i64extgather_pd((index), (addr), _MM_UPCONV_PD_NONE, (0x4), _MM_HINT_NONE);
    } else if (scale == 0x8) {
        res = _mm512_i64extgather_pd((index), (addr), _MM_UPCONV_PD_NONE, (0x8), _MM_HINT_NONE);
    }
    return res;
}
TEST(_mm512_i64gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_Gather1, FLOAT64_EPS_MODE, _mm512_i64gather_pd, _mm512_i64gather_pd_func, m512df64,
        __m512d, m512iu64, __m512i, double, void);
}
#endif
#ifdef __aarch64__
TEST(_mm512_i64gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Gather1, FLOAT32_EPS_MODE, _mm512_i64gather_ps, m256f32, __m256, m512iu64, __m512i, float,
        void);
}
#else
__m256 _mm512_i64gather_ps_func(__m512i index, void const * addr, int scale)
{
    __m256 res;
    if (scale == 0x1) {
        res = _mm512_castps512_ps256(_mm512_i64gather_pslo((index), (addr), (0x1)));
    } else if (scale == 0x2) {
        res = _mm512_castps512_ps256(_mm512_i64gather_pslo((index), (addr), (0x2)));
    } else if (scale == 0x4) {
        res = _mm512_castps512_ps256(_mm512_i64gather_pslo((index), (addr), (0x4)));
    } else if (scale == 0x8) {
        res = _mm512_castps512_ps256(_mm512_i64gather_pslo((index), (addr), (0x8)));
    }
    return res;
}
TEST(_mm512_i64gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_Gather1, FLOAT32_EPS_MODE, _mm512_i64gather_ps, _mm512_i64gather_ps_func, m256f32,
        __m256, m512iu64, __m512i, float, void);
}
#endif

TEST(_mm_i64gather_ps, BASIC_FUNC_001)
{
        FUNC_TEST_1(AVX2KI_Func_Gather0, FLOAT32_EPS_MODE, _mm_i64gather_ps, m128f32, __m128, m128iu64, __m128i, float, float);
}
TEST(_mm256_i64gather_ps, BASIC_FUNC_001)
{
        FUNC_TEST_1(AVX2KI_Func_Gather0, FLOAT32_EPS_MODE, _mm256_i64gather_ps, m128f32, __m128, m256iu64, __m256i, float, float);
}
TEST(_mm_i64gather_pd, BASIC_FUNC_001)
{
        FUNC_TEST_1(AVX2KI_Func_Gather0, FLOAT64_EPS_MODE, _mm_i64gather_pd, m128df64, __m128d, m128iu64, __m128i, double, double);
}
TEST(_mm256_i64gather_pd, BASIC_FUNC_001)
{
        FUNC_TEST_1(AVX2KI_Func_Gather0, FLOAT64_EPS_MODE, _mm256_i64gather_pd, m256df64, __m256d, m256iu64, __m256i, double, double);
}

TEST(_mm512_mask2int, BASIC_FUNC_001)
{
        FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _mm512_mask2int, int, __mmask16);
}
TEST(_mm_tzcnt_32, BASIC_FUNC_001)
{
        FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _mm_tzcnt_32, int, unsigned int);
}
TEST(_mm_tzcnt_64, BASIC_FUNC_001)
{
        FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _mm_tzcnt_64, __int64, unsigned __int64);
}
TEST(_tzcnt_u32, BASIC_FUNC_001)
{
        FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _tzcnt_u32, unsigned int, unsigned int);
}
TEST(_tzcnt_u64, BASIC_FUNC_001)
{
        FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _tzcnt_u64, unsigned __int64, unsigned __int64);
}

TEST(_mm512_kxnor, BASIC_FUNC_001)
{
        FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _mm512_kxnor, __mmask16, __mmask16, __mmask16);
}
#ifdef __aarch64__
TEST(_mm512_maskz_cvtph_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_cvtph_ps, m512f32, __m512,
        m256is16, __m256i, __mmask16);
}
#else
__m512 _mm512_maskz_cvtph_ps_func(__mmask16 k, __m256i v1)
{
    return _mm512_maskz_cvt_roundph_ps((k), (v1), _MM_FROUND_CUR_DIRECTION);
}
TEST(_mm512_maskz_cvtph_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_cvtph_ps, _mm512_maskz_cvtph_ps_func, m512f32, __m512,
        m256is16, __m256i, __mmask16);
}
#endif