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

TEST(_mm512_mask_div_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_div_epi32, m512iu32, __m512i, m512iu32,
        __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}
TEST(_mm512_mask_div_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_div_epu32, m512iu32, __m512i, m512iu32,
        __m512i, m512iu32, __m512i, m512iu32, __m512i, __mmask16);
}
TEST(_mm512_inserti32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1_ImmPositive, INT_MODE, _mm512_inserti32x4, m512is64, __m512i,
        m512is32, __m512i, m128is32, __m128i, int);
}
TEST(_mm256_inserti32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1_ImmPositive, INT_MODE, _mm256_inserti32x4, m256is64, __m256i,
        m256is32, __m256i, m128is32, __m128i, int);
}
TEST(_mm256_inserti64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1_ImmPositive, INT_MODE, _mm256_inserti64x2, m256is64, __m256i,
        m256is64, __m256i, m128is64, __m128i, int);
}
TEST(_mm512_inserti64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1_ImmPositive, INT_MODE, _mm512_inserti64x2, m512is64, __m512i,
        m512is64, __m512i, m128is64, __m128i, int);
}
TEST(_mm_dp_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1_ImmPositive, FLOAT64_EPS_MODE, _mm_dp_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int);
}
TEST(_mm_dp_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1_ImmPositive, FLOAT32_EPS_MODE, _mm_dp_ps, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, int);
}
TEST(_mm256_dp_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1_ImmPositive, FLOAT32_EPS_MODE, _mm256_dp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, int);
}
TEST(_mm256_maskz_inserti32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, INT_MODE, _mm256_maskz_inserti32x4, m256is32, __m256i,
        m256is32, __m256i, m128is32, __m128i, __mmask8);
}
TEST(_mm512_maskz_inserti32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, INT_MODE, _mm512_maskz_inserti32x4, m512is32, __m512i,
        m512is32, __m512i, m128is32, __m128i, __mmask16);
}
TEST(_mm256_maskz_inserti64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, INT_MODE, _mm256_maskz_inserti64x2, m256is64, __m256i,
        m256is64, __m256i, m128is64, __m128i, __mmask8);
}
TEST(_mm512_maskz_inserti64x2, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, INT_MODE, _mm512_maskz_inserti64x2, m512is64, __m512i,
        m512is64, __m512i, m128is64, __m128i, __mmask8);
}
TEST(_mm512_maskz_inserti64x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, INT_MODE, _mm512_maskz_inserti64x4, m512is64, __m512i,
        m512is64, __m512i, m256is64, __m256i, __mmask8);
}
TEST(_mm512_maskz_inserti32x8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, INT_MODE, _mm512_maskz_inserti32x8, m512is32, __m512i,
        m512is32, __m512i, m256is32, __m256i, __mmask16);
}
TEST(_mm512_maskz_insertf64x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, FLOAT64_EPS_MODE, _mm512_maskz_insertf64x4, m512df64,
        __m512d, m512df64, __m512d, m256df64, __m256d, __mmask8);
}
TEST(_lzcnt_u32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _lzcnt_u32, uint32_t, uint32_t);
}
TEST(_lzcnt_u64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _lzcnt_u64, unsigned __int64, unsigned __int64);
}
TEST(_mm512_int2mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _mm512_int2mask, uint16_t, int32_t);
}
TEST(_mm512_kmov, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _mm512_kmov, uint16_t, uint16_t);
}
TEST(_popcnt32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _popcnt32, int32_t, int32_t);
}
TEST(_popcnt64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _popcnt64, int32_t, __int64);
}
TEST(_mm256_set1_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm256_set1_epi16, m256is16, __m256i, short);
}
TEST(_mm512_set1_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm512_set1_epi16, m512is16, __m512i, short);
}
TEST(_rotl, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _rotl, uint32_t, uint32_t, int);
}
TEST(_rotr, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _rotr, uint32_t, uint32_t, int);
}

#ifdef __aarch64__
TEST(_mm256_mask_cmpneq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpneq_epi64_mask, __mmask8, m256is64,
        __m256i, m256is64, __m256i, __mmask8);
}
#else
__mmask8 _mm256_mask_cmpneq_epi64_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpneq_epi64_mask(k1, a, b);
}
TEST(_mm256_mask_cmpneq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpneq_epi64_mask,
        _mm256_mask_cmpneq_epi64_mask_function, __mmask8, m256is64, __m256i, m256is64, __m256i, __mmask8);
}
#endif
#ifdef __aarch64__
TEST(_mm512_mask_cmplt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmplt_epi64_mask, __mmask8, m512is64,
        __m512i, m512is64, __m512i, __mmask8);
}
#else
__mmask8 _mm512_mask_cmplt_epi64_mask_function(__mmask8 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmplt_epi64_mask(k1, a, b);
}
TEST(_mm512_mask_cmplt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmplt_epi64_mask,
        _mm512_mask_cmplt_epi64_mask_function, __mmask8, m512is64, __m512i, m512is64, __m512i, __mmask8);
}
#endif
#ifdef __aarch64__
TEST(_mm_mask_cmplt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmplt_epu32_mask, __mmask8, m128iu32, __m128i,
        m128iu32, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmplt_epu32_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmplt_epu32_mask(k1, a, b);
}
TEST(_mm_mask_cmplt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmplt_epu32_mask,
        _mm_mask_cmplt_epu32_mask_function, __mmask8, m128iu32, __m128i, m128iu32, __m128i, __mmask8);
}
#endif
#ifdef __aarch64__
TEST(_mm256_mask_cmplt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmplt_epu16_mask, __mmask16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16);
}
#else
__mmask16 _mm256_mask_cmplt_epu16_mask_function(__mmask16 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmplt_epu16_mask(k1, a, b);
}
TEST(_mm256_mask_cmplt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmplt_epu16_mask,
        _mm256_mask_cmplt_epu16_mask_function, __mmask16, m256iu64, __m256i, m256iu64, __m256i, __mmask16);
}
#endif
#ifdef __aarch64__
TEST(_mm256_mask_cmplt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmplt_epu32_mask, __mmask8, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}
#else
__mmask8 _mm256_mask_cmplt_epu32_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmplt_epu32_mask(k1, a, b);
}
TEST(_mm256_mask_cmplt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmplt_epu32_mask,
        _mm256_mask_cmplt_epu32_mask_function, __mmask8, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
#endif
#ifdef __aarch64__
TEST(_mm256_mask_cmplt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmplt_epi64_mask, __mmask8, m256is64,
        __m256i, m256is64, __m256i, __mmask8);
}
#else
__mmask8 _mm256_mask_cmplt_epi64_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmplt_epi64_mask(k1, a, b);
}
TEST(_mm256_mask_cmplt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmplt_epi64_mask,
        _mm256_mask_cmplt_epi64_mask_function, __mmask8, m256is64, __m256i, m256is64, __m256i, __mmask8);
}
#endif
#ifdef __aarch64__
TEST(_mm_mask_cmplt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmplt_epu64_mask, __mmask8, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmplt_epu64_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmplt_epu64_mask(k1, a, b);
}
TEST(_mm_mask_cmplt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmplt_epu64_mask,
        _mm_mask_cmplt_epu64_mask_function, __mmask8, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
#endif
#ifdef __aarch64__
TEST(_mm512_mask_cmplt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmplt_epu64_mask, __mmask8, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8);
}
#else
__mmask8 _mm512_mask_cmplt_epu64_mask_function(__mmask8 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmplt_epu64_mask(k1, a, b);
}
TEST(_mm512_mask_cmplt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmplt_epu64_mask,
        _mm512_mask_cmplt_epu64_mask_function, __mmask8, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}
#endif
#ifdef __aarch64__
TEST(_mm_mask_cmplt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmplt_epu8_mask, __mmask16, m128iu8, __m128i,
        m128iu8, __m128i, __mmask16);
}
#else
__mmask16 _mm_mask_cmplt_epu8_mask_function(__mmask16 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmplt_epu8_mask(k1, a, b);
}
TEST(_mm_mask_cmplt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmplt_epu8_mask,
        _mm_mask_cmplt_epu8_mask_function, __mmask16, m128iu8, __m128i, m128iu8, __m128i, __mmask16);
}
#endif
#ifdef __aarch64__
TEST(_mm_mask_cmpeq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpeq_epi32_mask, __mmask8, m128is32, __m128i,
        m128is32, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpeq_epi32_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpeq_epi32_mask(k1, a, b);
}
TEST(_mm_mask_cmpeq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpeq_epi32_mask,
        _mm_mask_cmpeq_epi32_mask_function, __mmask8, m128is32, __m128i, m128is32, __m128i, __mmask8);
}
#endif
#ifdef __aarch64__
TEST(_mm_mask_cmpneq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpneq_epi32_mask, __mmask8, m128is32, __m128i,
        m128is32, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpneq_epi32_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpneq_epi32_mask(k1, a, b);
}
TEST(_mm_mask_cmpneq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpneq_epi32_mask,
        _mm_mask_cmpneq_epi32_mask_function, __mmask8, m128is32, __m128i, m128is32, __m128i, __mmask8);
}
#endif
#ifdef __aarch64__
TEST(_mm_mask_cmpeq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpeq_epu32_mask, __mmask8, m128iu32, __m128i,
        m128iu32, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpeq_epu32_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpeq_epu32_mask(k1, a, b);
}
TEST(_mm_mask_cmpeq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpeq_epu32_mask,
        _mm_mask_cmpeq_epu32_mask_function, __mmask8, m128iu32, __m128i, m128iu32, __m128i, __mmask8);
}
#endif
#ifdef __aarch64__
TEST(_mm256_mask_cmplt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmplt_epu8_mask, __mmask32, m256iu8,
        __m256i, m256iu8, __m256i, __mmask32);
}
#else
__mmask32 _mm256_mask_cmplt_epu8_mask_function(__mmask32 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmplt_epu8_mask(k1, a, b);
}
TEST(_mm256_mask_cmplt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmplt_epu8_mask,
        _mm256_mask_cmplt_epu8_mask_function, __mmask32, m256iu8, __m256i, m256iu8, __m256i, __mmask32);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmplt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmplt_epu8_mask, __mmask64, m512iu8,
        __m512i, m512iu8, __m512i, __mmask64);
}
#else
__mmask64 _mm512_mask_cmplt_epu8_mask_function(__mmask64 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmplt_epu8_mask(k1, a, b);
}

TEST(_mm512_mask_cmplt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmplt_epu8_mask,
        _mm512_mask_cmplt_epu8_mask_function, __mmask64, m512iu8, __m512i, m512iu8, __m512i, __mmask64);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpneq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpneq_epi32_mask, __mmask8, m256is32,
        __m256i, m256is32, __m256i, __mmask8);
}
#else
__mmask8 _mm256_mask_cmpneq_epi32_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpneq_epi32_mask(k1, a, b);
}

TEST(_mm256_mask_cmpneq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpneq_epi32_mask,
        _mm256_mask_cmpneq_epi32_mask_function, __mmask8, m256is32, __m256i, m256is32, __m256i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpeq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpeq_epu32_mask, __mmask8, m256iu32,
        __m256i, m256iu32, __m256i, __mmask8);
}
#else
__mmask8 _mm256_mask_cmpeq_epu32_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpeq_epu32_mask(k1, a, b);
}
TEST(_mm256_mask_cmpeq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpeq_epu32_mask,
        _mm256_mask_cmpeq_epu32_mask_function, __mmask8, m256iu32, __m256i, m256iu32, __m256i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpeq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpeq_epu32_mask, __mmask16, m512iu32,
        __m512i, m512iu32, __m512i, __mmask16);
}
#else
__mmask16 _mm512_mask_cmpeq_epu32_mask_function(__mmask16 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpeq_epu32_mask(k1, a, b);
}
TEST(_mm512_mask_cmpeq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpeq_epu32_mask,
        _mm512_mask_cmpeq_epu32_mask_function, __mmask16, m512iu32, __m512i, m512iu32, __m512i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpeq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpeq_epu64_mask, __mmask8, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpeq_epu64_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpeq_epu64_mask(k1, a, b);
}
TEST(_mm_mask_cmpeq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpeq_epu64_mask,
        _mm_mask_cmpeq_epu64_mask_function, __mmask8, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpeq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpeq_epu64_mask, __mmask8, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}
