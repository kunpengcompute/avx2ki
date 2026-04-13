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

TEST(_mm512_getexp_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_getexp_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm_getexp_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_getexp_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm256_getexp_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_getexp_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm512_getexp_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_getexp_ps, m512f32, __m512, m512f32, __m512);
}

#ifdef __aarch64__
TEST(_mm512_cvtepu64_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cvtepu64_ps, m256f32, __m256, m512iu64, __m512i);
}
#else
__m256 _mm512_cvtepu64_ps_fun(__m512i a)
{
    return _mm512_cvtepu64_ps(a);
}
TEST(_mm512_cvtepu64_ps, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cvtepu64_ps, _mm512_cvtepu64_ps_fun, m256f32, __m256, m512iu64, __m512i);
}
#endif

TEST(_mm_clog_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_clog_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm256_clog_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_clog_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_cvtpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtpd_epi32, m128is32, __m128i, m256df64, __m256d);
}

TEST(_mm_cvtpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtpd_epu32, m128iu64, __m128i, m128df64, __m128d);
}

TEST(_mm256_cvtpd_epu32 , BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtpd_epu32 , m128iu64, __m128i, m256df64, __m256d);
}

#ifdef __aarch64__
TEST(_mm512_cvtpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtpd_epu32, m256iu64, __m256i, m512df64, __m512d);
}
#else
__m256i _mm512_cvtpd_epu32_fun(__m512d a)
{
    return _mm512_cvtpd_epu32(a);
}
TEST(_mm512_cvtpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtpd_epu32, _mm512_cvtpd_epu32_fun, m256iu64, __m256i, m512df64, __m512d);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cvtpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtpd_epi32, m256iu64, __m256i, m512df64, __m512d);
}
#else
__m256i _mm512_cvtpd_epi32_fun(__m512d a)
{
    return _mm512_cvtpd_epi32(a);
}
TEST(_mm512_cvtpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtpd_epi32, _mm512_cvtpd_epi32_fun, m256iu64, __m256i, m512df64, __m512d);
}
#endif

TEST(_mm_cos_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_cos_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm256_cos_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_cos_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm512_cos_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_cos_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm_cos_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_cos_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm256_cos_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_cos_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm512_cos_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cos_ps, m512f32, __m512, m512f32, __m512);
}

#ifdef __aarch64__
TEST(_mm256_ceil_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_ceil_pd, m256df64, __m256d, m256df64, __m256d);
}
#else
__m256d _mm256_ceil_pd_fun(__m256d a)
{
    return _mm256_ceil_pd(a);
}
TEST(_mm256_ceil_pd, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_ceil_pd, _mm256_ceil_pd_fun, m256df64, __m256d, m256df64, __m256d);
}
#endif

TEST(_mm512_ceil_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_ceil_pd, m512df64, __m512d, m512df64, __m512d);
}

#ifdef __aarch64__
TEST(_mm256_ceil_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_ceil_ps, m256f32, __m256, m256f32, __m256);
}
#else
__m256 _mm256_ceil_ps_fun(__m256 a)
{
    return _mm256_ceil_ps(a);
}
TEST(_mm256_ceil_ps, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_ceil_ps, _mm256_ceil_ps_fun, m256f32, __m256, m256f32, __m256);
}
#endif

TEST(_mm512_ceil_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_ceil_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm_cvtepu64_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_cvtepu64_pd, m128df64, __m128d, m128iu64, __m128i);
}

TEST(_mm256_cvtepu64_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_cvtepu64_pd, m256df64, __m256d, m256iu64, __m256i);
}

#ifdef __aarch64__
TEST(_mm512_cvtepu64_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_cvtepu64_pd, m512df64, __m512d, m512iu64, __m512i);
}
#else
__m512d _mm512_cvtepu64_pd_fun(__m512i a)
{
    return _mm512_cvtepu64_pd(a);
}
TEST(_mm512_cvtepu64_pd, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_cvtepu64_pd, _mm512_cvtepu64_pd_fun, m512df64, __m512d, m512iu64, __m512i);
}
#endif

TEST(_mm256_cvtepu8_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtepu8_epi32, m256iu64, __m256i, m128iu64, __m128i);
}

TEST(_mm512_cvtepu8_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtepu8_epi32, m512iu64, __m512i, m128iu64, __m128i);
}

TEST(_mm256_cvtepu8_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtepu8_epi64, m256iu64, __m256i, m128iu64, __m128i);
}

TEST(_mm_cvtepu64_ps , BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_cvtepu64_ps , m128f32, __m128, m128iu64, __m128i);
}

TEST(_mm256_cvtepu64_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_cvtepu64_ps, m128f32, __m128, m256iu64, __m256i);
}

TEST(_mm256_cvtepu8_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtepu8_epi16, m256iu64, __m256i, m128iu64, __m128i);
}

TEST(_mm512_cvtepu8_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtepu8_epi16, m512iu64, __m512i, m256iu64, __m256i);
}

TEST(_mm512_cvtepu32lo_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_cvtepu32lo_pd, m512df64, __m512d, m512iu64, __m512i);
}

TEST(_mm512_cvtepu8_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtepu8_epi64, m512iu64, __m512i, m128iu64, __m128i);
}

TEST(_mm_cvtpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtpd_epu64, m128iu64, __m128i, m128df64, __m128d);
}

TEST(_mm256_cvtpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtpd_epu64, m256iu64, __m256i, m256df64, __m256d);
}

#ifdef __aarch64__
TEST(_mm512_cvtpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtpd_epu64, m512iu64, __m512i, m512df64, __m512d);
}
#else
__m512i _mm512_cvtpd_epu64_fun(__m512d a)
{
    return _mm512_cvtpd_epu64(a);
}
TEST(_mm512_cvtpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtpd_epu64, _mm512_cvtpd_epu64_fun, m512iu64, __m512i, m512df64, __m512d);
}
#endif

TEST(_mm_cvtpd_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_cvtpd_ps, m128f32, __m128, m128df64, __m128d);
}

TEST(_mm256_cvtpd_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_cvtpd_ps, m128f32, __m128, m256df64, __m256d);
}

TEST(_mm_cvtpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtpd_epi64, m128iu64, __m128i, m128df64, __m128d);
}

TEST(_mm256_cvtpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtpd_epi64, m256iu64, __m256i, m256df64, __m256d);
}

#ifdef __aarch64__
TEST(_mm512_cvtpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtpd_epi64, m512iu64, __m512i, m512df64, __m512d);
}
#else
__m512i _mm512_cvtpd_epi64_fun(__m512d a)
{
    return _mm512_cvtpd_epi64(a);
}
TEST(_mm512_cvtpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtpd_epi64, _mm512_cvtpd_epi64_fun, m512iu64, __m512i, m512df64, __m512d);
}
#endif

TEST(_mm512_nearbyint_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_nearbyint_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_nearbyint_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_nearbyint_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm_cvtepi32_epi8, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtepi32_epi8, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm256_cvtepi32_epi8, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtepi32_epi8, m128iu64, __m128i, m256iu64, __m256i);
}

TEST(_mm512_cvtepi32_epi8, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtepi32_epi8, m128iu64, __m128i, m512iu64, __m512i);
}

TEST(_mm_cvtepi64_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtepi64_epi16, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm256_cvtepi64_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtepi64_epi16, m128iu64, __m128i, m256iu64, __m256i);
}

TEST(_mm512_cvtepi64_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtepi64_epi16, m128iu64, __m128i, m512iu64, __m512i);
}

TEST(_mm_cvtepi64_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtepi64_epi32, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm256_cvtepi64_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtepi64_epi32, m128iu64, __m128i, m256iu64, __m256i);
}

TEST(_mm512_cvtepi64_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtepi64_epi32, m256iu64, __m256i, m512iu64, __m512i);
}

TEST(_mm_cvtepi32_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_cvtepi32_pd, m128df64, __m128d, m128iu64, __m128i);
}

TEST(_mm_cvtepi32_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_cvtepi32_ps, m128f32, __m128, m128iu64, __m128i);
}

TEST(_mm_cvtepi64_epi8, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtepi64_epi8, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm256_cvtepi64_epi8, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtepi64_epi8, m128iu64, __m128i, m256iu64, __m256i);
}

TEST(_mm512_cvtepi64_epi8, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtepi64_epi8, m128iu64, __m128i, m512iu64, __m512i);
}

TEST(_mm_cvtepi64_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_cvtepi64_pd, m128df64, __m128d, m128iu64, __m128i);
}

TEST(_mm256_cvtepi64_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_cvtepi64_pd, m256df64, __m256d, m256iu64, __m256i);
}

#ifdef __aarch64__
TEST(_mm512_cvtepi64_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_cvtepi64_pd, m512df64, __m512d, m512iu64, __m512i);
}
#else
__m512d _mm512_cvtepi64_pd_fun(__m512i a)
{
    return _mm512_cvtepi64_pd(a);
}
TEST(_mm512_cvtepi64_pd, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_cvtepi64_pd, _mm512_cvtepi64_pd_fun, m512df64, __m512d, m512iu64, __m512i);
}
#endif

TEST(_mm512_cvtepi32lo_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_cvtepi32lo_pd, m512df64, __m512d, m512iu64, __m512i);
}

TEST(_mm_cvttpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvttpd_epi64, m128iu64, __m128i, m128df64, __m128d);
}

TEST(_mm256_cvttpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvttpd_epi64, m256iu64, __m256i, m256df64, __m256d);
}

#ifdef __aarch64__
TEST(_mm512_cvttpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvttpd_epi64, m512iu64, __m512i, m512df64, __m512d);
}
#else
__m512i _mm512_cvttpd_epi64_fun(__m512d a)
{
    return _mm512_cvttpd_epi64(a);
}
TEST(_mm512_cvttpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvttpd_epi64, _mm512_cvttpd_epi64_fun, m512iu64, __m512i, m512df64, __m512d);
}
#endif

TEST(_mm_cvttpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvttpd_epu64, m128iu64, __m128i, m128df64, __m128d);
}

TEST(_mm256_cvttpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvttpd_epu64, m256iu64, __m256i, m256df64, __m256d);
}

#ifdef __aarch64__
TEST(_mm512_cvttpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvttpd_epu64, m512iu64, __m512i, m512df64, __m512d);
}
#else
__m512i _mm512_cvttpd_epu64_fun(__m512d a)
{
    return _mm512_cvttpd_epu64(a);
}
TEST(_mm512_cvttpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvttpd_epu64, _mm512_cvttpd_epu64_fun, m512iu64, __m512i, m512df64, __m512d);
}
#endif

TEST(_mm256_cvttps_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvttps_epi32, m256iu64, __m256i, m256f32, __m256);
}

#ifdef __aarch64__
TEST(_mm512_cvttps_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvttps_epi32, m512iu64, __m512i, m512f32, __m512);
}
#else
__m512i _mm512_cvttps_epi32_fun(__m512 a)
{
    return _mm512_cvttps_epi32(a);
}
TEST(_mm512_cvttps_epi32, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvttps_epi32, _mm512_cvttps_epi32_fun, m512iu64, __m512i, m512f32, __m512);
}
#endif

TEST(_mm_cvttps_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvttps_epu32, m128iu64, __m128i, m128f32, __m128);
}

TEST(_mm256_cvttps_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvttps_epu32, m256iu64, __m256i, m256f32, __m256);
}

#ifdef __aarch64__
TEST(_mm512_cvttps_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvttps_epu32, m512iu64, __m512i, m512f32, __m512);
}
#else
__m512i _mm512_cvttps_epu32_fun(__m512 a)
{
    return _mm512_cvttps_epu32(a);
}
TEST(_mm512_cvttps_epu32, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvttps_epu32, _mm512_cvttps_epu32_fun, m512iu64, __m512i, m512f32, __m512);
}
#endif

TEST(_mm256_cvttpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvttpd_epi32, m128iu64, __m128i, m256df64, __m256d);
}

#ifdef __aarch64__
TEST(_mm512_cvttpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvttpd_epi32, m256iu64, __m256i, m512df64, __m512d);
}
#else
__m256i _mm512_cvttpd_epi32_fun(__m512d a)
{
    return _mm512_cvttpd_epi32(a);
}
TEST(_mm512_cvttpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvttpd_epi32, _mm512_cvttpd_epi32_fun, m256iu64, __m256i, m512df64, __m512d);
}
#endif

