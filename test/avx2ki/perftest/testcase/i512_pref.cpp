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
#include "perf_test_precomp.h"

/* BJTU-AVX2SVE-I */
TEST(_mm512_abs_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_abs_epi16, m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm512_abs_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_abs_epi32, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_abs_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_abs_epi64, m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_abs_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_abs_epi8, m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm512_abs_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_abs_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_abs_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_abs_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_acos_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_acos_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_acos_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_acos_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_acos_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_acos_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, uint16_t);
}

TEST(_mm512_acosh_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_acosh_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_acosh_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_acosh_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_add_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_add_epi16, m512is16, __m512i, m512is16, __m512i, m512is16,
        __m512i);
}

TEST(_mm512_add_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_add_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i);
}

TEST(_mm512_add_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_add_epi64, m512is64, __m512i, m512is64, __m512i, m512is64,
        __m512i);
}

TEST(_mm512_add_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_add_epi8, m512is8, __m512i, m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm512_add_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_add_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_add_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_add_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_add_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_add_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d);
}

TEST(_mm512_add_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_add_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512);
}

// TEST(_mm512_addn_pd, BASIC_PERF_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_addn_pd, m512df64, __m512d, m512df64, __m512d,
//     m512df64, __m512d);
// }

// TEST(_mm512_addn_ps, BASIC_PERF_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_addn_ps, m512f32, __m512, m512f32, __m512,
//     m512f32, __m512);
// }

// TEST(_mm512_addn_round_pd, GENDATA_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_addn_round_pd, m512df64, __m512d,
//     m512df64, __m512d, m512df64, __m512d);
// }

// TEST(_mm512_addn_round_ps, GENDATA_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_addn_round_ps, m512f32, __m512,
//     m512f32, __m512, m512f32, __m512);
// }

TEST(_mm512_adds_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_adds_epi16, m512is16, __m512i, m512is16, __m512i, m512is16,
        __m512i);
}

TEST(_mm512_adds_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_adds_epi8, m512is8, __m512i, m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm512_adds_epu16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_adds_epu16, m512iu16, __m512i, m512iu16, __m512i, m512iu16,
        __m512i);
}

TEST(_mm512_adds_epu8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_adds_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i);
}

// TEST(_mm512_addsetc_epi32, BASIC_PERF_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InVVPsOutV, _mm512_addsetc_epi32, m512is32, __m512i, m512is32,
//     __m512i, m512is32, __m512i, uint16_t);
// }

// TEST(_mm512_addsets_epi32, BASIC_PERF_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InVVPsOutV, _mm512_addsets_epi32, m512is32, __m512i, m512is32,
//     __m512i, m512is32, __m512i, uint16_t);
// }

// TEST(_mm512_mask_addsets_epi32, BASIC_PERF_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InVSVVPsOutV, _mm512_mask_addsets_epi32, m512is32, __m512i,
//     m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, uint16_t, uint16_t);
// }

// TEST(_mm512_addsets_ps, BASIC_PERF_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InVVPsOutV, _mm512_addsets_ps, m512f32, __m512, m512f32,
//     __m512, m512f32, __m512, uint16_t);
// }

// TEST(_mm512_addsets_round_ps, BASIC_PERF_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InVVPsIOutV_Round, _mm512_addsets_round_ps, m512f32, __m512,
//     m512f32, __m512, m512f32, __m512, uint16_t);
// }

TEST(_mm512_and_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_and_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i);
}

TEST(_mm512_and_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_and_epi64, m512is64, __m512i, m512is64, __m512i, m512is64,
        __m512i);
}

TEST(_mm512_and_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_and_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_and_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_and_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_and_si512, BASIC_2024RR2_PERF_001R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_and_si512, m512is8, __m512i, m512is8, __m512i, m512is8, __m512i);
}

#ifdef __aarch64__
TEST(_mm512_andnot_si512, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_andnot_si512, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i);
}
#else
__m512i _mm512_andnot_si512_function(__m512i a, __m512i b)
{
    return _mm512_andnot_si512(a, b);
}

TEST(_mm512_andnot_si512, BASIC_2024RR2_PERF_R001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVOutV, _mm512_andnot_si512, _mm512_andnot_si512_function, m512is8,
        __m512i, m512is8, __m512i, m512is8, __m512i);
}
#endif

// _mm512_andnot_si512为_mm512_andnot_epi32的宏定义
TEST(_mm512_andnot_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_andnot_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i);
}

TEST(_mm512_andnot_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_andnot_epi64, m512is64, __m512i, m512is64, __m512i, m512is64,
        __m512i);
}

TEST(_mm512_andnot_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_andnot_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d);
}

TEST(_mm512_andnot_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_andnot_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_asin_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_asin_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_asin_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_asin_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_asinh_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_asinh_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_asinh_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_asinh_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_atan_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_atan_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_atan_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_atan_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_atan2_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_atan2_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_atan2_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_atan2_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_atanh_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_atanh_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_atanh_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_atanh_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_avg_epu16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_avg_epu16, m512iu16, __m512i, m512iu16, __m512i, m512iu16,
        __m512i);
}

TEST(_mm512_avg_epu8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_avg_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i);
}

TEST(_mm512_mask_blend_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_mask_blend_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, uint16_t);
}

TEST(_mm512_mask_blend_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_mask_blend_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, uint8_t);
}

TEST(_mm512_mask_blend_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_mask_blend_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, uint16_t);
}

TEST(_mm512_broadcast_i32x4, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_broadcast_i32x4, m512is32, __m512i, m128is32, __m128i);
}

TEST(_mm512_broadcast_i64x4, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_broadcast_i64x4, m512is64, __m512i, m256is64, __m256i);
}

TEST(_mm512_broadcastq_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_broadcastq_epi64, m512is32, __m512i, m128is64, __m128i);
}

TEST(_mm512_broadcastsd_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_broadcastsd_pd, m512df64, __m512d, m128df64, __m128d);
}

TEST(_mm512_broadcastss_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_broadcastss_ps, m512f32, __m512, m128f32, __m128);
}

TEST(_mm512_broadcastw_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_broadcastw_epi16, m512is16, __m512i, m128is16, __m128i);
}

TEST(_mm512_bslli_epi128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm512_bslli_epi128, m512is8, __m512i, m512is8, __m512i, int32_t);
}

TEST(_mm512_bsrli_epi128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm512_bsrli_epi128, m512is8, __m512i, m512is8, __m512i, int32_t);
}

TEST(_mm512_castpd128_pd512, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castpd128_pd512, m512df64, __m512d, m128df64, __m128d);
}

TEST(_mm512_castpd512_pd128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castpd512_pd128, m128df64, __m128d, m512df64, __m512d);
}

TEST(_mm512_castps128_ps512, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castps128_ps512, m512f32, __m512, m128f32, __m128);
}

TEST(_mm512_castps512_ps128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castps512_ps128, m128f32, __m128, m512f32, __m512);
}

TEST(_mm512_cmp_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm512_cmp_epi8_mask, __mmask64, m512is8, __m512i, m512is8,
        __m512i, int32_t);
}

TEST(_mm512_cmp_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_EQ_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_LT_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_LE_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_UNORD_Q, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_NEQ_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_NLT_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_NLE_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_ORD_Q, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_EQ_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_NGE_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_NGT_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_FALSE_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_NEQ_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_GE_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_GT_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_TRUE_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_EQ_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_LT_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_LE_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_UNORD_S, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_NEQ_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_NLT_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_NLE_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_ORD_S, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_EQ_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_NGE_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_NGT_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_FALSE_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_NEQ_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_GE_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_GT_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, int32_t, _CMP_TRUE_US, 1);
}

TEST(_mm512_cmp_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_EQ_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_LT_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_LE_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_UNORD_Q, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_NEQ_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_NLT_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_NLE_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_ORD_Q, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_EQ_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_NGE_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_NGT_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_FALSE_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_NEQ_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_GE_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_GT_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_TRUE_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_EQ_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_LT_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_LE_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_UNORD_S, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_NEQ_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_NLT_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_NLE_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_ORD_S, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_EQ_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_NGE_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_NGT_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_FALSE_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_NEQ_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_GE_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_GT_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm512_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, int32_t, _CMP_TRUE_US, 1);
}

#ifdef __aarch64__
TEST(_mm512_cmpeq_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpeq_epi32_mask, __mmask16, m512is32, __m512i, m512is32,
        __m512i);
}

TEST(_mm512_cmpeq_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpeq_epi8_mask, __mmask64, m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm512_mask_cmpeq_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpeq_epi8_mask, __mmask64, m512is8, __m512i, m512is8,
        __m512i, __mmask64);
}

TEST(_mm512_cmpgt_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpgt_epi32_mask, __mmask16, m512is32, __m512i, m512is32,
        __m512i);
}

TEST(_mm512_cmple_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmple_epi32_mask, __mmask16, m512is32, __m512i, m512is32,
        __m512i);
}

TEST(_mm512_cmple_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmple_epi8_mask, __mmask64, m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm512_cmplt_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmplt_epi32_mask, __mmask16, m512is32, __m512i, m512is32,
        __m512i);
}

TEST(_mm512_cmplt_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmplt_epi8_mask, __mmask64, m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm512_cmpneq_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpneq_epi32_mask, __mmask16, m512is32, __m512i, m512is32,
        __m512i);
}

TEST(_mm512_cmpneq_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpneq_epi8_mask, __mmask64, m512is8, __m512i, m512is8, __m512i);
}

#else
TEST(_mm512_cmpeq_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpeq_epi32_mask, _mm512_cmp_epi32_mask, __mmask16,
        m512is32, __m512i, m512is32, __m512i, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm512_cmpeq_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpeq_epi8_mask, _mm512_cmp_epi8_mask, __mmask64,
        m512is8, __m512i, m512is8, __m512i, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm512_mask_cmpeq_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpeq_epi8_mask, _mm512_mask_cmp_epi8_mask,
        __mmask64, m512is8, __m512i, m512is8, __m512i, __mmask64, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm512_cmpgt_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpgt_epi32_mask, _mm512_cmp_epi32_mask, __mmask16,
        m512is32, __m512i, m512is32, __m512i, uint32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm512_cmple_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmple_epi32_mask, _mm512_cmp_epi32_mask, __mmask16,
        m512is32, __m512i, m512is32, __m512i, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm512_cmple_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmple_epi8_mask, _mm512_cmp_epi8_mask, __mmask64,
        m512is8, __m512i, m512is8, __m512i, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm512_cmplt_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmplt_epi32_mask, _mm512_cmp_epi32_mask, __mmask16,
        m512is32, __m512i, m512is32, __m512i, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm512_cmplt_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmplt_epi8_mask, _mm512_cmp_epi8_mask, __mmask64,
        m512is8, __m512i, m512is8, __m512i, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm512_cmpneq_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpneq_epi32_mask, _mm512_cmp_epi32_mask, __mmask16,
        m512is32, __m512i, m512is32, __m512i, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm512_cmpneq_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpneq_epi8_mask, _mm512_cmp_epi8_mask, __mmask64,
        m512is8, __m512i, m512is8, __m512i, int32_t, _MM_CMPINT_NE, 0);
}

#endif

TEST(_mm512_cvtepi32_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepi32_pd, m512df64, __m512d, m256is32, __m256i);
}

#ifdef __aarch64__
TEST(_mm512_cvtepi32_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepi32_ps, m512f32, __m512, m512is32, __m512i);
}

#else
TEST(_mm512_cvtepi32_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvtepi32_ps, _mm512_cvt_roundepi32_ps, m512f32,
        __m512, m512is32, __m512i, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

#endif


TEST(_mm512_div_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm512_div_epi16, m512is16, __m512i, m512is16, __m512i, m512is16,
        __m512i, int16_t);
}

TEST(_mm512_div_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm512_div_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i, int32_t);
}

TEST(_mm512_div_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm512_div_epi64, m512is64, __m512i, m512is64, __m512i, m512is64,
        __m512i, __int64);
}

TEST(_mm512_div_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm512_div_epi8, m512is8, __m512i, m512is8, __m512i, m512is8, __m512i,
        int8_t);
}

TEST(_mm512_div_epu16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm512_div_epu16, m512iu16, __m512i, m512iu16, __m512i, m512iu16,
        __m512i, uint16_t);
}

TEST(_mm512_div_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm512_div_epu32, m512iu32, __m512i, m512iu32, __m512i, m512iu32,
        __m512i, uint32_t);
}

TEST(_mm512_div_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm512_div_epu64, m512iu64, __m512i, m512iu64, __m512i, m512iu64,
        __m512i, unsigned __int64);
}

TEST(_mm512_div_epu8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm512_div_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i,
        uint8_t);
}

TEST(_mm512_div_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm512_div_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, double);
}

TEST(_mm512_div_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm512_div_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512,
        float);
}

TEST(_mm512_div_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Div_Round, _mm512_div_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, double);
}

TEST(_mm512_div_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Div_Round, _mm512_div_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, float);
}

TEST(_mm512_mask_div_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_div_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_div_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_div_epu32, m512iu32, __m512i, m512iu32, __m512i,
        m512iu32, __m512i, m512iu32, __m512i, __mmask16);
}

TEST(_mm512_mask_div_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_div_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_maskz_div_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_div_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}
#else /* __aarch64 */
__m512d _mm512_maskz_div_pd_function(__mmask8 k, __m512d a, __m512d b)
{
    return _mm512_maskz_div_pd(k, a, b);
}

TEST(_mm512_maskz_div_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVOutV, _mm512_maskz_div_pd, _mm512_maskz_div_pd_function, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif /* __aarch64 */

TEST(_mm512_mask_div_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_div_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

#ifdef __aarch64__
TEST(_mm512_maskz_div_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_div_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}
#else /* __aarch64 */
__m512 _mm512_maskz_div_ps_function(__mmask16 k, __m512 a, __m512 b)
{
    return _mm512_maskz_div_ps(k, a, b);
}

TEST(_mm512_maskz_div_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVOutV, _mm512_maskz_div_ps, _mm512_maskz_div_ps_function, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif /* __aarch64 */

TEST(_mm512_mask_div_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_div_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_div_round_pd, BASIC_2024RR2_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_div_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_div_round_pd, BASIC_2024RR2_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_div_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_div_round_pd, BASIC_2024RR2_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_div_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_div_round_pd, BASIC_2024RR2_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_div_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_div_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_div_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_div_round_pd, BASIC_2024RR2_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_div_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_div_round_pd, BASIC_2024RR2_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_div_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_div_round_pd, BASIC_2024RR2_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_div_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_div_round_pd, BASIC_2024RR2_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_div_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_div_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_div_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_div_round_ps, BASIC_2024RR2_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_div_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_div_round_ps, BASIC_2024RR2_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_div_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_div_round_ps, BASIC_2024RR2_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_div_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_div_round_ps, BASIC_2024RR2_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_div_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_div_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_div_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_div_round_ps, BASIC_2024RR2_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_div_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_div_round_ps, BASIC_2024RR2_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_div_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_div_round_ps, BASIC_2024RR2_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_div_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_div_round_ps, BASIC_2024RR2_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_div_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_exp_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_exp_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_exp_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_exp_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_exp10_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_exp10_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_exp10_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_exp10_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_exp2_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_exp2_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_exp2_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_exp2_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_expand_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_expand_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i, __mmask64);
}

TEST(_mm512_mask_expand_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_expand_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, __mmask32);
}

TEST(_mm512_mask_expand_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_expand_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_expand_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_expand_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm512_mask_expand_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_expand_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_mask_expand_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_expand_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, uint16_t);
}

TEST(_mm512_maskz_expand_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_expand_epi8, m512is8, __m512i, m512is8, __m512i,
        __mmask64);
}

TEST(_mm512_maskz_expand_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_expand_epi16, m512is16, __m512i, m512is16, __m512i,
        __mmask32);
}

TEST(_mm512_maskz_expand_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_expand_epi32, m512is32, __m512i, m512is32, __m512i,
        __mmask16);
}

TEST(_mm512_maskz_expand_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_expand_epi64, m512is64, __m512i, m512is64, __m512i,
        __mmask8);
}

TEST(_mm512_maskz_expand_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_expand_ps, m512f32, __m512, m512f32, __m512,
        __mmask16);
}

TEST(_mm512_maskz_expand_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_expand_pd, m512df64, __m512d, m512df64, __m512d,
        __mmask8);
}

TEST(_mm512_maskz_expandloadu_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm512_maskz_expandloadu_epi64, m512iu64, __m512i, m512iu64, void,
        __mmask8);
}

TEST(_mm512_maskz_expandloadu_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm512_maskz_expandloadu_pd, m512df64, __m512d, m512df64, void,
        __mmask8);
}

TEST(_mm512_maskz_expandloadu_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm512_maskz_expandloadu_ps, m512f32, __m512, m512f32, void,
        __mmask16);
}

TEST(_mm512_maskz_expandloadu_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm512_maskz_expandloadu_epi32, m512iu32, __m512i, m512iu32, void,
        __mmask16);
}

TEST(_mm512_maskz_expandloadu_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm512_maskz_expandloadu_epi8, m512is8, __m512i, m512is8, void, __mmask64);
}

TEST(_mm512_maskz_expandloadu_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm512_maskz_expandloadu_epi16, m512is8, __m512i, m512is8, void, __mmask32);
}

TEST(_mm512_extstore_pd, BASIC_2024RR3_PERF_001)
{
#ifdef __aarch64__
    PERF_TEST_1(AVX2KI_Perf_ExtStore, _mm512_extstore_pd,
        m512df64, __m512d, m512df64, __m512d, _MM_DOWNCONV_PD_ENUM, _MM_DOWNCONV_PD_NONE);
#else
    PERF_TEST_1(AVX2KI_Perf_ExtStore, _mm512_extstore_pd,
        m512df64, __m512d, m512df64, __m512d, unsigned int, _MM_DOWNCONV_PD_NONE);
#endif
}

TEST(_mm512_extstore_ps, BASIC_2024RR3_PERF_001)
{
#ifdef __aarch64__
    PERF_TEST_1(AVX2KI_Perf_ExtStore, _mm512_extstore_ps,
        m512f32, __m512, m512f32, __m512, _MM_DOWNCONV_PS_ENUM, _MM_DOWNCONV_PS_NONE);
#else
    PERF_TEST_1(AVX2KI_Perf_ExtStore, _mm512_extstore_ps,
        m512f32, __m512, m512f32, __m512, unsigned int, _MM_DOWNCONV_PS_NONE);
#endif
}

TEST(_mm512_extstore_epi32, BASIC_2024RR3_PERF_001)
{
#ifdef __aarch64__
    PERF_TEST_1(AVX2KI_Perf_ExtStore, _mm512_extstore_epi32,
        m512is32, __m512i, m512is32, __m512i, _MM_DOWNCONV_EPI32_ENUM, _MM_DOWNCONV_EPI32_NONE);
#else
    PERF_TEST_1(AVX2KI_Perf_ExtStore, _mm512_extstore_epi32,
        m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_DOWNCONV_EPI32_NONE);
#endif
}

TEST(_mm512_extstore_epi64, BASIC_2024RR3_PERF_001)
{
#ifdef __aarch64__
    PERF_TEST_1(AVX2KI_Perf_ExtStore, _mm512_extstore_epi64,
        m512is64, __m512i, m512is64, __m512i, _MM_DOWNCONV_EPI64_ENUM, _MM_DOWNCONV_EPI64_NONE);
#else
    PERF_TEST_1(AVX2KI_Perf_ExtStore, _mm512_extstore_epi64,
        m512is64, __m512i, m512is64, __m512i, unsigned int, _MM_DOWNCONV_EPI64_NONE);
#endif
}

TEST(_mm512_mask_extstore_pd, BASIC_2024RR3_PERF_001)
{
#ifdef __aarch64__
    PERF_TEST_1(AVX2KI_Perf_MaskExtStore, _mm512_mask_extstore_pd,
        m512df64, __m512d, m512df64, __m512d, __mmask8, _MM_DOWNCONV_PD_ENUM, _MM_DOWNCONV_PD_NONE);
#else
    PERF_TEST_1(AVX2KI_Perf_MaskExtStore, _mm512_mask_extstore_pd,
        m512df64, __m512d, m512df64, __m512d, __mmask8, unsigned int, _MM_DOWNCONV_PD_NONE);
#endif
}

TEST(_mm512_mask_extstore_ps, BASIC_2024RR3_PERF_001)
{
#ifdef __aarch64__
    PERF_TEST_1(AVX2KI_Perf_MaskExtStore, _mm512_mask_extstore_ps,
        m512f32, __m512, m512f32, __m512, __mmask16, _MM_DOWNCONV_PS_ENUM, _MM_DOWNCONV_PS_NONE);
#else
    PERF_TEST_1(AVX2KI_Perf_MaskExtStore, _mm512_mask_extstore_ps,
        m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_DOWNCONV_PS_NONE);
#endif
}

TEST(_mm512_mask_extstore_epi32, BASIC_2024RR3_PERF_001)
{
#ifdef __aarch64__
    PERF_TEST_1(AVX2KI_Perf_MaskExtStore, _mm512_mask_extstore_epi32,
        m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_DOWNCONV_EPI32_ENUM, _MM_DOWNCONV_EPI32_NONE);
#else
    PERF_TEST_1(AVX2KI_Perf_MaskExtStore, _mm512_mask_extstore_epi32,
        m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_DOWNCONV_EPI32_NONE);
#endif
}

TEST(_mm512_mask_extstore_epi64, BASIC_2024RR3_PERF_001)
{
#ifdef __aarch64__
    PERF_TEST_1(AVX2KI_Perf_MaskExtStore, _mm512_mask_extstore_epi64,
        m512is64, __m512i, m512is64, __m512i, __mmask8, _MM_DOWNCONV_EPI64_ENUM, _MM_DOWNCONV_EPI64_NONE);
#else
    PERF_TEST_1(AVX2KI_Perf_MaskExtStore, _mm512_mask_extstore_epi64,
        m512is64, __m512i, m512is64, __m512i, __mmask8, unsigned int, _MM_DOWNCONV_EPI64_NONE);
#endif
}

TEST(_mm512_extractf32x8_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm512_extractf32x8_ps, m256f32, __m256, m512f32, __m512, int32_t);
}

TEST(_mm512_extractf64x4_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm512_extractf64x4_pd, m256df64, __m256d, m512df64, __m512d, int32_t);
}

#ifdef __aarch64__
TEST(_mm512_fnmadd_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_fnmadd_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_fnmadd_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_fnmadd_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512);
}

#else
__m512d _mm512_fnmadd_pd_diff(__m512d a, __m512d b, __m512d c)
{
    return _mm512_fnmadd_pd(a, b, c);
}

TEST(_mm512_fnmadd_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVOutV, _mm512_fnmadd_pd, _mm512_fnmadd_pd_diff, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

__m512 _mm512_fnmadd_ps_diff(__m512 a, __m512 b, __m512 c)
{
    return _mm512_fnmadd_ps(a, b, c);
}

TEST(_mm512_fnmadd_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVOutV, _mm512_fnmadd_ps, _mm512_fnmadd_ps_diff, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

#endif

TEST(_mm512_insertf32x8, GENDATA_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_insertf32x8, m512f32, __m512, m512f32, __m512, m256f32,
        __m256);
}

TEST(_mm512_insertf64x4, GENDATA_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_insertf64x4, m512df64, __m512d, m512df64, __m512d,
        m256df64, __m256d);
}

TEST(_mm512_inserti32x8, GENDATA_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_inserti32x8, m512is32, __m512i, m512is32, __m512i,
        m256is32, __m256i);
}

TEST(_mm512_inserti64x4, GENDATA_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_inserti64x4, m512is64, __m512i, m512is64, __m512i,
        m256is64, __m256i);
}

TEST(_mm512_load_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm512_load_epi32, m512is32, __m512i, void);
}

TEST(_mm512_load_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm512_load_epi64, m512is64, __m512i, void);
}

TEST(_mm512_load_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm512_load_pd, m512df64, __m512d, void);
}

TEST(_mm512_load_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm512_load_ps, m512f32, __m512, void);
}

#ifdef __aarch64__
TEST(_mm512_load_si512, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm512_load_si512, m512is8, __m512i, void);
}
#else
__m512i _mm512_load_si512_function(void const * mem_addr)
{
    return _mm512_load_si512(mem_addr);
}

TEST(_mm512_load_si512, BASIC_2024RR2_PERF_R001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InPvOutV, _mm512_load_si512, _mm512_load_si512_function, m512is8, __m512i, void);
}
#endif

TEST(_mm512_mask_load_epi32, BASIC_2024RR2_PERF_R001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm512_mask_load_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, void, __mmask16);
}

TEST(_mm512_mask_load_epi64, BASIC_2024RR2_PERF_R001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm512_mask_load_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, void, __mmask8);
}

TEST(_mm512_mask_load_ps, BASIC_2024RR2_PERF_R001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm512_mask_load_ps, m512f32, __m512, m512f32, __m512,
        m512f32, void, __mmask16);
}

TEST(_mm512_mask_load_pd, BASIC_2024RR2_PERF_R001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm512_mask_load_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, void, __mmask8);
}

TEST(_mm512_maskz_load_epi32, BASIC_2024RR2_PERF_R001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm512_maskz_load_epi32, m512iu32, __m512i, m512iu32, void,
        __mmask16);
}

TEST(_mm512_maskz_load_epi64, BASIC_2024RR2_PERF_R001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm512_maskz_load_epi64, m512iu64, __m512i, m512iu64, void,
        __mmask8);
}

TEST(_mm512_maskz_load_pd, BASIC_2024RR2_PERF_R001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm512_maskz_load_pd, m512df64, __m512d, m512df64, void,
        __mmask8);
}

TEST(_mm512_maskz_load_ps, BASIC_2024RR2_PERF_R001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm512_maskz_load_ps, m512f32, __m512, m512f32, void,
        __mmask16);
}

TEST(_mm512_mask_loadu_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm512_mask_loadu_epi8, m512iu8, __m512i, m512iu8, __m512i,
        m512iu8, void, __mmask64);
}

TEST(_mm512_mask_loadu_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm512_mask_loadu_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, void, __mmask32);
}

TEST(_mm512_mask_loadu_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm512_mask_loadu_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, void, __mmask16);
}

TEST(_mm512_mask_loadu_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm512_mask_loadu_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, void, __mmask8);
}

TEST(_mm512_mask_loadu_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm512_mask_loadu_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, void, __mmask8);
}

TEST(_mm512_mask_loadu_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm512_mask_loadu_ps, m512f32, __m512, m512f32, __m512,
        m512f32, void, __mmask16);
}

TEST(_mm512_maskz_loadu_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm512_maskz_loadu_epi8, m512iu8, __m512i, m512iu8, void,
        __mmask64);
}

TEST(_mm512_maskz_loadu_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm512_maskz_loadu_epi16, m512iu16, __m512i, m512iu16, void,
        __mmask32);
}

TEST(_mm512_maskz_loadu_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm512_maskz_loadu_epi32, m512iu32, __m512i, m512iu32, void,
        __mmask16);
}

TEST(_mm512_maskz_loadu_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm512_maskz_loadu_epi64, m512iu64, __m512i, m512iu64, void,
        __mmask8);
}

TEST(_mm512_maskz_loadu_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm512_maskz_loadu_pd, m512df64, __m512d, m512df64, void,
        __mmask8);
}

TEST(_mm512_maskz_loadu_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm512_maskz_loadu_ps, m512f32, __m512, m512f32, void,
        __mmask16);
}

TEST(_mm512_loadu_si512, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm512_loadu_si512, m512iu8, __m512i, void);
}

TEST(_mm512_movm_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm512_movm_epi32, m512is32, __m512i, uint16_t);
}

TEST(_mm512_movm_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm512_movm_epi8, m512is8, __m512i, __mmask64);
}

TEST(_mm512_mul_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_mul_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i);
}

TEST(_mm512_mul_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_mul_epu32, m512iu32, __m512i, m512iu32, __m512i, m512iu32,
        __m512i);
}

TEST(_mm512_mul_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_mul_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mul_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_mul_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mul_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_mul_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d);
}

TEST(_mm512_mul_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_mul_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512);
}

TEST(_mm512_mulhi_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_mulhi_epi16, m512is16, __m512i, m512is16, __m512i, m512is16,
        __m512i);
}

// TEST(_mm512_mulhi_epi32, BASIC_PERF_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_mulhi_epi32, m512is32, __m512i, m512is32, __m512i,
//     m512is32, __m512i);
// }

TEST(_mm512_mulhi_epu16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_mulhi_epu16, m512iu16, __m512i, m512iu16, __m512i, m512iu16,
        __m512i);
}

// TEST(_mm512_mulhi_epu32, BASIC_PERF_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_mulhi_epu32, m512iu32, __m512i, m512iu32, __m512i,
//     m512iu32, __m512i);
// }

TEST(_mm512_mulhrs_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_mulhrs_epi16, m512is16, __m512i, m512is16, __m512i, m512is16,
        __m512i);
}

TEST(_mm512_mullo_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_mullo_epi16, m512is16, __m512i, m512is16, __m512i, m512is16,
        __m512i);
}

TEST(_mm512_mullo_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_mullo_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i);
}

TEST(_mm512_mullo_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_mullo_epi64, m512is64, __m512i, m512is64, __m512i, m512is64,
        __m512i);
}

TEST(_mm512_mullox_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_mullox_epi64, m512is64, __m512i, m512is64, __m512i, m512is64,
        __m512i);
}