#else
__mmask8 _mm256_mask_cmpeq_epu64_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpeq_epu64_mask(k1, a, b);
}

TEST(_mm256_mask_cmpeq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpeq_epu64_mask,
        _mm256_mask_cmpeq_epu64_mask_function, __mmask8, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpeq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpeq_epu64_mask, __mmask8, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8);
}
#else
__mmask8 _mm512_mask_cmpeq_epu64_mask_function(__mmask8 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpeq_epu64_mask(k1, a, b);
}

TEST(_mm512_mask_cmpeq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpeq_epu64_mask,
        _mm512_mask_cmpeq_epu64_mask_function, __mmask8, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpneq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpneq_epi64_mask, __mmask8, m512is64,
        __m512i, m512is64, __m512i, __mmask8);
}
#else
__mmask8 _mm512_mask_cmpneq_epi64_mask_function(__mmask8 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpneq_epi64_mask(k1, a, b);
}

TEST(_mm512_mask_cmpneq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpneq_epi64_mask,
        _mm512_mask_cmpneq_epi64_mask_function, __mmask8, m512is64, __m512i, m512is64, __m512i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpneq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpneq_epi64_mask, __mmask8, m128is64, __m128i,
        m128is64, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpneq_epi64_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpneq_epi64_mask(k1, a, b);
}

TEST(_mm_mask_cmpneq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpneq_epi64_mask,
        _mm_mask_cmpneq_epi64_mask_function, __mmask8, m128is64, __m128i, m128is64, __m128i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpneq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpneq_epu32_mask, __mmask8, m128iu32, __m128i,
        m128iu32, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpneq_epu32_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpneq_epu32_mask(k1, a, b);
}
TEST(_mm_mask_cmpneq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpneq_epu32_mask,
        _mm_mask_cmpneq_epu32_mask_function, __mmask8, m128iu32, __m128i, m128iu32, __m128i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpneq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpneq_epu32_mask, __mmask8, m256iu32,
        __m256i, m256iu32, __m256i, __mmask8);
}
#else
__mmask8 _mm256_mask_cmpneq_epu32_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpneq_epu32_mask(k1, a, b);
}
TEST(_mm256_mask_cmpneq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpneq_epu32_mask,
        _mm256_mask_cmpneq_epu32_mask_function, __mmask8, m256iu32, __m256i, m256iu32, __m256i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpneq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpneq_epu32_mask, __mmask16, m512iu32,
        __m512i, m512iu32, __m512i, __mmask16);
}
#else
__mmask16 _mm512_mask_cmpneq_epu32_mask_function(__mmask16 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpneq_epu32_mask(k1, a, b);
}
TEST(_mm512_mask_cmpneq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpneq_epu32_mask,
        _mm512_mask_cmpneq_epu32_mask_function, __mmask16, m512iu32, __m512i, m512iu32, __m512i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpneq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpneq_epu64_mask, __mmask8, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpneq_epu64_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpneq_epu64_mask(k1, a, b);
}
TEST(_mm_mask_cmpneq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpneq_epu64_mask,
        _mm_mask_cmpneq_epu64_mask_function, __mmask8, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpneq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpneq_epu64_mask, __mmask8, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}
#else
__mmask8 _mm256_mask_cmpneq_epu64_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpneq_epu64_mask(k1, a, b);
}
TEST(_mm256_mask_cmpneq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpneq_epu64_mask,
        _mm256_mask_cmpneq_epu64_mask_function, __mmask8, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpneq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpneq_epu64_mask, __mmask8, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8);
}
#else
__mmask8 _mm512_mask_cmpneq_epu64_mask_function(__mmask8 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpneq_epu64_mask(k1, a, b);
}
TEST(_mm512_mask_cmpneq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpneq_epu64_mask,
        _mm512_mask_cmpneq_epu64_mask_function, __mmask8, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmplt_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmplt_pd_mask, __mmask8, m512df64, __m512d,
        m512df64, __m512d, __mmask8);
}
#else
__mmask8 _mm512_mask_cmplt_pd_mask_function(__mmask8 k1, __m512d a, __m512d b)
{
    return _mm512_mask_cmplt_pd_mask(k1, a, b);
}
TEST(_mm512_mask_cmplt_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmplt_pd_mask,
        _mm512_mask_cmplt_pd_mask_function, __mmask8, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmplt_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmplt_ps_mask, __mmask16, m512f32, __m512,
        m512f32, __m512, __mmask16);
}
#else
__mmask16 _mm512_mask_cmplt_ps_mask_function(__mmask16 k1, __m512 a, __m512 b)
{
    return _mm512_mask_cmplt_ps_mask(k1, a, b);
}
TEST(_mm512_mask_cmplt_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmplt_ps_mask,
        _mm512_mask_cmplt_ps_mask_function, __mmask16, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpnle_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpnle_pd_mask, __mmask8, m512df64, __m512d,
        m512df64, __m512d, __mmask8);
}
#else
__mmask8 _mm512_mask_cmpnle_pd_mask_function(__mmask8 k1, __m512d a, __m512d b)
{
    return _mm512_mask_cmpnle_pd_mask(k1, a, b);
}
TEST(_mm512_mask_cmpnle_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpnle_pd_mask,
        _mm512_mask_cmpnle_pd_mask_function, __mmask8, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpnle_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpnle_ps_mask, __mmask16, m512f32, __m512,
        m512f32, __m512, __mmask16);
}
#else
__mmask16 _mm512_mask_cmpnle_ps_mask_function(__mmask16 k1, __m512 a, __m512 b)
{
    return _mm512_mask_cmpnle_ps_mask(k1, a, b);
}
TEST(_mm512_mask_cmpnle_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpnle_ps_mask,
        _mm512_mask_cmpnle_ps_mask_function, __mmask16, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpnlt_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpnlt_pd_mask, __mmask8, m512df64, __m512d,
        m512df64, __m512d, __mmask8);
}
#else
__mmask8 _mm512_mask_cmpnlt_pd_mask_function(__mmask8 k1, __m512d a, __m512d b)
{
    return _mm512_mask_cmpnlt_pd_mask(k1, a, b);
}
TEST(_mm512_mask_cmpnlt_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpnlt_pd_mask,
        _mm512_mask_cmpnlt_pd_mask_function, __mmask8, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpnlt_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpnlt_ps_mask, __mmask16, m512f32, __m512,
        m512f32, __m512, __mmask16);
}
#else
__mmask16 _mm512_mask_cmpnlt_ps_mask_function(__mmask16 k1, __m512 a, __m512 b)
{
    return _mm512_mask_cmpnlt_ps_mask(k1, a, b);
}
TEST(_mm512_mask_cmpnlt_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpnlt_ps_mask,
        _mm512_mask_cmpnlt_ps_mask_function, __mmask16, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpeq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpeq_epi32_mask, __mmask8, m256is32,
        __m256i, m256is32, __m256i, __mmask8);
}
#else
__mmask8 _mm256_mask_cmpeq_epi32_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpeq_epi32_mask(k1, a, b);
}
TEST(_mm256_mask_cmpeq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpeq_epi32_mask,
        _mm256_mask_cmpeq_epi32_mask_function, __mmask8, m256is32, __m256i, m256is32, __m256i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpeq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpeq_epi32_mask, __mmask16, m512is32,
        __m512i, m512is32, __m512i, __mmask16);
}
#else
__mmask16 _mm512_mask_cmpeq_epi32_mask_function(__mmask16 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpeq_epi32_mask(k1, a, b);
}
TEST(_mm512_mask_cmpeq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpeq_epi32_mask,
        _mm512_mask_cmpeq_epi32_mask_function, __mmask16, m512is32, __m512i, m512is32, __m512i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpeq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpeq_epi64_mask, __mmask8, m128is64, __m128i,
        m128is64, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpeq_epi64_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpeq_epi64_mask(k1, a, b);
}
TEST(_mm_mask_cmpeq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpeq_epi64_mask,
        _mm_mask_cmpeq_epi64_mask_function, __mmask8, m128is64, __m128i, m128is64, __m128i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpeq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpeq_epi64_mask, __mmask8, m512is64,
        __m512i, m512is64, __m512i, __mmask8);
}
#else
__mmask8 _mm512_mask_cmpeq_epi64_mask_function(__mmask8 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpeq_epi64_mask(k1, a, b);
}

TEST(_mm512_mask_cmpeq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpeq_epi64_mask,
        _mm512_mask_cmpeq_epi64_mask_function, __mmask8, m512is64, __m512i, m512is64, __m512i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmplt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmplt_epi8_mask, __mmask16, m128is8, __m128i,
        m128is8, __m128i, __mmask16);
}
#else
__mmask16 _mm_mask_cmplt_epi8_mask_function(__mmask16 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmplt_epi8_mask(k1, a, b);
}

TEST(_mm_mask_cmplt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmplt_epi8_mask,
        _mm_mask_cmplt_epi8_mask_function, __mmask16, m128is8, __m128i, m128is8, __m128i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmplt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmplt_epi8_mask, __mmask32, m256is8,
        __m256i, m256is8, __m256i, __mmask32);
}
#else
__mmask32 _mm256_mask_cmplt_epi8_mask_function(__mmask32 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmplt_epi8_mask(k1, a, b);
}

TEST(_mm256_mask_cmplt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmplt_epi8_mask,
        _mm256_mask_cmplt_epi8_mask_function, __mmask32, m256is8, __m256i, m256is8, __m256i, __mmask32);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmplt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmplt_epi8_mask, __mmask64, m512is8,
        __m512i, m512is8, __m512i, __mmask64);
}
#else
__mmask64 _mm512_mask_cmplt_epi8_mask_function(__mmask64 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmplt_epi8_mask(k1, a, b);
}

TEST(_mm512_mask_cmplt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmplt_epi8_mask,
        _mm512_mask_cmplt_epi8_mask_function, __mmask64, m512is8, __m512i, m512is8, __m512i, __mmask64);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmplt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmplt_epu16_mask, __mmask8, m128iu16, __m128i,
        m128iu16, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmplt_epu16_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmplt_epu16_mask(k1, a, b);
}

TEST(_mm_mask_cmplt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmplt_epu16_mask,
        _mm_mask_cmplt_epu16_mask_function, __mmask8, m128iu16, __m128i, m128iu16, __m128i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmplt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmplt_epu16_mask, __mmask32, m512iu16,
        __m512i, m512iu16, __m512i, __mmask32);
}
#else
__mmask32 _mm512_mask_cmplt_epu16_mask_function(__mmask32 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmplt_epu16_mask(k1, a, b);
}

TEST(_mm512_mask_cmplt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmplt_epu16_mask,
        _mm512_mask_cmplt_epu16_mask_function, __mmask32, m512iu16, __m512i, m512iu16, __m512i, __mmask32);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmplt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmplt_epu32_mask, __mmask16, m512iu32,
        __m512i, m512iu32, __m512i, __mmask16);
}
#else
__mmask16 _mm512_mask_cmplt_epu32_mask_function(__mmask16 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmplt_epu32_mask(k1, a, b);
}

