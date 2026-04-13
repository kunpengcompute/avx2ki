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

TEST(_mm_broadcast_i32x2, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_broadcast_i32x2, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm256_broadcast_i32x2, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_broadcast_i32x2, m256iu64, __m256i, m128iu64, __m128i);
}

TEST(_mm512_broadcast_i32x2, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_broadcast_i32x2, m512iu64, __m512i, m128iu64, __m128i);
}

TEST(_mm256_broadcast_i32x4, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_broadcast_i32x4, m256iu64, __m256i, m128iu64, __m128i);
}

TEST(_mm512_broadcast_i32x8, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_broadcast_i32x8, m512iu64, __m512i, m256iu64, __m256i);
}

TEST(_mm256_broadcast_i64x2, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_broadcast_i64x2, m256iu64, __m256i, m128iu64, __m128i);
}

TEST(_mm512_broadcast_i64x2, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_broadcast_i64x2, m512iu64, __m512i, m128iu64, __m128i);
}

TEST(_mm256_broadcastb_epi8, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_broadcastb_epi8, m256iu64, __m256i, m128iu64, __m128i);
}

TEST(_mm512_broadcastb_epi8, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_broadcastb_epi8, m512iu64, __m512i, m128iu64, __m128i);
}

TEST(_mm256_broadcastd_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_broadcastd_epi32, m256iu64, __m256i, m128iu64, __m128i);
}

TEST(_mm512_broadcastd_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_broadcastd_epi32, m512iu64, __m512i, m128iu64, __m128i);
}

TEST(_mm512_broadcastq_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_broadcastq_epi64, m512iu64, __m512i, m128iu64, __m128i);
}

TEST(_mm256_broadcastsd_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_broadcastsd_pd, m256df64, __m256d, m128df64,
        __m128d);
}

TEST(_mm512_broadcastsd_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_broadcastsd_pd, m512df64, __m512d, m128df64,
        __m128d);
}

TEST(_mm_broadcastsi128_si256, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_broadcastsi128_si256, m256iu64, __m256i, m128iu64, __m128i);
}

TEST(_mm256_broadcastss_ps, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_broadcastss_ps, m256f32, __m256, m128f32, __m128);
}

TEST(_mm512_broadcastss_ps, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_broadcastss_ps, m512f32, __m512, m128f32, __m128);
}

TEST(_mm256_broadcastw_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_broadcastw_epi16, m256iu64, __m256i, m128iu64, __m128i);
}

TEST(_mm512_broadcastw_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_broadcastw_epi16, m512iu64, __m512i, m128iu64, __m128i);
}

TEST(_mm256_madd_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_madd_epi16, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i);
}

TEST(_mm512_madd_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_madd_epi16, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i);
}

TEST(_mm_idiv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_idiv_epi32, m128iu64, __m128i, m128iu64, __m128i, m128iu64,
        __m128i);
}

TEST(_mm256_idiv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_idiv_epi32, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i);
}

#ifdef __aarch64__
TEST(_mm256_setr_m128i, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_setr_m128i, m256iu64, __m256i, m128iu64, __m128i,
        m128iu64, __m128i);
}
#else
__m256i _mm256_setr_m128i_fun(__m128i lo, __m128i hi)
{
    return _mm256_setr_m128i(lo, hi);
}
TEST(_mm256_setr_m128i, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_setr_m128i, _mm256_setr_m128i_fun, m256iu64,
        __m256i, m128iu64, __m128i, m128iu64, __m128i);
}
#endif

TEST(_mm512_permutexvar_ps, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_permutexvar_ps, m512f32, __m512, m512iu64,
        __m512i, m512f32, __m512);
}

TEST(_mm_srav_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_srav_epi16, m128iu64, __m128i, m128iu64, __m128i, m128iu64,
        __m128i);
}

TEST(_mm256_srav_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_srav_epi16, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i);
}

TEST(_mm512_srav_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_srav_epi16, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i);
}

TEST(_mm_srav_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_srav_epi32, m128iu64, __m128i, m128iu64, __m128i, m128iu64,
        __m128i);
}

TEST(_mm256_srav_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_srav_epi32, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i);
}

TEST(_mm512_srav_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_srav_epi32, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i);
}

TEST(_mm_srav_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_srav_epi64, m128iu64, __m128i, m128iu64, __m128i, m128iu64,
        __m128i);
}

TEST(_mm256_srav_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_srav_epi64, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i);
}

TEST(_mm512_srav_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_srav_epi64, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i);
}

TEST(_mm_srlv_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_srlv_epi16, m128iu64, __m128i, m128iu64, __m128i, m128iu64,
        __m128i);
}

TEST(_mm256_srl_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_srl_epi32, m256iu64, __m256i, m256iu64, __m256i,
        m128iu64, __m128i);
}

TEST(_mm256_srlv_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_srlv_epi16, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i);
}

TEST(_mm_sllv_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sllv_epi16, m128iu64, __m128i, m128iu64, __m128i, m128iu64,
        __m128i);
}

TEST(_mm256_sllv_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_sllv_epi16, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i);
}

TEST(_mm_sllv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sllv_epi64, m128iu64, __m128i, m128iu64, __m128i, m128iu64,
        __m128i);
}

TEST(_mm256_sllv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_sllv_epi64, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i);
}

TEST(_mm_sra_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sra_epi64, m128iu64, __m128i, m128iu64, __m128i, m128iu64,
        __m128i);
}

TEST(_mm256_sra_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_sra_epi64, m256iu64, __m256i, m256iu64, __m256i,
        m128iu64, __m128i);
}

TEST(_mm_rolv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_rolv_epi64, m128iu64, __m128i, m128iu64, __m128i, m128iu64,
        __m128i);
}

TEST(_mm256_rolv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_rolv_epi64, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i);
}

TEST(_mm_rorv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_rorv_epi64, m128iu64, __m128i, m128iu64, __m128i, m128iu64,
        __m128i);
}

TEST(_mm256_rorv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_rorv_epi64, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i);
}

TEST(_mm256_srl_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_srl_epi16, m256iu64, __m256i, m256iu64, __m256i,
        m128iu64, __m128i);
}

TEST(_mm512_srl_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_srl_epi16, m512iu64, __m512i, m512iu64, __m512i,
        m128iu64, __m128i);
}

TEST(_mm512_srl_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_srl_epi32, m512iu64, __m512i, m512iu64, __m512i,
        m128iu64, __m128i);
}

TEST(_mm256_sll_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_sll_epi16, m256iu64, __m256i, m256iu64, __m256i,
        m128iu64, __m128i);
}

TEST(_mm256_sra_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_sra_epi16, m256iu64, __m256i, m256iu64, __m256i,
        m128iu64, __m128i);
}

TEST(_mm256_sra_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_sra_epi32, m256iu64, __m256i, m256iu64, __m256i,
        m128iu64, __m128i);
}

TEST(_mm512_srl_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_srl_epi64, m512iu64, __m512i, m512iu64, __m512i,
        m128iu64, __m128i);
}

TEST(_mm512_srlv_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_srlv_epi16, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i);
}

TEST(_mm512_sll_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_sll_epi16, m512iu64, __m512i, m512iu64, __m512i,
        m128iu64, __m128i);
}

TEST(_mm512_sll_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_sll_epi32, m512iu64, __m512i, m512iu64, __m512i,
        m128iu64, __m128i);
}

TEST(_mm256_srl_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_srl_epi64, m256iu64, __m256i, m256iu64, __m256i,
        m128iu64, __m128i);
}

TEST(_mm512_sllv_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_sllv_epi16, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i);
}

TEST(_mm512_sllv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_sllv_epi64, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i);
}

TEST(_mm512_sra_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_sra_epi16, m512iu64, __m512i, m512iu64, __m512i,
        m128iu64, __m128i);
}

TEST(_mm512_sra_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_sra_epi32, m512iu64, __m512i, m512iu64, __m512i,
        m128iu64, __m128i);
}

TEST(_mm512_sra_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_sra_epi64, m512iu64, __m512i, m512iu64, __m512i,
        m128iu64, __m128i);
}

TEST(_mm512_rolv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_rolv_epi64, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i);
}

TEST(_mm512_rorv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_rorv_epi64, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i);
}

TEST(_mm_permutevar_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_permutevar_pd, m128df64, __m128d, m128df64,
        __m128d, m128iu64, __m128i);
}

TEST(_mm256_permutevar_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_permutevar_pd, m256df64, __m256d, m256df64,
        __m256d, m256iu64, __m256i);
}

TEST(_mm512_permutevar_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_permutevar_pd, m512df64, __m512d, m512df64,
        __m512d, m512iu64, __m512i);
}