TEST(_mm512_multishift_epi64_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_multishift_epi64_epi8, m512is64, __m512i, m512is64, __m512i,
        m512is8, __m512i);
}

TEST(_mm512_or_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_or_epi32, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i);
}

#ifdef __aarch64__
TEST(_mm512_or_si512, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_or_si512, m512is8, __m512i, m512is8, __m512i, m512is8, __m512i);
}
#else /* __aarch64 */
__m512i _mm512_or_si512_function(__m512i a, __m512i b)
{
    return _mm512_or_si512(a, b);
}

TEST(_mm512_or_si512, BASIC_2024RR2_PERF_R001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVOutV, _mm512_or_si512, _mm512_or_si512_function, m512is8, __m512i,
        m512is8, __m512i, m512is8, __m512i);
}
#endif /* __aarch64 */

TEST(_mm512_packs_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_packs_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i);
}

TEST(_mm512_permutex2var_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_permutex2var_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_permutexvar_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_permutexvar_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i);
}

TEST(_mm512_permutexvar_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_permutexvar_epi64, m512is64, __m512i, m512is64, __m512i, m512is64,
        __m512i);
}

TEST(_mm512_set_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm512_set1_epi16, m512iu16, __m512i, int16_t);
}

TEST(_mm512_set_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm512_set1_epi8, m512is8, __m512i, char);
}

TEST(_mm512_set_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSixteenOutV, _mm512_set_epi32, m512is32, __m512i, int32_t, int32_t,
        int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t,
        int32_t, int32_t);
}

TEST(_mm512_set_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSEightOutV, _mm512_set_epi64, m512is64, __m512i, __int64, __int64, __int64,
        __int64, __int64, __int64, __int64, __int64);
}

TEST(_mm512_set_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSEightOutV, _mm512_set_pd, m512df64, __m512d, double, double, double, double,
        double, double, double, double);
}

TEST(_mm512_set_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSixteenOutV, _mm512_set_ps, m512f32, __m512, float, float, float,
        float, float, float, float, float, float, float, float, float, float, float, float, float);
}

TEST(_mm512_set1_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm512_set1_epi16, m512is16, __m512i, int16_t);
}

TEST(_mm512_set1_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm512_set1_epi32, m512is32, __m512i, int32_t);
}

TEST(_mm512_set1_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm512_set1_epi64, m512is64, __m512i, __int64);
}

TEST(_mm512_set1_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm512_set1_epi8, m512is8, __m512i, char);
}

TEST(_mm512_set1_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm512_set1_pd, m512df64, __m512d, double);
}

TEST(_mm512_set1_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm512_set1_ps, m512f32, __m512, float);
}

#ifdef __aarch64__
TEST(_mm512_setzero_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm512_setzero_pd, m512df64, __m512d);
}

TEST(_mm512_setzero_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm512_setzero_ps, m512f32, __m512);
}

TEST(_mm512_setzero_si512, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm512_setzero_si512, m512is64, __m512i);
}

#else
TEST(_mm512_setzero_pd, BASIC_2024RR2_PERF_001R1)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV_FuncInZeroOutV, _mm512_setzero_pd, _mm512_castps_pd, m512df64, __m512d, m512f32, __m512,
        _mm512_setzero);
}

TEST(_mm512_setzero_ps, BASIC_2024RR2_PERF_001R1)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InZeroOutV, _mm512_setzero_ps, _mm512_setzero, m512f32, __m512);
}

TEST(_mm512_setzero_si512, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV_FuncInZeroOutV, _mm512_setzero_si512, _mm512_castps_si512, m512is64, __m512i, m512f32,
        __m512, _mm512_setzero);
}

#endif

TEST(_mm512_maskz_shuffle_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_shuffle_epi8, m512is8, __m512i, m512is8, __m512i,
        m512is8, __m512i, __mmask64);
}

TEST(_mm512_shuffle_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_shuffle_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i);
}

TEST(_mm512_mask_shuffle_f32x4, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm512_mask_shuffle_f32x4, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_sll_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_sll_epi64, m512is64, __m512i, m512is64, __m512i, m128is64,
        __m128i);
}

TEST(_mm512_slli_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm512_slli_epi16, m512is16, __m512i, m512is16, __m512i, uint32_t);
}

TEST(_mm512_slli_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm512_slli_epi32, m512is32, __m512i, m512is32, __m512i, uint32_t);
}

TEST(_mm512_slli_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm512_slli_epi64, m512is64, __m512i, m512is64, __m512i, uint32_t);
}

TEST(_mm512_mask_slli_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_slli_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, __mmask32, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_slli_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, __mmask32, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_slli_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, __mmask32, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm512_mask_slli_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_slli_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_slli_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_slli_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm512_mask_slli_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_slli_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_slli_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_slli_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm512_maskz_slli_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_slli_epi16, m512is16, __m512i,
        m512is16, __m512i, __mmask32, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_slli_epi16, m512is16, __m512i,
        m512is16, __m512i, __mmask32, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_slli_epi16, m512is16, __m512i,
        m512is16, __m512i, __mmask32, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm512_maskz_slli_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_slli_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_slli_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_slli_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16,  unsigned int, IMMEDIATE2, 1);
}

TEST(_mm512_maskz_slli_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_slli_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_slli_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_slli_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8,  unsigned int, IMMEDIATE2, 1);
}

TEST(_mm512_sllv_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_sllv_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i);
}

TEST(_mm512_sqrt_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_sqrt_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_srli_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm512_srli_epi32, m512is32, __m512i, m512is32, __m512i, uint32_t);
}

TEST(_mm512_srli_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm512_srli_epi64, m512is64, __m512i, m512is64, __m512i, uint32_t);
}

TEST(_mm512_srlv_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_srlv_epi16, m512is16, __m512i, m512is16, __m512i, m512is16,
        __m512i);
}

TEST(_mm512_srlv_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_srlv_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i);
}

TEST(_mm512_srlv_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_srlv_epi64, m512is64, __m512i, m512is64, __m512i, m512is64,
        __m512i);
}

TEST(_mm512_mask_srlv_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_srlv_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_mask_srlv_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_srlv_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_srlv_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_srlv_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_srlv_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_srlv_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_srlv_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_srlv_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_srlv_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_srlv_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm512_store_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm512_store_epi32, m512is32, void, m512is32, __m512i);
}

TEST(_mm512_store_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm512_store_epi64, m512is64, void, m512is64, __m512i);
}

TEST(_mm512_store_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm512_store_pd, m512df64, void, m512df64, __m512d);
}

TEST(_mm512_store_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm512_store_ps, m512f32, void, m512f32, __m512);
}

#ifdef __aarch64__
TEST(_mm512_store_si512, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm512_store_si512, m512is8, void, m512is8, __m512i);
}

#else /* __aarch64 */
void _mm512_store_si512_function(void *mem_addr, __m512i a)
{
    return _mm512_store_si512(mem_addr, a);
}

TEST(_mm512_store_si512, BASIC_2024RR2_PERF_R001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InPvVOutVoid, _mm512_store_si512, _mm512_store_si512_function,
        m512is8, void, m512is8, __m512i);
}
#endif /* __aarch64 */

TEST(_mm512_storeu_si512, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm512_storeu_si512, m512iu8, void, m512iu8, __m512i);
}

TEST(_mm512_stream_si512, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm512_stream_si512, m512is64, void, m512is64, __m512i);
}

TEST(_mm512_sub_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_sub_epi16, m512is16, __m512i, m512is16, __m512i, m512is16,
        __m512i);
}

TEST(_mm512_sub_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_sub_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i);
}

TEST(_mm512_sub_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_sub_epi64, m512is64, __m512i, m512is64, __m512i, m512is64,
        __m512i);
}

TEST(_mm512_sub_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_sub_epi8, m512is8, __m512i, m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm512_sub_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_sub_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_sub_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_sub_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_sub_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_sub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d);
}

TEST(_mm512_sub_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_sub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512);
}

TEST(_mm512_mask_sub_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_sub_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_mask_sub_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_sub_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_mask_sub_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_sub_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_sub_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_sub_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_mask_sub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_sub_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_sub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_sub_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask_sub_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_sub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_sub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_sub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_sub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_sub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_sub_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_sub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_sub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_sub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_sub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_sub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_sub_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_sub_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i, __mmask64);
}

TEST(_mm512_maskz_sub_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_sub_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_sub_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_sub_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_sub_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_sub_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_maskz_sub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_sub_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_maskz_sub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_sub_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}
#else
__m512d _mm512_maskz_sub_pd_function(__mmask8 k, __m512d a, __m512d b)
{
    return _mm512_maskz_sub_pd(k, a, b);
}

TEST(_mm512_maskz_sub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVOutV, _mm512_maskz_sub_pd, _mm512_maskz_sub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_maskz_sub_ps_function(__mmask16 k, __m512 a, __m512 b)
{
    return _mm512_maskz_sub_ps(k, a, b);
}

TEST(_mm512_maskz_sub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVOutV, _mm512_maskz_sub_ps, _mm512_maskz_sub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

TEST(_mm512_maskz_sub_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_sub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_sub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_sub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_sub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_sub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_sub_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_sub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_sub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_sub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_sub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_sub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

/*
TEST(_mm512_subr_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_subr_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_subr_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_subr_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_subr_round_pd, GENDATA_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_subr_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d);
}

TEST(_mm512_subr_round_ps, GENDATA_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_subr_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512);
}

TEST(_mm512_subrsetb_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVPsOutV, _mm512_subrsetb_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, uint16_t);
}
*/

TEST(_mm512_subs_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_subs_epi16, m512is16, __m512i, m512is16, __m512i, m512is16,
        __m512i);
}

TEST(_mm512_subs_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_subs_epi8, m512is8, __m512i, m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm512_subs_epu16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_subs_epu16, m512iu16, __m512i, m512iu16, __m512i, m512iu16,
        __m512i);
}

TEST(_mm512_subs_epu8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_subs_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i);
}

TEST(_mm512_mask_subs_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_subs_epi16, m512is16, __m512i, m512is16, __m512i, m512is16,
        __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_subs_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_subs_epi16, m512is16, __m512i, m512is16, __m512i, m512is16,
        __m512i, __mmask32);
}

TEST(_mm512_mask_subs_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_subs_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_maskz_subs_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_subs_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i, __mmask64);
}

TEST(_mm512_mask_subs_epu16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_subs_epu16, m512iu16, __m512i, m512iu16, __m512i, m512iu16,
        __m512i, m512iu16, __m512i, __mmask32);
}

TEST(_mm512_maskz_subs_epu16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_subs_epu16, m512iu16, __m512i, m512iu16, __m512i, m512iu16,
        __m512i, __mmask32);
}

TEST(_mm512_mask_subs_epu8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_subs_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8,
        __m512i, m512iu8, __m512i, __mmask64);
}

TEST(_mm512_maskz_subs_epu8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_subs_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8,
        __m512i, __mmask64);
}

// TEST(_mm512_subsetb_epi32, BASIC_PERF_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InVVPsOutV, _mm512_subsetb_epi32, m512is32, __m512i, m512is32,
//         __m512i, m512is32, __m512i, uint16_t);
// }

TEST(_mm512_test_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_test_epi8_mask, __mmask64, m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm512_test_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_test_epi16_mask, __mmask32, m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm512_test_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_test_epi32_mask, __mmask16, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_test_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_test_epi64_mask, __mmask8, m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_mask_test_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_test_epi8_mask, __mmask64, m512is8, __m512i, m512is8,
        __m512i, __mmask64);
}

TEST(_mm512_mask_test_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_test_epi16_mask, __mmask32, m512is16, __m512i, m512is16,
        __m512i, __mmask32);
}

TEST(_mm512_mask_test_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_test_epi32_mask, __mmask16, m512is32, __m512i, m512is32,
        __m512i, __mmask16);
}

TEST(_mm512_mask_test_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_test_epi64_mask, __mmask8, m512is64, __m512i, m512is64,
        __m512i, __mmask8);
}

TEST(_mm512_testn_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_testn_epi8_mask, __mmask64, m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm512_testn_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_testn_epi16_mask, __mmask32, m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm512_testn_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_testn_epi32_mask, __mmask16, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_testn_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_testn_epi64_mask, __mmask8, m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_mask_testn_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_testn_epi8_mask, __mmask64, m512is8, __m512i, m512is8,
        __m512i, __mmask64);
}

TEST(_mm512_mask_testn_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_testn_epi16_mask, __mmask32, m512is16, __m512i, m512is16,
        __m512i, __mmask32);
}

TEST(_mm512_mask_testn_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_testn_epi32_mask, __mmask16, m512is32, __m512i, m512is32,
        __m512i, __mmask16);
}

TEST(_mm512_mask_testn_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_testn_epi64_mask, __mmask8, m512is64, __m512i, m512is64,
        __m512i, __mmask8);
}

TEST(_mm512_unpackhi_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_unpackhi_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i);
}

TEST(_mm512_unpacklo_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_unpacklo_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i);
}

TEST(_mm512_xor_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_xor_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i);
}

TEST(_mm512_xor_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_xor_epi64, m512is64, __m512i, m512is64, __m512i, m512is64,
        __m512i);
}

TEST(_mm512_xor_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_xor_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_xor_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_xor_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_xor_si512, BASIC_PERF_001R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_xor_si512, m512is8, __m512i, m512is8, __m512i, m512is8, __m512i);
}

/*
TEST(_mm512_cmp_ps, GENDATA_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_cmp_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512);
}

TEST(_mm512_cmp_pd, GENDATA_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_cmp_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_cmpnlt_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpnlt_epi32_mask, __mmask16, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm512_cmpnle_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpnle_epi32_mask, __mmask16, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm512_cmpnlt_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpnlt_epi8_mask, __mmask64, m512is8, __m512i,
        m512is8, __m512i);
}

TEST(_mm512_cmpnle_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpnle_epi8_mask, __mmask64, m512is8, __m512i,
        m512is8, __m512i);
}
*/
/* BJTU-AVX2SVE-I */

/* HEU-AVX2SVE-II START */

TEST(_mm512_mask_and_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_and_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_and_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_and_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_and_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_and_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_and_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_and_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm512_mask_abs_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_abs_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_abs_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_abs_epi16, m512is16, __m512i, m512is16, __m512i,
        __mmask32);
}

TEST(_mm512_mask_abs_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_abs_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_abs_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_abs_epi32, m512is32, __m512i, m512is32, __m512i,
        __mmask16);
}

TEST(_mm512_mask_abs_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_abs_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_abs_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_abs_epi64, m512is64, __m512i, m512is64, __m512i,
        __mmask8);
}

TEST(_mm512_mask_abs_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_abs_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i, __mmask64);
}

TEST(_mm512_maskz_abs_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_abs_epi8, m512is8, __m512i, m512is8, __m512i,
        __mmask64);
}

TEST(_mm512_mask_add_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_add_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_add_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_add_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, __mmask32);
}

TEST(_mm512_mask_add_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_add_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_add_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_add_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_add_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_add_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_add_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_add_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm512_mask_add_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_add_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_maskz_add_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_add_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i, __mmask64);
}

TEST(_mm512_mask_abs_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_abs_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_mask_abs_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_abs_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_mask_add_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_add_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_maskz_add_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_add_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}
#else
TEST(_mm512_maskz_add_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_add_pd, _mm512_maskz_add_round_pd, m512df64,
        __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}
#endif

TEST(_mm512_mask_add_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_add_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

#ifdef __aarch64__
TEST(_mm512_maskz_add_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_add_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}
#else
TEST(_mm512_maskz_add_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_add_ps, _mm512_maskz_add_round_ps, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, __mmask16, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}
#endif

TEST(_mm512_mask_and_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_and_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_and_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_and_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_mask_and_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_and_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_and_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_and_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_mask_andnot_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_andnot_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_andnot_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_andnot_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_andnot_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_andnot_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_andnot_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_andnot_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm512_mask_andnot_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_andnot_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_andnot_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_andnot_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_andnot_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_andnot_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_andnot_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_andnot_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_mask_blend_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_mask_blend_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, __mmask32);
}

TEST(_mm512_mask_blend_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_mask_blend_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm512_mask_blend_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_mask_blend_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i, __mmask64);
}

TEST(_mm512_mask_adds_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_adds_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_adds_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_adds_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, __mmask32);
}

TEST(_mm512_mask_adds_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_adds_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_maskz_adds_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_adds_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i, __mmask64);
}

TEST(_mm512_mask_adds_epu16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_adds_epu16, m512iu16, __m512i, m512iu16, __m512i,
        m512iu16, __m512i, m512iu16, __m512i, __mmask32);
}

TEST(_mm512_maskz_adds_epu16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_adds_epu16, m512iu16, __m512i, m512iu16, __m512i,
        m512iu16, __m512i, __mmask32);
}

TEST(_mm512_mask_adds_epu8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_adds_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8,
        __m512i, m512iu8, __m512i, __mmask64);
}

TEST(_mm512_maskz_adds_epu8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_adds_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8,
        __m512i, __mmask64);
}

TEST(_mm512_alignr_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_alignr_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm512_mask_alignr_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm512_mask_alignr_epi32, m512is32, __m512i, m512is32,
        __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_alignr_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm512_maskz_alignr_epi32, m512is32, __m512i, m512is32,
        __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_alignr_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_alignr_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i);
}

TEST(_mm512_mask_alignr_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm512_mask_alignr_epi64, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_alignr_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm512_maskz_alignr_epi64, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_alignr_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_alignr_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i);
}

TEST(_mm512_mask_alignr_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_ImmPositive, _mm512_mask_alignr_epi8, m512is8, __m512i, m512is8,
        __m512i, m512is8, __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_maskz_alignr_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_ImmPositive, _mm512_maskz_alignr_epi8, m512is8, __m512i, m512is8,
        __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_mask_avg_epu16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_avg_epu16, m512iu16, __m512i, m512iu16, __m512i,
        m512iu16, __m512i, m512iu16, __m512i, __mmask32);
}

TEST(_mm512_maskz_avg_epu16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_avg_epu16, m512iu16, __m512i, m512iu16, __m512i,
        m512iu16, __m512i, __mmask32);
}

TEST(_mm512_mask_avg_epu8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_avg_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8,
        __m512i, m512iu8, __m512i, __mmask64);
}

TEST(_mm512_maskz_avg_epu8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_avg_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8,
        __m512i, __mmask64);
}

TEST(_mm512_castpd_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castpd_ps, m512f32, __m512, m512df64, __m512d);
}

TEST(_mm512_castpd_si512, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castpd_si512, m512is8, __m512i, m512df64, __m512d);
}

TEST(_mm512_castpd256_pd512, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castpd256_pd512, m512df64, __m512d, m256df64, __m256d);
}

TEST(_mm512_castps_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castps_pd, m512df64, __m512d, m512f32, __m512);
}

TEST(_mm512_castps_si512, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castps_si512, m512is8, __m512i, m512f32, __m512);
}

TEST(_mm512_castps256_ps512, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castps256_ps512, m512f32, __m512, m256f32, __m256);
}

TEST(_mm512_castsi128_si512, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castsi128_si512, m512is8, __m512i, m128is8, __m128i);
}

TEST(_mm512_castsi512_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castsi512_pd, m512df64, __m512d, m512is8, __m512i);
}

TEST(_mm512_castsi512_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castsi512_ps, m512f32, __m512, m512is8, __m512i);
}

TEST(_mm512_castsi256_si512, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castsi256_si512, m512is8, __m512i, m256is8, __m256i);
}

TEST(_mm512_mask_add_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_add_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_add_round_pd, BASIC_2024RR2_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_add_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_add_round_pd, BASIC_2024RR2_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_add_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_add_round_pd, BASIC_2024RR2_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_add_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_add_round_pd, BASIC_2024RR2_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_add_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_add_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_add_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_add_round_pd, BASIC_2024RR2_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_add_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_add_round_pd, BASIC_2024RR2_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_add_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_add_round_pd, BASIC_2024RR2_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_add_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_add_round_pd, BASIC_2024RR2_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_add_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_add_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_add_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_add_round_ps, BASIC_2024RR2_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_add_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_add_round_ps, BASIC_2024RR2_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_add_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_add_round_ps, BASIC_2024RR2_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_add_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_add_round_ps, BASIC_2024RR2_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_add_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_add_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_add_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_add_round_ps, BASIC_2024RR2_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_add_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_add_round_ps, BASIC_2024RR2_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_add_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_add_round_ps, BASIC_2024RR2_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_add_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_add_round_ps, BASIC_2024RR2_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_add_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_asin_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_asin_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_mask_asin_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_asin_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_mask_asinh_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_asinh_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_asinh_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_asinh_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_mask_atan_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_atan_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_mask_atan_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_atan_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_mask_atan2_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_atan2_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_atan2_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_atan2_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask_atanh_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_atanh_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_atanh_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_atanh_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_mask_acos_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_acos_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_mask_acosh_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_acosh_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_acosh_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_acosh_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_cbrt_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cbrt_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_cbrt_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cbrt_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_cbrt_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cbrt_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_cbrt_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cbrt_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_ceil_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_ceil_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_ceil_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_ceil_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_ceil_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_ceil_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_ceil_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_ceil_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_broadcast_f32x2, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_broadcast_f32x2, m512f32, __m512, m128f32, __m128);
}

TEST(_mm512_mask_broadcast_f32x2, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_broadcast_f32x2, m512f32, __m512, m512f32, __m512,
        m128f32, __m128, uint16_t);
}

TEST(_mm512_maskz_broadcast_f32x2, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_broadcast_f32x2, m512f32, __m512, m128f32, __m128,
        uint16_t);
}

TEST(_mm512_broadcast_f32x4, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_broadcast_f32x4, m512f32, __m512, m128f32, __m128);
}

TEST(_mm512_mask_broadcast_f32x4, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_broadcast_f32x4, m512f32, __m512, m512f32, __m512,
        m128f32, __m128, uint16_t);
}

TEST(_mm512_maskz_broadcast_f32x4, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_broadcast_f32x4, m512f32, __m512, m128f32, __m128,
        uint16_t);
}

TEST(_mm512_broadcast_f32x8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_broadcast_f32x8, m512f32, __m512, m256f32, __m256);
}

TEST(_mm512_mask_broadcast_f32x8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_broadcast_f32x8, m512f32, __m512, m512f32, __m512,
        m256f32, __m256, uint16_t);
}

TEST(_mm512_maskz_broadcast_f32x8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_broadcast_f32x8, m512f32, __m512, m256f32, __m256,
        uint16_t);
}

TEST(_mm512_broadcast_f64x2, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_broadcast_f64x2, m512df64, __m512d, m128df64, __m128d);
}

TEST(_mm512_mask_broadcast_f64x2, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_broadcast_f64x2, m512df64, __m512d, m512df64, __m512d,
        m128df64, __m128d, uint8_t);
}

TEST(_mm512_maskz_broadcast_f64x2, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_broadcast_f64x2, m512df64, __m512d, m128df64, __m128d,
        uint8_t);
}

TEST(_mm512_broadcast_f64x4, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_broadcast_f64x4, m512df64, __m512d, m256df64, __m256d);
}

TEST(_mm512_mask_broadcast_f64x4, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_broadcast_f64x4, m512df64, __m512d, m512df64, __m512d,
        m256df64, __m256d, uint8_t);
}

TEST(_mm512_maskz_broadcast_f64x4, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_broadcast_f64x4, m512df64, __m512d, m256df64, __m256d,
        uint8_t);
}

TEST(_mm512_broadcast_i32x2, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_broadcast_i32x2, m512is32, __m512i, m128is32, __m128i);
}

TEST(_mm512_mask_broadcast_i32x2, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_broadcast_i32x2, m512is32, __m512i, m512is32, __m512i,
        m128is32, __m128i, uint16_t);
}

TEST(_mm512_maskz_broadcast_i32x2, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_broadcast_i32x2, m512is32, __m512i, m128is32, __m128i,
        uint16_t);
}

TEST(_mm512_mask_broadcast_i32x4, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_broadcast_i32x4, m512is32, __m512i, m512is32, __m512i,
        m128is32, __m128i, uint16_t);
}

TEST(_mm512_maskz_broadcast_i32x4, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_broadcast_i32x4, m512is32, __m512i, m128is32, __m128i,
        uint16_t);
}

TEST(_mm512_broadcast_i32x8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_broadcast_i32x8, m512is32, __m512i, m256is32, __m256i);
}

TEST(_mm512_mask_broadcast_i32x8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_broadcast_i32x8, m512is32, __m512i, m512is32, __m512i,
        m256is32, __m256i, uint16_t);
}

TEST(_mm512_maskz_broadcast_i32x8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_broadcast_i32x8, m512is32, __m512i, m256is32, __m256i,
        uint16_t);
}

TEST(_mm512_broadcast_i64x2, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_broadcast_i64x2, m512is64, __m512i, m128is64, __m128i);
}

TEST(_mm512_mask_broadcast_i64x2, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_broadcast_i64x2, m512is64, __m512i, m512is64, __m512i,
        m128is64, __m128i, uint8_t);
}

TEST(_mm512_maskz_broadcast_i64x2, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_broadcast_i64x2, m512is64, __m512i, m128is64, __m128i,
        uint8_t);
}

TEST(_mm512_mask_broadcast_i64x4, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_broadcast_i64x4, m512is64, __m512i, m512is64, __m512i,
        m256is64, __m256i, uint8_t);
}

TEST(_mm512_maskz_broadcast_i64x4, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_broadcast_i64x4, m512is64, __m512i, m256is64, __m256i,
        uint8_t);
}

TEST(_mm512_broadcastb_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_broadcastb_epi8, m512is8, __m512i, m128is8, __m128i);
}

TEST(_mm512_mask_broadcastb_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_broadcastb_epi8, m512is8, __m512i, m512is8, __m512i,
        m128is8, __m128i, __mmask64);
}

TEST(_mm512_maskz_broadcastb_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_broadcastb_epi8, m512is8, __m512i, m128is8, __m128i,
        __mmask64);
}

TEST(_mm512_broadcastd_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_broadcastd_epi32, m512is32, __m512i, m128is32, __m128i);
}

TEST(_mm512_mask_broadcastd_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_broadcastd_epi32, m512is32, __m512i, m512is32, __m512i,
        m128is32, __m128i, uint16_t);
}

TEST(_mm512_maskz_broadcastd_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_broadcastd_epi32, m512is32, __m512i, m128is32, __m128i,
        uint16_t);
}

TEST(_mm512_broadcastmb_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm512_broadcastmb_epi64, m512is64, __m512i, uint8_t);
}

TEST(_mm512_broadcastmw_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm512_broadcastmw_epi32, m512is32, __m512i, uint16_t);
}

TEST(_mm512_mask_broadcastq_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_broadcastq_epi64, m512is64, __m512i, m512is64, __m512i,
        m128is64, __m128i, uint8_t);
}

TEST(_mm512_maskz_broadcastq_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_broadcastq_epi64, m512is64, __m512i, m128is64, __m128i,
        uint8_t);
}

TEST(_mm512_mask_broadcastsd_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_broadcastsd_pd, m512df64, __m512d, m512df64, __m512d,
        m128df64, __m128d, uint8_t);
}

TEST(_mm512_maskz_broadcastsd_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_broadcastsd_pd, m512df64, __m512d, m128df64, __m128d,
        uint8_t);
}

TEST(_mm512_mask_broadcastss_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_broadcastss_ps, m512f32, __m512, m512f32, __m512,
        m128f32, __m128, uint16_t);
}

TEST(_mm512_maskz_broadcastss_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_broadcastss_ps, m512f32, __m512, m128f32, __m128,
        uint16_t);
}

TEST(_mm512_mask_broadcastw_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_broadcastw_epi16, m512is16, __m512i, m512is16, __m512i,
        m128is16, __m128i, uint32_t);
}

TEST(_mm512_maskz_broadcastw_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_broadcastw_epi16, m512is16, __m512i, m128is16, __m128i,
        uint32_t);
}

#ifdef __aarch64__
TEST(_mm512_cmpeq_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpeq_epi16_mask, uint32_t, m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm512_mask_cmpeq_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpeq_epi16_mask, uint32_t, m512is16, __m512i,
        m512is16, __m512i, uint32_t);
}

TEST(_mm512_mask_cmpeq_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpeq_epi32_mask, uint16_t, m512is32, __m512i,
        m512is32, __m512i, uint16_t);
}

TEST(_mm512_cmpeq_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpeq_epi64_mask, uint8_t, m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_mask_cmpeq_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpeq_epi64_mask, uint8_t, m512is64, __m512i, m512is64,
        __m512i, uint8_t);
}

TEST(_mm512_cmpeq_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpeq_epu16_mask, uint32_t, m512iu16, __m512i, m512iu16, __m512i);
}

TEST(_mm512_mask_cmpeq_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpeq_epu16_mask, uint32_t, m512iu16, __m512i,
        m512iu16, __m512i, uint32_t);
}

TEST(_mm512_cmpeq_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpeq_epu32_mask, uint16_t, m512iu32, __m512i, m512iu32, __m512i);
}

TEST(_mm512_mask_cmpeq_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpeq_epu32_mask, uint16_t, m512iu32, __m512i,
        m512iu32, __m512i, uint16_t);
}

TEST(_mm512_cmpeq_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpeq_epu64_mask, uint8_t, m512iu64, __m512i, m512iu64, __m512i);
}

