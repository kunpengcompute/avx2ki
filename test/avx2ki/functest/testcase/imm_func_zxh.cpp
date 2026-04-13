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

TEST(_mm_maskz_permutexvar_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_permutexvar_epi16,
        m128is16, __m128i, m128is16, __m128i, m128is16, __m128i, __mmask8);
}

TEST(_mm256_permutexvar_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_permutexvar_epi16,
        m256is16, __m256i, m256iu16, __m256i, m256is16, __m256i);
}

TEST(_mm256_mask_permutexvar_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_permutexvar_epi16,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_permutexvar_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_permutexvar_epi16,
        m256is16, __m256i, m256iu16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm512_permutexvar_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_permutexvar_epi16,
        m512is16, __m512i, m512iu16, __m512i, m512is16, __m512i);
}

TEST(_mm512_mask_permutexvar_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_permutexvar_epi16,
        m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_permutexvar_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_permutexvar_epi16,
        m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}

#ifdef __aarch64__
TEST(_mm256_permutexvar_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_permutexvar_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i);
}
#else /* __aarch64 */
__m256i _mm256_permutexvar_epi32_function(__m256i idx, __m256i a)
{
    return _mm256_permutexvar_epi32(idx, a);
}

TEST(_mm256_permutexvar_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_permutexvar_epi32, _mm256_permutexvar_epi32_function,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i);
}
#endif /* __aarch64 */

TEST(_mm256_mask_permutexvar_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_permutexvar_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_permutexvar_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_permutexvar_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm512_mask_permutexvar_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_permutexvar_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_permutexvar_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_permutexvar_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm256_permutexvar_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_permutexvar_epi64,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_mask_permutexvar_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_permutexvar_epi64,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_permutexvar_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_permutexvar_epi64,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm512_mask_permutexvar_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_permutexvar_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_permutexvar_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_permutexvar_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm256_permutexvar_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_permutexvar_pd,
        m256df64, __m256d, m256is64, __m256i, m256df64, __m256d);
}

TEST(_mm256_mask_permutexvar_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_permutexvar_pd,
        m256df64, __m256d, m256df64, __m256d, m256iu64, __m256i, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_permutexvar_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_permutexvar_pd,
        m256df64, __m256d, m256is64, __m256i, m256df64, __m256d, __mmask8);
}

TEST(_mm512_permutexvar_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_permutexvar_pd,
        m512df64, __m512d, m512is64, __m512i, m512df64, __m512d);
}

TEST(_mm512_mask_permutexvar_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_permutexvar_pd,
        m512df64, __m512d, m512df64, __m512d, m512iu64, __m512i, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_permutexvar_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_permutexvar_pd,
        m512df64, __m512d, m512is64, __m512i, m512df64, __m512d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm256_permutexvar_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_permutexvar_ps,
        m256f32, __m256, m256iu32, __m256i, m256f32, __m256);
}
#else /* __aarch64 */
__m256 _mm256_permutexvar_ps_function(__m256i idx, __m256 a)
{
    return _mm256_permutexvar_ps(idx, a);
}

TEST(_mm256_permutexvar_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_permutexvar_ps, _mm256_permutexvar_ps_function,
        m256f32, __m256, m256iu32, __m256i, m256f32, __m256);
}
#endif /* __aarch64 */

TEST(_mm256_mask_permutexvar_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_permutexvar_ps,
        m256f32, __m256, m256f32, __m256, m256iu64, __m256i, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_permutexvar_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_permutexvar_ps,
        m256f32, __m256, m256iu32, __m256i, m256f32, __m256, __mmask8);
}

TEST(_mm_unpackhi_pi32, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_unpackhi_pi32,
        m64u32, __m64, m64u32, __m64, m64u32, __m64);
}

TEST(_mm_unpacklo_pi32, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_unpacklo_pi32,
        m64u32, __m64, m64u32, __m64, m64u32, __m64);
}

TEST(_mm_alignr_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1_ImmPositive, INT_MODE, _mm_alignr_epi8,
        m128is8, __m128i, m128is8, __m128i, m128is8, __m128i, int);
}

TEST(_mm_mask_alignr_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_ImmPositive, INT_MODE, _mm_mask_alignr_epi8,
        m128is8, __m128i, m128is8, __m128i, m128is8, __m128i, m128is8, __m128i, __mmask16);
}

TEST(_mm_maskz_alignr_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_ImmPositive, INT_MODE, _mm_maskz_alignr_epi8,
        m128is8, __m128i, m128is8, __m128i, m128is8, __m128i, __mmask16);
}

TEST(_mm256_mask_alignr_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_ImmPositive, INT_MODE, _mm256_mask_alignr_epi8,
        m256is8, __m256i, m256is8, __m256i, m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_alignr_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_ImmPositive, INT_MODE, _mm256_maskz_alignr_epi8,
        m256is8, __m256i, m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm512_alignr_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1_ImmPositive, INT_MODE, _mm512_alignr_epi8,
        m512is8, __m512i, m512is8, __m512i, m512is8, __m512i, int);
}

TEST(_mm512_mask_alignr_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_ImmPositive, INT_MODE, _mm512_mask_alignr_epi8,
        m512is8, __m512i, m512is8, __m512i, m512is8, __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_maskz_alignr_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_ImmPositive, INT_MODE, _mm512_maskz_alignr_epi8,
        m512is8, __m512i, m512is8, __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm_alignr_pi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1_ImmPositive, INT_MODE, _mm_alignr_pi8,
        m64s8, __m64, m64s8, __m64, m64s8, __m64, int);
}

TEST(_mm_and_si64, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_and_si64,
        m64s64, __m64, m64s64, __m64, m64s64, __m64);
}

TEST(_andn_u32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _andn_u32,
        unsigned int, unsigned int, unsigned int);
}

TEST(_andn_u64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _andn_u64,
        unsigned __int64, unsigned __int64, unsigned __int64);
}

TEST(_mm_andnot_si64, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_andnot_si64,
        m64s64, __m64, m64s64, __m64, m64s64, __m64);
}

#ifdef __aarch64__
TEST(_mm512_cmpgt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpgt_epi64_mask,
        __mmask8, m512is64, __m512i, m512is64, __m512i);
}
#else /* __aarch64 */
__mmask8 _mm512_cmpgt_epi64_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpgt_epi64_mask(a, b);
}

TEST(_mm512_cmpgt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpgt_epi64_mask, _mm512_cmpgt_epi64_mask_function,
        __mmask8, m512is64, __m512i, m512is64, __m512i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_mask_cmpgt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpgt_epi64_mask,
        __mmask8, m512is64, __m512i, m512is64, __m512i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm512_mask_cmpgt_epi64_mask_function(__mmask8 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpgt_epi64_mask(k1, a, b);
}

TEST(_mm512_mask_cmpgt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpgt_epi64_mask, _mm512_mask_cmpgt_epi64_mask_function,
        __mmask8, m512is64, __m512i, m512is64, __m512i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_cmpgt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpgt_epi8_mask,
        __mmask16, m128is8, __m128i, m128is8, __m128i);
}
#else /* __aarch64 */
__mmask16 _mm_cmpgt_epi8_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpgt_epi8_mask(a, b);
}

TEST(_mm_cmpgt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpgt_epi8_mask, _mm_cmpgt_epi8_mask_function,
        __mmask16, m128is8, __m128i, m128is8, __m128i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_mask_cmpgt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpgt_epi8_mask,
        __mmask16, m128is8, __m128i, m128is8, __m128i, __mmask16);
}
#else /* __aarch64 */
__mmask16 _mm_mask_cmpgt_epi8_mask_function(__mmask16 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpgt_epi8_mask(k1, a, b);
}

TEST(_mm_mask_cmpgt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpgt_epi8_mask, _mm_mask_cmpgt_epi8_mask_function,
        __mmask16, m128is8, __m128i, m128is8, __m128i, __mmask16);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_cmpgt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpgt_epi8_mask,
        __mmask32, m256is8, __m256i, m256is8, __m256i);
}
#else /* __aarch64 */
__mmask32 _mm256_cmpgt_epi8_mask_funtion(__m256i a, __m256i b)
{
    return _mm256_cmpgt_epi8_mask(a, b);
}

TEST(_mm256_cmpgt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpgt_epi8_mask, _mm256_cmpgt_epi8_mask_funtion,
        __mmask32, m256is8, __m256i, m256is8, __m256i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_mask_cmpgt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpgt_epi8_mask,
        __mmask32, m256is8, __m256i, m256is8, __m256i, __mmask32);
}
#else /* __aarch64 */
__mmask32 _mm256_mask_cmpgt_epi8_mask_function(__mmask32 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpgt_epi8_mask(k1, a, b);
}

TEST(_mm256_mask_cmpgt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpgt_epi8_mask, _mm256_mask_cmpgt_epi8_mask_function,
        __mmask32, m256is8, __m256i, m256is8, __m256i, __mmask32);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_cmpgt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpgt_epi8_mask,
        __mmask64, m512is8, __m512i, m512is8, __m512i);
}
#else /* __aarch64 */
__mmask64 _mm512_cmpgt_epi8_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpgt_epi8_mask(a, b);
}

TEST(_mm512_cmpgt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpgt_epi8_mask, _mm512_cmpgt_epi8_mask_function,
        __mmask64, m512is8, __m512i, m512is8, __m512i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_mask_cmpgt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpgt_epi8_mask,
        __mmask64, m512is8, __m512i, m512is8, __m512i, __mmask64);
}
#else /* __aarch64 */
__mmask64 _mm512_mask_cmpgt_epi8_mask_function(__mmask64 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpgt_epi8_mask(k1, a, b);
}

TEST(_mm512_mask_cmpgt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpgt_epi8_mask, _mm512_mask_cmpgt_epi8_mask_function,
        __mmask64, m512is8, __m512i, m512is8, __m512i, __mmask64);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_cmpgt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpgt_epu16_mask,
        __mmask8, m128iu16, __m128i, m128iu16, __m128i);
}
#else /* __aarch64 */
__mmask8 _mm_cmpgt_epu16_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpgt_epu16_mask(a, b);
}

TEST(_mm_cmpgt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpgt_epu16_mask, _mm_cmpgt_epu16_mask_function,
        __mmask8, m128iu16, __m128i, m128iu16, __m128i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_mask_cmpgt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpgt_epu16_mask,
        __mmask8, m128iu16, __m128i, m128iu16, __m128i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm_mask_cmpgt_epu16_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpgt_epu16_mask(k1, a, b);
}

TEST(_mm_mask_cmpgt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpgt_epu16_mask, _mm_mask_cmpgt_epu16_mask_function,
        __mmask8, m128iu16, __m128i, m128iu16, __m128i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_cmpgt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpgt_epu16_mask,
        __mmask16, m256iu16, __m256i, m256iu16, __m256i);
}
#else /* __aarch64 */
__mmask16 _mm256_cmpgt_epu16_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpgt_epu16_mask(a, b);
}

TEST(_mm256_cmpgt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpgt_epu16_mask, _mm256_cmpgt_epu16_mask_function,
        __mmask16, m256iu16, __m256i, m256iu16, __m256i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_mask_cmpgt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpgt_epu16_mask,
        __mmask16, m256iu16, __m256i, m256iu16, __m256i, __mmask16);
}
#else /* __aarch64 */
__mmask16 _mm256_mask_cmpgt_epu16_mask_function(__mmask16 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpgt_epu16_mask(k1, a, b);
}

TEST(_mm256_mask_cmpgt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpgt_epu16_mask, _mm256_mask_cmpgt_epu16_mask_function,
        __mmask16, m256iu16, __m256i, m256iu16, __m256i, __mmask16);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_cmpgt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpgt_epu16_mask,
        __mmask32, m512iu16, __m512i, m512iu16, __m512i);
}
#else /* __aarch64 */
__mmask32 _mm512_cmpgt_epu16_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpgt_epu16_mask(a, b);
}

TEST(_mm512_cmpgt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpgt_epu16_mask, _mm512_cmpgt_epu16_mask_function,
        __mmask32, m512iu16, __m512i, m512iu16, __m512i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_mask_cmpgt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpgt_epu16_mask,
        __mmask32, m512iu16, __m512i, m512iu16, __m512i, __mmask32);
}
#else /* __aarch64 */
__mmask32 _mm512_mask_cmpgt_epu16_mask_function(__mmask32 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpgt_epu16_mask(k1, a, b);
}