TEST(_mm_cvttpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvttpd_epu32, m128iu64, __m128i, m128df64, __m128d);
}

TEST(_mm256_cvttpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvttpd_epu32, m128iu64, __m128i, m256df64, __m256d);
}

#ifdef __aarch64__
TEST(_mm512_cvttpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvttpd_epu32, m256iu64, __m256i, m512df64, __m512d);
}
#else
__m256i _mm512_cvttpd_epu32_fun(__m512d a)
{
    return _mm512_cvttpd_epu32(a);
}
TEST(_mm512_cvttpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvttpd_epu32, _mm512_cvttpd_epu32_fun, m256iu64, __m256i, m512df64, __m512d);
}
#endif

TEST(_mm_cvttps_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvttps_epi64, m128iu64, __m128i, m128f32, __m128);
}

TEST(_mm256_cvttps_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvttps_epi64, m256iu64, __m256i, m128f32, __m128);
}

#ifdef __aarch64__
TEST(_mm512_cvttps_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvttps_epi64, m512iu64, __m512i, m256f32, __m256);
}
#else
__m512i _mm512_cvttps_epi64_fun(__m256 a)
{
    return _mm512_cvttps_epi64(a);
}
TEST(_mm512_cvttps_epi64, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvttps_epi64, _mm512_cvttps_epi64_fun, m512iu64, __m512i, m256f32, __m256);
}
#endif

TEST(_mm_cvttps_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvttps_epu64, m128iu64, __m128i, m128f32, __m128);
}

TEST(_mm256_cvttps_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvttps_epu64, m256iu64, __m256i, m128f32, __m128);
}


#ifdef __aarch64__
TEST(_mm512_cvttps_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvttps_epu64, m512iu64, __m512i, m256f32, __m256);
}
#else
__m512i _mm512_cvttps_epu64_fun(__m256 a)
{
    return _mm512_cvttps_epu64(a);
}
TEST(_mm512_cvttps_epu64, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvttps_epu64, _mm512_cvttps_epu64_fun, m512iu64, __m512i, m256f32, __m256);
}
#endif



TEST(_mm512_mask_getexp_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_getexp_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm_mask_getexp_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_getexp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
TEST(_mm256_mask_getexp_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_getexp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}
TEST(_mm512_mask_getexp_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_getexp_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
TEST(_mm256_mask_cvtpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtpd_epu32, m128iu64, __m128i, m128iu64, __m128i, m256df64, __m256d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_mask_cvtpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtpd_epu32, m256iu64, __m256i, m256iu64, __m256i, m512df64, __m512d, __mmask8);
}
#else
__m256i _mm512_mask_cvtpd_epu32_fun(__m256i src, __mmask8 k, __m512d a)
{
    return _mm512_mask_cvtpd_epu32(src, k, a);
}
TEST(_mm512_mask_cvtpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtpd_epu32, _mm512_mask_cvtpd_epu32_fun, m256iu64, __m256i, m256iu64, __m256i, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm256_mask_cvtpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtpd_epi32, m128iu64, __m128i, m128iu64, __m128i, m256df64, __m256d, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_mask_cvtpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtpd_epi32, m256iu64, __m256i, m256iu64, __m256i, m512df64, __m512d, __mmask8);
}
#else
__m256i _mm512_mask_cvtpd_epi32_fun(__m256i src, __mmask8 k, __m512d a)
{
    return _mm512_mask_cvtpd_epi32(src, k, a);
}
TEST(_mm512_mask_cvtpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtpd_epi32, _mm512_mask_cvtpd_epi32_fun, m256iu64, __m256i, m256iu64, __m256i, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm512_mask_cos_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_cos_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm512_mask_cos_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cos_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
TEST(_mm512_mask_ceil_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_ceil_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm512_mask_ceil_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_ceil_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
TEST(_mm_mask_cvtepu64_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_cvtepu64_pd, m128df64, __m128d, m128df64, __m128d, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepu64_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_cvtepu64_pd, m256df64, __m256d, m256df64, __m256d, m256iu64, __m256i, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_mask_cvtepu64_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_cvtepu64_pd, m512df64, __m512d, m512df64, __m512d, m512iu64, __m512i, __mmask8);
}
#else
__m512d _mm512_mask_cvtepu64_pd_fun(__m512d src, __mmask8 k, __m512i a)
{
    return _mm512_mask_cvtepu64_pd(src, k, a);
}
TEST(_mm512_mask_cvtepu64_pd, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_cvtepu64_pd, _mm512_mask_cvtepu64_pd_fun, m512df64, __m512d, m512df64, __m512d, m512iu64, __m512i, __mmask8);
}
#endif

TEST(_mm_mask_cvtepu8_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtepu8_epi32, m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_cvtepu8_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtepu8_epi64, m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_cvtepu64_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_cvtepu64_ps, m128f32, __m128, m128f32, __m128, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepu64_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_cvtepu64_ps, m128f32, __m128, m128f32, __m128, m256iu64, __m256i, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_mask_cvtepu64_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cvtepu64_ps, m256f32, __m256, m256f32, __m256, m512iu64, __m512i, __mmask8);
}
#else
__m256 _mm512_mask_cvtepu64_ps_fun(__m256 src, __mmask8 k, __m512i a)
{
    return _mm512_mask_cvtepu64_ps(src, k, a);
}
TEST(_mm512_mask_cvtepu64_ps, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cvtepu64_ps, _mm512_mask_cvtepu64_ps_fun, m256f32, __m256, m256f32, __m256, m512iu64, __m512i, __mmask8);
}
#endif