TEST(_mm512_mask_cmpeq_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpeq_epu64_mask, uint8_t, m512iu64, __m512i, m512iu64,
        __m512i, uint8_t);
}

TEST(_mm512_cmpeq_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpeq_epu8_mask, __mmask64, m512iu8, __m512i, m512iu8, __m512i);
}

TEST(_mm512_mask_cmpeq_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpeq_epu8_mask, __mmask64, m512iu8, __m512i, m512iu8,
        __m512i, __mmask64);
}

TEST(_mm512_cmpeq_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpeq_pd_mask, uint8_t, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_cmpeq_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpeq_pd_mask, uint8_t, m512df64, __m512d, m512df64,
        __m512d, uint8_t);
}

TEST(_mm512_cmpeq_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpeq_ps_mask, uint16_t, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_cmpeq_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpeq_ps_mask, uint16_t, m512f32, __m512, m512f32,
        __m512, uint16_t);
}

TEST(_mm512_cmpge_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpge_epi16_mask, uint32_t, m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm512_mask_cmpge_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpge_epi16_mask, uint32_t, m512is16, __m512i,
        m512is16, __m512i, uint32_t);
}

TEST(_mm512_cmpge_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpge_epi32_mask, uint16_t, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_mask_cmpge_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpge_epi32_mask, uint16_t, m512is32, __m512i,
        m512is32, __m512i, uint16_t);
}

TEST(_mm512_cmpge_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpge_epi64_mask, uint8_t, m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_mask_cmpge_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpge_epi64_mask, uint8_t, m512is64, __m512i, m512is64,
        __m512i, uint8_t);
}

TEST(_mm512_cmpge_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpge_epi8_mask, __mmask64, m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm512_mask_cmpge_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpge_epi8_mask, __mmask64, m512is8, __m512i, m512is8,
        __m512i, __mmask64);
}

TEST(_mm512_cmpge_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpge_epu16_mask, uint32_t, m512iu16, __m512i, m512iu16, __m512i);
}

TEST(_mm512_mask_cmpge_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpge_epu16_mask, uint32_t, m512iu16, __m512i,
        m512iu16, __m512i, uint32_t);
}

TEST(_mm512_cmpge_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpge_epu32_mask, uint16_t, m512iu32, __m512i, m512iu32, __m512i);
}

TEST(_mm512_mask_cmpge_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpge_epu32_mask, uint16_t, m512iu32, __m512i,
        m512iu32, __m512i, uint16_t);
}

TEST(_mm512_cmpge_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpge_epu64_mask, uint8_t, m512iu64, __m512i, m512iu64, __m512i);
}

TEST(_mm512_mask_cmpge_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpge_epu64_mask, uint8_t, m512iu64, __m512i, m512iu64,
        __m512i, uint8_t);
}

TEST(_mm512_cmpge_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpge_epu8_mask, __mmask64, m512iu8, __m512i, m512iu8, __m512i);
}

TEST(_mm512_mask_cmpge_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpge_epu8_mask, __mmask64, m512iu8, __m512i, m512iu8,
        __m512i, __mmask64);
}

TEST(_mm512_cmpgt_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpgt_epi16_mask, uint32_t, m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm512_mask_cmpgt_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpgt_epi16_mask, uint32_t, m512is16, __m512i,
        m512is16, __m512i, uint32_t);
}

TEST(_mm512_mask_cmpgt_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpgt_epi32_mask, uint16_t, m512is32, __m512i,
        m512is32, __m512i, uint16_t);
}

#else
TEST(_mm512_cmpeq_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpeq_epi16_mask, _mm512_cmp_epi16_mask, uint32_t,
        m512is16, __m512i, m512is16, __m512i, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm512_mask_cmpeq_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpeq_epi16_mask, _mm512_mask_cmp_epi16_mask,
        uint32_t, m512is16, __m512i, m512is16, __m512i, uint32_t, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm512_mask_cmpeq_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpeq_epi32_mask, _mm512_mask_cmp_epi32_mask,
        uint16_t, m512is32, __m512i, m512is32, __m512i, uint16_t, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm512_cmpeq_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpeq_epi64_mask, _mm512_cmp_epi64_mask, uint8_t,
        m512is64, __m512i, m512is64, __m512i, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm512_mask_cmpeq_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpeq_epi64_mask, _mm512_mask_cmp_epi64_mask,
        uint8_t, m512is64, __m512i, m512is64, __m512i, uint8_t, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm512_cmpeq_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpeq_epu16_mask, _mm512_cmp_epu16_mask, uint32_t,
        m512iu16, __m512i, m512iu16, __m512i, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm512_mask_cmpeq_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpeq_epu16_mask, _mm512_mask_cmp_epu16_mask,
        uint32_t, m512iu16, __m512i, m512iu16, __m512i, uint32_t, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm512_cmpeq_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpeq_epu32_mask, _mm512_cmp_epu32_mask, uint16_t,
        m512iu32, __m512i, m512iu32, __m512i, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm512_mask_cmpeq_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpeq_epu32_mask, _mm512_mask_cmp_epu32_mask,
        uint16_t, m512iu32, __m512i, m512iu32, __m512i, uint16_t, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm512_cmpeq_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpeq_epu64_mask, _mm512_cmp_epu64_mask, uint8_t,
        m512iu64, __m512i, m512iu64, __m512i, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm512_mask_cmpeq_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpeq_epu64_mask, _mm512_mask_cmp_epu64_mask,
        uint8_t, m512iu64, __m512i, m512iu64, __m512i, uint8_t, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm512_cmpeq_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpeq_epu8_mask, _mm512_cmp_epu8_mask, __mmask64,
        m512iu8, __m512i, m512iu8, __m512i, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm512_mask_cmpeq_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpeq_epu8_mask, _mm512_mask_cmp_epu8_mask,
        __mmask64, m512iu8, __m512i, m512iu8, __m512i, __mmask64, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm512_cmpeq_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpeq_pd_mask, _mm512_cmp_pd_mask, uint8_t, m512df64,
        __m512d, m512df64, __m512d, int32_t, _CMP_EQ_OQ, 0);
}

TEST(_mm512_mask_cmpeq_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpeq_pd_mask, _mm512_mask_cmp_pd_mask, uint8_t,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _CMP_EQ_OQ, 0);
}

TEST(_mm512_cmpeq_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpeq_ps_mask, _mm512_cmp_ps_mask, uint16_t, m512f32,
        __m512, m512f32, __m512, int32_t, _CMP_EQ_OQ, 0);
}

TEST(_mm512_mask_cmpeq_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpeq_ps_mask, _mm512_mask_cmp_ps_mask, uint16_t,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _CMP_EQ_OQ, 0);
}

TEST(_mm512_cmpge_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpge_epi16_mask, _mm512_cmp_epi16_mask, uint32_t,
        m512is16, __m512i, m512is16, __m512i, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm512_mask_cmpge_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpge_epi16_mask, _mm512_mask_cmp_epi16_mask,
        uint32_t, m512is16, __m512i, m512is16, __m512i, uint32_t, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm512_cmpge_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpge_epi32_mask, _mm512_cmp_epi32_mask, uint16_t,
        m512is32, __m512i, m512is32, __m512i, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm512_mask_cmpge_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpge_epi32_mask, _mm512_mask_cmp_epi32_mask,
        uint16_t, m512is32, __m512i, m512is32, __m512i, uint16_t, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm512_cmpge_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpge_epi64_mask, _mm512_cmp_epi64_mask, uint8_t,
        m512is64, __m512i, m512is64, __m512i, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm512_mask_cmpge_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpge_epi64_mask, _mm512_mask_cmp_epi64_mask,
        uint8_t, m512is64, __m512i, m512is64, __m512i, uint8_t, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm512_cmpge_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpge_epi8_mask, _mm512_cmp_epi8_mask, __mmask64,
        m512is8, __m512i, m512is8, __m512i, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm512_mask_cmpge_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpge_epi8_mask, _mm512_mask_cmp_epi8_mask,
        __mmask64, m512is8, __m512i, m512is8, __m512i, __mmask64, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm512_cmpge_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpge_epu16_mask, _mm512_cmp_epu16_mask, uint32_t,
        m512iu16, __m512i, m512iu16, __m512i, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm512_mask_cmpge_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpge_epu16_mask, _mm512_mask_cmp_epu16_mask,
        uint32_t, m512iu16, __m512i, m512iu16, __m512i, uint32_t, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm512_cmpge_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpge_epu32_mask, _mm512_cmp_epu32_mask, uint16_t,
        m512iu32, __m512i, m512iu32, __m512i, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm512_mask_cmpge_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpge_epu32_mask, _mm512_mask_cmp_epu32_mask,
        uint16_t, m512iu32, __m512i, m512iu32, __m512i, uint16_t, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm512_cmpge_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpge_epu64_mask, _mm512_cmp_epu64_mask, uint8_t,
        m512iu64, __m512i, m512iu64, __m512i, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm512_mask_cmpge_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpge_epu64_mask, _mm512_mask_cmp_epu64_mask,
        uint8_t, m512iu64, __m512i, m512iu64, __m512i, uint8_t, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm512_cmpge_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpge_epu8_mask, _mm512_cmp_epu8_mask, __mmask64,
        m512iu8, __m512i, m512iu8, __m512i, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm512_mask_cmpge_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpge_epu8_mask, _mm512_mask_cmp_epu8_mask,
        __mmask64, m512iu8, __m512i, m512iu8, __m512i, __mmask64, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm512_cmpgt_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpgt_epi16_mask, _mm512_cmp_epi16_mask, uint32_t,
        m512is16, __m512i, m512is16, __m512i, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm512_mask_cmpgt_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpgt_epi16_mask, _mm512_mask_cmp_epi16_mask,
        uint32_t, m512is16, __m512i, m512is16, __m512i, uint32_t, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm512_mask_cmpgt_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpgt_epi32_mask, _mm512_mask_cmp_epi32_mask,
        uint16_t, m512is32, __m512i, m512is32, __m512i, uint16_t, uint32_t, _MM_CMPINT_GT, 0);
}

#endif

TEST(_mm512_mask_cmp_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_EQ_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_LT_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_LE_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_UNORD_Q, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_NEQ_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_NLT_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_NLE_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_ORD_Q, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_EQ_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_NGE_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_NGT_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_FALSE_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_NEQ_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_GE_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_GT_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_TRUE_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_EQ_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_LT_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_LE_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_UNORD_S, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_NEQ_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_NLT_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_NLE_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_ORD_S, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_EQ_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_NGE_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_NGT_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_FALSE_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_NEQ_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_GE_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_GT_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8, int32_t, _CMP_TRUE_US, 1);
}

TEST(_mm512_mask_cmp_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_EQ_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_LT_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_LE_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_UNORD_Q, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_NEQ_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_NLT_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_NLE_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_ORD_Q, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_EQ_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_NGE_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_NGT_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_FALSE_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_NEQ_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_GE_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_GT_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_TRUE_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_EQ_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_LT_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_LE_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_UNORD_S, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_NEQ_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_NLT_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_NLE_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_ORD_S, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_EQ_US, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_NGE_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_NGT_UQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_FALSE_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_NEQ_OS, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_GE_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_GT_OQ, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmp_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16, int32_t, _CMP_TRUE_US, 1);
}

TEST(_mm512_cmp_round_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS_Sae, _mm512_cmp_round_pd_mask, __mmask8, m512df64, __m512d,
        m512df64, __m512d);
}

TEST(_mm512_cmp_round_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS_Sae, _mm512_cmp_round_ps_mask, __mmask16, m512f32, __m512,
        m512f32, __m512);
}

TEST(_mm512_mask_cmp_round_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIIOutS_Sae, _mm512_mask_cmp_round_ps_mask, __mmask16, m512f32, __m512,
        m512f32, __m512, __mmask16);
}

TEST(_mm512_cmp_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm512_cmp_epi16_mask, __mmask32, m512is16, __m512i, m512is16,
        __m512i, int32_t);
}

TEST(_mm512_mask_cmp_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm512_mask_cmp_epi16_mask, __mmask32, m512is16, __m512i,
        m512is16, __m512i, __mmask32, int32_t);
}

#ifdef __aarch64__
TEST(_mm512_cmp_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm512_cmp_epi32_mask, __mmask16, m512is32, __m512i, m512is32,
        __m512i, _MM_CMPINT_ENUM);
}

TEST(_mm512_mask_cmp_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm512_mask_cmp_epi32_mask, __mmask16, m512is32, __m512i,
        m512is32, __m512i, __mmask16, _MM_CMPINT_ENUM);
}

TEST(_mm512_cmp_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm512_cmp_epi64_mask, __mmask8, m512is64, __m512i, m512is64,
        __m512i, _MM_CMPINT_ENUM);
}

TEST(_mm512_mask_cmp_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm512_mask_cmp_epi64_mask, __mmask8, m512is64, __m512i,
        m512is64, __m512i, __mmask8, _MM_CMPINT_ENUM);
}
#else
TEST(_mm512_cmp_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm512_cmp_epi32_mask, __mmask16, m512is32, __m512i, m512is32,
        __m512i, uint32_t);
}

TEST(_mm512_mask_cmp_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm512_mask_cmp_epi32_mask, __mmask16, m512is32, __m512i,
        m512is32, __m512i, __mmask16, uint32_t);
}

TEST(_mm512_cmp_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm512_cmp_epi64_mask, __mmask8, m512is64, __m512i, m512is64,
        __m512i, uint32_t);
}

TEST(_mm512_mask_cmp_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm512_mask_cmp_epi64_mask, __mmask8, m512is64, __m512i,
        m512is64, __m512i, __mmask8, uint32_t);
}
#endif

TEST(_mm512_mask_cmp_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm512_mask_cmp_epi8_mask, __mmask64, m512is8, __m512i,
        m512is8, __m512i, __mmask64, int32_t);
}

TEST(_mm512_cmp_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm512_cmp_epu16_mask, __mmask32, m512iu16, __m512i, m512iu16,
        __m512i, int32_t);
}

TEST(_mm512_mask_cmp_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm512_mask_cmp_epu16_mask, __mmask32, m512iu16, __m512i,
        m512iu16, __m512i, __mmask32, int32_t);
}

#ifdef __aarch64__
TEST(_mm512_cmp_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm512_cmp_epu32_mask, __mmask16, m512iu32, __m512i, m512iu32,
        __m512i, _MM_CMPINT_ENUM);
}

TEST(_mm512_mask_cmp_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm512_mask_cmp_epu32_mask, __mmask16, m512iu32, __m512i,
        m512iu32, __m512i, __mmask16, _MM_CMPINT_ENUM);
}

TEST(_mm512_cmp_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm512_cmp_epu64_mask, __mmask8, m512iu64, __m512i, m512iu64,
        __m512i, _MM_CMPINT_ENUM);
}

TEST(_mm512_mask_cmp_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm512_mask_cmp_epu64_mask, __mmask8, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, _MM_CMPINT_ENUM);
}
#else
TEST(_mm512_cmp_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm512_cmp_epu32_mask, __mmask16, m512iu32, __m512i, m512iu32,
        __m512i, uint32_t);
}

TEST(_mm512_mask_cmp_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm512_mask_cmp_epu32_mask, __mmask16, m512iu32, __m512i,
        m512iu32, __m512i, __mmask16, uint32_t);
}

TEST(_mm512_cmp_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm512_cmp_epu64_mask, __mmask8, m512iu64, __m512i, m512iu64,
        __m512i, uint32_t);
}

TEST(_mm512_mask_cmp_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm512_mask_cmp_epu64_mask, __mmask8, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8, uint32_t);
}
#endif

TEST(_mm512_cmp_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm512_cmp_epu8_mask, __mmask64, m512iu8, __m512i, m512iu8,
        __m512i, int32_t);
}

TEST(_mm512_mask_cmp_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm512_mask_cmp_epu8_mask, __mmask64, m512iu8, __m512i,
        m512iu8, __m512i, __mmask64, int32_t);
}

/*
TEST(_mm512_mask_addn_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_addn_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_addn_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_addn_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask_addsetc_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSSVPsOutV, _mm512_mask_addsetc_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, uint16_t, uint16_t, uint16_t);
}

TEST(_mm512_mask_addsets_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVPsOutV, _mm512_mask_addsets_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, uint16_t, uint16_t);
}
*/
/* HEU-AVX2SVE-II END */
#ifdef __aarch64__
TEST(_mm512_cmple_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmple_epi16_mask, __mmask32, m512is16, __m512i, m512is16,
        __m512i);
}

TEST(_mm512_mask_cmple_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmple_epi16_mask, __mmask32, m512is16, __m512i,
        m512is16, __m512i, __mmask32);
}

TEST(_mm512_cmplt_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmplt_epi16_mask, __mmask32, m512is16, __m512i, m512is16,
        __m512i);
}

TEST(_mm512_mask_cmplt_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmplt_epi16_mask, __mmask32, m512is16, __m512i,
        m512is16, __m512i, __mmask32);
}

TEST(_mm512_cmpneq_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpneq_epi16_mask, __mmask32, m512is16, __m512i, m512is16,
        __m512i);
}

TEST(_mm512_mask_cmpneq_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpneq_epi16_mask, __mmask32, m512is16, __m512i,
        m512is16, __m512i, __mmask32);
}

TEST(_mm512_cmpgt_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpgt_epu64_mask, __mmask8, m512iu64, __m512i, m512iu64, __m512i);
}

TEST(_mm512_mask_cmpgt_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpgt_epu64_mask, __mmask8, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8);
}

TEST(_mm512_cmple_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmple_epu64_mask, __mmask8, m512iu64, __m512i, m512iu64, __m512i);
}

TEST(_mm512_mask_cmple_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmple_epu64_mask, __mmask8, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8);
}

TEST(_mm512_cmplt_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmplt_epu64_mask, __mmask8, m512iu64, __m512i, m512iu64, __m512i);
}

TEST(_mm512_mask_cmplt_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmplt_epu64_mask, __mmask8, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8);
}

TEST(_mm512_cmpneq_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpneq_epu64_mask, __mmask8, m512iu64, __m512i, m512iu64,
        __m512i);
}

TEST(_mm512_mask_cmpneq_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpneq_epu64_mask, __mmask8, m512iu64, __m512i,
        m512iu64, __m512i, __mmask8);
}

TEST(_mm512_cmpgt_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpgt_epi8_mask, __mmask64, m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm512_mask_cmple_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmple_epi8_mask, __mmask64, m512is8, __m512i, m512is8,
        __m512i, __mmask64);
}

TEST(_mm512_mask_cmplt_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmplt_epi8_mask, __mmask64, m512is8, __m512i, m512is8,
        __m512i, __mmask64);
}

TEST(_mm512_mask_cmpneq_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpneq_epi8_mask, __mmask64, m512is8, __m512i, m512is8,
        __m512i, __mmask64);
}

TEST(_mm512_mask_cmpgt_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpgt_epi8_mask, __mmask64, m512is8, __m512i, m512is8,
        __m512i, __mmask64);
}

TEST(_mm512_cmpgt_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpgt_epi64_mask, __mmask8, m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_mask_cmpgt_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpgt_epi64_mask, __mmask8, m512is64, __m512i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm512_cmpgt_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpgt_epu16_mask, __mmask32, m512iu16, __m512i, m512iu16,
        __m512i);
}

TEST(_mm512_mask_cmpgt_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpgt_epu16_mask, __mmask32, m512iu16, __m512i,
        m512iu16, __m512i, __mmask32);
}

TEST(_mm512_mask_cmple_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmple_epi32_mask, __mmask16, m512is32, __m512i,
        m512is32, __m512i, __mmask16);
}

TEST(_mm512_cmple_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmple_epi64_mask, __mmask8, m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_mask_cmple_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmple_epi64_mask, __mmask8, m512is64, __m512i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm512_cmple_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmple_epu16_mask, __mmask32, m512iu16, __m512i, m512iu16,
        __m512i);
}

TEST(_mm512_mask_cmple_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmple_epu16_mask, __mmask32, m512iu16, __m512i,
        m512iu16, __m512i, __mmask32);
}

TEST(_mm512_mask_cmplt_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmplt_epi32_mask, __mmask16, m512is32, __m512i,
        m512is32, __m512i, __mmask16);
}

TEST(_mm512_cmplt_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmplt_epi64_mask, __mmask8, m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_mask_cmplt_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmplt_epi64_mask, __mmask8, m512is64, __m512i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm512_cmplt_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmplt_epu16_mask, __mmask32, m512iu16, __m512i, m512iu16,
        __m512i);
}

TEST(_mm512_mask_cmplt_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmplt_epu16_mask, __mmask32, m512iu16, __m512i,
        m512iu16, __m512i, __mmask32);
}

TEST(_mm512_mask_cmpneq_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpneq_epi32_mask, __mmask16, m512is32, __m512i,
        m512is32, __m512i, __mmask16);
}

TEST(_mm512_cmpneq_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpneq_epi64_mask, __mmask8, m512is64, __m512i, m512is64,
        __m512i);
}

TEST(_mm512_mask_cmpneq_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpneq_epi64_mask, __mmask8, m512is64, __m512i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm512_cmpneq_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpneq_epu16_mask, __mmask32, m512iu16, __m512i, m512iu16,
        __m512i);
}

TEST(_mm512_mask_cmpneq_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpneq_epu16_mask, __mmask32, m512iu16, __m512i,
        m512iu16, __m512i, __mmask32);
}

TEST(_mm512_cmple_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmple_pd_mask, __mmask8, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_cmplt_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmplt_pd_mask, __mmask8, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_cmpneq_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpneq_pd_mask, __mmask8, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_cmpnle_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpnle_pd_mask, __mmask8, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_cmpnlt_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpnlt_pd_mask, __mmask8, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_cmpunord_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpunord_pd_mask, __mmask8, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_cmpord_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpord_pd_mask, __mmask8, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_cmple_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmple_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_mask_cmplt_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmplt_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_mask_cmpneq_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpneq_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_mask_cmpnle_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpnle_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_mask_cmpnlt_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpnlt_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_mask_cmpunord_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpunord_pd_mask, __mmask8, m512df64, __m512d,
        m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_cmpord_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpord_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_cmple_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmple_ps_mask, __mmask16, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_cmple_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmple_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_cmplt_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmplt_ps_mask, __mmask16, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_cmplt_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmplt_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_cmpneq_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpneq_ps_mask, __mmask16, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_cmpneq_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpneq_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_cmpnle_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpnle_ps_mask, __mmask16, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_cmpnle_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpnle_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_cmpnlt_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpnlt_ps_mask, __mmask16, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_cmpnlt_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpnlt_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_cmpord_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpord_ps_mask, __mmask16, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_cmpord_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpord_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_mask_cmpunord_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpunord_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_cmpunord_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpunord_ps_mask, __mmask16, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_cmpgt_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpgt_epu32_mask, __mmask16, m512iu32, __m512i, m512iu32,
        __m512i);
}

TEST(_mm512_mask_cmpgt_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpgt_epu32_mask, __mmask16, m512iu32, __m512i,
        m512iu32, __m512i, __mmask16);
}

TEST(_mm512_cmpgt_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpgt_epu8_mask, __mmask64, m512iu8, __m512i, m512iu8, __m512i);
}

TEST(_mm512_mask_cmpgt_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpgt_epu8_mask, __mmask64, m512iu8, __m512i, m512iu8,
        __m512i, __mmask64);
}

TEST(_mm512_cmple_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmple_epu32_mask, __mmask16, m512iu32, __m512i, m512iu32,
        __m512i);
}

TEST(_mm512_mask_cmple_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmple_epu32_mask, __mmask16, m512iu32, __m512i,
        m512iu32, __m512i, __mmask16);
}

TEST(_mm512_cmple_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmple_epu8_mask, __mmask64, m512iu8, __m512i, m512iu8, __m512i);
}

TEST(_mm512_mask_cmple_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmple_epu8_mask, __mmask64, m512iu8, __m512i, m512iu8,
        __m512i, __mmask64);
}

TEST(_mm512_cmplt_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmplt_epu32_mask, __mmask16, m512iu32, __m512i, m512iu32,
        __m512i);
}

TEST(_mm512_mask_cmplt_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmplt_epu32_mask, __mmask16, m512iu32, __m512i,
        m512iu32, __m512i, __mmask16);
}

TEST(_mm512_cmplt_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmplt_epu8_mask, __mmask64, m512iu8, __m512i, m512iu8, __m512i);
}

TEST(_mm512_mask_cmplt_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmplt_epu8_mask, __mmask64, m512iu8, __m512i, m512iu8,
        __m512i, __mmask64);
}

TEST(_mm512_cmpneq_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpneq_epu32_mask, __mmask16, m512iu32, __m512i, m512iu32,
        __m512i);
}

TEST(_mm512_mask_cmpneq_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpneq_epu32_mask, __mmask16, m512iu32, __m512i,
        m512iu32, __m512i, __mmask16);
}

TEST(_mm512_cmpneq_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm512_cmpneq_epu8_mask, __mmask64, m512iu8, __m512i, m512iu8, __m512i);
}

TEST(_mm512_mask_cmpneq_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm512_mask_cmpneq_epu8_mask, __mmask64, m512iu8, __m512i, m512iu8,
        __m512i, __mmask64);
}
#else
TEST(_mm512_cmple_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmple_epi16_mask, _mm512_cmp_epi16_mask, __mmask32,
        m512is16, __m512i, m512is16, __m512i, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm512_mask_cmple_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmple_epi16_mask, _mm512_mask_cmp_epi16_mask,
        __mmask32, m512is16, __m512i, m512is16, __m512i, __mmask32, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm512_cmplt_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmplt_epi16_mask, _mm512_cmp_epi16_mask, __mmask32,
        m512is16, __m512i, m512is16, __m512i, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm512_mask_cmplt_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmplt_epi16_mask, _mm512_mask_cmp_epi16_mask,
        __mmask32, m512is16, __m512i, m512is16, __m512i, __mmask32, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm512_cmpneq_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpneq_epi16_mask, _mm512_cmp_epi16_mask, __mmask32,
        m512is16, __m512i, m512is16, __m512i, int32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm512_mask_cmpneq_epi16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpneq_epi16_mask, _mm512_mask_cmp_epi16_mask,
        __mmask32, m512is16, __m512i, m512is16, __m512i, __mmask32, int32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm512_cmpgt_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpgt_epu64_mask, _mm512_cmp_epu64_mask, __mmask8,
        m512iu64, __m512i, m512iu64, __m512i, uint32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm512_mask_cmpgt_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpgt_epu64_mask, _mm512_mask_cmp_epu64_mask,
        __mmask8, m512iu64, __m512i, m512iu64, __m512i, __mmask8, uint32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm512_cmple_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmple_epu64_mask, _mm512_cmp_epu64_mask, __mmask8,
        m512iu64, __m512i, m512iu64, __m512i, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm512_mask_cmple_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmple_epu64_mask, _mm512_mask_cmp_epu64_mask,
        __mmask8, m512iu64, __m512i, m512iu64, __m512i, __mmask8, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm512_cmplt_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmplt_epu64_mask, _mm512_cmp_epu64_mask, __mmask8,
        m512iu64, __m512i, m512iu64, __m512i, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm512_mask_cmplt_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmplt_epu64_mask, _mm512_mask_cmp_epu64_mask,
        __mmask8, m512iu64, __m512i, m512iu64, __m512i, __mmask8, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm512_cmpneq_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpneq_epu64_mask, _mm512_cmp_epu64_mask, __mmask8,
        m512iu64, __m512i, m512iu64, __m512i, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm512_mask_cmpneq_epu64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpneq_epu64_mask, _mm512_mask_cmp_epu64_mask,
        __mmask8, m512iu64, __m512i, m512iu64, __m512i, __mmask8, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm512_cmpgt_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpgt_epi8_mask, _mm512_cmp_epi8_mask, __mmask64,
        m512is8, __m512i, m512is8, __m512i, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm512_mask_cmple_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmple_epi8_mask, _mm512_mask_cmp_epi8_mask,
        __mmask64, m512is8, __m512i, m512is8, __m512i, __mmask64, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm512_mask_cmplt_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmplt_epi8_mask, _mm512_mask_cmp_epi8_mask,
        __mmask64, m512is8, __m512i, m512is8, __m512i, __mmask64, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm512_mask_cmpneq_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpneq_epi8_mask, _mm512_mask_cmp_epi8_mask,
        __mmask64, m512is8, __m512i, m512is8, __m512i, __mmask64, int32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm512_mask_cmpgt_epi8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpgt_epi8_mask, _mm512_mask_cmp_epi8_mask,
        __mmask64, m512is8, __m512i, m512is8, __m512i, __mmask64, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm512_cmpgt_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpgt_epi64_mask, _mm512_cmp_epi64_mask, __mmask8,
        m512is64, __m512i, m512is64, __m512i, uint32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm512_mask_cmpgt_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpgt_epi64_mask, _mm512_mask_cmp_epi64_mask,
        __mmask8, m512is64, __m512i, m512is64, __m512i, __mmask8, uint32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm512_cmpgt_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpgt_epu16_mask, _mm512_cmp_epu16_mask, __mmask32,
        m512iu16, __m512i, m512iu16, __m512i, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm512_mask_cmpgt_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpgt_epu16_mask, _mm512_mask_cmp_epu16_mask,
        __mmask32, m512iu16, __m512i, m512iu16, __m512i, __mmask32, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm512_mask_cmple_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmple_epi32_mask, _mm512_mask_cmp_epi32_mask,
        __mmask16, m512is32, __m512i, m512is32, __m512i, __mmask16, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm512_cmple_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmple_epi64_mask, _mm512_cmp_epi64_mask, __mmask8,
        m512is64, __m512i, m512is64, __m512i, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm512_mask_cmple_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmple_epi64_mask, _mm512_mask_cmp_epi64_mask,
        __mmask8, m512is64, __m512i, m512is64, __m512i, __mmask8, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm512_cmple_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmple_epu16_mask, _mm512_cmp_epu16_mask, __mmask32,
        m512iu16, __m512i, m512iu16, __m512i, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm512_mask_cmple_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmple_epu16_mask, _mm512_mask_cmp_epu16_mask,
        __mmask32, m512iu16, __m512i, m512iu16, __m512i, __mmask32, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm512_mask_cmplt_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmplt_epi32_mask, _mm512_mask_cmp_epi32_mask,
        __mmask16, m512is32, __m512i, m512is32, __m512i, __mmask16, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm512_cmplt_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmplt_epi64_mask, _mm512_cmp_epi64_mask, __mmask8,
        m512is64, __m512i, m512is64, __m512i, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm512_mask_cmplt_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmplt_epi64_mask, _mm512_mask_cmp_epi64_mask,
        __mmask8, m512is64, __m512i, m512is64, __m512i, __mmask8, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm512_cmplt_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmplt_epu16_mask, _mm512_cmp_epu16_mask, __mmask32,
        m512iu16, __m512i, m512iu16, __m512i, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm512_mask_cmplt_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmplt_epu16_mask, _mm512_mask_cmp_epu16_mask,
        __mmask32, m512iu16, __m512i, m512iu16, __m512i, __mmask32, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm512_mask_cmpneq_epi32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpneq_epi32_mask, _mm512_mask_cmp_epi32_mask,
        __mmask16, m512is32, __m512i, m512is32, __m512i, __mmask16, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm512_cmpneq_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpneq_epi64_mask, _mm512_cmp_epi64_mask, __mmask8,
        m512is64, __m512i, m512is64, __m512i, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm512_mask_cmpneq_epi64_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpneq_epi64_mask, _mm512_mask_cmp_epi64_mask,
        __mmask8, m512is64, __m512i, m512is64, __m512i, __mmask8, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm512_cmpneq_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpneq_epu16_mask, _mm512_cmp_epu16_mask, __mmask32,
        m512iu16, __m512i, m512iu16, __m512i, int32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm512_mask_cmpneq_epu16_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpneq_epu16_mask, _mm512_mask_cmp_epu16_mask,
        __mmask32, m512iu16, __m512i, m512iu16, __m512i, __mmask32, int32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm512_cmple_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmple_pd_mask, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, int32_t, _CMP_LE_OS, 0);
}