TEST(_mm512_mask_cmplt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmplt_epu32_mask,
        _mm512_mask_cmplt_epu32_mask_function, __mmask16, m512iu32, __m512i, m512iu32, __m512i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmplt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmplt_epu64_mask, __mmask8, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}
#else
__mmask8 _mm256_mask_cmplt_epu64_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmplt_epu64_mask(k1, a, b);
}
TEST(_mm256_mask_cmplt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmplt_epu64_mask,
        _mm256_mask_cmplt_epu64_mask_function, __mmask8, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpneq_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpneq_epi8_mask, __mmask64, m512is8,
        __m512i, m512is8, __m512i, __mmask64);
}
#else
__mmask64 _mm512_mask_cmpneq_epi8_mask_function(__mmask64 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpneq_epi8_mask(k1, a, b);
}
TEST(_mm512_mask_cmpneq_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpneq_epi8_mask,
        _mm512_mask_cmpneq_epi8_mask_function, __mmask64, m512is8, __m512i, m512is8, __m512i, __mmask64);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpneq_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpneq_pd_mask, __mmask8, m512df64, __m512d,
        m512df64, __m512d, __mmask8);
}
#else
__mmask8 _mm512_mask_cmpneq_pd_mask_function(__mmask8 k1, __m512d a, __m512d b)
{
    return _mm512_mask_cmpneq_pd_mask(k1, a, b);
}
TEST(_mm512_mask_cmpneq_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpneq_pd_mask,
        _mm512_mask_cmpneq_pd_mask_function, __mmask8, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpneq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpneq_epi32_mask, __mmask16, m512is32,
        __m512i, m512is32, __m512i, __mmask16);
}
#else
__mmask16 _mm512_mask_cmpneq_epi32_mask_function(__mmask16 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpneq_epi32_mask(k1, a, b);
}
TEST(_mm512_mask_cmpneq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpneq_epi32_mask,
        _mm512_mask_cmpneq_epi32_mask_function, __mmask16, m512is32, __m512i, m512is32, __m512i, __mmask16);
}
#endif