TEST(_mm_mask_cvtepu8_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtepu8_epi16, m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepu8_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtepu8_epi16, m256iu64, __m256i, m256iu64, __m256i, m128iu64, __m128i, __mmask16);
}
TEST(_mm512_mask_cvtepu8_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtepu8_epi16, m512iu64, __m512i, m512iu64, __m512i, m256iu64, __m256i, __mmask32);
}
TEST(_mm512_mask_cvtepu32lo_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_cvtepu32lo_pd, m512df64, __m512d, m512df64, __m512d, m512iu64, __m512i, __mmask8);
}
TEST(_mm256_mask_cvtepu8_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtepu8_epi32, m256iu64, __m256i, m256iu64, __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_mask_cvtepu8_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtepu8_epi32, m512iu64, __m512i, m512iu64, __m512i, m128iu64, __m128i, __mmask16);
}
TEST(_mm256_mask_cvtepu8_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtepu8_epi64, m256iu64, __m256i, m256iu64, __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_mask_cvtepu8_epi64 , BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtepu8_epi64 , m512iu64, __m512i, m512iu64, __m512i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_cvtpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtpd_epu64, m128iu64, __m128i, m128iu64, __m128i, m128df64, __m128d, __mmask8);
}
TEST(_mm256_mask_cvtpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtpd_epu64, m256iu64, __m256i, m256iu64, __m256i, m256df64, __m256d, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_mask_cvtpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtpd_epu64, m512iu64, __m512i, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}
#else
__m512i _mm512_mask_cvtpd_epu64_fun(__m512i src, __mmask8 k, __m512d a)
{
    return _mm512_mask_cvtpd_epu64( src, k, a);
}
TEST(_mm512_mask_cvtpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtpd_epu64, _mm512_mask_cvtpd_epu64_fun, m512iu64, __m512i, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm_mask_cvtpd_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_cvtpd_ps, m128f32, __m128, m128f32, __m128, m128df64, __m128d, __mmask8);
}
TEST(_mm256_mask_cvtpd_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_cvtpd_ps, m128f32, __m128, m128f32, __m128, m256df64, __m256d, __mmask8);
}
TEST(_mm_mask_cvtpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtpd_epi64, m128iu64, __m128i, m128iu64, __m128i, m128df64, __m128d, __mmask8);
}
TEST(_mm256_mask_cvtpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtpd_epi64, m256iu64, __m256i, m256iu64, __m256i, m256df64, __m256d, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_mask_cvtpd_epi64 , BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtpd_epi64 , m512iu64, __m512i, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}
#else
__m512i _mm512_mask_cvtpd_epi64_fun(__m512i src, __mmask8 k, __m512d a)
{
    return _mm512_mask_cvtpd_epi64 (src, k, a);
}
TEST(_mm512_mask_cvtpd_epi64 , BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtpd_epi64, _mm512_mask_cvtpd_epi64_fun, m512iu64, __m512i, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm_mask_cvtepi32_epi8, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtepi32_epi8, m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepi32_epi8, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtepi32_epi8, m128iu64, __m128i, m128iu64, __m128i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_mask_cvtepi32_epi8, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtepi32_epi8, m128iu64, __m128i, m128iu64, __m128i, m512iu64, __m512i, __mmask16);
}
TEST(_mm_mask_cvtepi64_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtepi64_epi16, m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepi64_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtepi64_epi16, m128iu64, __m128i, m128iu64, __m128i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_mask_cvtepi64_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtepi64_epi16, m128iu64, __m128i, m128iu64, __m128i, m512iu64, __m512i, __mmask8);
}
TEST(_mm_mask_cvtepi64_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtepi64_epi32, m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepi64_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtepi64_epi32, m128iu64, __m128i, m128iu64, __m128i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_mask_cvtepi64_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtepi64_epi32, m256iu64, __m256i, m256iu64, __m256i, m512iu64, __m512i, __mmask8);
}
TEST(_mm_mask_cvtepi32_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_cvtepi32_pd, m128df64, __m128d, m128df64, __m128d, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepi32_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_cvtepi32_pd, m256df64, __m256d, m256df64, __m256d, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_mask_cvtepi32_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_cvtepi32_pd, m512df64, __m512d, m512df64, __m512d, m256iu64, __m256i, __mmask8);
}
TEST(_mm_mask_cvtepi32_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_cvtepi32_ps, m128f32, __m128, m128f32, __m128, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepi32_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_cvtepi32_ps, m256f32, __m256, m256f32, __m256, m256iu64, __m256i, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_mask_cvtepi32_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cvtepi32_ps, m512f32, __m512, m512f32, __m512, m512iu64, __m512i, __mmask16);
}
#else
__m512 _mm512_mask_cvtepi32_ps_function(__m512 src, __mmask16 k, __m512i a)
{
    return _mm512_mask_cvtepi32_ps(src, k, a);
}
TEST(_mm512_mask_cvtepi32_ps, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cvtepi32_ps, _mm512_mask_cvtepi32_ps_function,
        m512f32, __m512, m512f32, __m512, m512iu64, __m512i, __mmask16);
}
#endif
TEST(_mm_mask_cvtepi64_epi8, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtepi64_epi8, m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepi64_epi8, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtepi64_epi8, m128iu64, __m128i, m128iu64, __m128i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_mask_cvtepi64_epi8, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtepi64_epi8, m128iu64, __m128i, m128iu64, __m128i, m512iu64, __m512i, __mmask8);
}
TEST(_mm_mask_cvtepi64_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_cvtepi64_pd, m128df64, __m128d, m128df64, __m128d, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtepi64_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_cvtepi64_pd, m256df64, __m256d, m256df64, __m256d, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_mask_cvtepi32lo_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_cvtepi32lo_pd, m512df64, __m512d, m512df64, __m512d, m512iu64, __m512i, __mmask8);
}
TEST(_mm_mask_cvttpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvttpd_epi64, m128iu64, __m128i, m128iu64, __m128i, m128df64, __m128d, __mmask8);
}
TEST(_mm256_mask_cvttpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvttpd_epi64, m256iu64, __m256i, m256iu64, __m256i, m256df64, __m256d, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_mask_cvttpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvttpd_epi64, m512iu64, __m512i, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}
#else
__m512i _mm512_mask_cvttpd_epi64_fun(__m512i src, __mmask8 k, __m512d a)
{
    return _mm512_mask_cvttpd_epi64(src, k, a);
}
TEST(_mm512_mask_cvttpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvttpd_epi64, _mm512_mask_cvttpd_epi64_fun, m512iu64, __m512i, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}
#endif
TEST(_mm_mask_cvttpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvttpd_epu64, m128iu64, __m128i, m128iu64, __m128i, m128df64, __m128d, __mmask8);
}
TEST(_mm256_mask_cvttpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvttpd_epu64, m256iu64, __m256i, m256iu64, __m256i, m256df64, __m256d, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_mask_cvttpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvttpd_epu64, m512iu64, __m512i, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}
#else
__m512i _mm512_mask_cvttpd_epu64_fun(__m512i src, __mmask8 k, __m512d a)
{
    return _mm512_mask_cvttpd_epu64(src, k, a);
}
TEST(_mm512_mask_cvttpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvttpd_epu64, _mm512_mask_cvttpd_epu64_fun, m512iu64, __m512i, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm_mask_cvttps_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvttps_epi32, m128iu64, __m128i, m128iu64, __m128i, m128f32, __m128, __mmask8);
}
TEST(_mm256_mask_cvttps_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvttps_epi32, m256iu64, __m256i, m256iu64, __m256i, m256f32, __m256, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_mask_cvttps_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvttps_epi32, m512iu64, __m512i, m512iu64, __m512i, m512f32, __m512, __mmask16);
}
#else
__m512i _mm512_mask_cvttps_epi32_fun(__m512i src, __mmask16 k, __m512 a)
{
    return _mm512_mask_cvttps_epi32(src, k, a);
}
TEST(_mm512_mask_cvttps_epi32, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvttps_epi32, _mm512_mask_cvttps_epi32_fun, m512iu64, __m512i, m512iu64, __m512i, m512f32, __m512, __mmask16);
}
#endif
TEST(_mm_mask_cvttps_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvttps_epu32, m128iu64, __m128i, m128iu64, __m128i, m128f32, __m128, __mmask8);
}
TEST(_mm256_mask_cvttps_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvttps_epu32, m256iu64, __m256i, m256iu64, __m256i, m256f32, __m256, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_mask_cvttps_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvttps_epu32, m512iu64, __m512i, m512iu64, __m512i, m512f32, __m512, __mmask16);
}
#else
__m512i _mm512_mask_cvttps_epu32_fun(__m512i src, __mmask16 k, __m512 a)
{
    return _mm512_mask_cvttps_epu32(src, k, a);
}
TEST(_mm512_mask_cvttps_epu32, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvttps_epu32, _mm512_mask_cvttps_epu32_fun, m512iu64, __m512i, m512iu64, __m512i, m512f32, __m512, __mmask16);
}
#endif
TEST(_mm_mask_cvttpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvttpd_epi32, m128iu64, __m128i, m128iu64, __m128i, m128df64, __m128d, __mmask8);
}
TEST(_mm256_mask_cvttpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvttpd_epi32, m128iu64, __m128i, m128iu64, __m128i, m256df64, __m256d, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_mask_cvttpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvttpd_epi32, m256iu64, __m256i, m256iu64, __m256i, m512df64, __m512d, __mmask8);
}
#else
__m256i _mm512_mask_cvttpd_epi32_fun(__m256i src, __mmask8 k, __m512d a)
{
    return _mm512_mask_cvttpd_epi32(src, k, a);
}
TEST(_mm512_mask_cvttpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvttpd_epi32, _mm512_mask_cvttpd_epi32_fun, m256iu64, __m256i, m256iu64, __m256i, m512df64, __m512d, __mmask8);
}
#endif
TEST(_mm_mask_cvttpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvttpd_epu32, m128iu64, __m128i, m128iu64, __m128i, m128df64, __m128d, __mmask8);
}
TEST(_mm256_mask_cvttpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvttpd_epu32, m128iu64, __m128i, m128iu64, __m128i, m256df64, __m256d, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_mask_cvttpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvttpd_epu32, m256iu64, __m256i, m256iu64, __m256i, m512df64, __m512d, __mmask8);
}
#else
__m256i _mm512_mask_cvttpd_epu32_fun(__m256i src, __mmask8 k, __m512d a)
{
    return _mm512_mask_cvttpd_epu32(src, k, a);
}
TEST(_mm512_mask_cvttpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvttpd_epu32, _mm512_mask_cvttpd_epu32_fun, m256iu64, __m256i, m256iu64, __m256i, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm_mask_cvttps_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvttps_epi64, m128iu64, __m128i, m128iu64, __m128i, m128f32, __m128, __mmask8);
}
TEST(_mm256_mask_cvttps_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvttps_epi64, m256iu64, __m256i, m256iu64, __m256i, m128f32, __m128, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_mask_cvttps_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvttps_epi64, m512iu64, __m512i, m512iu64, __m512i, m256f32, __m256, __mmask8);
}
#else
__m512i _mm512_mask_cvttps_epi64_fun(__m512i src, __mmask8 k, __m256 a)
{
    return _mm512_mask_cvttps_epi64(src, k, a);
}
TEST(_mm512_mask_cvttps_epi64, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvttps_epi64, _mm512_mask_cvttps_epi64_fun, m512iu64, __m512i, m512iu64, __m512i, m256f32, __m256, __mmask8);
}
#endif
TEST(_mm_mask_cvttps_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvttps_epu64, m128iu64, __m128i, m128iu64, __m128i, m128f32, __m128, __mmask8);
}
TEST(_mm256_mask_cvttps_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvttps_epu64, m256iu64, __m256i, m256iu64, __m256i, m128f32, __m128, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_mask_cvttps_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvttps_epu64, m512iu64, __m512i, m512iu64, __m512i, m256f32, __m256, __mmask8);
}
#else
__m512i _mm512_mask_cvttps_epu64_fun(__m512i src, __mmask8 k, __m256 a)
{
    return _mm512_mask_cvttps_epu64(src, k, a);
}
TEST(_mm512_mask_cvttps_epu64, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvttps_epu64, _mm512_mask_cvttps_epu64_fun, m512iu64, __m512i, m512iu64, __m512i, m256f32, __m256, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_maskz_getexp_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_getexp_pd, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_maskz_getexp_pdV_fun(__mmask8 k, __m512d a)
{
    return _mm512_maskz_getexp_pd(k, a);
}
TEST(_mm512_maskz_getexp_pd, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_getexp_pd, _mm512_maskz_getexp_pdV_fun, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm_maskz_getexp_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_getexp_ps, m128f32, __m128, m128f32, __m128, __mmask8);
}
TEST(_mm256_maskz_getexp_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_getexp_ps, m256f32, __m256, m256f32, __m256, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_getexp_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_getexp_ps, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_maskz_getexp_ps_fun(__mmask16 k, __m512 a)
{
    return _mm512_maskz_getexp_ps(k, a);
}
TEST(_mm512_maskz_getexp_ps, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_getexp_ps, _mm512_maskz_getexp_ps_fun, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

TEST(_mm_maskz_cvtpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtpd_epi32, m128iu64, __m128i, m128df64, __m128d, __mmask8);
}
TEST(_mm_maskz_cvtpd_epu32 , BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtpd_epu32 , m128iu64, __m128i, m128df64, __m128d, __mmask8);
}
TEST(_mm256_maskz_cvtpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtpd_epu32, m128iu64, __m128i, m256df64, __m256d, __mmask8);
}
TEST(_mm256_maskz_cvtpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtpd_epi32, m128iu64, __m128i, m256df64, __m256d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_maskz_cvtpd_epi32 , BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtpd_epi32 , m256iu64, __m256i, m512df64, __m512d, __mmask8);
}
#else
__m256i _mm512_maskz_cvtpd_epi32_fun (__mmask8 k, __m512d a)
{
    return _mm512_maskz_cvtpd_epi32 (k, a);
}
TEST(_mm512_maskz_cvtpd_epi32 , BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtpd_epi32 , _mm512_maskz_cvtpd_epi32_fun,
        m256iu64, __m256i, m512df64, __m512d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_maskz_cvtpd_epu32 , BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtpd_epu32 , m256iu64, __m256i, m512df64, __m512d, __mmask8);
}
#else
__m256i _mm512_maskz_cvtpd_epu32_fun (__mmask8 k, __m512d a)
{
    return _mm512_maskz_cvtpd_epu32 (k, a);
}
TEST(_mm512_maskz_cvtpd_epu32 , BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtpd_epu32 , _mm512_maskz_cvtpd_epu32_fun,
        m256iu64, __m256i, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm256_maskz_cvtepu64_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_cvtepu64_pd, m256df64, __m256d, m256iu64, __m256i, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_cvtepu32_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_cvtepu32_ps, m512f32, __m512, m512iu64, __m512i, __mmask16);
}
#else
__m512 _mm512_maskz_cvtepu32_ps_fun(__mmask16 k, __m512i a)
{
    return _mm512_maskz_cvtepu32_ps(k, a);
}
TEST(_mm512_maskz_cvtepu32_ps, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_cvtepu32_ps, _mm512_maskz_cvtepu32_ps_fun,
        m512f32, __m512, m512iu64, __m512i, __mmask16);
}
#endif
#ifdef __aarch64__
TEST(_mm512_maskz_cvtepu64_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_cvtepu64_pd, m512df64, __m512d, m512iu64, __m512i, __mmask8);
}
#else
__m512d _mm512_maskz_cvtepu64_pd_fun(__mmask8 k, __m512i a)
{
    return _mm512_maskz_cvtepu64_pd(k, a);
}
TEST(_mm512_maskz_cvtepu64_pd, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_cvtepu64_pd, _mm512_maskz_cvtepu64_pd_fun, m512df64, __m512d, m512iu64, __m512i, __mmask8);
}
#endif
TEST(_mm_maskz_cvtepu8_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtepu8_epi32, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_maskz_cvtepu8_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtepu8_epi64, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_maskz_cvtepu64_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_cvtepu64_ps, m128f32, __m128, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_cvtepu64_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_cvtepu64_ps, m128f32, __m128, m256iu64, __m256i, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_cvtepu64_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_cvtepu64_ps, m256f32, __m256, m512iu64, __m512i, __mmask8);
}
#else
__m256 _mm512_maskz_cvtepu64_ps_fun(__mmask8 k, __m512i a)
{
    return _mm512_maskz_cvtepu64_ps(k, a);
}
TEST(_mm512_maskz_cvtepu64_ps, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_cvtepu64_ps, _mm512_maskz_cvtepu64_ps_fun, m256f32, __m256, m512iu64, __m512i, __mmask8);
}
#endif

TEST(_mm_maskz_cvtepu8_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtepu8_epi16, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_cvtepu8_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtepu8_epi16, m256iu64, __m256i, m128iu64, __m128i, __mmask16);
}
TEST(_mm512_maskz_cvtepu8_epi16 , BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtepu8_epi16 , m512iu64, __m512i, m256iu64, __m256i, __mmask32);
}
TEST(_mm256_maskz_cvtepu8_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtepu8_epi32, m256iu64, __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_maskz_cvtepu8_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtepu8_epi32, m512iu64, __m512i, m128iu64, __m128i, __mmask16);
}
TEST(_mm256_maskz_cvtepu8_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtepu8_epi64, m256iu64, __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_maskz_cvtepu8_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtepu8_epi64, m512iu64, __m512i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_maskz_cvtpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtpd_epu64, m128iu64, __m128i, m128df64, __m128d, __mmask8);
}
TEST(_mm256_maskz_cvtpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtpd_epu64, m256iu64, __m256i, m256df64, __m256d, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_cvtpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtpd_epu64, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}
#else
__m512i _mm512_maskz_cvtpd_epu64_fun(__mmask8 k, __m512d a)
{
    return _mm512_maskz_cvtpd_epu64(k, a);
}
TEST(_mm512_maskz_cvtpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtpd_epu64, _mm512_maskz_cvtpd_epu64_fun, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm_maskz_cvtpd_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_cvtpd_ps, m128f32, __m128, m128df64, __m128d, __mmask8);
}
TEST(_mm_maskz_cvtpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtpd_epi64, m128iu64, __m128i, m128df64, __m128d, __mmask8);
}
TEST(_mm256_maskz_cvtpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtpd_epi64, m256iu64, __m256i, m256df64, __m256d, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_cvtpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtpd_epi64, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}
#else
__m512i _mm512_maskz_cvtpd_epi64_fun(__mmask8 k, __m512d a)
{
    return _mm512_maskz_cvtpd_epi64(k, a);
}
TEST(_mm512_maskz_cvtpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtpd_epi64, _mm512_maskz_cvtpd_epi64_fun, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm_maskz_cvtepi32_epi8, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtepi32_epi8, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_cvtepi32_epi8, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtepi32_epi8, m128iu64, __m128i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_maskz_cvtepi32_epi8, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtepi32_epi8, m128iu64, __m128i, m512iu64, __m512i, __mmask16);
}
TEST(_mm_maskz_cvtepi64_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtepi64_epi16, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_cvtepi64_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtepi64_epi16, m128iu64, __m128i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_maskz_cvtepi64_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtepi64_epi16, m128iu64, __m128i, m512iu64, __m512i, __mmask8);
}
TEST(_mm_maskz_cvtepi64_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtepi64_epi32, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_cvtepi64_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtepi64_epi32, m128iu64, __m128i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_maskz_cvtepi64_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtepi64_epi32, m256iu64, __m256i, m512iu64, __m512i, __mmask8);
}
TEST(_mm_maskz_cvtepi32_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_cvtepi32_pd, m128df64, __m128d, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_cvtepi32_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_cvtepi32_pd, m256df64, __m256d, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_maskz_cvtepi32_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_cvtepi32_pd, m512df64, __m512d, m256iu64, __m256i, __mmask8);
}
TEST(_mm_maskz_cvtepi32_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_cvtepi32_ps, m128f32, __m128, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_cvtepi32_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_cvtepi32_ps, m256f32, __m256, m256iu64, __m256i, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_cvtepi32_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_cvtepi32_ps, m512f32, __m512, m512iu64, __m512i, __mmask16);
}
#else
__m512 _mm512_maskz_cvtepi32_ps_fun(__mmask16 k, __m512i a)
{
    return _mm512_maskz_cvtepi32_ps(k, a);
}
TEST(_mm512_maskz_cvtepi32_ps, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_cvtepi32_ps, _mm512_maskz_cvtepi32_ps_fun, m512f32, __m512, m512iu64, __m512i, __mmask16);
}
#endif