TEST(_mm512_cmplt_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmplt_pd_mask, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, int32_t, _CMP_LT_OS, 0);
}

TEST(_mm512_cmpneq_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpneq_pd_mask, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, int32_t, _CMP_NEQ_UQ, 0);
}

TEST(_mm512_cmpnle_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpnle_pd_mask, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, int32_t, _CMP_NLE_US, 0);
}

TEST(_mm512_cmpnlt_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpnlt_pd_mask, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, int32_t, _CMP_NLT_US, 0);
}

TEST(_mm512_cmpunord_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpunord_pd_mask, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, int32_t, _CMP_UNORD_Q, 0);
}

TEST(_mm512_cmpord_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpord_pd_mask, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, int32_t, _CMP_ORD_Q, 0);
}

TEST(_mm512_mask_cmple_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmple_pd_mask, _mm512_mask_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, _CMP_LE_OS, 0);
}

TEST(_mm512_mask_cmplt_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmplt_pd_mask, _mm512_mask_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, _CMP_LT_OS, 0);
}

TEST(_mm512_mask_cmpneq_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpneq_pd_mask, _mm512_mask_cmp_pd_mask,
        __mmask8, m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, _CMP_NEQ_UQ, 0);
}

TEST(_mm512_mask_cmpnle_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpnle_pd_mask, _mm512_mask_cmp_pd_mask,
        __mmask8, m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, _CMP_NLE_US, 0);
}

TEST(_mm512_mask_cmpnlt_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpnlt_pd_mask, _mm512_mask_cmp_pd_mask,
        __mmask8, m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, _CMP_NLT_US, 0);
}

TEST(_mm512_mask_cmpunord_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpunord_pd_mask, _mm512_mask_cmp_pd_mask,
        __mmask8, m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, _CMP_UNORD_Q, 0);
}

TEST(_mm512_mask_cmpord_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpord_pd_mask, _mm512_mask_cmp_pd_mask,
        __mmask8, m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, _CMP_ORD_Q, 0);
}

TEST(_mm512_cmple_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmple_ps_mask, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, int32_t, _CMP_LE_OS, 0);
}

TEST(_mm512_mask_cmple_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmple_ps_mask, _mm512_mask_cmp_ps_mask,
        __mmask16, m512f32, __m512, m512f32, __m512, __mmask16, int32_t, _CMP_LE_OS, 0);
}

TEST(_mm512_cmplt_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmplt_ps_mask, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, int32_t, _CMP_LT_OS, 0);
}

TEST(_mm512_mask_cmplt_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmplt_ps_mask, _mm512_mask_cmp_ps_mask,
        __mmask16, m512f32, __m512, m512f32, __m512, __mmask16, int32_t, _CMP_LT_OS, 0);
}

TEST(_mm512_cmpneq_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpneq_ps_mask, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, int32_t, _CMP_NEQ_UQ, 0);
}

TEST(_mm512_mask_cmpneq_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpneq_ps_mask, _mm512_mask_cmp_ps_mask,
        __mmask16, m512f32, __m512, m512f32, __m512, __mmask16, int32_t, _CMP_NEQ_UQ, 0);
}

TEST(_mm512_cmpnle_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpnle_ps_mask, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, int32_t, _CMP_NLE_US, 0);
}

TEST(_mm512_mask_cmpnle_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpnle_ps_mask, _mm512_mask_cmp_ps_mask,
        __mmask16, m512f32, __m512, m512f32, __m512, __mmask16, int32_t, _CMP_NLE_US, 0);
}

TEST(_mm512_cmpnlt_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpnlt_ps_mask, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, int32_t, _CMP_NLT_US, 0);
}

TEST(_mm512_mask_cmpnlt_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpnlt_ps_mask, _mm512_mask_cmp_ps_mask,
        __mmask16, m512f32, __m512, m512f32, __m512, __mmask16, int32_t, _CMP_NLT_US, 0);
}

TEST(_mm512_cmpord_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpord_ps_mask, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, int32_t, _CMP_ORD_Q, 0);
}

TEST(_mm512_cmpunord_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpunord_ps_mask, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, int32_t, _CMP_UNORD_Q, 0);
}

TEST(_mm512_mask_cmpord_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpord_ps_mask, _mm512_mask_cmp_ps_mask,
        __mmask16, m512f32, __m512, m512f32, __m512, __mmask16, int32_t, _CMP_ORD_Q, 0);
}

TEST(_mm512_mask_cmpunord_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpunord_ps_mask, _mm512_mask_cmp_ps_mask,
        __mmask16, m512f32, __m512, m512f32, __m512, __mmask16, int32_t, _CMP_UNORD_Q, 0);
}

TEST(_mm512_cmpgt_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpgt_epu32_mask, _mm512_cmp_epu32_mask, __mmask16,
        m512iu32, __m512i, m512iu32, __m512i, uint32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm512_mask_cmpgt_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpgt_epu32_mask, _mm512_mask_cmp_epu32_mask,
        __mmask16, m512iu32, __m512i, m512iu32, __m512i, __mmask16, uint32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm512_cmpgt_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpgt_epu8_mask, _mm512_cmp_epu8_mask, __mmask64,
        m512iu8, __m512i, m512iu8, __m512i, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm512_mask_cmpgt_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpgt_epu8_mask, _mm512_mask_cmp_epu8_mask,
        __mmask64, m512iu8, __m512i, m512iu8, __m512i, __mmask64, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm512_cmple_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmple_epu32_mask, _mm512_cmp_epu32_mask, __mmask16,
        m512iu32, __m512i, m512iu32, __m512i, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm512_mask_cmple_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmple_epu32_mask, _mm512_mask_cmp_epu32_mask,
        __mmask16, m512iu32, __m512i, m512iu32, __m512i, __mmask16, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm512_cmple_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmple_epu8_mask, _mm512_cmp_epu8_mask, __mmask64,
        m512iu8, __m512i, m512iu8, __m512i, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm512_mask_cmple_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmple_epu8_mask, _mm512_mask_cmp_epu8_mask,
        __mmask64, m512iu8, __m512i, m512iu8, __m512i, __mmask64, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm512_cmplt_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmplt_epu32_mask, _mm512_cmp_epu32_mask, __mmask16,
        m512iu32, __m512i, m512iu32, __m512i, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm512_mask_cmplt_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmplt_epu32_mask, _mm512_mask_cmp_epu32_mask,
        __mmask16, m512iu32, __m512i, m512iu32, __m512i, __mmask16, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm512_cmplt_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmplt_epu8_mask, _mm512_cmp_epu8_mask, __mmask64,
        m512iu8, __m512i, m512iu8, __m512i, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm512_mask_cmplt_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmplt_epu8_mask, _mm512_mask_cmp_epu8_mask,
        __mmask64, m512iu8, __m512i, m512iu8, __m512i, __mmask64, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm512_cmpneq_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpneq_epu32_mask, _mm512_cmp_epu32_mask, __mmask16,
        m512iu32, __m512i, m512iu32, __m512i, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm512_mask_cmpneq_epu32_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpneq_epu32_mask, _mm512_mask_cmp_epu32_mask,
        __mmask16, m512iu32, __m512i, m512iu32, __m512i, __mmask16, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm512_cmpneq_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm512_cmpneq_epu8_mask, _mm512_cmp_epu8_mask, __mmask64,
        m512iu8, __m512i, m512iu8, __m512i, int32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm512_mask_cmpneq_epu8_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm512_mask_cmpneq_epu8_mask, _mm512_mask_cmp_epu8_mask,
        __mmask64, m512iu8, __m512i, m512iu8, __m512i, __mmask64, int32_t, _MM_CMPINT_NE, 0);
}

#endif

TEST(_mm512_cvtepi16_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepi16_epi8, m256is8, __m256i, m512is16, __m512i);
}

TEST(_mm512_mask_cvtepi16_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cvtepi16_epi8, m256is8, __m256i, m256is8, __m256i,
        m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_cvtepi16_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_cvtepi16_epi8, m256is8, __m256i, m512is16, __m512i,
        __mmask32);
}

TEST(_mm512_mask_cvtepi16_storeu_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm512_mask_cvtepi16_storeu_epi8, m256is8, void, m512is16,
        __m512i, __mmask32);
}

TEST(_mm512_cvtepi8_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepi8_epi16, m512is16, __m512i, m256is8, __m256i);
}

TEST(_mm512_mask_cvtepi8_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cvtepi8_epi16, m512is16, __m512i, m512is16, __m512i,
        m256is8, __m256i, __mmask32);
}

TEST(_mm512_maskz_cvtepi8_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_cvtepi8_epi16, m512is16, __m512i, m256is8, __m256i,
        __mmask32);
}

TEST(_mm512_cvtepi32_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepi32_epi8, m128is8, __m128i, m512is32, __m512i);
}

TEST(_mm512_mask_cvtepi32_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cvtepi32_epi8, m128is8, __m128i, m128is8, __m128i,
        m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_cvtepi32_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_cvtepi32_epi8, m128is8, __m128i, m512is32, __m512i,
        __mmask16);
}

TEST(_mm512_mask_cvtepi32_storeu_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm512_mask_cvtepi32_storeu_epi8, m128is8, void, m512is32,
        __m512i, __mmask16);
}

TEST(_mm512_cvtepi8_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepi8_epi32, m512is32, __m512i, m128is8, __m128i);
}

TEST(_mm512_mask_cvtepi8_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cvtepi8_epi32, m512is32, __m512i, m512is32, __m512i,
        m128is8, __m128i, __mmask16);
}

TEST(_mm512_maskz_cvtepi8_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_cvtepi8_epi32, m512is32, __m512i, m128is8, __m128i,
        __mmask16);
}

TEST(_mm512_cvtepi64_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepi64_epi8, m128is8, __m128i, m512is64, __m512i);
}

TEST(_mm512_mask_cvtepi64_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cvtepi64_epi8, m128is8, __m128i, m128is8, __m128i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_cvtepi64_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_cvtepi64_epi8, m128is8, __m128i, m512is64, __m512i,
        __mmask8);
}

TEST(_mm512_mask_cvtepi64_storeu_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm512_mask_cvtepi64_storeu_epi8, m128is8, void, m512is64,
        __m512i, __mmask8);
}

TEST(_mm512_cvtepi8_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepi8_epi64, m512is64, __m512i, m128is8, __m128i);
}

TEST(_mm512_mask_cvtepi8_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cvtepi8_epi64, m512is64, __m512i, m512is64, __m512i,
        m128is8, __m128i, __mmask8);
}

TEST(_mm512_maskz_cvtepi8_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_cvtepi8_epi64, m512is64, __m512i, m128is8, __m128i,
        __mmask8);
}

TEST(_mm512_cvtepi16_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepi16_epi32, m512is32, __m512i, m256is16, __m256i);
}

TEST(_mm512_mask_cvtepi16_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cvtepi16_epi32, m512is32, __m512i, m512is32, __m512i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm512_maskz_cvtepi16_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_cvtepi16_epi32, m512is32, __m512i, m256is16, __m256i,
        __mmask16);
}

TEST(_mm512_cvtepi32_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepi32_epi16, m256is16, __m256i, m512is32, __m512i);
}

TEST(_mm512_mask_cvtepi32_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cvtepi32_epi16, m256is16, __m256i, m256is16, __m256i,
        m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_cvtepi32_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_cvtepi32_epi16, m256is16, __m256i, m512is32, __m512i,
        __mmask16);
}

TEST(_mm512_mask_cvtepi32_storeu_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm512_mask_cvtepi32_storeu_epi16, m256is16, void, m512is32,
        __m512i, __mmask16);
}

TEST(_mm512_cvtepi16_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepi16_epi64, m512is64, __m512i, m128is16, __m128i);
}

TEST(_mm512_mask_cvtepi16_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cvtepi16_epi64, m512is64, __m512i, m512is64, __m512i,
        m128is16, __m128i, __mmask8);
}

TEST(_mm512_maskz_cvtepi16_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_cvtepi16_epi64, m512is64, __m512i, m128is16, __m128i,
        __mmask8);
}

TEST(_mm512_cvtepi64_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepi64_epi16, m128is16, __m128i, m512is64, __m512i);
}

TEST(_mm512_mask_cvtepi64_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cvtepi64_epi16, m128is16, __m128i, m128is16, __m128i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_cvtepi64_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_cvtepi64_epi16, m128is16, __m128i, m512is64, __m512i,
        __mmask8);
}

TEST(_mm512_mask_cvtepi64_storeu_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm512_mask_cvtepi64_storeu_epi16, m128is16, void, m512is64,
        __m512i, __mmask8);
}

TEST(_mm512_cvtepi64_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepi64_epi32, m256is32, __m256i, m512is64, __m512i);
}

TEST(_mm512_mask_cvtepi64_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cvtepi64_epi32, m256is32, __m256i, m256is32, __m256i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_cvtepi64_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_cvtepi64_epi32, m256is32, __m256i, m512is64, __m512i,
        __mmask8);
}

TEST(_mm512_mask_cvtepi64_storeu_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm512_mask_cvtepi64_storeu_epi32, m256is32, void, m512is64,
        __m512i, __mmask8);
}

TEST(_mm512_cvtepi32_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepi32_epi64, m512is64, __m512i, m256is32, __m256i);
}

TEST(_mm512_mask_cvtepi32_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cvtepi32_epi64, m512is64, __m512i, m512is64, __m512i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm512_maskz_cvtepi32_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_cvtepi32_epi64, m512is64, __m512i, m256is32, __m256i,
        __mmask8);
}

TEST(_mm512_mask_compress_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_compress_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_compress_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_compress_epi16, m512is16, __m512i, m512is16, __m512i,
        __mmask32);
}

TEST(_mm512_mask_compress_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_compress_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_compress_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_compress_epi32, m512is32, __m512i, m512is32, __m512i,
        __mmask16);
}

TEST(_mm512_mask_compress_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_compress_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_compress_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_compress_epi64, m512is64, __m512i, m512is64, __m512i,
        __mmask8);
}

TEST(_mm512_mask_compress_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_compress_epi8, m512is8, __m512i, m512is8, __m512i,
        m512is8, __m512i, __mmask64);
}

TEST(_mm512_maskz_compress_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_compress_epi8, m512is8, __m512i, m512is8, __m512i,
        __mmask64);
}

TEST(_mm512_mask_compress_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_compress_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_compress_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_compress_pd, m512df64, __m512d, m512df64, __m512d,
        __mmask8);
}

TEST(_mm512_mask_compress_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_compress_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_maskz_compress_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_compress_ps, m512f32, __m512, m512f32, __m512,
        __mmask16);
}

TEST(_mm512_mask_compressstoreu_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm512_mask_compressstoreu_epi8, m512is8, void, m512is8,
        __m512i, __mmask64);
}

TEST(_mm512_mask_compressstoreu_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm512_mask_compressstoreu_epi16, m512is16, void, m512is16,
        __m512i, __mmask32);
}

TEST(_mm512_mask_compressstoreu_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm512_mask_compressstoreu_epi32, m512is32, void, m512is32,
        __m512i, __mmask16);
}

TEST(_mm512_mask_compressstoreu_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm512_mask_compressstoreu_epi64, m512is64, void, m512is64,
        __m512i, __mmask8);
}

TEST(_mm512_mask_compressstoreu_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm512_mask_compressstoreu_pd, m512df64, void, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_mask_compressstoreu_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm512_mask_compressstoreu_ps, m512f32, void, m512f32, __m512,
        __mmask16);
}

TEST(_mm512_conflict_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_conflict_epi32, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_mask_conflict_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_conflict_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_conflict_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_conflict_epi32, m512is32, __m512i, m512is32, __m512i,
        __mmask16);
}

TEST(_mm512_conflict_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_conflict_epi64, m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_mask_conflict_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_conflict_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_conflict_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_conflict_epi64, m512is64, __m512i, m512is64, __m512i,
        __mmask8);
}

TEST(_mm512_cos_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cos_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_cos_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cos_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_cos_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cos_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_cos_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cos_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_cosh_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cosh_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_cosh_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cosh_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_cosh_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cosh_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_cosh_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cosh_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_cvt_roundpd_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_ps, m256f32, __m256, m512df64, __m512d, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundpd_ps, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_ps, m256f32, __m256, m512df64, __m512d, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundpd_ps, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_ps, m256f32, __m256, m512df64, __m512d, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundpd_ps, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_ps, m256f32, __m256, m512df64, __m512d, int32_t,
        (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundpd_ps, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_ps, m256f32, __m256, m512df64, __m512d, int32_t,
        _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundpd_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_ps, m256f32, __m256, m256f32, __m256,
        m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_ps, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_ps, m256f32, __m256, m256f32, __m256,
        m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_ps, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_ps, m256f32, __m256, m256f32, __m256,
        m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_ps, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_ps, m256f32, __m256, m256f32, __m256,
        m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_ps, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_ps, m256f32, __m256, m256f32, __m256,
        m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundpd_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_ps, m256f32, __m256, m512df64,
        __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundpd_ps, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_ps, m256f32, __m256, m512df64,
        __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundpd_ps, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_ps, m256f32, __m256, m512df64,
        __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundpd_ps, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_ps, m256f32, __m256, m512df64,
        __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundpd_ps, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_ps, m256f32, __m256, m512df64,
        __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundpd_pslo, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_pslo, m512f32, __m512, m512df64, __m512d,
        int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_pslo, m512f32, __m512, m512df64, __m512d,
        int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_pslo, m512f32, __m512, m512df64, __m512d,
        int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_pslo, m512f32, __m512, m512df64, __m512d,
        int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_pslo, m512f32, __m512, m512df64, __m512d,
        int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundpd_pslo, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_pslo, m512f32, __m512, m512f32, __m512,
        m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_pslo, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_pslo, m512f32, __m512, m512f32, __m512,
        m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_pslo, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_pslo, m512f32, __m512, m512f32, __m512,
        m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_pslo, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_pslo, m512f32, __m512, m512f32, __m512,
        m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_pslo, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_pslo, m512f32, __m512, m512f32, __m512,
        m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundph_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundph_ps, m512f32, __m512, m256is16, __m256i, int32_t,
        _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_mask_cvt_roundph_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundph_ps, m512f32, __m512, m512f32, __m512,
        m256is16, __m256i, uint16_t, int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_maskz_cvt_roundph_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundph_ps, m512f32, __m512, m256is16,
        __m256i, uint16_t, int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_cvt_roundps_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_pd, m512df64, __m512d, m256f32, __m256, int32_t,
        _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_mask_cvt_roundps_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_pd, m512df64, __m512d, m512df64, __m512d,
        m256f32, __m256, uint8_t, int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_maskz_cvt_roundps_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_pd, m512df64, __m512d, m256f32,
        __m256, uint8_t, int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_cvt_roundps_ph, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_ph, m256is16, __m256i, m512f32, __m512, int32_t,
        _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_mask_cvt_roundps_ph, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_ph, m256is16, __m256i, m256is16, __m256i,
        m512f32, __m512, uint16_t, int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_maskz_cvt_roundps_ph, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_ph, m256is16, __m256i, m512f32,
        __m512, uint16_t, int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_cvtepi32lo_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepi32lo_pd, m512df64, __m512d, m512is32, __m512i);
}

TEST(_mm512_mask_cvtepi32lo_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cvtepi32lo_pd, m512df64, __m512d, m512df64, __m512d,
        m512is32, __m512i, __mmask8);
}

TEST(_mm512_cvt_roundepu32_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepu32_ps, m512f32, __m512, m512iu32, __m512i,
        int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepu32_ps, m512f32, __m512, m512iu32, __m512i,
        int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepu32_ps, m512f32, __m512, m512iu32, __m512i,
        int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepu32_ps, m512f32, __m512, m512iu32, __m512i,
        int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepu32_ps, m512f32, __m512, m512iu32, __m512i,
        int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundepu32_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepu32_ps, m512f32, __m512, m512f32, __m512,
        m512iu32, __m512i, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu32_ps, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepu32_ps, m512f32, __m512, m512f32, __m512,
        m512iu32, __m512i, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu32_ps, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepu32_ps, m512f32, __m512, m512f32, __m512,
        m512iu32, __m512i, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu32_ps, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepu32_ps, m512f32, __m512, m512f32, __m512,
        m512iu32, __m512i, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu32_ps, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepu32_ps, m512f32, __m512, m512f32, __m512,
        m512iu32, __m512i, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundepu32_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepu32_ps, m512f32, __m512, m512iu32,
        __m512i, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu32_ps, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepu32_ps, m512f32, __m512, m512iu32,
        __m512i, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu32_ps, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepu32_ps, m512f32, __m512, m512iu32,
        __m512i, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu32_ps, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepu32_ps, m512f32, __m512, m512iu32,
        __m512i, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu32_ps, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepu32_ps, m512f32, __m512, m512iu32,
        __m512i, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundps_epu32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_epu32, m512iu32, __m512i, m512f32, __m512,
        int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_epu32, m512iu32, __m512i, m512f32, __m512,
        int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_epu32, m512iu32, __m512i, m512f32, __m512,
        int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_epu32, m512iu32, __m512i, m512f32, __m512,
        int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_epu32, m512iu32, __m512i, m512f32, __m512,
        int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundps_epu32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_epu32, m512iu32, __m512i, m512iu32,
        __m512i, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundps_epu32, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_epu32, m512iu32, __m512i, m512iu32,
        __m512i, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundps_epu32, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_epu32, m512iu32, __m512i, m512iu32,
        __m512i, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundps_epu32, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_epu32, m512iu32, __m512i, m512iu32,
        __m512i, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundps_epu32, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_epu32, m512iu32, __m512i, m512iu32,
        __m512i, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundps_epu32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_epu32, m512iu32, __m512i, m512f32,
        __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundps_epu32, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_epu32, m512iu32, __m512i, m512f32,
        __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundps_epu32, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_epu32, m512iu32, __m512i, m512f32,
        __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundps_epu32, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_epu32, m512iu32, __m512i, m512f32,
        __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundps_epu32, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_epu32, m512iu32, __m512i, m512f32,
        __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundepi64_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepi64_ps, m256f32, __m256, m512is64, __m512i,
        int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepi64_ps, m256f32, __m256, m512is64, __m512i,
        int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepi64_ps, m256f32, __m256, m512is64, __m512i,
        int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepi64_ps, m256f32, __m256, m512is64, __m512i,
        int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepi64_ps, m256f32, __m256, m512is64, __m512i,
        int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundepi64_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepi64_ps, m256f32, __m256, m256f32, __m256,
        m512is64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepi64_ps, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepi64_ps, m256f32, __m256, m256f32, __m256,
        m512is64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepi64_ps, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepi64_ps, m256f32, __m256, m256f32, __m256,
        m512is64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepi64_ps, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepi64_ps, m256f32, __m256, m256f32, __m256,
        m512is64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepi64_ps, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepi64_ps, m256f32, __m256, m256f32, __m256,
        m512is64, __m512i, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundepi64_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepi64_ps, m256f32, __m256, m512is64,
        __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepi64_ps, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepi64_ps, m256f32, __m256, m512is64,
        __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepi64_ps, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepi64_ps, m256f32, __m256, m512is64,
        __m512i, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepi64_ps, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepi64_ps, m256f32, __m256, m512is64,
        __m512i, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepi64_ps, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepi64_ps, m256f32, __m256, m512is64,
        __m512i, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundps_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_epi64, m512is64, __m512i, m256f32, __m256,
        int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundps_epi64, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_epi64, m512is64, __m512i, m256f32, __m256,
        int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundps_epi64, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_epi64, m512is64, __m512i, m256f32, __m256,
        int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundps_epi64, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_epi64, m512is64, __m512i, m256f32, __m256,
        int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundps_epi64, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_epi64, m512is64, __m512i, m256f32, __m256,
        int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundps_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_epi64, m512is64, __m512i, m512is64,
        __m512i, m256f32, __m256, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundps_epi64, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_epi64, m512is64, __m512i, m512is64,
        __m512i, m256f32, __m256, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundps_epi64, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_epi64, m512is64, __m512i, m512is64,
        __m512i, m256f32, __m256, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundps_epi64, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_epi64, m512is64, __m512i, m512is64,
        __m512i, m256f32, __m256, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundps_epi64, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_epi64, m512is64, __m512i, m512is64,
        __m512i, m256f32, __m256, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundps_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_epi64, m512is64, __m512i, m256f32,
        __m256, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundps_epi64, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_epi64, m512is64, __m512i, m256f32,
        __m256, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundps_epi64, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_epi64, m512is64, __m512i, m256f32,
        __m256, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundps_epi64, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_epi64, m512is64, __m512i, m256f32,
        __m256, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundps_epi64, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_epi64, m512is64, __m512i, m256f32,
        __m256, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

#ifdef __aarch64__
TEST(_mm512_cvtepi64_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepi64_ps, m256f32, __m256, m512is64, __m512i);
}

TEST(_mm512_mask_cvtepi64_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cvtepi64_ps, m256f32, __m256, m256f32, __m256, m512is64,
        __m512i, uint8_t);
}

TEST(_mm512_maskz_cvtepi64_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_cvtepi64_ps, m256f32, __m256, m512is64, __m512i,
        uint8_t);
}
#else
TEST(_mm512_cvtepi64_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvtepi64_ps, _mm512_cvt_roundepi64_ps, m256f32,
        __m256, m512is64, __m512i, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm512_mask_cvtepi64_ps, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvtepi64_ps, _mm512_mask_cvt_roundepi64_ps,
        m256f32, __m256, m256f32, __m256, m512is64, __m512i, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm512_maskz_cvtepi64_ps, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvtepi64_ps,
        _mm512_maskz_cvt_roundepi64_ps, m256f32, __m256, m512is64, __m512i, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION,
        0);
}
#endif