#ifdef __aarch64__
TEST(_mm_cmpeq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpeq_epi16_mask, __mmask8, m128iu64, __m128i, m128iu64,
        __m128i);
}
#else
__mmask8 _mm_cmpeq_epi16_mask_fun(__m128i a, __m128i b)
{
    return _mm_cmpeq_epi16_mask(a, b);
}
TEST(_mm_cmpeq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpeq_epi16_mask, _mm_cmpeq_epi16_mask_fun,
        __mmask8, m128iu64, __m128i, m128iu64, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpeq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpeq_epi16_mask, __mmask16, m256iu64, __m256i,
        m256iu64, __m256i);
}
#else
__mmask16 _mm256_cmpeq_epi16_mask_fun(__m256i a, __m256i b)
{
    return _mm256_cmpeq_epi16_mask(a, b);
}
TEST(_mm256_cmpeq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpeq_epi16_mask, _mm256_cmpeq_epi16_mask_fun,
        __mmask16, m256iu64, __m256i, m256iu64, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpeq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpeq_epi16_mask, __mmask32, m512iu64, __m512i,
        m512iu64, __m512i);
}
#else
__mmask32 _mm512_cmpeq_epi16_mask_fun(__m512i a, __m512i b)
{
    return _mm512_cmpeq_epi16_mask(a, b);
}
TEST(_mm512_cmpeq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpeq_epi16_mask, _mm512_cmpeq_epi16_mask_fun,
        __mmask32, m512iu64, __m512i, m512iu64, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpeq_epi8_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpeq_epi8_mask, __mmask16, m128iu64, __m128i, m128iu64,
        __m128i);
}
#else
__mmask16 _mm_cmpeq_epi8_mask_fun(__m128i a, __m128i b)
{
    return _mm_cmpeq_epi8_mask(a, b);
}
TEST(_mm_cmpeq_epi8_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpeq_epi8_mask, _mm_cmpeq_epi8_mask_fun,
        __mmask16, m128iu64, __m128i, m128iu64, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpeq_epi8_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpeq_epi8_mask, __mmask32, m256iu64, __m256i,
        m256iu64, __m256i);
}
#else
__mmask32 _mm256_cmpeq_epi8_mask_fun(__m256i a, __m256i b)
{
    return _mm256_cmpeq_epi8_mask(a, b);
}
TEST(_mm256_cmpeq_epi8_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpeq_epi8_mask, _mm256_cmpeq_epi8_mask_fun,
        __mmask32, m256iu64, __m256i, m256iu64, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpeq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpeq_epu16_mask, __mmask8, m128iu64, __m128i, m128iu64,
        __m128i);
}
#else
__mmask8 _mm_cmpeq_epu16_mask_fun(__m128i a, __m128i b)
{
    return _mm_cmpeq_epu16_mask(a, b);
}
TEST(_mm_cmpeq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpeq_epu16_mask, _mm_cmpeq_epu16_mask_fun,
        __mmask8, m128iu64, __m128i, m128iu64, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpeq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpeq_epu16_mask, __mmask16, m256iu64, __m256i,
        m256iu64, __m256i);
}
#else
__mmask16 _mm256_cmpeq_epu16_mask_fun(__m256i a, __m256i b)
{
    return _mm256_cmpeq_epu16_mask(a, b);
}
TEST(_mm256_cmpeq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpeq_epu16_mask, _mm256_cmpeq_epu16_mask_fun,
        __mmask16, m256iu64, __m256i, m256iu64, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpeq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpeq_epu16_mask, __mmask32, m512iu64, __m512i,
        m512iu64, __m512i);
}
#else
__mmask32 _mm512_cmpeq_epu16_mask_fun(__m512i a, __m512i b)
{
    return _mm512_cmpeq_epu16_mask(a, b);
}
TEST(_mm512_cmpeq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpeq_epu16_mask, _mm512_cmpeq_epu16_mask_fun,
        __mmask32, m512iu64, __m512i, m512iu64, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpeq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpeq_epu8_mask, __mmask16, m128iu64, __m128i, m128iu64,
        __m128i);
}
#else
__mmask16 _mm_cmpeq_epu8_mask_fun(__m128i a, __m128i b)
{
    return _mm_cmpeq_epu8_mask(a, b);
}
TEST(_mm_cmpeq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpeq_epu8_mask, _mm_cmpeq_epu8_mask_fun,
        __mmask16, m128iu64, __m128i, m128iu64, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpeq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpeq_epu8_mask, __mmask32, m256iu64, __m256i,
        m256iu64, __m256i);
}
#else
__mmask32 _mm256_cmpeq_epu8_mask_fun(__m256i a, __m256i b)
{
    return _mm256_cmpeq_epu8_mask(a, b);
}
TEST(_mm256_cmpeq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpeq_epu8_mask, _mm256_cmpeq_epu8_mask_fun,
        __mmask32, m256iu64, __m256i, m256iu64, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpeq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpeq_epu8_mask, __mmask64, m512iu64, __m512i,
        m512iu64, __m512i);
}
#else
__mmask64 _mm512_cmpeq_epu8_mask_fun(__m512i a, __m512i b)
{
    return _mm512_cmpeq_epu8_mask(a, b);
}
TEST(_mm512_cmpeq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpeq_epu8_mask, _mm512_cmpeq_epu8_mask_fun,
        __mmask64, m512iu64, __m512i, m512iu64, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpneq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpneq_epi16_mask, __mmask8, m128iu64, __m128i, m128iu64,
        __m128i);
}
#else
__mmask8 _mm_cmpneq_epi16_mask_fun(__m128i a, __m128i b)
{
    return _mm_cmpneq_epi16_mask(a, b);
}
TEST(_mm_cmpneq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpneq_epi16_mask, _mm_cmpneq_epi16_mask_fun,
        __mmask8, m128iu64, __m128i, m128iu64, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpneq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpneq_epi16_mask, __mmask16, m256iu64, __m256i,
        m256iu64, __m256i);
}
#else
__mmask16 _mm256_cmpneq_epi16_mask_fun(__m256i a, __m256i b)
{
    return _mm256_cmpneq_epi16_mask(a, b);
}
TEST(_mm256_cmpneq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpneq_epi16_mask, _mm256_cmpneq_epi16_mask_fun,
        __mmask16, m256iu64, __m256i, m256iu64, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpneq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpneq_epi16_mask, __mmask32, m512iu64, __m512i,
        m512iu64, __m512i);
}
#else
__mmask32 _mm512_cmpneq_epi16_mask_fun(__m512i a, __m512i b)
{
    return _mm512_cmpneq_epi16_mask(a, b);
}
TEST(_mm512_cmpneq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpneq_epi16_mask, _mm512_cmpneq_epi16_mask_fun,
        __mmask32, m512iu64, __m512i, m512iu64, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpneq_epi8_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpneq_epi8_mask, __mmask16, m128iu64, __m128i, m128iu64,
        __m128i);
}
#else
__mmask16 _mm_cmpneq_epi8_mask_fun(__m128i a, __m128i b)
{
    return _mm_cmpneq_epi8_mask(a, b);
}
TEST(_mm_cmpneq_epi8_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpneq_epi8_mask, _mm_cmpneq_epi8_mask_fun,
        __mmask16, m128iu64, __m128i, m128iu64, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpneq_epi8_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpneq_epi8_mask, __mmask32, m256iu64, __m256i,
        m256iu64, __m256i);
}
#else
__mmask32 _mm256_cmpneq_epi8_mask_fun(__m256i a, __m256i b)
{
    return _mm256_cmpneq_epi8_mask(a, b);
}
TEST(_mm256_cmpneq_epi8_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpneq_epi8_mask, _mm256_cmpneq_epi8_mask_fun,
        __mmask32, m256iu64, __m256i, m256iu64, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpneq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpneq_epu16_mask, __mmask8, m128iu64, __m128i, m128iu64,
        __m128i);
}
#else
__mmask8 _mm_cmpneq_epu16_mask_fun(__m128i a, __m128i b)
{
    return _mm_cmpneq_epu16_mask(a, b);
}
TEST(_mm_cmpneq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpneq_epu16_mask, _mm_cmpneq_epu16_mask_fun,
        __mmask8, m128iu64, __m128i, m128iu64, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpneq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpneq_epu16_mask, __mmask16, m256iu64, __m256i,
        m256iu64, __m256i);
}
#else
__mmask16 _mm256_cmpneq_epu16_mask_fun(__m256i a, __m256i b)
{
    return _mm256_cmpneq_epu16_mask(a, b);
}
TEST(_mm256_cmpneq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpneq_epu16_mask, _mm256_cmpneq_epu16_mask_fun,
        __mmask16, m256iu64, __m256i, m256iu64, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpneq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpneq_epu16_mask, __mmask32, m512iu64, __m512i,
        m512iu64, __m512i);
}
#else
__mmask32 _mm512_cmpneq_epu16_mask_fun(__m512i a, __m512i b)
{
    return _mm512_cmpneq_epu16_mask(a, b);
}
TEST(_mm512_cmpneq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpneq_epu16_mask, _mm512_cmpneq_epu16_mask_fun,
        __mmask32, m512iu64, __m512i, m512iu64, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpneq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpneq_epu8_mask, __mmask16, m128iu64, __m128i, m128iu64,
        __m128i);
}
#else
__mmask16 _mm_cmpneq_epu8_mask_fun(__m128i a, __m128i b)
{
    return _mm_cmpneq_epu8_mask(a, b);
}
TEST(_mm_cmpneq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpneq_epu8_mask, _mm_cmpneq_epu8_mask_fun,
        __mmask16, m128iu64, __m128i, m128iu64, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpneq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpneq_epu8_mask, __mmask32, m256iu64, __m256i,
        m256iu64, __m256i);
}
#else
__mmask32 _mm256_cmpneq_epu8_mask_fun(__m256i a, __m256i b)
{
    return _mm256_cmpneq_epu8_mask(a, b);
}
TEST(_mm256_cmpneq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpneq_epu8_mask, _mm256_cmpneq_epu8_mask_fun,
        __mmask32, m256iu64, __m256i, m256iu64, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpneq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpneq_epu8_mask, __mmask64, m512iu64, __m512i,
        m512iu64, __m512i);
}
#else
__mmask64 _mm512_cmpneq_epu8_mask_fun(__m512i a, __m512i b)
{
    return _mm512_cmpneq_epu8_mask(a, b);
}
TEST(_mm512_cmpneq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpneq_epu8_mask, _mm512_cmpneq_epu8_mask_fun,
        __mmask64, m512iu64, __m512i, m512iu64, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpeq_pd_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpeq_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d);
}
#else
__mmask8 _mm512_cmpeq_pd_mask_fun(__m512d a, __m512d b)
{
    return _mm512_cmpeq_pd_mask(a, b);
}
TEST(_mm512_cmpeq_pd_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpeq_pd_mask, _mm512_cmpeq_pd_mask_fun,
        __mmask8, m512df64, __m512d, m512df64, __m512d);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpeq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpeq_epi16_mask, __mmask8, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpeq_epi16_mask_fun(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpeq_epi16_mask(k1, a, b);
}
TEST(_mm_mask_cmpeq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpeq_epi16_mask,
        _mm_mask_cmpeq_epi16_mask_fun, __mmask8, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpeq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpeq_epi16_mask, __mmask16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16);
}
#else
__mmask16 _mm256_mask_cmpeq_epi16_mask_fun(__mmask16 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpeq_epi16_mask(k1, a, b);
}
TEST(_mm256_mask_cmpeq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpeq_epi16_mask,
        _mm256_mask_cmpeq_epi16_mask_fun, __mmask16, m256iu64, __m256i, m256iu64, __m256i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpeq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpeq_epi16_mask, __mmask32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32);
}
#else
__mmask32 _mm512_mask_cmpeq_epi16_mask_fun(__mmask32 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpeq_epi16_mask(k1, a, b);
}
TEST(_mm512_mask_cmpeq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpeq_epi16_mask,
        _mm512_mask_cmpeq_epi16_mask_fun, __mmask32, m512iu64, __m512i, m512iu64, __m512i, __mmask32);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpeq_epi8_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpeq_epi8_mask, __mmask16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask16);
}
#else
__mmask16 _mm_mask_cmpeq_epi8_mask_fun(__mmask16 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpeq_epi8_mask(k1, a, b);
}
TEST(_mm_mask_cmpeq_epi8_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpeq_epi8_mask,
        _mm_mask_cmpeq_epi8_mask_fun, __mmask16, m128iu64, __m128i, m128iu64, __m128i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpeq_epi8_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpeq_epi8_mask, __mmask32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask32);
}
#else
__mmask32 _mm256_mask_cmpeq_epi8_mask_fun(__mmask32 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpeq_epi8_mask(k1, a, b);
}
TEST(_mm256_mask_cmpeq_epi8_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpeq_epi8_mask,
        _mm256_mask_cmpeq_epi8_mask_fun, __mmask32, m256iu64, __m256i, m256iu64, __m256i, __mmask32);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpeq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpeq_epu16_mask, __mmask8, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpeq_epu16_mask_fun(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpeq_epu16_mask(k1, a, b);
}
TEST(_mm_mask_cmpeq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpeq_epu16_mask,
        _mm_mask_cmpeq_epu16_mask_fun, __mmask8, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpeq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpeq_epu16_mask, __mmask16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16);
}
#else
__mmask16 _mm256_mask_cmpeq_epu16_mask_fun(__mmask16 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpeq_epu16_mask(k1, a, b);
}
TEST(_mm256_mask_cmpeq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpeq_epu16_mask,
        _mm256_mask_cmpeq_epu16_mask_fun, __mmask16, m256iu64, __m256i, m256iu64, __m256i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpeq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpeq_epu16_mask, __mmask32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32);
}
#else
__mmask32 _mm512_mask_cmpeq_epu16_mask_fun(__mmask32 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpeq_epu16_mask(k1, a, b);
}
TEST(_mm512_mask_cmpeq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpeq_epu16_mask,
        _mm512_mask_cmpeq_epu16_mask_fun, __mmask32, m512iu64, __m512i, m512iu64, __m512i, __mmask32);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpeq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpeq_epu8_mask, __mmask16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask16);
}
#else
__mmask16 _mm_mask_cmpeq_epu8_mask_fun(__mmask16 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpeq_epu8_mask(k1, a, b);
}
TEST(_mm_mask_cmpeq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpeq_epu8_mask,
        _mm_mask_cmpeq_epu8_mask_fun, __mmask16, m128iu64, __m128i, m128iu64, __m128i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpeq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpeq_epu8_mask, __mmask32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask32);
}
#else
__mmask32 _mm256_mask_cmpeq_epu8_mask_fun(__mmask32 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpeq_epu8_mask(k1, a, b);
}
TEST(_mm256_mask_cmpeq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpeq_epu8_mask,
        _mm256_mask_cmpeq_epu8_mask_fun, __mmask32, m256iu64, __m256i, m256iu64, __m256i, __mmask32);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpeq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpeq_epu8_mask, __mmask64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask64);
}
#else
__mmask64 _mm512_mask_cmpeq_epu8_mask_fun(__mmask64 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpeq_epu8_mask(k1, a, b);
}
TEST(_mm512_mask_cmpeq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpeq_epu8_mask,
        _mm512_mask_cmpeq_epu8_mask_fun, __mmask64, m512iu64, __m512i, m512iu64, __m512i, __mmask64);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpneq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpneq_epi16_mask, __mmask8, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpneq_epi16_mask_fun(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpneq_epi16_mask(k1, a, b);
}
TEST(_mm_mask_cmpneq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpneq_epi16_mask,
        _mm_mask_cmpneq_epi16_mask_fun, __mmask8, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpneq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpneq_epi16_mask, __mmask16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16);
}
#else
__mmask16 _mm256_mask_cmpneq_epi16_mask_fun(__mmask16 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpneq_epi16_mask(k1, a, b);
}
TEST(_mm256_mask_cmpneq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpneq_epi16_mask,
        _mm256_mask_cmpneq_epi16_mask_fun, __mmask16, m256iu64, __m256i, m256iu64, __m256i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpneq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpneq_epi16_mask, __mmask32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32);
}
#else
__mmask32 _mm512_mask_cmpneq_epi16_mask_fun(__mmask32 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpneq_epi16_mask(k1, a, b);
}
TEST(_mm512_mask_cmpneq_epi16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpneq_epi16_mask,
        _mm512_mask_cmpneq_epi16_mask_fun, __mmask32, m512iu64, __m512i, m512iu64, __m512i, __mmask32);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpneq_epi8_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpneq_epi8_mask, __mmask16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask16);
}
#else
__mmask16 _mm_mask_cmpneq_epi8_mask_fun(__mmask16 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpneq_epi8_mask(k1, a, b);
}
TEST(_mm_mask_cmpneq_epi8_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpneq_epi8_mask,
        _mm_mask_cmpneq_epi8_mask_fun, __mmask16, m128iu64, __m128i, m128iu64, __m128i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpneq_epi8_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpneq_epi8_mask, __mmask32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask32);
}
#else
__mmask32 _mm256_mask_cmpneq_epi8_mask_fun(__mmask32 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpneq_epi8_mask(k1, a, b);
}
TEST(_mm256_mask_cmpneq_epi8_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpneq_epi8_mask,
        _mm256_mask_cmpneq_epi8_mask_fun, __mmask32, m256iu64, __m256i, m256iu64, __m256i, __mmask32);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpneq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpneq_epu16_mask, __mmask8, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpneq_epu16_mask_fun(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpneq_epu16_mask(k1, a, b);
}
TEST(_mm_mask_cmpneq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpneq_epu16_mask,
        _mm_mask_cmpneq_epu16_mask_fun, __mmask8, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpneq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpneq_epu16_mask, __mmask16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16);
}
#else
__mmask16 _mm256_mask_cmpneq_epu16_mask_fun(__mmask16 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpneq_epu16_mask(k1, a, b);
}
TEST(_mm256_mask_cmpneq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpneq_epu16_mask,
        _mm256_mask_cmpneq_epu16_mask_fun, __mmask16, m256iu64, __m256i, m256iu64, __m256i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpneq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpneq_epu16_mask, __mmask32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32);
}
#else
__mmask32 _mm512_mask_cmpneq_epu16_mask_fun(__mmask32 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpneq_epu16_mask(k1, a, b);
}
TEST(_mm512_mask_cmpneq_epu16_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpneq_epu16_mask,
        _mm512_mask_cmpneq_epu16_mask_fun, __mmask32, m512iu64, __m512i, m512iu64, __m512i, __mmask32);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpneq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpneq_epu8_mask, __mmask16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask16);
}
#else
__mmask16 _mm_mask_cmpneq_epu8_mask_fun(__mmask16 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpneq_epu8_mask(k1, a, b);
}
TEST(_mm_mask_cmpneq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpneq_epu8_mask,
        _mm_mask_cmpneq_epu8_mask_fun, __mmask16, m128iu64, __m128i, m128iu64, __m128i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpneq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpneq_epu8_mask, __mmask32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask32);
}
#else
__mmask32 _mm256_mask_cmpneq_epu8_mask_fun(__mmask32 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpneq_epu8_mask(k1, a, b);
}
TEST(_mm256_mask_cmpneq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpneq_epu8_mask,
        _mm256_mask_cmpneq_epu8_mask_fun, __mmask32, m256iu64, __m256i, m256iu64, __m256i, __mmask32);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpneq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpneq_epu8_mask, __mmask64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask64);
}
#else
__mmask64 _mm512_mask_cmpneq_epu8_mask_fun(__mmask64 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpneq_epu8_mask(k1, a, b);
}
TEST(_mm512_mask_cmpneq_epu8_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpneq_epu8_mask,
        _mm512_mask_cmpneq_epu8_mask_fun, __mmask64, m512iu64, __m512i, m512iu64, __m512i, __mmask64);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpeq_pd_mask, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpeq_pd_mask, __mmask8, m512df64, __m512d,
        m512df64, __m512d, __mmask8);
}
#else
__mmask8 _mm512_mask_cmpeq_pd_mask_fun(__mmask8 k1, __m512d a, __m512d b)
{
    return _mm512_mask_cmpeq_pd_mask(k1, a, b);
}
TEST(_mm512_mask_cmpeq_pd_mask, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpeq_pd_mask,
        _mm512_mask_cmpeq_pd_mask_fun, __mmask8, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

// //
TEST(_mm_mask_broadcast_i32x2, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_broadcast_i32x2, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_broadcast_i32x2, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_broadcast_i32x2, m256iu64, __m256i, m256iu64,
        __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_mask_broadcast_i32x2, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_broadcast_i32x2, m512iu64, __m512i, m512iu64,
        __m512i, m128iu64, __m128i, __mmask16);
}
TEST(_mm256_mask_broadcast_i32x4, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_broadcast_i32x4, m256iu64, __m256i, m256iu64,
        __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_mask_broadcast_i32x4, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_broadcast_i32x4, m512iu64, __m512i, m512iu64,
        __m512i, m128iu64, __m128i, __mmask16);
}
TEST(_mm512_mask_broadcast_i32x8, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_broadcast_i32x8, m512iu64, __m512i, m512iu64,
        __m512i, m256iu64, __m256i, __mmask16);
}
TEST(_mm256_mask_broadcast_i64x2, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_broadcast_i64x2, m256iu64, __m256i, m256iu64,
        __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_mask_broadcast_i64x2, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_broadcast_i64x2, m512iu64, __m512i, m512iu64,
        __m512i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_broadcastb_epi8, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_broadcastb_epi8, m256iu64, __m256i, m256iu64,
        __m256i, m128iu64, __m128i, __mmask32);
}
TEST(_mm512_mask_broadcastb_epi8, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_broadcastb_epi8, m512iu64, __m512i, m512iu64,
        __m512i, m128iu64, __m128i, __mmask64);
}
TEST(_mm256_mask_broadcastd_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_broadcastd_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_mask_broadcastd_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_broadcastd_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m128iu64, __m128i, __mmask16);
}
TEST(_mm256_mask_broadcastq_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_broadcastq_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_mask_broadcastq_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_broadcastq_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_broadcastsd_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_broadcastsd_pd, m256df64, __m256d,
        m256df64, __m256d, m128df64, __m128d, __mmask8);
}
TEST(_mm512_mask_broadcastsd_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_broadcastsd_pd, m512df64, __m512d,
        m512df64, __m512d, m128df64, __m128d, __mmask8);
}
TEST(_mm256_mask_broadcastss_ps, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_broadcastss_ps, m256f32, __m256,
        m256f32, __m256, m128f32, __m128, __mmask8);
}
TEST(_mm512_mask_broadcastss_ps, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_broadcastss_ps, m512f32, __m512,
        m512f32, __m512, m128f32, __m128, __mmask16);
}
TEST(_mm256_mask_broadcastw_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_broadcastw_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m128iu64, __m128i, __mmask16);
}
TEST(_mm512_mask_broadcastw_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_broadcastw_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m128iu64, __m128i, __mmask32);
}