TEST(_mm_maskz_cvtepi64_epi8, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtepi64_epi8, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_cvtepi64_epi8, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtepi64_epi8, m128iu64, __m128i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_maskz_cvtepi64_epi8, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtepi64_epi8, m128iu64, __m128i, m512iu64, __m512i, __mmask8);
}
TEST(_mm_maskz_cvtepi64_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_cvtepi64_pd, m128df64, __m128d, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_cvtepi64_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_cvtepi64_pd, m256df64, __m256d, m256iu64, __m256i, __mmask8);
}
TEST(_mm_maskz_cvttpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvttpd_epi64, m128iu64, __m128i, m128df64, __m128d, __mmask8);
}
TEST(_mm256_maskz_cvttpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvttpd_epi64, m256iu64, __m256i, m256df64, __m256d, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_cvttpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvttpd_epi64, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}
#else
__m512i _mm512_maskz_cvttpd_epi64_fun(__mmask8 k, __m512d a)
{
    return _mm512_maskz_cvttpd_epi64(k, a);
}
TEST(_mm512_maskz_cvttpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvttpd_epi64, _mm512_maskz_cvttpd_epi64_fun, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm_maskz_cvttpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvttpd_epu64, m128iu64, __m128i, m128df64, __m128d, __mmask8);
}
TEST(_mm256_maskz_cvttpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvttpd_epu64, m256iu64, __m256i, m256df64, __m256d, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_cvttpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvttpd_epu64, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}
#else
__m512i _mm512_maskz_cvttpd_epu64_function(__mmask8 k, __m512d a)
{
    return _mm512_maskz_cvttpd_epu64(k, a);
}

TEST(_mm512_maskz_cvttpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvttpd_epu64, _mm512_maskz_cvttpd_epu64_function,
        m512iu64, __m512i, m512df64, __m512d, __mmask8);
}
#endif
TEST(_mm_maskz_cvttps_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvttps_epi32, m128iu64, __m128i, m128f32, __m128, __mmask8);
}
TEST(_mm256_maskz_cvttps_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvttps_epi32, m256iu64, __m256i, m256f32, __m256, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_cvttps_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvttps_epi32, m512iu64, __m512i, m512f32, __m512, __mmask16);
}
#else
__m512i _mm512_maskz_cvttps_epi32_function(__mmask16 k, __m512 a)
{
    return _mm512_maskz_cvttps_epi32(k, a);
}

TEST(_mm512_maskz_cvttps_epi32, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvttps_epi32, _mm512_maskz_cvttps_epi32_function,
        m512iu64, __m512i, m512f32, __m512, __mmask16);
}
#endif
TEST(_mm_maskz_cvttps_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvttps_epu32, m128iu64, __m128i, m128f32, __m128, __mmask8);
}
TEST(_mm256_maskz_cvttps_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvttps_epu32, m256iu64, __m256i, m256f32, __m256, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_cvttps_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvttps_epu32, m512iu64, __m512i, m512f32, __m512, __mmask16);
}
#else
__m512i _mm512_maskz_cvttps_epu32_function(__mmask16 k, __m512 a)
{
    return _mm512_maskz_cvttps_epu32(k, a);
}

TEST(_mm512_maskz_cvttps_epu32, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvttps_epu32, _mm512_maskz_cvttps_epu32_function,
        m512iu64, __m512i, m512f32, __m512, __mmask16);
}
#endif
TEST(_mm_maskz_cvttpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvttpd_epi32, m128iu64, __m128i, m128df64, __m128d, __mmask8);
}
TEST(_mm256_maskz_cvttpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvttpd_epi32, m128iu64, __m128i, m256df64, __m256d, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_cvttpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvttpd_epi32, m256iu64, __m256i, m512df64, __m512d, __mmask8);
}
#else
__m256i _mm512_maskz_cvttpd_epi32_function(__mmask8 k, __m512d a)
{
    return _mm512_maskz_cvttpd_epi32(k, a);
}

TEST(_mm512_maskz_cvttpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvttpd_epi32, _mm512_maskz_cvttpd_epi32_function,
        m256iu64, __m256i, m512df64, __m512d, __mmask8);
}
#endif
TEST(_mm_maskz_cvttpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvttpd_epu32, m128iu64, __m128i, m128df64, __m128d, __mmask8);
}
TEST(_mm256_maskz_cvttpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvttpd_epu32, m128iu64, __m128i, m256df64, __m256d, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_cvttpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvttpd_epu32, m256iu64, __m256i, m512df64, __m512d, __mmask8);
}
#else
__m256i _mm512_maskz_cvttpd_epu32_function(__mmask8 k, __m512d a)
{
    return _mm512_maskz_cvttpd_epu32(k, a);
}

TEST(_mm512_maskz_cvttpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvttpd_epu32, _mm512_maskz_cvttpd_epu32_function,
        m256iu64, __m256i, m512df64, __m512d, __mmask8);
}
#endif
TEST(_mm_maskz_cvttps_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvttps_epi64, m128iu64, __m128i, m128f32, __m128, __mmask8);
}
TEST(_mm256_maskz_cvttps_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvttps_epi64, m256iu64, __m256i, m128f32, __m128, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_cvttps_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvttps_epi64, m512iu64, __m512i, m256f32, __m256, __mmask8);
}
#else
__m512i _mm512_maskz_cvttps_epi64_function(__mmask8 k, __m256 a)
{
    return _mm512_maskz_cvttps_epi64(k, a);
}

TEST(_mm512_maskz_cvttps_epi64, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvttps_epi64, _mm512_maskz_cvttps_epi64_function,
        m512iu64, __m512i, m256f32, __m256, __mmask8);
}
#endif
TEST(_mm_maskz_cvttps_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvttps_epu64, m128iu64, __m128i, m128f32, __m128, __mmask8);
}
TEST(_mm256_maskz_cvttps_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvttps_epu64, m256iu64, __m256i, m128f32, __m128, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_cvttps_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvttps_epu64, m512iu64, __m512i, m256f32, __m256, __mmask8);
}
#else
__m512i _mm512_maskz_cvttps_epu64_function(__mmask8 k, __m256 a)
{
    return _mm512_maskz_cvttps_epu64(k, a);
}

TEST(_mm512_maskz_cvttps_epu64, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvttps_epu64, _mm512_maskz_cvttps_epu64_function,
        m512iu64, __m512i, m256f32, __m256, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_getexp_sd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_getexp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}
#else
__m128d _mm_getexp_sd_function(__m128d a, __m128d b)
{
    return _mm_getexp_sd(a, b);
}

TEST(_mm_getexp_sd, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_getexp_sd, _mm_getexp_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}
#endif

#ifdef __aarch64__
TEST(_mm_getexp_ss, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_getexp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}
#else
__m128 _mm_getexp_ss_function(__m128 a, __m128 b)
{
    return _mm_getexp_ss(a, b);
}

TEST(_mm_getexp_ss, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_getexp_ss, _mm_getexp_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}
#endif
TEST(_mm256_maddubs_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_maddubs_epi16, m256iu64, __m256i, m256iu64, __m256i, m256iu64, __m256i);
}

TEST(_mm512_maddubs_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_maddubs_epi16, m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i);
}

TEST(_mm256_max_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_max_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm512_max_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_max_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm256_max_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_max_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm512_max_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_max_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm256_min_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_min_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm512_min_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_min_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm256_min_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_min_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm512_min_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_min_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm_irem_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_irem_epi32, m128iu64, __m128i, m128iu32, __m128i, m128iu32, __m128i);
}

TEST(_mm256_irem_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_irem_epi32, m256iu64, __m256i, m256iu32, __m256i, m256iu32, __m256i);
}

TEST(_mm_hsub_pi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_hsub_pi16, m64f32, __m64, m64f32, __m64, m64f32, __m64);
}

TEST(_mm_hsub_pi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_hsub_pi32, m64f32, __m64, m64f32, __m64, m64f32, __m64);
}

TEST(_mm_or_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_or_epi64, m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm256_or_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_or_epi64, m256iu64, __m256i, m256iu64, __m256i, m256iu64, __m256i);
}