TEST(_mm_maskz_unpackhi_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_unpackhi_epi64, m128is64, __m128i, m128is64,
        __m128i, m128is64, __m128i, __mmask8);
}
TEST(_mm256_maskz_unpackhi_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_unpackhi_epi64, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, __mmask8);
}
TEST(_mm512_maskz_unpackhi_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_unpackhi_epi64, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i, __mmask8);
}
TEST(_mm_maskz_unpackhi_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_unpackhi_epi8, m128is8, __m128i, m128is8,
        __m128i, m128is8, __m128i, __mmask16);
}
TEST(_mm_maskz_mullo_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_mullo_epi16, m128is16, __m128i, m128is16,
        __m128i, m128is16, __m128i, __mmask8);
}
TEST(_mm_maskz_unpacklo_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_unpacklo_epi16, m128is16, __m128i, m128is16,
        __m128i, m128is16, __m128i, __mmask8);
}
TEST(_mm256_maskz_unpacklo_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_unpacklo_epi16, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i, __mmask16);
}
TEST(_mm512_maskz_unpacklo_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_unpacklo_epi16, m512is16, __m512i, m512is16,
        __m512i, m512is16, __m512i, __mmask32);
}
TEST(_mm_maskz_unpacklo_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_unpacklo_epi32, m128is32, __m128i, m128is32,
        __m128i, m128is32, __m128i, __mmask8);
}
TEST(_mm256_maskz_unpacklo_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_unpacklo_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, __mmask8);
}
TEST(_mm512_maskz_unpacklo_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_unpacklo_epi32, m512is32, __m512i, m512is32,
        __m512i, m512is32, __m512i, __mmask16);
}
TEST(_mm_maskz_unpacklo_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_unpacklo_epi64, m128is64, __m128i, m128is64,
        __m128i, m128is64, __m128i, __mmask8);
}
TEST(_mm256_maskz_unpacklo_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_unpacklo_epi64, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, __mmask8);
}
TEST(_mm512_maskz_unpacklo_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_unpacklo_epi64, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i, __mmask8);
}
TEST(_mm_maskz_unpacklo_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_unpacklo_epi8, m128is8, __m128i, m128is8,
        __m128i, m128is8, __m128i, __mmask16);
}
TEST(_mm256_maskz_unpacklo_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_unpacklo_epi8, m256is8, __m256i, m256is8,
        __m256i, m256is8, __m256i, __mmask32);
}
TEST(_mm512_maskz_unpacklo_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_unpacklo_epi8, m512is8, __m512i, m512is8,
        __m512i, m512is8, __m512i, __mmask64);
}
TEST(_mm256_maskz_unpackhi_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_unpackhi_epi8, m256is8, __m256i, m256is8,
        __m256i, m256is8, __m256i, __mmask32);
}
TEST(_mm512_maskz_unpackhi_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_unpackhi_epi8, m512is8, __m512i, m512is8,
        __m512i, m512is8, __m512i, __mmask64);
}
TEST(_mm_maskz_max_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_max_epu32, m128iu32, __m128i, m128iu32,
        __m128i, m128iu32, __m128i, __mmask8);
}
TEST(_mm_maskz_min_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_min_epu32, m128iu32, __m128i, m128iu32,
        __m128i, m128iu32, __m128i, __mmask8);
}
TEST(_mm_maskz_mul_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_mul_epi32, m128is32, __m128i, m128is32,
        __m128i, m128is32, __m128i, __mmask8);
}
TEST(_mm256_maskz_mul_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_mul_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, __mmask8);
}
TEST(_mm512_maskz_mul_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_mul_epi32, m512is32, __m512i, m512is32,
        __m512i, m512is32, __m512i, __mmask8);
}
TEST(_mm_maskz_mul_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_mul_epu32, m128iu32, __m128i, m128iu32,
        __m128i, m128iu32, __m128i, __mmask8);
}
TEST(_mm256_maskz_mul_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_mul_epu32, m256iu32, __m256i, m256iu32,
        __m256i, m256iu32, __m256i, __mmask8);
}
TEST(_mm512_maskz_mul_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_mul_epu32, m512iu32, __m512i, m512iu32,
        __m512i, m512iu32, __m512i, __mmask8);
}
TEST(_mm_maskz_mulhi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_mulhi_epi16, m128is16, __m128i, m128is16,
        __m128i, m128is16, __m128i, __mmask8);
}
TEST(_mm256_maskz_mulhi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_mulhi_epi16, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i, __mmask16);
}
TEST(_mm512_maskz_mulhi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_mulhi_epi16, m512is16, __m512i, m512is16,
        __m512i, m512is16, __m512i, __mmask32);
}
TEST(_mm_maskz_mulhi_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_mulhi_epu16, m128iu16, __m128i, m128iu16,
        __m128i, m128iu16, __m128i, __mmask8);
}
TEST(_mm256_maskz_mulhi_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_mulhi_epu16, m256iu16, __m256i, m256iu16,
        __m256i, m256iu16, __m256i, __mmask16);
}
TEST(_mm512_maskz_mulhi_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_mulhi_epu16, m512iu16, __m512i, m512iu16,
        __m512i, m512iu16, __m512i, __mmask32);
}
TEST(_mm_maskz_mullo_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_mullo_epi64, m128is64, __m128i, m128is64,
        __m128i, m128is64, __m128i, __mmask8);
}
TEST(_mm256_maskz_mullo_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_mullo_epi64, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, __mmask8);
}
TEST(_mm512_maskz_mullo_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_mullo_epi64, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm_maskz_unpackhi_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_unpackhi_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, __mmask8);
}
TEST(_mm256_maskz_unpackhi_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_unpackhi_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}
TEST(_mm512_maskz_unpackhi_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_unpackhi_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm_maskz_cvtss_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_cvtss_sd, m128df64, __m128d, m128df64,
        __m128d, m128f32, __m128, __mmask8);
}
#else
__m128d _mm_maskz_cvtss_sd_function(__mmask8 k, __m128d a, __m128 b)
{
    return _mm_maskz_cvtss_sd(k, a, b);
}
TEST(_mm_maskz_cvtss_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_cvtss_sd,
        _mm_maskz_cvtss_sd_function, m128df64, __m128d, m128df64, __m128d, m128f32, __m128, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_mul_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_mul_sd, m128df64, __m128d, m128df64,
        __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_maskz_mul_sd_function(__mmask8 k, __m128d a, __m128d b)
{
    return _mm_maskz_mul_sd(k, a, b);
}
TEST(_mm_maskz_mul_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_mul_sd,
        _mm_maskz_mul_sd_function, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif

TEST(_mm_maskz_unpacklo_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_unpacklo_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, __mmask8);
}
TEST(_mm256_maskz_unpacklo_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_unpacklo_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}
TEST(_mm512_maskz_unpacklo_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_unpacklo_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm_maskz_unpackhi_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_unpackhi_ps, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, __mmask8);
}
TEST(_mm256_maskz_unpackhi_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_unpackhi_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8);
}
TEST(_mm512_maskz_unpackhi_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_unpackhi_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16);
}
TEST(_mm256_maskz_mul_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_mul_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_maskz_mul_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_mul_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_maskz_mul_ps_function(__mmask16 k, __m512 a, __m512 b)
{
    return _mm512_maskz_mul_ps(k, a, b);
}
TEST(_mm512_maskz_mul_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_mul_ps,
        _mm512_maskz_mul_ps_function, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_mul_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_mul_ss, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_maskz_mul_ss_function(__mmask8 k, __m128 a, __m128 b)
{
    return _mm_maskz_mul_ss(k, a, b);
}
TEST(_mm_maskz_mul_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_mul_ss,
        _mm_maskz_mul_ss_function, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmplt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmplt_epi64_mask, __mmask8, m512is64, __m512i,
        m512is64, __m512i);
}
#else
__mmask8 _mm512_cmplt_epi64_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmplt_epi64_mask(a, b);
}
TEST(_mm512_cmplt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmplt_epi64_mask,
        _mm512_cmplt_epi64_mask_function, __mmask8, m512is64, __m512i, m512is64, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmplt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmplt_epi8_mask, __mmask16, m128is8, __m128i, m128is8,
        __m128i);
}
#else
__mmask16 _mm_cmplt_epi8_mask_function(__m128i a, __m128i b)
{
    return _mm_cmplt_epi8_mask(a, b);
}
TEST(_mm_cmplt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmplt_epi8_mask, _mm_cmplt_epi8_mask_function,
        __mmask16, m128is8, __m128i, m128is8, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmplt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmplt_epi8_mask, __mmask32, m256is8, __m256i, m256is8,
        __m256i);
}
#else
__mmask32 _mm256_cmplt_epi8_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmplt_epi8_mask(a, b);
}
TEST(_mm256_cmplt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmplt_epi8_mask,
        _mm256_cmplt_epi8_mask_function, __mmask32, m256is8, __m256i, m256is8, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmplt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmplt_epu16_mask, __mmask8, m128iu16, __m128i, m128iu16,
        __m128i);
}
#else
__mmask8 _mm_cmplt_epu16_mask_function(__m128i a, __m128i b)
{
    return _mm_cmplt_epu16_mask(a, b);
}
TEST(_mm_cmplt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmplt_epu16_mask, _mm_cmplt_epu16_mask_function,
        __mmask8, m128iu16, __m128i, m128iu16, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmplt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmplt_epu16_mask, __mmask16, m256iu16, __m256i,
        m256iu16, __m256i);
}
#else
__mmask16 _mm256_cmplt_epu16_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmplt_epu16_mask(a, b);
}
TEST(_mm256_cmplt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmplt_epu16_mask,
        _mm256_cmplt_epu16_mask_function, __mmask16, m256iu16, __m256i, m256iu16, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmplt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmplt_epu16_mask, __mmask32, m512iu16, __m512i,
        m512iu16, __m512i);
}
#else
__mmask32 _mm512_cmplt_epu16_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmplt_epu16_mask(a, b);
}
TEST(_mm512_cmplt_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmplt_epu16_mask,
        _mm512_cmplt_epu16_mask_function, __mmask32, m512iu16, __m512i, m512iu16, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmplt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmplt_epu32_mask, __mmask8, m128iu32, __m128i, m128iu32,
        __m128i);
}
#else
__mmask8 _mm_cmplt_epu32_mask_function(__m128i a, __m128i b)
{
    return _mm_cmplt_epu32_mask(a, b);
}
TEST(_mm_cmplt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmplt_epu32_mask, _mm_cmplt_epu32_mask_function,
        __mmask8, m128iu32, __m128i, m128iu32, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmplt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmplt_epu32_mask, __mmask8, m256iu32, __m256i,
        m256iu32, __m256i);
}
#else
__mmask8 _mm256_cmplt_epu32_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmplt_epu32_mask(a, b);
}
TEST(_mm256_cmplt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmplt_epu32_mask,
        _mm256_cmplt_epu32_mask_function, __mmask8, m256iu32, __m256i, m256iu32, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmplt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmplt_epu32_mask, __mmask16, m512iu32, __m512i,
        m512iu32, __m512i);
}
#else
__mmask16 _mm512_cmplt_epu32_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmplt_epu32_mask(a, b);
}
TEST(_mm512_cmplt_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmplt_epu32_mask,
        _mm512_cmplt_epu32_mask_function, __mmask16, m512iu32, __m512i, m512iu32, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmplt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmplt_epu64_mask, __mmask8, m128iu64, __m128i, m128iu64,
        __m128i);
}
#else
__mmask8 _mm_cmplt_epu64_mask_function(__m128i a, __m128i b)
{
    return _mm_cmplt_epu64_mask(a, b);
}
TEST(_mm_cmplt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmplt_epu64_mask, _mm_cmplt_epu64_mask_function,
        __mmask8, m128iu64, __m128i, m128iu64, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmplt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmplt_epi64_mask, __mmask8, m256is64, __m256i,
        m256is64, __m256i);
}
#else
__mmask8 _mm256_cmplt_epi64_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmplt_epi64_mask(a, b);
}
TEST(_mm256_cmplt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmplt_epi64_mask,
        _mm256_cmplt_epi64_mask_function, __mmask8, m256is64, __m256i, m256is64, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmplt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmplt_epu64_mask, __mmask8, m256iu64, __m256i,
        m256iu64, __m256i);
}
#else
__mmask8 _mm256_cmplt_epu64_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmplt_epu64_mask(a, b);
}
TEST(_mm256_cmplt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmplt_epu64_mask,
        _mm256_cmplt_epu64_mask_function, __mmask8, m256iu64, __m256i, m256iu64, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmplt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmplt_epu64_mask, __mmask8, m512iu64, __m512i,
        m512iu64, __m512i);
}
#else
__mmask8 _mm512_cmplt_epu64_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmplt_epu64_mask(a, b);
}
TEST(_mm512_cmplt_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmplt_epu64_mask,
        _mm512_cmplt_epu64_mask_function, __mmask8, m512iu64, __m512i, m512iu64, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmplt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmplt_epu8_mask, __mmask16, m128iu8, __m128i, m128iu8,
        __m128i);
}
#else
__mmask16 _mm_cmplt_epu8_mask_function(__m128i a, __m128i b)
{
    return _mm_cmplt_epu8_mask(a, b);
}
TEST(_mm_cmplt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmplt_epu8_mask, _mm_cmplt_epu8_mask_function,
        __mmask16, m128iu8, __m128i, m128iu8, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpeq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpeq_epi32_mask, __mmask8, m128is32, __m128i, m128is32,
        __m128i);
}
#else
__mmask8 _mm_cmpeq_epi32_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpeq_epi32_mask(a, b);
}
TEST(_mm_cmpeq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpeq_epi32_mask, _mm_cmpeq_epi32_mask_function,
        __mmask8, m128is32, __m128i, m128is32, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpeq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpeq_epi32_mask, __mmask8, m256is32, __m256i,
        m256is32, __m256i);
}
#else
__mmask8 _mm256_cmpeq_epi32_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpeq_epi32_mask(a, b);
}
TEST(_mm256_cmpeq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpeq_epi32_mask,
        _mm256_cmpeq_epi32_mask_function, __mmask8, m256is32, __m256i, m256is32, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpneq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpneq_epi32_mask, __mmask8, m128is32, __m128i, m128is32,
        __m128i);
}
#else
__mmask8 _mm_cmpneq_epi32_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpneq_epi32_mask(a, b);
}
TEST(_mm_cmpneq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpneq_epi32_mask, _mm_cmpneq_epi32_mask_function,
        __mmask8, m128is32, __m128i, m128is32, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpneq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpneq_epi32_mask, __mmask8, m256is32, __m256i,
        m256is32, __m256i);
}
#else
__mmask8 _mm256_cmpneq_epi32_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpneq_epi32_mask(a, b);
}
TEST(_mm256_cmpneq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpneq_epi32_mask,
        _mm256_cmpneq_epi32_mask_function, __mmask8, m256is32, __m256i, m256is32, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpeq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpeq_epu32_mask, __mmask8, m128iu32, __m128i, m128iu32,
        __m128i);
}
#else
__mmask8 _mm_cmpeq_epu32_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpeq_epu32_mask(a, b);
}
TEST(_mm_cmpeq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpeq_epu32_mask, _mm_cmpeq_epu32_mask_function,
        __mmask8, m128iu32, __m128i, m128iu32, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmplt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmplt_epu8_mask, __mmask32, m256iu8, __m256i, m256iu8,
        __m256i);
}
#else
__mmask32 _mm256_cmplt_epu8_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmplt_epu8_mask(a, b);
}
TEST(_mm256_cmplt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmplt_epu8_mask,
        _mm256_cmplt_epu8_mask_function, __mmask32, m256iu8, __m256i, m256iu8, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmplt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmplt_epu8_mask, __mmask64, m512iu8, __m512i, m512iu8,
        __m512i);
}
#else
__mmask64 _mm512_cmplt_epu8_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmplt_epu8_mask(a, b);
}
TEST(_mm512_cmplt_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmplt_epu8_mask,
        _mm512_cmplt_epu8_mask_function, __mmask64, m512iu8, __m512i, m512iu8, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpeq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpeq_epu32_mask, __mmask8, m256iu32, __m256i,
        m256iu32, __m256i);
}
#else
__mmask8 _mm256_cmpeq_epu32_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpeq_epu32_mask(a, b);
}
TEST(_mm256_cmpeq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpeq_epu32_mask,
        _mm256_cmpeq_epu32_mask_function, __mmask8, m256iu32, __m256i, m256iu32, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpeq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpeq_epu32_mask, __mmask16, m512iu32, __m512i,
        m512iu32, __m512i);
}
#else
__mmask16 _mm512_cmpeq_epu32_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpeq_epu32_mask(a, b);
}
TEST(_mm512_cmpeq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpeq_epu32_mask,
        _mm512_cmpeq_epu32_mask_function, __mmask16, m512iu32, __m512i, m512iu32, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpeq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpeq_epu64_mask, __mmask8, m128iu64, __m128i, m128iu64,
        __m128i);
}
#else
__mmask8 _mm_cmpeq_epu64_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpeq_epu64_mask(a, b);
}
TEST(_mm_cmpeq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpeq_epu64_mask, _mm_cmpeq_epu64_mask_function,
        __mmask8, m128iu64, __m128i, m128iu64, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpeq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpeq_epu64_mask, __mmask8, m256iu64, __m256i,
        m256iu64, __m256i);
}
#else
__mmask8 _mm256_cmpeq_epu64_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpeq_epu64_mask(a, b);
}
TEST(_mm256_cmpeq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpeq_epu64_mask,
        _mm256_cmpeq_epu64_mask_function, __mmask8, m256iu64, __m256i, m256iu64, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpeq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpeq_epu64_mask, __mmask8, m512iu64, __m512i,
        m512iu64, __m512i);
}
#else
__mmask8 _mm512_cmpeq_epu64_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpeq_epu64_mask(a, b);
}
TEST(_mm512_cmpeq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpeq_epu64_mask,
        _mm512_cmpeq_epu64_mask_function, __mmask8, m512iu64, __m512i, m512iu64, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpeq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpeq_epi64_mask, __mmask8, m512is64, __m512i,
        m512is64, __m512i);
}
#else
__mmask8 _mm512_cmpeq_epi64_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpeq_epi64_mask(a, b);
}
TEST(_mm512_cmpeq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpeq_epi64_mask,
        _mm512_cmpeq_epi64_mask_function, __mmask8, m512is64, __m512i, m512is64, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpneq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpneq_epi64_mask, __mmask8, m512is64, __m512i,
        m512is64, __m512i);
}
#else
__mmask8 _mm512_cmpneq_epi64_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpneq_epi64_mask(a, b);
}
TEST(_mm512_cmpneq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpneq_epi64_mask,
        _mm512_cmpneq_epi64_mask_function, __mmask8, m512is64, __m512i, m512is64, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpeq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpeq_epi64_mask, __mmask8, m256is64, __m256i,
        m256is64, __m256i);
}
#else
__mmask8 _mm256_cmpeq_epi64_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpeq_epi64_mask(a, b);
}
TEST(_mm256_cmpeq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpeq_epi64_mask,
        _mm256_cmpeq_epi64_mask_function, __mmask8, m256is64, __m256i, m256is64, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpneq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpneq_epi64_mask, __mmask8, m256is64, __m256i,
        m256is64, __m256i);
}
#else
__mmask8 _mm256_cmpneq_epi64_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpneq_epi64_mask(a, b);
}
TEST(_mm256_cmpneq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpneq_epi64_mask,
        _mm256_cmpneq_epi64_mask_function, __mmask8, m256is64, __m256i, m256is64, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpeq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpeq_epi64_mask, __mmask8, m128is64, __m128i, m128is64,
        __m128i);
}
#else
__mmask8 _mm_cmpeq_epi64_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpeq_epi64_mask(a, b);
}
TEST(_mm_cmpeq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpeq_epi64_mask, _mm_cmpeq_epi64_mask_function,
        __mmask8, m128is64, __m128i, m128is64, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpneq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpneq_epi64_mask, __mmask8, m128is64, __m128i, m128is64,
        __m128i);
}
#else
__mmask8 _mm_cmpneq_epi64_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpneq_epi64_mask(a, b);
}
TEST(_mm_cmpneq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpneq_epi64_mask, _mm_cmpneq_epi64_mask_function,
        __mmask8, m128is64, __m128i, m128is64, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpneq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpneq_epu32_mask, __mmask8, m128iu32, __m128i, m128iu32,
        __m128i);
}
#else
__mmask8 _mm_cmpneq_epu32_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpneq_epu32_mask(a, b);
}
TEST(_mm_cmpneq_epu32_mask, BASIC_FUNC_001R1)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpneq_epu32_mask, _mm_cmpneq_epu32_mask_function,
        __mmask8, m128iu32, __m128i, m128iu32, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpneq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpneq_epu32_mask, __mmask8, m256iu32, __m256i,
        m256iu32, __m256i);
}
#else
__mmask8 _mm256_cmpneq_epu32_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpneq_epu32_mask(a, b);
}
TEST(_mm256_cmpneq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpneq_epu32_mask,
        _mm256_cmpneq_epu32_mask_function, __mmask8, m256iu32, __m256i, m256iu32, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpneq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpneq_epu32_mask, __mmask16, m512iu32, __m512i,
        m512iu32, __m512i);
}
#else
__mmask16 _mm512_cmpneq_epu32_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpneq_epu32_mask(a, b);
}