TEST(_mm_maskz_broadcast_i32x2, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_broadcast_i32x2, m128iu64, __m128i, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm256_maskz_broadcast_i32x2, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_broadcast_i32x2, m256iu64, __m256i, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm512_maskz_broadcast_i32x2, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_broadcast_i32x2, m512iu64, __m512i, m128iu64,
        __m128i, __mmask16);
}
TEST(_mm256_maskz_broadcast_i32x4, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_broadcast_i32x4, m256iu64, __m256i, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm512_maskz_broadcast_i32x4, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_broadcast_i32x4, m512iu64, __m512i, m128iu64,
        __m128i, __mmask16);
}
TEST(_mm512_maskz_broadcast_i32x8, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_broadcast_i32x8, m512iu64, __m512i, m256iu64,
        __m256i, __mmask16);
}
TEST(_mm256_maskz_broadcast_i64x2, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_broadcast_i64x2, m256iu64, __m256i, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm512_maskz_broadcast_i64x2, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_broadcast_i64x2, m512iu64, __m512i, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm512_maskz_broadcast_i64x4, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_broadcast_i64x4, m512iu64, __m512i, m256iu64,
        __m256i, __mmask8);
}
TEST(_mm256_maskz_broadcastb_epi8, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_broadcastb_epi8, m256iu64, __m256i, m128iu64,
        __m128i, __mmask32);
}
TEST(_mm512_maskz_broadcastb_epi8, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_broadcastb_epi8, m512iu64, __m512i, m128iu64,
        __m128i, __mmask64);
}
TEST(_mm256_maskz_broadcastd_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_broadcastd_epi32, m256iu64, __m256i,
        m128iu64, __m128i, __mmask8);
}
TEST(_mm512_maskz_broadcastd_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_broadcastd_epi32, m512iu64, __m512i,
        m128iu64, __m128i, __mmask16);
}
TEST(_mm256_maskz_broadcastq_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_broadcastq_epi64, m256iu64, __m256i,
        m128iu64, __m128i, __mmask8);
}
TEST(_mm512_maskz_broadcastq_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_broadcastq_epi64, m512iu64, __m512i,
        m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_broadcastsd_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_broadcastsd_pd, m256df64, __m256d,
        m128df64, __m128d, __mmask8);
}
TEST(_mm512_maskz_broadcastsd_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_broadcastsd_pd, m512df64, __m512d,
        m128df64, __m128d, __mmask8);
}
TEST(_mm256_maskz_broadcastss_ps, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_broadcastss_ps, m256f32, __m256,
        m128f32, __m128, __mmask8);
}
TEST(_mm512_maskz_broadcastss_ps, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_broadcastss_ps, m512f32, __m512,
        m128f32, __m128, __mmask16);
}
TEST(_mm256_maskz_broadcastw_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_broadcastw_epi16, m256iu64, __m256i,
        m128iu64, __m128i, __mmask16);
}
TEST(_mm512_maskz_broadcastw_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_broadcastw_epi16, m512iu64, __m512i,
        m128iu64, __m128i, __mmask32);
}

TEST(_mm_mask_madd_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_madd_epi16, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_madd_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_madd_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_mask_madd_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_madd_epi16, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask16);
}
TEST(_mm512_mask_permutexvar_ps, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_permutexvar_ps, m512f32, __m512,
        m512f32, __m512, m512iu64, __m512i, m512f32, __m512, __mmask16);
}
TEST(_mm_mask_srav_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_srav_epi16, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_srav_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_srav_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask16);
}
TEST(_mm512_mask_srav_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_srav_epi16, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask32);
}
TEST(_mm_mask_srav_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_srav_epi32, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_srav_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_srav_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_mask_srav_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_srav_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask16);
}
TEST(_mm_mask_srav_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_srav_epi64, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_srav_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_srav_epi64, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_mask_srav_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_srav_epi64, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}
TEST(_mm_mask_srl_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_srl_epi16, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_srl_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_srl_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m128iu64, __m128i, __mmask16);
}
TEST(_mm512_mask_srl_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_srl_epi16, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m128iu64, __m128i, __mmask32);
}
TEST(_mm_mask_srl_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_srl_epi32, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_srl_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_srl_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_srl_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_srl_epi64, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_srl_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_srl_epi64, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_srlv_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_srlv_epi16, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_srlv_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_srlv_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask16);
}
TEST(_mm_mask_sllv_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_sllv_epi16, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_sllv_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_sllv_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask16);
}
TEST(_mm_mask_sllv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_sllv_epi32, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_sllv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_sllv_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm_mask_sllv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_sllv_epi64, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_sllv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_sllv_epi64, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm_mask_sll_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_sll_epi16, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_sll_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_sll_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m128iu64, __m128i, __mmask16);
}
TEST(_mm_mask_sll_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_sll_epi64, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_sll_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_sll_epi64, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_sra_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_sra_epi16, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_sra_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_sra_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m128iu64, __m128i, __mmask16);
}

TEST(_mm_mask_sra_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_sra_epi32, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_sra_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_sra_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_sra_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_sra_epi64, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_sra_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_sra_epi64, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_rolv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_rolv_epi64, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_rolv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_rolv_epi32, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_rolv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_rolv_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm_mask_rorv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_rorv_epi64, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_rorv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_rorv_epi64, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm256_mask_rolv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_rolv_epi64, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm_mask_rorv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_rorv_epi32, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_rorv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_rorv_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm_mask_srlv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_srlv_epi32, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_mask_srl_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_srl_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m128iu64, __m128i, __mmask16);
}
TEST(_mm512_mask_srl_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_srl_epi64, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_mask_srlv_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_srlv_epi16, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask32);
}
TEST(_mm512_mask_sll_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_sll_epi16, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m128iu64, __m128i, __mmask32);
}
TEST(_mm512_mask_sll_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_sll_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m128iu64, __m128i, __mmask16);
}
TEST(_mm256_mask_sll_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_sll_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_sll_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_sll_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_mask_sll_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_sll_epi64, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_mask_sllv_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_sllv_epi16, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask32);
}
TEST(_mm512_mask_sllv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_sllv_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask16);
}
TEST(_mm512_mask_sllv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_sllv_epi64, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}
TEST(_mm512_mask_sra_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_sra_epi16, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m128iu64, __m128i, __mmask32);
}
TEST(_mm512_mask_sra_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_sra_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m128iu64, __m128i, __mmask16);
}
TEST(_mm512_mask_sra_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_sra_epi64, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_mask_rolv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_rolv_epi64, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}
TEST(_mm512_mask_rorv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_rorv_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask16);
}
TEST(_mm512_mask_rorv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_rorv_epi64, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}
TEST(_mm512_mask_rolv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_rolv_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask16);
}
TEST(_mm_mask_permutevar_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_permutevar_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_mask_permutevar_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_permutevar_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_mask_permutevar_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_permutevar_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512iu64, __m512i, __mmask8);
}
TEST(_mm_mask_permutex2var_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_permutex2var_epi64, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}