#ifdef __aarch64__
TEST(_mm_mask_getexp_sd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_getexp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_mask_getexp_sd_function(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    return _mm_mask_getexp_sd(src, k, a, b);
}

TEST(_mm_mask_getexp_sd, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_getexp_sd, _mm_mask_getexp_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif
#ifdef __aarch64__
TEST(_mm_mask_getexp_ss, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_getexp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_mask_getexp_ss_function(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    return _mm_mask_getexp_ss(src, k, a, b);
}

TEST(_mm_mask_getexp_ss, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_getexp_ss, _mm_mask_getexp_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif
TEST(_mm_mask_maddubs_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_maddubs_epi16, m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_maddubs_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_maddubs_epi16, m256iu64, __m256i, m256iu64, __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask16);
}
TEST(_mm512_mask_maddubs_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_maddubs_epi16, m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask32);
}
TEST(_mm_mask_max_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_max_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
TEST(_mm256_mask_max_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_max_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}
TEST(_mm512_mask_max_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_max_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm_mask_max_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_max_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
TEST(_mm256_mask_max_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_max_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}
TEST(_mm512_mask_max_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_max_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#ifdef __aarch64__
TEST(_mm_mask_max_sd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_max_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_mask_max_sd_function(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    return _mm_mask_max_sd(src, k, a, b);
}

TEST(_mm_mask_max_sd, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_max_sd, _mm_mask_max_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif
#ifdef __aarch64__
TEST(_mm_mask_max_ss, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_max_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_mask_max_ss_function(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    return _mm_mask_max_ss(src, k, a, b);
}

TEST(_mm_mask_max_ss, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_max_ss, _mm_mask_max_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif
TEST(_mm_mask_min_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_min_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
TEST(_mm256_mask_min_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_min_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}
TEST(_mm512_mask_min_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_min_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm_mask_min_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_min_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
TEST(_mm256_mask_min_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_min_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}
TEST(_mm512_mask_min_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_min_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#ifdef __aarch64__
TEST(_mm_mask_min_sd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_min_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_mask_min_sd_function(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    return _mm_mask_min_sd(src, k, a, b);
}

TEST(_mm_mask_min_sd, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_min_sd, _mm_mask_min_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif
#ifdef __aarch64__
TEST(_mm_mask_min_ss, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_min_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_mask_min_ss_function(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    return _mm_mask_min_ss(src, k, a, b);
}

TEST(_mm_mask_min_ss, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_min_ss, _mm_mask_min_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif
TEST(_mm256_mask_or_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_or_epi64, m256iu64, __m256i, m256iu64, __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_mask_or_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_or_epi64, m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}
TEST(_mm_mask_or_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_or_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
TEST(_mm256_mask_or_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_or_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}
#ifdef __aarch64__
TEST(_mm_maskz_getexp_sd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_getexp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_maskz_getexp_sd_function(__mmask8 k, __m128d a, __m128d b)
{
    return _mm_maskz_getexp_sd(k, a, b);
}

TEST(_mm_maskz_getexp_sd, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_getexp_sd, _mm_maskz_getexp_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif
#ifdef __aarch64__
TEST(_mm_maskz_getexp_ss, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_getexp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_maskz_getexp_ss_function(__mmask8 k, __m128 a, __m128 b)
{
    return _mm_maskz_getexp_ss(k, a, b);
}

TEST(_mm_maskz_getexp_ss, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_getexp_ss, _mm_maskz_getexp_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif
TEST(_mm_maskz_maddubs_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_maddubs_epi16, m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_maddubs_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_maddubs_epi16, m256iu64, __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask16);
}
TEST(_mm512_maskz_maddubs_epi16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_maddubs_epi16, m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask32);
}
TEST(_mm_maskz_max_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_max_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
TEST(_mm256_maskz_max_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_max_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_max_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_max_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_maskz_max_pd_function(__mmask8 k, __m512d a, __m512d b)
{
    return _mm512_maskz_max_pd(k, a, b);
}

TEST(_mm512_maskz_max_pd, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_max_pd, _mm512_maskz_max_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif
TEST(_mm_maskz_max_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_max_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
TEST(_mm256_maskz_max_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_max_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_max_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_max_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_maskz_max_ps_function(__mmask16 k, __m512 a, __m512 b)
{
    return _mm512_maskz_max_ps(k, a, b);
}

TEST(_mm512_maskz_max_ps, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_max_ps, _mm512_maskz_max_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_max_sd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_max_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_maskz_max_sd_function(__mmask8 k, __m128d a, __m128d b)
{
    return _mm_maskz_max_sd( k, a, b);
}

TEST(_mm_maskz_max_sd, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_max_sd, _mm_maskz_max_sd_function, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_max_ss, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_max_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_maskz_max_ss_function(__mmask8 k, __m128 a, __m128 b)
{
    return _mm_maskz_max_ss(k, a, b);
}

TEST(_mm_maskz_max_ss, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_max_ss, _mm_maskz_max_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif
TEST(_mm_maskz_min_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_min_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
TEST(_mm256_maskz_min_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_min_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_min_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_min_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_maskz_min_pd_function(__mmask8 k, __m512d a, __m512d b)
{
    return _mm512_maskz_min_pd(k, a, b);
}

TEST(_mm512_maskz_min_pd, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_min_pd, _mm512_maskz_min_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif
TEST(_mm_maskz_min_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_min_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
TEST(_mm256_maskz_min_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_min_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}
#ifdef __aarch64__
TEST(_mm512_maskz_min_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_min_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_maskz_min_ps_function(__mmask16 k, __m512 a, __m512 b)
{
    return _mm512_maskz_min_ps(k, a, b);
}

TEST(_mm512_maskz_min_ps, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_min_ps, _mm512_maskz_min_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif
#ifdef __aarch64__
TEST(_mm_maskz_min_sd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_min_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_maskz_min_sd_function(__mmask8 k, __m128d a, __m128d b)
{
    return _mm_maskz_min_sd(k, a, b);
}

TEST(_mm_maskz_min_sd, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_min_sd, _mm_maskz_min_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif
#ifdef __aarch64__
TEST(_mm_maskz_min_ss, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_min_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_maskz_min_ss_function(__mmask8 k, __m128 a, __m128 b)
{
    return _mm_maskz_min_ss(k, a, b);
}

TEST(_mm_maskz_min_ss, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_min_ss, _mm_maskz_min_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif
TEST(_mm256_maskz_or_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_or_epi64, m256iu64, __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_maskz_or_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_or_epi64, m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}
TEST(_mm_maskz_or_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_or_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
TEST(_mm256_maskz_or_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_or_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_cmpord_ps_mask, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpord_ps_mask, __mmask16, m512f32, __m512, m512f32, __m512);
}
#else
__mmask16 _mm512_cmpord_ps_mask_fun(__m512 a, __m512 b)
{
	return _mm512_cmpord_ps_mask(a, b);
}
TEST(_mm512_cmpord_ps_mask, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpord_ps_mask, _mm512_cmpord_ps_mask_fun, __mmask16, m512f32, __m512, m512f32, __m512);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpunord_ps_mask, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpunord_ps_mask, __mmask16, m512f32, __m512, m512f32, __m512);
}
#else
__mmask16 _mm512_cmpunord_ps_mask_fun(__m512 a, __m512 b)
{
	return _mm512_cmpunord_ps_mask(a, b);
}
TEST(_mm512_cmpunord_ps_mask, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpunord_ps_mask, _mm512_cmpunord_ps_mask_fun, __mmask16, m512f32, __m512, m512f32, __m512);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpunord_ps_mask , BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpunord_ps_mask , __mmask16, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__mmask16 _mm512_mask_cmpunord_ps_mask_fun(__mmask16 k1, __m512 a, __m512 b)
{
	return _mm512_mask_cmpunord_ps_mask (k1, a, b);
}
TEST(_mm512_mask_cmpunord_ps_mask , BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpunord_ps_mask , _mm512_mask_cmpunord_ps_mask_fun, __mmask16, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpord_ps_mask, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpord_ps_mask, __mmask16, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__mmask16 _mm512_mask_cmpord_ps_mask_fun(__mmask16 k1, __m512 a, __m512 b)
{
	return _mm512_mask_cmpord_ps_mask(k1, a, b);
}
TEST(_mm512_mask_cmpord_ps_mask, BASIC_FUN_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpord_ps_mask, _mm512_mask_cmpord_ps_mask_fun, __mmask16, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

TEST(_mm_mask_cvtpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtpd_epi32, m128iu64, __m128i, m128iu64, __m128i, m128df64, __m128d, __mmask8);
}
TEST(_mm_mask_cvtpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtpd_epu32, m128iu64, __m128i, m128iu64, __m128i, m128df64, __m128d, __mmask8);
}
TEST(_mm_maskz_cvtepu64_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_cvtepu64_pd, m128df64, __m128d, m128iu64, __m128i, __mmask8);
}

TEST(_mm512_getexp_round_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, FLOAT64_EPS_MODE, _mm512_getexp_round_pd, m512df64, __m512d, m512df64, __m512d, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_getexp_round_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, FLOAT32_EPS_MODE, _mm512_getexp_round_ps, m512f32, __m512, m512f32, __m512, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_cvt_roundps_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, FLOAT64_EPS_MODE, _mm512_cvt_roundps_pd, m512df64, __m512d, m256f32, __m256, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_cvtt_roundsd_i32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, INT_MODE, _mm_cvtt_roundsd_i32, int, m128df64, __m128d, int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundsd_i64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, INT_MODE, _mm_cvtt_roundsd_i64, __int64, m128df64, __m128d, int, _MM_FROUND_NO_EXC);
}

#ifdef __aarch64__
TEST(_mm_cvtt_roundsd_si32, BASIC_FUN_R001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, INT_MODE, _mm_cvtt_roundsd_si32,
        int, m128df64, __m128d, int, _MM_FROUND_NO_EXC);
}
#else
int _mm_cvtt_roundsd_si32_function(__m128d a, int sae)
{
    return _mm_cvtt_roundsd_si32(a, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundsd_si32, BASIC_FUN_R001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, INT_MODE, _mm_cvtt_roundsd_si32, _mm_cvtt_roundsd_si32_function,
        int, m128df64, __m128d, int, _MM_FROUND_NO_EXC);
}
#endif

#ifdef __aarch64__
TEST(_mm_cvtt_roundsd_si64, BASIC_FUN_R001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, INT_MODE, _mm_cvtt_roundsd_si64,
        __int64, m128df64, __m128d, int, _MM_FROUND_NO_EXC);
}
#else
__int64 _mm_cvtt_roundsd_si64_function(__m128d a, int sae)
{
    return _mm_cvtt_roundsd_si64(a, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundsd_si64, BASIC_FUN_R001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, INT_MODE, _mm_cvtt_roundsd_si64, _mm_cvtt_roundsd_si64_function,
        __int64, m128df64, __m128d, int, _MM_FROUND_NO_EXC);
}
#endif

TEST(_mm_cvtt_roundsd_u32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, INT_MODE, _mm_cvtt_roundsd_u32, unsigned int, m128df64, __m128d, int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundsd_u64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, INT_MODE, _mm_cvtt_roundsd_u64, unsigned __int64, m128df64, __m128d, int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundss_i32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, INT_MODE, _mm_cvtt_roundss_i32, int, m128f32, __m128, int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundss_i64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, INT_MODE, _mm_cvtt_roundss_i64, __int64, m128f32, __m128, int, _MM_FROUND_NO_EXC);
}

#ifdef __aarch64__
TEST(_mm_cvtt_roundss_si32, BASIC_FUN_R001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, INT_MODE, _mm_cvtt_roundss_si32,
        int, m128f32, __m128, int, _MM_FROUND_NO_EXC);
}
#else
int _mm_cvtt_roundss_si32_function(__m128 a, int sae)
{
    return _mm_cvtt_roundss_si32(a, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundss_si32, BASIC_FUN_R001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, INT_MODE, _mm_cvtt_roundss_si32, _mm_cvtt_roundss_si32_function,
        int, m128f32, __m128, int, _MM_FROUND_NO_EXC);
}
#endif

#ifdef __aarch64__
TEST(_mm_cvtt_roundss_si64, BASIC_FUN_R001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, INT_MODE, _mm_cvtt_roundss_si64,
        __int64, m128f32, __m128, int, _MM_FROUND_NO_EXC);
}
#else
__int64 _mm_cvtt_roundss_si64_function(__m128 a, int sae)
{
    return _mm_cvtt_roundss_si64(a, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundss_si64, BASIC_FUN_R001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, INT_MODE, _mm_cvtt_roundss_si64, _mm_cvtt_roundss_si64_function,
        __int64, m128f32, __m128, int, _MM_FROUND_NO_EXC);
}
#endif

TEST(_mm_cvtt_roundss_u32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, INT_MODE, _mm_cvtt_roundss_u32, unsigned int, m128f32, __m128, int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundss_u64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, INT_MODE, _mm_cvtt_roundss_u64, unsigned __int64, m128f32, __m128, int, _MM_FROUND_NO_EXC);
}

TEST(_mm256_maskz_extracti32x4_epi32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm256_maskz_extracti32x4_epi32, m128iu64, __m128i, m256iu64, __m256i, __mmask8, int, 0, 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_extracti32x4_epi32, m128iu64, __m128i, m256iu64, __m256i, __mmask8, int, 1, 1);
}

TEST(_mm512_maskz_extracti32x4_epi32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_extracti32x4_epi32, m128iu64, __m128i, m512iu64, __m512i, __mmask8, int, 0, 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_extracti32x4_epi32, m128iu64, __m128i, m512iu64, __m512i, __mmask8, int, 1, 1);
}

TEST(_mm512_maskz_extracti32x8_epi32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_extracti32x8_epi32, m256iu64, __m256i, m512iu64, __m512i, __mmask8, int, 0, 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_extracti32x8_epi32, m256iu64, __m256i, m512iu64, __m512i, __mmask8, int, 1, 1);
}

TEST(_mm256_maskz_extracti64x2_epi64, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm256_maskz_extracti64x2_epi64, m128iu64, __m128i, m256iu64, __m256i, __mmask8, int, 0, 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_extracti64x2_epi64, m128iu64, __m128i, m256iu64, __m256i, __mmask8, int, 1, 1);
}

TEST(_mm512_maskz_extracti64x2_epi64, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_extracti64x2_epi64, m128iu64, __m128i, m512iu64, __m512i, __mmask8, int, 0, 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_extracti64x2_epi64, m128iu64, __m128i, m512iu64, __m512i, __mmask8, int, 1, 1);
}

TEST(_mm512_maskz_extracti64x4_epi64, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_extracti64x4_epi64, m256iu64, __m256i, m512iu64, __m512i, __mmask8, int, 0, 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_extracti64x4_epi64, m256iu64, __m256i, m512iu64, __m512i, __mmask8, int, 1, 1);
}

TEST(_mm512_maskz_cvt_roundpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_cvt_roundpd_epi32, m256iu64, __m256i, m512df64, __m512d, __mmask8, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_cvt_roundpd_epi32, m256iu64, __m256i, m512df64, __m512d, __mmask8, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm512_maskz_cvt_roundpd_epi32, m256iu64, __m256i, m512df64, __m512d, __mmask8, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm512_maskz_cvt_roundpd_epi32, m256iu64, __m256i, m512df64, __m512d, __mmask8, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm512_maskz_cvt_roundpd_epi32, m256iu64, __m256i, m512df64, __m512d, __mmask8, int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_cvt_roundpd_epu32, m256iu64, __m256i, m512df64, __m512d, __mmask8, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_cvt_roundpd_epu32, m256iu64, __m256i, m512df64, __m512d, __mmask8, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm512_maskz_cvt_roundpd_epu32, m256iu64, __m256i, m512df64, __m512d, __mmask8, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm512_maskz_cvt_roundpd_epu32, m256iu64, __m256i, m512df64, __m512d, __mmask8, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm512_maskz_cvt_roundpd_epu32, m256iu64, __m256i, m512df64, __m512d, __mmask8, int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundpd_ps, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundpd_ps, m256f32, __m256, m512df64, __m512d, __mmask8, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundpd_ps, m256f32, __m256, m512df64, __m512d, __mmask8, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundpd_ps, m256f32, __m256, m512df64, __m512d, __mmask8, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundpd_ps, m256f32, __m256, m512df64, __m512d, __mmask8, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundpd_ps, m256f32, __m256, m512df64, __m512d, __mmask8, int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm256_mask_extracti32x4_epi32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_extracti32x4_epi32, m128iu64, __m128i, m128iu64, __m128i, m256iu64, __m256i, __mmask8, int, 0, 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_extracti32x4_epi32, m128iu64, __m128i, m128iu64, __m128i, m256iu64, __m256i, __mmask8, int, 1, 1);
}

TEST(_mm512_mask_extracti32x4_epi32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_extracti32x4_epi32, m128iu64, __m128i, m128iu64, __m128i, m512iu64, __m512i, __mmask8, int, 0, 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_extracti32x4_epi32, m128iu64, __m128i, m128iu64, __m128i, m512iu64, __m512i, __mmask8, int, 1, 1);
}

TEST(_mm512_mask_extracti32x8_epi32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_extracti32x8_epi32, m256iu64, __m256i, m256iu64, __m256i, m512iu64, __m512i, __mmask8, int, 0, 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_extracti32x8_epi32, m256iu64, __m256i, m256iu64, __m256i, m512iu64, __m512i, __mmask8, int, 1, 1);
}

TEST(_mm256_mask_extracti64x2_epi64, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_extracti64x2_epi64, m128iu64, __m128i, m128iu64, __m128i, m256iu64, __m256i, __mmask8, int, 0, 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_extracti64x2_epi64, m128iu64, __m128i, m128iu64, __m128i, m256iu64, __m256i, __mmask8, int, 1, 1);
}

TEST(_mm512_mask_extracti64x2_epi64, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_extracti64x2_epi64, m128iu64, __m128i, m128iu64, __m128i, m512iu64, __m512i, __mmask8, int, 0, 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_extracti64x2_epi64, m128iu64, __m128i, m128iu64, __m128i, m512iu64, __m512i, __mmask8, int, 1, 1);
}

TEST(_mm512_mask_extracti64x4_epi64, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_extracti64x4_epi64, m256iu64, __m256i, m256iu64, __m256i, m512iu64, __m512i, __mmask8, int, 0, 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_extracti64x4_epi64, m256iu64, __m256i, m256iu64, __m256i, m512iu64, __m512i, __mmask8, int, 1, 1);
}

TEST(_mm512_mask_cvt_roundps_epi32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_cvt_roundps_epi32, m512iu64, __m512i, m512iu64, __m512i, m512f32, __m512, __mmask16, int
, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_cvt_roundps_epi32, m512iu64, __m512i, m512iu64, __m512i, m512f32, __m512, __mmask16, int
, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_cvt_roundps_epi32, m512iu64, __m512i, m512iu64, __m512i, m512f32, __m512, __mmask16, int
, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_cvt_roundps_epi32, m512iu64, __m512i, m512iu64, __m512i, m512f32, __m512, __mmask16, int
, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_cvt_roundps_epi32, m512iu64, __m512i, m512iu64, __m512i, m512f32, __m512, __mmask16, int
, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundps_epu32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_cvt_roundps_epu32, m512iu64, __m512i, m512iu64, __m512i, m512f32, __m512, __mmask16, int
, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_cvt_roundps_epu32, m512iu64, __m512i, m512iu64, __m512i, m512f32, __m512, __mmask16, int
, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_cvt_roundps_epu32, m512iu64, __m512i, m512iu64, __m512i, m512f32, __m512, __mmask16, int
, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_cvt_roundps_epu32, m512iu64, __m512i, m512iu64, __m512i, m512f32, __m512, __mmask16, int
, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_cvt_roundps_epu32, m512iu64, __m512i, m512iu64, __m512i, m512f32, __m512, __mmask16, int
, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_cvt_roundpd_epi64, m512iu64, __m512i, m512iu64, __m512i, m512df64, __m512d, __mmask8, int
, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_cvt_roundpd_epi64, m512iu64, __m512i, m512iu64, __m512i, m512df64, __m512d, __mmask8, int
, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_cvt_roundpd_epi64, m512iu64, __m512i, m512iu64, __m512i, m512df64, __m512d, __mmask8, int
, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_cvt_roundpd_epi64, m512iu64, __m512i, m512iu64, __m512i, m512df64, __m512d, __mmask8, int
, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_cvt_roundpd_epi64, m512iu64, __m512i, m512iu64, __m512i, m512df64, __m512d, __mmask8, int
, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_cvt_roundpd_epu64, m512iu64, __m512i, m512iu64, __m512i, m512df64, __m512d, __mmask8, int
, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_cvt_roundpd_epu64, m512iu64, __m512i, m512iu64, __m512i, m512df64, __m512d, __mmask8, int
, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_cvt_roundpd_epu64, m512iu64, __m512i, m512iu64, __m512i, m512df64, __m512d, __mmask8, int
, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_cvt_roundpd_epu64, m512iu64, __m512i, m512iu64, __m512i, m512df64, __m512d, __mmask8, int
, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_cvt_roundpd_epu64, m512iu64, __m512i, m512iu64, __m512i, m512df64, __m512d, __mmask8, int
, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_cvt_roundpd_epi32, m256iu64, __m256i, m256iu64, __m256i, m512df64, __m512d, __mmask8, int
, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_cvt_roundpd_epi32, m256iu64, __m256i, m256iu64, __m256i, m512df64, __m512d, __mmask8, int
, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_cvt_roundpd_epi32, m256iu64, __m256i, m256iu64, __m256i, m512df64, __m512d, __mmask8, int
, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_cvt_roundpd_epi32, m256iu64, __m256i, m256iu64, __m256i, m512df64, __m512d, __mmask8, int
, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_cvt_roundpd_epi32, m256iu64, __m256i, m256iu64, __m256i, m512df64, __m512d, __mmask8, int
, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_cvt_roundpd_epu32, m256iu64, __m256i, m256iu64, __m256i, m512df64, __m512d, __mmask8, int
, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_cvt_roundpd_epu32, m256iu64, __m256i, m256iu64, __m256i, m512df64, __m512d, __mmask8, int
, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_cvt_roundpd_epu32, m256iu64, __m256i, m256iu64, __m256i, m512df64, __m512d, __mmask8, int
, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_cvt_roundpd_epu32, m256iu64, __m256i, m256iu64, __m256i, m512df64, __m512d, __mmask8, int
, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_cvt_roundpd_epu32, m256iu64, __m256i, m256iu64, __m256i, m512df64, __m512d, __mmask8, int
, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundpd_ps, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundpd_ps, m256f32, __m256, m256f32, __m256, m512df64, __m512d, __mmask8, int
, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundpd_ps, m256f32, __m256, m256f32, __m256, m512df64, __m512d, __mmask8, int
, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundpd_ps, m256f32, __m256, m256f32, __m256, m512df64, __m512d, __mmask8, int
, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundpd_ps, m256f32, __m256, m256f32, __m256, m512df64, __m512d, __mmask8, int
, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundpd_ps, m256f32, __m256, m256f32, __m256, m512df64, __m512d, __mmask8, int
, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundpd_pslo, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundpd_pslo, m512f32, __m512, m512f32, __m512, m512df64, __m512d, __mmask8, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundpd_pslo, m512f32, __m512, m512f32, __m512, m512df64, __m512d, __mmask8, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundpd_pslo, m512f32, __m512, m512f32, __m512, m512df64, __m512d, __mmask8, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundpd_pslo, m512f32, __m512, m512f32, __m512, m512df64, __m512d, __mmask8, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundpd_pslo, m512f32, __m512, m512f32, __m512, m512df64, __m512d, __mmask8, int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_extracti32x8_epi32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0, INT_MODE, _mm512_extracti32x8_epi32, m256iu64, __m256i, m512iu64, __m512i, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 1, INT_MODE, _mm512_extracti32x8_epi32, m256iu64, __m256i, m512iu64, __m512i, int, 1, 1);
}

TEST(_mm256_extracti64x2_epi64, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0, INT_MODE, _mm256_extracti64x2_epi64, m128iu64, __m128i, m256iu64, __m256i, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 1, INT_MODE, _mm256_extracti64x2_epi64, m128iu64, __m128i, m256iu64, __m256i, int, 1, 1);
}

TEST(_mm512_extracti64x2_epi64, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0, INT_MODE, _mm512_extracti64x2_epi64, m128iu64, __m128i, m512iu64, __m512i, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 1, INT_MODE, _mm512_extracti64x2_epi64, m128iu64, __m128i, m512iu64, __m512i, int, 1, 1);
}

TEST(_mm512_extracti64x4_epi64, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0, INT_MODE, _mm512_extracti64x4_epi64, m256iu64, __m256i, m512iu64, __m512i, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 1, INT_MODE, _mm512_extracti64x4_epi64, m256iu64, __m256i, m512iu64, __m512i, int, 1, 1);
}

TEST(_mm512_cvt_roundps_epi32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,0, INT_MODE, _mm512_cvt_roundps_epi32, m512iu64, __m512i, m512f32, __m512, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,1, INT_MODE, _mm512_cvt_roundps_epi32, m512iu64, __m512i, m512f32, __m512, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,2, INT_MODE, _mm512_cvt_roundps_epi32, m512iu64, __m512i, m512f32, __m512, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,3, INT_MODE, _mm512_cvt_roundps_epi32, m512iu64, __m512i, m512f32, __m512, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,4, INT_MODE, _mm512_cvt_roundps_epi32, m512iu64, __m512i, m512f32, __m512, int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundps_epu32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,0, INT_MODE, _mm512_cvt_roundps_epu32, m512iu64, __m512i, m512f32, __m512, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,1, INT_MODE, _mm512_cvt_roundps_epu32, m512iu64, __m512i, m512f32, __m512, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,2, INT_MODE, _mm512_cvt_roundps_epu32, m512iu64, __m512i, m512f32, __m512, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,3, INT_MODE, _mm512_cvt_roundps_epu32, m512iu64, __m512i, m512f32, __m512, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,4, INT_MODE, _mm512_cvt_roundps_epu32, m512iu64, __m512i, m512f32, __m512, int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,0, INT_MODE, _mm512_cvt_roundpd_epi64, m512iu64, __m512i, m512df64, __m512d, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,1, INT_MODE, _mm512_cvt_roundpd_epi64, m512iu64, __m512i, m512df64, __m512d, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,2, INT_MODE, _mm512_cvt_roundpd_epi64, m512iu64, __m512i, m512df64, __m512d, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,3, INT_MODE, _mm512_cvt_roundpd_epi64, m512iu64, __m512i, m512df64, __m512d, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,4, INT_MODE, _mm512_cvt_roundpd_epi64, m512iu64, __m512i, m512df64, __m512d, int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,0, INT_MODE, _mm512_cvt_roundpd_epu64, m512iu64, __m512i, m512df64, __m512d, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,1, INT_MODE, _mm512_cvt_roundpd_epu64, m512iu64, __m512i, m512df64, __m512d, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,2, INT_MODE, _mm512_cvt_roundpd_epu64, m512iu64, __m512i, m512df64, __m512d, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,3, INT_MODE, _mm512_cvt_roundpd_epu64, m512iu64, __m512i, m512df64, __m512d, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,4, INT_MODE, _mm512_cvt_roundpd_epu64, m512iu64, __m512i, m512df64, __m512d, int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundpd_epi32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,0, INT_MODE, _mm512_cvt_roundpd_epi32, m256iu64, __m256i, m512df64, __m512d, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,1, INT_MODE, _mm512_cvt_roundpd_epi32, m256iu64, __m256i, m512df64, __m512d, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,2, INT_MODE, _mm512_cvt_roundpd_epi32, m256iu64, __m256i, m512df64, __m512d, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,3, INT_MODE, _mm512_cvt_roundpd_epi32, m256iu64, __m256i, m512df64, __m512d, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,4, INT_MODE, _mm512_cvt_roundpd_epi32, m256iu64, __m256i, m512df64, __m512d, int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundpd_epu32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,0, INT_MODE, _mm512_cvt_roundpd_epu32, m256iu64, __m256i, m512df64, __m512d, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,1, INT_MODE, _mm512_cvt_roundpd_epu32, m256iu64, __m256i, m512df64, __m512d, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,2, INT_MODE, _mm512_cvt_roundpd_epu32, m256iu64, __m256i, m512df64, __m512d, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,3, INT_MODE, _mm512_cvt_roundpd_epu32, m256iu64, __m256i, m512df64, __m512d, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,4, INT_MODE, _mm512_cvt_roundpd_epu32, m256iu64, __m256i, m512df64, __m512d, int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundpd_ps, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,0, FLOAT32_EPS_MODE, _mm512_cvt_roundpd_ps, m256f32, __m256, m512df64, __m512d, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,1, FLOAT32_EPS_MODE, _mm512_cvt_roundpd_ps, m256f32, __m256, m512df64, __m512d, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,2, FLOAT32_EPS_MODE, _mm512_cvt_roundpd_ps, m256f32, __m256, m512df64, __m512d, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,3, FLOAT32_EPS_MODE, _mm512_cvt_roundpd_ps, m256f32, __m256, m512df64, __m512d, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,4, FLOAT32_EPS_MODE, _mm512_cvt_roundpd_ps, m256f32, __m256, m512df64, __m512d, int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundpd_pslo, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,0, FLOAT32_EPS_MODE, _mm512_cvt_roundpd_pslo, m512f32, __m512, m512df64, __m512d, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,1, FLOAT32_EPS_MODE, _mm512_cvt_roundpd_pslo, m512f32, __m512, m512df64, __m512d, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,2, FLOAT32_EPS_MODE, _mm512_cvt_roundpd_pslo, m512f32, __m512, m512df64, __m512d, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,3, FLOAT32_EPS_MODE, _mm512_cvt_roundpd_pslo, m512f32, __m512, m512df64, __m512d, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC), 1);
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm,4, FLOAT32_EPS_MODE, _mm512_cvt_roundpd_pslo, m512f32, __m512, m512df64, __m512d, int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_cvtmask8_u32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _cvtmask8_u32, unsigned int,__mmask8);
}

TEST(_cvtmask16_u32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _cvtmask16_u32, unsigned int, __mmask16);
}

TEST(_cvtmask32_u32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _cvtmask32_u32, unsigned int, __mmask32);
}

TEST(_cvtmask64_u64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _cvtmask64_u64, unsigned __int64, __mmask64);
}

TEST(_mm_cvtsd_si64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtsd_si64, __int64, m128df64, __m128d);
}

#ifdef __aarch64__
TEST(_mm_cvtsd_si64x, BASIC_FUN_R001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtsd_si64x, __int64, m128df64, __m128d);
}
#else
__int64 _mm_cvtsd_si64x_function(__m128d a)
{
    return _mm_cvtsd_si64x(a);
}

TEST(_mm_cvtsd_si64x, BASIC_FUN_R001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtsd_si64x, _mm_cvtsd_si64x_function,
        __int64, m128df64, __m128d);
}
#endif

TEST(_kxnor_mask8, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kxnor_mask8, __mmask8, __mmask8, __mmask8);
}

TEST(_kxnor_mask16, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kxnor_mask16, __mmask16, __mmask16, __mmask16);
}