TEST(_mm512_cmpneq_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpneq_epu32_mask,
        _mm512_cmpneq_epu32_mask_function, __mmask16, m512iu32, __m512i, m512iu32, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpneq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpneq_epu64_mask, __mmask8, m128iu64, __m128i, m128iu64,
        __m128i);
}
#else
__mmask8 _mm_cmpneq_epu64_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpneq_epu64_mask(a, b);
}

TEST(_mm_cmpneq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpneq_epu64_mask, _mm_cmpneq_epu64_mask_function,
        __mmask8, m128iu64, __m128i, m128iu64, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpneq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpneq_epu64_mask, __mmask8, m256iu64, __m256i,
        m256iu64, __m256i);
}
#else
__mmask8 _mm256_cmpneq_epu64_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpneq_epu64_mask(a, b);
}

TEST(_mm256_cmpneq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpneq_epu64_mask,
        _mm256_cmpneq_epu64_mask_function, __mmask8, m256iu64, __m256i, m256iu64, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpneq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpneq_epu64_mask, __mmask8, m512iu64, __m512i,
        m512iu64, __m512i);
}
#else
__mmask8 _mm512_cmpneq_epu64_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpneq_epu64_mask(a, b);
}

TEST(_mm512_cmpneq_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpneq_epu64_mask,
        _mm512_cmpneq_epu64_mask_function, __mmask8, m512iu64, __m512i, m512iu64, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmplt_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmplt_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d);
}
#else
__mmask8 _mm512_cmplt_pd_mask_function(__m512d a, __m512d b)
{
    return _mm512_cmplt_pd_mask(a, b);
}

TEST(_mm512_cmplt_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmplt_pd_mask, _mm512_cmplt_pd_mask_function,
        __mmask8, m512df64, __m512d, m512df64, __m512d);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmplt_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmplt_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512);
}
#else
__mmask16 _mm512_cmplt_ps_mask_function(__m512 a, __m512 b)
{
    return _mm512_cmplt_ps_mask(a, b);
}

TEST(_mm512_cmplt_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmplt_ps_mask, _mm512_cmplt_ps_mask_function,
        __mmask16, m512f32, __m512, m512f32, __m512);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpnle_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpnle_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d);
}
#else
__mmask8 _mm512_cmpnle_pd_mask_function(__m512d a, __m512d b)
{
    return _mm512_cmpnle_pd_mask(a, b);
}

TEST(_mm512_cmpnle_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpnle_pd_mask, _mm512_cmpnle_pd_mask_function,
        __mmask8, m512df64, __m512d, m512df64, __m512d);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpnle_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpnle_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512);
}
#else
__mmask16 _mm512_cmpnle_ps_mask_function(__m512 a, __m512 b)
{
    return _mm512_cmpnle_ps_mask(a, b);
}

TEST(_mm512_cmpnle_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpnle_ps_mask, _mm512_cmpnle_ps_mask_function,
        __mmask16, m512f32, __m512, m512f32, __m512);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpnlt_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpnlt_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d);
}
#else
__mmask8 _mm512_cmpnlt_pd_mask_function(__m512d a, __m512d b)
{
    return _mm512_cmpnlt_pd_mask(a, b);
}

TEST(_mm512_cmpnlt_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpnlt_pd_mask, _mm512_cmpnlt_pd_mask_function,
        __mmask8, m512df64, __m512d, m512df64, __m512d);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpnlt_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpnlt_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512);
}
#else
__mmask16 _mm512_cmpnlt_ps_mask_function(__m512 a, __m512 b)
{
    return _mm512_cmpnlt_ps_mask(a, b);
}

TEST(_mm512_cmpnlt_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpnlt_ps_mask, _mm512_cmpnlt_ps_mask_function,
        __mmask16, m512f32, __m512, m512f32, __m512);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpneq_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpneq_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d);
}
#else
__mmask8 _mm512_cmpneq_pd_mask_function(__m512d a, __m512d b)
{
    return _mm512_cmpneq_pd_mask(a, b);
}

TEST(_mm512_cmpneq_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpneq_pd_mask, _mm512_cmpneq_pd_mask_function,
        __mmask8, m512df64, __m512d, m512df64, __m512d);
}
#endif

TEST(_mm_mullo_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_mullo_epi64, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i);
}
TEST(_mm_div_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_div_epi32, m128is32, __m128i, m128is32, __m128i, m128is32,
        __m128i);
}
TEST(_mm_div_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_div_epi64, m128is64, __m128i, m128is64, __m128i, m128is64,
        __m128i);
}
TEST(_mm_div_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_div_epu32, m128iu32, __m128i, m128iu32, __m128i, m128iu32,
        __m128i);
}
TEST(_mm_div_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_div_epu64, m128iu64, __m128i, m128iu64, __m128i, m128iu64,
        __m128i);
}
TEST(_mm256_unpacklo_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_unpacklo_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i);
}
TEST(_mm512_unpacklo_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_unpacklo_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i);
}
TEST(_mm256_unpacklo_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_unpacklo_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i);
}
TEST(_mm512_unpacklo_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_unpacklo_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i);
}
TEST(_mm256_unpacklo_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_unpacklo_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i);
}
TEST(_mm512_unpacklo_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_unpacklo_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i);
}
TEST(_mm256_unpackhi_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_unpackhi_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i);
}
TEST(_mm512_unpackhi_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_unpackhi_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i);
}

TEST(_mm_pow_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_pow_pd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d);
}
TEST(_mm256_pow_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_pow_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d);
}
TEST(_mm512_pow_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_pow_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d);
}
#ifdef __aarch64__
TEST(_mm256_set_m128d, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_set_m128d, m256df64, __m256d, m128df64, __m128d,
        m128df64, __m128d);
}
#else
__m256d _mm256_set_m128d_function(__m128d hi, __m128d lo)
{
    return _mm256_set_m128d(hi, lo);
}
TEST(_mm256_set_m128d, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_set_m128d, _mm256_set_m128d_function,
        m256df64, __m256d, m128df64, __m128d, m128df64, __m128d);
}
#endif
TEST(_mm512_unpackhi_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_unpackhi_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d);
}
TEST(_mm256_unpacklo_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_unpacklo_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d);
}
TEST(_mm512_unpacklo_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_unpacklo_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d);
}
TEST(_mm_atan2_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_atan2_pd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d);
}
TEST(_mm256_atan2_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_atan2_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d);
}
TEST(_mm512_atan2_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_atan2_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d);
}
TEST(_mm256_unpackhi_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_unpackhi_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d);
}
TEST(_mm256_unpackhi_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_unpackhi_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256);
}
TEST(_mm512_unpackhi_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_unpackhi_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512);
}
TEST(_mm_atan2_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_atan2_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}
TEST(_mm256_atan2_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_atan2_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256);
}
TEST(_mm512_atan2_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_atan2_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512);
}
#ifdef __aarch64__
TEST(_mm256_set_m128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_set_m128, m256f32, __m256, m128f32, __m128,
        m128f32, __m128);
}
#else
__m256 _mm256_set_m128_function(__m128 hi, __m128 lo)
{
    return _mm256_set_m128(hi, lo);
}
TEST(_mm256_set_m128, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_set_m128, _mm256_set_m128_function,
        m256f32, __m256, m128f32, __m128, m128f32, __m128);
}
#endif
TEST(_mm_pow_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_pow_ps, m128f32, __m128, m128f32, __m128, m128f32,
        __m128);
}
TEST(_mm256_pow_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_pow_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256);
}
TEST(_mm512_pow_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_pow_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512);
}
TEST(_mm_shuffle_pi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_shuffle_pi8, m64u8, __m64, m64u8, __m64, m64u8, __m64);
}
TEST(_mm_or_si64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_or_si64, m64u64, __m64, m64u64, __m64, m64u64, __m64);
}
TEST(_m_pand, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_pand, m64u64, __m64, m64u64, __m64, m64u64, __m64);
}
TEST(_m_pandn, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_pandn, m64u32, __m64, m64u32, __m64, m64u32, __m64);
}
TEST(_m_por, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_por, m64u64, __m64, m64u64, __m64, m64u64, __m64);
}
TEST(_m_pxor, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_pxor, m64u64, __m64, m64u64, __m64, m64u64, __m64);
}
TEST(_mm_mask_unpacklo_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_unpacklo_epi32, m128is32, __m128i, m128is32,
        __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8);
}
TEST(_mm_mask_unpacklo_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_unpacklo_epi16, m128is16, __m128i, m128is16,
        __m128i, m128is16, __m128i, m128is16, __m128i, __mmask8);
}
TEST(_mm_mask_unpackhi_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_unpackhi_epi8, m128is8, __m128i, m128is8,
        __m128i, m128is8, __m128i, m128is8, __m128i, __mmask16);
}
TEST(_mm_mask_unpackhi_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_unpackhi_epi64, m128is64, __m128i, m128is64,
        __m128i, m128is64, __m128i, m128is64, __m128i, __mmask8);
}
TEST(_mm_mask_unpacklo_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_unpacklo_epi64, m128is64, __m128i, m128is64,
        __m128i, m128is64, __m128i, m128is64, __m128i, __mmask8);
}
TEST(_mm_mask_unpacklo_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_unpacklo_epi8, m128is8, __m128i, m128is8,
        __m128i, m128is8, __m128i, m128is8, __m128i, __mmask16);
}
TEST(_mm_mask_max_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_max_epu32, m128iu32, __m128i, m128iu32, __m128i,
        m128iu32, __m128i, m128iu32, __m128i, __mmask8);
}
TEST(_mm_mask_min_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_min_epu32, m128iu32, __m128i, m128iu32, __m128i,
        m128iu32, __m128i, m128iu32, __m128i, __mmask8);
}
TEST(_mm_mask_mul_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_mul_epi32, m128is64, __m128i, m128is64, __m128i,
        m128is32, __m128i, m128is32, __m128i, __mmask8);
}
TEST(_mm_mask_mul_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_mul_epu32, m128iu64, __m128i, m128iu64, __m128i,
        m128iu32, __m128i, m128iu32, __m128i, __mmask8);
}
TEST(_mm_mask_mulhi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_mulhi_epi16, m128is16, __m128i, m128is16,
        __m128i, m128is16, __m128i, m128is16, __m128i, __mmask8);
}
TEST(_mm_mask_mulhi_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_mulhi_epu16, m128iu16, __m128i, m128iu16,
        __m128i, m128iu16, __m128i, m128iu16, __m128i, __mmask8);
}
TEST(_mm_mask_mullo_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_mullo_epi64, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_mullo_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_mullo_epi16, m128is16, __m128i, m128is16,
        __m128i, m128is16, __m128i, m128is16, __m128i, __mmask8);
}

TEST(_mm256_mask_mullo_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_mullo_epi16, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}
TEST(_mm256_mask_mulhi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_mulhi_epi16, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}
TEST(_mm256_mask_unpacklo_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_unpacklo_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}
TEST(_mm256_mask_unpacklo_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_unpacklo_epi16, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}
TEST(_mm256_mask_unpackhi_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_unpackhi_epi64, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}
TEST(_mm256_mask_unpacklo_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_unpacklo_epi64, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}
TEST(_mm256_mask_unpacklo_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_unpacklo_epi8, m256is8, __m256i, m256is8,
        __m256i, m256is8, __m256i, m256is8, __m256i, __mmask32);
}
TEST(_mm256_mask_unpackhi_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_unpackhi_epi8, m256is8, __m256i, m256is8,
        __m256i, m256is8, __m256i, m256is8, __m256i, __mmask32);
}
TEST(_mm256_mask_mul_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_mul_epi32, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}
TEST(_mm256_mask_mul_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_mul_epu32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm256_mask_mulhi_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_mulhi_epu16, m256iu16, __m256i, m256iu16,
        __m256i, m256iu16, __m256i, m256iu16, __m256i, __mmask16);
}
TEST(_mm256_mask_mullo_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_mullo_epi64, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_mask_mullo_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_mullo_epi64, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}
TEST(_mm512_mask_mulhi_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_mulhi_epu16, m512iu16, __m512i, m512iu16,
        __m512i, m512iu16, __m512i, m512iu16, __m512i, __mmask32);
}
TEST(_mm512_mask_mulhi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_mulhi_epi16, m512is16, __m512i, m512is16,
        __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}