TEST(_mm512_cvt_roundepi64_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepi64_pd, m512df64, __m512d, m512is64, __m512i,
        int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepi64_pd, m512df64, __m512d, m512is64, __m512i,
        int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepi64_pd, m512df64, __m512d, m512is64, __m512i,
        int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepi64_pd, m512df64, __m512d, m512is64, __m512i,
        int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepi64_pd, m512df64, __m512d, m512is64, __m512i,
        int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundepi64_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepi64_pd, m512df64, __m512d, m512df64,
        __m512d, m512is64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepi64_pd, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepi64_pd, m512df64, __m512d, m512df64,
        __m512d, m512is64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepi64_pd, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepi64_pd, m512df64, __m512d, m512df64,
        __m512d, m512is64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepi64_pd, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepi64_pd, m512df64, __m512d, m512df64,
        __m512d, m512is64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepi64_pd, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepi64_pd, m512df64, __m512d, m512df64,
        __m512d, m512is64, __m512i, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundepi64_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepi64_pd, m512df64, __m512d, m512is64,
        __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepi64_pd, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepi64_pd, m512df64, __m512d, m512is64,
        __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepi64_pd, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepi64_pd, m512df64, __m512d, m512is64,
        __m512i, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepi64_pd, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepi64_pd, m512df64, __m512d, m512is64,
        __m512i, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepi64_pd, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepi64_pd, m512df64, __m512d, m512is64,
        __m512i, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundpd_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_epi64, m512is64, __m512i, m512df64, __m512d,
        int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundpd_epi64, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_epi64, m512is64, __m512i, m512df64, __m512d,
        int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundpd_epi64, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_epi64, m512is64, __m512i, m512df64, __m512d,
        int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundpd_epi64, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_epi64, m512is64, __m512i, m512df64, __m512d,
        int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundpd_epi64, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_epi64, m512is64, __m512i, m512df64, __m512d,
        int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundpd_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_epi64, m512is64, __m512i, m512is64,
        __m512i, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_epi64, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_epi64, m512is64, __m512i, m512is64,
        __m512i, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_epi64, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_epi64, m512is64, __m512i, m512is64,
        __m512i, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_epi64, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_epi64, m512is64, __m512i, m512is64,
        __m512i, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_epi64, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_epi64, m512is64, __m512i, m512is64,
        __m512i, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundpd_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_epi64, m512is64, __m512i, m512df64,
        __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundpd_epi64, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_epi64, m512is64, __m512i, m512df64,
        __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundpd_epi64, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_epi64, m512is64, __m512i, m512df64,
        __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundpd_epi64, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_epi64, m512is64, __m512i, m512df64,
        __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundpd_epi64, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_epi64, m512is64, __m512i, m512df64,
        __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

#ifdef __aarch64__
TEST(_mm512_cvtepi64_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepi64_pd, m512df64, __m512d, m512is64, __m512i);
}

TEST(_mm512_mask_cvtepi64_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cvtepi64_pd, m512df64, __m512d, m512df64, __m512d,
        m512is64, __m512i, uint8_t);
}

TEST(_mm512_maskz_cvtepi64_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_cvtepi64_pd, m512df64, __m512d, m512is64, __m512i,
        uint8_t);
}
#else
TEST(_mm512_cvtepi64_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvtepi64_pd, _mm512_cvt_roundepi64_pd, m512df64,
        __m512d, m512is64, __m512i, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm512_mask_cvtepi64_pd, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvtepi64_pd, _mm512_mask_cvt_roundepi64_pd,
        m512df64, __m512d, m512df64, __m512d, m512is64, __m512i, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm512_maskz_cvtepi64_pd, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvtepi64_pd,
        _mm512_maskz_cvt_roundepi64_pd, m512df64, __m512d, m512is64, __m512i, uint8_t, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}
#endif

TEST(_mm512_cvt_roundepi32_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepi32_ps, m512f32, __m512, m512is32, __m512i,
        int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepi32_ps, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepi32_ps, m512f32, __m512, m512is32, __m512i,
        int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepi32_ps, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepi32_ps, m512f32, __m512, m512is32, __m512i,
        int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepi32_ps, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepi32_ps, m512f32, __m512, m512is32, __m512i,
        int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundepi32_ps, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepi32_ps, m512f32, __m512, m512is32, __m512i,
        int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundepi32_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepi32_ps, m512f32, __m512, m512f32, __m512,
        m512is32, __m512i, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepi32_ps, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepi32_ps, m512f32, __m512, m512f32, __m512,
        m512is32, __m512i, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepi32_ps, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepi32_ps, m512f32, __m512, m512f32, __m512,
        m512is32, __m512i, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepi32_ps, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepi32_ps, m512f32, __m512, m512f32, __m512,
        m512is32, __m512i, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepi32_ps, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepi32_ps, m512f32, __m512, m512f32, __m512,
        m512is32, __m512i, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundepi32_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepi32_ps, m512f32, __m512, m512is32,
        __m512i, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepi32_ps, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepi32_ps, m512f32, __m512, m512is32,
        __m512i, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepi32_ps, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepi32_ps, m512f32, __m512, m512is32,
        __m512i, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepi32_ps, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepi32_ps, m512f32, __m512, m512is32,
        __m512i, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepi32_ps, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepi32_ps, m512f32, __m512, m512is32,
        __m512i, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundepu64_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepu64_pd, m512df64, __m512d, m512iu64, __m512i,
        int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepu64_pd, m512df64, __m512d, m512iu64, __m512i,
        int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepu64_pd, m512df64, __m512d, m512iu64, __m512i,
        int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepu64_pd, m512df64, __m512d, m512iu64, __m512i,
        int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepu64_pd, m512df64, __m512d, m512iu64, __m512i,
        int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundepu64_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepu64_pd, m512df64, __m512d, m512df64,
        __m512d, m512iu64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu64_pd, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepu64_pd, m512df64, __m512d, m512df64,
        __m512d, m512iu64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu64_pd, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepu64_pd, m512df64, __m512d, m512df64,
        __m512d, m512iu64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu64_pd, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepu64_pd, m512df64, __m512d, m512df64,
        __m512d, m512iu64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu64_pd, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepu64_pd, m512df64, __m512d, m512df64,
        __m512d, m512iu64, __m512i, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundepu64_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepu64_pd, m512df64, __m512d, m512iu64,
        __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu64_pd, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepu64_pd, m512df64, __m512d, m512iu64,
        __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu64_pd, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepu64_pd, m512df64, __m512d, m512iu64,
        __m512i, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu64_pd, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepu64_pd, m512df64, __m512d, m512iu64,
        __m512i, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu64_pd, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepu64_pd, m512df64, __m512d, m512iu64,
        __m512i, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundepu64_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepu64_ps, m256f32, __m256, m512iu64, __m512i,
        int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepu64_ps, m256f32, __m256, m512iu64, __m512i,
        int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepu64_ps, m256f32, __m256, m512iu64, __m512i,
        int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepu64_ps, m256f32, __m256, m512iu64, __m512i,
        int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundepu64_ps, m256f32, __m256, m512iu64, __m512i,
        int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundepu64_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepu64_ps, m256f32, __m256, m256f32, __m256,
        m512iu64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu64_ps, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepu64_ps, m256f32, __m256, m256f32, __m256,
        m512iu64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu64_ps, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepu64_ps, m256f32, __m256, m256f32, __m256,
        m512iu64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu64_ps, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepu64_ps, m256f32, __m256, m256f32, __m256,
        m512iu64, __m512i, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundepu64_ps, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundepu64_ps, m256f32, __m256, m256f32, __m256,
        m512iu64, __m512i, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundepu64_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepu64_ps, m256f32, __m256, m512iu64,
        __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu64_ps, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepu64_ps, m256f32, __m256, m512iu64,
        __m512i, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu64_ps, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepu64_ps, m256f32, __m256, m512iu64,
        __m512i, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu64_ps, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepu64_ps, m256f32, __m256, m512iu64,
        __m512i, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundepu64_ps, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundepu64_ps, m256f32, __m256, m512iu64,
        __m512i, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundpd_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_epi32, m256is32, __m256i, m512df64, __m512d,
        int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_epi32, m256is32, __m256i, m512df64, __m512d,
        int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_epi32, m256is32, __m256i, m512df64, __m512d,
        int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_epi32, m256is32, __m256i, m512df64, __m512d,
        int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_epi32, m256is32, __m256i, m512df64, __m512d,
        int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundpd_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_epi32, m256is32, __m256i, m256is32,
        __m256i, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_epi32, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_epi32, m256is32, __m256i, m256is32,
        __m256i, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_epi32, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_epi32, m256is32, __m256i, m256is32,
        __m256i, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_epi32, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_epi32, m256is32, __m256i, m256is32,
        __m256i, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_epi32, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_epi32, m256is32, __m256i, m256is32,
        __m256i, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundpd_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_epi32, m256is32, __m256i, m512df64,
        __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundpd_epi32, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_epi32, m256is32, __m256i, m512df64,
        __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundpd_epi32, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_epi32, m256is32, __m256i, m512df64,
        __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundpd_epi32, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_epi32, m256is32, __m256i, m512df64,
        __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundpd_epi32, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_epi32, m256is32, __m256i, m512df64,
        __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundpd_epu32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_epu32, m256iu32, __m256i, m512df64, __m512d,
        int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_epu32, m256iu32, __m256i, m512df64, __m512d,
        int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_epu32, m256iu32, __m256i, m512df64, __m512d,
        int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_epu32, m256iu32, __m256i, m512df64, __m512d,
        int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_epu32, m256iu32, __m256i, m512df64, __m512d,
        int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundpd_epu32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_epu32, m256iu32, __m256i, m256iu32,
        __m256i, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_epu32, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_epu32, m256iu32, __m256i, m256iu32,
        __m256i, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_epu32, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_epu32, m256iu32, __m256i, m256iu32,
        __m256i, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_epu32, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_epu32, m256iu32, __m256i, m256iu32,
        __m256i, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_epu32, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_epu32, m256iu32, __m256i, m256iu32,
        __m256i, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundpd_epu32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_epu32, m256iu32, __m256i, m512df64,
        __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundpd_epu32, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_epu32, m256iu32, __m256i, m512df64,
        __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundpd_epu32, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_epu32, m256iu32, __m256i, m512df64,
        __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundpd_epu32, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_epu32, m256iu32, __m256i, m512df64,
        __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundpd_epu32, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_epu32, m256iu32, __m256i, m512df64,
        __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundpd_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_epu64, m512iu64, __m512i, m512df64, __m512d,
        int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_epu64, m512iu64, __m512i, m512df64, __m512d,
        int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_epu64, m512iu64, __m512i, m512df64, __m512d,
        int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_epu64, m512iu64, __m512i, m512df64, __m512d,
        int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundpd_epu64, m512iu64, __m512i, m512df64, __m512d,
        int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundpd_epu64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_epu64, m512iu64, __m512i, m512iu64,
        __m512i, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_epu64, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_epu64, m512iu64, __m512i, m512iu64,
        __m512i, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_epu64, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_epu64, m512iu64, __m512i, m512iu64,
        __m512i, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_epu64, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_epu64, m512iu64, __m512i, m512iu64,
        __m512i, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundpd_epu64, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundpd_epu64, m512iu64, __m512i, m512iu64,
        __m512i, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundpd_epu64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_epu64, m512iu64, __m512i, m512df64,
        __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundpd_epu64, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_epu64, m512iu64, __m512i, m512df64,
        __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundpd_epu64, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_epu64, m512iu64, __m512i, m512df64,
        __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundpd_epu64, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_epu64, m512iu64, __m512i, m512df64,
        __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundpd_epu64, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundpd_epu64, m512iu64, __m512i, m512df64,
        __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundps_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_epi32, m512is32, __m512i, m512f32, __m512,
        int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundps_epi32, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_epi32, m512is32, __m512i, m512f32, __m512,
        int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundps_epi32, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_epi32, m512is32, __m512i, m512f32, __m512,
        int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundps_epi32, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_epi32, m512is32, __m512i, m512f32, __m512,
        int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_cvt_roundps_epi32, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_epi32, m512is32, __m512i, m512f32, __m512,
        int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundps_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_epi32, m512is32, __m512i, m512is32,
        __m512i, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundps_epi32, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_epi32, m512is32, __m512i, m512is32,
        __m512i, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundps_epi32, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_epi32, m512is32, __m512i, m512is32,
        __m512i, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundps_epi32, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_epi32, m512is32, __m512i, m512is32,
        __m512i, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundps_epi32, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_epi32, m512is32, __m512i, m512is32,
        __m512i, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundps_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_epi32, m512is32, __m512i, m512f32,
        __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundps_epi32, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_epi32, m512is32, __m512i, m512f32,
        __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundps_epi32, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_epi32, m512is32, __m512i, m512f32,
        __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundps_epi32, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_epi32, m512is32, __m512i, m512f32,
        __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundps_epi32, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_epi32, m512is32, __m512i, m512f32,
        __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_cvt_roundps_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_epu64, m512iu64, __m512i, m256f32, __m256,
        int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_epu64, m512iu64, __m512i, m256f32, __m256,
        int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_epu64, m512iu64, __m512i, m256f32, __m256,
        int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_epu64, m512iu64, __m512i, m256f32, __m256,
        int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundps_epu64, m512iu64, __m512i, m256f32, __m256,
        int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvt_roundps_epu64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_epu64, m512iu64, __m512i, m512iu64,
        __m512i, m256f32, __m256, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundps_epu64, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_epu64, m512iu64, __m512i, m512iu64,
        __m512i, m256f32, __m256, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundps_epu64, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_epu64, m512iu64, __m512i, m512iu64,
        __m512i, m256f32, __m256, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundps_epu64, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_epu64, m512iu64, __m512i, m512iu64,
        __m512i, m256f32, __m256, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_mask_cvt_roundps_epu64, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvt_roundps_epu64, m512iu64, __m512i, m512iu64,
        __m512i, m256f32, __m256, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_cvt_roundps_epu64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_epu64, m512iu64, __m512i, m256f32,
        __m256, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundps_epu64, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_epu64, m512iu64, __m512i, m256f32,
        __m256, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundps_epu64, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_epu64, m512iu64, __m512i, m256f32,
        __m256, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundps_epu64, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_epu64, m512iu64, __m512i, m256f32,
        __m256, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_maskz_cvt_roundps_epu64, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvt_roundps_epu64, m512iu64, __m512i, m256f32,
        __m256, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_cvtepi32_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cvtepi32_pd, m512df64, __m512d, m512df64, __m512d,
        m256is32, __m256i, uint8_t);
}

TEST(_mm512_maskz_cvtepi32_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_cvtepi32_pd, m512df64, __m512d, m256is32, __m256i,
        uint8_t);
}

#ifdef __aarch64__
TEST(_mm512_mask_cvtepi32_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_cvtepi32_ps, m512f32, __m512, m512f32, __m512, m512is32,
        __m512i, uint16_t);
}

TEST(_mm512_maskz_cvtepi32_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_cvtepi32_ps, m512f32, __m512, m512is32, __m512i,
        uint16_t);
}
#else
TEST(_mm512_mask_cvtepi32_ps, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVIOutV, _mm512_mask_cvtepi32_ps, _mm512_mask_cvt_roundepi32_ps,
        m512f32, __m512, m512f32, __m512, m512is32, __m512i, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm512_maskz_cvtepi32_ps, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVIOutV, _mm512_maskz_cvtepi32_ps,
        _mm512_maskz_cvt_roundepi32_ps, m512f32, __m512, m512is32, __m512i, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION,
        0);
}
#endif

TEST(_mm512_popcnt_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_popcnt_epi8, m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm512_popcnt_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_popcnt_epi64, m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_popcnt_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_popcnt_epi32, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_popcnt_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_popcnt_epi16, m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm512_zextsi128_si512, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_zextsi128_si512, m512is32, __m512i, m128is32, __m128i);
}

TEST(_mm512_zextsi256_si512, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_zextsi256_si512, m512is32, __m512i, m256is32, __m256i);
}

TEST(_mm512_zextpd128_pd512, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_zextpd128_pd512, m512df64, __m512d, m128df64, __m128d);
}

TEST(_mm512_zextpd256_pd512, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_zextpd256_pd512, m512df64, __m512d, m256df64, __m256d);
}

TEST(_mm512_zextps128_ps512, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_zextps128_ps512, m512f32, __m512, m128f32, __m128);
}

TEST(_mm512_zextps256_ps512, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_zextps256_ps512, m512f32, __m512, m256f32, __m256);
}

TEST(_mm512_getexp_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_getexp_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_getexp_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_getexp_ps, m512f32, __m512, m512f32, __m512);
}

#ifdef __aarch64__
TEST(_mm512_cvtepu64_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepu64_ps, m256f32, __m256, m512iu64, __m512i);
}

TEST(_mm512_cvtepu64_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepu64_pd, m512df64, __m512d, m512iu64, __m512i);
}

TEST(_mm512_cvtpd_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtpd_epu64, m512iu64, __m512i, m512df64, __m512d);
}

TEST(_mm512_cvttpd_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvttpd_epi64, m512iu64, __m512i, m512df64, __m512d);
}

TEST(_mm512_cvttpd_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvttpd_epu64, m512iu64, __m512i, m512df64, __m512d);
}

TEST(_mm512_cvttps_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvttps_epu32, m512iu64, __m512i, m512f32, __m512);
}

TEST(_mm512_cvttpd_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvttpd_epu32, m256iu64, __m256i, m512df64, __m512d);
}

TEST(_mm512_cvttps_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvttps_epi64, m512iu64, __m512i, m256f32, __m256);
}

TEST(_mm512_cvttps_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvttps_epu64, m512iu64, __m512i, m256f32, __m256);
}

#else
__m256 _mm512_cvtepu64_ps_fun(__m512i a)
{
    return _mm512_cvtepu64_ps(a);
}

TEST(_mm512_cvtepu64_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvtepu64_ps, _mm512_cvtepu64_ps_fun, m256f32, __m256, m512iu64, __m512i);
}

__m512d _mm512_cvtepu64_pd_fun(__m512i a)
{
    return _mm512_cvtepu64_pd(a);
}

TEST(_mm512_cvtepu64_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvtepu64_pd, _mm512_cvtepu64_pd_fun, m512df64, __m512d, m512iu64, __m512i);
}

__m512i _mm512_cvtpd_epu64_fun(__m512d a)
{
    return _mm512_cvtpd_epu64(a);
}

TEST(_mm512_cvtpd_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvtpd_epu64, _mm512_cvtpd_epu64_fun, m512iu64, __m512i, m512df64, __m512d);
}

__m512i _mm512_cvttpd_epi64_fun(__m512d a)
{
    return _mm512_cvttpd_epi64(a);
}

TEST(_mm512_cvttpd_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvttpd_epi64, _mm512_cvttpd_epi64_fun, m512iu64, __m512i, m512df64, __m512d);
}

__m512i _mm512_cvttpd_epu64_fun(__m512d a)
{
    return _mm512_cvttpd_epu64(a);
}

TEST(_mm512_cvttpd_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvttpd_epu64, _mm512_cvttpd_epu64_fun, m512iu64, __m512i, m512df64, __m512d);
}

__m512i _mm512_cvttps_epu32_fun(__m512 a)
{
    return _mm512_cvttps_epu32(a);
}

TEST(_mm512_cvttps_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvttps_epu32, _mm512_cvttps_epu32_fun, m512iu64, __m512i, m512f32, __m512);
}

__m256i _mm512_cvttpd_epu32_fun(__m512d a)
{
    return _mm512_cvttpd_epu32(a);
}

TEST(_mm512_cvttpd_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvttpd_epu32, _mm512_cvttpd_epu32_fun, m256iu64, __m256i, m512df64, __m512d);
}

__m512i _mm512_cvttps_epi64_fun(__m256 a)
{
    return _mm512_cvttps_epi64(a);
}

TEST(_mm512_cvttps_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvttps_epi64, _mm512_cvttps_epi64_fun, m512iu64, __m512i, m256f32, __m256);
}

__m512i _mm512_cvttps_epu64_fun(__m256 a)
{
    return _mm512_cvttps_epu64(a);
}

TEST(_mm512_cvttps_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvttps_epu64, _mm512_cvttps_epu64_fun, m512iu64, __m512i, m256f32, __m256);
}

#endif

TEST(_mm512_cvtepu32lo_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepu32lo_pd, m512df64, __m512d, m512iu32, __m512i);
}

TEST(_mm512_cvtepu8_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepu8_epi64, m512iu64, __m512i, m128iu64, __m128i);
}

TEST(_mm512_lzcnt_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_lzcnt_epi32, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_lzcnt_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_lzcnt_epi64, m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_mask_lzcnt_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_lzcnt_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i, __mmask16);
}

TEST(_mm512_mask_lzcnt_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_lzcnt_epi64, m512is64, __m512i, m512is64, __m512i, m512is64,
        __m512i, __mmask8);
}

TEST(_mm512_maskz_lzcnt_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_lzcnt_epi32, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_lzcnt_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_lzcnt_epi64, m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_movedup_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_movedup_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_movehdup_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_movehdup_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_moveldup_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_moveldup_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_cvtsd_f64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_cvtsd_f64, double, m512df64, __m512d);
}

#ifdef __aarch64__
TEST(_mm512_cvtsi512_si32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_cvtsi512_si32, int32_t, m512is32, __m512i);
}

#else

TEST(_mm512_cvtsi512_si32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_cvtsi, _mm512_cvtsi512_si32, int32_t, m512is32, __m512i);
}

#endif

TEST(_mm512_cvtss_f32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_cvtss_f32, float, m512f32, __m512);
}

TEST(_mm512_reduce_max_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_max_epi32, int32_t, m512is32, __m512i);
}

TEST(_mm512_reduce_max_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_max_epu32, uint32_t, m512iu32, __m512i);
}

TEST(_mm512_reduce_min_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_min_epi32, int32_t, m512is32, __m512i);
}

TEST(_mm512_reduce_min_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_min_epu32, uint32_t, m512iu32, __m512i);
}

TEST(_mm512_reduce_max_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_max_pd, double, m512df64, __m512d);
}

TEST(_mm512_reduce_add_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_add_epi32, int32_t, m512is32, __m512i);
}

TEST(_mm512_reduce_add_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_add_epi64, __int64, m512iu64, __m512i);
}

TEST(_mm512_reduce_add_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_add_pd, double, m512df64, __m512d);
}

TEST(_mm512_reduce_add_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_add_ps, float, m512f32, __m512);
}

TEST(_mm512_setzero, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm512_setzero, m512f32, __m512);
}

#ifdef __aarch64__
TEST(_mm512_setzero_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm512_setzero_epi32, m512is32, __m512i);
}
#else
__m512i _mm512_setzero_epi32_function()
{
    return _mm512_setzero_epi32();
}

TEST(_mm512_setzero_epi32, BASIC_2024RR2_PERF_R001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InZeroOutV, _mm512_setzero_epi32, _mm512_setzero_epi32_function,
        m512is32, __m512i);
}
#endif

TEST(_mm512_movm_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm512_movm_epi16, m512is16, __m512i, __mmask32);
}

TEST(_mm512_movm_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm512_movm_epi64, m512is64, __m512i, __mmask8);
}

TEST(_mm512_reduce_min_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_min_pd, double, m512df64, __m512d);
}

TEST(_mm512_reduce_max_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_max_epi64, __int64, m512iu64, __m512i);
}

TEST(_mm512_reduce_max_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_max_epu64, unsigned __int64, m512iu64, __m512i);
}

TEST(_mm512_reduce_min_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_min_epi64, __int64, m512iu64, __m512i);
}

TEST(_mm512_reduce_min_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_min_epu64, unsigned __int64, m512iu64, __m512i);
}

TEST(_mm512_reduce_max_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_max_ps, float, m512f32, __m512);
}

TEST(_mm512_reduce_min_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_min_ps, float, m512f32, __m512);
}

#ifdef __aarch64__
TEST(_mm512_cvtps_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtps_epi64, m512iu64, __m512i, m256f32, __m256);
}

TEST(_mm512_cvtps_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtps_epu32, m512iu32, __m512i, m512f32, __m512);
}

TEST(_mm512_cvtpd_pslo, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtpd_pslo, m512f32, __m512, m512df64, __m512d);
}

#else
__m512i _mm512_cvtps_epi64_func(__m256 a)
{
    return _mm512_cvt_roundps_epi64((a), _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm512_cvtps_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvtps_epi64, _mm512_cvtps_epi64_func, m512iu64, __m512i, m256f32, __m256);
}

__m512i _mm512_cvtps_epu32_func(__m512 a)
{
    return _mm512_cvt_roundps_epu32((a), _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm512_cvtps_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvtps_epu32, _mm512_cvtps_epu32_func, m512iu32, __m512i, m512f32, __m512);
}

__m512 _mm512_cvtpd_pslo_func(__m512d v2)
{
    return _mm512_cvt_roundpd_pslo((v2), _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm512_cvtpd_pslo, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvtpd_pslo, _mm512_cvtpd_pslo_func, m512f32, __m512, m512df64, __m512d);
}
#endif

TEST(_mm512_cvtusepi16_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtusepi16_epi8, m256iu8, __m256i, m512iu16, __m512i);
}

TEST(_mm512_cvtusepi32_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtusepi32_epi16, m256iu16, __m256i, m512iu32, __m512i);
}

TEST(_mm512_cvtusepi32_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtusepi32_epi8, m128iu8, __m128i, m512iu32, __m512i);
}

TEST(_mm512_cvtusepi64_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtusepi64_epi32, m256iu32, __m256i, m512iu64, __m512i);
}

TEST(_mm512_cvtusepi64_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtusepi64_epi16, m128iu16, __m128i, m512iu64, __m512i);
}

TEST(_mm512_cvtusepi64_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtusepi64_epi8, m128iu8, __m128i, m512iu64, __m512i);
}

#ifdef __aarch64__
TEST(_mm512_cvtepu32_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepu32_ps, m512f32, __m512, m512iu32, __m512i);
}

#else /* __aarch64 */
__m512 _mm512_cvtepu32_ps_function(__m512i a)
{
    return _mm512_cvtepu32_ps(a);
}

TEST(_mm512_cvtepu32_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvtepu32_ps, _mm512_cvtepu32_ps_function, m512f32, __m512, m512iu32, __m512i);
}

#endif /* __aarch64 */

TEST(_mm512_cvtsepi16_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtsepi16_epi8, m256is8, __m256i, m512is16, __m512i);
}

TEST(_mm512_cvtsepi32_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtsepi32_epi16, m256is16, __m256i, m512is32, __m512i);
}

TEST(_mm512_cvtsepi32_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtsepi32_epi8, m128is8, __m128i, m512is32, __m512i);
}

TEST(_mm512_cvtsepi64_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtsepi64_epi16, m128is16, __m128i, m512is64, __m512i);
}

TEST(_mm512_cvtsepi64_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtsepi64_epi32, m256is32, __m256i, m512is64, __m512i);
}

TEST(_mm512_cvtsepi64_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtsepi64_epi8, m128is8, __m128i, m512is64, __m512i);
}

#ifdef __aarch64__
TEST(_mm512_cvtps_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtps_epu64, m512iu64, __m512i, m256f32, __m256);
}

#else /* __aarch64__ */
__m512i _mm512_cvtps_epu64_function(__m256 a)
{
    return _mm512_cvtps_epu64(a);
}

TEST(_mm512_cvtps_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvtps_epu64, _mm512_cvtps_epu64_function,
        m512iu64, __m512i, m256f32, __m256);
}
#endif /* __aarch64__ */

TEST(_mm512_cvtpslo_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtpslo_pd, m512df64, __m512d, m512f32, __m512);
}

TEST(_mm512_reduce_and_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_and_epi32, int32_t, m512is32, __m512i);
}

TEST(_mm512_reduce_and_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_and_epi64, __int64, m512iu64, __m512i);
}

TEST(_mm512_reduce_or_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_or_epi32, int32_t, m512is32, __m512i);
}

TEST(_mm512_reduce_or_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_or_epi64, __int64, m512iu64, __m512i);
}

TEST(_mm512_kmov, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _mm512_kmov, uint16_t, uint16_t);
}

TEST(_mm512_reduce_mul_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_mul_epi32, int, m512is32, __m512i);
}

TEST(_mm512_reduce_mul_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_mul_epi64, __int64, m512iu64, __m512i);
}

TEST(_mm512_reduce_mul_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_mul_ps, float, m512f32, __m512);
}

TEST(_mm512_reduce_mul_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_mul_pd, double, m512df64, __m512d);
}

TEST(_mm512_rcp14_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_rcp14_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_rcp14_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_rcp14_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_loadu_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm512_loadu_epi16, m512is16, __m512i, void);
}

TEST(_mm512_loadu_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm512_loadu_epi32, m512is32, __m512i, void);
}

TEST(_mm512_loadu_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm512_loadu_epi8, m512is8, __m512i, void);
}

#ifdef __aarch64__
TEST(_mm512_loadu_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm512_loadu_pd, m512df64, __m512d, void);
}
#else
TEST(_mm512_loadu_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm512_loadu_pd, m512df64, __m512d, void);
}
#endif

TEST(_mm512_loadu_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm512_loadu_ps, m512f32, __m512, void);
}

TEST(_mm512_loadu_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm512_loadu_epi64, m512is64, __m512i, void);
}

TEST(_mm512_stream_load_si512, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm512_stream_load_si512, m512is64, __m512i, void);
}

TEST(_mm512_permutevar_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_permutevar_epi32, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_permutevar_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_permutevar_ps, m512f32, __m512, m512f32, __m512, m512iu32, __m512i);
}

TEST(_mm512_permutexvar_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_permutexvar_epi8, m512is8, __m512i, m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm512_or_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_or_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_or_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_or_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_permutevar_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_permutevar_pd, m512df64, __m512d, m512df64, __m512d, m512iu64, __m512i);
}

TEST(_mm512_rolv_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_rolv_epi32, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_rorv_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_rorv_epi32, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_max_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_max_epi16, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm512_max_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_max_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i);
}

TEST(_mm512_max_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_max_epi64, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_max_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_max_epi8, m512is8, __m512i, m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm512_max_epu16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_max_epu16, m512iu16, __m512i, m512iu16, __m512i, m512iu16, __m512i);
}

TEST(_mm512_max_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_max_epu32, m512iu32, __m512i, m512iu32, __m512i, m512iu32, __m512i);
}