TEST(_mm512_mask_cmpgt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpgt_epu16_mask, _mm512_mask_cmpgt_epu16_mask_function,
        __mmask32, m512iu16, __m512i, m512iu16, __m512i, __mmask32);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_cmpgt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpgt_epu32_mask,
        __mmask8, m128iu32, __m128i, m128iu32, __m128i);
}
#else /* __aarch64 */
__mmask8 _mm_cmpgt_epu32_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpgt_epu32_mask(a, b);
}

TEST(_mm_cmpgt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpgt_epu32_mask, _mm_cmpgt_epu32_mask_function,
        __mmask8, m128iu32, __m128i, m128iu32, __m128i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_mask_cmpgt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpgt_epu32_mask,
        __mmask8, m128iu32, __m128i, m128iu32, __m128i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm_mask_cmpgt_epu32_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpgt_epu32_mask(k1, a, b);
}

TEST(_mm_mask_cmpgt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpgt_epu32_mask, _mm_mask_cmpgt_epu32_mask_function,
        __mmask8, m128iu32, __m128i, m128iu32, __m128i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_cmpgt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpgt_epu32_mask,
        __mmask8, m256iu32, __m256i, m256iu32, __m256i);
}
#else /* __aarch64 */
__mmask8 _mm256_cmpgt_epu32_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpgt_epu32_mask(a, b);
}

TEST(_mm256_cmpgt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpgt_epu32_mask, _mm256_cmpgt_epu32_mask_function,
        __mmask8, m256iu32, __m256i, m256iu32, __m256i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_mask_cmpgt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpgt_epu32_mask,
        __mmask8, m256iu32, __m256i, m256iu32, __m256i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm256_mask_cmpgt_epu32_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpgt_epu32_mask(k1, a, b);
}

TEST(_mm256_mask_cmpgt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpgt_epu32_mask, _mm256_mask_cmpgt_epu32_mask_function,
        __mmask8, m256iu32, __m256i, m256iu32, __m256i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_cmpgt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpgt_epu32_mask,
        __mmask16, m512iu32, __m512i, m512iu32, __m512i);
}
#else /* __aarch64 */
__mmask16 _mm512_cmpgt_epu32_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpgt_epu32_mask(a ,b);
}

TEST(_mm512_cmpgt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpgt_epu32_mask, _mm512_cmpgt_epu32_mask_function,
        __mmask16, m512iu32, __m512i, m512iu32, __m512i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_mask_cmpgt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpgt_epu32_mask,
        __mmask16, m512iu32, __m512i, m512iu32, __m512i, __mmask16);
}
#else /* __aarch64 */
__mmask16 _mm512_mask_cmpgt_epu32_mask_function(__mmask16 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpgt_epu32_mask(k1, a, b);
}

TEST(_mm512_mask_cmpgt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpgt_epu32_mask, _mm512_mask_cmpgt_epu32_mask_function,
        __mmask16, m512iu32, __m512i, m512iu32, __m512i, __mmask16);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_cmpgt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpgt_epu64_mask,
        __mmask8, m128iu64, __m128i, m128iu64, __m128i);
}
#else /* __aarch64 */
__mmask8 _mm_cmpgt_epu64_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpgt_epu64_mask(a, b);
}

TEST(_mm_cmpgt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpgt_epu64_mask, _mm_cmpgt_epu64_mask_function,
        __mmask8, m128iu64, __m128i, m128iu64, __m128i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_mask_cmpgt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpgt_epu64_mask,
        __mmask8, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm_mask_cmpgt_epu64_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpgt_epu64_mask(k1, a, b);
}

TEST(_mm_mask_cmpgt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpgt_epu64_mask, _mm_mask_cmpgt_epu64_mask_function,
        __mmask8, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_cmpgt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpgt_epu64_mask,
        __mmask8, m256iu64, __m256i, m256iu64, __m256i);
}
#else /* __aarch64 */
__mmask8 _mm256_cmpgt_epu64_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpgt_epu64_mask(a, b);
}

TEST(_mm256_cmpgt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpgt_epu64_mask, _mm256_cmpgt_epu64_mask_function,
        __mmask8, m256iu64, __m256i, m256iu64, __m256i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_mask_cmpgt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpgt_epu64_mask,
        __mmask8, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm256_mask_cmpgt_epu64_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpgt_epu64_mask(k1, a, b);
}

TEST(_mm256_mask_cmpgt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpgt_epu64_mask, _mm256_mask_cmpgt_epu64_mask_function,
        __mmask8, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_cmpgt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpgt_epu64_mask,
        __mmask8, m512iu64, __m512i, m512iu64, __m512i);
}
#else /* __aarch64 */
__mmask8 _mm512_cmpgt_epu64_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpgt_epu64_mask(a, b);
}

TEST(_mm512_cmpgt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpgt_epu64_mask, _mm512_cmpgt_epu64_mask_function,
        __mmask8, m512iu64, __m512i, m512iu64, __m512i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_mask_cmpgt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpgt_epu64_mask,
        __mmask8, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm512_mask_cmpgt_epu64_mask_function(__mmask8 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpgt_epu64_mask(k1, a, b);
}

TEST(_mm512_mask_cmpgt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpgt_epu64_mask, _mm512_mask_cmpgt_epu64_mask_function,
        __mmask8, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_cmpgt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpgt_epu8_mask,
        __mmask16, m128iu8, __m128i, m128iu8, __m128i);
}
#else /* __aarch64 */
__mmask16 _mm_cmpgt_epu8_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpgt_epu8_mask(a, b);
}

TEST(_mm_cmpgt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpgt_epu8_mask, _mm_cmpgt_epu8_mask_function,
        __mmask16, m128iu8, __m128i, m128iu8, __m128i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_mask_cmpgt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpgt_epu8_mask,
        __mmask16, m128iu8, __m128i, m128iu8, __m128i, __mmask16);
}
#else /* __aarch64 */
__mmask16 _mm_mask_cmpgt_epu8_mask_function(__mmask16 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpgt_epu8_mask(k1, a, b);
}

TEST(_mm_mask_cmpgt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpgt_epu8_mask, _mm_mask_cmpgt_epu8_mask_function,
        __mmask16, m128iu8, __m128i, m128iu8, __m128i, __mmask16);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_cmpgt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpgt_epu8_mask,
        __mmask32, m256iu8, __m256i, m256iu8, __m256i);
}
#else /* __aarch64 */
__mmask32 _mm256_cmpgt_epu8_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpgt_epu8_mask(a, b);
}

TEST(_mm256_cmpgt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpgt_epu8_mask, _mm256_cmpgt_epu8_mask_function,
        __mmask32, m256iu8, __m256i, m256iu8, __m256i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_mask_cmpgt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpgt_epu8_mask,
        __mmask32, m256iu8, __m256i, m256iu8, __m256i, __mmask32);
}
#else /* __aarch64 */
__mmask32 _mm256_mask_cmpgt_epu8_mask_function(__mmask32 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpgt_epu8_mask(k1, a, b);
}

TEST(_mm256_mask_cmpgt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpgt_epu8_mask, _mm256_mask_cmpgt_epu8_mask_function,
        __mmask32, m256iu8, __m256i, m256iu8, __m256i, __mmask32);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_cmpgt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpgt_epu8_mask,
        __mmask64, m512iu8, __m512i, m512iu8, __m512i);
}
#else /* __aarch64 */
__mmask64 _mm512_cmpgt_epu8_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpgt_epu8_mask(a, b);
}

TEST(_mm512_cmpgt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpgt_epu8_mask, _mm512_cmpgt_epu8_mask_function,
        __mmask64, m512iu8, __m512i, m512iu8, __m512i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_mask_cmpgt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpgt_epu8_mask,
        __mmask64, m512iu8, __m512i, m512iu8, __m512i, __mmask64);
}
#else /* __aarch64 */
__mmask64 _mm512_mask_cmpgt_epu8_mask_function(__mmask64 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpgt_epu8_mask(k1, a, b);
}

TEST(_mm512_mask_cmpgt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpgt_epu8_mask, _mm512_mask_cmpgt_epu8_mask_function,
        __mmask64, m512iu8, __m512i, m512iu8, __m512i, __mmask64);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_cmple_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmple_epi16_mask,
        __mmask8, m128is16, __m128i, m128is16, __m128i);
}
#else /* __aarch64 */
__mmask8 _mm_cmple_epi16_mask_function(__m128i a, __m128i b)
{
    return _mm_cmple_epi16_mask(a, b);
}

TEST(_mm_cmple_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmple_epi16_mask, _mm_cmple_epi16_mask_function,
        __mmask8, m128is16, __m128i, m128is16, __m128i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_mask_cmple_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmple_epi16_mask,
        __mmask8, m128is16, __m128i, m128is16, __m128i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm_mask_cmple_epi16_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmple_epi16_mask(k1, a, b);
}

TEST(_mm_mask_cmple_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmple_epi16_mask, _mm_mask_cmple_epi16_mask_function,
        __mmask8, m128is16, __m128i, m128is16, __m128i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_cmple_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmple_epi16_mask,
        __mmask16, m256is16, __m256i, m256is16, __m256i);
}
#else /* __aarch64 */
__mmask16 _mm256_cmple_epi16_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmple_epi16_mask(a, b);
}

TEST(_mm256_cmple_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmple_epi16_mask, _mm256_cmple_epi16_mask_function,
        __mmask16, m256is16, __m256i, m256is16, __m256i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_mask_cmple_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmple_epi16_mask,
        __mmask16, m256is16, __m256i, m256is16, __m256i, __mmask16);
}
#else /* __aarch64 */
__mmask16 _mm256_mask_cmple_epi16_mask_function(__mmask16 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmple_epi16_mask(k1, a, b);
}

TEST(_mm256_mask_cmple_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmple_epi16_mask, _mm256_mask_cmple_epi16_mask_function,
        __mmask16, m256is16, __m256i, m256is16, __m256i, __mmask16);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_cmple_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmple_epi16_mask,
        __mmask32, m512is16, __m512i, m512is16, __m512i);
}
#else /* __aarch64 */
__mmask32 _mm512_cmple_epi16_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmple_epi16_mask(a, b);
}

TEST(_mm512_cmple_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmple_epi16_mask, _mm512_cmple_epi16_mask_function,
        __mmask32, m512is16, __m512i, m512is16, __m512i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_mask_cmple_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmple_epi16_mask,
        __mmask32, m512is16, __m512i, m512is16, __m512i, __mmask32);
}
#else /* __aarch64 */
__mmask32 _mm512_mask_cmple_epi16_mask_function(__mmask32 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmple_epi16_mask(k1, a, b);
}

TEST(_mm512_mask_cmple_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmple_epi16_mask, _mm512_mask_cmple_epi16_mask_function,
        __mmask32, m512is16, __m512i, m512is16, __m512i, __mmask32);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_cmple_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmple_epi32_mask,
        __mmask8, m128is32, __m128i, m128is32, __m128i);
}
#else /* __aarch64 */
__mmask8 _mm_cmple_epi32_mask_function(__m128i a, __m128i b)
{
    return _mm_cmple_epi32_mask(a, b);
}

TEST(_mm_cmple_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmple_epi32_mask, _mm_cmple_epi32_mask_function,
        __mmask8, m128is32, __m128i, m128is32, __m128i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_mask_cmple_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmple_epi32_mask,
        __mmask8, m128is32, __m128i, m128is32, __m128i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm_mask_cmple_epi32_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmple_epi32_mask(k1, a, b);
}

TEST(_mm_mask_cmple_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmple_epi32_mask, _mm_mask_cmple_epi32_mask_function,
        __mmask8, m128is32, __m128i, m128is32, __m128i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_cmple_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmple_epi32_mask,
        __mmask8, m256is32, __m256i, m256is32, __m256i);
}
#else /* __aarch64 */
__mmask8 _mm256_cmple_epi32_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmple_epi32_mask(a, b);
}

TEST(_mm256_cmple_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmple_epi32_mask, _mm256_cmple_epi32_mask_function,
        __mmask8, m256is32, __m256i, m256is32, __m256i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_mask_cmple_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmple_epi32_mask,
        __mmask8, m256is32, __m256i, m256is32, __m256i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm256_mask_cmple_epi32_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmple_epi32_mask(k1, a, b);
}