TEST(_mm512_mask_mul_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_mul_epu32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}
TEST(_mm512_mask_mul_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_mul_epi32, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}
TEST(_mm512_mask_unpackhi_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_unpackhi_epi8, m512is8, __m512i, m512is8,
        __m512i, m512is8, __m512i, m512is8, __m512i, __mmask64);
}
TEST(_mm512_mask_unpacklo_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_unpacklo_epi8, m512is8, __m512i, m512is8,
        __m512i, m512is8, __m512i, m512is8, __m512i, __mmask64);
}
TEST(_mm512_mask_unpacklo_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_unpacklo_epi32, m512is32, __m512i, m512is32,
        __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}
TEST(_mm512_mask_unpacklo_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_unpacklo_epi16, m512is16, __m512i, m512is16,
        __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}
TEST(_mm512_mask_unpackhi_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_unpackhi_epi64, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}
TEST(_mm512_mask_unpacklo_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_unpacklo_epi64, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}
TEST(_mm_mask_unpackhi_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_unpackhi_ps, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
TEST(_mm256_mask_unpackhi_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_unpackhi_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}
TEST(_mm512_mask_unpackhi_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_unpackhi_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
TEST(_mm512_mask_atan2_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_atan2_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
TEST(_mm512_mask_pow_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_pow_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
TEST(_mm512_mask_mul_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_mul_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
TEST(_mm_mask_unpacklo_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_unpacklo_pd, m128df64, __m128d, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
TEST(_mm_mask_unpackhi_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_unpackhi_pd, m128df64, __m128d, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
TEST(_mm256_mask_unpacklo_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_unpacklo_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}
TEST(_mm256_mask_unpackhi_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_unpackhi_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}
TEST(_mm512_mask_unpacklo_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_unpacklo_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm512_mask_unpackhi_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_unpackhi_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm512_mask_atan2_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_atan2_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm512_mask_pow_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_pow_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm_cvtss_si32, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtss_si32, int, m128f32, __m128);
}
TEST(_mm_cvtss_si64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtss_si64, __int64, m128f32, __m128);
}
TEST(_mm_cvtss_i32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtss_i32, int, m128f32, __m128);
}
TEST(_mm_cvtss_i64, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtss_i64, __int64, m128f32, __m128);
}
TEST(_mm256_movemask_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm256_movemask_pd, int, m256df64, __m256d);
}
TEST(_mm_movepi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_movepi8_mask, __mmask16, m128iu8, __m128i);
}
TEST(_mm256_movepi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm256_movepi8_mask, __mmask32, m256iu8, __m256i);
}
TEST(_mm512_movepi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_movepi8_mask, __mmask64, m512iu8, __m512i);
}
TEST(_mm_movepi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_movepi16_mask, __mmask8, m128iu16, __m128i);
}
TEST(_mm256_movepi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm256_movepi16_mask, __mmask16, m256iu16, __m256i);
}
TEST(_mm512_movepi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_movepi16_mask, __mmask32, m512iu16, __m512i);
}
TEST(_mm_movepi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_movepi32_mask, __mmask8, m128iu32, __m128i);
}
TEST(_mm256_movepi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm256_movepi32_mask, __mmask8, m256iu32, __m256i);
}
TEST(_mm512_movepi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_movepi32_mask, __mmask16, m512iu32, __m512i);
}
TEST(_mm_movepi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_movepi64_mask, __mmask8, m128iu64, __m128i);
}
TEST(_mm256_movepi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm256_movepi64_mask, __mmask8, m256iu64, __m256i);
}
TEST(_mm512_movepi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_movepi64_mask, __mmask8, m512iu64, __m512i);
}

TEST(_mm512_reduce_mul_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_reduce_mul_epi32, int, m512is32, __m512i);
}

TEST(_mm512_reduce_mul_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_reduce_mul_epi64, __int64, m512is64, __m512i);
}
TEST(_mm512_reduce_and_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_reduce_and_epi32, int, m512iu32, __m512i);
}
TEST(_mm512_reduce_and_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_reduce_and_epi64, __int64, m512iu64, __m512i);
}
TEST(_mm512_reduce_or_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_reduce_or_epi32, int, m512iu32, __m512i);
}
TEST(_mm512_reduce_or_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_reduce_or_epi64, __int64, m512iu64, __m512i);
}
TEST(_mm512_cvtsepi32_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtsepi32_epi8, m128is8, __m128i, m512is32, __m512i);
}
TEST(_mm_cvtsepi64_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtsepi64_epi16, m128is16, __m128i, m128is64, __m128i);
}
TEST(_mm256_cvtsepi64_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtsepi64_epi16, m128is16, __m128i, m256is64, __m256i);
}
TEST(_mm512_cvtsepi64_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtsepi64_epi16, m128is16, __m128i, m512is64, __m512i);
}
TEST(_mm_cvtsepi64_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtsepi64_epi32, m128is32, __m128i, m128is64, __m128i);
}
TEST(_mm256_cvtsepi64_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtsepi64_epi32, m128is32, __m128i, m256is64, __m256i);
}
TEST(_mm512_cvtsepi64_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtsepi64_epi32, m256is32, __m256i, m512is64, __m512i);
}
TEST(_mm_cvtsepi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtsepi64_epi8, m128is8, __m128i, m128is64, __m128i);
}
TEST(_mm256_cvtsepi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtsepi64_epi8, m128is8, __m128i, m256is64, __m256i);
}
TEST(_mm512_cvtsepi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_cvtsepi64_epi8, m128is8, __m128i, m512is64, __m512i);
}
TEST(_mm_cvtt_ps2pi, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_cvtt_ps2pi, m64s32, __m64, m128f32, __m128);
}
TEST(_mm_atanh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_atanh_ps, m128f32, __m128, m128f32, __m128);
}
TEST(_mm256_atanh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_atanh_ps, m256f32, __m256, m256f32, __m256);
}
TEST(_mm512_atanh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_atanh_ps, m512f32, __m512, m512f32, __m512);
}
TEST(_mm_atan_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_atan_ps, m128f32, __m128, m128f32, __m128);
}
TEST(_mm256_atan_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_atan_ps, m256f32, __m256, m256f32, __m256);
}
TEST(_mm512_atan_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_atan_ps, m512f32, __m512, m512f32, __m512);
}
TEST(_mm512_floor_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_floor_ps, m512f32, __m512, m512f32, __m512);
}
TEST(_mm_cosh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_cosh_ps, m128f32, __m128, m128f32, __m128);
}
TEST(_mm256_cosh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_cosh_ps, m256f32, __m256, m256f32, __m256);
}
TEST(_mm512_cosh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cosh_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm_atanh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_atanh_pd, m128df64, __m128d, m128df64, __m128d);
}
TEST(_mm256_atanh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_atanh_pd, m256df64, __m256d, m256df64, __m256d);
}
TEST(_mm512_atanh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_atanh_pd, m512df64, __m512d, m512df64, __m512d);
}
TEST(_mm_cosh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_cosh_pd, m128df64, __m128d, m128df64, __m128d);
}
TEST(_mm256_cosh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_cosh_pd, m256df64, __m256d, m256df64, __m256d);
}
TEST(_mm512_cosh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_cosh_pd, m512df64, __m512d, m512df64, __m512d);
}
TEST(_mm512_cvtpslo_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_cvtpslo_pd, m512df64, __m512d, m512f32, __m512);
}
TEST(_mm_atan_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_atan_pd, m128df64, __m128d, m128df64, __m128d);
}
TEST(_mm256_atan_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_atan_pd, m256df64, __m256d, m256df64, __m256d);
}
TEST(_mm512_atan_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_atan_pd, m512df64, __m512d, m512df64, __m512d);
}
TEST(_mm512_mask_atan_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_atan_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}
TEST(_mm512_mask_atanh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_atanh_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}
TEST(_mm512_mask_floor_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_floor_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}
TEST(_mm512_mask_cosh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cosh_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}
TEST(_mm512_mask_cosh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_cosh_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm512_mask_cvtpslo_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_cvtpslo_pd, m512df64, __m512d,
        m512df64, __m512d, m512f32, __m512, __mmask8);
}
TEST(_mm512_mask_atan_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_atan_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm512_mask_atanh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_atanh_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}
TEST(_mm512_mask_cvtsepi32_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtsepi32_epi8, m128is8, __m128i, m128is8,
        __m128i, m512is32, __m512i, __mmask16);
}
TEST(_mm_mask_cvtsepi64_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtsepi64_epi16, m128is16, __m128i, m128is16,
        __m128i, m128is64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtsepi64_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtsepi64_epi16, m128is16, __m128i, m128is16,
        __m128i, m256is64, __m256i, __mmask8);
}
TEST(_mm_mask_cvtsepi64_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtsepi64_epi32, m128is32, __m128i, m128is32,
        __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm_mask_cvtsepi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_cvtsepi64_epi8, m128is8, __m128i, m128is8,
        __m128i, m128is64, __m128i, __mmask8);
}
TEST(_mm256_mask_cvtsepi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtsepi64_epi8, m128is8, __m128i, m128is8,
        __m128i, m256is64, __m256i, __mmask8);
}
TEST(_mm512_mask_cvtsepi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtsepi64_epi8, m128is8, __m128i, m128is8,
        __m128i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_cvtsepi32_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtsepi32_epi8, m128is8, __m128i, m512is32,
        __m512i, __mmask16);
}
TEST(_mm_maskz_cvtsepi64_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtsepi64_epi16, m128is16, __m128i, m128is64,
        __m128i, __mmask8);
}
TEST(_mm256_maskz_cvtsepi64_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtsepi64_epi16, m128is16, __m128i, m256is64,
        __m256i, __mmask8);
}
TEST(_mm512_maskz_cvtsepi64_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtsepi64_epi16, m128iu64, __m128i, m512is64,
        __m512i, __mmask8);
}
TEST(_mm_maskz_cvtsepi64_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtsepi64_epi32, m128is32, __m128i, m128is64,
        __m128i, __mmask8);
}
TEST(_mm256_maskz_cvtsepi64_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtsepi64_epi32, m128iu64, __m128i, m256is64,
        __m256i, __mmask8);
}
TEST(_mm512_maskz_cvtsepi64_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtsepi64_epi32, m256iu64, __m256i, m512is64,
        __m512i, __mmask8);
}
TEST(_mm_maskz_cvtsepi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_cvtsepi64_epi8, m128is8, __m128i, m128is64,
        __m128i, __mmask8);
}
TEST(_mm256_maskz_cvtsepi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_cvtsepi64_epi8, m128is8, __m128i, m256is64,
        __m256i, __mmask8);
}
TEST(_mm512_maskz_cvtsepi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_cvtsepi64_epi8, m128is8, __m128i, m512is64,
        __m512i, __mmask8);
}
TEST(_mm512_mask_reduce_mul_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, INT_MODE, _mm512_mask_reduce_mul_epi32, int, m512is32, __m512i,
        __mmask16);
}
TEST(_mm512_mask_reduce_mul_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, INT_MODE, _mm512_mask_reduce_mul_epi64, __int64, m512is64, __m512i,
        __mmask8);
}