TEST(_mm512_max_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_max_epu64, m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i);
}

TEST(_mm512_max_epu8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_max_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i);
}

TEST(_mm512_max_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_max_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_max_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_max_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_max_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm512_max_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm512_max_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm512_max_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm512_mask_max_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_max_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_mask_max_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_max_epi16, m512is16, __m512i, m512is16, __m512i, m512is16,
        __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_mask_max_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_max_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_max_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_max_epi64, m512is64, __m512i, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_mask_max_epu8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_max_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8,
        __m512i, m512iu8, __m512i, __mmask64);
}

TEST(_mm512_mask_max_epu16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_max_epu16, m512iu16, __m512i, m512iu16, __m512i, m512iu16,
        __m512i, m512iu16, __m512i, __mmask32);
}

TEST(_mm512_mask_max_epu32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_max_epu32, m512iu32, __m512i, m512iu32, __m512i, m512iu32,
        __m512i, m512iu32, __m512i, __mmask16);
}

TEST(_mm512_mask_max_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_max_epu64, m512iu64, __m512i, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8);
}

TEST(_mm512_mask_max_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_max_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_max_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_max_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_max_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_max_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i, __mmask64);
}

TEST(_mm512_maskz_max_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_max_epi16, m512is16, __m512i, m512is16, __m512i, m512is16,
        __m512i, __mmask32);
}

TEST(_mm512_maskz_max_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_max_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i, __mmask16);
}

TEST(_mm512_maskz_max_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_max_epi64, m512is64, __m512i, m512is64, __m512i, m512is64,
        __m512i, __mmask8);
}

TEST(_mm512_maskz_max_epu8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_max_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8,
        __m512i, __mmask64);
}

TEST(_mm512_maskz_max_epu16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_max_epu16, m512iu16, __m512i, m512iu16, __m512i, m512iu16,
        __m512i, __mmask32);
}

TEST(_mm512_maskz_max_epu32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_max_epu32, m512iu32, __m512i, m512iu32, __m512i, m512iu32,
        __m512i, __mmask16);
}

TEST(_mm512_maskz_max_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_max_epu64, m512iu64, __m512i, m512iu64, __m512i, m512iu64,
        __m512i, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_maskz_max_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_max_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_maskz_max_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_max_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

#else /* __aarch64 */
__m512d _mm512_maskz_max_pd_function(__mmask8 k, __m512d a, __m512d b)
{
    return _mm512_maskz_max_pd(k, a, b);
}

TEST(_mm512_maskz_max_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVOutV, _mm512_maskz_max_pd, _mm512_maskz_max_pd_function, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_maskz_max_ps_function(__mmask16 k, __m512 a, __m512 b)
{
    return _mm512_maskz_max_ps(k, a, b);
}

TEST(_mm512_maskz_max_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVOutV, _mm512_maskz_max_ps, _mm512_maskz_max_ps_function, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16);
}

#endif /* __aarch64 */

TEST(_mm512_mask_max_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_max_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_maskz_max_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_max_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_mask_max_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_max_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_maskz_max_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_max_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, uint16_t, int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_min_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_min_epi16, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm512_min_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_min_epi32, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_min_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_min_epi64, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_min_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_min_epi8, m512is8, __m512i, m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm512_min_epu16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_min_epu16, m512iu16, __m512i, m512iu16, __m512i, m512iu16, __m512i);
}

TEST(_mm512_min_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_min_epu32, m512iu32, __m512i, m512iu32, __m512i, m512iu32, __m512i);
}

TEST(_mm512_min_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_min_epu64, m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i);
}

TEST(_mm512_min_epu8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_min_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i);
}

TEST(_mm512_mask_min_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_min_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_mask_min_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_min_epi16, m512is16, __m512i, m512is16, __m512i, m512is16,
        __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_mask_min_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_min_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_min_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_min_epi64, m512is64, __m512i, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_mask_min_epu8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_min_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8,
        __m512i, m512iu8, __m512i, __mmask64);
}

TEST(_mm512_mask_min_epu16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_min_epu16, m512iu16, __m512i, m512iu16, __m512i, m512iu16,
        __m512i, m512iu16, __m512i, __mmask32);
}

TEST(_mm512_mask_min_epu32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_min_epu32, m512iu32, __m512i, m512iu32, __m512i, m512iu32,
        __m512i, m512iu32, __m512i, __mmask16);
}

TEST(_mm512_mask_min_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_min_epu64, m512iu64, __m512i, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8);
}

TEST(_mm512_mask_min_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_min_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_min_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_min_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_min_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_min_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i, __mmask64);
}

TEST(_mm512_maskz_min_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_min_epi16, m512is16, __m512i, m512is16, __m512i, m512is16,
        __m512i, __mmask32);
}

TEST(_mm512_maskz_min_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_min_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i, __mmask16);
}

TEST(_mm512_maskz_min_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_min_epi64, m512is64, __m512i, m512is64, __m512i, m512is64,
        __m512i, __mmask8);
}

TEST(_mm512_maskz_min_epu8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_min_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8,
        __m512i, __mmask64);
}

TEST(_mm512_maskz_min_epu16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_min_epu16, m512iu16, __m512i, m512iu16, __m512i, m512iu16,
        __m512i, __mmask32);
}

TEST(_mm512_maskz_min_epu32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_min_epu32, m512iu32, __m512i, m512iu32, __m512i, m512iu32,
        __m512i, __mmask16);
}

TEST(_mm512_maskz_min_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_min_epu64, m512iu64, __m512i, m512iu64, __m512i, m512iu64,
        __m512i, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_maskz_min_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_min_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_maskz_min_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_min_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

#else /* __aarch64 */
__m512d _mm512_maskz_min_pd_function(__mmask8 k, __m512d a, __m512d b)
{
    return _mm512_maskz_min_pd(k, a, b);
}

TEST(_mm512_maskz_min_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVOutV, _mm512_maskz_min_pd, _mm512_maskz_min_pd_function, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_maskz_min_ps_function(__mmask16 k, __m512 a, __m512 b)
{
    return _mm512_maskz_min_ps(k, a, b);
}

TEST(_mm512_maskz_min_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVOutV, _mm512_maskz_min_ps, _mm512_maskz_min_ps_function, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16);
}

#endif /* __aarch64 */

TEST(_mm512_mask_min_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_min_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_maskz_min_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_min_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_mask_min_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_min_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_maskz_min_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm512_maskz_min_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, uint16_t, int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_mask_mov_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_mov_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i, __mmask64);
}

TEST(_mm512_mask_mov_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_mov_epi16, m512is16, __m512i, m512is16, __m512i, m512is16,
        __m512i, __mmask32);
}


#ifdef __aarch64__
TEST(_mm512_mask_mov_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_mov_epi64, m512is64, __m512i, m512is64, __m512i, m512is64,
        __m512i, __mmask8);
}

TEST(_mm512_mask_mov_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_mov_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i, __mmask16);
}

#else
__m512i _mm512_mask_mov_epi32_function(__m512i src, __mmask16 k, __m512i a)
{
    return _mm512_mask_mov_epi32(src, k, a);
}

TEST(_mm512_mask_mov_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVOutV, _mm512_mask_mov_epi32, _mm512_mask_mov_epi32_function,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

__m512i _mm512_mask_mov_epi64_function(__m512i src, __mmask8 k, __m512i a)
{
    return _mm512_mask_mov_epi64(src, k, a);
}

TEST(_mm512_mask_mov_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVOutV, _mm512_mask_mov_epi64, _mm512_mask_mov_epi64_function,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}

#endif

TEST(_mm512_mask_mov_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_mov_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_mask_mov_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_mov_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512,
        __mmask16);
}

TEST(_mm512_maskz_mov_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_mov_epi8, m512is8, __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_maskz_mov_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_mov_epi16, m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_mov_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_mov_epi32, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_mov_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_mov_epi64, m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_mov_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_mov_pd, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_mov_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_mov_ps, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_permutex2var_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_permutex2var_epi16, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm512_permutex2var_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_permutex2var_epi64, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i);
}

#ifdef __aarch64__
TEST(_mm512_fmadd_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_fmadd_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_fmadd_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_fmadd_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_fmadd_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fmadd_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_fmadd_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fmadd_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_fmadd_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fmadd_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_fmadd_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fmadd_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask3_fmadd_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fmadd_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask3_fmadd_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fmadd_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask_fmaddsub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fmaddsub_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_fmaddsub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fmaddsub_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_fmaddsub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fmaddsub_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_fmaddsub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fmaddsub_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask3_fmaddsub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fmaddsub_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask3_fmaddsub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fmaddsub_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_fmaddsub_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_fmaddsub_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_fmaddsub_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_fmaddsub_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_fmsub_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_fmsub_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_fmsub_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_fmsub_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_fmsubadd_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_fmsubadd_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_fmsubadd_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_fmsubadd_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_fmsub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fmsub_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_fmsub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fmsub_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_fmsub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fmsub_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_fmsub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fmsub_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask3_fmsub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fmsub_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask3_fmsub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fmsub_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask_fmsubadd_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fmsubadd_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_fmsubadd_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fmsubadd_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_fmsubadd_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fmsubadd_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_fmsubadd_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fmsubadd_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask3_fmsubadd_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fmsubadd_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask3_fmsubadd_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fmsubadd_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask_fnmadd_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fnmadd_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_fnmadd_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fnmadd_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_fnmadd_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fnmadd_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_fnmadd_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fnmadd_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask3_fnmadd_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fnmadd_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask3_fnmadd_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fnmadd_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_fnmsub_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_fnmsub_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_fnmsub_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_fnmsub_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_fnmsub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fnmsub_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_fnmsub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fnmsub_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_fnmsub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fnmsub_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_fnmsub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fnmsub_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask3_fnmsub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fnmsub_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask3_fnmsub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fnmsub_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

#else
__m512d _mm512_fmadd_pd_function(__m512d a, __m512d b, __m512d c)
{
    return _mm512_fmadd_pd(a, b, c);
}

TEST(_mm512_fmadd_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVOutV, _mm512_fmadd_pd, _mm512_fmadd_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

__m512 _mm512_fmadd_ps_function(__m512 a, __m512 b, __m512 c)
{
    return _mm512_fmadd_ps(a, b, c);
}

TEST(_mm512_fmadd_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVOutV, _mm512_fmadd_ps, _mm512_fmadd_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

__m512d _mm512_mask_fmadd_pd_function(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    return _mm512_mask_fmadd_pd(a, k, b, c);
}

TEST(_mm512_mask_fmadd_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fmadd_pd, _mm512_mask_fmadd_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_mask_fmadd_ps_function(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    return _mm512_mask_fmadd_ps(a, k, b, c);
}

TEST(_mm512_mask_fmadd_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fmadd_ps, _mm512_mask_fmadd_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

__m512d _mm512_maskz_fmadd_pd_function(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    return _mm512_maskz_fmadd_pd(k, a, b, c);
}

TEST(_mm512_maskz_fmadd_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fmadd_pd, _mm512_maskz_fmadd_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_maskz_fmadd_ps_function(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    return _mm512_maskz_fmadd_ps(k, a, b, c);
}

TEST(_mm512_maskz_fmadd_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fmadd_ps, _mm512_maskz_fmadd_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

__m512d _mm512_mask3_fmadd_pd_function(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    return _mm512_mask3_fmadd_pd(a, b, c, k);
}

TEST(_mm512_mask3_fmadd_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fmadd_pd, _mm512_mask3_fmadd_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_mask3_fmadd_ps_function(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    return _mm512_mask3_fmadd_ps(a, b, c, k);
}

TEST(_mm512_mask3_fmadd_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fmadd_ps, _mm512_mask3_fmadd_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

__m512d _mm512_fmaddsub_pd_function(__m512d a, __m512d b, __m512d c)
{
    return _mm512_fmaddsub_pd(a, b, c);
}

TEST(_mm512_fmaddsub_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVOutV, _mm512_fmaddsub_pd, _mm512_fmaddsub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

__m512 _mm512_fmaddsub_ps_function(__m512 a, __m512 b, __m512 c)
{
    return _mm512_fmaddsub_ps(a, b, c);
}

TEST(_mm512_fmaddsub_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVOutV, _mm512_fmaddsub_ps, _mm512_fmaddsub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

__m512d _mm512_mask_fmaddsub_pd_function(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    return _mm512_mask_fmaddsub_pd(a, k, b, c);
}

TEST(_mm512_mask_fmaddsub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fmaddsub_pd, _mm512_mask_fmaddsub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_mask_fmaddsub_ps_function(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    return _mm512_mask_fmaddsub_ps(a, k, b, c);
}

TEST(_mm512_mask_fmaddsub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fmaddsub_ps, _mm512_mask_fmaddsub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

__m512d _mm512_maskz_fmaddsub_pd_function(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    return _mm512_maskz_fmaddsub_pd(k, a, b, c);
}

TEST(_mm512_maskz_fmaddsub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fmaddsub_pd, _mm512_maskz_fmaddsub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_maskz_fmaddsub_ps_function(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    return _mm512_maskz_fmaddsub_ps(k, a, b, c);
}

TEST(_mm512_maskz_fmaddsub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fmaddsub_ps, _mm512_maskz_fmaddsub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

__m512d _mm512_mask3_fmaddsub_pd_function(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    return _mm512_mask3_fmaddsub_pd(a, b, c, k);
}

TEST(_mm512_mask3_fmaddsub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fmaddsub_pd, _mm512_mask3_fmaddsub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_mask3_fmaddsub_ps_function(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    return _mm512_mask3_fmaddsub_ps(a, b, c, k);
}

TEST(_mm512_mask3_fmaddsub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fmaddsub_ps, _mm512_mask3_fmaddsub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

__m512d _mm512_mask_fnmadd_pd_function(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    return _mm512_mask_fnmadd_pd(a, k, b, c);
}

TEST(_mm512_mask_fnmadd_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fnmadd_pd, _mm512_mask_fnmadd_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_mask_fnmadd_ps_function(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    return _mm512_mask_fnmadd_ps(a, k, b, c);
}

TEST(_mm512_mask_fnmadd_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fnmadd_ps, _mm512_mask_fnmadd_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

__m512d _mm512_maskz_fnmadd_pd_function(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    return _mm512_maskz_fnmadd_pd(k, a, b, c);
}

TEST(_mm512_maskz_fnmadd_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fnmadd_pd, _mm512_maskz_fnmadd_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_maskz_fnmadd_ps_function(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    return _mm512_maskz_fnmadd_ps(k, a, b, c);
}

TEST(_mm512_maskz_fnmadd_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fnmadd_ps, _mm512_maskz_fnmadd_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

__m512d _mm512_mask3_fnmadd_pd_function(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    return _mm512_mask3_fnmadd_pd(a, b, c, k);
}

TEST(_mm512_mask3_fnmadd_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fnmadd_pd, _mm512_mask3_fnmadd_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_mask3_fnmadd_ps_function(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    return _mm512_mask3_fnmadd_ps(a, b, c, k);
}

TEST(_mm512_mask3_fnmadd_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fnmadd_ps, _mm512_mask3_fnmadd_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

__m512d _mm512_fmsub_pd_function(__m512d a, __m512d b, __m512d c)
{
    return _mm512_fmsub_pd(a, b, c);
}

TEST(_mm512_fmsub_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVOutV, _mm512_fmsub_pd, _mm512_fmsub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

__m512 _mm512_fmsub_ps_function(__m512 a, __m512 b, __m512 c)
{
    return _mm512_fmsub_ps(a, b, c);
}

TEST(_mm512_fmsub_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVOutV, _mm512_fmsub_ps, _mm512_fmsub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

__m512d _mm512_mask_fmsub_pd_function(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    return _mm512_mask_fmsub_pd(a, k, b, c);
}

TEST(_mm512_mask_fmsub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fmsub_pd, _mm512_mask_fmsub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_mask_fmsub_ps_function(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    return _mm512_mask_fmsub_ps(a, k, b, c);
}

TEST(_mm512_mask_fmsub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fmsub_ps, _mm512_mask_fmsub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

__m512d _mm512_maskz_fmsub_pd_function(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    return _mm512_maskz_fmsub_pd(k, a, b, c);
}

TEST(_mm512_maskz_fmsub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fmsub_pd, _mm512_maskz_fmsub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_maskz_fmsub_ps_function(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    return _mm512_maskz_fmsub_ps(k, a, b, c);
}

TEST(_mm512_maskz_fmsub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fmsub_ps, _mm512_maskz_fmsub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

__m512d _mm512_mask3_fmsub_pd_function(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    return _mm512_mask3_fmsub_pd(a, b, c, k);
}

TEST(_mm512_mask3_fmsub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fmsub_pd, _mm512_mask3_fmsub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_mask3_fmsub_ps_function(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    return _mm512_mask3_fmsub_ps(a, b, c, k);
}

TEST(_mm512_mask3_fmsub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fmsub_ps, _mm512_mask3_fmsub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

__m512d _mm512_fmsubadd_pd_diff(__m512d a, __m512d b, __m512d c)
{
    return _mm512_fmsubadd_pd(a, b, c);
}

TEST(_mm512_fmsubadd_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVOutV, _mm512_fmsubadd_pd, _mm512_fmsubadd_pd_diff,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

__m512 _mm512_fmsubadd_ps_diff(__m512 a, __m512 b, __m512 c)
{
    return _mm512_fmsubadd_ps(a, b, c);
}

TEST(_mm512_fmsubadd_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVOutV, _mm512_fmsubadd_ps, _mm512_fmsubadd_ps_diff,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

__m512d _mm512_mask_fmsubadd_pd_function(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    return _mm512_mask_fmsubadd_pd(a, k, b, c);
}

TEST(_mm512_mask_fmsubadd_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fmsubadd_pd, _mm512_mask_fmsubadd_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_mask_fmsubadd_ps_function(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    return _mm512_mask_fmsubadd_ps(a, k, b, c);
}

TEST(_mm512_mask_fmsubadd_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fmsubadd_ps, _mm512_mask_fmsubadd_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

__m512d _mm512_maskz_fmsubadd_pd_function(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    return _mm512_maskz_fmsubadd_pd(k, a, b, c);
}

TEST(_mm512_maskz_fmsubadd_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fmsubadd_pd, _mm512_maskz_fmsubadd_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_maskz_fmsubadd_ps_function(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    return _mm512_maskz_fmsubadd_ps(k, a, b, c);
}

TEST(_mm512_maskz_fmsubadd_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fmsubadd_ps, _mm512_maskz_fmsubadd_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

__m512d _mm512_mask3_fmsubadd_pd_function(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    return _mm512_mask3_fmsubadd_pd(a, b, c, k);
}

TEST(_mm512_mask3_fmsubadd_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fmsubadd_pd, _mm512_mask3_fmsubadd_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_mask3_fmsubadd_ps_function(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    return _mm512_mask3_fmsubadd_ps(a, b, c, k);
}

TEST(_mm512_mask3_fmsubadd_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fmsubadd_ps, _mm512_mask3_fmsubadd_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

__m512d _mm512_fnmsub_pd_function(__m512d a, __m512d b, __m512d c)
{
    return _mm512_fnmsub_pd(a, b, c);
}

TEST(_mm512_fnmsub_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVOutV, _mm512_fnmsub_pd, _mm512_fnmsub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

__m512 _mm512_fnmsub_ps_function(__m512 a, __m512 b, __m512 c)
{
    return _mm512_fnmsub_ps(a, b, c);
}

TEST(_mm512_fnmsub_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVOutV, _mm512_fnmsub_ps, _mm512_fnmsub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

__m512d _mm512_mask_fnmsub_pd_function(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    return _mm512_mask_fnmsub_pd(a, k, b, c);
}

TEST(_mm512_mask_fnmsub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fnmsub_pd, _mm512_mask_fnmsub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_mask_fnmsub_ps_function(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    return _mm512_mask_fnmsub_ps(a, k, b, c);
}

TEST(_mm512_mask_fnmsub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVVOutV, _mm512_mask_fnmsub_ps, _mm512_mask_fnmsub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

__m512d _mm512_maskz_fnmsub_pd_function(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    return _mm512_maskz_fnmsub_pd(k, a, b, c);
}

TEST(_mm512_maskz_fnmsub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fnmsub_pd, _mm512_maskz_fnmsub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_maskz_fnmsub_ps_function(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    return _mm512_maskz_fnmsub_ps(k, a, b, c);
}

TEST(_mm512_maskz_fnmsub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_fnmsub_ps, _mm512_maskz_fnmsub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

__m512d _mm512_mask3_fnmsub_pd_function(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    return _mm512_mask3_fnmsub_pd(a, b, c, k);
}

TEST(_mm512_mask3_fnmsub_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fnmsub_pd, _mm512_mask3_fnmsub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

__m512 _mm512_mask3_fnmsub_ps_function(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    return _mm512_mask3_fnmsub_ps(a, b, c, k);
}

TEST(_mm512_mask3_fnmsub_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVSOutV, _mm512_mask3_fnmsub_ps, _mm512_mask3_fnmsub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

#endif

TEST(_mm512_mask_fmadd_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_fmadd_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_fmadd_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_fmadd_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask3_fmadd_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask3_fmadd_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_fmaddsub_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmaddsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmaddsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmaddsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmaddsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmaddsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_fmaddsub_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmaddsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmaddsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmaddsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmaddsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmaddsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_fmaddsub_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmaddsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmaddsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmaddsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmaddsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmaddsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_fmaddsub_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmaddsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmaddsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmaddsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmaddsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmaddsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask3_fmaddsub_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmaddsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmaddsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmaddsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmaddsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmaddsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask3_fmaddsub_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmaddsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmaddsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmaddsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmaddsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmaddsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_fmsub_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_fmsub_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_fmsub_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_fmsub_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask3_fmsub_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask3_fmsub_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_fmsubadd_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmsubadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmsubadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmsubadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmsubadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmsubadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_fmsubadd_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmsubadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmsubadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmsubadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmsubadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fmsubadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_fmsubadd_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmsubadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmsubadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmsubadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmsubadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmsubadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_fmsubadd_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmsubadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmsubadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmsubadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmsubadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fmsubadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask3_fmsubadd_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmsubadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmsubadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmsubadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmsubadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmsubadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask3_fmsubadd_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmsubadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmsubadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmsubadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmsubadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fmsubadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_fnmadd_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fnmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fnmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fnmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fnmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fnmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_fnmadd_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fnmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fnmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fnmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fnmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fnmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_fnmadd_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fnmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fnmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fnmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fnmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fnmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_fnmadd_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fnmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fnmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fnmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fnmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fnmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask3_fnmadd_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fnmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fnmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fnmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fnmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fnmadd_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask3_fnmadd_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fnmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fnmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fnmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fnmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fnmadd_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_fnmsub_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fnmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fnmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fnmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fnmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fnmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask_fnmsub_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fnmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fnmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fnmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fnmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm512_mask_fnmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_fnmsub_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fnmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fnmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fnmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fnmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fnmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_maskz_fnmsub_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fnmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fnmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fnmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fnmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV, _mm512_maskz_fnmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask3_fnmsub_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fnmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fnmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fnmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fnmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fnmsub_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_mask3_fnmsub_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fnmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fnmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fnmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fnmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVVSIOutV, _mm512_mask3_fnmsub_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, uint16_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_dpwssd_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_dpwssd_epi32, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_dpbusd_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_dpbusd_epi32, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_permutex2var_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_permutex2var_epi8, m512is8, __m512i, m512is8, __m512i, m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm512_madd52hi_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_madd52hi_epu64, m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i);
}

TEST(_mm512_madd52lo_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_madd52lo_epu64, m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i);
}

TEST(_mm512_dpwssds_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_dpwssds_epi32, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_dpbusds_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_dpbusds_epi32, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_mask_dbsad_epu8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm512_mask_dbsad_epu8, m512iu8, __m512i, m512iu8, __m512i,
        m512iu8, __m512i, m512iu8, __m512i, __mmask32);
}

TEST(_mm512_maskz_dbsad_epu8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm512_maskz_dbsad_epu8, m512iu8, __m512i, m512iu8, __m512i,
        m512iu8, __m512i, __mmask32);
}

TEST(_mm512_maskz_dpwssd_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_dpwssd_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_dpbusd_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_dpbusd_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_dpwssd_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_dpwssd_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_dpbusd_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_dpbusd_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_dpwssds_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_dpwssds_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_dpwssds_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_dpwssds_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_dpbusds_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_dpbusds_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_dpbusds_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_dpbusds_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_fpclass_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm512_fpclass_ps_mask, __mmask16,
        m512f32, __m512, int32_t, IMMEDIATE1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm512_fpclass_ps_mask, __mmask16,
        m512f32, __m512, int32_t, IMMEDIATE2);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm512_fpclass_ps_mask, __mmask16,
        m512f32, __m512, int32_t, IMMEDIATE4);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm512_fpclass_ps_mask, __mmask16,
        m512f32, __m512, int32_t, IMMEDIATE6);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm512_fpclass_ps_mask, __mmask16,
        m512f32, __m512, int32_t, IMMEDIATE16);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm512_fpclass_ps_mask, __mmask16,
        m512f32, __m512, int32_t, 0x20);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm512_fpclass_ps_mask, __mmask16,
        m512f32, __m512, int32_t, 0x40);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm512_fpclass_ps_mask, __mmask16,
        m512f32, __m512, int32_t, 0x80);
}

TEST(_mm512_fpclass_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm512_fpclass_pd_mask, __mmask8,
        m512df64, __m512d, int32_t, IMMEDIATE1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm512_fpclass_pd_mask, __mmask8,
        m512df64, __m512d, int32_t, IMMEDIATE2);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm512_fpclass_pd_mask, __mmask8,
        m512df64, __m512d, int32_t, IMMEDIATE4);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm512_fpclass_pd_mask, __mmask8,
        m512df64, __m512d, int32_t, IMMEDIATE6);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm512_fpclass_pd_mask, __mmask8,
        m512df64, __m512d, int32_t, IMMEDIATE16);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm512_fpclass_pd_mask, __mmask8,
        m512df64, __m512d, int32_t, 0x20);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm512_fpclass_pd_mask, __mmask8,
        m512df64, __m512d, int32_t, 0x40);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm512_fpclass_pd_mask, __mmask8,
        m512df64, __m512d, int32_t, 0x80);
}

TEST(_mm512_mask_fpclass_ps_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm512_mask_fpclass_ps_mask, __mmask16,
        m512f32, __m512, __mmask16, int32_t, IMMEDIATE1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm512_mask_fpclass_ps_mask, __mmask16,
        m512f32, __m512, __mmask16, int32_t, IMMEDIATE2);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm512_mask_fpclass_ps_mask, __mmask16,
        m512f32, __m512, __mmask16, int32_t, IMMEDIATE4);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm512_mask_fpclass_ps_mask, __mmask16,
        m512f32, __m512, __mmask16, int32_t, IMMEDIATE6);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm512_mask_fpclass_ps_mask, __mmask16,
        m512f32, __m512, __mmask16, int32_t, IMMEDIATE16);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm512_mask_fpclass_ps_mask, __mmask16,
        m512f32, __m512, __mmask16, int32_t, 0x20);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm512_mask_fpclass_ps_mask, __mmask16,
        m512f32, __m512, __mmask16, int32_t, 0x40);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm512_mask_fpclass_ps_mask, __mmask16,
        m512f32, __m512, __mmask16, int32_t, 0x80);
}

TEST(_mm512_mask_fpclass_pd_mask, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm512_mask_fpclass_pd_mask, __mmask8,
        m512df64, __m512d, __mmask8, int32_t, IMMEDIATE1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm512_mask_fpclass_pd_mask, __mmask8,
        m512df64, __m512d, __mmask8, int32_t, IMMEDIATE2);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm512_mask_fpclass_pd_mask, __mmask8,
        m512df64, __m512d, __mmask8, int32_t, IMMEDIATE4);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm512_mask_fpclass_pd_mask, __mmask8,
        m512df64, __m512d, __mmask8, int32_t, IMMEDIATE6);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm512_mask_fpclass_pd_mask, __mmask8,
        m512df64, __m512d, __mmask8, int32_t, IMMEDIATE16);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm512_mask_fpclass_pd_mask, __mmask8,
        m512df64, __m512d, __mmask8, int32_t, 0x20);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm512_mask_fpclass_pd_mask, __mmask8,
        m512df64, __m512d, __mmask8, int32_t, 0x40);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm512_mask_fpclass_pd_mask, __mmask8,
        m512df64, __m512d, __mmask8, int32_t, 0x80);
}

TEST(_mm512_madd_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_madd_epi16, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm512_permutexvar_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_permutexvar_ps, m512f32, __m512, m512iu64, __m512i, m512f32, __m512);
}

TEST(_mm512_getexp_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_getexp_round_pd, m512df64, __m512d, m512df64, __m512d, int, _MM_FROUND_NO_EXC);
}

TEST(_mm512_getexp_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_getexp_round_ps, m512f32, __m512, m512f32, __m512, int, _MM_FROUND_NO_EXC);
}

TEST(_mm512_unpacklo_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_unpacklo_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_or_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_or_epi64, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_rorv_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_rorv_epi64, m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i);
}

TEST(_mm512_rolv_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_rolv_epi64, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_undefined, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm512_undefined, m512f32, __m512);
}


#ifdef __aarch64__
TEST(_mm512_undefined_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm512_undefined_epi32, m512is32, __m512i);
}

TEST(_mm512_undefined_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm512_undefined_pd, m512df64, __m512d);
}

TEST(_mm512_undefined_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm512_undefined_ps, m512f32, __m512);
}

#else
__m512i _mm512_undefined_epi32_function()
{
    return _mm512_undefined_epi32();
}

TEST(_mm512_undefined_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InZeroOutV, _mm512_undefined_epi32, _mm512_undefined_epi32_function,
        m512is32, __m512i);
}

__m512d _mm512_undefined_pd_function()
{
    return _mm512_undefined_pd();
}

TEST(_mm512_undefined_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InZeroOutV, _mm512_undefined_pd, _mm512_undefined_pd_function,
        m512df64, __m512d);
}

__m512 _mm512_undefined_ps_function()
{
    return _mm512_undefined_ps();
}

TEST(_mm512_undefined_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InZeroOutV, _mm512_undefined_ps, _mm512_undefined_ps_function,
        m512f32, __m512);
}

#endif

TEST(_mm512_cvtt_roundpd_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_cvtt_roundpd_epi32, m256iu64, __m256i, m512df64, __m512d, int, _MM_FROUND_NO_EXC);
}

TEST(_mm512_cvtt_roundpd_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_cvtt_roundpd_epi64, m512iu64, __m512i, m512df64, __m512d, int, _MM_FROUND_NO_EXC);
}

TEST(_mm512_cvtt_roundpd_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_cvtt_roundpd_epu32, m256iu64, __m256i, m512df64, __m512d, int, _MM_FROUND_NO_EXC);
}

TEST(_mm512_cvtt_roundpd_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_cvtt_roundpd_epu64, m512iu64, __m512i, m512df64, __m512d, int, _MM_FROUND_NO_EXC);
}