TEST(_mm_maskz_madd_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_madd_epi16, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_madd_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_madd_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_maskz_madd_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_madd_epi16, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16);
}
TEST(_mm512_maskz_permutexvar_ps, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_permutexvar_ps, m512f32, __m512,
        m512iu64, __m512i, m512f32, __m512, __mmask16);
}
TEST(_mm_maskz_srav_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_srav_epi16, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_srav_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_srav_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16);
}
TEST(_mm512_maskz_srav_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_srav_epi16, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32);
}
TEST(_mm_maskz_srav_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_srav_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_srav_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_srav_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_maskz_srav_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_srav_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16);
}
TEST(_mm_maskz_srav_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_srav_epi64, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_srav_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_srav_epi64, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_maskz_srav_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_srav_epi64, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8);
}
TEST(_mm_maskz_srl_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_srl_epi16, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_srl_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_srl_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m128iu64, __m128i, __mmask16);
}
TEST(_mm_maskz_srl_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_srl_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_srl_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_srl_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_maskz_srl_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_srl_epi64, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_srl_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_srl_epi64, m256iu64, __m256i, m256iu64,
        __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_maskz_srlv_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_srlv_epi16, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_srlv_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_srlv_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16);
}
TEST(_mm_maskz_sllv_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_sllv_epi16, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_sllv_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_sllv_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16);
}
TEST(_mm_maskz_sllv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_sllv_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_sllv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_sllv_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm_maskz_sllv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_sllv_epi64, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_sllv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_sllv_epi64, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm_maskz_sll_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_sll_epi16, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_maskz_sll_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_sll_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_sll_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_sll_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m128iu64, __m128i, __mmask16);
}
TEST(_mm256_maskz_sll_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_sll_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_maskz_sll_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_sll_epi64, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_sll_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_sll_epi64, m256iu64, __m256i, m256iu64,
        __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_maskz_sra_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_sra_epi16, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_sra_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_sra_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m128iu64, __m128i, __mmask16);
}
TEST(_mm_maskz_sra_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_sra_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_sra_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_sra_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_maskz_sra_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_sra_epi64, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_sra_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_sra_epi64, m256iu64, __m256i, m256iu64,
        __m256i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_maskz_rolv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_rolv_epi64, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_maskz_rolv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_rolv_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_rolv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_rolv_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm_maskz_rorv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_rorv_epi64, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_rorv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_rorv_epi64, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm256_maskz_rolv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_rolv_epi64, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm_maskz_rorv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_rorv_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_rorv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_rorv_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm_maskz_srlv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_srlv_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_maskz_srl_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_srl_epi16, m512iu64, __m512i, m512iu64,
        __m512i, m128iu64, __m128i, __mmask32);
}
TEST(_mm512_maskz_srl_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_srl_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m128iu64, __m128i, __mmask16);
}
TEST(_mm512_maskz_srl_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_srl_epi64, m512iu64, __m512i, m512iu64,
        __m512i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_maskz_srlv_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_srlv_epi16, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32);
}
TEST(_mm512_maskz_sll_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_sll_epi16, m512iu64, __m512i, m512iu64,
        __m512i, m128iu64, __m128i, __mmask32);
}
TEST(_mm512_maskz_sll_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_sll_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m128iu64, __m128i, __mmask16);
}
TEST(_mm512_maskz_sll_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_sll_epi64, m512iu64, __m512i, m512iu64,
        __m512i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_maskz_sllv_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_sllv_epi16, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32);
}
TEST(_mm512_maskz_sllv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_sllv_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16);
}
TEST(_mm512_maskz_sllv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_sllv_epi64, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8);
}
TEST(_mm512_maskz_sra_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_sra_epi16, m512iu64, __m512i, m512iu64,
        __m512i, m128iu64, __m128i, __mmask32);
}
TEST(_mm512_maskz_sra_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_sra_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m128iu64, __m128i, __mmask16);
}
TEST(_mm512_maskz_sra_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_sra_epi64, m512iu64, __m512i, m512iu64,
        __m512i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_maskz_rolv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_rolv_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16);
}
TEST(_mm512_maskz_rolv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_rolv_epi64, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8);
}
TEST(_mm512_maskz_rorv_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_rorv_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16);
}
TEST(_mm512_maskz_rorv_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_rorv_epi64, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8);
}
TEST(_mm_maskz_permutevar_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_permutevar_pd, m128df64, __m128d,
        m128df64, __m128d, m128iu64, __m128i, __mmask8);
}
TEST(_mm256_maskz_permutevar_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_permutevar_pd, m256df64, __m256d,
        m256df64, __m256d, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_maskz_permutevar_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_permutevar_pd, m512df64, __m512d,
        m512df64, __m512d, m512iu64, __m512i, __mmask8);
}
TEST(_mm_mask_srli_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 33, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 34, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 35, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 36, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 37, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 38, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 39, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 40, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 41, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 42, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 43, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 44, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 45, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 46, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 47, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 48, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 49, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 50, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 51, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 52, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 53, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 54, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 55, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 56, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 57, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 58, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 59, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 60, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 61, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 62, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 64, INT_MODE, _mm_mask_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 64, 1);
}

TEST(_mm256_mask_srli_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 33, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 34, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 35, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 36, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 37, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 38, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 39, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 40, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 41, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 42, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 43, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 44, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 45, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 46, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 47, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 48, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 49, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 50, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 51, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 52, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 53, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 54, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 55, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 56, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 57, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 58, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 59, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 60, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 61, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 62, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 64, INT_MODE, _mm256_mask_srli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 64, 1);
}

TEST(_mm_mask_srli_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm_mask_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 32, 1);
}

TEST(_mm256_mask_srli_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm256_mask_srli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 32, 1);
}

TEST(_mm_mask_srli_epi16, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm_mask_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm_mask_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm_mask_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm_mask_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm_mask_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm_mask_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm_mask_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm_mask_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm_mask_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm_mask_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm_mask_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm_mask_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm_mask_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm_mask_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm_mask_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm_mask_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm_mask_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, int, 16, 1);
}

TEST(_mm256_mask_srli_epi16, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_srli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_srli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm256_mask_srli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm256_mask_srli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm256_mask_srli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm256_mask_srli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm256_mask_srli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm256_mask_srli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm256_mask_srli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm256_mask_srli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm256_mask_srli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm256_mask_srli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm256_mask_srli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm256_mask_srli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm256_mask_srli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm256_mask_srli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm256_mask_srli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, int, 16, 1);
}

TEST(_mm_mask_slli_epi16, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm_mask_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm_mask_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm_mask_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm_mask_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm_mask_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm_mask_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm_mask_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm_mask_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm_mask_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm_mask_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm_mask_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm_mask_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm_mask_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm_mask_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm_mask_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm_mask_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm_mask_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 16, 1);
}

TEST(_mm256_mask_slli_epi16, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_slli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_slli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm256_mask_slli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm256_mask_slli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm256_mask_slli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm256_mask_slli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm256_mask_slli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm256_mask_slli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm256_mask_slli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm256_mask_slli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm256_mask_slli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm256_mask_slli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm256_mask_slli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm256_mask_slli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm256_mask_slli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm256_mask_slli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm256_mask_slli_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 16, 1);
}

TEST(_mm_mask_slli_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm_mask_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 32, 1);
}

TEST(_mm256_mask_slli_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm256_mask_slli_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 32, 1);
}

TEST(_mm_mask_slli_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 33, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 34, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 35, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 36, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 37, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 38, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 39, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 40, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 41, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 42, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 43, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 44, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 45, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 46, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 47, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 48, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 49, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 50, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 51, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 52, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 53, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 54, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 55, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 56, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 57, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 58, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 59, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 60, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 61, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 62, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 64, INT_MODE, _mm_mask_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 64, 1);
}

TEST(_mm256_mask_slli_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 33, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 34, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 35, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 36, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 37, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 38, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 39, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 40, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 41, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 42, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 43, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 44, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 45, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 46, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 47, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 48, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 49, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 50, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 51, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 52, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 53, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 54, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 55, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 56, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 57, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 58, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 59, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 60, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 61, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 62, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 64, INT_MODE, _mm256_mask_slli_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 64, 1);
}

TEST(_mm256_mask_srai_epi16, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_srai_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_srai_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm256_mask_srai_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm256_mask_srai_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm256_mask_srai_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm256_mask_srai_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm256_mask_srai_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm256_mask_srai_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm256_mask_srai_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm256_mask_srai_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm256_mask_srai_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm256_mask_srai_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm256_mask_srai_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm256_mask_srai_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm256_mask_srai_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm256_mask_srai_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm256_mask_srai_epi16, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask16, unsigned int, 16, 1);
}

TEST(_mm_mask_srai_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm_mask_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 32, 1);
}

TEST(_mm256_mask_srai_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm256_mask_srai_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 32, 1);
}

TEST(_mm_mask_srai_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 33, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 34, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 35, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 36, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 37, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 38, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 39, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 40, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 41, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 42, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 43, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 44, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 45, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 46, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 47, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 48, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 49, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 50, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 51, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 52, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 53, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 54, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 55, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 56, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 57, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 58, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 59, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 60, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 61, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 62, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 64, INT_MODE, _mm_mask_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 64, 1);
}

TEST(_mm256_mask_srai_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 33, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 34, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 35, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 36, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 37, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 38, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 39, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 40, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 41, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 42, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 43, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 44, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 45, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 46, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 47, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 48, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 49, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 50, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 51, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 52, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 53, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 54, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 55, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 56, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 57, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 58, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 59, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 60, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 61, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 62, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 64, INT_MODE, _mm256_mask_srai_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, unsigned int, 64, 1);
}

TEST(_mm_mask_rol_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm_mask_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 32, 1);
}

TEST(_mm256_mask_rol_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm256_mask_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 32, 1);
}

TEST(_mm_mask_rol_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 33, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 34, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 35, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 36, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 37, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 38, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 39, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 40, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 41, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 42, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 43, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 44, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 45, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 46, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 47, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 48, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 49, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 50, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 51, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 52, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 53, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 54, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 55, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 56, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 57, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 58, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 59, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 60, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 61, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 62, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 64, INT_MODE, _mm_mask_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 64, 1);
}

TEST(_mm256_mask_rol_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 33, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 34, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 35, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 36, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 37, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 38, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 39, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 40, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 41, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 42, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 43, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 44, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 45, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 46, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 47, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 48, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 49, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 50, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 51, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 52, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 53, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 54, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 55, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 56, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 57, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 58, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 59, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 60, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 61, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 62, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 64, INT_MODE, _mm256_mask_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 64, 1);
}

TEST(_mm_mask_ror_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm_mask_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 32, 1);
}

TEST(_mm256_mask_ror_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm256_mask_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 32, 1);
}

TEST(_mm_mask_ror_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 33, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 34, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 35, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 36, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 37, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 38, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 39, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 40, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 41, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 42, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 43, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 44, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 45, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 46, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 47, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 48, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 49, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 50, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 51, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 52, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 53, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 54, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 55, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 56, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 57, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 58, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 59, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 60, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 61, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 62, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 64, INT_MODE, _mm_mask_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, const int, 64, 1);
}

TEST(_mm256_mask_ror_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 33, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 34, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 35, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 36, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 37, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 38, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 39, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 40, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 41, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 42, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 43, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 44, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 45, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 46, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 47, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 48, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 49, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 50, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 51, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 52, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 53, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 54, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 55, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 56, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 57, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 58, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 59, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 60, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 61, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 62, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 64, INT_MODE, _mm256_mask_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8, const int, 64, 1);
}

TEST(_mm512_mask_srli_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 33, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 34, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 35, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 36, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 37, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 38, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 39, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 40, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 41, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 42, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 43, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 44, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 45, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 46, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 47, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 48, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 49, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 50, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 51, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 52, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 53, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 54, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 55, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 56, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 57, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 58, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 59, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 60, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 61, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 62, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 64, INT_MODE, _mm512_mask_srli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 64, 1);
}

TEST(_mm512_mask_srli_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm512_mask_srli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 32, 1);
}

TEST(_mm512_mask_srli_epi16, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_srli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_srli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_srli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_srli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_srli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm512_mask_srli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm512_mask_srli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm512_mask_srli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm512_mask_srli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm512_mask_srli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm512_mask_srli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm512_mask_srli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm512_mask_srli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm512_mask_srli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm512_mask_srli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm512_mask_srli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm512_mask_srli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 16, 1);
}

TEST(_mm512_mask_slli_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm512_mask_slli_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 32, 1);
}

TEST(_mm512_mask_slli_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 33, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 34, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 35, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 36, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 37, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 38, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 39, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 40, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 41, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 42, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 43, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 44, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 45, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 46, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 47, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 48, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 49, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 50, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 51, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 52, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 53, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 54, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 55, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 56, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 57, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 58, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 59, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 60, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 61, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 62, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 64, INT_MODE, _mm512_mask_slli_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 64, 1);
}

TEST(_mm512_mask_slli_epi16, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_slli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_slli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_slli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_slli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_slli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm512_mask_slli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm512_mask_slli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm512_mask_slli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm512_mask_slli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm512_mask_slli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm512_mask_slli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm512_mask_slli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm512_mask_slli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm512_mask_slli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm512_mask_slli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm512_mask_slli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm512_mask_slli_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 16, 1);
}

TEST(_mm512_mask_srai_epi16, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_srai_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_srai_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_srai_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_srai_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_srai_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm512_mask_srai_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm512_mask_srai_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm512_mask_srai_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm512_mask_srai_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm512_mask_srai_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm512_mask_srai_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm512_mask_srai_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm512_mask_srai_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm512_mask_srai_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm512_mask_srai_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm512_mask_srai_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm512_mask_srai_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32, unsigned int, 16, 1);
}

TEST(_mm512_mask_srai_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm512_mask_srai_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, unsigned int, 32, 1);
}

TEST(_mm512_mask_srai_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 33, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 34, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 35, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 36, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 37, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 38, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 39, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 40, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 41, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 42, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 43, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 44, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 45, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 46, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 47, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 48, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 49, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 50, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 51, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 52, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 53, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 54, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 55, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 56, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 57, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 58, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 59, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 60, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 61, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 62, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 64, INT_MODE, _mm512_mask_srai_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, unsigned int, 64, 1);
}

TEST(_mm512_mask_rol_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm512_mask_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 32, 1);
}