TEST(_mm256_mask_cmple_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmple_epi32_mask, _mm256_mask_cmple_epi32_mask_function,
        __mmask8, m256is32, __m256i, m256is32, __m256i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_mask_cmple_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmple_epi32_mask,
        __mmask16, m512is32, __m512i, m512is32, __m512i, __mmask16);
}
#else /* __aarch64 */
__mmask16 _mm512_mask_cmple_epi32_mask_function(__mmask16 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmple_epi32_mask(k1, a, b);
}

TEST(_mm512_mask_cmple_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmple_epi32_mask, _mm512_mask_cmple_epi32_mask_function,
        __mmask16, m512is32, __m512i, m512is32, __m512i, __mmask16);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_cmple_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmple_epi64_mask,
        __mmask8, m128is64, __m128i, m128is64, __m128i);
}
#else /* __aarch64 */
__mmask8 _mm_cmple_epi64_mask_function(__m128i a, __m128i b)
{
    return _mm_cmple_epi64_mask(a, b);
}

TEST(_mm_cmple_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmple_epi64_mask, _mm_cmple_epi64_mask_function,
        __mmask8, m128is64, __m128i, m128is64, __m128i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_mask_cmple_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmple_epi64_mask,
        __mmask8, m128is64, __m128i, m128is64, __m128i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm_mask_cmple_epi64_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmple_epi64_mask(k1, a, b);
}

TEST(_mm_mask_cmple_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmple_epi64_mask, _mm_mask_cmple_epi64_mask_function,
        __mmask8, m128is64, __m128i, m128is64, __m128i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_cmple_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmple_epi64_mask,
        __mmask8, m256is64, __m256i, m256is64, __m256i);
}
#else /* __aarch64 */
__mmask8 _mm256_cmple_epi64_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmple_epi64_mask(a, b);
}

TEST(_mm256_cmple_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmple_epi64_mask, _mm256_cmple_epi64_mask_function,
        __mmask8, m256is64, __m256i, m256is64, __m256i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_mask_cmple_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmple_epi64_mask,
        __mmask8, m256is64, __m256i, m256is64, __m256i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm256_mask_cmple_epi64_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmple_epi64_mask(k1, a, b);
}

TEST(_mm256_mask_cmple_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmple_epi64_mask, _mm256_mask_cmple_epi64_mask_function,
        __mmask8, m256is64, __m256i, m256is64, __m256i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_cmple_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmple_epi64_mask,
        __mmask8, m512is64, __m512i, m512is64, __m512i);
}
#else /* __aarch64 */
__mmask8 _mm512_cmple_epi64_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmple_epi64_mask(a, b);
}

TEST(_mm512_cmple_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmple_epi64_mask, _mm512_cmple_epi64_mask_function,
        __mmask8, m512is64, __m512i, m512is64, __m512i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_mask_cmple_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmple_epi64_mask,
        __mmask8, m512is64, __m512i, m512is64, __m512i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm512_mask_cmple_epi64_mask_function(__mmask8 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmple_epi64_mask(k1, a, b);
}

TEST(_mm512_mask_cmple_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmple_epi64_mask, _mm512_mask_cmple_epi64_mask_function,
        __mmask8, m512is64, __m512i, m512is64, __m512i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_cmple_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmple_epi8_mask,
        __mmask16, m128is8, __m128i, m128is8, __m128i);
}
#else /* __aarch64 */
__mmask16 _mm_cmple_epi8_mask_function(__m128i a, __m128i b)
{
    return _mm_cmple_epi8_mask(a, b);
}

TEST(_mm_cmple_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmple_epi8_mask, _mm_cmple_epi8_mask_function,
        __mmask16, m128is8, __m128i, m128is8, __m128i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_mask_cmple_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmple_epi8_mask,
        __mmask16, m128is8, __m128i, m128is8, __m128i, __mmask16);
}
#else /* __aarch64 */
__mmask16 _mm_mask_cmple_epi8_mask_function(__mmask16 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmple_epi8_mask(k1, a, b);
}

TEST(_mm_mask_cmple_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmple_epi8_mask, _mm_mask_cmple_epi8_mask_function,
        __mmask16, m128is8, __m128i, m128is8, __m128i, __mmask16);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_cmple_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmple_epi8_mask,
        __mmask32, m256is8, __m256i, m256is8, __m256i);
}
#else /* __aarch64 */
__mmask32 _mm256_cmple_epi8_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmple_epi8_mask(a, b);
}

TEST(_mm256_cmple_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmple_epi8_mask, _mm256_cmple_epi8_mask_function,
        __mmask32, m256is8, __m256i, m256is8, __m256i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_mask_cmple_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmple_epi8_mask,
        __mmask32, m256is8, __m256i, m256is8, __m256i, __mmask32);
}
#else /* __aarch64 */
__mmask32 _mm256_mask_cmple_epi8_mask_function(__mmask32 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmple_epi8_mask(k1, a, b);
}

TEST(_mm256_mask_cmple_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmple_epi8_mask, _mm256_mask_cmple_epi8_mask_function,
        __mmask32, m256is8, __m256i, m256is8, __m256i, __mmask32);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_mask_cmple_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmple_epi8_mask,
        __mmask64, m512is8, __m512i, m512is8, __m512i, __mmask64);
}
#else /* __aarch64 */
__mmask64 _mm512_mask_cmple_epi8_mask_function(__mmask64 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmple_epi8_mask(k1, a, b);
}

TEST(_mm512_mask_cmple_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmple_epi8_mask, _mm512_mask_cmple_epi8_mask_function,
        __mmask64, m512is8, __m512i, m512is8, __m512i, __mmask64);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_cmple_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmple_epu16_mask,
        __mmask8, m128iu16, __m128i, m128iu16, __m128i);
}
#else /* __aarch64 */
__mmask8 _mm_cmple_epu16_mask_function(__m128i a, __m128i b)
{
    return _mm_cmple_epu16_mask(a, b);
}

TEST(_mm_cmple_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmple_epu16_mask, _mm_cmple_epu16_mask_function,
        __mmask8, m128iu16, __m128i, m128iu16, __m128i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_mask_cmple_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmple_epu16_mask,
        __mmask8, m128iu16, __m128i, m128iu16, __m128i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm_mask_cmple_epu16_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmple_epu16_mask(k1, a, b);
}

TEST(_mm_mask_cmple_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmple_epu16_mask, _mm_mask_cmple_epu16_mask_function,
        __mmask8, m128iu16, __m128i, m128iu16, __m128i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_cmple_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmple_epu16_mask,
        __mmask16, m256iu16, __m256i, m256iu16, __m256i);
}
#else /* __aarch64 */
__mmask16 _mm256_cmple_epu16_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmple_epu16_mask(a, b);
}

TEST(_mm256_cmple_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmple_epu16_mask, _mm256_cmple_epu16_mask_function,
        __mmask16, m256iu16, __m256i, m256iu16, __m256i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_mask_cmple_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmple_epu16_mask,
        __mmask16, m256iu16, __m256i, m256iu16, __m256i, __mmask16);
}
#else /* __aarch64 */
__mmask16 _mm256_mask_cmple_epu16_mask_function(__mmask16 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmple_epu16_mask(k1, a, b);
}

TEST(_mm256_mask_cmple_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmple_epu16_mask, _mm256_mask_cmple_epu16_mask_function,
        __mmask16, m256iu16, __m256i, m256iu16, __m256i, __mmask16);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_cmple_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmple_epu16_mask,
        __mmask32, m512iu16, __m512i, m512iu16, __m512i);
}
#else /* __aarch64 */
__mmask32 _mm512_cmple_epu16_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmple_epu16_mask(a, b);
}

TEST(_mm512_cmple_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmple_epu16_mask, _mm512_cmple_epu16_mask_function,
        __mmask32, m512iu16, __m512i, m512iu16, __m512i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_mask_cmple_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmple_epu16_mask,
        __mmask32, m512iu16, __m512i, m512iu16, __m512i, __mmask32);
}
#else /* __aarch64 */
__mmask32 _mm512_mask_cmple_epu16_mask_function(__mmask32 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmple_epu16_mask(k1, a, b);
}

TEST(_mm512_mask_cmple_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmple_epu16_mask, _mm512_mask_cmple_epu16_mask_function,
        __mmask32, m512iu16, __m512i, m512iu16, __m512i, __mmask32);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_cmple_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmple_epu32_mask,
        __mmask8, m128iu32, __m128i, m128iu32, __m128i);
}
#else /* __aarch64 */
__mmask8 _mm_cmple_epu32_mask_function(__m128i a, __m128i b)
{
    return _mm_cmple_epu32_mask(a, b);
}

TEST(_mm_cmple_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmple_epu32_mask, _mm_cmple_epu32_mask_function,
        __mmask8, m128iu32, __m128i, m128iu32, __m128i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_mask_cmple_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmple_epu32_mask,
        __mmask8, m128iu32, __m128i, m128iu32, __m128i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm_mask_cmple_epu32_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmple_epu32_mask(k1, a, b);
}

TEST(_mm_mask_cmple_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmple_epu32_mask, _mm_mask_cmple_epu32_mask_function,
        __mmask8, m128iu32, __m128i, m128iu32, __m128i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_cmple_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmple_epu32_mask,
        __mmask8, m256iu32, __m256i, m256iu32, __m256i);
}
#else /* __aarch64 */
__mmask8 _mm256_cmple_epu32_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmple_epu32_mask(a, b);
}

TEST(_mm256_cmple_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmple_epu32_mask, _mm256_cmple_epu32_mask_function,
        __mmask8, m256iu32, __m256i, m256iu32, __m256i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_mask_cmple_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmple_epu32_mask,
        __mmask8, m256iu32, __m256i, m256iu32, __m256i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm256_mask_cmple_epu32_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmple_epu32_mask(k1, a, b);
}

TEST(_mm256_mask_cmple_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmple_epu32_mask, _mm256_mask_cmple_epu32_mask_function,
        __mmask8, m256iu32, __m256i, m256iu32, __m256i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_cmple_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmple_epu32_mask,
        __mmask16, m512iu32, __m512i, m512iu32, __m512i);
}
#else /* __aarch64 */
__mmask16 _mm512_cmple_epu32_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmple_epu32_mask(a, b);
}

TEST(_mm512_cmple_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmple_epu32_mask, _mm512_cmple_epu32_mask_function,
        __mmask16, m512iu32, __m512i, m512iu32, __m512i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_mask_cmple_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmple_epu32_mask,
        __mmask16, m512iu32, __m512i, m512iu32, __m512i, __mmask16);
}
#else /* __aarch64 */
__mmask16 _mm512_mask_cmple_epu32_mask_function(__mmask16 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmple_epu32_mask(k1, a, b);
}

TEST(_mm512_mask_cmple_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmple_epu32_mask, _mm512_mask_cmple_epu32_mask_function,
        __mmask16, m512iu32, __m512i, m512iu32, __m512i, __mmask16);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_cmple_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmple_epu64_mask,
        __mmask8, m128iu64, __m128i, m128iu64, __m128i);
}
#else /* __aarch64 */
__mmask8 _mm_cmple_epu64_mask_function(__m128i a, __m128i b)
{
    return _mm_cmple_epu64_mask(a, b);
}

TEST(_mm_cmple_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmple_epu64_mask, _mm_cmple_epu64_mask_function,
        __mmask8, m128iu64, __m128i, m128iu64, __m128i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_mask_cmple_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmple_epu64_mask,
        __mmask8, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm_mask_cmple_epu64_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmple_epu64_mask(k1, a, b);
}

TEST(_mm_mask_cmple_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmple_epu64_mask, _mm_mask_cmple_epu64_mask_function,
        __mmask8, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_cmple_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmple_epu64_mask,
        __mmask8, m256iu64, __m256i, m256iu64, __m256i);
}
#else /* __aarch64 */
__mmask8 _mm256_cmple_epu64_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmple_epu64_mask(a, b);
}

TEST(_mm256_cmple_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmple_epu64_mask, _mm256_cmple_epu64_mask_function,
        __mmask8, m256iu64, __m256i, m256iu64, __m256i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_mask_cmple_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmple_epu64_mask,
        __mmask8, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm256_mask_cmple_epu64_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmple_epu64_mask(k1, a, b);
}

TEST(_mm256_mask_cmple_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmple_epu64_mask, _mm256_mask_cmple_epu64_mask_function,
        __mmask8, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_cmple_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmple_epu64_mask,
        __mmask8, m512iu64, __m512i, m512iu64, __m512i);
}
#else /* __aarch64 */
__mmask8 _mm512_cmple_epu64_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmple_epu64_mask(a, b);
}