TEST(_mm512_cvtt_roundps_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_cvtt_roundps_epi32, m512iu64, __m512i, m512f32, __m512, int, _MM_FROUND_NO_EXC);
}

TEST(_mm512_cvtt_roundps_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_cvtt_roundps_epi64, m512iu64, __m512i, m256f32, __m256, int, _MM_FROUND_NO_EXC);
}

TEST(_mm512_cvtt_roundps_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_cvtt_roundps_epu32, m512iu64, __m512i, m512f32, __m512, int, _MM_FROUND_NO_EXC);
}

TEST(_mm512_cvtt_roundps_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_cvtt_roundps_epu64, m512iu64, __m512i, m256f32, __m256, int, _MM_FROUND_NO_EXC);
}

TEST(_mm512_kxnor, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutS, _mm512_kxnor, __mmask16, __mmask16, __mmask16);
}

TEST(_mm512_permutex2var_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_permutex2var_pd, m512df64, __m512d, m512df64, __m512d, m512iu64, __m512i, m512df64, __m512d);
}

TEST(_mm512_permutex2var_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_permutex2var_ps, m512f32, __m512, m512f32, __m512, m512iu64, __m512i, m512f32, __m512);
}

TEST(_mm512_mask_permutex2var_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_permutex2var_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_maskz_permutex2var_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_permutex2var_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_mask2_permutex2var_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVSVOutV, _mm512_mask2_permutex2var_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_mask_permutex2var_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_permutex2var_epi16, m512is16, __m512i, m512is16,
        __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_permutex2var_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_permutex2var_epi16, m512is16, __m512i, m512is16,
        __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_mask2_permutex2var_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVSVOutV, _mm512_mask2_permutex2var_epi16, m512is16, __m512i, m512is16,
        __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_mask_permutex2var_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_permutex2var_epi32, m512is32, __m512i, m512is32,
        __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_permutex2var_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_permutex2var_epi32, m512is32, __m512i, m512is32,
        __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask2_permutex2var_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVSVOutV, _mm512_mask2_permutex2var_epi32, m512is32, __m512i, m512is32,
        __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_permutex2var_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_permutex2var_epi64, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_mask2_permutex2var_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVSVOutV, _mm512_mask2_permutex2var_epi64, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_permutex2var_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_permutex2var_epi64, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_mask_permutex2var_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_permutex2var_pd, m512df64, __m512d, m512df64, __m512d,
        m512is64, __m512i, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_permutex2var_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_permutex2var_pd, m512df64, __m512d, m512df64, __m512d,
        m512is64, __m512i, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask2_permutex2var_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVSVOutV, _mm512_mask2_permutex2var_pd, m512df64, __m512d, m512df64, __m512d,
        m512is64, __m512i, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_permutex2var_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_permutex2var_ps, m512f32, __m512, m512f32, __m512, m512is32,
        __m512i, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_permutex2var_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm512_maskz_permutex2var_ps, m512f32, __m512, m512f32, __m512, m512is32,
        __m512i, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask2_permutex2var_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVSVOutV, _mm512_mask2_permutex2var_ps, m512f32, __m512, m512f32, __m512, m512is32,
        __m512i, m512f32, __m512, __mmask16);
}

TEST(_mm512_permutexvar_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_permutexvar_epi16, m512is16, __m512i, m512iu16, __m512i, m512is16, __m512i);
}

TEST(_mm512_permutexvar_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_permutexvar_pd, m512df64, __m512d, m512is64, __m512i, m512df64, __m512d);
}

TEST(_mm512_mask_permutexvar_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_permutexvar_epi8, m512is8, __m512i, m512is8, __m512i,
        m512is8, __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_mask_permutexvar_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_permutexvar_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_mask_permutexvar_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_permutexvar_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_permutexvar_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_permutexvar_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_mask_permutexvar_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_permutexvar_pd, m512df64, __m512d, m512df64, __m512d,
        m512is64, __m512i, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_permutexvar_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_permutexvar_ps, m512f32, __m512, m512f32, __m512,
        m512is32, __m512i, m512f32, __m512, __mmask16);
}

TEST(_mm512_min_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm512_min_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm512_min_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm512_min_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, int, _MM_FROUND_NO_EXC, 0x1);
}

#ifdef __aarch64__
TEST(_mm512_scalef_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_scalef_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_scalef_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_scalef_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

#else
__m512d _mm512_scalef_pd_function(__m512d a, __m512d b)
{
    return _mm512_scalef_pd(a, b);
}

TEST(_mm512_scalef_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVOutV, _mm512_scalef_pd, _mm512_scalef_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

__m512 _mm512_scalef_ps_function(__m512 a, __m512 b)
{
    return _mm512_scalef_ps(a, b);
}

TEST(_mm512_scalef_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVOutV, _mm512_scalef_ps, _mm512_scalef_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512);
}
#endif

TEST(_mm512_scalef_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm512_scalef_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_scalef_round_pd, BASIC_2024RR2_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm512_scalef_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_scalef_round_pd, BASIC_2024RR2_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm512_scalef_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_scalef_round_pd, BASIC_2024RR2_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm512_scalef_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_scalef_round_pd, BASIC_2024RR2_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm512_scalef_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_scalef_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm512_scalef_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_scalef_round_ps, BASIC_2024RR2_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm512_scalef_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_scalef_round_ps, BASIC_2024RR2_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm512_scalef_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_scalef_round_ps, BASIC_2024RR2_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm512_scalef_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm512_scalef_round_ps, BASIC_2024RR2_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm512_scalef_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_fmadd_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm512_fmadd_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_fmadd_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm512_fmadd_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_fmsub_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm512_fmsub_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_fmsub_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm512_fmsub_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_fmsubadd_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm512_fmsubadd_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_fmsubadd_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm512_fmsubadd_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_fnmadd_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm512_fnmadd_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_fnmadd_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm512_fnmadd_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_fnmsub_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm512_fnmsub_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_fnmsub_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm512_fnmsub_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_roundscale_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_roundscale_pd, m512df64, __m512d, m512df64, __m512d, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_roundscale_pd, m512df64, __m512d, m512df64, __m512d, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_roundscale_pd, m512df64, __m512d, m512df64, __m512d, int32_t, IMMEDIATE2, 1);
}

TEST(_mm512_roundscale_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_roundscale_ps, m512f32, __m512, m512f32, __m512, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_roundscale_ps, m512f32, __m512, m512f32, __m512, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_roundscale_ps, m512f32, __m512, m512f32, __m512, int32_t, IMMEDIATE2, 1);
}

TEST(_mm512_roundscale_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV_Imm, _mm512_roundscale_round_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_roundscale_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV_Imm, _mm512_roundscale_round_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_inserti32x4, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_inserti32x4, m512is64, __m512i, m512is32, __m512i, m128is32, __m128i);
}

TEST(_mm512_inserti64x2, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_inserti64x2, m512is64, __m512i, m512is64, __m512i, m128is64, __m128i);
}

TEST(_mm512_permutex_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_permutex_epi64, m512is64, __m512i, m512is64, __m512i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_permutex_epi64, m512is64, __m512i, m512is64, __m512i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_permutex_epi64, m512is64, __m512i, m512is64, __m512i, int32_t, IMMEDIATE2, 1);
}

TEST(_mm512_permutex_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_permutex_pd, m512df64, __m512d, m512df64, __m512d, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_permutex_pd, m512df64, __m512d, m512df64, __m512d, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_permutex_pd, m512df64, __m512d, m512df64, __m512d, int32_t, IMMEDIATE2, 1);
}

TEST(_mm512_range_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_range_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_shuffle_f32x4, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_shuffle_f32x4, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_shuffle_f64x2, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_shuffle_f64x2, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_shuffle_i32x4, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_shuffle_i32x4, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_shuffle_i64x2, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_shuffle_i64x2, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_shufflehi_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_shufflehi_epi16, m512iu8, __m512i, m512iu8, __m512i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_shufflehi_epi16, m512iu8, __m512i, m512iu8, __m512i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_shufflehi_epi16, m512iu8, __m512i, m512iu8, __m512i, int32_t, IMMEDIATE2, 1);
}

TEST(_mm512_shufflelo_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_shufflelo_epi16, m512iu8, __m512i, m512iu8, __m512i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_shufflelo_epi16, m512iu8, __m512i, m512iu8, __m512i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_shufflelo_epi16, m512iu8, __m512i, m512iu8, __m512i, int32_t, IMMEDIATE2, 1);
}

TEST(_mm512_dbsad_epu8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_dbsad_epu8, m512is16, __m512i, m512iu8, __m512i, m512iu32, __m512i);
}

TEST(_mm512_fixupimm_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVIOutV_Imm, _mm512_fixupimm_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512is64, __m512i);
}

TEST(_mm512_fixupimm_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVIOutV_Imm, _mm512_fixupimm_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512is32, __m512i);
}

TEST(_mm512_fixupimm_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVIIOutV_Imm, _mm512_fixupimm_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512is64, __m512i);
}

TEST(_mm512_fixupimm_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVIIOutV_Imm, _mm512_fixupimm_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512is32, __m512i);
}

TEST(_mm512_mask_fixupimm_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm512_mask_fixupimm_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, m512is32, __m512i, __mmask8);
}

TEST(_mm512_mask_fixupimm_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm512_mask_fixupimm_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_fixupimm_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIIOutV_Imm, _mm512_mask_fixupimm_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512is64, __m512i, __mmask8);
}

TEST(_mm512_mask_fixupimm_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIIOutV_Imm, _mm512_mask_fixupimm_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_fixupimm_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV_Imm, _mm512_maskz_fixupimm_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, m512is32, __m512i, __mmask8);
}

TEST(_mm512_maskz_fixupimm_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV_Imm, _mm512_maskz_fixupimm_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_fixupimm_round_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVIIOutV_Imm, _mm512_maskz_fixupimm_round_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_fixupimm_round_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVIIOutV_Imm, _mm512_maskz_fixupimm_round_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, m512is32, __m512i, __mmask16);
}

TEST(_mm512_permute_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_permute_pd, m512df64, __m512d, m512df64, __m512d, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_permute_pd, m512df64, __m512d, m512df64, __m512d, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_permute_pd, m512df64, __m512d, m512df64, __m512d, int32_t, IMMEDIATE2, 1);
}

TEST(_mm512_shuffle_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_shuffle_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_shuffle_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_shuffle_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_rol_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_rol_epi32, m512iu64, __m512i, m512iu64, __m512i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_rol_epi32, m512iu64, __m512i, m512iu64, __m512i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_rol_epi32, m512iu64, __m512i, m512iu64, __m512i, int32_t, IMMEDIATE2, 1);
}

TEST(_mm512_rol_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_rol_epi64, m512iu64, __m512i, m512iu64, __m512i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_rol_epi64, m512iu64, __m512i, m512iu64, __m512i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_rol_epi64, m512iu64, __m512i, m512iu64, __m512i, int32_t, IMMEDIATE2, 1);
}

TEST(_mm512_ror_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_ror_epi32, m512iu64, __m512i, m512iu64, __m512i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_ror_epi32, m512iu64, __m512i, m512iu64, __m512i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_ror_epi32, m512iu64, __m512i, m512iu64, __m512i, int32_t, IMMEDIATE2, 1);
}

TEST(_mm512_ror_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_ror_epi64, m512iu64, __m512i, m512iu64, __m512i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_ror_epi64, m512iu64, __m512i, m512iu64, __m512i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_ror_epi64, m512iu64, __m512i, m512iu64, __m512i, int32_t, IMMEDIATE2, 1);
}

TEST(_mm512_range_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_range_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_range_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV_Imm, _mm512_range_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_range_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV_Imm, _mm512_range_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_extractf32x4_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_extractf32x4_ps, m128f32, __m128, m512f32, __m512, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_extractf32x4_ps, m128f32, __m128, m512f32, __m512, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_extractf32x4_ps, m128f32, __m128, m512f32, __m512, int32_t, IMMEDIATE2, 1);
}

TEST(_mm512_extractf64x2_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_extractf64x2_pd, m128df64, __m128d, m512df64, __m512d, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_extractf64x2_pd, m128df64, __m128d, m512df64, __m512d, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_extractf64x2_pd, m128df64, __m128d, m512df64, __m512d, int32_t, IMMEDIATE2, 1);
}

TEST(_mm512_insertf32x4, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_insertf32x4, m512f32, __m512, m512f32, __m512, m128f32, __m128);
}

TEST(_mm512_insertf64x2, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_insertf64x2, m512df64, __m512d, m512df64, __m512d, m128df64, __m128d);
}

TEST(_mm512_extracti32x8_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_extracti32x8_epi32, m256iu64, __m256i, m512iu64, __m512i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_extracti32x8_epi32, m256iu64, __m256i, m512iu64, __m512i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_extracti32x8_epi32, m256iu64, __m256i, m512iu64, __m512i, int32_t, IMMEDIATE2, 1);
}

TEST(_mm512_extracti64x2_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_extracti64x2_epi64, m128iu64, __m128i, m512iu64, __m512i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_extracti64x2_epi64, m128iu64, __m128i, m512iu64, __m512i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_extracti64x2_epi64, m128iu64, __m128i, m512iu64, __m512i, int32_t, IMMEDIATE2, 1);
}

TEST(_mm512_extracti64x4_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_extracti64x4_epi64, m256iu64, __m256i, m512iu64, __m512i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_extracti64x4_epi64, m256iu64, __m256i, m512iu64, __m512i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_extracti64x4_epi64, m256iu64, __m256i, m512iu64, __m512i, int32_t, IMMEDIATE2, 1);
}

TEST(_mm512_reduce_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_reduce_pd, m512df64, __m512d, m512df64, __m512d, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_reduce_pd, m512df64, __m512d, m512df64, __m512d, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_reduce_pd, m512df64, __m512d, m512df64, __m512d, int32_t, IMMEDIATE2, 1);
}

TEST(_mm512_reduce_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV_Imm, _mm512_reduce_round_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_reduce_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_reduce_ps, m512f32, __m512, m512f32, __m512, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_reduce_ps, m512f32, __m512, m512f32, __m512, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_reduce_ps, m512f32, __m512, m512f32, __m512, int32_t, IMMEDIATE2, 1);
}

TEST(_mm512_reduce_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV_Imm, _mm512_reduce_round_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_kand, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutS, _mm512_kand, __mmask16, __mmask16, __mmask16);
}

TEST(_mm512_kandn, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutS, _mm512_kandn, __mmask16, __mmask16, __mmask16);
}

TEST(_mm512_knot, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _mm512_knot, __mmask16, __mmask16);
}

TEST(_mm512_kor, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutS, _mm512_kor, __mmask16, __mmask16, __mmask16);
}

TEST(_mm512_kortestz, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutS, _mm512_kortestz, int, __mmask16, __mmask16);
}

TEST(_mm512_kortestc, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutS, _mm512_kortestc, int, __mmask16, __mmask16);
}

TEST(_mm512_kxor, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutS, _mm512_kxor, __mmask16, __mmask16, __mmask16);
}

TEST(_mm512_storeu_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm512_storeu_epi16, m512is16, void, m512is16, __m512i);
}

TEST(_mm512_storeu_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm512_storeu_epi32, m512is32, void, m512is32, __m512i);
}

TEST(_mm512_storeu_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm512_storeu_epi64, m512is64, void, m512is64, __m512i);
}

TEST(_mm512_storeu_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm512_storeu_epi8, m512is8, void, m512is8, __m512i);
}

TEST(_mm512_storeu_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm512_storeu_pd, m512df64, void, m512df64, __m512d);
}

TEST(_mm512_storeu_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm512_storeu_ps, m512f32, void, m512f32, __m512);
}

TEST(_mm512_fmaddsub_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm512_fmaddsub_round_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_fmaddsub_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm512_fmaddsub_round_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_unpackhi_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_unpackhi_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_unpacklo_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_unpacklo_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_kunpackb, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutS, _mm512_kunpackb, __mmask16, __mmask16, __mmask16);
}

TEST(_mm512_kunpackw, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutS, _mm512_kunpackw, __mmask32, __mmask32, __mmask32);
}

TEST(_mm512_kunpackd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutS, _mm512_kunpackd, __mmask64, __mmask64, __mmask64);
}

TEST(_mm512_set4_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSSSOutV, _mm512_set4_epi32, m512is32, __m512i, int, int, int, int);
}

TEST(_mm512_set4_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSSSOutV, _mm512_set4_epi64, m512is64, __m512i, __int64, __int64, __int64, __int64);
}

TEST(_mm512_set4_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSSSOutV, _mm512_set4_pd, m512df64, __m512d, double, double, double, double);
}

TEST(_mm512_set4_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSSSOutV, _mm512_set4_ps, m512f32, __m512, float32_t, float32_t, float32_t, float32_t);
}

#ifdef __aarch64__
TEST(_mm512_setr4_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSSSOutV, _mm512_setr4_epi32, m512is32, __m512i, int32_t, int32_t, int32_t, int32_t);
}

TEST(_mm512_setr4_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSSSOutV, _mm512_setr4_epi64, m512is64, __m512i, __int64, __int64, __int64, __int64);
}

TEST(_mm512_setr4_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSSSOutV, _mm512_setr4_pd, m512df64, __m512d, double, double, double, double);
}

TEST(_mm512_setr4_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSSSOutV, _mm512_setr4_ps, m512f32, __m512, float32_t, float32_t, float32_t, float32_t);
}

TEST(_mm512_i32logather_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather2, _mm512_i32logather_epi64, m512is64, __m512i, m512is32, __m512i, void, __int64);
}

TEST(_mm512_i32logather_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather2, _mm512_i32logather_pd, m512df64, __m512d, m512is32, __m512i, void, __int64);
}

TEST(_mm512_i32loscatter_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Scatter1, _mm512_i32loscatter_epi64, m512is32, void, m512is32, __m512i, __int64, m512is64, __m512i);
}

TEST(_mm512_i32loscatter_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Scatter1, _mm512_i32loscatter_pd, m512is32, void, m512is32, __m512i, __int64, m512df64, __m512d);
}

#else
__m512i _mm512_setr4_epi32_function(int d, int c, int b, int a)
{
    return _mm512_setr4_epi32(d, c, b, a);
}

TEST(_mm512_setr4_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSSSSOutV, _mm512_setr4_epi32, _mm512_setr4_epi32_function,
        m512is32, __m512i, int32_t, int32_t, int32_t, int32_t);
}

__m512i _mm512_setr4_epi64_function(__int64 d, __int64 c, __int64 b, __int64 a)
{
    return _mm512_setr4_epi64(d, c, b, a);
}

TEST(_mm512_setr4_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSSSSOutV, _mm512_setr4_epi64, _mm512_setr4_epi64_function,
        m512is64, __m512i, __int64, __int64, __int64, __int64);
}

__m512d _mm512_setr4_pd_function(double d, double c, double b, double a)
{
    return _mm512_setr4_pd(d, c, b, a);
}

TEST(_mm512_setr4_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSSSSOutV, _mm512_setr4_pd, _mm512_setr4_pd_function,
        m512df64, __m512d, double, double, double, double);
}

__m512 _mm512_setr4_ps_function(float d, float c, float b, float a)
{
    return _mm512_setr4_ps(d, c, b, a);
}

TEST(_mm512_setr4_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSSSSOutV, _mm512_setr4_ps, _mm512_setr4_ps_function,
    m512f32, __m512, float32_t, float32_t, float32_t, float32_t);
}

TEST(_mm512_i32logather_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_ExtGather0, _mm512_i32logather_epi64, _mm512_i32loextgather_epi64,
        m512is64, __m512i, m512is32, __m512i, int32_t, double, void, unsigned int, _MM_DOWNCONV_EPI64_NONE, int, _MM_HINT_NONE);
}

TEST(_mm512_i32logather_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_ExtGather0, _mm512_i32logather_pd, _mm512_i32loextgather_pd,
        m512df64, __m512d, m512is32, __m512i, int32_t, double, void, unsigned int, _MM_UPCONV_PD_NONE, int, _MM_HINT_NONE);
}

TEST(_mm512_i32loscatter_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_ExtScatter0, _mm512_i32loscatter_epi64, _mm512_i32loextscatter_epi64,
        m512is32, __m512i, int32_t, m512is64, __m512i, __int64, void, unsigned int, _MM_DOWNCONV_EPI64_NONE, int, _MM_HINT_NONE);
}

TEST(_mm512_i32loscatter_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_ExtScatter0, _mm512_i32loscatter_pd, _mm512_i32loextscatter_pd,
        m512is32, __m512i, int32_t, m512df64, __m512d, double, void, unsigned int, _MM_DOWNCONV_PD_NONE, int, _MM_HINT_NONE);
}

#endif

TEST(_mm512_packs_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_packs_epi16, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm512_sad_epu8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_sad_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i);
}

#ifdef __aarch64__
TEST(_mm512_i32scatter_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Scatter1, _mm512_i32scatter_ps, m512is32, void, m512is32, __m512i, __int64, m512f32, __m512);
}

TEST(_mm512_i64gather_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather2, _mm512_i64gather_epi64, m512is64, __m512i, m512is64, __m512i, void, __int64);
}

TEST(_mm512_i64scatter_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Scatter1, _mm512_i64scatter_epi64, m512is64, void, m512is64, __m512i, __int64, m512is64, __m512i);
}
#else
TEST(_mm512_i32scatter_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_ExtScatter0, _mm512_i32scatter_ps, _mm512_i32extscatter_ps,
        m512is32, __m512i, int32_t, m512f32, __m512, float, void, unsigned int, _MM_DOWNCONV_PS_NONE, int, _MM_HINT_NONE);
}

__m512i _mm512_i64gather_epi64_function(__m512i vindex, void const * base_addr, int scale)
{
    __m512i res;
    if (scale == 0x1) {
        res = _mm512_i64gather_epi64(vindex, base_addr, 0x1);
    } else if (scale == 0x2) {
        res = _mm512_i64gather_epi64(vindex, base_addr, 0x2);
    } else if (scale == 0x4) {
        res = _mm512_i64gather_epi64(vindex, base_addr, 0x4);
    } else if (scale == 0x8) {
        res = _mm512_i64gather_epi64(vindex, base_addr, 0x8);
    }
    return res;
}

TEST(_mm512_i64gather_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_Gather2, _mm512_i64gather_epi64, _mm512_i64gather_epi64_function,
        m512is64, __m512i, m512is64, __m512i, void, __int64);
}

void _mm512_i64scatter_epi64_function(void *base_addr, __m512i vindex, __m512i a, const int scale)
{
    if (scale == 0x1) {
        _mm512_i64scatter_epi64(base_addr, vindex, a, 0x1);
    } else if (scale == 0x2) {
        _mm512_i64scatter_epi64(base_addr, vindex, a, 0x2);
    } else if (scale == 0x4) {
        _mm512_i64scatter_epi64(base_addr, vindex, a, 0x4);
    } else if (scale == 0x8) {
        _mm512_i64scatter_epi64(base_addr, vindex, a, 0x8);
    }
}

TEST(_mm512_i64scatter_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_Scatter1, _mm512_i64scatter_epi64, _mm512_i64scatter_epi64_function,
        m512is64, void, m512is64, __m512i, __int64, m512is64, __m512i);
}
#endif

TEST(_mm512_prefetch_i64scatter_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Scatter, _mm512_prefetch_i64scatter_pd, m512is64, __m512i, __int64, float,
        void, int32_t, _MM_HINT_T0);
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Scatter, _mm512_prefetch_i64scatter_pd, m512is64, __m512i, __int64, float,
        void, int32_t, _MM_HINT_T1);
}

TEST(_mm512_prefetch_i64scatter_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Scatter, _mm512_prefetch_i64scatter_pd, m512is64, __m512i, __int64, double,
        void, int32_t, _MM_HINT_T0);
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Scatter, _mm512_prefetch_i64scatter_pd, m512is64, __m512i, __int64, double,
        void, int32_t, _MM_HINT_T1);
}

TEST(_mm512_prefetch_i64gather_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Gather, _mm512_prefetch_i64gather_ps, m512is32, __m512i, __int64, float,
        const void, int32_t, _MM_HINT_T0);
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Gather, _mm512_prefetch_i64gather_ps, m512is32, __m512i, __int64, float,
        const void, int32_t, _MM_HINT_T1);
}

TEST(_mm512_prefetch_i64gather_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Gather, _mm512_prefetch_i64gather_pd, m512is32, __m512i, __int64, double,
        const void, int32_t, _MM_HINT_T0);
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Gather, _mm512_prefetch_i64gather_pd, m512is32, __m512i, __int64, double,
        const void, int32_t, _MM_HINT_T1);
}

TEST(_mm512_prefetch_i32scatter_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Scatter, _mm512_prefetch_i32scatter_pd, m256is32, __m256i, int32_t, double,
        void, int32_t, _MM_HINT_T0);
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Scatter, _mm512_prefetch_i32scatter_pd, m256is32, __m256i, int32_t, double,
        void, int32_t, _MM_HINT_T1);
}

#ifdef __aarch64__
TEST(_mm512_prefetch_i32gather_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Gather, _mm512_prefetch_i32gather_ps, m512is32, __m512i, int32_t, float,
        const void, int32_t, _MM_HINT_T0);
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Gather, _mm512_prefetch_i32gather_ps, m512is32, __m512i, int32_t, float,
        const void, int32_t, _MM_HINT_T1);
}

#else

TEST(_mm512_prefetch_i32gather_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_Prefetch_Extgather, _mm512_prefetch_i32gather_ps, _mm512_prefetch_i32extgather_ps,
        m512is32, __m512i, int32_t, float, void, unsigned int, _MM_UPCONV_PS_NONE, int, _MM_HINT_T0);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_Prefetch_Extgather, _mm512_prefetch_i32gather_ps, _mm512_prefetch_i32extgather_ps,
        m512is32, __m512i, int32_t, float, void, unsigned int, _MM_UPCONV_PS_NONE, int, _MM_HINT_T1);
}
#endif

TEST(_mm512_prefetch_i32gather_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Gather, _mm512_prefetch_i32gather_pd, m256is32, __m256i, int32_t, double,
        const void, int32_t, _MM_HINT_T0);
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Gather, _mm512_prefetch_i32gather_pd, m256is32, __m256i, int32_t, double,
        const void, int32_t, _MM_HINT_T1);
}

#ifdef __aarch64__
TEST(_mm512_prefetch_i32extscatter_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Extscatter, _mm512_prefetch_i32extscatter_ps,
        m512is32, __m512i, int32_t, float, void, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_NONE, int, _MM_HINT_T0);
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Extscatter, _mm512_prefetch_i32extscatter_ps,
        m512is32, __m512i, int32_t, float, void, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_NONE, int, _MM_HINT_T1);
}

TEST(_mm512_prefetch_i32extgather_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Extgather, _mm512_prefetch_i32extgather_ps,
        m512is32, __m512i, int32_t, float, void, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_NONE, int, _MM_HINT_T0);
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Extgather, _mm512_prefetch_i32extgather_ps,
        m512is32, __m512i, int32_t, float, void, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_NONE, int, _MM_HINT_T1);
}

#else
TEST(_mm512_prefetch_i32extscatter_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Extscatter, _mm512_prefetch_i32extscatter_ps,
        m512is32, __m512i, int32_t, float, void, unsigned int, _MM_UPCONV_PS_NONE, int, _MM_HINT_T0);
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Extscatter, _mm512_prefetch_i32extscatter_ps,
        m512is32, __m512i, int32_t, float, void, unsigned int, _MM_UPCONV_PS_NONE, int, _MM_HINT_T1);
}

TEST(_mm512_prefetch_i32extgather_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Extgather, _mm512_prefetch_i32extgather_ps,
        m512is32, __m512i, int32_t, float, void, unsigned int, _MM_UPCONV_PS_NONE, int, _MM_HINT_T0);
    PERF_TEST_1(AVX2KI_Perf_Prefetch_Extgather, _mm512_prefetch_i32extgather_ps,
        m512is32, __m512i, int32_t, float, void, unsigned int, _MM_UPCONV_PS_NONE, int, _MM_HINT_T1);
}