TEST(_mm512_mask_rol_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 33, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 34, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 35, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 36, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 37, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 38, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 39, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 40, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 41, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 42, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 43, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 44, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 45, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 46, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 47, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 48, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 49, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 50, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 51, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 52, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 53, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 54, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 55, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 56, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 57, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 58, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 59, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 60, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 61, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 62, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 64, INT_MODE, _mm512_mask_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 64, 1);
}

TEST(_mm512_mask_ror_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm512_mask_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask16, const int, 32, 1);
}

TEST(_mm512_mask_ror_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 17, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 18, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 19, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 20, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 21, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 22, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 23, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 24, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 25, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 26, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 27, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 28, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 29, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 30, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 31, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 32, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 33, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 34, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 35, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 36, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 37, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 38, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 39, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 40, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 41, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 42, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 43, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 44, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 45, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 46, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 47, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 48, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 49, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 50, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 51, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 52, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 53, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 54, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 55, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 56, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 57, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 58, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 59, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 60, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 61, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 62, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 63, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 64, INT_MODE, _mm512_mask_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask8, const int, 64, 1);
}

TEST(_mm_mask_srai_epi16, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0, INT_MODE, _mm_mask_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 1, INT_MODE, _mm_mask_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 2, INT_MODE, _mm_mask_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 3, INT_MODE, _mm_mask_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 4, INT_MODE, _mm_mask_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 5, INT_MODE, _mm_mask_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 6, INT_MODE, _mm_mask_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 7, INT_MODE, _mm_mask_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 8, INT_MODE, _mm_mask_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 9, INT_MODE, _mm_mask_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 10, INT_MODE, _mm_mask_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 11, INT_MODE, _mm_mask_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 12, INT_MODE, _mm_mask_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 13, INT_MODE, _mm_mask_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 14, INT_MODE, _mm_mask_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 15, INT_MODE, _mm_mask_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 16, INT_MODE, _mm_mask_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, unsigned int, 16, 1);
}
TEST(_mm_maskz_srli_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 33, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 34, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 35, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 36, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 37, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 38, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 39, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 40, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 41, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 42, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 43, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 44, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 45, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 46, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 47, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 48, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 49, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 50, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 51, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 52, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 53, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 54, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 55, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 56, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 57, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 58, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 59, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 60, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 61, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 62, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 64, INT_MODE, _mm_maskz_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 64, 1);
}

TEST(_mm256_maskz_srli_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 33, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 34, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 35, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 36, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 37, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 38, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 39, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 40, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 41, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 42, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 43, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 44, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 45, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 46, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 47, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 48, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 49, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 50, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 51, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 52, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 53, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 54, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 55, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 56, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 57, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 58, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 59, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 60, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 61, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 62, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 64, INT_MODE, _mm256_maskz_srli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 64, 1);
}

TEST(_mm_maskz_srli_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm_maskz_srli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 32, 1);
}

TEST(_mm256_maskz_srli_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm256_maskz_srli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 32, 1);
}

TEST(_mm_maskz_srli_epi16, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm_maskz_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm_maskz_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm_maskz_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm_maskz_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm_maskz_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm_maskz_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm_maskz_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm_maskz_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm_maskz_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm_maskz_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm_maskz_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm_maskz_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm_maskz_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm_maskz_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm_maskz_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm_maskz_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm_maskz_srli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, int, 16, 1);
}

TEST(_mm256_maskz_srli_epi16, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm256_maskz_srli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_srli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm256_maskz_srli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm256_maskz_srli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm256_maskz_srli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm256_maskz_srli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm256_maskz_srli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm256_maskz_srli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm256_maskz_srli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm256_maskz_srli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm256_maskz_srli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm256_maskz_srli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm256_maskz_srli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm256_maskz_srli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm256_maskz_srli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm256_maskz_srli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm256_maskz_srli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, int, 16, 1);
}

TEST(_mm_maskz_slli_epi16, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm_maskz_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm_maskz_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm_maskz_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm_maskz_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm_maskz_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm_maskz_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm_maskz_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm_maskz_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm_maskz_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm_maskz_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm_maskz_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm_maskz_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm_maskz_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm_maskz_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm_maskz_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm_maskz_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm_maskz_slli_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 16, 1);
}

TEST(_mm256_maskz_slli_epi16, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm256_maskz_slli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_slli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm256_maskz_slli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm256_maskz_slli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm256_maskz_slli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm256_maskz_slli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm256_maskz_slli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm256_maskz_slli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm256_maskz_slli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm256_maskz_slli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm256_maskz_slli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm256_maskz_slli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm256_maskz_slli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm256_maskz_slli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm256_maskz_slli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm256_maskz_slli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm256_maskz_slli_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 16, 1);
}

TEST(_mm256_maskz_slli_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm256_maskz_slli_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 32, 1);
}

TEST(_mm256_maskz_slli_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 33, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 34, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 35, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 36, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 37, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 38, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 39, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 40, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 41, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 42, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 43, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 44, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 45, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 46, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 47, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 48, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 49, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 50, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 51, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 52, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 53, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 54, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 55, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 56, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 57, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 58, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 59, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 60, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 61, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 62, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 64, INT_MODE, _mm256_maskz_slli_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 64, 1);
}

TEST(_mm_maskz_srai_epi16, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm_maskz_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm_maskz_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm_maskz_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm_maskz_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm_maskz_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm_maskz_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm_maskz_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm_maskz_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm_maskz_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm_maskz_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm_maskz_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm_maskz_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm_maskz_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm_maskz_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm_maskz_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm_maskz_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm_maskz_srai_epi16, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 16, 1);
}

TEST(_mm256_maskz_srai_epi16, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm256_maskz_srai_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_srai_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm256_maskz_srai_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm256_maskz_srai_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm256_maskz_srai_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm256_maskz_srai_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm256_maskz_srai_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm256_maskz_srai_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm256_maskz_srai_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm256_maskz_srai_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm256_maskz_srai_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm256_maskz_srai_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm256_maskz_srai_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm256_maskz_srai_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm256_maskz_srai_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm256_maskz_srai_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm256_maskz_srai_epi16, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16, unsigned int, 16, 1);
}

TEST(_mm_maskz_srai_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm_maskz_srai_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 32, 1);
}

TEST(_mm256_maskz_srai_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm256_maskz_srai_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 32, 1);
}

TEST(_mm_maskz_rol_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm_maskz_rol_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 32, 1);
}

TEST(_mm256_maskz_rol_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm256_maskz_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm256_maskz_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm256_maskz_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm256_maskz_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm256_maskz_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm256_maskz_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm256_maskz_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm256_maskz_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm256_maskz_rol_epi32, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm256_maskz_rol_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 32, 1);
}

TEST(_mm_maskz_rol_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 33, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 34, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 35, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 36, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 37, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 38, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 39, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 40, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 41, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 42, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 43, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 44, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 45, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 46, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 47, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 48, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 49, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 50, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 51, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 52, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 53, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 54, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 55, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 56, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 57, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 58, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 59, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 60, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 61, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 62, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 64, INT_MODE, _mm_maskz_rol_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 64, 1);
}

TEST(_mm256_maskz_rol_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm256_maskz_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm256_maskz_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm256_maskz_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm256_maskz_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm256_maskz_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm256_maskz_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm256_maskz_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm256_maskz_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm256_maskz_rol_epi64, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 33, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 34, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 35, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 36, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 37, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 38, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 39, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 40, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 41, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 42, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 43, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 44, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 45, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 46, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 47, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 48, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 49, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 50, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 51, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 52, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 53, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 54, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 55, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 56, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 57, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 58, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 59, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 60, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 61, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 62, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 64, INT_MODE, _mm256_maskz_rol_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 64, 1);
}

TEST(_mm256_maskz_ror_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm256_maskz_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm256_maskz_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm256_maskz_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm256_maskz_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm256_maskz_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm256_maskz_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm256_maskz_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm256_maskz_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm256_maskz_ror_epi32, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm256_maskz_ror_epi32, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 32, 1);
}

TEST(_mm_maskz_ror_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 33, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 34, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 35, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 36, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 37, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 38, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 39, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 40, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 41, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 42, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 43, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 44, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 45, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 46, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 47, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 48, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 49, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 50, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 51, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 52, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 53, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 54, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 55, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 56, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 57, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 58, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 59, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 60, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 61, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 62, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 64, INT_MODE, _mm_maskz_ror_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 64, 1);
}

TEST(_mm256_maskz_ror_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm256_maskz_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm256_maskz_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm256_maskz_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm256_maskz_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm256_maskz_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm256_maskz_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm256_maskz_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm256_maskz_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm256_maskz_ror_epi64, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 33, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 34, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 35, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 36, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 37, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 38, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 39, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 40, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 41, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 42, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 43, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 44, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 45, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 46, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 47, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 48, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 49, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 50, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 51, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 52, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 53, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 54, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 55, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 56, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 57, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 58, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 59, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 60, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 61, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 62, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 64, INT_MODE, _mm256_maskz_ror_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, const int, 64, 1);
}

TEST(_mm_maskz_slli_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm_maskz_slli_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 32, 1);
}

TEST(_mm_maskz_slli_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 33, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 34, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 35, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 36, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 37, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 38, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 39, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 40, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 41, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 42, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 43, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 44, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 45, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 46, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 47, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 48, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 49, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 50, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 51, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 52, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 53, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 54, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 55, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 56, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 57, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 58, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 59, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 60, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 61, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 62, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 64, INT_MODE, _mm_maskz_slli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 64, 1);
}

TEST(_mm_maskz_ror_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm_maskz_ror_epi32, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, const int, 32, 1);
}

TEST(_mm512_maskz_srli_epi16, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_srli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_srli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm512_maskz_srli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm512_maskz_srli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm512_maskz_srli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm512_maskz_srli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm512_maskz_srli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm512_maskz_srli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm512_maskz_srli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm512_maskz_srli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm512_maskz_srli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm512_maskz_srli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm512_maskz_srli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm512_maskz_srli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm512_maskz_srli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm512_maskz_srli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm512_maskz_srli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, int, 16, 1);
}

TEST(_mm512_maskz_srli_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 33, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 34, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 35, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 36, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 37, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 38, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 39, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 40, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 41, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 42, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 43, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 44, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 45, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 46, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 47, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 48, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 49, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 50, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 51, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 52, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 53, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 54, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 55, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 56, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 57, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 58, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 59, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 60, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 61, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 62, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 64, INT_MODE, _mm512_maskz_srli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 64, 1);
}

TEST(_mm512_maskz_srli_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm512_maskz_srli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 32, 1);
}

TEST(_mm512_maskz_slli_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm512_maskz_slli_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 32, 1);
}

TEST(_mm512_maskz_slli_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 33, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 34, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 35, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 36, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 37, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 38, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 39, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 40, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 41, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 42, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 43, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 44, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 45, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 46, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 47, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 48, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 49, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 50, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 51, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 52, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 53, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 54, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 55, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 56, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 57, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 58, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 59, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 60, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 61, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 62, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 64, INT_MODE, _mm512_maskz_slli_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 64, 1);
}

TEST(_mm512_maskz_slli_epi16, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_slli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_slli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm512_maskz_slli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm512_maskz_slli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm512_maskz_slli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm512_maskz_slli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm512_maskz_slli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm512_maskz_slli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm512_maskz_slli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm512_maskz_slli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm512_maskz_slli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm512_maskz_slli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm512_maskz_slli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm512_maskz_slli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm512_maskz_slli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm512_maskz_slli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm512_maskz_slli_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 16, 1);
}

TEST(_mm512_maskz_srai_epi16, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_srai_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_srai_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm512_maskz_srai_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm512_maskz_srai_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm512_maskz_srai_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm512_maskz_srai_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm512_maskz_srai_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm512_maskz_srai_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm512_maskz_srai_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm512_maskz_srai_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm512_maskz_srai_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm512_maskz_srai_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm512_maskz_srai_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm512_maskz_srai_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm512_maskz_srai_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm512_maskz_srai_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm512_maskz_srai_epi16, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32, unsigned int, 16, 1);
}

TEST(_mm512_maskz_srai_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm512_maskz_srai_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, unsigned int, 32, 1);
}

TEST(_mm512_maskz_srai_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 33, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 34, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 35, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 36, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 37, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 38, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 39, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 40, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 41, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 42, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 43, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 44, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 45, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 46, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 47, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 48, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 49, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 50, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 51, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 52, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 53, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 54, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 55, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 56, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 57, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 58, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 59, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 60, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 61, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 62, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 64, INT_MODE, _mm512_maskz_srai_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, unsigned int, 64, 1);
}

TEST(_mm512_maskz_rol_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, __mmask16, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, __mmask16, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm512_maskz_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, __mmask16, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm512_maskz_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, __mmask16, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm512_maskz_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, __mmask16, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm512_maskz_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, __mmask16, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm512_maskz_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, __mmask16, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm512_maskz_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, __mmask16, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm512_maskz_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, __mmask16, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm512_maskz_rol_epi32, m512iu64, __m512i,
        m512iu64, __m512i, __mmask16, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm512_maskz_rol_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 32, 1);
}