TEST(_mm512_cmple_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmple_epu64_mask, _mm512_cmple_epu64_mask_function,
        __mmask8, m512iu64, __m512i, m512iu64, __m512i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_mask_cmple_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmple_epu64_mask,
        __mmask8, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm512_mask_cmple_epu64_mask_function(__mmask8 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmple_epu64_mask(k1, a, b);
}

TEST(_mm512_mask_cmple_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmple_epu64_mask, _mm512_mask_cmple_epu64_mask_function,
        __mmask8, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_cmple_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmple_epu8_mask,
        __mmask16, m128iu8, __m128i, m128iu8, __m128i);
}
#else /* __aarch64 */
__mmask16 _mm_cmple_epu8_mask_function(__m128i a, __m128i b)
{
    return _mm_cmple_epu8_mask(a, b);
}

TEST(_mm_cmple_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmple_epu8_mask, _mm_cmple_epu8_mask_function,
        __mmask16, m128iu8, __m128i, m128iu8, __m128i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_mask_cmple_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmple_epu8_mask,
        __mmask16, m128iu8, __m128i, m128iu8, __m128i, __mmask16);
}
#else /* __aarch64 */
__mmask16 _mm_mask_cmple_epu8_mask_function(__mmask16 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmple_epu8_mask(k1, a, b);
}

TEST(_mm_mask_cmple_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmple_epu8_mask, _mm_mask_cmple_epu8_mask_function,
        __mmask16, m128iu8, __m128i, m128iu8, __m128i, __mmask16);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_cmple_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmple_epu8_mask,
        __mmask32, m256iu8, __m256i, m256iu8, __m256i);
}
#else /* __aarch64 */
__mmask32 _mm256_cmple_epu8_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmple_epu8_mask(a, b);
}

TEST(_mm256_cmple_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmple_epu8_mask, _mm256_cmple_epu8_mask_function,
        __mmask32, m256iu8, __m256i, m256iu8, __m256i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_mask_cmple_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmple_epu8_mask,
        __mmask32, m256iu8, __m256i, m256iu8, __m256i, __mmask32);
}
#else /* __aarch64 */
__mmask32 _mm256_mask_cmple_epu8_mask_function(__mmask32 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmple_epu8_mask(k1, a, b);
}

TEST(_mm256_mask_cmple_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmple_epu8_mask, _mm256_mask_cmple_epu8_mask_function,
        __mmask32, m256iu8, __m256i, m256iu8, __m256i, __mmask32);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_cmple_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmple_epu8_mask,
        __mmask64, m512iu8, __m512i, m512iu8, __m512i);
}
#else /* __aarch64 */
__mmask64 _mm512_cmple_epu8_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmple_epu8_mask(a, b);
}

TEST(_mm512_cmple_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmple_epu8_mask, _mm512_cmple_epu8_mask_function,
        __mmask64, m512iu8, __m512i, m512iu8, __m512i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_mask_cmple_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmple_epu8_mask,
        __mmask64, m512iu8, __m512i, m512iu8, __m512i, __mmask64);
}
#else /* __aarch64 */
__mmask64 _mm512_mask_cmple_epu8_mask_function(__mmask64 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmple_epu8_mask(k1, a, b);
}

TEST(_mm512_mask_cmple_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmple_epu8_mask, _mm512_mask_cmple_epu8_mask_function,
        __mmask64, m512iu8, __m512i, m512iu8, __m512i, __mmask64);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_cmple_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmple_pd_mask,
        __mmask8, m512df64, __m512d, m512df64, __m512d);
}
#else /* __aarch64 */
__mmask8 _mm512_cmple_pd_mask_function(__m512d a, __m512d b)
{
    return _mm512_cmple_pd_mask(a, b);
}

TEST(_mm512_cmple_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmple_pd_mask, _mm512_cmple_pd_mask_function,
        __mmask8, m512df64, __m512d, m512df64, __m512d);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_mask_cmple_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmple_pd_mask,
        __mmask8, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm512_mask_cmple_pd_mask_function(__mmask8 k1, __m512d a, __m512d b)
{
    return _mm512_mask_cmple_pd_mask(k1, a, b);
}

TEST(_mm512_mask_cmple_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmple_pd_mask, _mm512_mask_cmple_pd_mask_function,
        __mmask8, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_cmple_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmple_ps_mask,
        __mmask16, m512f32, __m512, m512f32, __m512);
}
#else /* __aarch64 */
__mmask16 _mm512_cmple_ps_mask_function(__m512 a, __m512 b)
{
    return _mm512_cmple_ps_mask(a, b);
}

TEST(_mm512_cmple_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmple_ps_mask, _mm512_cmple_ps_mask_function,
        __mmask16, m512f32, __m512, m512f32, __m512);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_mask_cmple_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmple_ps_mask,
        __mmask16, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else /* __aarch64 */
__mmask16 _mm512_mask_cmple_ps_mask_function(__mmask16 k1, __m512 a, __m512 b)
{
    return _mm512_mask_cmple_ps_mask(k1, a, b);
}

TEST(_mm512_mask_cmple_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmple_ps_mask, _mm512_mask_cmple_ps_mask_function,
        __mmask16, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_cmplt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmplt_epi16_mask,
        __mmask8, m128is16, __m128i, m128is16, __m128i);
}
#else /* __aarch64 */
__mmask8 _mm_cmplt_epi16_mask_function(__m128i a, __m128i b)
{
    return _mm_cmplt_epi16_mask(a, b);
}

TEST(_mm_cmplt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmplt_epi16_mask, _mm_cmplt_epi16_mask_function,
        __mmask8, m128is16, __m128i, m128is16, __m128i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_mask_cmplt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmplt_epi16_mask,
        __mmask8, m128is16, __m128i, m128is16, __m128i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm_mask_cmplt_epi16_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmplt_epi16_mask(k1, a, b);
}

TEST(_mm_mask_cmplt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmplt_epi16_mask, _mm_mask_cmplt_epi16_mask_function,
        __mmask8, m128is16, __m128i, m128is16, __m128i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_cmplt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmplt_epi16_mask,
        __mmask16, m256is16, __m256i, m256is16, __m256i);
}
#else /* __aarch64 */
__mmask16 _mm256_cmplt_epi16_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmplt_epi16_mask(a, b);
}

TEST(_mm256_cmplt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmplt_epi16_mask, _mm256_cmplt_epi16_mask_function,
        __mmask16, m256is16, __m256i, m256is16, __m256i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_mask_cmplt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmplt_epi16_mask,
        __mmask16, m256is16, __m256i, m256is16, __m256i, __mmask16);
}
#else /* __aarch64 */
__mmask16 _mm256_mask_cmplt_epi16_mask_function(__mmask16 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmplt_epi16_mask(k1, a, b);
}

TEST(_mm256_mask_cmplt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmplt_epi16_mask, _mm256_mask_cmplt_epi16_mask_function,
        __mmask16, m256is16, __m256i, m256is16, __m256i, __mmask16);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_cmplt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmplt_epi16_mask,
        __mmask32, m512is16, __m512i, m512is16, __m512i);
}
#else /* __aarch64 */
__mmask32 _mm512_cmplt_epi16_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmplt_epi16_mask(a, b);
}

TEST(_mm512_cmplt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmplt_epi16_mask, _mm512_cmplt_epi16_mask_function,
        __mmask32, m512is16, __m512i, m512is16, __m512i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_mask_cmplt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmplt_epi16_mask,
        __mmask32, m512is16, __m512i, m512is16, __m512i, __mmask32);
}
#else /* __aarch64 */
__mmask32 _mm512_mask_cmplt_epi16_mask_function(__mmask32 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmplt_epi16_mask(k1, a, b);
}

TEST(_mm512_mask_cmplt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmplt_epi16_mask, _mm512_mask_cmplt_epi16_mask_function,
        __mmask32, m512is16, __m512i, m512is16, __m512i, __mmask32);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_cmplt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmplt_epi32_mask,
        __mmask8, m128is32, __m128i, m128is32, __m128i);
}
#else /* __aarch64 */
__mmask8 _mm_cmplt_epi32_mask_function(__m128i a, __m128i b)
{
    return _mm_cmplt_epi32_mask(a, b);
}

TEST(_mm_cmplt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmplt_epi32_mask, _mm_cmplt_epi32_mask_function,
        __mmask8, m128is32, __m128i, m128is32, __m128i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_mask_cmplt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmplt_epi32_mask,
        __mmask8, m128is32, __m128i, m128is32, __m128i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm_mask_cmplt_epi32_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmplt_epi32_mask(k1, a, b);
}

TEST(_mm_mask_cmplt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmplt_epi32_mask, _mm_mask_cmplt_epi32_mask_function,
        __mmask8, m128is32, __m128i, m128is32, __m128i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_cmplt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmplt_epi32_mask,
        __mmask8, m256is32, __m256i, m256is32, __m256i);
}
#else /* __aarch64 */
__mmask8 _mm256_cmplt_epi32_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmplt_epi32_mask(a, b);
}

TEST(_mm256_cmplt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmplt_epi32_mask, _mm256_cmplt_epi32_mask_function,
        __mmask8, m256is32, __m256i, m256is32, __m256i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm256_mask_cmplt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmplt_epi32_mask,
        __mmask8, m256is32, __m256i, m256is32, __m256i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm256_mask_cmplt_epi32_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmplt_epi32_mask(k1, a, b);
}

TEST(_mm256_mask_cmplt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmplt_epi32_mask, _mm256_mask_cmplt_epi32_mask_function,
        __mmask8, m256is32, __m256i, m256is32, __m256i, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_mask_cmplt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmplt_epi32_mask,
        __mmask16, m512is32, __m512i, m512is32, __m512i, __mmask16);
}
#else /* __aarch64 */
__mmask16 _mm512_mask_cmplt_epi32_mask_function(__mmask16 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmplt_epi32_mask(k1, a, b);
}

TEST(_mm512_mask_cmplt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmplt_epi32_mask, _mm512_mask_cmplt_epi32_mask_function,
        __mmask16, m512is32, __m512i, m512is32, __m512i, __mmask16);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_cmplt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmplt_epi64_mask,
        __mmask8, m128is64, __m128i, m128is64, __m128i);
}
#else /* __aarch64 */
__mmask8 _mm_cmplt_epi64_mask_function(__m128i a, __m128i b)
{
    return _mm_cmplt_epi64_mask(a, b);
}

TEST(_mm_cmplt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmplt_epi64_mask, _mm_cmplt_epi64_mask_function,
        __mmask8, m128is64, __m128i, m128is64, __m128i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_mask_cmplt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmplt_epi64_mask,
        __mmask8, m128is64, __m128i, m128is64, __m128i, __mmask8);
}
#else /* __aarch64 */
__mmask8 _mm_mask_cmplt_epi64_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmplt_epi64_mask(k1, a, b);
}

TEST(_mm_mask_cmplt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmplt_epi64_mask, _mm_mask_cmplt_epi64_mask_function,
        __mmask8, m128is64, __m128i, m128is64, __m128i, __mmask8);
}
#endif /* __aarch64 */

TEST(_bswap, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _bswap,
        int, int);
}

TEST(_bswap64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _bswap64,
        __int64, __int64);
}

TEST(_bzhi_u32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _bzhi_u32,
        unsigned int, unsigned int, unsigned int);
}

TEST(_bzhi_u64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _bzhi_u64,
        unsigned __int64, unsigned __int64, unsigned int);
}

TEST(_mm_mask_ternarylogic_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, INT_MODE, _mm_mask_ternarylogic_epi32,
        m128iu32, __m128i, m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i, __mmask8);
}

TEST(_mm256_mask_ternarylogic_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, INT_MODE, _mm256_mask_ternarylogic_epi32,
        m256iu32, __m256i, m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i, __mmask8);
}

TEST(_mm512_mask_ternarylogic_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, INT_MODE, _mm512_mask_ternarylogic_epi32,
        m512iu32, __m512i, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i, __mmask16);
}

TEST(_mm_ternarylogic_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Imm, INT_MODE, _mm_ternarylogic_epi64,
        m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i, int);
}

TEST(_mm256_ternarylogic_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Imm, INT_MODE, _mm256_ternarylogic_epi64,
        m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i, int);
}