TEST(_kxnor_mask32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kxnor_mask32, __mmask32, __mmask32, __mmask32);
}

TEST(_kxnor_mask64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kxnor_mask64, __mmask64, __mmask64, __mmask64);
}

TEST(_mm_cvt_roundsd_i64, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,0, INT_MODE, _mm_cvt_roundsd_i64, __int64, m128df64, __m128d, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,1, INT_MODE, _mm_cvt_roundsd_i64, __int64, m128df64, __m128d, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,2, INT_MODE, _mm_cvt_roundsd_i64, __int64, m128df64, __m128d, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,3, INT_MODE, _mm_cvt_roundsd_i64, __int64, m128df64, __m128d, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,4, INT_MODE, _mm_cvt_roundsd_i64, __int64, m128df64, __m128d, int, _MM_FROUND_CUR_DIRECTION);
}

#ifdef __aarch64__
TEST(_mm_cvt_roundsd_si64, BASIC_FUN_R001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,0, INT_MODE, _mm_cvt_roundsd_si64, __int64, m128df64, __m128d, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,1, INT_MODE, _mm_cvt_roundsd_si64, __int64, m128df64, __m128d, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,2, INT_MODE, _mm_cvt_roundsd_si64, __int64, m128df64, __m128d, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,3, INT_MODE, _mm_cvt_roundsd_si64, __int64, m128df64, __m128d, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,4, INT_MODE, _mm_cvt_roundsd_si64, __int64, m128df64, __m128d, int, _MM_FROUND_CUR_DIRECTION);
}
#else
__int64 _mm_cvt_roundsd_si64_function(__m128d a, int rounding)
{
    __int64 res;
    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC):
            res = _mm_cvt_roundsd_si64(a, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
            break;
        case (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC):
            res = _mm_cvt_roundsd_si64(a, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
            break;
        case (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC):
            res = _mm_cvt_roundsd_si64(a, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
            break;
        case (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC):
            res = _mm_cvt_roundsd_si64(a, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
            break;
        case _MM_FROUND_CUR_DIRECTION:
            res = _mm_cvt_roundsd_si64(a, (_MM_FROUND_CUR_DIRECTION));
            break;
        default:
            break;
    }
    return res;
}

TEST(_mm_cvt_roundsd_si64, BASIC_FUN_R001)
{
	FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,0, INT_MODE, _mm_cvt_roundsd_si64, _mm_cvt_roundsd_si64_function,
        __int64, m128df64, __m128d, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,1, INT_MODE, _mm_cvt_roundsd_si64, _mm_cvt_roundsd_si64_function,
         __int64, m128df64, __m128d, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,2, INT_MODE, _mm_cvt_roundsd_si64,  _mm_cvt_roundsd_si64_function,
        __int64, m128df64, __m128d, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,3, INT_MODE, _mm_cvt_roundsd_si64,  _mm_cvt_roundsd_si64_function,
        __int64, m128df64, __m128d, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,4, INT_MODE, _mm_cvt_roundsd_si64,  _mm_cvt_roundsd_si64_function,
        __int64, m128df64, __m128d, int, _MM_FROUND_CUR_DIRECTION);
}
#endif

TEST(_mm_cvt_roundss_i32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,0, INT_MODE, _mm_cvt_roundss_i32, int, m128f32, __m128, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,1, INT_MODE, _mm_cvt_roundss_i32, int, m128f32, __m128, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,2, INT_MODE, _mm_cvt_roundss_i32, int, m128f32, __m128, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,3, INT_MODE, _mm_cvt_roundss_i32, int, m128f32, __m128, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,4, INT_MODE, _mm_cvt_roundss_i32, int, m128f32, __m128, int, _MM_FROUND_CUR_DIRECTION);
}