TEST(_mm512_maskz_rol_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm512_maskz_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm512_maskz_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm512_maskz_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm512_maskz_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm512_maskz_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm512_maskz_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm512_maskz_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm512_maskz_rol_epi64, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 33, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 34, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 35, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 36, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 37, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 38, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 39, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 40, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 41, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 42, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 43, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 44, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 45, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 46, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 47, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 48, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 49, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 50, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 51, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 52, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 53, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 54, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 55, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 56, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 57, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 58, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 59, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 60, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 61, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 62, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 64, INT_MODE, _mm512_maskz_rol_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 64, 1);
}

TEST(_mm512_maskz_ror_epi32, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, __mmask16, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, __mmask16, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm512_maskz_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, __mmask16, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm512_maskz_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, __mmask16, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm512_maskz_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, __mmask16, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm512_maskz_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, __mmask16, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm512_maskz_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, __mmask16, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm512_maskz_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, __mmask16, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm512_maskz_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, __mmask16, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm512_maskz_ror_epi32, m512iu64, __m512i,
        m512iu64, __m512i, __mmask16, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm512_maskz_ror_epi32, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16, const int, 32, 1);
}

TEST(_mm512_maskz_ror_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm512_maskz_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, const int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm512_maskz_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, const int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm512_maskz_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, const int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm512_maskz_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, const int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm512_maskz_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, const int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm512_maskz_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, const int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm512_maskz_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, const int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm512_maskz_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, const int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm512_maskz_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, const int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm512_maskz_ror_epi64, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, const int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 33, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 34, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 35, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 36, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 37, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 38, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 39, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 40, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 41, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 42, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 43, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 44, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 45, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 46, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 47, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 48, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 49, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 50, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 51, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 52, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 53, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 54, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 55, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 56, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 57, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 58, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 59, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 60, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 61, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 62, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 64, INT_MODE, _mm512_maskz_ror_epi64, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8, const int, 64, 1);
}

TEST(_mm_maskz_srai_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 33, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 34, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 35, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 36, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 37, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 38, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 39, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 40, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 41, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 42, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 43, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 44, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 45, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 46, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 47, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 48, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 49, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 50, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 51, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 52, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 53, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 54, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 55, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 56, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 57, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 58, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 59, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 60, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 61, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 62, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 64, INT_MODE, _mm_maskz_srai_epi64, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, unsigned int, 64, 1);
}

TEST(_mm256_maskz_srai_epi64, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 0, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 1, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 2, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 3, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 4, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 5, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 6, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 7, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 8, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 9, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 10, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 11, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 12, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 13, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 14, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 15, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 15, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 16, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 16, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 17, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 17, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 18, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 18, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 19, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 19, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 20, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 20, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 21, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 21, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 22, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 22, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 23, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 23, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 24, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 24, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 25, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 25, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 26, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 26, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 27, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 27, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 28, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 28, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 29, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 29, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 30, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 30, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 31, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 31, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 32, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 32, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 33, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 33, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 34, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 34, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 35, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 35, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 36, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 36, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 37, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 37, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 38, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 38, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 39, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 39, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 40, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 40, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 41, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 41, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 42, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 42, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 43, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 43, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 44, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 44, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 45, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 45, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 46, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 46, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 47, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 47, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 48, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 48, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 49, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 49, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 50, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 50, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 51, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 51, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 52, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 52, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 53, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 53, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 54, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 54, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 55, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 55, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 56, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 56, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 57, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 57, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 58, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 58, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 59, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 59, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 60, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 60, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 61, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 61, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 62, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 62, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 63, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 63, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, 64, INT_MODE, _mm256_maskz_srai_epi64, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8, unsigned int, 64, 1);
}

TEST(_mm_srli_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_srli_epi16, m128iu64, __m128i, m128iu64, __m128i, int);
}

TEST(_mm256_srai_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_srai_epi16, m256iu64, __m256i, m256iu64, __m256i,
        int);
}

TEST(_mm256_srai_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_srai_epi32, m256iu64, __m256i, m256iu64, __m256i,
        int);
}

TEST(_mm_srai_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_srai_epi64, m128iu64, __m128i, m128iu64, __m128i,
        unsigned int);
}

TEST(_mm256_srai_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_srai_epi64, m256iu64, __m256i, m256iu64, __m256i,
        unsigned int);
}

TEST(_mm_rol_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_rol_epi32, m128iu64, __m128i, m128iu64, __m128i, int);
}

TEST(_mm256_rol_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_rol_epi32, m256iu64, __m256i, m256iu64, __m256i,
        const int);
}

TEST(_mm_rol_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_rol_epi64, m128iu64, __m128i, m128iu64, __m128i,
        const int);
}

TEST(_mm256_rol_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_rol_epi64, m256iu64, __m256i, m256iu64, __m256i,
        const int);
}

TEST(_mm_ror_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_ror_epi32, m128iu64, __m128i, m128iu64, __m128i, int);
}

TEST(_mm256_ror_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_ror_epi32, m256iu64, __m256i, m256iu64, __m256i,
        const int);
}

TEST(_mm_ror_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_ror_epi64, m128iu64, __m128i, m128iu64, __m128i,
        const int);
}

TEST(_mm256_ror_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_ror_epi64, m256iu64, __m256i, m256iu64, __m256i,
        const int);
}

TEST(_mm256_srli_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_srli_epi16, m256iu64, __m256i, m256iu64, __m256i,
        int);
}

TEST(_mm256_slli_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_slli_epi16, m256iu64, __m256i, m256iu64, __m256i,
        int);
}

TEST(_mm512_srli_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm512_srli_epi16, m512iu64, __m512i, m512iu64, __m512i,
        unsigned int);
}

TEST(_mm512_slli_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm512_slli_epi16, m512iu64, __m512i, m512iu64, __m512i,
        unsigned int);
}

TEST(_mm512_srai_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm512_srai_epi16, m512iu64, __m512i, m512iu64, __m512i,
        unsigned int);
}

TEST(_mm512_srai_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm512_srai_epi32, m512iu64, __m512i, m512iu64, __m512i,
        unsigned int);
}

TEST(_mm512_srai_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm512_srai_epi64, m512iu64, __m512i, m512iu64, __m512i,
        unsigned int);
}

TEST(_mm512_rol_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm512_rol_epi32, m512iu64, __m512i, m512iu64, __m512i,
        const int);
}

TEST(_mm512_rol_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm512_rol_epi64, m512iu64, __m512i, m512iu64, __m512i,
        const int);
}

TEST(_mm512_ror_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm512_ror_epi32, m512iu64, __m512i, m512iu64, __m512i,
        const int);
}

TEST(_mm512_ror_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm512_ror_epi64, m512iu64, __m512i, m512iu64, __m512i,
        const int);
}

TEST(_mm512_mask_reduce_add_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, INT_MODE, _mm512_mask_reduce_add_epi32, int, m512iu64, __m512i,
        __mmask16);
}

TEST(_mm512_mask_reduce_add_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, INT_MODE, _mm512_mask_reduce_add_epi64, __int64, m512iu64, __m512i,
        __mmask8);
}

TEST(_mm512_mask_reduce_add_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, FLOAT64_EPS_MODE, _mm512_mask_reduce_add_pd, double, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_mask_reduce_add_ps, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, FLOAT32_EPS_MODE, _mm512_mask_reduce_add_ps, float, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_reduce_add_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_reduce_add_epi32, int, m512iu64, __m512i);
}

TEST(_mm512_reduce_add_epi64, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm512_reduce_add_epi64, __int64, m512iu64, __m512i);
}

TEST(_mm512_reduce_add_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, FLOAT64_EPS_MODE, _mm512_reduce_add_pd, double, m512df64, __m512d);
}

TEST(_mm512_reduce_add_ps, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, FLOAT32_EPS_MODE, _mm512_reduce_add_ps, float, m512f32, __m512);
}

TEST(_mm_mask_adds_epi8, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_adds_epi8, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask16);
}

TEST(_mm_mask_adds_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_adds_epi16, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}

TEST(_mm256_mask_adds_epi8, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_adds_epi8, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask32);
}

TEST(_mm256_mask_adds_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_adds_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask16);
}

TEST(_mm512_mask_adds_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_adds_epi16, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask32);
}

TEST(_mm_maskz_adds_epi8, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_adds_epi8, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask16);
}

TEST(_mm_maskz_adds_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_adds_epi16, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}

TEST(_mm256_maskz_adds_epi8, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_adds_epi8, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask32);
}

TEST(_mm256_maskz_adds_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_adds_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16);
}

TEST(_mm512_maskz_adds_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_adds_epi16, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32);
}

TEST(_mm512_setzero, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TOneInZeroOutOne, FLOAT32_EPS_MODE, _mm512_setzero, m512f32, __m512);
}

#ifdef aarch64
TEST(_mm512_setzero_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TOneInZeroOutOne, INT_MODE, _mm512_setzero_epi32, m512iu64, __m512i);
}
#else
__m512i _mm512_setzero_epi32_fun()
{
    return _mm512_setzero_epi32();
}
TEST(_mm512_setzero_epi32, BASIC_FUN_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TOneInZeroOutOne, INT_MODE, _mm512_setzero_epi32, _mm512_setzero_epi32_fun, m512iu64,
        __m512i);
}
#endif

TEST(_mm_range_ps, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0, FLOAT32_EPS_MODE, _mm_range_ps, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 1, FLOAT32_EPS_MODE, _mm_range_ps, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 2, FLOAT32_EPS_MODE, _mm_range_ps, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 3, FLOAT32_EPS_MODE, _mm_range_ps, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 4, FLOAT32_EPS_MODE, _mm_range_ps, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 5, FLOAT32_EPS_MODE, _mm_range_ps, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 6, FLOAT32_EPS_MODE, _mm_range_ps, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 7, FLOAT32_EPS_MODE, _mm_range_ps, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 8, FLOAT32_EPS_MODE, _mm_range_ps, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 9, FLOAT32_EPS_MODE, _mm_range_ps, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 10, FLOAT32_EPS_MODE, _mm_range_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 11, FLOAT32_EPS_MODE, _mm_range_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 12, FLOAT32_EPS_MODE, _mm_range_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 13, FLOAT32_EPS_MODE, _mm_range_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 14, FLOAT32_EPS_MODE, _mm_range_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 15, FLOAT32_EPS_MODE, _mm_range_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, int, 15, 1);
}

TEST(_mm_range_pd, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0, FLOAT64_EPS_MODE, _mm_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 1, FLOAT64_EPS_MODE, _mm_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 2, FLOAT64_EPS_MODE, _mm_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 3, FLOAT64_EPS_MODE, _mm_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 4, FLOAT64_EPS_MODE, _mm_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 5, FLOAT64_EPS_MODE, _mm_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 6, FLOAT64_EPS_MODE, _mm_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 7, FLOAT64_EPS_MODE, _mm_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 8, FLOAT64_EPS_MODE, _mm_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 9, FLOAT64_EPS_MODE, _mm_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 10, FLOAT64_EPS_MODE, _mm_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 11, FLOAT64_EPS_MODE, _mm_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 12, FLOAT64_EPS_MODE, _mm_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 13, FLOAT64_EPS_MODE, _mm_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 14, FLOAT64_EPS_MODE, _mm_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 15, FLOAT64_EPS_MODE, _mm_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, int, 15, 1);
}

TEST(_mm256_range_ps, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0, FLOAT32_EPS_MODE, _mm256_range_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 1, FLOAT32_EPS_MODE, _mm256_range_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 2, FLOAT32_EPS_MODE, _mm256_range_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 3, FLOAT32_EPS_MODE, _mm256_range_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 4, FLOAT32_EPS_MODE, _mm256_range_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 5, FLOAT32_EPS_MODE, _mm256_range_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 6, FLOAT32_EPS_MODE, _mm256_range_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 7, FLOAT32_EPS_MODE, _mm256_range_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 8, FLOAT32_EPS_MODE, _mm256_range_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 9, FLOAT32_EPS_MODE, _mm256_range_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 10, FLOAT32_EPS_MODE, _mm256_range_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 11, FLOAT32_EPS_MODE, _mm256_range_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 12, FLOAT32_EPS_MODE, _mm256_range_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 13, FLOAT32_EPS_MODE, _mm256_range_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 14, FLOAT32_EPS_MODE, _mm256_range_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 15, FLOAT32_EPS_MODE, _mm256_range_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, int, 15, 1);
}

TEST(_mm512_range_ps, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0, FLOAT32_EPS_MODE, _mm512_range_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 1, FLOAT32_EPS_MODE, _mm512_range_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 2, FLOAT32_EPS_MODE, _mm512_range_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 3, FLOAT32_EPS_MODE, _mm512_range_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 4, FLOAT32_EPS_MODE, _mm512_range_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 5, FLOAT32_EPS_MODE, _mm512_range_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 6, FLOAT32_EPS_MODE, _mm512_range_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 7, FLOAT32_EPS_MODE, _mm512_range_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 8, FLOAT32_EPS_MODE, _mm512_range_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 9, FLOAT32_EPS_MODE, _mm512_range_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 10, FLOAT32_EPS_MODE, _mm512_range_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 11, FLOAT32_EPS_MODE, _mm512_range_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 12, FLOAT32_EPS_MODE, _mm512_range_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 13, FLOAT32_EPS_MODE, _mm512_range_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 14, FLOAT32_EPS_MODE, _mm512_range_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 15, FLOAT32_EPS_MODE, _mm512_range_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, int, 15, 1);
}