TEST(_mm512_ternarylogic_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Imm, INT_MODE, _mm512_ternarylogic_epi64,
        m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i, int);
}

TEST(_mm_mask_ternarylogic_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, INT_MODE, _mm_mask_ternarylogic_epi64,
        m128iu64, __m128i, m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i, __mmask8);
}

TEST(_mm256_mask_ternarylogic_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, INT_MODE, _mm256_mask_ternarylogic_epi64,
        m256iu64, __m256i, m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i, __mmask8);
}

TEST(_mm512_mask_ternarylogic_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, INT_MODE, _mm512_mask_ternarylogic_epi64,
        m512iu64, __m512i, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i, __mmask8);
}

TEST(_mm_cvtusepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtusepi16_epi8,
        m128iu8, __m128i, m128iu16, __m128i);
}

TEST(_mm_mask_cvtusepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtusepi16_epi8,
        m128iu64, __m128i, m128iu8, __m128i, m128iu16, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtusepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtusepi16_epi8,
        m128iu64, __m128i, m128iu16, __m128i, __mmask8);
}

TEST(_mm256_cvtusepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtusepi16_epi8,
        m128iu8, __m128i, m256iu16, __m256i);
}

TEST(_mm256_mask_cvtusepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtusepi16_epi8,
        m128iu8, __m128i, m128iu8, __m128i, m256iu16, __m256i, __mmask16);
}

TEST(_mm256_maskz_cvtusepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtusepi16_epi8,
        m128iu8, __m128i, m256iu16, __m256i, __mmask16);
}

TEST(_mm512_cvtusepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtusepi16_epi8,
        m256iu8, __m256i, m512iu16, __m512i);
}

TEST(_mm512_mask_cvtusepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtusepi16_epi8,
        m256iu8, __m256i, m256iu8, __m256i, m512iu16, __m512i, __mmask32);
}

TEST(_mm512_maskz_cvtusepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtusepi16_epi8,
        m256iu8, __m256i, m512iu16, __m512i, __mmask32);
}

TEST(_mm_cvtusepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtusepi32_epi16,
        m128iu16, __m128i, m128iu32, __m128i);
}

TEST(_mm_mask_cvtusepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtusepi32_epi16,
        m128iu64, __m128i, m128iu16, __m128i, m128iu32, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtusepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtusepi32_epi16,
        m128iu64, __m128i, m128iu32, __m128i, __mmask8);
}

TEST(_mm256_cvtusepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtusepi32_epi16,
        m128iu16, __m128i, m256iu32, __m256i);
}

TEST(_mm256_mask_cvtusepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtusepi32_epi16,
        m128iu16, __m128i, m128iu16, __m128i, m256iu32, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtusepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtusepi32_epi16,
        m128iu16, __m128i, m256iu32, __m256i, __mmask8);
}

TEST(_mm512_cvtusepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtusepi32_epi16,
        m256iu16, __m256i, m512iu32, __m512i);
}

TEST(_mm512_mask_cvtusepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtusepi32_epi16,
        m256iu16, __m256i, m256iu16, __m256i, m512iu32, __m512i, __mmask16);
}

TEST(_mm512_maskz_cvtusepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtusepi32_epi16,
        m256iu16, __m256i, m512iu32, __m512i, __mmask16);
}

TEST(_mm_cvtusepi32_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtusepi32_epi8,
        m128iu8, __m128i, m128iu32, __m128i);
}

TEST(_mm_mask_cvtusepi32_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtusepi32_epi8,
        m128iu32, __m128i, m128iu8, __m128i, m128iu32, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtusepi32_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtusepi32_epi8,
        m128iu32, __m128i, m128iu32, __m128i, __mmask8);
}

TEST(_mm256_cvtusepi32_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtusepi32_epi8,
        m128iu8, __m128i, m256iu32, __m256i);
}

TEST(_mm256_mask_cvtusepi32_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtusepi32_epi8,
        m128iu64, __m128i, m128iu8, __m128i, m256iu32, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtusepi32_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtusepi32_epi8,
        m128iu64, __m128i, m256iu32, __m256i, __mmask8);
}

TEST(_mm512_cvtusepi32_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtusepi32_epi8,
        m128iu8, __m128i, m512iu32, __m512i);
}

TEST(_mm512_mask_cvtusepi32_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtusepi32_epi8,
        m128iu8, __m128i, m128iu8, __m128i, m512iu32, __m512i, __mmask16);
}

TEST(_mm512_maskz_cvtusepi32_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtusepi32_epi8,
        m128iu8, __m128i, m512iu32, __m512i, __mmask16);
}

TEST(_mm_cvtusepi64_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtusepi64_epi32,
        m128iu32, __m128i, m128iu64, __m128i);
}

TEST(_mm_mask_cvtusepi64_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtusepi64_epi32,
        m128iu64, __m128i, m128iu32, __m128i, m128iu64, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtusepi64_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtusepi64_epi32,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}

TEST(_mm256_cvtusepi64_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtusepi64_epi32,
        m128iu32, __m128i, m256iu64, __m256i);
}

TEST(_mm256_mask_cvtusepi64_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtusepi64_epi32,
        m128iu32, __m128i, m128iu32, __m128i, m256iu64, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtusepi64_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtusepi64_epi32,
        m128iu32, __m128i, m256iu64, __m256i, __mmask8);
}

TEST(_mm512_cvtusepi64_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtusepi64_epi32,
        m256iu32, __m256i, m512iu64, __m512i);
}

TEST(_mm512_mask_cvtusepi64_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtusepi64_epi32,
        m256iu32, __m256i, m256iu32, __m256i, m512iu64, __m512i, __mmask8);
}

TEST(_mm512_maskz_cvtusepi64_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtusepi64_epi32,
        m256iu32, __m256i, m512iu64, __m512i, __mmask8);
}

TEST(_mm_cvtusepi64_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtusepi64_epi16,
        m128iu16, __m128i, m128iu64, __m128i);
}

TEST(_mm_mask_cvtusepi64_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtusepi64_epi16,
        m128iu32, __m128i, m128iu16, __m128i, m128iu64, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtusepi64_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtusepi64_epi16,
        m128iu32, __m128i, m128iu64, __m128i, __mmask8);
}

TEST(_mm256_cvtusepi64_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtusepi64_epi16,
        m128iu16, __m128i, m256iu64, __m256i);
}

TEST(_mm256_mask_cvtusepi64_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtusepi64_epi16,
        m128iu64, __m128i, m128iu16, __m128i, m256iu64, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtusepi64_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtusepi64_epi16,
        m128iu64, __m128i, m256iu64, __m256i, __mmask8);
}

TEST(_mm512_cvtusepi64_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtusepi64_epi16,
        m128iu16, __m128i, m512iu64, __m512i);
}

TEST(_mm512_mask_cvtusepi64_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtusepi64_epi16,
        m128iu16, __m128i, m128iu16, __m128i, m512iu64, __m512i, __mmask8);
}

TEST(_mm512_maskz_cvtusepi64_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtusepi64_epi16,
        m128iu16, __m128i, m512iu64, __m512i, __mmask8);
}

TEST(_mm_cvtusepi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtusepi64_epi8,
        m128iu8, __m128i, m128iu64, __m128i);
}

TEST(_mm_mask_cvtusepi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtusepi64_epi8,
        m128iu16, __m128i, m128iu8, __m128i, m128iu64, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtusepi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtusepi64_epi8,
        m128iu16, __m128i, m128iu64, __m128i, __mmask8);
}

TEST(_mm256_cvtusepi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtusepi64_epi8,
        m128iu8, __m128i, m256iu64, __m256i);
}

TEST(_mm256_mask_cvtusepi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtusepi64_epi8,
        m128iu32, __m128i, m128iu8, __m128i, m256iu64, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtusepi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtusepi64_epi8,
        m128iu32, __m128i, m256iu64, __m256i, __mmask8);
}

TEST(_mm512_cvtusepi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtusepi64_epi8,
        m128iu8, __m128i, m512iu64, __m512i);
}

TEST(_mm512_mask_cvtusepi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtusepi64_epi8,
        m128iu64, __m128i, m128iu8, __m128i, m512iu64, __m512i, __mmask8);
}

TEST(_mm512_maskz_cvtusepi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtusepi64_epi8,
        m128iu64, __m128i, m512iu64, __m512i, __mmask8);
}

TEST(_mm_packus_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_packus_epi16,
        m128iu8, __m128i, m128iu16, __m128i, m128iu16, __m128i);
}

TEST(_mm_mask_packus_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_packus_epi16,
        m128iu8, __m128i, m128iu8, __m128i, m128iu16, __m128i, m128iu16, __m128i, __mmask16);
}

TEST(_mm_maskz_packus_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_packus_epi16,
        m128iu8, __m128i, m128iu16, __m128i, m128iu16, __m128i, __mmask16);
}

TEST(_mm256_packus_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_packus_epi16,
        m256iu8, __m256i, m256iu16, __m256i, m256iu16, __m256i);
}

TEST(_mm256_mask_packus_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_packus_epi16,
        m256iu8, __m256i, m256iu8, __m256i, m256iu16, __m256i, m256iu16, __m256i, __mmask32);
}

TEST(_mm256_maskz_packus_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_packus_epi16,
        m256iu8, __m256i, m256iu16, __m256i, m256iu16, __m256i, __mmask32);
}

TEST(_mm512_packus_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_packus_epi16,
        m512iu8, __m512i, m512iu16, __m512i, m512iu16, __m512i);
}

TEST(_mm512_mask_packus_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_packus_epi16,
        m512iu8, __m512i, m512iu8, __m512i, m512iu16, __m512i, m512iu16, __m512i, __mmask64);
}

TEST(_mm512_maskz_packus_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_packus_epi16,
        m512iu8, __m512i, m512iu16, __m512i, m512iu16, __m512i, __mmask64);
}

TEST(_mm_packus_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_packus_epi32,
        m128iu16, __m128i, m128iu32, __m128i, m128iu32, __m128i);
}

#ifdef __aarch64__
TEST(_mm_mask_packus_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_packus_epi32,
        m128iu16, __m128i, m128iu16, __m128i, m128iu32, __m128i, m128iu32, __m128i, __mmask16);
}
#else /* __aarch64__ */
TEST(_mm_mask_packus_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_packus_epi32,
        m128iu16, __m128i, m128iu16, __m128i, m128iu32, __m128i, m128iu32, __m128i, __mmask8);
}
#endif /* __aarch64__ */

#ifdef __aarch64__
TEST(_mm_maskz_packus_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_packus_epi32,
        m128iu16, __m128i, m128iu32, __m128i, m128iu32, __m128i, __mmask16);
}
#else /* __aarch64__ */
TEST(_mm_maskz_packus_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_packus_epi32,
        m128iu16, __m128i, m128iu32, __m128i, m128iu32, __m128i, __mmask8);
}
#endif /* __aarch64__ */

TEST(_mm256_packus_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_packus_epi32,
        m256iu16, __m256i, m256iu32, __m256i, m256iu32, __m256i);
}

TEST(_mm256_mask_packus_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_packus_epi32,
        m256iu16, __m256i, m256iu16, __m256i, m256iu32, __m256i, m256iu32, __m256i, __mmask16);
}

TEST(_mm256_maskz_packus_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_packus_epi32,
        m256iu16, __m256i, m256iu32, __m256i, m256iu32, __m256i, __mmask16);
}

TEST(_mm512_packus_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_packus_epi32,
        m512iu16, __m512i, m512iu32, __m512i, m512iu32, __m512i);
}

TEST(_mm512_mask_packus_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_packus_epi32,
        m512iu16, __m512i, m512iu16, __m512i, m512iu32, __m512i, m512iu32, __m512i, __mmask32);
}

TEST(_mm512_maskz_packus_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_packus_epi32,
        m512iu16, __m512i, m512iu32, __m512i, m512iu32, __m512i, __mmask32);
}

TEST(_mm_invcbrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_invcbrt_pd,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm256_invcbrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_invcbrt_pd,
        m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm_invcbrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_invcbrt_ps,
        m128f32, __m128, m128f32, __m128);
}

TEST(_mm256_invcbrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_invcbrt_ps,
        m256f32, __m256, m256f32, __m256);
}

TEST(_mm_invsqrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_invsqrt_pd,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm256_invsqrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_invsqrt_pd,
        m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm512_invsqrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_invsqrt_pd,
        m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_invsqrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_invsqrt_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm_invsqrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_invsqrt_ps,
        m128f32, __m128, m128f32, __m128);
}