TEST(_mm512_mask_reduce_and_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, INT_MODE, _mm512_mask_reduce_and_epi32, int, m512iu32, __m512i,
        __mmask16);
}
TEST(_mm512_mask_reduce_and_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, INT_MODE, _mm512_mask_reduce_and_epi64, __int64, m512iu64, __m512i,
        __mmask8);
}
TEST(_mm512_mask_reduce_or_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, INT_MODE, _mm512_mask_reduce_or_epi32, int, m512iu32, __m512i,
        __mmask16);
}
TEST(_mm512_mask_reduce_or_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, INT_MODE, _mm512_mask_reduce_or_epi64, __int64, m512iu64, __m512i,
        __mmask8);
}
TEST(_kxor_mask8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kxor_mask8, __mmask8, __mmask8, __mmask8);
}
TEST(_kxor_mask16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kxor_mask16, __mmask16, __mmask16, __mmask16);
}
TEST(_kxor_mask32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kxor_mask32, __mmask32, __mmask32, __mmask32);
}
TEST(_kxor_mask64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kxor_mask64, __mmask64, __mmask64, __mmask64);
}
TEST(_mm512_kunpackb, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _mm512_kunpackb, __mmask16, __mmask16, __mmask16);
}
TEST(_mm512_kunpackw, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _mm512_kunpackw, __mmask32, __mmask32, __mmask32);
}
TEST(_mm512_kunpackd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _mm512_kunpackd, __mmask64, __mmask64, __mmask64);
}
TEST(_mm_maskz_set1_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSTwoOutOne, INT_MODE, _mm_maskz_set1_epi16, m128is16, __m128i, __mmask8, short);
}
TEST(_mm256_maskz_set1_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSTwoOutOne, INT_MODE, _mm256_maskz_set1_epi16, m256is16, __m256i, __mmask16,
        short);
}
TEST(_mm512_maskz_set1_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSTwoOutOne, INT_MODE, _mm512_maskz_set1_epi16, m512is16, __m512i, __mmask32,
        short);
}
TEST(_mm_maskz_set1_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSTwoOutOne, INT_MODE, _mm_maskz_set1_epi8, m128is8, __m128i, __mmask16, char);
}
TEST(_mm256_maskz_set1_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSTwoOutOne, INT_MODE, _mm256_maskz_set1_epi8, m256is8, __m256i, __mmask32, char);
}
TEST(_mm512_maskz_set1_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSTwoOutOne, INT_MODE, _mm512_maskz_set1_epi8, m512is8, __m512i, __mmask64, char);
}
TEST(_mm_maskz_set1_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSTwoOutOne, INT_MODE, _mm_maskz_set1_epi32, m128is32, __m128i, __mmask8, int);
}
TEST(_mm256_maskz_set1_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSTwoOutOne, INT_MODE, _mm256_maskz_set1_epi32, m256is32, __m256i, __mmask8, int);
}
TEST(_mm512_maskz_set1_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSTwoOutOne, INT_MODE, _mm512_maskz_set1_epi32, m512is32, __m512i, __mmask16,
        int);
}
TEST(_mm_maskz_set1_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSTwoOutOne, INT_MODE, _mm_maskz_set1_epi64, m128is64, __m128i, __mmask8,
        __int64);
}
TEST(_mm256_maskz_set1_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSTwoOutOne, INT_MODE, _mm256_maskz_set1_epi64, m256is64, __m256i, __mmask8,
        __int64);
}
TEST(_mm512_maskz_set1_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSTwoOutOne, INT_MODE, _mm512_maskz_set1_epi64, m512is64, __m512i, __mmask8,
        __int64);
}
TEST(_mm512_set4_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSFourOutOne, INT_MODE, _mm512_set4_epi32, m512is32, __m512i, int, int, int, int);
}

TEST(_mm512_set4_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSFourOutOne, INT_MODE, _mm512_set4_epi64, m512is64, __m512i, __int64, __int64,
        __int64, __int64);
}

TEST(_mm512_set4_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSFourOutOne, FLOAT64_EPS_MODE, _mm512_set4_pd, m512df64, __m512d, double, double,
        double, double);
}

#ifdef __aarch64__
TEST(_mm_mask_mul_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_mul_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_mask_mul_ss_function(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    return _mm_mask_mul_ss(src, k, a, b);
}

TEST(_mm_mask_mul_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_mul_ss, _mm_mask_mul_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_mul_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_mul_sd, m128df64, __m128d, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_mask_mul_sd_function(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    return _mm_mask_mul_sd(src, k, a, b);
}

TEST(_mm_mask_mul_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_mul_sd, _mm_mask_mul_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cvtss_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_cvtss_sd, m128df64, __m128d, m128df64,
        __m128d, m128df64, __m128d, m128f32, __m128, __mmask8);
}
#else
__m128d _mm_mask_cvtss_sd_function(__m128d src, __mmask8 k, __m128d a, __m128 b)
{
    return _mm_mask_cvtss_sd(src, k, a, b);
}

TEST(_mm_mask_cvtss_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_cvtss_sd,
        _mm_mask_cvtss_sd_function, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128f32, __m128, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_cvtss_u32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtss_u32, uint32_t, m128f32, __m128);
}
#else
uint32_t _mm_cvtss_u32_function(__m128 a)
{
    return _mm_cvtss_u32(a);
}

TEST(_mm_cvtss_u32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtss_u32, _mm_cvtss_u32_function, uint32_t, m128f32,
        __m128);
}
#endif

#ifdef __aarch64__
TEST(_mm_cvtss_u64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtss_u64, unsigned __int64, m128f32, __m128);
}
#else
unsigned __int64 _mm_cvtss_u64_function(__m128 a)
{
    return _mm_cvtss_u64(a);
}

TEST(_mm_cvtss_u64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtss_u64, _mm_cvtss_u64_function, unsigned __int64, m128f32,
        __m128);
}
#endif

// __m256i _mm512_cvtps_ph(__m512 a, int sae);【标记】
#ifdef __aarch64__
TEST(_mm512_cvtps_ph, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, INT_MODE, _mm512_cvtps_ph,
        m256iu64, __m256i, m512f32, __m512, int, _MM_FROUND_NO_EXC, 1);
}
#else
TEST(_mm512_cvtps_ph, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, INT_MODE, _mm512_cvtps_ph,
        _mm512_cvt_roundps_ph, m256iu64, __m256i, m512f32, __m512, int, _MM_FROUND_NO_EXC, 1);
}
#endif

// __m256i _mm512_mask_cvtps_ph(__m256i src, __mmask16 k, __m512 a, int sae);【标记】
#ifdef __aarch64__
TEST(_mm512_mask_cvtps_ph, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, INT_MODE, _mm512_mask_cvtps_ph,
        m256is16, __m256i, m256is16, __m256i, m512f32, __m512, __mmask16,
        int, _MM_FROUND_NO_EXC, 1);
}
#else
TEST(_mm512_mask_cvtps_ph, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne1, INT_MODE, _mm512_mask_cvtps_ph,
        _mm512_mask_cvt_roundps_ph, m256is16, __m256i, m256is16, __m256i, m512f32, __m512, __mmask16,
        int, _MM_FROUND_NO_EXC, 1);
}
#endif

// __m256i _mm512_maskz_cvtps_ph(__mmask16 k, __m512 a, int sae);【标记】
#ifdef __aarch64__
TEST(_mm512_maskz_cvtps_ph, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, INT_MODE, _mm512_maskz_cvtps_ph,
        m256is16, __m256i, m512f32, __m512, __mmask16, int, _MM_FROUND_NO_EXC, 1);
}
#else
TEST(_mm512_maskz_cvtps_ph, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, INT_MODE, _mm512_maskz_cvtps_ph,
        _mm512_maskz_cvt_roundps_ph, m256is16, __m256i, m512f32, __m512, __mmask16,
        int, _MM_FROUND_NO_EXC, 1);
}
#endif

// __m128i _mm_mask_cvtps_ph(__m128i src, __mmask8 k, __m128 a, int imm8);
#ifdef __aarch64__
TEST(_mm_mask_cvtps_ph, BASIC_FUNC_R001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm_mask_cvtps_ph,
        m128is16, __m128i, m128is16, __m128i, m128f32, __m128, __mmask8, int, _MM_FROUND_TO_NEAREST_INT, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm_mask_cvtps_ph,
        m128is16, __m128i, m128is16, __m128i, m128f32, __m128, __mmask8, int, _MM_FROUND_TO_NEG_INF, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm_mask_cvtps_ph,
        m128is16, __m128i, m128is16, __m128i, m128f32, __m128, __mmask8, int, _MM_FROUND_TO_POS_INF, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm_mask_cvtps_ph,
        m128is16, __m128i, m128is16, __m128i, m128f32, __m128, __mmask8, int, _MM_FROUND_TO_ZERO, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm_mask_cvtps_ph,
        m128is16, __m128i, m128is16, __m128i, m128f32, __m128, __mmask8, int, _MM_FROUND_CUR_DIRECTION, 1);
}
#else
TEST(_mm_mask_cvtps_ph, BASIC_FUNC_R001)
{
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm_mask_cvtps_ph,
        _mm_mask_cvt_roundps_ph, m128is16, __m128i, m128is16, __m128i, m128f32, __m128, __mmask8,
        int, _MM_FROUND_TO_NEAREST_INT, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm_mask_cvtps_ph,
        _mm_mask_cvt_roundps_ph, m128is16, __m128i, m128is16, __m128i, m128f32, __m128, __mmask8,
        int, _MM_FROUND_TO_NEG_INF, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm_mask_cvtps_ph,
        _mm_mask_cvt_roundps_ph, m128is16, __m128i, m128is16, __m128i, m128f32, __m128, __mmask8,
        int, _MM_FROUND_TO_POS_INF, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm_mask_cvtps_ph,
        _mm_mask_cvt_roundps_ph, m128is16, __m128i, m128is16, __m128i, m128f32, __m128, __mmask8,
        int, _MM_FROUND_TO_ZERO, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm_mask_cvtps_ph,
        _mm_mask_cvt_roundps_ph, m128is16, __m128i, m128is16, __m128i, m128f32, __m128, __mmask8,
        int, _MM_FROUND_CUR_DIRECTION, 1);
}
#endif

// __m128i _mm256_mask_cvtps_ph(__m128i src, __mmask8 k, __m256 a, int imm8);
#ifdef __aarch64__
TEST(_mm256_mask_cvtps_ph, BASIC_FUNC_R001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_cvtps_ph,
        m128iu64, __m128i, m128iu64, __m128i, m256f32, __m256, __mmask8, int, _MM_FROUND_TO_NEAREST_INT, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_cvtps_ph,
        m128iu64, __m128i, m128iu64, __m128i, m256f32, __m256, __mmask8, int, _MM_FROUND_TO_NEG_INF, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm256_mask_cvtps_ph,
        m128iu64, __m128i, m128iu64, __m128i, m256f32, __m256, __mmask8, int, _MM_FROUND_TO_POS_INF, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm256_mask_cvtps_ph,
        m128iu64, __m128i, m128iu64, __m128i, m256f32, __m256, __mmask8, int, _MM_FROUND_TO_ZERO, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm256_mask_cvtps_ph,
        m128iu64, __m128i, m128iu64, __m128i, m256f32, __m256, __mmask8, int, _MM_FROUND_CUR_DIRECTION, 1);
}
#else
TEST(_mm256_mask_cvtps_ph, BASIC_FUNC_R001)
{
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_cvtps_ph,
        _mm256_mask_cvt_roundps_ph, m128iu64, __m128i, m128iu64, __m128i, m256f32, __m256, __mmask8,
        int, _MM_FROUND_TO_NEAREST_INT, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_cvtps_ph,
        _mm256_mask_cvt_roundps_ph, m128iu64, __m128i, m128iu64, __m128i, m256f32, __m256, __mmask8,
        int, _MM_FROUND_TO_NEG_INF, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm256_mask_cvtps_ph,
        _mm256_mask_cvt_roundps_ph, m128iu64, __m128i, m128iu64, __m128i, m256f32, __m256, __mmask8,
        int, _MM_FROUND_TO_POS_INF, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm256_mask_cvtps_ph,
        _mm256_mask_cvt_roundps_ph, m128iu64, __m128i, m128iu64, __m128i, m256f32, __m256, __mmask8,
        int, _MM_FROUND_TO_ZERO, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm256_mask_cvtps_ph,
        _mm256_mask_cvt_roundps_ph, m128iu64, __m128i, m128iu64, __m128i, m256f32, __m256, __mmask8,
        int, _MM_FROUND_CUR_DIRECTION, 1);
}
#endif