TEST(_mm512_shuffle_ps, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, FLOAT32_EPS_MODE, _mm512_shuffle_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512);
}

TEST(_mm512_shuffle_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, FLOAT64_EPS_MODE, _mm512_shuffle_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm_blend_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm_blend_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i);
}

TEST(_mm256_blend_epi32, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm256_blend_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i);
}

TEST(_mm256_blend_epi16, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm256_blend_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i);
}

TEST(_mm512_maskz_shuffle_ps, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_ImmPositive, FLOAT32_EPS_MODE, _mm512_maskz_shuffle_ps, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_shuffle_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_ImmPositive, FLOAT64_EPS_MODE, _mm512_maskz_shuffle_pd, m512df64,
        __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

#ifdef __aarch64
TEST(_mm_maskz_range_ss, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT32_EPS_MODE, _mm_maskz_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 1, FLOAT32_EPS_MODE, _mm_maskz_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 2, FLOAT32_EPS_MODE, _mm_maskz_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 3, FLOAT32_EPS_MODE, _mm_maskz_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 4, FLOAT32_EPS_MODE, _mm_maskz_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 5, FLOAT32_EPS_MODE, _mm_maskz_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 6, FLOAT32_EPS_MODE, _mm_maskz_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 7, FLOAT32_EPS_MODE, _mm_maskz_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 8, FLOAT32_EPS_MODE, _mm_maskz_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 9, FLOAT32_EPS_MODE, _mm_maskz_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 10, FLOAT32_EPS_MODE, _mm_maskz_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 11, FLOAT32_EPS_MODE, _mm_maskz_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 12, FLOAT32_EPS_MODE, _mm_maskz_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 13, FLOAT32_EPS_MODE, _mm_maskz_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 14, FLOAT32_EPS_MODE, _mm_maskz_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 15, FLOAT32_EPS_MODE, _mm_maskz_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 15, 1);
}

TEST(_mm_maskz_range_sd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, FLOAT64_EPS_MODE, _mm_maskz_range_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128 _mm_maskz_range_ss_fun(__mmask8 k, __m128 a, __m128 b, int imm8)
{
    __m128 res;
    switch (imm8) {
        case 0:
            res = _mm_maskz_range_ss(k, a, b, 0);
            break;
        case 1:
            res = _mm_maskz_range_ss(k, a, b, 1);
            break;
        case 2:
            res = _mm_maskz_range_ss(k, a, b, 2);
            break;
        case 3:
            res = _mm_maskz_range_ss(k, a, b, 3);
            break;
        case 4:
            res = _mm_maskz_range_ss(k, a, b, 4);
            break;
        case 5:
            res = _mm_maskz_range_ss(k, a, b, 5);
            break;
        case 6:
            res = _mm_maskz_range_ss(k, a, b, 6);
            break;
        case 7:
            res = _mm_maskz_range_ss(k, a, b, 7);
            break;
        case 8:
            res = _mm_maskz_range_ss(k, a, b, 8);
            break;
        case 9:
            res = _mm_maskz_range_ss(k, a, b, 9);
            break;
        case 10:
            res = _mm_maskz_range_ss(k, a, b, 10);
            break;
        case 11:
            res = _mm_maskz_range_ss(k, a, b, 11);
            break;
        case 12:
            res = _mm_maskz_range_ss(k, a, b, 12);
            break;
        case 13:
            res = _mm_maskz_range_ss(k, a, b, 13);
            break;
        case 14:
            res = _mm_maskz_range_ss(k, a, b, 14);
            break;
        case 15:
            res = _mm_maskz_range_ss(k, a, b, 15);
            break;
    }
    return res;
}

__m128d _mm_maskz_range_sd_fun(__mmask8 k, __m128d a, __m128d b, int imm8)
{
    __m128d res;
    switch (imm8) {
        case 0:
            res = _mm_maskz_range_sd(k, a, b, 0);
            break;
        case 1:
            res = _mm_maskz_range_sd(k, a, b, 1);
            break;
        case 2:
            res = _mm_maskz_range_sd(k, a, b, 2);
            break;
        case 3:
            res = _mm_maskz_range_sd(k, a, b, 3);
            break;
        case 4:
            res = _mm_maskz_range_sd(k, a, b, 4);
            break;
        case 5:
            res = _mm_maskz_range_sd(k, a, b, 5);
            break;
        case 6:
            res = _mm_maskz_range_sd(k, a, b, 6);
            break;
        case 7:
            res = _mm_maskz_range_sd(k, a, b, 7);
            break;
        case 8:
            res = _mm_maskz_range_sd(k, a, b, 8);
            break;
        case 9:
            res = _mm_maskz_range_sd(k, a, b, 9);
            break;
        case 10:
            res = _mm_maskz_range_sd(k, a, b, 10);
            break;
        case 11:
            res = _mm_maskz_range_sd(k, a, b, 11);
            break;
        case 12:
            res = _mm_maskz_range_sd(k, a, b, 12);
            break;
        case 13:
            res = _mm_maskz_range_sd(k, a, b, 13);
            break;
        case 14:
            res = _mm_maskz_range_sd(k, a, b, 14);
            break;
        case 15:
            res = _mm_maskz_range_sd(k, a, b, 15);
            break;
    }
    return res;
}
TEST(_mm_maskz_range_ss, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT32_EPS_MODE, _mm_maskz_range_ss,
        _mm_maskz_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 0, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 1, FLOAT32_EPS_MODE, _mm_maskz_range_ss,
        _mm_maskz_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 1, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 2, FLOAT32_EPS_MODE, _mm_maskz_range_ss,
        _mm_maskz_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 2, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 3, FLOAT32_EPS_MODE, _mm_maskz_range_ss,
        _mm_maskz_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 3, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 4, FLOAT32_EPS_MODE, _mm_maskz_range_ss,
        _mm_maskz_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 4, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 5, FLOAT32_EPS_MODE, _mm_maskz_range_ss,
        _mm_maskz_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 5, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 6, FLOAT32_EPS_MODE, _mm_maskz_range_ss,
        _mm_maskz_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 6, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 7, FLOAT32_EPS_MODE, _mm_maskz_range_ss,
        _mm_maskz_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 7, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 8, FLOAT32_EPS_MODE, _mm_maskz_range_ss,
        _mm_maskz_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 8, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 9, FLOAT32_EPS_MODE, _mm_maskz_range_ss,
        _mm_maskz_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 9, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 10, FLOAT32_EPS_MODE, _mm_maskz_range_ss,
        _mm_maskz_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 10, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 11, FLOAT32_EPS_MODE, _mm_maskz_range_ss,
        _mm_maskz_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 11, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 12, FLOAT32_EPS_MODE, _mm_maskz_range_ss,
        _mm_maskz_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 12, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 13, FLOAT32_EPS_MODE, _mm_maskz_range_ss,
        _mm_maskz_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 13, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 14, FLOAT32_EPS_MODE, _mm_maskz_range_ss,
        _mm_maskz_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 14, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 15, FLOAT32_EPS_MODE, _mm_maskz_range_ss,
        _mm_maskz_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 15, 1);
}

TEST(_mm_maskz_range_sd, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT32_EPS_MODE, _mm_maskz_range_sd,
        _mm_maskz_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 0, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 1, FLOAT32_EPS_MODE, _mm_maskz_range_sd,
        _mm_maskz_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 1, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 2, FLOAT32_EPS_MODE, _mm_maskz_range_sd,
        _mm_maskz_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 2, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 3, FLOAT32_EPS_MODE, _mm_maskz_range_sd,
        _mm_maskz_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 3, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 4, FLOAT32_EPS_MODE, _mm_maskz_range_sd,
        _mm_maskz_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 4, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 5, FLOAT32_EPS_MODE, _mm_maskz_range_sd,
        _mm_maskz_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 5, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 6, FLOAT32_EPS_MODE, _mm_maskz_range_sd,
        _mm_maskz_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 6, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 7, FLOAT32_EPS_MODE, _mm_maskz_range_sd,
        _mm_maskz_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 7, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 8, FLOAT32_EPS_MODE, _mm_maskz_range_sd,
        _mm_maskz_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 8, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 9, FLOAT32_EPS_MODE, _mm_maskz_range_sd,
        _mm_maskz_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 9, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 10, FLOAT32_EPS_MODE, _mm_maskz_range_sd,
        _mm_maskz_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 10, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 11, FLOAT32_EPS_MODE, _mm_maskz_range_sd,
        _mm_maskz_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 11, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 12, FLOAT32_EPS_MODE, _mm_maskz_range_sd,
        _mm_maskz_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 12, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 13, FLOAT32_EPS_MODE, _mm_maskz_range_sd,
        _mm_maskz_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 13, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 14, FLOAT32_EPS_MODE, _mm_maskz_range_sd,
        _mm_maskz_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 14, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 15, FLOAT32_EPS_MODE, _mm_maskz_range_sd,
        _mm_maskz_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 15, 1);
}
#endif

TEST(_mm512_maskz_range_ps, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT64_EPS_MODE, _mm512_maskz_range_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 1, FLOAT64_EPS_MODE, _mm512_maskz_range_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16, int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 2, FLOAT64_EPS_MODE, _mm512_maskz_range_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16, int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 3, FLOAT64_EPS_MODE, _mm512_maskz_range_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16, int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 4, FLOAT64_EPS_MODE, _mm512_maskz_range_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16, int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 5, FLOAT64_EPS_MODE, _mm512_maskz_range_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16, int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 6, FLOAT64_EPS_MODE, _mm512_maskz_range_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16, int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 7, FLOAT64_EPS_MODE, _mm512_maskz_range_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16, int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 8, FLOAT64_EPS_MODE, _mm512_maskz_range_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16, int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 9, FLOAT64_EPS_MODE, _mm512_maskz_range_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16, int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 10, FLOAT64_EPS_MODE, _mm512_maskz_range_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16, int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 11, FLOAT64_EPS_MODE, _mm512_maskz_range_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16, int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 12, FLOAT64_EPS_MODE, _mm512_maskz_range_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16, int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 13, FLOAT64_EPS_MODE, _mm512_maskz_range_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16, int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 14, FLOAT64_EPS_MODE, _mm512_maskz_range_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16, int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 15, FLOAT64_EPS_MODE, _mm512_maskz_range_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16, int, 15, 1);
}

TEST(_mm_maskz_range_pd, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT64_EPS_MODE, _mm_maskz_range_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 1, FLOAT64_EPS_MODE, _mm_maskz_range_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 2, FLOAT64_EPS_MODE, _mm_maskz_range_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 3, FLOAT64_EPS_MODE, _mm_maskz_range_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 4, FLOAT64_EPS_MODE, _mm_maskz_range_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 5, FLOAT64_EPS_MODE, _mm_maskz_range_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 6, FLOAT64_EPS_MODE, _mm_maskz_range_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 7, FLOAT64_EPS_MODE, _mm_maskz_range_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 8, FLOAT64_EPS_MODE, _mm_maskz_range_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 9, FLOAT64_EPS_MODE, _mm_maskz_range_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 10, FLOAT64_EPS_MODE, _mm_maskz_range_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 11, FLOAT64_EPS_MODE, _mm_maskz_range_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 12, FLOAT64_EPS_MODE, _mm_maskz_range_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 13, FLOAT64_EPS_MODE, _mm_maskz_range_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 14, FLOAT64_EPS_MODE, _mm_maskz_range_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 15, FLOAT64_EPS_MODE, _mm_maskz_range_pd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 15, 1);
}

TEST(_mm_maskz_range_ps, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT32_EPS_MODE, _mm_maskz_range_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 1, FLOAT32_EPS_MODE, _mm_maskz_range_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 2, FLOAT32_EPS_MODE, _mm_maskz_range_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 3, FLOAT32_EPS_MODE, _mm_maskz_range_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 4, FLOAT32_EPS_MODE, _mm_maskz_range_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 5, FLOAT32_EPS_MODE, _mm_maskz_range_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 6, FLOAT32_EPS_MODE, _mm_maskz_range_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 7, FLOAT32_EPS_MODE, _mm_maskz_range_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 8, FLOAT32_EPS_MODE, _mm_maskz_range_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 9, FLOAT32_EPS_MODE, _mm_maskz_range_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8, int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 10, FLOAT32_EPS_MODE, _mm_maskz_range_ps, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 11, FLOAT32_EPS_MODE, _mm_maskz_range_ps, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 12, FLOAT32_EPS_MODE, _mm_maskz_range_ps, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 13, FLOAT32_EPS_MODE, _mm_maskz_range_ps, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 14, FLOAT32_EPS_MODE, _mm_maskz_range_ps, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 15, FLOAT32_EPS_MODE, _mm_maskz_range_ps, m128f32,
        __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 15, 1);
}