TEST(_mm256_invsqrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_invsqrt_ps,
        m256f32, __m256, m256f32, __m256);
}

TEST(_mm512_invsqrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_invsqrt_ps,
        m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_invsqrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_invsqrt_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm_mask_cvtsepi16_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_cvtsepi16_storeu_epi8,
        m64s8, void, m128is16, __m128i, __mmask8);
}

TEST(_mm256_mask_cvtsepi16_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_void_voidp_s_v, INT_MODE, _mm256_mask_cvtsepi16_storeu_epi8,
        m256is8, __m256i, __mmask16);
}

TEST(_mm512_mask_cvtsepi16_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_void_voidp_s_v, INT_MODE, _mm512_mask_cvtsepi16_storeu_epi8,
        m512is8, __m512i, __mmask32);
}

TEST(_mm_mask_cvtepu16_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtepu16_epi64,
        m128is64, __m128i, m128is64, __m128i, m128iu16, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepu16_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtepu16_epi64,
        m128is64, __m128i, m128iu16, __m128i, __mmask8);
}

TEST(_mm256_cvtepu16_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtepu16_epi64,
        m256is64, __m256i, m128iu32, __m128i);
}

TEST(_mm256_mask_cvtepu16_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtepu16_epi64,
        m256is64, __m256i, m256is64, __m256i, m128iu32, __m128i, __mmask8);
}

TEST(_mm256_maskz_cvtepu16_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtepu16_epi64,
        m256is64, __m256i, m128iu32, __m128i, __mmask8);
}

TEST(_mm512_cvtepu16_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtepu16_epi64,
        m512is64, __m512i, m128iu16, __m128i);
}

TEST(_mm512_mask_cvtepu16_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtepu16_epi64,
        m512is64, __m512i, m512is64, __m512i, m128iu32, __m128i, __mmask8);
}

TEST(_mm512_maskz_cvtepu16_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtepu16_epi64,
        m512is64, __m512i, m128iu32, __m128i, __mmask8);
}

TEST(_mm_mask_cvtepu32_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtepu32_epi64,
        m128is64, __m128i, m128is64, __m128i, m128iu32, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepu32_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtepu32_epi64,
        m128is64, __m128i, m128iu32, __m128i, __mmask8);
}

TEST(_mm256_cvtepu32_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtepu32_epi64,
        m256is64, __m256i, m128iu32, __m128i);
}

TEST(_mm256_mask_cvtepu32_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtepu32_epi64,
        m256is64, __m256i, m256is64, __m256i, m128iu64, __m128i, __mmask8);
}

TEST(_mm256_maskz_cvtepu32_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtepu32_epi64,
        m256is64, __m256i, m128iu64, __m128i, __mmask8);
}

TEST(_mm512_cvtepu32_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtepu32_epi64,
        m512is64, __m512i, m256iu32, __m256i);
}

TEST(_mm512_mask_cvtepu32_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtepu32_epi64,
        m512is64, __m512i, m512is64, __m512i, m256iu64, __m256i, __mmask8);
}

TEST(_mm512_maskz_cvtepu32_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtepu32_epi64,
        m512is64, __m512i, m256iu64, __m256i, __mmask8);
}

TEST(_mm_cvtepu32_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_cvtepu32_pd,
        m128df64, __m128d, m128iu32, __m128i);
}

TEST(_mm_mask_cvtepu32_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_cvtepu32_pd,
        m128df64, __m128d, m128df64, __m128d, m128iu32, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepu32_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_cvtepu32_pd,
        m128df64, __m128d, m128iu32, __m128i, __mmask8);
}

TEST(_mm256_cvtepu32_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_cvtepu32_pd,
        m256df64, __m256d, m128iu32, __m128i);
}

TEST(_mm256_mask_cvtepu32_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_cvtepu32_pd,
        m256df64, __m256d, m256df64, __m256d, m128iu64, __m128i, __mmask8);
}

TEST(_mm256_maskz_cvtepu32_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_cvtepu32_pd,
        m256df64, __m256d, m128iu64, __m128i, __mmask8);
}

TEST(_mm512_cvtepu32_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_cvtepu32_pd,
        m512df64, __m512d, m256iu32, __m256i);
}

TEST(_mm512_mask_cvtepu32_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_cvtepu32_pd,
        m512df64, __m512d, m512df64, __m512d, m256iu64, __m256i, __mmask8);
}

TEST(_mm512_maskz_cvtepu32_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_cvtepu32_pd,
        m512df64, __m512d, m256iu64, __m256i, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_cvtepu32_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cvtepu32_ps,
        m512f32, __m512, m512iu32, __m512i);
}
#else /* __aarch64 */
__m512 _mm512_cvtepu32_ps_function(__m512i a)
{
    return _mm512_cvtepu32_ps(a);
}

TEST(_mm512_cvtepu32_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cvtepu32_ps, _mm512_cvtepu32_ps_function,
        m512f32, __m512, m512iu32, __m512i);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm512_mask_cvtepu32_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cvtepu32_ps,
        m512f32, __m512, m512f32, __m512, m512iu32, __m512i, __mmask16);
}
#else /* __aarch64 */
__m512 _mm512_mask_cvtepu32_ps_function(__m512 a, __mmask16 k1, __m512i b)
{
    return _mm512_mask_cvtepu32_ps(a, k1, b);
}

TEST(_mm512_mask_cvtepu32_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cvtepu32_ps, _mm512_mask_cvtepu32_ps_function,
        m512f32, __m512, m512f32, __m512, m512iu32, __m512i, __mmask16);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_mask_cvtsd_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_cvtsd_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128df64, __m128d, __mmask8);
}
#else /* __aarch64 */
__m128 _mm_mask_cvtsd_ss_function(__m128 a, __mmask8 k1, __m128 b, __m128d c)
{
    return _mm_mask_cvtsd_ss(a, k1, b, c);
}

TEST(_mm_mask_cvtsd_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_cvtsd_ss, _mm_mask_cvtsd_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128df64, __m128d, __mmask8);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_maskz_cvtsd_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_cvtsd_ss,
        m128f32, __m128, m128f32, __m128, m128df64, __m128d, __mmask8);
}
#else /* __aarch64 */
__m128 _mm_maskz_cvtsd_ss_function(__mmask8 k1, __m128 a, __m128d b)
{
    return _mm_maskz_cvtsd_ss(k1, a, b);
}

TEST(_mm_maskz_cvtsd_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_cvtsd_ss, _mm_maskz_cvtsd_ss_function,
        m128f32, __m128, m128f32, __m128, m128df64, __m128d, __mmask8);
}
#endif /* __aarch64 */


#ifdef __aarch64__
TEST(_mm_cvtsd_u32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtsd_u32,
        unsigned int, m128df64, __m128d);
}
#else /* __aarch64 */
unsigned int _mm_cvtsd_u32_function(__m128d a)
{
    return _mm_cvtsd_u32(a);
}

TEST(_mm_cvtsd_u32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtsd_u32, _mm_cvtsd_u32_function,
        unsigned int, m128df64, __m128d);
}
#endif /* __aarch64 */

#ifdef __aarch64__
TEST(_mm_cvtsd_u64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtsd_u64,
        unsigned __int64, m128df64, __m128d);
}
#else /* __aarch64 */
unsigned __int64 _mm_cvtsd_u64_function(__m128d a)
{
    return _mm_cvtsd_u64(a);
}

TEST(_mm_cvtsd_u64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtsd_u64, _mm_cvtsd_u64_function,
        unsigned __int64, m128df64, __m128d);
}
#endif /* __aarch64 */


TEST(_mm_cvtsepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtsepi16_epi8,
        m128is64, __m128i, m128is16, __m128i);
}

TEST(_mm_mask_cvtsepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtsepi16_epi8,
        m128is8, __m128i, m128is8, __m128i, m128is16, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtsepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtsepi16_epi8,
        m128is8, __m128i, m128is16, __m128i, __mmask8);
}

TEST(_mm256_cvtsepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtsepi16_epi8,
        m128is8, __m128i, m256is16, __m256i);
}

TEST(_mm256_mask_cvtsepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtsepi16_epi8,
        m128is8, __m128i, m128is8, __m128i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_cvtsepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtsepi16_epi8,
        m128is8, __m128i, m256is16, __m256i, __mmask16);
}

TEST(_mm512_cvtsepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtsepi16_epi8,
        m256is8, __m256i, m512is16, __m512i);
}

TEST(_mm512_mask_cvtsepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtsepi16_epi8,
        m256is8, __m256i, m256is8, __m256i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_cvtsepi16_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtsepi16_epi8,
        m256is8, __m256i, m512is16, __m512i, __mmask32);
}

TEST(_mm_cvtsepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtsepi32_epi16,
        m128is64, __m128i, m128is32, __m128i);
}

TEST(_mm_mask_cvtsepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtsepi32_epi16,
        m128is16, __m128i, m128is16, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtsepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtsepi32_epi16,
        m128is16, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm256_cvtsepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtsepi32_epi16,
        m128is16, __m128i, m256is32, __m256i);
}

TEST(_mm256_mask_cvtsepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtsepi32_epi16,
        m128is16, __m128i, m128is16, __m128i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtsepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtsepi32_epi16,
        m128is16, __m128i, m256is32, __m256i, __mmask8);
}

TEST(_mm512_cvtsepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtsepi32_epi16,
        m256is16, __m256i, m512is32, __m512i);
}

TEST(_mm512_mask_cvtsepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtsepi32_epi16,
        m256is16, __m256i, m256is16, __m256i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_cvtsepi32_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtsepi32_epi16,
        m256is16, __m256i, m512is32, __m512i, __mmask16);
}

TEST(_mm_cvtsepi32_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtsepi32_epi8,
        m128is64, __m128i, m128is32, __m128i);
}

TEST(_mm_mask_cvtsepi32_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtsepi32_epi8,
        m128is8, __m128i, m128is8, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtsepi32_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtsepi32_epi8,
        m128is8, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm256_cvtsepi32_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtsepi32_epi8,
        m128is32, __m128i, m256is32, __m256i);
}

TEST(_mm256_mask_cvtsepi32_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtsepi32_epi8,
        m128is8, __m128i, m128is8, __m128i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtsepi32_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtsepi32_epi8,
        m128is8, __m128i, m256is32, __m256i, __mmask8);
}

TEST(_mm512_max_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, FLOAT64_EPS_MODE, _mm512_max_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm512_mask_max_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT64_EPS_MODE, _mm512_mask_max_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm512_maskz_max_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT64_EPS_MODE, _mm512_maskz_max_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm512_max_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, FLOAT32_EPS_MODE, _mm512_max_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm512_mask_max_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT32_EPS_MODE, _mm512_mask_max_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm512_maskz_max_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT32_EPS_MODE, _mm512_maskz_max_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm_mask_max_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT64_EPS_MODE, _mm_mask_max_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm_maskz_max_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT64_EPS_MODE, _mm_maskz_max_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm_max_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, FLOAT64_EPS_MODE, _mm_max_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm_mask_max_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT32_EPS_MODE, _mm_mask_max_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm_maskz_max_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT32_EPS_MODE, _mm_maskz_max_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm_max_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, FLOAT32_EPS_MODE, _mm_max_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm512_min_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, FLOAT64_EPS_MODE, _mm512_min_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm512_mask_min_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT64_EPS_MODE, _mm512_mask_min_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm512_maskz_min_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT64_EPS_MODE, _mm512_maskz_min_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm512_min_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, FLOAT32_EPS_MODE, _mm512_min_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm512_mask_min_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT32_EPS_MODE, _mm512_mask_min_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm512_maskz_min_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT32_EPS_MODE, _mm512_maskz_min_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm_mask_min_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT64_EPS_MODE, _mm_mask_min_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm_maskz_min_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT64_EPS_MODE, _mm_maskz_min_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm_min_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, FLOAT64_EPS_MODE, _mm_min_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm_mask_min_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT32_EPS_MODE, _mm_mask_min_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm_maskz_min_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT32_EPS_MODE, _mm_maskz_min_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm_min_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0, FLOAT32_EPS_MODE, _mm_min_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm512_maskz_div_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm512_maskz_div_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_fmaddsub_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_fmaddsub_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_fmaddsub_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_mask_fmaddsub_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_fmaddsub_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round, FLOAT64_EPS_MODE, _mm512_maskz_fmaddsub_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_fmaddsub_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_fmaddsub_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_fmaddsub_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_mask_fmaddsub_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask3_fmaddsub_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm512_mask3_fmaddsub_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_fmaddsub_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Round, FLOAT32_EPS_MODE, _mm512_maskz_fmaddsub_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm_broadcastmb_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm_broadcastmb_epi64,
        m128is64, __m128i, __mmask8);
}