// __m128i _mm_cvtps_ph(__m128 a, int sae);
TEST(_mm_cvtps_ph, BASIC_FUNC_R001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_ImmIdx, 0, INT_MODE, _mm_cvtps_ph, m128is16, __m128i,
        m128f32, __m128, int, 0x0, 1, 4);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_ImmIdx, 1, INT_MODE, _mm_cvtps_ph, m128is16, __m128i,
        m128f32, __m128, int, 0x1, 1, 4);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_ImmIdx, 2, INT_MODE, _mm_cvtps_ph, m128is16, __m128i,
        m128f32, __m128, int, 0x2, 1, 4);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_ImmIdx, 3, INT_MODE, _mm_cvtps_ph, m128is16, __m128i,
        m128f32, __m128, int, 0x3, 1, 4);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_ImmIdx, 4, INT_MODE, _mm_cvtps_ph, m128is16, __m128i,
        m128f32, __m128, int, 0x4, 1, 4);
}

// __m128i _mm256_cvtps_ph(__m256 a, int sae);
TEST(_mm256_cvtps_ph, BASIC_FUNC_R001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0, INT_MODE, _mm256_cvtps_ph, m128iu64, __m128i,
        m256f32, __m256, int, 0x0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 1, INT_MODE, _mm256_cvtps_ph, m128iu64, __m128i,
        m256f32, __m256, int, 0x1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 2, INT_MODE, _mm256_cvtps_ph, m128iu64, __m128i,
        m256f32, __m256, int, 0x2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 3, INT_MODE, _mm256_cvtps_ph, m128iu64, __m128i,
        m256f32, __m256, int, 0x3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 4, INT_MODE, _mm256_cvtps_ph, m128iu64, __m128i,
        m256f32, __m256, int, 0x4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 5, INT_MODE, _mm256_cvtps_ph, m128iu64, __m128i,
        m256f32, __m256, int, _MM_FROUND_NO_EXC, 1);
}

// __m128i _mm_maskz_cvtps_ph(__mmask8 k, __m128 a, int imm8);
#ifdef __aarch64__
TEST(_mm_maskz_cvtps_ph, BASIC_FUNC_R001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm_maskz_cvtps_ph, m128is16, __m128i,
        m128f32, __m128, __mmask8, int, _MM_FROUND_TO_NEAREST_INT, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm_maskz_cvtps_ph, m128is16, __m128i,
        m128f32, __m128, __mmask8, int, _MM_FROUND_TO_NEG_INF, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm_maskz_cvtps_ph, m128is16, __m128i,
        m128f32, __m128, __mmask8, int, _MM_FROUND_TO_POS_INF, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm_maskz_cvtps_ph, m128is16, __m128i,
        m128f32, __m128, __mmask8, int, _MM_FROUND_TO_ZERO, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm_maskz_cvtps_ph, m128is16, __m128i,
        m128f32, __m128, __mmask8, int, _MM_FROUND_CUR_DIRECTION, 1);
}
#else
TEST(_mm_maskz_cvtps_ph, BASIC_FUNC_R001)
{
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm_maskz_cvtps_ph,
        _mm_maskz_cvt_roundps_ph,
        m128is16, __m128i, m128f32, __m128, __mmask8, int, _MM_FROUND_TO_NEAREST_INT, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm_maskz_cvtps_ph,
        _mm_maskz_cvt_roundps_ph,
        m128is16, __m128i, m128f32, __m128, __mmask8, int, _MM_FROUND_TO_NEG_INF, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm_maskz_cvtps_ph,
        _mm_maskz_cvt_roundps_ph,
        m128is16, __m128i, m128f32, __m128, __mmask8, int, _MM_FROUND_TO_POS_INF, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm_maskz_cvtps_ph,
        _mm_maskz_cvt_roundps_ph,
        m128is16, __m128i, m128f32, __m128, __mmask8, int, _MM_FROUND_TO_ZERO, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm_maskz_cvtps_ph,
        _mm_maskz_cvt_roundps_ph,
        m128is16, __m128i, m128f32, __m128, __mmask8, int, _MM_FROUND_CUR_DIRECTION, 1);
}
#endif
// __m128i _mm256_maskz_cvtps_ph(__mmask8 k, __m256 a, int imm8);
#ifdef __aarch64__
TEST(_mm256_maskz_cvtps_ph, BASIC_FUNC_R001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_cvtps_ph, m128is16, __m128i,
        m256f32, __m256, __mmask8, int, _MM_FROUND_TO_NEAREST_INT, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm256_maskz_cvtps_ph, m128is16, __m128i,
        m256f32, __m256, __mmask8, int, _MM_FROUND_TO_NEG_INF, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm256_maskz_cvtps_ph, m128is16, __m128i,
        m256f32, __m256, __mmask8, int, _MM_FROUND_TO_POS_INF, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm256_maskz_cvtps_ph, m128is16, __m128i,
        m256f32, __m256, __mmask8, int, _MM_FROUND_TO_ZERO, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm256_maskz_cvtps_ph, m128is16, __m128i,
        m256f32, __m256, __mmask8, int, _MM_FROUND_CUR_DIRECTION, 1);
}
#else
TEST(_mm256_maskz_cvtps_ph, BASIC_FUNC_R001)
{
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_cvtps_ph,
        _mm256_maskz_cvt_roundps_ph,
        m128is16, __m128i, m256f32, __m256, __mmask8, int, _MM_FROUND_TO_NEAREST_INT, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm256_maskz_cvtps_ph,
        _mm256_maskz_cvt_roundps_ph,
        m128is16, __m128i, m256f32, __m256, __mmask8, int, _MM_FROUND_TO_NEG_INF, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm256_maskz_cvtps_ph,
        _mm256_maskz_cvt_roundps_ph,
        m128is16, __m128i, m256f32, __m256, __mmask8, int, _MM_FROUND_TO_POS_INF, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm256_maskz_cvtps_ph,
        _mm256_maskz_cvt_roundps_ph,
        m128is16, __m128i, m256f32, __m256, __mmask8, int, _MM_FROUND_TO_ZERO, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm256_maskz_cvtps_ph,
        _mm256_maskz_cvt_roundps_ph,
        m128is16, __m128i, m256f32, __m256, __mmask8, int, _MM_FROUND_CUR_DIRECTION, 1);
}
#endif

// __m256i _mm256_mask_inserti32x4(__m256i src, __mmask8 k, __m256i a, __m128i b, int imm8);
TEST(_mm256_mask_inserti32x4, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_inserti32x4, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m128is32, __m128i, __mmask8, int, 0x0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_inserti32x4, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m128is32, __m128i, __mmask8, int, 0x1, 1);
}
// __m512i _mm512_mask_inserti32x4(__m512i src, __mmask16 k, __m512i a, __m128i b, int imm8);
TEST(_mm512_mask_inserti32x4, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_inserti32x4, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, m128is32, __m128i, __mmask16, int, 0x0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_inserti32x4, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, m128is32, __m128i, __mmask16, int, 0x1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_inserti32x4, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, m128is32, __m128i, __mmask16, int, 0x2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_inserti32x4, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, m128is32, __m128i, __mmask16, int, 0x3, 1);
}
// __m256i _mm256_mask_inserti64x2(__m256i src, __mmask8 k, __m256i a, __m128i b, int imm8);
TEST(_mm256_mask_inserti64x2, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_inserti64x2, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m128is64, __m128i, __mmask8, int, 0x0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_inserti64x2, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m128is64, __m128i, __mmask8, int, 0x1, 1);
}
// __m512i _mm512_mask_inserti64x2(__m512i src, __mmask8 k, __m512i a, __m128i b, int imm8);
TEST(_mm512_mask_inserti64x2, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_inserti64x2, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, m128is64, __m128i, __mmask8, int, 0x0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_inserti64x2, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, m128is64, __m128i, __mmask8, int, 0x1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_inserti64x2, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, m128is64, __m128i, __mmask8, int, 0x2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_inserti64x2, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, m128is64, __m128i, __mmask8, int, 0x3, 1);
}
// __m512i _mm512_mask_inserti64x4(__m512i src, __mmask8 k, __m512i a, __m256i b, int imm8);
TEST(_mm512_mask_inserti64x4, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_inserti64x4, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, m256is64, __m256i, __mmask8, int, 0x0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_inserti64x4, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, m256is64, __m256i, __mmask8, int, 0x1, 1);
}
// __m512i _mm512_mask_inserti32x8(__m512i src, __mmask16 k, __m512i a, __m256i b, int imm8);
TEST(_mm512_mask_inserti32x8, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_inserti32x8, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, m256is32, __m256i, __mmask16, int, 0x0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_inserti32x8, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, m256is32, __m256i, __mmask16, int, 0x1, 1);
}

TEST(_rotwl, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _rotwl, uint16_t, uint16_t, int);
}

TEST(_rotwr, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _rotwr, uint16_t, uint16_t, int);
}

#ifdef __aarch64__
TEST(_mm256_mask_cmpeq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpeq_epi64_mask, __mmask8, m256is64,
        __m256i, m256is64, __m256i, __mmask8);
}
#else
__mmask8 _mm256_mask_cmpeq_epi64_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpeq_epi64_mask(k1, a, b);
}

TEST(_mm256_mask_cmpeq_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpeq_epi64_mask,
        _mm256_mask_cmpeq_epi64_mask_function, __mmask8, m256is64, __m256i, m256is64, __m256i, __mmask8);
}
#endif

TEST(_mm512_mask_cvtsepi64_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtsepi64_epi16, m128iu64, __m128i, m128is16, __m128i, m512is64, __m512i, __mmask8);
}
TEST(_mm256_mask_cvtsepi64_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_cvtsepi64_epi32, m128iu64, __m128i, m128is32, __m128i, m256is64, __m256i, __mmask8);
}
TEST(_mm512_mask_cvtsepi64_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_cvtsepi64_epi32, m256iu64, __m256i,
        m256is32, __m256i, m512is64, __m512i, __mmask8);
}
TEST(_mm512_reduce_mul_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, FLOAT64_EPS_MODE, _mm512_reduce_mul_pd, double, m512df64, __m512d);
}

TEST(_mm512_reduce_mul_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, FLOAT32_EPS_MODE, _mm512_reduce_mul_ps, float, m512f32, __m512);
}

TEST(_mm512_mask_reduce_mul_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, FLOAT32_EPS_MODE, _mm512_mask_reduce_mul_ps, float, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask_reduce_mul_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, FLOAT64_EPS_MODE, _mm512_mask_reduce_mul_pd, double, m512df64, __m512d, __mmask8);
}