TEST(_mm256_maskz_range_ps, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT32_EPS_MODE, _mm256_maskz_range_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 1, FLOAT32_EPS_MODE, _mm256_maskz_range_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8, int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 2, FLOAT32_EPS_MODE, _mm256_maskz_range_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8, int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 3, FLOAT32_EPS_MODE, _mm256_maskz_range_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8, int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 4, FLOAT32_EPS_MODE, _mm256_maskz_range_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8, int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 5, FLOAT32_EPS_MODE, _mm256_maskz_range_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8, int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 6, FLOAT32_EPS_MODE, _mm256_maskz_range_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8, int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 7, FLOAT32_EPS_MODE, _mm256_maskz_range_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8, int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 8, FLOAT32_EPS_MODE, _mm256_maskz_range_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8, int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 9, FLOAT32_EPS_MODE, _mm256_maskz_range_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8, int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 10, FLOAT32_EPS_MODE, _mm256_maskz_range_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8, int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 11, FLOAT32_EPS_MODE, _mm256_maskz_range_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8, int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 12, FLOAT32_EPS_MODE, _mm256_maskz_range_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8, int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 13, FLOAT32_EPS_MODE, _mm256_maskz_range_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8, int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 14, FLOAT32_EPS_MODE, _mm256_maskz_range_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8, int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 15, FLOAT32_EPS_MODE, _mm256_maskz_range_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8, int, 15, 1);
}

TEST(_mm512_mask_shuffle_ps, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_ImmPositive, FLOAT32_EPS_MODE, _mm512_mask_shuffle_ps, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask_shuffle_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_ImmPositive, FLOAT64_EPS_MODE, _mm512_mask_shuffle_pd, m512df64,
        __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_range_ps, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, FLOAT32_EPS_MODE, _mm512_mask_range_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm_mask_range_pd, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT64_EPS_MODE, _mm_mask_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT64_EPS_MODE, _mm_mask_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, FLOAT64_EPS_MODE, _mm_mask_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 3, FLOAT64_EPS_MODE, _mm_mask_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 4, FLOAT64_EPS_MODE, _mm_mask_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 5, FLOAT64_EPS_MODE, _mm_mask_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 6, FLOAT64_EPS_MODE, _mm_mask_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 7, FLOAT64_EPS_MODE, _mm_mask_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 8, FLOAT64_EPS_MODE, _mm_mask_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 9, FLOAT64_EPS_MODE, _mm_mask_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 10, FLOAT64_EPS_MODE, _mm_mask_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 11, FLOAT64_EPS_MODE, _mm_mask_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 12, FLOAT64_EPS_MODE, _mm_mask_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 13, FLOAT64_EPS_MODE, _mm_mask_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 14, FLOAT64_EPS_MODE, _mm_mask_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 15, FLOAT64_EPS_MODE, _mm_mask_range_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 15, 1);
}

TEST(_mm_mask_range_ps, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, FLOAT32_EPS_MODE, _mm_mask_range_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm256_mask_range_ps, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, FLOAT32_EPS_MODE, _mm256_mask_range_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

#ifdef __aarch64
TEST(_mm_mask_range_ss, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT32_EPS_MODE, _mm_mask_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT32_EPS_MODE, _mm_mask_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, FLOAT32_EPS_MODE, _mm_mask_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 3, FLOAT32_EPS_MODE, _mm_mask_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 4, FLOAT32_EPS_MODE, _mm_mask_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 5, FLOAT32_EPS_MODE, _mm_mask_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 6, FLOAT32_EPS_MODE, _mm_mask_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 7, FLOAT32_EPS_MODE, _mm_mask_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 8, FLOAT32_EPS_MODE, _mm_mask_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 9, FLOAT32_EPS_MODE, _mm_mask_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 10, FLOAT32_EPS_MODE, _mm_mask_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 11, FLOAT32_EPS_MODE, _mm_mask_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 12, FLOAT32_EPS_MODE, _mm_mask_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 13, FLOAT32_EPS_MODE, _mm_mask_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 14, FLOAT32_EPS_MODE, _mm_mask_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 15, FLOAT32_EPS_MODE, _mm_mask_range_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 15, 1);
}

TEST(_mm_mask_range_sd, __m12BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT64_EPS_MODE, _mm_mask_range_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 0, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT64_EPS_MODE, _mm_mask_range_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 1, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, FLOAT64_EPS_MODE, _mm_mask_range_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 2, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 3, FLOAT64_EPS_MODE, _mm_mask_range_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 3, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 4, FLOAT64_EPS_MODE, _mm_mask_range_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 4, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 5, FLOAT64_EPS_MODE, _mm_mask_range_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 5, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 6, FLOAT64_EPS_MODE, _mm_mask_range_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 6, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 7, FLOAT64_EPS_MODE, _mm_mask_range_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 7, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 8, FLOAT64_EPS_MODE, _mm_mask_range_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 8, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 9, FLOAT64_EPS_MODE, _mm_mask_range_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 9, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 10, FLOAT64_EPS_MODE, _mm_mask_range_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 10, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 11, FLOAT64_EPS_MODE, _mm_mask_range_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 11, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 12, FLOAT64_EPS_MODE, _mm_mask_range_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 12, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 13, FLOAT64_EPS_MODE, _mm_mask_range_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 13, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 14, FLOAT64_EPS_MODE, _mm_mask_range_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 14, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 15, FLOAT64_EPS_MODE, _mm_mask_range_sd, m128df64,
        __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, 15, 1);
}
#else
__m128 _mm_mask_range_ss_fun(__m128 src, __mmask8 k, __m128 a, __m128 b, int imm8)
{
    __m128 res;
    switch (imm8) {
        case 0:
            res = _mm_mask_range_ss(src, k, a, b, 0);
            break;
        case 1:
            res = _mm_mask_range_ss(src, k, a, b, 1);
            break;
        case 2:
            res = _mm_mask_range_ss(src, k, a, b, 2);
            break;
        case 3:
            res = _mm_mask_range_ss(src, k, a, b, 3);
            break;
        case 4:
            res = _mm_mask_range_ss(src, k, a, b, 4);
            break;
        case 5:
            res = _mm_mask_range_ss(src, k, a, b, 5);
            break;
        case 6:
            res = _mm_mask_range_ss(src, k, a, b, 6);
            break;
        case 7:
            res = _mm_mask_range_ss(src, k, a, b, 7);
            break;
        case 8:
            res = _mm_mask_range_ss(src, k, a, b, 8);
            break;
        case 9:
            res = _mm_mask_range_ss(src, k, a, b, 9);
            break;
        case 10:
            res = _mm_mask_range_ss(src, k, a, b, 10);
            break;
        case 11:
            res = _mm_mask_range_ss(src, k, a, b, 11);
            break;
        case 12:
            res = _mm_mask_range_ss(src, k, a, b, 12);
            break;
        case 13:
            res = _mm_mask_range_ss(src, k, a, b, 13);
            break;
        case 14:
            res = _mm_mask_range_ss(src, k, a, b, 14);
            break;
        case 15:
            res = _mm_mask_range_ss(src, k, a, b, 15);
            break;
    }
    return res;
}
__m128d _mm_mask_range_sd_fun(__m128d src, __mmask8 k, __m128d a, __m128d b, int imm8)
{
    __m128d res;
    switch (imm8) {
        case 0:
            res = _mm_mask_range_sd(src, k, a, b, 0);
            break;
        case 1:
            res = _mm_mask_range_sd(src, k, a, b, 1);
            break;
        case 2:
            res = _mm_mask_range_sd(src, k, a, b, 2);
            break;
        case 3:
            res = _mm_mask_range_sd(src, k, a, b, 3);
            break;
        case 4:
            res = _mm_mask_range_sd(src, k, a, b, 4);
            break;
        case 5:
            res = _mm_mask_range_sd(src, k, a, b, 5);
            break;
        case 6:
            res = _mm_mask_range_sd(src, k, a, b, 6);
            break;
        case 7:
            res = _mm_mask_range_sd(src, k, a, b, 7);
            break;
        case 8:
            res = _mm_mask_range_sd(src, k, a, b, 8);
            break;
        case 9:
            res = _mm_mask_range_sd(src, k, a, b, 9);
            break;
        case 10:
            res = _mm_mask_range_sd(src, k, a, b, 10);
            break;
        case 11:
            res = _mm_mask_range_sd(src, k, a, b, 11);
            break;
        case 12:
            res = _mm_mask_range_sd(src, k, a, b, 12);
            break;
        case 13:
            res = _mm_mask_range_sd(src, k, a, b, 13);
            break;
        case 14:
            res = _mm_mask_range_sd(src, k, a, b, 14);
            break;
        case 15:
            res = _mm_mask_range_sd(src, k, a, b, 15);
            break;
    }
    return res;
}

TEST(_mm_mask_range_ss, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT32_EPS_MODE, _mm_mask_range_ss,
        _mm_mask_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 0, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT32_EPS_MODE, _mm_mask_range_ss,
        _mm_mask_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 1, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, FLOAT32_EPS_MODE, _mm_mask_range_ss,
        _mm_mask_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 2, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 3, FLOAT32_EPS_MODE, _mm_mask_range_ss,
        _mm_mask_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 3, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 4, FLOAT32_EPS_MODE, _mm_mask_range_ss,
        _mm_mask_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 4, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 5, FLOAT32_EPS_MODE, _mm_mask_range_ss,
        _mm_mask_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 5, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 6, FLOAT32_EPS_MODE, _mm_mask_range_ss,
        _mm_mask_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 6, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 7, FLOAT32_EPS_MODE, _mm_mask_range_ss,
        _mm_mask_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 7, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 8, FLOAT32_EPS_MODE, _mm_mask_range_ss,
        _mm_mask_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 8, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 9, FLOAT32_EPS_MODE, _mm_mask_range_ss,
        _mm_mask_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 9, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 10, FLOAT32_EPS_MODE, _mm_mask_range_ss,
        _mm_mask_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 10,
        1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 11, FLOAT32_EPS_MODE, _mm_mask_range_ss,
        _mm_mask_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 11,
        1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 12, FLOAT32_EPS_MODE, _mm_mask_range_ss,
        _mm_mask_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 12,
        1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 13, FLOAT32_EPS_MODE, _mm_mask_range_ss,
        _mm_mask_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 13,
        1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 14, FLOAT32_EPS_MODE, _mm_mask_range_ss,
        _mm_mask_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 14,
        1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 15, FLOAT32_EPS_MODE, _mm_mask_range_ss,
        _mm_mask_range_ss_fun, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, 15,
        1);
}

TEST(_mm_mask_range_sd, __m12BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 0, FLOAT64_EPS_MODE, _mm_mask_range_sd,
        _mm_mask_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8,
        int, 0, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 1, FLOAT64_EPS_MODE, _mm_mask_range_sd,
        _mm_mask_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8,
        int, 1, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 2, FLOAT64_EPS_MODE, _mm_mask_range_sd,
        _mm_mask_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8,
        int, 2, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 3, FLOAT64_EPS_MODE, _mm_mask_range_sd,
        _mm_mask_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8,
        int, 3, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 4, FLOAT64_EPS_MODE, _mm_mask_range_sd,
        _mm_mask_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8,
        int, 4, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 5, FLOAT64_EPS_MODE, _mm_mask_range_sd,
        _mm_mask_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8,
        int, 5, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 6, FLOAT64_EPS_MODE, _mm_mask_range_sd,
        _mm_mask_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8,
        int, 6, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 7, FLOAT64_EPS_MODE, _mm_mask_range_sd,
        _mm_mask_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8,
        int, 7, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 8, FLOAT64_EPS_MODE, _mm_mask_range_sd,
        _mm_mask_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8,
        int, 8, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 9, FLOAT64_EPS_MODE, _mm_mask_range_sd,
        _mm_mask_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8,
        int, 9, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 10, FLOAT64_EPS_MODE, _mm_mask_range_sd,
        _mm_mask_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8,
        int, 10, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 11, FLOAT64_EPS_MODE, _mm_mask_range_sd,
        _mm_mask_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8,
        int, 11, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 12, FLOAT64_EPS_MODE, _mm_mask_range_sd,
        _mm_mask_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8,
        int, 12, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 13, FLOAT64_EPS_MODE, _mm_mask_range_sd,
        _mm_mask_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8,
        int, 13, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 14, FLOAT64_EPS_MODE, _mm_mask_range_sd,
        _mm_mask_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8,
        int, 14, 1);
    FUNC_TEST_SUFFIX_DIFFNAME(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, 15, FLOAT64_EPS_MODE, _mm_mask_range_sd,
        _mm_mask_range_sd_fun, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8,
        int, 15, 1);
}
#endif

TEST(_mm512_mask_div_round_pd, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_mask_div_round_pd, m512df64,
        __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_div_round_ps, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_mask_div_round_ps, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_div_round_pd, BASIC_FUN_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 0, FLOAT64_EPS_MODE, _mm512_maskz_div_round_pd, m512df64,
        __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int, _MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 1, FLOAT64_EPS_MODE, _mm512_maskz_div_round_pd, m512df64,
        __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int, _MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 2, FLOAT64_EPS_MODE, _mm512_maskz_div_round_pd, m512df64,
        __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int, _MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 3, FLOAT64_EPS_MODE, _mm512_maskz_div_round_pd, m512df64,
        __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int, _MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, 4, FLOAT64_EPS_MODE, _mm512_maskz_div_round_pd, m512df64,
        __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_range_round_ps, BASIC_FUN_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInFourITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm512_range_round_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512);
}