#ifdef __aarch64__
TEST(_mm_cvt_roundss_si32, BASIC_FUN_R001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,0, INT_MODE, _mm_cvt_roundss_si32, int, m128f32, __m128, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,1, INT_MODE, _mm_cvt_roundss_si32, int, m128f32, __m128, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,2, INT_MODE, _mm_cvt_roundss_si32, int, m128f32, __m128, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,3, INT_MODE, _mm_cvt_roundss_si32, int, m128f32, __m128, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,4, INT_MODE, _mm_cvt_roundss_si32, int, m128f32, __m128, int, _MM_FROUND_CUR_DIRECTION);
}
#else
int _mm_cvt_roundss_si32_function(__m128 a, int rounding)
{
    int res;
    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC):
            res = _mm_cvt_roundss_si32(a, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
            break;
        case (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC):
            res = _mm_cvt_roundss_si32(a, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
            break;
        case (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC):
            res = _mm_cvt_roundss_si32(a, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
            break;
        case (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC):
            res = _mm_cvt_roundss_si32(a, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
            break;
        case _MM_FROUND_CUR_DIRECTION:
            res = _mm_cvt_roundss_si32(a, (_MM_FROUND_CUR_DIRECTION));
            break;
        default:
            break;
    }
    return res;
}

TEST(_mm_cvt_roundss_si32, BASIC_FUN_R001)
{
	FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,0, INT_MODE, _mm_cvt_roundss_si32, _mm_cvt_roundss_si32_function,
        int, m128f32, __m128, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,1, INT_MODE, _mm_cvt_roundss_si32, _mm_cvt_roundss_si32_function,
        int, m128f32, __m128, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,2, INT_MODE, _mm_cvt_roundss_si32,  _mm_cvt_roundss_si32_function,
        int, m128f32, __m128, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,3, INT_MODE, _mm_cvt_roundss_si32,  _mm_cvt_roundss_si32_function,
        int, m128f32, __m128, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,4, INT_MODE, _mm_cvt_roundss_si32,  _mm_cvt_roundss_si32_function,
        int, m128f32, __m128, int, _MM_FROUND_CUR_DIRECTION);
}
#endif

TEST(_mm_cvt_roundss_u32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,0, INT_MODE, _mm_cvt_roundss_u32, unsigned int, m128f32, __m128, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,1, INT_MODE, _mm_cvt_roundss_u32, unsigned int, m128f32, __m128, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,2, INT_MODE, _mm_cvt_roundss_u32, unsigned int, m128f32, __m128, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,3, INT_MODE, _mm_cvt_roundss_u32, unsigned int, m128f32, __m128, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,4, INT_MODE, _mm_cvt_roundss_u32, unsigned int, m128f32, __m128, int, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundsd_i32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,0, INT_MODE, _mm_cvt_roundsd_i32, int, m128df64, __m128d, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,1, INT_MODE, _mm_cvt_roundsd_i32, int, m128df64, __m128d, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,2, INT_MODE, _mm_cvt_roundsd_i32, int, m128df64, __m128d, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,3, INT_MODE, _mm_cvt_roundsd_i32, int, m128df64, __m128d, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,4, INT_MODE, _mm_cvt_roundsd_i32, int, m128df64, __m128d, int, _MM_FROUND_CUR_DIRECTION);
}