#endif

TEST(_mm512_2intersect_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVPsPsOutVoid, _mm512_2intersect_epi64, m512is64, __m512i, m512is64, __m512i, __mmask8, __mmask8);
}

TEST(_mm512_2intersect_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVPsPsOutVoid, _mm512_2intersect_epi32, m512is32, __m512i, m512is32, __m512i, __mmask16, __mmask16);
}

#ifdef __aarch64__
TEST(_mm512_getmant_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm512_getmant_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm512_getmant_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int);
}

TEST(_mm512_getmant_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int);
}

#else
TEST(_mm512_getmant_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm512_getmant_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm512_getmant_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_pd, m512df64, __m512d, m512df64, __m512d, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_nan, 1, int);
}

TEST(_mm512_getmant_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Imm, _mm512_getmant_round_ps, m512f32, __m512, m512f32, __m512, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_nan, 1, int);
}

#endif

#ifdef __aarch64__
TEST(_mm512_setr_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSixteenOutV, _mm512_setr_epi32, m512is32, __m512i, int,
        int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);
}
#else
__m512i _mm512_setr_epi32_function(int e15, int e14, int e13, int e12, int e11, int e10, int e9, int e8, int e7,
    int e6, int e5, int e4, int e3, int e2, int e1, int e0)
{
    return _mm512_setr_epi32(e15, e14, e13, e12, e11, e10, e9, e8, e7, e6, e5, e4, e3, e2, e1, e0);
}

TEST(_mm512_setr_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSSixteenOutV, _mm512_setr_epi32, _mm512_setr_epi32_function, m512is32, __m512i,
        int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);
}
#endif

#ifdef __aarch64__
TEST(_mm512_setr_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSEightOutV, _mm512_setr_epi64, m512is64, __m512i, __int64, __int64,
        __int64, __int64, __int64, __int64, __int64, __int64);
}
#else
__m512i _mm512_setr_epi64_function(__int64 e7, __int64 e6, __int64 e5, __int64 e4, __int64 e3,
    __int64 e2, __int64 e1, __int64 e0)
{
    return _mm512_setr_epi64(e7, e6, e5, e4, e3, e2, e1, e0);
}

TEST(_mm512_setr_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSEightOutV, _mm512_setr_epi64, _mm512_setr_epi64_function,
        m512is64, __m512i, __int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64);
}
#endif

#ifdef __aarch64__
TEST(_mm512_setr_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSEightOutV, _mm512_setr_pd, m512df64, __m512d, double, double, double, double, double, double, double, double);
}
#else
__m512d _mm512_setr_pd_function(double e7, double e6, double e5, double e4, double e3,
    double e2, double e1, double e0)
{
    return _mm512_setr_pd(e7, e6, e5, e4, e3, e2, e1, e0);
}

TEST(_mm512_setr_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSEightOutV, _mm512_setr_pd, _mm512_setr_pd_function,
        m512df64, __m512d, double, double, double, double, double, double, double, double);
}
#endif

#ifdef __aarch64__
TEST(_mm512_setr_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSixteenOutV, _mm512_setr_ps, m512f32, __m512, float,
        float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
}
#else
__m512 _mm512_setr_ps_function(float e15, float e14, float e13, float e12, float e11, float e10, float e9, float e8, float e7,
    float e6, float e5, float e4, float e3, float e2, float e1, float e0)
{
    return _mm512_setr_ps(e15, e14, e13, e12, e11, e10, e9, e8, e7, e6, e5, e4, e3, e2, e1, e0);
}

TEST(_mm512_setr_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSSixteenOutV, _mm512_setr_ps, _mm512_setr_ps_function, m512f32, __m512, float,
        float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cvtpd_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtpd_epu32, m256iu64, __m256i, m512df64, __m512d);
}

TEST(_mm512_cvtpd_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtpd_epi32, m256iu64, __m256i, m512df64, __m512d);
}
#else
__m256i _mm512_cvtpd_epu32_function(__m512d a)
{
    return _mm512_cvtpd_epu32(a);
}

TEST(_mm512_cvtpd_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvtpd_epu32, _mm512_cvtpd_epu32_function,
        m256iu64, __m256i, m512df64, __m512d);
}

__m256i _mm512_cvtpd_epi32_function(__m512d a)
{
    return _mm512_cvtpd_epi32(a);
}

TEST(_mm512_cvtpd_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvtpd_epi32, _mm512_cvtpd_epi32_function,
        m256iu64, __m256i, m512df64, __m512d);
}
#endif

TEST(_mm512_cvtepu8_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepu8_epi32, m512iu64, __m512i, m128iu64, __m128i);
}

TEST(_mm512_cvtepu8_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepu8_epi16, m512iu64, __m512i, m256iu64, __m256i);
}

#ifdef __aarch64__
TEST(_mm512_cvtpd_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtpd_epi64, m512iu64, __m512i, m512df64, __m512d);
}

TEST(_mm512_cvttps_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvttps_epi32, m512iu64, __m512i, m512f32, __m512);
}

TEST(_mm512_cvttpd_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvttpd_epi32, m256iu64, __m256i, m512df64, __m512d);
}

TEST(_mm512_cvtps_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtps_epi32, m512is32, __m512i, m512f32, __m512);
}
#else
__m512i _mm512_cvtpd_epi64_function(__m512d a)
{
    return _mm512_cvtpd_epi64(a);
}

TEST(_mm512_cvtpd_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvtpd_epi64, _mm512_cvtpd_epi64_function,
        m512iu64, __m512i, m512df64, __m512d);
}

__m512i _mm512_cvttps_epi32_function(__m512 a)
{
    return _mm512_cvttps_epi32(a);
}

TEST(_mm512_cvttps_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvttps_epi32, _mm512_cvttps_epi32_function,
        m512iu64, __m512i, m512f32, __m512);
}

__m256i _mm512_cvttpd_epi32_function(__m512d a)
{
    return _mm512_cvttpd_epi32(a);
}

TEST(_mm512_cvttpd_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvttpd_epi32, _mm512_cvttpd_epi32_function,
        m256iu64, __m256i, m512df64, __m512d);
}

__m512i _mm512_cvtps_epi32_function(__m512 a)
{
    return _mm512_cvtps_epi32(a);
}

TEST(_mm512_cvtps_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvtps_epi32, _mm512_cvtps_epi32_function,
        m512is32, __m512i, m512f32, __m512);
}
#endif

TEST(_mm512_cvtepu16_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepu16_epi32, m512iu64, __m512i, m256iu64, __m256i);
}

#ifdef __aarch64__
TEST(_mm512_cvtpd_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtpd_ps, m256f32, __m256, m512df64, __m512d);
}

TEST(_mm512_cvtph_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtph_ps, m512f32, __m512, m256iu64, __m256i);
}

#else
__m256 _mm512_cvtpd_ps_function(__m512d a)
{
    return _mm512_cvtpd_ps(a);
}

TEST(_mm512_cvtpd_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvtpd_ps, _mm512_cvtpd_ps_function,
        m256f32, __m256, m512df64, __m512d);
}

__m512 _mm512_cvtph_ps_function(__m256i a)
{
    return _mm512_cvtph_ps(a);
}

TEST(_mm512_cvtph_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvtph_ps, _mm512_cvtph_ps_function,
        m512f32, __m512, m256iu64, __m256i);
}

#endif

TEST(_mm512_cvtepu16_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepu16_epi64, m512is64, __m512i, m128iu16, __m128i);
}

TEST(_mm512_cvtepu32_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepu32_epi64, m512is64, __m512i, m256iu32, __m256i);
}

TEST(_mm512_cvtepu32_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepu32_pd, m512df64, __m512d, m256iu32, __m256i);
}

TEST(_mm512_srav_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_srav_epi16, m512is16, __m512i, m512iu16, __m512i, m512is16, __m512i);
}

TEST(_mm512_srav_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_srav_epi32, m512is32, __m512i, m512iu32, __m512i, m512is32, __m512i);
}

TEST(_mm512_srav_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_srav_epi64, m512is64, __m512i, m512iu64, __m512i, m512is64, __m512i);
}

TEST(_mm512_mask_srav_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_srav_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_mask_srav_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_srav_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_srav_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_srav_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_srav_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_srav_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_srav_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_srav_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_srav_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_srav_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm512_srl_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_srl_epi16, m512is16, __m512i, m512iu16, __m512i, m128is16, __m128i);
}

TEST(_mm512_srl_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_srl_epi32, m512is32, __m512i, m512iu32, __m512i, m128is32, __m128i);
}

TEST(_mm512_srl_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_srl_epi64, m512is64, __m512i, m512iu64, __m512i, m128is64, __m128i);
}

TEST(_mm512_mask_srl_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_srl_epi16, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i,
        m128is16, __m128i, __mmask32);
}

TEST(_mm512_mask_srl_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_srl_epi32, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i,
        m128is32, __m128i, __mmask16);
}

TEST(_mm512_mask_srl_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_srl_epi64, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i,
        m128is64, __m128i, __mmask8);
}

TEST(_mm512_maskz_srl_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_srl_epi16, m512is16, __m512i, m512is16, __m512i, m128is16, __m128i,
        __mmask32);
}

TEST(_mm512_maskz_srl_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_srl_epi32, m512is32, __m512i, m512is32, __m512i, m128is32, __m128i,
        __mmask16);
}

TEST(_mm512_maskz_srl_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_srl_epi64, m512is64, __m512i, m512is64, __m512i, m128is64, __m128i,
        __mmask8);
}

TEST(_mm512_sll_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_sll_epi16, m512is16, __m512i, m512iu16, __m512i, m128is16, __m128i);
}

TEST(_mm512_sll_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_sll_epi32, m512is32, __m512i, m512iu32, __m512i, m128is32, __m128i);
}

TEST(_mm512_mask_sll_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_sll_epi16, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, m128is16, __m128i, __mmask32);
}

TEST(_mm512_mask_sll_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_sll_epi32, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m128is32, __m128i, __mmask16);
}

TEST(_mm512_mask_sll_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_sll_epi64, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, m128is64, __m128i, __mmask8);
}

TEST(_mm512_maskz_sll_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_sll_epi16, m512is16, __m512i, m512is16, __m512i, m128is16, __m128i, __mmask32);
}

TEST(_mm512_maskz_sll_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_sll_epi32, m512is32, __m512i, m512is32, __m512i, m128is32, __m128i, __mmask16);
}

TEST(_mm512_maskz_sll_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_sll_epi64, m512is64, __m512i, m512is64, __m512i, m128is64, __m128i, __mmask8);
}

TEST(_mm512_sllv_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_sllv_epi16, m512is16, __m512i, m512iu16, __m512i, m512is16, __m512i);
}

TEST(_mm512_sllv_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_sllv_epi64, m512is64, __m512i, m512iu64, __m512i, m512is64, __m512i);
}

TEST(_mm512_mask_sllv_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_sllv_epi16, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_mask_sllv_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_sllv_epi32, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_sllv_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_sllv_epi64, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_sllv_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_sllv_epi16, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_sllv_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_sllv_epi32, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_sllv_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_sllv_epi64, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_sra_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_sra_epi16, m512is16, __m512i, m512iu16, __m512i, m128is16, __m128i);
}

TEST(_mm512_sra_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_sra_epi32, m512is32, __m512i, m512iu32, __m512i, m128is32, __m128i);
}

TEST(_mm512_sra_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_sra_epi64, m512is64, __m512i, m512iu64, __m512i, m128is64, __m128i);
}

TEST(_mm512_mask_sra_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_sra_epi16, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i,
        m128is16, __m128i, __mmask32);
}

TEST(_mm512_mask_sra_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_sra_epi32, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i,
        m128is32, __m128i, __mmask16);
}

TEST(_mm512_mask_sra_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_sra_epi64, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i,
        m128is64, __m128i, __mmask8);
}

TEST(_mm512_maskz_sra_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_sra_epi16, m512is16, __m512i, m512is16, __m512i, m128is16, __m128i,
        __mmask32);
}

TEST(_mm512_maskz_sra_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_sra_epi32, m512is32, __m512i, m512is32, __m512i, m128is32, __m128i,
        __mmask16);
}

TEST(_mm512_maskz_sra_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_sra_epi64, m512is64, __m512i, m512is64, __m512i, m128is64, __m128i,
        __mmask8);
}

TEST(_mm512_unpackhi_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_unpackhi_epi32, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_packus_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_packus_epi16, m512iu8, __m512i, m512iu16, __m512i, m512iu16, __m512i);
}

TEST(_mm512_packus_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_packus_epi32, m512iu16, __m512i, m512iu32, __m512i, m512iu32, __m512i);
}

TEST(_mm512_sqrt_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_sqrt_ps, m512f32, __m512, m512f32, __m512);
}

#ifdef __aarch64__
TEST(_mm512_cvtps_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtps_pd, m512df64, __m512d, m256f32, __m256);
}
#else
__m512d _mm512_cvtps_pd_function(__m256 a)
{
    return _mm512_cvtps_pd(a);
}

TEST(_mm512_cvtps_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_cvtps_pd, _mm512_cvtps_pd_function,
        m512df64, __m512d, m256f32, __m256);
}
#endif

TEST(_mm512_maddubs_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_maddubs_epi16, m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i);
}

TEST(_mm512_min_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_min_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_min_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_min_ps, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_sqrt_round_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_sqrt_round_pd, m512df64, __m512d, m512df64, __m512d,
        int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_sqrt_round_pd, m512df64, __m512d, m512df64, __m512d,
        int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_sqrt_round_pd, m512df64, __m512d, m512df64, __m512d,
        int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_sqrt_round_pd, m512df64, __m512d, m512df64, __m512d,
        int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_sqrt_round_pd, m512df64, __m512d, m512df64, __m512d,
        int, (_MM_FROUND_CUR_DIRECTION));
}

TEST(_mm512_sqrt_round_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_sqrt_round_ps, m512f32, __m512, m512f32, __m512,
        int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_sqrt_round_ps, m512f32, __m512, m512f32, __m512,
        int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_sqrt_round_ps, m512f32, __m512, m512f32, __m512,
        int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_sqrt_round_ps, m512f32, __m512, m512f32, __m512,
        int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_sqrt_round_ps, m512f32, __m512, m512f32, __m512,
        int, (_MM_FROUND_CUR_DIRECTION));
}

TEST(_mm512_unpackhi_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_unpackhi_epi16, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm512_ternarylogic_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVIOutV_Imm, _mm512_ternarylogic_epi64, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i);
}

TEST(_mm512_permute_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_permute_ps, m512f32, __m512, m512f32, __m512, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_permute_ps, m512f32, __m512, m512f32, __m512, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_permute_ps, m512f32, __m512, m512f32, __m512, int32_t, IMMEDIATE2, 1);
}

TEST(_mm512_ternarylogic_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVIOutV_Imm, _mm512_ternarylogic_epi32, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i);
}

TEST(_mm512_srli_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_srli_epi16, m512iu64, __m512i, m512iu64, __m512i, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_srli_epi16, m512iu64, __m512i, m512iu64, __m512i, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_srli_epi16, m512iu64, __m512i, m512iu64, __m512i, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm512_mask_srli_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_srli_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, __mmask32, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_srli_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, __mmask32, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_srli_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, __mmask32, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm512_mask_srli_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_srli_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_srli_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_srli_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm512_mask_srli_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_srli_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_srli_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_srli_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm512_maskz_srli_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_srli_epi16, m512is16, __m512i,
        m512is16, __m512i, __mmask32, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_srli_epi16, m512is16, __m512i,
        m512is16, __m512i, __mmask32, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_srli_epi16, m512is16, __m512i,
        m512is16, __m512i, __mmask32, int32_t, IMMEDIATE2, 1);
}

TEST(_mm512_maskz_srli_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_srli_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_srli_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_srli_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm512_maskz_srli_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_srli_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_srli_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_srli_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm512_srai_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_srai_epi16, m512iu64, __m512i, m512iu64, __m512i, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_srai_epi16, m512iu64, __m512i, m512iu64, __m512i, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_srai_epi16, m512iu64, __m512i, m512iu64, __m512i, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm512_srai_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_srai_epi32, m512iu64, __m512i, m512iu64, __m512i, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_srai_epi32, m512iu64, __m512i, m512iu64, __m512i, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_srai_epi32, m512iu64, __m512i, m512iu64, __m512i, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm512_srai_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_srai_epi64, m512iu64, __m512i, m512iu64, __m512i, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_srai_epi64, m512iu64, __m512i, m512iu64, __m512i, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_srai_epi64, m512iu64, __m512i, m512iu64, __m512i, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm512_mask_srai_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_srai_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, __mmask32, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_srai_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, __mmask32, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_srai_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, __mmask32, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm512_mask_srai_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_srai_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_srai_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_srai_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm512_mask_srai_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_srai_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_srai_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm512_mask_srai_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm512_maskz_srai_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_srai_epi16, m512is16, __m512i,
        m512is16, __m512i, __mmask32, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_srai_epi16, m512is16, __m512i,
        m512is16, __m512i, __mmask32, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_srai_epi16, m512is16, __m512i,
        m512is16, __m512i, __mmask32, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm512_maskz_srai_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_srai_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_srai_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_srai_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm512_maskz_srai_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_srai_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_srai_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm512_maskz_srai_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8, unsigned int, IMMEDIATE2, 1);
}

#ifdef __aarch64__
TEST(_mm512_i32gather_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather2, _mm512_i32gather_epi32, m512is32, __m512i, m512is32, __m512i, void, int32_t);
}
#else
__m512i _mm512_i32gather_epi32_function (__m512i vindex, void const* base_addr, int scale)
{
    __m512i res;
    if (scale == 0x1) {
        res = _mm512_i32gather_epi32(vindex, base_addr, 0x1);
    } else if (scale == 0x2) {
        res = _mm512_i32gather_epi32(vindex, base_addr, 0x2);
    } else if (scale == 0x4) {
        res = _mm512_i32gather_epi32(vindex, base_addr, 0x4);
    } else if (scale == 0x8) {
        res = _mm512_i32gather_epi32(vindex, base_addr, 0x8);
    }
    return res;
}

TEST(_mm512_i32gather_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_Gather2, _mm512_i32gather_epi32, _mm512_i32gather_epi32_function,
        m512is32, __m512i, m512is32, __m512i, void, int32_t);
}
#endif

TEST(_mm512_stream_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm512_stream_pd, m512df64, void, m512df64, __m512d);
}

TEST(_mm512_stream_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm512_stream_ps, m512f32, void, m512f32, __m512);
}

#ifdef __aarch64__
TEST(_mm512_i32scatter_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Scatter1, _mm512_i32scatter_epi64, m256is32, void, m256is32, __m256i, __int64, m512is64, __m512i);
}

TEST(_mm512_i32gather_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather2, _mm512_i32gather_epi64, m512is64, __m512i, m256iu64, __m256i, void, __int64);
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

TEST(_mm512_i32scatter_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_Scatter1, _mm512_i32scatter_epi32, _mm512_i32scatter_epi32_function,
        m512is32, void, m512is32, __m512i, int32_t, m512is32, __m512i);
}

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

TEST(_mm512_i32scatter_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_Scatter1, _mm512_i32scatter_epi64, _mm512_i32scatter_epi64_function,
        m256is32, void, m256is32, __m256i, __int64, m512is64, __m512i);
}

__m512i _mm512_i32gather_epi64_function(__m256i vindex, void const *base_addr, int scale)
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

TEST(_mm512_i32gather_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_Gather2, _mm512_i32gather_epi64, _mm512_i32gather_epi64_function,
        m512is64, __m512i, m256iu64, __m256i, void, __int64);
}

#endif

#ifdef __aarch64__
TEST(_mm512_cvtps_ph, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvtps_ph, m256iu64, __m256i, m512f32, __m512, int, _MM_FROUND_NO_EXC, 1);
}
#else
TEST(_mm512_cvtps_ph, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvtps_ph, _mm512_cvt_roundps_ph,
        m256iu64, __m256i, m512f32, __m512, int, _MM_FROUND_NO_EXC, 1);
}
#endif

TEST(_mm512_unpackhi_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_unpackhi_epi64, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_unpacklo_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_unpacklo_epi16, m512is16, __m512i, m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm512_unpacklo_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_unpacklo_epi32, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_unpacklo_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_unpacklo_epi64, m512is64, __m512i, m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_unpackhi_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_unpackhi_pd, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_unpacklo_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_unpacklo_epi8, m512is8, __m512i, m512is8, __m512i,
        m512is8, __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_mask_unpacklo_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_unpacklo_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_mask_unpacklo_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_unpacklo_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_unpacklo_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_unpacklo_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_mask_unpacklo_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_unpacklo_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_unpacklo_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_unpacklo_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_unpacklo_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_unpacklo_epi8, m512is8, __m512i, m512is8, __m512i,
        m512is8, __m512i, __mmask64);
}

TEST(_mm512_maskz_unpacklo_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_unpacklo_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_unpacklo_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_unpacklo_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_unpacklo_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_unpacklo_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_unpacklo_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_unpacklo_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_unpacklo_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_unpacklo_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_mask_unpackhi_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_unpackhi_epi8, m512is8, __m512i, m512is8, __m512i,
        m512is8, __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_mask_unpackhi_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_unpackhi_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_mask_unpackhi_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_unpackhi_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_unpackhi_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_unpackhi_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_mask_unpackhi_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_unpackhi_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_unpackhi_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm512_mask_unpackhi_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_unpackhi_epi8, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_unpackhi_epi8, m512is8, __m512i, m512is8, __m512i,
        m512is8, __m512i, __mmask64);
}

TEST(_mm512_maskz_unpackhi_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_unpackhi_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_unpackhi_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_unpackhi_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_unpackhi_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_unpackhi_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_unpackhi_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_unpackhi_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_unpackhi_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm512_maskz_unpackhi_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

#ifdef __aarch64__
TEST(_mm512_shuffle_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_shuffle_epi32, m512is32, __m512i, m512is32, __m512i, _MM_PERM_ENUM, _MM_PERM_AAAA, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_shuffle_epi32, m512is32, __m512i, m512is32, __m512i, _MM_PERM_ENUM, _MM_PERM_BBBB, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_shuffle_epi32, m512is32, __m512i, m512is32, __m512i, _MM_PERM_ENUM, _MM_PERM_CCCC, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_shuffle_epi32, m512is32, __m512i, m512is32, __m512i, _MM_PERM_ENUM, _MM_PERM_DDDD, 1);
}
#else
TEST(_mm512_shuffle_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_shuffle_epi32, m512is32, __m512i, m512is32, __m512i, uint32_t, _MM_PERM_AAAA, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_shuffle_epi32, m512is32, __m512i, m512is32, __m512i, uint32_t, _MM_PERM_BBBB, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_shuffle_epi32, m512is32, __m512i, m512is32, __m512i, uint32_t, _MM_PERM_CCCC, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_shuffle_epi32, m512is32, __m512i, m512is32, __m512i, uint32_t, _MM_PERM_DDDD, 1);
}
#endif

TEST(_mm512_floor_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_floor_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_floor_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_floor_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_floor_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_floor_pd, m512df64, __m512d, m512df64, __m512d, m512df64,
        __m512d, __mmask8);
}

TEST(_mm512_mask_floor_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_floor_ps, m512f32, __m512, m512f32, __m512, m512f32,
        __m512, __mmask16);
}

TEST(_mm512_invsqrt_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_invsqrt_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_invsqrt_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_invsqrt_pd, m512df64, __m512d, m512df64, __m512d);
}
// #ifdef __aarch64__
// TEST(_mm512_rsqrt28_ps, BASIC_2024RR3_PERF_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_rsqrt28_ps, m512f32, __m512, m512f32, __m512);
// }

// #else
// __m512 _mm512_rsqrt28_ps_func(__m512 v1)
// {
//     return _mm512_rsqrt28_ps(v1);
// }

// TEST(_mm512_rsqrt28_ps, BASIC_2024RR3_PERF_001)
// {
//     PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_rsqrt28_ps, _mm512_rsqrt28_ps_func, m512f32, __m512, m512f32, __m512);
// }
// #endif
// #ifdef __aarch64__
// TEST(_mm512_rsqrt28_pd, BASIC_2024RR3_PERF_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_rsqrt28_pd, m512df64, __m512d, m512df64, __m512d);
// }

// #else
// __m512d _mm512_rsqrt28_pd_func(__m512d v1)
// {
//     return _mm512_rsqrt28_pd(v1);
// }

// TEST(_mm512_rsqrt28_pd, BASIC_2024RR3_PERF_001)
// {
//     PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm512_rsqrt28_pd, _mm512_rsqrt28_pd_func, m512df64, __m512d, m512df64, __m512d);
// }
// #endif

TEST(_mm512_pow_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_pow_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d);
}

TEST(_mm512_pow_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_pow_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512);
}

// #ifdef __aarch64__
// TEST(_mm512_rcp28_ps, BASIC_2024RR3_PERF_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InVOutV_NoZero, _mm512_rcp28_ps, m512f32, __m512, m512f32, __m512,
//         float);
// }

// TEST(_mm512_rcp28_pd, BASIC_2024RR3_PERF_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InVOutV_NoZero, _mm512_rcp28_pd, m512df64, __m512d, m512df64, __m512d,
//         double);
// }

// #else
// __m512 _mm512_rcp28_ps_function(__m512 a)
// {
//     return _mm512_rcp28_ps(a);
// }

// TEST(_mm512_rcp28_ps, BASIC_2024RR3_PERF_001)
// {
//     PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV_NoZero, _mm512_rcp28_ps, _mm512_rcp28_ps_function, m512f32, __m512,
//         m512f32, __m512, float);
// }

// __m512d _mm512_rcp28_pd_function(__m512d a)
// {
//     return _mm512_rcp28_pd(a);
// }

// TEST(_mm512_rcp28_pd, BASIC_2024RR3_PERF_001)
// {
//     PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV_NoZero, _mm512_rcp28_pd, _mm512_rcp28_pd_function, m512df64, __m512d,
//         m512df64, __m512d, double);
// }

// #endif

TEST(_mm512_recip_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_recip_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_recip_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_recip_pd, m512df64, __m512d, m512df64, __m512d);
}

// #ifdef __aarch64__
// TEST(_mm512_maskz_rcp28_ps, BASIC_2024RR3_PERF_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_rcp28_ps, m512f32, __m512, m512f32, __m512,
//         __mmask16);
// }

// TEST(_mm512_maskz_rcp28_pd, BASIC_2024RR3_PERF_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm512_maskz_rcp28_pd, m512df64, __m512d, m512df64, __m512d,
//         __mmask8);
// }

// #else

// __m512 _mm512_maskz_rcp28_ps_function(__mmask16 k, __m512 a)
// {
//     return _mm512_maskz_rcp28_ps(k, a);
// }

// TEST(_mm512_maskz_rcp28_ps, BASIC_2024RR3_PERF_001)
// {
//     PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVOutV, _mm512_maskz_rcp28_ps, _mm512_maskz_rcp28_ps_function,
//         m512f32, __m512, m512f32, __m512, __mmask16);
// }

// __m512d _mm512_maskz_rcp28_pd_function(__mmask8 k, __m512d a)
// {
//     return _mm512_maskz_rcp28_pd(k, a);
// }

// TEST(_mm512_maskz_rcp28_pd, BASIC_2024RR3_PERF_001)
// {
//     PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVOutV, _mm512_maskz_rcp28_pd, _mm512_maskz_rcp28_pd_function,
//         m512df64, __m512d, m512df64, __m512d, __mmask8);
// }

// #endif

TEST(_mm512_sincos_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutV_NoConst, _mm512_sincos_pd, m512df64, __m512d,
        m512df64, __m512d, __m512d);
}

TEST(_mm512_sincos_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutV_NoConst, _mm512_sincos_ps, m512f32, __m512,
        m512f32, __m512, __m512);
}

TEST(_mm512_sin_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_sin_pd, m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_sin_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_sin_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_recip_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_recip_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_recip_ps, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm512_mask_recip_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512, __mmask16);
}

TEST(_mm512_shldi_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_shldi_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i);
}

TEST(_mm512_shldi_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_shldi_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm512_shldi_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_shldi_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i);
}

TEST(_mm512_shldv_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_shldv_epi16, m512is16, __m512i, m512is16, __m512i, m512is16,
        __m512i, m512is16, __m512i);
}

TEST(_mm512_shldv_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_shldv_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i, m512is32, __m512i);
}

TEST(_mm512_shldv_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_shldv_epi64, m512is64, __m512i, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i);
}

TEST(_mm512_shrdi_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_shrdi_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i);
}

TEST(_mm512_shrdi_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_shrdi_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm512_shrdi_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm512_shrdi_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i);
}

TEST(_mm512_shrdv_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_shrdv_epi16, m512is16, __m512i, m512is16, __m512i, m512is16,
        __m512i, m512is16, __m512i);
}

TEST(_mm512_shrdv_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_shrdv_epi32, m512is32, __m512i, m512is32, __m512i, m512is32,
        __m512i, m512is32, __m512i);
}

TEST(_mm512_shrdv_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_shrdv_epi64, m512is64, __m512i, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i);
}

TEST(_mm512_rsqrt14_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_rsqrt14_pd, m512df64, __m512d,
        m512df64, __m512d);
}