TEST(_mm256_broadcastmb_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm256_broadcastmb_epi64,
        m256is64, __m256i, __mmask8);
}

TEST(_mm512_broadcastmb_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm512_broadcastmb_epi64,
        m512is64, __m512i, __mmask8);
}

TEST(_mm_broadcastmw_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm_broadcastmw_epi32,
        m128is32, __m128i, __mmask16);
}

TEST(_mm256_broadcastmw_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm256_broadcastmw_epi32,
        m256is32, __m256i, __mmask16);
}

TEST(_mm512_broadcastmw_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm512_broadcastmw_epi32,
        m512is32, __m512i, __mmask16);
}

TEST(_mm_cbrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_cbrt_pd,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm256_cbrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_cbrt_pd,
        m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm512_cbrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_cbrt_pd,
        m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_cbrt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_cbrt_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm_cbrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_cbrt_ps,
        m128f32, __m128, m128f32, __m128);
}

TEST(_mm256_cbrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_cbrt_ps,
        m256f32, __m256, m256f32, __m256);
}

TEST(_mm512_cbrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cbrt_ps,
        m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_cbrt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cbrt_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm256_i32scatter_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, INT_MODE, _mm256_i32scatter_epi32,
        m256is32, __m256i, m256is32, __m256i, int32_t);
}

#ifdef __aarch64__
TEST(_mm512_i32scatter_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, INT_MODE, _mm512_i32scatter_epi32,
        m512is32, __m512i, m512is32, __m512i, int32_t);
}
#else
void _mm512_i32scatter_epi32_function(void* base_addr, __m512i vindex, __m512i a, int scale)
{
    if (scale == 0x1) {
        _mm512_i32scatter_epi32(base_addr, vindex, a, 0x1);
    } else if (scale == 0x2) {
        _mm512_i32scatter_epi32(base_addr, vindex, a, 0x2);
    } else if (scale == 0x4) {
        _mm512_i32scatter_epi32(base_addr, vindex, a, 0x4);
    } else if (scale == 0x8) {
        _mm512_i32scatter_epi32(base_addr, vindex, a, 0x8);
    }
}

TEST(_mm512_i32scatter_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_Scatter0, INT_MODE, _mm512_i32scatter_epi32, _mm512_i32scatter_epi32_function,
        m512is32, __m512i, m512is32, __m512i, int32_t);
}
#endif

TEST(_mm_i32scatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, INT_MODE, _mm_i32scatter_epi64,
        m128is32, __m128i, m128is64, __m128i, __int64);
}

TEST(_mm256_i32scatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, INT_MODE, _mm256_i32scatter_epi64,
        m128is32, __m128i, m256is64, __m256i, __int64);
}


#ifdef __aarch64__
TEST(_mm512_i32scatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, INT_MODE, _mm512_i32scatter_epi64,
        m256is32, __m256i, m512is64, __m512i, __int64);
}
#else
void _mm512_i32scatter_epi64_function(void* base_addr, __m256i vindex, __m512i a, int scale)
{
    if (scale == 0x1) {
        _mm512_i32scatter_epi64(base_addr, vindex, a, 0x1);
    } else if (scale == 0x2) {
        _mm512_i32scatter_epi64(base_addr, vindex, a, 0x2);
    } else if (scale == 0x4) {
        _mm512_i32scatter_epi64(base_addr, vindex, a, 0x4);
    } else if (scale == 0x8) {
        _mm512_i32scatter_epi64(base_addr, vindex, a, 0x8);
    }
}

TEST(_mm512_i32scatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_Scatter0, INT_MODE, _mm512_i32scatter_epi64, _mm512_i32scatter_epi64_function,
        m256is32, __m256i, m512is64, __m512i, __int64);
}
#endif

TEST(_mm_mask_i32scatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, INT_MODE, _mm_mask_i32scatter_epi64,
        m128is32, __m128i, m128is64, __m128i, __mmask8, __int64);
}

TEST(_mm256_mask_i32scatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, INT_MODE, _mm256_mask_i32scatter_epi64,
        m128is32, __m128i, m256is64, __m256i, __mmask8, __int64);
}

#ifdef __aarch64__
TEST(_mm512_mask_i32scatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, INT_MODE, _mm512_mask_i32scatter_epi64,
        m256is32, __m256i, m512is64, __m512i, __mmask8, __int64);
}
#else
void _mm512_mask_i32scatter_epi64_function(void* base_addr, __mmask8 k, __m256i vindex, __m512i a, int scale)
{
    if (scale == 0x1) {
        _mm512_mask_i32scatter_epi64(base_addr, k, vindex, a, 0x1);
    } else if (scale == 0x2) {
        _mm512_mask_i32scatter_epi64(base_addr, k, vindex, a, 0x2);
    } else if (scale == 0x4) {
        _mm512_mask_i32scatter_epi64(base_addr, k, vindex, a, 0x4);
    } else if (scale == 0x8) {
        _mm512_mask_i32scatter_epi64(base_addr, k, vindex, a, 0x8);
    }
}

TEST(_mm512_mask_i32scatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskScatter0, INT_MODE, _mm512_mask_i32scatter_epi64, _mm512_mask_i32scatter_epi64_function,
        m256is32, __m256i, m512is64, __m512i, __mmask8, __int64);
}
#endif

TEST(_mm_i32gather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Gather0, INT_MODE, _mm_i32gather_epi64,
        m128is64, __m128i, m128is32, __m128i, __int64, __int64);
}

TEST(_mm256_i32gather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Gather0, INT_MODE, _mm256_i32gather_epi64,
        m256is64, __m256i, m128iu64, __m128i, __int64, __int64);
}

#ifdef __aarch64__
TEST(_mm512_i32gather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Gather1, INT_MODE, _mm512_i32gather_epi64,
        m512is64, __m512i, m256iu64, __m256i, __int64, void);
}
#else
__m512i _mm512_i32gather_epi64_function (__m256i vindex, void const* base_addr, int scale)
{
    __m512i res;
    if (scale == 0x1) {
        res = _mm512_i32gather_epi64(vindex, base_addr, 0x1);
    } else if (scale == 0x2) {
        res = _mm512_i32gather_epi64(vindex, base_addr, 0x2);
    } else if (scale == 0x4) {
        res = _mm512_i32gather_epi64(vindex, base_addr, 0x4);
    } else if (scale == 0x8) {
        res = _mm512_i32gather_epi64(vindex, base_addr, 0x8);
    }
    return res;
}

TEST(_mm512_i32gather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_Gather1, INT_MODE, _mm512_i32gather_epi64, _mm512_i32gather_epi64_function,
        m512is64, __m512i, m256iu64, __m256i, __int64, void);
}
#endif

TEST(_mm_mmask_i32gather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, INT_MODE, _mm_mmask_i32gather_epi64,
        m128is64, __m128i,  m128is64, __m128i, m128is32, __m128i, __mmask8, __int64, void);
}

TEST(_mm256_mmask_i32gather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, INT_MODE, _mm256_mmask_i32gather_epi64,
        m256is64, __m256i,  m256is64, __m256i, m128iu64, __m128i, __mmask8, __int64, void);
}

#ifdef __aarch64__
TEST(_mm512_mask_i32gather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, INT_MODE, _mm512_mask_i32gather_epi64,
        m512is64, __m512i,  m512is64, __m512i, m256iu64, __m256i, __mmask8, __int64, void);
}
#else
__m512i _mm512_mask_i32gather_epi64_function(__m512i src, __mmask8 k, __m256i vindex,
    void const* base_addr, int scale) {
        __m512i res;
        if (scale == 0x1) {
            res = _mm512_mask_i32gather_epi64(src, k, vindex, base_addr, 0x1);
        } else if (scale == 0x2) {
            res = _mm512_mask_i32gather_epi64(src, k, vindex, base_addr, 0x2);
        } else if (scale == 0x4) {
            res = _mm512_mask_i32gather_epi64(src, k, vindex, base_addr, 0x4);
        } else if (scale == 0x8) {
            res = _mm512_mask_i32gather_epi64(src, k, vindex, base_addr, 0x8);
        }
        return res;
    }

TEST(_mm512_mask_i32gather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskGather0, INT_MODE, _mm512_mask_i32gather_epi64, _mm512_mask_i32gather_epi64_function,
        m512is64, __m512i,  m512is64, __m512i, m256iu64, __m256i, __mmask8, __int64, void);
}
#endif

TEST(_mm_mask_i32gather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather1, INT_MODE, _mm_mask_i32gather_epi64,
        m128is64, __m128i, m128is64, __m128i, m128is32, __m128i, m128iu64, __m128i, __int64, __int64);
}

TEST(_mm256_mask_i32gather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather1, INT_MODE, _mm256_mask_i32gather_epi64,
        m256is64, __m256i, m256is64, __m256i, m128iu64, __m128i, m256iu64, __m256i, __int64, __int64);
}

TEST(_mm_i32gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Gather0, FLOAT64_EPS_MODE, _mm_i32gather_pd,
        m128df64, __m128d, m128is32, __m128i, float64_t, double);
}

TEST(_mm256_i32gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Gather0, FLOAT64_EPS_MODE, _mm256_i32gather_pd,
        m256df64, __m256d, m128iu64, __m128i, float64_t, double);
}

#ifdef __aarch64__
TEST(_mm512_i32gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Gather1, FLOAT64_EPS_MODE, _mm512_i32gather_pd,
        m512df64, __m512d, m256iu64, __m256i, float64_t, void);
}
#else
__m512d _mm512_i32gather_pd_function (__m256i vindex, void const* base_addr, int scale)
{
    __m512d res;
    if (scale == 0x1) {
        res = _mm512_i32gather_pd(vindex, base_addr, 0x1);
    } else if (scale == 0x2) {
        res = _mm512_i32gather_pd(vindex, base_addr, 0x2);
    } else if (scale == 0x4) {
        res = _mm512_i32gather_pd(vindex, base_addr, 0x4);
    } else if (scale == 0x8) {
        res = _mm512_i32gather_pd(vindex, base_addr, 0x8);
    }
    return res;
}

TEST(_mm512_i32gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_Gather1, FLOAT64_EPS_MODE, _mm512_i32gather_pd, _mm512_i32gather_pd_function,
        m512df64, __m512d, m256iu64, __m256i, float64_t, void);
}
#endif

TEST(_mm_mmask_i32gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, INT_MODE, _mm_mmask_i32gather_pd,
        m128df64, __m128d,  m128df64, __m128d, m128is32, __m128i, __mmask8, float64_t, void);
}

TEST(_mm256_mmask_i32gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, FLOAT64_EPS_MODE, _mm256_mmask_i32gather_pd,
        m256df64, __m256d,  m256df64, __m256d, m128iu64, __m128i, __mmask8, float64_t, void);
}

#ifdef __aarch64__
TEST(_mm512_mask_i32gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, FLOAT64_EPS_MODE, _mm512_mask_i32gather_pd,
        m512df64, __m512d,  m512df64, __m512d, m256iu64, __m256i, __mmask8, float64_t, void);
}
#else
__m512d _mm512_mask_i32gather_pd_function(__m512d src, __mmask8 k, __m256i vindex,
    void const* base_addr, int scale) {
        __m512d res;
        if (scale == 0x1) {
            res = _mm512_mask_i32gather_pd(src, k, vindex, base_addr, 0x1);
        } else if (scale == 0x2) {
            res = _mm512_mask_i32gather_pd(src, k, vindex, base_addr, 0x2);
        } else if (scale == 0x4) {
            res = _mm512_mask_i32gather_pd(src, k, vindex, base_addr, 0x4);
        } else if (scale == 0x8) {
            res = _mm512_mask_i32gather_pd(src, k, vindex, base_addr, 0x8);
        }
        return res;
    }

TEST(_mm512_mask_i32gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskGather0, FLOAT64_EPS_MODE, _mm512_mask_i32gather_pd, _mm512_mask_i32gather_pd_function,
        m512df64, __m512d,  m512df64, __m512d, m256iu64, __m256i, __mmask8, float64_t, void);
}
#endif