#ifdef __aarch64__
TEST(_mm_cvt_roundsd_si32, BASIC_FUN_R001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,0, INT_MODE, _mm_cvt_roundsd_si32, int, m128df64, __m128d, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,1, INT_MODE, _mm_cvt_roundsd_si32, int, m128df64, __m128d, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,2, INT_MODE, _mm_cvt_roundsd_si32, int, m128df64, __m128d, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,3, INT_MODE, _mm_cvt_roundsd_si32, int, m128df64, __m128d, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,4, INT_MODE, _mm_cvt_roundsd_si32, int, m128df64, __m128d, int, _MM_FROUND_CUR_DIRECTION);
}
#else
int _mm_cvt_roundsd_si32_function(__m128d a, int rounding)
{
    int res;
    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC):
            res = _mm_cvt_roundsd_si32(a, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
            break;
        case (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC):
            res = _mm_cvt_roundsd_si32(a, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
            break;
        case (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC):
            res = _mm_cvt_roundsd_si32(a, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
            break;
        case (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC):
            res = _mm_cvt_roundsd_si32(a, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
            break;
        case _MM_FROUND_CUR_DIRECTION:
            res = _mm_cvt_roundsd_si32(a, (_MM_FROUND_CUR_DIRECTION));
            break;
        default:
            break;
    }
    return res;
}

TEST(_mm_cvt_roundsd_si32, BASIC_FUN_R001)
{
	FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,0, INT_MODE, _mm_cvt_roundsd_si32, _mm_cvt_roundsd_si32_function,
        int, m128df64, __m128d, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,1, INT_MODE, _mm_cvt_roundsd_si32, _mm_cvt_roundsd_si32_function,
         int, m128df64, __m128d, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,2, INT_MODE, _mm_cvt_roundsd_si32,  _mm_cvt_roundsd_si32_function,
        int, m128df64, __m128d, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,3, INT_MODE, _mm_cvt_roundsd_si32,  _mm_cvt_roundsd_si32_function,
        int, m128df64, __m128d, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,4, INT_MODE, _mm_cvt_roundsd_si32,  _mm_cvt_roundsd_si32_function,
        int, m128df64, __m128d, int, _MM_FROUND_CUR_DIRECTION);
}
#endif

TEST(_mm_cvt_roundsd_u32, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,0, INT_MODE, _mm_cvt_roundsd_u32, unsigned int, m128df64, __m128d, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,1, INT_MODE, _mm_cvt_roundsd_u32, unsigned int, m128df64, __m128d, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,2, INT_MODE, _mm_cvt_roundsd_u32, unsigned int, m128df64, __m128d, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,3, INT_MODE, _mm_cvt_roundsd_u32, unsigned int, m128df64, __m128d, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,4, INT_MODE, _mm_cvt_roundsd_u32, unsigned int, m128df64, __m128d, int, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvti32_sd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne1, FLOAT64_EPS_MODE, _mm_cvti32_sd, m128df64, __m128d, m128df64, __m128d, int);
}

TEST(_mm_cvti32_ss, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne1, FLOAT32_EPS_MODE, _mm_cvti32_ss, m128f32, __m128, m128f32, __m128, int);
}

TEST(_mm_cvti64_sd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne1, FLOAT64_EPS_MODE, _mm_cvti64_sd, m128df64, __m128d, m128df64, __m128d, __int64);
}

TEST(_mm_cvti64_ss, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne1, FLOAT32_EPS_MODE, _mm_cvti64_ss, m128f32, __m128, m128f32, __m128, __int64);
}

TEST(_mm512_mask_getexp_round_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_getexp_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_mask_getexp_round_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_getexp_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_mask_cvt_roundps_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_cvt_roundps_pd, m512df64, __m512d, m512df64, __m512d, m256f32, __m256, __mmask8, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_mask_nearbyint_pd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_nearbyint_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d,  __mmask8);
}

TEST(_mm512_mask_nearbyint_ps, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_nearbyint_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512,  __mmask16);
}

TEST(_mm_div_round_sd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_div_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_div_round_ss, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_div_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cvt_roundsd_ss, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_cvt_roundsd_ss, m128f32, __m128, m128f32, __m128, m128df64, __m128d);
}

TEST(_mm256_insertf128_si256, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, INT_MODE, _mm256_insertf128_si256, m256iu64, __m256i, m256iu64, __m256i, m128iu64, __m128i, int, 0 ,1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 1, INT_MODE, _mm256_insertf128_si256, m256iu64, __m256i, m256iu64, __m256i, m128iu64, __m128i, int, 1 ,1);
}

TEST(_mm256_insertf32x4, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, FLOAT32_EPS_MODE, _mm256_insertf32x4, m256f32, __m256, m256f32, __m256, m128f32, __m128, int, 0 ,1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 1, FLOAT32_EPS_MODE, _mm256_insertf32x4, m256f32, __m256, m256f32, __m256, m128f32, __m128, int, 1 ,1);
}

TEST(_mm512_insertf32x4, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, FLOAT32_EPS_MODE, _mm512_insertf32x4, m512f32, __m512, m512f32, __m512, m128f32, __m128, int, 0 ,1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 1, FLOAT32_EPS_MODE, _mm512_insertf32x4, m512f32, __m512, m512f32, __m512, m128f32, __m128, int, 1 ,1);
}

TEST(_mm256_insertf64x2, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, FLOAT64_EPS_MODE, _mm256_insertf64x2, m256df64, __m256d, m256df64, __m256d, m128df64, __m128d, int, 0 ,1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 1, FLOAT64_EPS_MODE, _mm256_insertf64x2, m256df64, __m256d, m256df64, __m256d, m128df64, __m128d, int, 1 ,1);
}

TEST(_mm512_insertf64x2, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, FLOAT64_EPS_MODE, _mm512_insertf64x2, m512df64, __m512d, m512df64, __m512d, m128df64, __m128d, int, 0 ,1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 1, FLOAT64_EPS_MODE, _mm512_insertf64x2, m512df64, __m512d, m512df64, __m512d, m128df64, __m128d, int, 1 ,1);
}

TEST(_mm_mask_div_round_sd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm_mask_div_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_div_round_sd, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT64_EPS_MODE, _mm_maskz_div_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_mask_div_round_ss, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_mask_div_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_div_round_ss, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm_maskz_div_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm512_maskz_cvt_roundps_epi32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne_Round, INT_MODE, _mm512_maskz_cvt_roundps_epi32, m512iu64, __m512i, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_cvt_roundps_epu32, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne_Round, INT_MODE, _mm512_maskz_cvt_roundps_epu32, m512iu64, __m512i, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_cvt_roundpd_epi64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne_Round, INT_MODE, _mm512_maskz_cvt_roundpd_epi64, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_cvt_roundpd_epu64, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne_Round, INT_MODE, _mm512_maskz_cvt_roundpd_epu64, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}

TEST(_mm_mask_cvt_roundsd_ss, BASIC_FUN_001)
{
	FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_mask_cvt_roundsd_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128df64, __m128d, __mmask8);
}


TEST(_mm_cvt_roundsd_u64, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0, INT_MODE, _mm_cvt_roundsd_u64, unsigned __int64, m128df64, __m128d, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 1, INT_MODE, _mm_cvt_roundsd_u64, unsigned __int64, m128df64, __m128d, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 2, INT_MODE, _mm_cvt_roundsd_u64, unsigned __int64, m128df64, __m128d, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 3, INT_MODE, _mm_cvt_roundsd_u64, unsigned __int64, m128df64, __m128d, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 4, INT_MODE, _mm_cvt_roundsd_u64, unsigned __int64, m128df64, __m128d, int, _MM_FROUND_CUR_DIRECTION);
}


TEST(_mm_cvt_roundsi32_ss, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0, FLOAT32_EPS_MODE, _mm_cvt_roundsi32_ss, m128f32, __m128, m128f32, __m128, int, int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 1, FLOAT32_EPS_MODE, _mm_cvt_roundsi32_ss, m128f32, __m128, m128f32, __m128, int, int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 2, FLOAT32_EPS_MODE, _mm_cvt_roundsi32_ss, m128f32, __m128, m128f32, __m128, int, int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 3, FLOAT32_EPS_MODE, _mm_cvt_roundsi32_ss, m128f32, __m128, m128f32, __m128, int, int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 4, FLOAT32_EPS_MODE, _mm_cvt_roundsi32_ss, m128f32, __m128, m128f32, __m128, int, int, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm256_mask_insertf32x4, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT32_EPS_MODE, _mm256_mask_insertf32x4, m256f32, __m256, m256f32, __m256, m256f32, __m256, m128f32, __m128, __mmask8, int, 0 ,1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT32_EPS_MODE, _mm256_mask_insertf32x4, m256f32, __m256, m256f32, __m256, m256f32, __m256, m128f32, __m128, __mmask8, int, 1 ,1);
}

TEST(_mm512_mask_insertf32x4, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT32_EPS_MODE, _mm512_mask_insertf32x4, m512f32, __m512, m512f32, __m512, m512f32, __m512, m128f32, __m128, __mmask16, int, 0 ,1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT32_EPS_MODE, _mm512_mask_insertf32x4, m512f32, __m512, m512f32, __m512, m512f32, __m512, m128f32, __m128, __mmask16, int, 1 ,1);
}

TEST(_mm512_mask_insertf32x8, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT32_EPS_MODE, _mm512_mask_insertf32x8, m512f32, __m512, m512f32, __m512, m512f32, __m512, m256f32, __m256, __mmask16, int, 0 ,1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT32_EPS_MODE, _mm512_mask_insertf32x8, m512f32, __m512, m512f32, __m512, m512f32, __m512, m256f32, __m256, __mmask16, int, 1 ,1);
}

TEST(_mm256_mask_insertf64x2, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT64_EPS_MODE, _mm256_mask_insertf64x2, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m128df64, __m128d, __mmask8, int, 0 ,1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT64_EPS_MODE, _mm256_mask_insertf64x2, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m128df64, __m128d, __mmask8, int, 1 ,1);
}

TEST(_mm512_mask_insertf64x2, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT64_EPS_MODE, _mm512_mask_insertf64x2, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m128df64, __m128d, __mmask8, int, 0 ,1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT64_EPS_MODE, _mm512_mask_insertf64x2, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m128df64, __m128d, __mmask8, int, 1 ,1);
}

TEST(_mm512_mask_insertf64x4, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT64_EPS_MODE, _mm512_mask_insertf64x4, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m256df64, __m256d, __mmask8, int, 0 ,1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT64_EPS_MODE, _mm512_mask_insertf64x4, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m256df64, __m256d, __mmask8, int, 1 ,1);
}

TEST(_mm256_maskz_insertf32x4, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT32_EPS_MODE, _mm256_maskz_insertf32x4, m256f32, __m256, m256f32, __m256, m128f32, __m128, __mmask8, int, 0 ,1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 1, FLOAT32_EPS_MODE, _mm256_maskz_insertf32x4, m256f32, __m256, m256f32, __m256, m128f32, __m128, __mmask8, int, 1 ,1);
}

TEST(_mm512_maskz_insertf32x4, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT32_EPS_MODE, _mm512_maskz_insertf32x4, m512f32, __m512, m512f32, __m512, m128f32, __m128, __mmask16, int, 0 ,1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 1, FLOAT32_EPS_MODE, _mm512_maskz_insertf32x4, m512f32, __m512, m512f32, __m512, m128f32, __m128, __mmask16, int, 1 ,1);
}

TEST(_mm512_maskz_insertf32x8, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT32_EPS_MODE, _mm512_maskz_insertf32x8, m512f32, __m512, m512f32, __m512, m256f32, __m256, __mmask16, int, 0 ,1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 1, FLOAT32_EPS_MODE, _mm512_maskz_insertf32x8, m512f32, __m512, m512f32, __m512, m256f32, __m256, __mmask16, int, 1 ,1);
}

TEST(_mm256_maskz_insertf64x2, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT64_EPS_MODE, _mm256_maskz_insertf64x2, m256df64, __m256d, m256df64, __m256d, m128df64, __m128d, __mmask8, int, 0 ,1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 1, FLOAT64_EPS_MODE, _mm256_maskz_insertf64x2, m256df64, __m256d, m256df64, __m256d, m128df64, __m128d, __mmask8, int, 1 ,1);
}

TEST(_mm512_maskz_insertf64x2, BASIC_FUN_001)
{
	FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT64_EPS_MODE, _mm512_maskz_insertf64x2, m512df64, __m512d, m512df64, __m512d, m128df64, __m128d, __mmask8, int, 0 ,1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 1, FLOAT64_EPS_MODE, _mm512_maskz_insertf64x2, m512df64, __m512d, m512df64, __m512d, m128df64, __m128d, __mmask8, int, 1 ,1);
}