TEST(_mm_mask_i32gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather1, FLOAT64_EPS_MODE, _mm_mask_i32gather_pd,
        m128df64, __m128d, m128df64, __m128d, m128is32, __m128i, m128df64, __m128d, float64_t, double);
}

TEST(_mm256_mask_i32gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather1, FLOAT64_EPS_MODE, _mm256_mask_i32gather_pd,
        m256df64, __m256d, m256df64, __m256d, m128iu64, __m128i, m256df64, __m256d, float64_t, double);
}

TEST(_mm_i32gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Gather0, FLOAT32_EPS_MODE, _mm_i32gather_ps,
        m128f32, __m128, m128is32, __m128i, float32_t, float);
}

TEST(_mm256_i32gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Gather0, FLOAT32_EPS_MODE, _mm256_i32gather_ps,
        m256f32, __m256, m256is32, __m256i, float32_t, float);
}

#ifdef __aarch64__
TEST(_mm512_i32gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Gather1, FLOAT32_EPS_MODE, _mm512_i32gather_ps,
        m512f32, __m512, m512is32, __m512i, float32_t, void);
}
#else
__m512 _mm512_i32gather_ps_function (__m512i vindex, void const* base_addr, int scale)
{
    __m512 res;
    if (scale == 0x1) {
        res = _mm512_i32gather_ps(vindex, base_addr, 0x1);
    } else if (scale == 0x2) {
        res = _mm512_i32gather_ps(vindex, base_addr, 0x2);
    } else if (scale == 0x4) {
        res = _mm512_i32gather_ps(vindex, base_addr, 0x4);
    } else if (scale == 0x8) {
        res = _mm512_i32gather_ps(vindex, base_addr, 0x8);
    }
    return res;
}

TEST(_mm512_i32gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_Gather1, FLOAT32_EPS_MODE, _mm512_i32gather_ps, _mm512_i32gather_ps_function,
        m512f32, __m512, m512is32, __m512i, float32_t, void);
}
#endif

TEST(_mm_mmask_i32gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, FLOAT32_EPS_MODE, _mm_mmask_i32gather_ps,
        m128f32, __m128,  m128f32, __m128, m128is32, __m128i, __mmask8, float32_t, void);
}

TEST(_mm256_mmask_i32gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, FLOAT32_EPS_MODE, _mm256_mmask_i32gather_ps,
        m256f32, __m256,  m256f32, __m256, m256is32, __m256i, __mmask8, float32_t, void);
}

#ifdef __aarch64__
TEST(_mm512_mask_i32gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, FLOAT32_EPS_MODE, _mm512_mask_i32gather_ps,
        m512f32, __m512,  m512f32, __m512, m512is32, __m512i, __mmask16, float32_t, void);
}
#else
__m512 _mm512_mask_i32gather_ps_function(__m512 src, __mmask16 k, __m512i vindex,
    void const* base_addr, int scale) {
        __m512 res;
        if (scale == 0x1) {
            res = _mm512_mask_i32gather_ps(src, k, vindex, base_addr, 0x1);
        } else if (scale == 0x2) {
            res = _mm512_mask_i32gather_ps(src, k, vindex, base_addr, 0x2);
        } else if (scale == 0x4) {
            res = _mm512_mask_i32gather_ps(src, k, vindex, base_addr, 0x4);
        } else if (scale == 0x8) {
            res = _mm512_mask_i32gather_ps(src, k, vindex, base_addr, 0x8);
        }
        return res;
    }

TEST(_mm512_mask_i32gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskGather0, INT_MODE, _mm512_mask_i32gather_ps, _mm512_mask_i32gather_ps_function,
        m512f32, __m512,  m512f32, __m512, m512is32, __m512i, __mmask16, float32_t, void);
}
#endif

TEST(_mm_mask_i32gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather1, FLOAT32_EPS_MODE, _mm_mask_i32gather_ps,
        m128f32, __m128, m128f32, __m128, m128is32, __m128i, m128f32, __m128, float32_t, float);
}

TEST(_mm256_mask_i32gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather1, FLOAT32_EPS_MODE, _mm256_mask_i32gather_ps,
        m256f32, __m256, m256f32, __m256, m256is32, __m256i, m256f32, __m256, float32_t, float);
}

TEST(_mm_hypot_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_hypot_pd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm256_hypot_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_hypot_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm512_hypot_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_hypot_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_hypot_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_hypot_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm_hypot_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_hypot_ps,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm256_hypot_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_hypot_ps,
        m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm512_hypot_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_hypot_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_hypot_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_hypot_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm_andnot_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_andnot_ps,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_mask_andnot_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_andnot_ps,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_andnot_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_andnot_ps,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm256_andnot_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_andnot_ps,
        m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_mask_andnot_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_andnot_ps,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_andnot_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_andnot_ps,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm512_andnot_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_andnot_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_andnot_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_andnot_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_andnot_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_andnot_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm_andnot_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_andnot_pd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_mask_andnot_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_andnot_pd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_andnot_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_andnot_pd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm256_andnot_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_andnot_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_mask_andnot_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_andnot_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_andnot_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_andnot_pd,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm512_andnot_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_andnot_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_andnot_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_andnot_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_andnot_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_andnot_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm_cvtps_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtps_epu64,
        m128iu64, __m128i, m128f32, __m128);
}

TEST(_mm_mask_cvtps_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtps_epu64,
        m128iu64, __m128i, m128iu64, __m128i, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_cvtps_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtps_epu64,
        m128iu64, __m128i, m128f32, __m128, __mmask8);
}

TEST(_mm256_cvtps_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtps_epu64,
        m256iu64, __m256i, m128f32, __m128);
}

TEST(_mm256_mask_cvtps_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtps_epu64,
        m256iu64, __m256i, m256iu64, __m256i, m128f32, __m128, __mmask8);
}

TEST(_mm256_maskz_cvtps_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtps_epu64,
        m256iu64, __m256i, m128f32, __m128, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_cvtps_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtps_epu64,
        m512iu64, __m512i, m256f32, __m256);
}
#else /* __aarch64__ */
__m512i _mm512_cvtps_epu64_function(__m256 a)
{
    return _mm512_cvtps_epu64(a);
}

TEST(_mm512_cvtps_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtps_epu64, _mm512_cvtps_epu64_function,
        m512iu64, __m512i, m256f32, __m256);
}
#endif /* __aarch64__ */

#ifdef __aarch64__
TEST(_mm512_mask_cvtps_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtps_epu64,
        m512iu64, __m512i, m512iu64, __m512i, m256f32, __m256, __mmask8);
}
#else /* __aarch64__ */
__m512i _mm512_mask_cvtps_epu64_function(__m512i a, __mmask8 k1, __m256 b)
{
    return _mm512_mask_cvtps_epu64(a, k1, b);
}

TEST(_mm512_mask_cvtps_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtps_epu64, _mm512_mask_cvtps_epu64_function,
        m512iu64, __m512i, m512iu64, __m512i, m256f32, __m256, __mmask8);
}
#endif /* __aarch64__ */

#ifdef __aarch64__
TEST(_mm512_maskz_cvtps_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtps_epu64,
        m512iu64, __m512i, m256f32, __m256, __mmask8);
}
#else /* __aarch64__ */
__m512i _mm512_maskz_cvtps_epu64_function(__mmask8 k1, __m256 a)
{
    return _mm512_maskz_cvtps_epu64(k1, a);
}

TEST(_mm512_maskz_cvtps_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtps_epu64, _mm512_maskz_cvtps_epu64_function,
        m512iu64, __m512i, m256f32, __m256, __mmask8);
}
#endif /* __aarch64__ */

TEST(_mm_cvtps_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_cvtps_pd,
        m128df64, __m128d, m128f32, __m128);
}

TEST(_mm256_cvtps_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_cvtps_pd,
        m256df64, __m256d, m128f32, __m128);
}

#ifdef __aarch64__
TEST(_mm512_cvtps_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_cvtps_pd,
        m512df64, __m512d, m256f32, __m256);
}
#else /* __aarch64__ */
__m512d _mm512_cvtps_pd_function(__m256 a)
{
    return _mm512_cvtps_pd(a);
}

TEST(_mm512_cvtps_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_cvtps_pd, _mm512_cvtps_pd_function,
        m512df64, __m512d, m256f32, __m256);
}
#endif /* __aarch64__ */

#ifdef __aarch64__
TEST(_mm512_mask_cvtps_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_cvtps_pd,
        m512df64, __m512d, m512df64, __m512d, m256f32, __m256, __mmask8);
}
#else /* __aarch64__ */
__m512d _mm512_mask_cvtps_pd_function(__m512d a, __mmask8 k1, __m256 b)
{
    return _mm512_mask_cvtps_pd(a, k1, b);
}

TEST(_mm512_mask_cvtps_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_cvtps_pd, _mm512_mask_cvtps_pd_function,
        m512df64, __m512d, m512df64, __m512d, m256f32, __m256, __mmask8);
}
#endif /* __aarch64__ */

#ifdef __aarch64__
TEST(_mm512_maskz_cvtps_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_cvtps_pd,
        m512df64, __m512d, m256f32, __m256, __mmask8);
}
#else /* __aarch64__ */
__m512d _mm512_maskz_cvtps_pd_function(__mmask8 k1, __m256 a)
{
    return _mm512_maskz_cvtps_pd(k1, a);
}

TEST(_mm512_maskz_cvtps_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_cvtps_pd, _mm512_maskz_cvtps_pd_function,
        m512df64, __m512d, m256f32, __m256, __mmask8);
}
#endif /* __aarch64__ */

TEST(_mm_countbits_64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _mm_countbits_64,
        unsigned __int64, unsigned __int64);
}

TEST(_mm_countbits_32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _mm_countbits_32,
        unsigned int, unsigned int);
}

#ifdef __aarch64__
TEST(_mm_cvtpu16_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_cvtpu16_ps,
        m128f32, __m128, m64f32, __m64);
}
#else /* __aarch64__ */
__m128 _mm_cvtpu16_ps_function(__m64 a)
{
    return _mm_cvtpu16_ps(a);
}

TEST(_mm_cvtpu16_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_cvtpu16_ps, _mm_cvtpu16_ps_function,
        m128f32, __m128, m64f32, __m64);
}
#endif /* __aarch64__ */

#ifdef __aarch64__
TEST(_mm_cvtpu8_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_cvtpu8_ps,
        m128f32, __m128, m64f32, __m64);
}
#else /* __aarch64__ */
__m128 _mm_cvtpu8_ps_function(__m64 a)
{
    return _mm_cvtpu8_ps(a);
}

TEST(_mm_cvtpu8_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_cvtpu8_ps, _mm_cvtpu8_ps_function,
        m128f32, __m128, m64f32, __m64);
}
#endif /* __aarch64__ */

TEST(_mm_cvtsd_i64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtsd_i64,
        __int64, m128df64, __m128d);
}

#ifdef __aarch64__
TEST(_mm256_floor_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_floor_pd,
        m256df64, __m256d, m256df64, __m256d);
}
#else /* __aarch64__ */
__m256d _mm256_floor_pd_function(__m256d a)
{
    return _mm256_floor_pd(a);
}

TEST(_mm256_floor_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_floor_pd, _mm256_floor_pd_function,
        m256df64, __m256d, m256df64, __m256d);
}
#endif /* __aarch64__ */

TEST(_mm512_floor_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_floor_pd,
        m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_floor_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_floor_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm256_floor_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_floor_ps,
        m256f32, __m256, m256f32, __m256);
}
#else /* __aarch64__ */
__m256 _mm256_floor_ps_function(__m256 a)
{
    return _mm256_floor_ps(a);
}

TEST(_mm256_floor_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_floor_ps, _mm256_floor_ps_function,
        m256f32, __m256, m256f32, __m256);
}
#endif /* __aarch64__ */

TEST(_mm256_maskz_mullo_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_mullo_epi16,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm512_mask_mullo_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_mullo_epi16,
        m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_mullo_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_mullo_epi16,
        m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm_mask_mullo_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_mullo_epi32,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_mullo_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_mullo_epi32,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm256_mask_mullo_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_mullo_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_mullo_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_mullo_epi32,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm512_mask_mullo_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_mullo_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_mullo_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_mullo_epi32,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_mullox_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_mullox_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}