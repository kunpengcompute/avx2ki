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
TEST(_mm256_abs_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_abs_epi16, m256is16, __m256i, m256is16, __m256i);
}

TEST(_mm256_abs_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_abs_epi32, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_abs_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_abs_epi64, m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_abs_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_abs_epi8, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_acos_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_acos_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_acos_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_acos_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_acosh_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_acosh_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_acosh_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_acosh_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_add_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_add_epi8, m256is8, __m256i, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_add_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_add_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i);
}

TEST(_mm256_add_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_add_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i);
}

TEST(_mm256_add_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_add_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_add_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_add_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_add_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_add_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_adds_epu8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_adds_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i);
}

TEST(_mm256_adds_epu16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_adds_epu16, m256iu16, __m256i, m256iu16, __m256i, m256iu16,
        __m256i);
}

TEST(_mm256_adds_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_adds_epi8, m256is8, __m256i, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_adds_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_adds_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_and_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_and_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_and_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_and_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_addsub_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_addsub_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d);
}

TEST(_mm256_addsub_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_addsub_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_fmadd_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_fmadd_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_fmadd_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_fmadd_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d);
}

TEST(_mm256_fnmadd_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_fnmadd_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_fnmadd_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_fnmadd_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d);
}

TEST(_mm256_mask_maddubs_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_maddubs_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_maddubs_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_maddubs_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_alignr_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_alignr_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i);
}

TEST(_mm256_and_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_and_si256, m256is8, __m256i, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_andnot_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_andnot_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d);
}

TEST(_mm256_andnot_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_andnot_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_andnot_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_andnot_si256, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i);
}

TEST(_mm256_asin_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_asin_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_asin_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_asin_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_asinh_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_asinh_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_asinh_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_asinh_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_atan_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_atan_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_atan_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_atan_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_atan2_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_atan2_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_atan2_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_atan2_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_atanh_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_atanh_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_atanh_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_atanh_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_avg_epu16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_avg_epu16, m256iu16, __m256i, m256iu16, __m256i, m256iu16,
        __m256i);
}

TEST(_mm256_avg_epu8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_avg_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i);
}

TEST(_mm256_blend_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_blend_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d);
}

TEST(_mm256_blend_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_blend_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256);
}

TEST(_mm256_blendv_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_blendv_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d);
}

TEST(_mm256_blendv_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_blendv_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        m256f32, __m256);
}

TEST(_mm256_broadcastq_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_broadcastq_epi64, m256is64, __m256i, m128is64, __m128i);
}

TEST(_mm256_broadcastsd_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_broadcastsd_pd, m256df64, __m256d, m128df64, __m128d);
}

TEST(_mm_broadcastsi128_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_broadcastsi128_si256, m256is8, __m256i, m128is8, __m128i);
}

TEST(_mm256_broadcastsi128_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_broadcastsi128_si256, m256is8, __m256i, m128is8, __m128i);
}

TEST(_mm256_broadcastss_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_broadcastss_ps, m256f32, __m256, m128f32, __m128);
}

TEST(_mm256_broadcastw_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_broadcastw_epi16, m256is16, __m256i, m128is16, __m128i);
}

TEST(_mm256_bslli_epi128, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_bslli_epi128, m256is8, __m256i, m256is8, __m256i, int32_t);
}

TEST(_mm256_bsrli_epi128, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_bsrli_epi128, m256is8, __m256i, m256is8, __m256i, int32_t);
}

TEST(_mm256_round_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_round_ps, m256f32, __m256, m256f32,
        __m256, int32_t, _MM_FROUND_NINT, 1);
}

TEST(_mm256_round_ps, BASIC_TEST_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_round_ps, m256f32, __m256, m256f32,
        __m256, int32_t, _MM_FROUND_FLOOR, 1);
}

TEST(_mm256_round_ps, BASIC_TEST_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_round_ps, m256f32, __m256, m256f32,
        __m256, int32_t, _MM_FROUND_CEIL, 1);
}

TEST(_mm256_round_ps, BASIC_TEST_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_round_ps, m256f32, __m256, m256f32,
        __m256, int32_t, _MM_FROUND_TRUNC, 1);
}

TEST(_mm256_round_ps, BASIC_TEST_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_round_ps, m256f32, __m256, m256f32,
        __m256, int32_t, _MM_FROUND_RINT, 1);
}

TEST(_mm256_round_ps, BASIC_TEST_006)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_round_ps, m256f32, __m256, m256f32,
        __m256, int32_t, _MM_FROUND_NEARBYINT, 1);
}

TEST(_mm256_round_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_round_pd, m256df64, __m256d, m256df64,
        __m256d, int32_t, _MM_FROUND_NINT, 1);
}

TEST(_mm256_round_pd, BASIC_TEST_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_round_pd, m256df64, __m256d, m256df64,
        __m256d, int32_t, _MM_FROUND_FLOOR, 1);
}

TEST(_mm256_round_pd, BASIC_TEST_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_round_pd, m256df64, __m256d, m256df64,
        __m256d, int32_t, _MM_FROUND_CEIL, 1);
}

TEST(_mm256_round_pd, BASIC_TEST_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_round_pd, m256df64, __m256d, m256df64,
        __m256d, int32_t, _MM_FROUND_TRUNC, 1);
}

TEST(_mm256_round_pd, BASIC_TEST_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_round_pd, m256df64, __m256d, m256df64,
        __m256d, int32_t, _MM_FROUND_RINT, 1);
}

TEST(_mm256_round_pd, BASIC_TEST_006)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_round_pd, m256df64, __m256d, m256df64,
        __m256d, int32_t, _MM_FROUND_NEARBYINT, 1);
}

TEST(_mm256_mask_roundscale_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_roundscale_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, __mmask8, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_roundscale_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, __mmask8, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_roundscale_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, __mmask8, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_mask_roundscale_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_roundscale_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_roundscale_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_roundscale_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_roundscale_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_roundscale_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_roundscale_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_roundscale_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_roundscale_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_roundscale_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_roundscale_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_roundscale_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_mask_scalef_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_scalef_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_scalef_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_scalef_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, __mmask8);
}

TEST(_mm256_mask_scalef_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_scalef_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_scalef_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_scalef_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, __mmask8);
}

TEST(_mm256_castpd128_pd256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_castpd128_pd256, m256df64, __m256d, m128df64, __m128d);
}

TEST(_mm256_castpd256_pd128, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_castpd256_pd128, m128df64, __m128d, m256df64, __m256d);
}

TEST(_mm256_castps128_ps256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_castps128_ps256, m256f32, __m256, m128f32, __m128);
}

TEST(_mm256_castps256_ps128, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_castps256_ps128, m128f32, __m128, m256f32, __m256);
}

TEST(_mm256_castsi128_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_castsi128_si256, m256is8, __m256i, m128is8, __m128i);
}

TEST(_mm256_castsi256_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_castsi256_ps, m256f32, __m256, m256is8, __m256i);
}

TEST(_mm256_castsi256_si128, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_castsi256_si128, m128is8, __m128i, m256is8, __m256i);
}

TEST(_mm256_cmp_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_EQ_OQ, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_LT_OS, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_LE_OS, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_UNORD_Q, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NEQ_UQ, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_006)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NLT_US, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_007)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NLE_US, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_008)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_ORD_Q, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_009)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_EQ_UQ, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_010)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NGE_US, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_011)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NGT_US, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_012)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_FALSE_OQ, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_013)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NEQ_OQ, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_014)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_GE_OS, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_015)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_GT_OS, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_016)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_TRUE_UQ, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_017)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_EQ_OS, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_018)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_LT_OQ, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_019)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_LE_OQ, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_020)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_UNORD_S, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_021)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NEQ_US, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_022)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NLT_UQ, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_023)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NLE_UQ, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_024)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_ORD_S, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_025)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_EQ_US, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_026)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NGE_UQ, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_027)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NGT_UQ, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_028)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_FALSE_OS, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_029)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NEQ_OS, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_030)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_GE_OQ, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_031)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_GT_OQ, 1);
}

TEST(_mm256_cmp_pd, BASIC_TEST_032)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_TRUE_US, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_EQ_OQ, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_LT_OS, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_LE_OS, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_UNORD_Q, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NEQ_UQ, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_006)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NLT_US, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_007)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NLE_US, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_008)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_ORD_Q, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_009)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_EQ_UQ, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_010)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NGE_US, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_011)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NGT_US, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_012)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_FALSE_OQ, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_013)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NEQ_OQ, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_014)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_GE_OS, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_015)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_GT_OS, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_016)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_TRUE_UQ, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_017)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_EQ_OS, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_018)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_LT_OQ, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_019)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_LE_OQ, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_020)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_UNORD_S, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_021)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NEQ_US, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_022)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NLT_UQ, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_023)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NLE_UQ, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_024)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_ORD_S, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_025)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_EQ_US, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_026)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NGE_UQ, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_027)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NGT_UQ, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_028)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_FALSE_OS, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_029)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NEQ_OS, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_030)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_GE_OQ, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_031)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_GT_OQ, 1);
}

TEST(_mm256_cmp_ps, BASIC_TEST_032)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm256_cmp_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_TRUE_US, 1);
}

TEST(_mm256_cmpeq_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_cmpeq_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i);
}

TEST(_mm256_cmpeq_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_cmpeq_epi8, m256is8, __m256i, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_cmpgt_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_cmpgt_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_cmpgt_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_cmpgt_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i);
}

#ifdef __aarch64__
TEST(_mm256_cmpgt_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpgt_epi32_mask, uint8_t, m256is32, __m256i, m256is32, __m256i);
}

#else
TEST(_mm256_cmpgt_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpgt_epi32_mask, _mm256_cmp_epi32_mask, uint8_t,
        m256is32, __m256i, m256is32, __m256i, uint32_t, _MM_CMPINT_GT, 0);
}

#endif

TEST(_mm256_cvtss_f32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm256_cvtss_f32, float, m256f32, __m256);
}

TEST(_mm256_cvtepi8_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepi8_epi16, m256is16, __m256i, m128is8, __m128i);
}

TEST(_mm256_cvtepi8_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepi8_epi32, m256is32, __m256i, m128is8, __m128i);
}

TEST(_mm256_cvtepi8_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepi8_epi64, m256is64, __m256i, m128is8, __m128i);
}

TEST(_mm256_cvtepi16_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepi16_epi8, m128is8, __m128i, m256is16, __m256i);
}

TEST(_mm256_cvtepi16_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepi16_epi32, m256is32, __m256i, m128is16, __m128i);
}

TEST(_mm256_cvtepi16_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepi16_epi64, m256is64, __m256i, m128is16, __m128i);
}

TEST(_mm256_cvtepi32_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepi32_epi8, m128is8, __m128i, m256is32, __m256i);
}

TEST(_mm256_cvtepi32_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepi32_epi16, m128is16, __m128i, m256is32, __m256i);
}

TEST(_mm256_cvtepi32_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepi32_epi64, m256is64, __m256i, m128is32, __m128i);
}

TEST(_mm256_cvtepi32_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepi32_pd, m256df64, __m256d, m128is32, __m128i);
}

TEST(_mm256_cvtepi32_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepi32_ps, m256f32, __m256, m256is32, __m256i);
}

TEST(_mm256_cvtepi64_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepi64_epi8, m128is8, __m128i, m256is64, __m256i);
}

TEST(_mm256_cvtepi64_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepi64_epi16, m128is16, __m128i, m256is64, __m256i);
}

TEST(_mm256_cvtepi64_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepi64_ps, m128f32, __m128, m256is64, __m256i);
}

TEST(_mm256_cvtepi64_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepi64_pd, m256df64, __m256d, m256is64, __m256i);
}

TEST(_mm256_cvtepu8_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepu8_epi16, m256is16, __m256i, m128iu8, __m128i);
}

TEST(_mm256_cvtepu8_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepu8_epi32, m256is32, __m256i, m128iu8, __m128i);
}

TEST(_mm256_cvtepu8_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepu8_epi64, m256is64, __m256i, m128iu8, __m128i);
}

TEST(_mm256_cvtepu16_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepu16_epi32, m256is32, __m256i, m128iu16, __m128i);
}

TEST(_mm256_cvtepu16_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepu16_epi64, m256is64, __m256i, m128iu16, __m128i);
}

TEST(_mm256_cvtepu32_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepu32_epi64, m256is64, __m256i, m128iu32, __m128i);
}

TEST(_mm256_cvtepu32_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepu32_pd, m256df64, __m256d, m128iu32, __m128i);
}

TEST(_mm256_cvtepu64_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepu64_ps, m128f32, __m128, m256iu64, __m256i);
}

TEST(_mm256_cvtepu64_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepu64_pd, m256df64, __m256d, m256iu64, __m256i);
}

TEST(_mm256_cvtps_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtps_epi32, m256is32, __m256i, m256f32, __m256);
}

#ifdef __aarch64__

TEST(_mm256_cvtps_ph, BASIC_TEST_006)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_cvtps_ph, m128iu32, __m128i, m256f32, __m256,
        int32_t, _MM_FROUND_NO_EXC, 1);
}
#endif /* __aarch64 */

TEST(_mm256_cvtps_pd, BASIC_TEST_006)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtps_pd, m256df64, __m256d, m128f32, __m128);
}

TEST(_mm256_maskz_cvtps_ph, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_cvtps_ph, m128is16, __m128i, m256f32,
        __m256, __mmask8, int32_t, _MM_FROUND_TO_NEAREST_INT, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_cvtps_ph, m128is16, __m128i, m256f32,
        __m256, __mmask8, int32_t, _MM_FROUND_TO_NEG_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_cvtps_ph, m128is16, __m128i, m256f32,
        __m256, __mmask8, int32_t, _MM_FROUND_TO_POS_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_cvtps_ph, m128is16, __m128i, m256f32,
        __m256, __mmask8, int32_t, _MM_FROUND_TO_ZERO, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_cvtps_ph, m128is16, __m128i, m256f32,
        __m256, __mmask8, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

#ifdef __aarch64__
TEST(_mm256_cvtph_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtph_ps, m256f32, __m256, m128iu64, __m128i);
}
#endif /* __aarch64 */

TEST(_mm256_cvtpd_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtpd_epi32, m128is32, __m128i, m256df64, __m256d);
}

TEST(_mm256_cvtpd_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtpd_epi64, m256is64, __m256i, m256df64, __m256d);
}

TEST(_mm256_cvtpd_epu32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtpd_epu32, m128iu32, __m128i, m256df64, __m256d);
}

TEST(_mm256_cvtpd_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtpd_ps, m128f32, __m128, m256df64, __m256d);
}

TEST(_mm256_cvttps_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvttps_epi32, m256is32, __m256i, m256f32, __m256);
}

TEST(_mm256_cvttpd_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvttpd_epi32, m128is32, __m128i, m256df64, __m256d);
}




TEST(_mm256_div_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm256_div_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i, int16_t);
}

TEST(_mm256_div_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm256_div_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i, int32_t);
}

TEST(_mm256_div_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm256_div_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i, __int64);
}

TEST(_mm256_div_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm256_div_epi8, m256is8, __m256i, m256is8, __m256i, m256is8, __m256i,
        int8_t);
}

TEST(_mm256_div_epu16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm256_div_epu16, m256iu16, __m256i, m256iu16, __m256i, m256iu16,
        __m256i, uint16_t);
}

TEST(_mm256_div_epu32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm256_div_epu32, m256iu32, __m256i, m256iu32, __m256i, m256iu32,
        __m256i, uint32_t);
}

TEST(_mm256_div_epu64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm256_div_epu64, m256iu64, __m256i, m256iu64, __m256i, m256iu64,
        __m256i, unsigned __int64);
}

TEST(_mm256_div_epu8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm256_div_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i,
        uint8_t);
}

TEST(_mm256_div_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm256_div_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, double);
}

TEST(_mm256_div_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm256_div_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        float);
}

TEST(_mm256_mask_div_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_div_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_div_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_div_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, __mmask8);
}

TEST(_mm256_mask_div_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_div_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_div_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_div_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        __mmask8);
}

TEST(_mm256_exp_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_exp_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_exp_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_exp_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_exp10_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_exp10_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_exp10_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_exp10_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_exp2_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_exp2_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_exp2_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_exp2_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_mask_expand_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_expand_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_expand_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_expand_epi32, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_expand_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_expand_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_expand_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_expand_epi64, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_expand_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_expand_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_expand_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_expand_pd, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_expand_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_expand_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_expand_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_expand_ps, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_expand_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_expand_epi8, m256is8, __m256i, m256is8, __m256i,
        m256is8, __m256i, __mmask32);
}

TEST(_mm256_mask_expand_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_expand_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_expand_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_expand_epi8, m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_expand_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_expand_epi16, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_expandloadu_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm256_maskz_expandloadu_epi64, m256iu64, __m256i, m256iu64, void,
        __mmask8);
}

TEST(_mm256_maskz_expandloadu_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm256_maskz_expandloadu_pd, m256df64, __m256d, m256df64, void,
        __mmask8);
}

TEST(_mm256_maskz_expandloadu_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm256_maskz_expandloadu_ps, m256f32, __m256, m256f32, void,
        __mmask8);
}

TEST(_mm256_maskz_expandloadu_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm256_maskz_expandloadu_epi32, m256iu32, __m256i, m256iu32, void,
        __mmask8);
}

TEST(_mm256_maskz_expandloadu_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm256_maskz_expandloadu_epi8, m256is8, __m256i, m256is8, void, __mmask32);
}

TEST(_mm256_maskz_expandloadu_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm256_maskz_expandloadu_epi16, m256is8, __m256i, m256is8, void, __mmask16);
}

TEST(_mm256_mask_expandloadu_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm256_mask_expandloadu_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, void, __mmask8);
}

TEST(_mm256_mask_expandloadu_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm256_mask_expandloadu_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, void, __mmask8);
}

TEST(_mm256_mask_expandloadu_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm256_mask_expandloadu_ps, m256f32, __m256, m256f32, __m256,
        m256f32, void, __mmask8);
}

TEST(_mm256_mask_expandloadu_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm256_mask_expandloadu_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, void, __mmask8);
}

TEST(_mm256_mask_expandloadu_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm256_mask_expandloadu_epi8, m256is8, __m256i, m256is8, __m256i,
        m256is8, void, __mmask32);
}

TEST(_mm256_mask_expandloadu_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm256_mask_expandloadu_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, void, __mmask16);
}

TEST(_mm256_extract_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS, _mm256_extract_epi32, int32_t, m256is32, __m256i);
}

TEST(_mm256_extract_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS, _mm256_extract_epi64, __int64, m256is64, __m256i);
}

TEST(_mm256_mask_extracti32x4_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_extracti32x4_epi32, m128is32, __m128i , m128is32, __m128i ,
        m256is32, __m256i, __mmask8, int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_extracti32x4_epi32, m128is32, __m128i, m128is32, __m128i,
        m256is32, __m256i, __mmask8, int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_extracti32x4_epi32, m128is32, __m128i, m128is32, __m128i,
        m256is32, __m256i, __mmask8, int, IMMEDIATE2, 1);
}

TEST(_mm256_mask_extracti64x2_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_extracti64x2_epi64, m128is64, __m128i, m128is64, __m128i,
        m256is64, __m256i, __mmask8, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_extracti64x2_epi64, m128is64, __m128i, m128is64, __m128i,
        m256is64, __m256i, __mmask8, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_extracti64x2_epi64, m128is64, __m128i, m128is64, __m128i,
        m256is64, __m256i, __mmask8, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_mask_extractf32x4_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_extractf32x4_ps, m128f32, __m128, m128f32, __m128,
        m256f32, __m256, __mmask8, const int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_extractf32x4_ps, m128f32, __m128, m128f32, __m128,
        m256f32, __m256, __mmask8, const int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_extractf32x4_ps, m128f32, __m128, m128f32, __m128,
        m256f32, __m256, __mmask8, const int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_mask_extractf64x2_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_extractf64x2_pd, m128df64, __m128d, m128df64, __m128d,
        m256df64, __m256d, __mmask8, const int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_extractf64x2_pd, m128df64, __m128d, m128df64, __m128d,
        m256df64, __m256d, __mmask8, const int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_extractf64x2_pd, m128df64, __m128d, m128df64, __m128d,
        m256df64, __m256d, __mmask8, const int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_extracti32x4_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_extracti32x4_epi32, m128is32, __m128i,
        m256is32, __m256i, __mmask8, const int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_extracti32x4_epi32, m128is32, __m128i,
        m256is32, __m256i, __mmask8, const int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_extracti32x4_epi32, m128is32, __m128i,
        m256is32, __m256i, __mmask8, const int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_extracti64x2_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_extracti64x2_epi64, m128is64, __m128i,
        m256is64, __m256i, __mmask8, const int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_extracti64x2_epi64, m128is64, __m128i,
        m256is64, __m256i, __mmask8, const int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_extracti64x2_epi64, m128is64, __m128i,
        m256is64, __m256i, __mmask8, const int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_extractf32x4_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_extractf32x4_ps, m128f32, __m128, m256f32,
        __m256, __mmask8, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_extractf32x4_ps, m128f32, __m128, m256f32,
        __m256, __mmask8, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_extractf32x4_ps, m128f32, __m128, m256f32,
        __m256, __mmask8, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_extractf64x2_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_extractf64x2_pd, m128df64, __m128d,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_extractf64x2_pd, m128df64, __m128d,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_extractf64x2_pd, m128df64, __m128d,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE2, 1);
}

#ifdef __aarch64__
TEST(_mm256_mask_getmant_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm256_mask_getmant_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm256_maskz_getmant_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm256_maskz_getmant_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
}

#else
TEST(_mm256_mask_getmant_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, unsigned int, _MM_MANT_NORM_1_2,
        unsigned int, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, unsigned int, _MM_MANT_NORM_1_2,
        unsigned int, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, unsigned int, _MM_MANT_NORM_1_2,
        unsigned int, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, unsigned int, _MM_MANT_NORM_p5_2,
        unsigned int, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, unsigned int, _MM_MANT_NORM_p5_2,
        unsigned int, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, unsigned int, _MM_MANT_NORM_p5_2,
        unsigned int, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, unsigned int, _MM_MANT_NORM_p5_1,
        unsigned int, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, unsigned int, _MM_MANT_NORM_p5_1,
        unsigned int, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, unsigned int, _MM_MANT_NORM_p5_1,
        unsigned int, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, unsigned int, _MM_MANT_NORM_p75_1p5,
        unsigned int, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, unsigned int, _MM_MANT_NORM_p75_1p5,
        unsigned int, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8, unsigned int, _MM_MANT_NORM_p75_1p5,
        unsigned int, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm256_mask_getmant_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, unsigned int, _MM_MANT_NORM_1_2,
        unsigned int, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, unsigned int, _MM_MANT_NORM_1_2,
        unsigned int, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, unsigned int, _MM_MANT_NORM_1_2,
        unsigned int, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, unsigned int, _MM_MANT_NORM_p5_2,
        unsigned int, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, unsigned int, _MM_MANT_NORM_p5_2,
        unsigned int, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, unsigned int, _MM_MANT_NORM_p5_2,
        unsigned int, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, unsigned int, _MM_MANT_NORM_p5_1,
        unsigned int, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, unsigned int, _MM_MANT_NORM_p5_1,
        unsigned int, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, unsigned int, _MM_MANT_NORM_p5_1,
        unsigned int, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, unsigned int, _MM_MANT_NORM_p75_1p5,
        unsigned int, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, unsigned int, _MM_MANT_NORM_p75_1p5,
        unsigned int, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8, unsigned int, _MM_MANT_NORM_p75_1p5,
        unsigned int, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm256_maskz_getmant_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, unsigned int, _MM_MANT_NORM_1_2,
        unsigned int, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, unsigned int, _MM_MANT_NORM_1_2,
        unsigned int, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, unsigned int, _MM_MANT_NORM_1_2,
        unsigned int, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, unsigned int, _MM_MANT_NORM_p5_2,
        unsigned int, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, unsigned int, _MM_MANT_NORM_p5_2,
        unsigned int, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, unsigned int, _MM_MANT_NORM_p5_2,
        unsigned int, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, unsigned int, _MM_MANT_NORM_p5_1,
        unsigned int, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, unsigned int, _MM_MANT_NORM_p5_1,
        unsigned int, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, unsigned int, _MM_MANT_NORM_p5_1,
        unsigned int, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, unsigned int, _MM_MANT_NORM_p75_1p5,
        unsigned int, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, unsigned int, _MM_MANT_NORM_p75_1p5,
        unsigned int, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, unsigned int, _MM_MANT_NORM_p75_1p5,
        unsigned int, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm256_maskz_getmant_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, unsigned int, _MM_MANT_NORM_1_2,
        unsigned int, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, unsigned int, _MM_MANT_NORM_1_2,
        unsigned int, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, unsigned int, _MM_MANT_NORM_1_2,
        unsigned int, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, unsigned int, _MM_MANT_NORM_p5_2,
        unsigned int, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, unsigned int, _MM_MANT_NORM_p5_2,
        unsigned int, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, unsigned int, _MM_MANT_NORM_p5_2,
        unsigned int, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, unsigned int, _MM_MANT_NORM_p5_1,
        unsigned int, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, unsigned int, _MM_MANT_NORM_p5_1,
        unsigned int, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, unsigned int, _MM_MANT_NORM_p5_1,
        unsigned int, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, unsigned int, _MM_MANT_NORM_p75_1p5,
        unsigned int, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, unsigned int, _MM_MANT_NORM_p75_1p5,
        unsigned int, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_pd, m256df64, __m256d, m256df64,
        __m256d, __mmask8, unsigned int, _MM_MANT_NORM_p75_1p5,
        unsigned int, _MM_MANT_SIGN_nan, 1);
}

#endif

TEST(_mm256_mask_getexp_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_getexp_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_getexp_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_getexp_pd, m256df64, __m256d, m256df64, __m256d,
        __mmask8);
}

TEST(_mm256_mask_getexp_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_getexp_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_getexp_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_getexp_ps, m256f32, __m256, m256f32, __m256,
        __mmask8);
}

TEST(_mm256_insert_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV, _mm256_insert_epi8, m256is8, __m256i, m256is8, __m256i,
        __int8, int32_t);
}

TEST(_mm256_insert_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV, _mm256_insert_epi16, m256is16, __m256i, m256is16, __m256i,
        __int16, int32_t);
}

TEST(_mm256_insert_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV, _mm256_insert_epi32, m256is32, __m256i, m256is32, __m256i,
        int32_t, int32_t);
}

TEST(_mm256_insert_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV, _mm256_insert_epi64, m256is64, __m256i, m256is64, __m256i,
        __int64, int32_t);
}

TEST(_mm256_insertf128_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_insertf128_pd, m256df64, __m256d, m256df64, __m256d,
        m128df64, __m128d);
}

TEST(_mm256_insertf128_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_insertf128_ps, m256f32, __m256, m256f32, __m256, m128f32,
        __m128);
}

TEST(_mm256_inserti128_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_inserti128_si256, m256is8, __m256i, m256is8, __m256i,
        m128is8, __m128i);
}

TEST(_mm256_insertf128_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_FuncInVOutV, _mm256_insertf128_si256, m256is8, __m256i, m256is8,
        __m256i, m128is8, __m128i, int32_t, 0x1, _mm256_castsi128_si256);
}

TEST(_mm256_insertf128_si256, BASIC_TEST_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_FuncInVOutV, _mm256_insertf128_si256, m256is8, __m256i, m256is8,
        __m256i, m128is8, __m128i, int32_t, 0x0, _mm256_castsi128_si256);
}

TEST(_mm256_mask_inserti32x4, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_inserti32x4, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, m128is32, __m128i, __mmask8);
}

TEST(_mm256_mask_inserti64x2, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_inserti64x2, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, m128is64, __m128i, __mmask8);
}

TEST(_mm256_mask_insertf32x4, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_insertf32x4, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, m128f32, __m128, __mmask8);
}

TEST(_mm256_mask_insertf64x2, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_insertf64x2, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, m128df64, __m128d, __mmask8);
}

TEST(_mm256_maskz_inserti32x4, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_inserti32x4, m256is32, __m256i, m256is32,
        __m256i, m128is32, __m128i, __mmask8);
}

TEST(_mm256_maskz_inserti64x2, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_inserti64x2, m256is64, __m256i, m256is64,
        __m256i, m128is64, __m128i, __mmask8);
}

TEST(_mm256_maskz_insertf32x4, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_insertf32x4, m256f32, __m256, m256f32,
        __m256, m128f32, __m128, __mmask8);
}

TEST(_mm256_maskz_insertf64x2, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_insertf64x2, m256df64, __m256d, m256df64,
        __m256d, m128df64, __m128d, __mmask8);
}

TEST(_mm256_load_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm256_load_epi32, m256is32, __m256i, void);
}

TEST(_mm256_load_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm256_load_epi64, m256is64, __m256i, void);
}

TEST(_mm256_load_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm256_load_pd, m256df64, __m256d, double);
}

TEST(_mm256_load_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm256_load_ps, m256f32, __m256, float);
}

TEST(_mm256_loadu_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm256_loadu_epi8, m256is8, __m256i, void);
}

TEST(_mm256_loadu_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm256_loadu_epi16, m256is16, __m256i, void);
}

TEST(_mm256_loadu_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm256_loadu_epi32, m256is32, __m256i, void);
}

TEST(_mm256_loadu_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm256_loadu_epi64, m256is64, __m256i, void);
}

TEST(_mm256_loadu_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm256_loadu_ps, m256f32, __m256, float);
}

TEST(_mm256_loadu_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm256_loadu_pd, m256df64, __m256d, double);
}

TEST(_mm256_lddqu_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm256_lddqu_si256, m256iu32, __m256i, __m256i);
}

TEST(_mm256_load_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm256_load_si256, m256is32, __m256i, __m256i);
}

TEST(_mm256_loadu_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm256_loadu_si256, m256iu32, __m256i, __m256i);
}

TEST(_mm256_maskload_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutV, _mm256_maskload_epi32, m256is32, __m256i, m256is32, __m256i, int32_t);
}

TEST(_mm256_maskload_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutV, _mm256_maskload_epi64, m256is64, __m256i, m256is64, __m256i, __int64);
}

TEST(_mm256_maskload_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutV, _mm256_maskload_ps, m256f32, __m256, m256is32, __m256i, float);
}

TEST(_mm256_maskload_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutV, _mm256_maskload_pd, m256df64, __m256d, m256is64, __m256i, double);
}

TEST(_mm256_mask_load_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm256_mask_load_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, void, __mmask8);
}

TEST(_mm256_mask_load_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm256_mask_load_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, void, __mmask8);
}

TEST(_mm256_mask_load_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm256_mask_load_ps, m256f32, __m256, m256f32, __m256,
        m256f32, void, __mmask8);
}

TEST(_mm256_mask_load_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm256_mask_load_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, void, __mmask8);
}

TEST(_mm256_mask_loadu_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm256_mask_loadu_ps, m256f32, __m256, m256f32, __m256,
        m256f32, void, __mmask8);
}

TEST(_mm256_mask_loadu_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm256_mask_loadu_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, void, __mmask8);
}

TEST(_mm256_mask_loadu_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm256_mask_loadu_epi8, m256is8, __m256i, m256is8, __m256i,
        m256is8, void, __mmask32);
}

TEST(_mm256_mask_loadu_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm256_mask_loadu_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, void, __mmask16);
}

TEST(_mm256_mask_loadu_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm256_mask_loadu_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, void, __mmask8);
}

TEST(_mm256_mask_loadu_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSPvOutV, _mm256_mask_loadu_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, void, __mmask8);
}

TEST(_mm256_maskz_load_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm256_maskz_load_epi32, m256iu32, __m256i, m256iu32, void,
        __mmask8);
}

TEST(_mm256_maskz_load_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm256_maskz_load_epi64, m256iu64, __m256i, m256iu64, void,
        __mmask8);
}

TEST(_mm256_maskz_load_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm256_maskz_load_pd, m256df64, __m256d, m256df64, void,
        __mmask8);
}

TEST(_mm256_maskz_load_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm256_maskz_load_ps, m256f32, __m256, m256f32, void,
        __mmask8);
}

TEST(_mm256_maskz_loadu_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm256_maskz_loadu_epi16, m256iu16, __m256i, m256iu16, void,
        __mmask16);
}

TEST(_mm256_maskz_loadu_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm256_maskz_loadu_epi32, m256iu32, __m256i, m256iu32, void,
        __mmask8);
}

TEST(_mm256_maskz_loadu_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm256_maskz_loadu_epi64, m256iu64, __m256i, m256iu64, void,
        __mmask8);
}

TEST(_mm256_maskz_loadu_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm256_maskz_loadu_epi8, m256iu8, __m256i, m256iu8, void,
        __mmask32);
}

TEST(_mm256_maskz_loadu_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm256_maskz_loadu_pd, m256df64, __m256d, m256df64, void,
        __mmask8);
}

TEST(_mm256_maskz_loadu_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSPvOutV, _mm256_maskz_loadu_ps, m256f32, __m256, m256f32, void,
        __mmask8);
}

TEST(_mm256_mask_lzcnt_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_lzcnt_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i, __mmask8);
}

TEST(_mm256_maskz_lzcnt_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_lzcnt_epi32, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_lzcnt_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_lzcnt_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_maskz_lzcnt_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_lzcnt_epi64, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

#ifdef __aarch64__
TEST(_mm256_loadu2_m128i, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsPsOutV, _mm256_loadu2_m128i, m256is32, __m256i,
        m128is32, const __m128i, m128is32, const __m128i);
}

TEST(_mm256_loadu2_m128, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsPsOutV, _mm256_loadu2_m128, m256f32, __m256,
        m128f32, const float, m128f32, const float);
}

TEST(_mm256_loadu2_m128d, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsPsOutV, _mm256_loadu2_m128d, m256df64, __m256d,
        m128df64, const double, m128df64, const double);
}
#endif

TEST(_mm256_i32gather_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather1, _mm256_i32gather_epi32, m256is32, __m256i, m256is32, int32_t, m256is32, __m256i,
        int32_t);
}

TEST(_mm256_i32gather_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather1, _mm256_i32gather_epi64, m256is64, __m256i, m256is64, __int64, m128is32, __m128i,
        int32_t);
}

TEST(_mm256_i32gather_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather1, _mm256_i32gather_ps, m256f32, __m256, m256f32, float, m256is32, __m256i, int32_t);
}

TEST(_mm256_i32gather_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather1, _mm256_i32gather_pd, m256df64, __m256d, m256df64, double, m128is32, __m128i,
        int32_t);
}

TEST(_mm256_i64gather_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather1, _mm256_i64gather_epi32, m128is32, __m128i, m256is32, int32_t, m256is64, __m256i,
        __int64);
}

TEST(_mm256_i64gather_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather1, _mm256_i64gather_epi64, m256is64, __m256i, m256is64, __int64, m256is64, __m256i,
        __int64);
}

TEST(_mm256_i64gather_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather1, _mm256_i64gather_ps, m128f32, __m128, m256f32, float, m256is64, __m256i, __int64);
}

TEST(_mm256_i64gather_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather1, _mm256_i64gather_pd, m256df64, __m256d, m256df64, double, m256is64, __m256i,
        __int64);
}

TEST(_mm256_mask_i32gather_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskGather1, _mm256_mask_i32gather_epi32, m256is32, __m256i, m256is32, __m256i, int32_t,
        m256is32, __m256i, int32_t, m256is32, __m256i);
}

TEST(_mm256_mask_i32gather_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskGather1, _mm256_mask_i32gather_epi64, m256is64, __m256i, m256is64, __m256i, __int64,
        m128is32, __m128i, int32_t, m256is64, __m256i);
}

TEST(_mm256_mask_i32gather_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskGather1, _mm256_mask_i32gather_ps, m256f32, __m256, m256f32, __m256, float, m256is32,
        __m256i, int32_t, m256f32, __m256);
}

TEST(_mm256_mask_i32gather_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskGather1, _mm256_mask_i32gather_pd, m256df64, __m256d, m256df64, __m256d, double,
        m128is32, __m128i, int32_t, m256df64, __m256d);
}

TEST(_mm256_mmask_i32gather_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_MmaskGather1, _mm256_mmask_i32gather_epi32, m256is32, __m256i, m256is32, __m256i, void,
        m256is32, __m256i, int32_t, __mmask8);
}

TEST(_mm256_mmask_i32gather_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_MmaskGather1, _mm256_mmask_i32gather_ps, m256f32, __m256, m256f32, __m256, void, m256is32,
        __m256i, int32_t, __mmask8);
}

TEST(_mm256_mask_i64gather_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskGather1, _mm256_mask_i64gather_epi32, m128is32, __m128i, m128is32, __m128i, int32_t,
        m256is64, __m256i, __int64, m128is32, __m128i);
}

TEST(_mm256_mask_i64gather_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskGather1, _mm256_mask_i64gather_epi64, m256is64, __m256i, m256is64, __m256i, __int64,
        m256is64, __m256i, __int64, m256is64, __m256i);
}

TEST(_mm256_mask_i64gather_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskGather1, _mm256_mask_i64gather_ps, m128f32, __m128, m128f32, __m128, float, m256is64,
        __m256i, __int64, m128f32, __m128);
}

TEST(_mm256_mask_i64gather_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskGather1, _mm256_mask_i64gather_pd, m256df64, __m256d, m256df64, __m256d, double,
        m256is64, __m256i, __int64, m256df64, __m256d);
}

TEST(_mm256_mmask_i64gather_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_MmaskGather1, _mm256_mmask_i64gather_pd, m256df64, __m256d, m256df64, __m256d, void,
        m256is64, __m256i, __int64, __mmask8);
}

TEST(_mm256_mmask_i64gather_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_MmaskGather1, _mm256_mmask_i64gather_ps, m128f32, __m128, m128f32, __m128, void,
        m256is64, __m256i, __int64, __mmask8);
}

TEST(_mm256_mmask_i64gather_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_MmaskGather1, _mm256_mmask_i64gather_epi32, m128is32, __m128i, m128is32, __m128i, void,
        m256is64, __m256i, __int64, __mmask8);
}

TEST(_mm256_mmask_i64gather_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_MmaskGather1, _mm256_mmask_i64gather_epi64, m256is64, __m256i, m256is64, __m256i, void,
        m256is64, __m256i, __int64, __mmask8);
}

TEST(_mm256_mmask_i32gather_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_MmaskGather1, _mm256_mmask_i32gather_epi64, m256is64, __m256i, m256is64, __m256i, void,
        m128is64, __m128i, int32_t, __mmask8);
}

TEST(_mm256_mmask_i32gather_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_MmaskGather1, _mm256_mmask_i32gather_pd, m256df64, __m256d, m256df64, __m256d, void,
        m128is32, __m128i, int32_t, __mmask8);
}

TEST(_mm256_i32scatter_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_Scatter1, _mm256_i32scatter_epi32, m256is32, void, m256is32, __m256i, int32_t, m256is32,
        __m256i);
}

TEST(_mm256_i32scatter_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_Scatter1, _mm256_i32scatter_epi64, m256is64, void, m128is32, __m128i, int32_t, m256is64,
        __m256i);
}

TEST(_mm256_i32scatter_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_Scatter1, _mm256_i32scatter_ps, m256f32, void, m256is32, __m256i, int32_t, m256f32, __m256);
}

TEST(_mm256_i32scatter_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_Scatter1, _mm256_i32scatter_pd, m256df64, void, m128is32, __m128i, int32_t, m256df64,
        __m256d);
}

TEST(_mm256_i64scatter_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_Scatter1, _mm256_i64scatter_epi32, m256is32, void, m256is64, __m256i, __int64, m128is32,
        __m128i);
}

TEST(_mm256_i64scatter_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_Scatter1, _mm256_i64scatter_epi64, m256is64, void, m256is64, __m256i, __int64, m256is64,
        __m256i);
}

TEST(_mm256_i64scatter_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_Scatter1, _mm256_i64scatter_ps, m256f32, void, m256is64, __m256i, __int64, m128f32, __m128);
}

TEST(_mm256_i64scatter_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_Scatter1, _mm256_i64scatter_pd, m256df64, void, m256is64, __m256i, __int64, m256df64,
        __m256d);
}

TEST(_mm256_mask_i32scatter_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskScatter1, _mm256_mask_i32scatter_epi32, m256is32, void, m256is32, __m256i, int32_t,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_i32scatter_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskScatter1, _mm256_mask_i32scatter_epi64, m256is64, void, m128is32, __m128i, int32_t,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_i32scatter_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskScatter1, _mm256_mask_i32scatter_ps, m256f32, void, m256is32, __m256i, int32_t, m256f32,
        __m256, __mmask8);
}

TEST(_mm256_mask_i32scatter_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskScatter1, _mm256_mask_i32scatter_pd, m256df64, void, m128is32, __m128i, int32_t,
        m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_i64scatter_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskScatter1, _mm256_mask_i64scatter_epi32, m256is32, void, m256is64, __m256i, __int64,
        m128is32, __m128i, __mmask8);
}

TEST(_mm256_mask_i64scatter_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskScatter1, _mm256_mask_i64scatter_epi64, m256is64, void, m256is64, __m256i, __int64,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_i64scatter_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskScatter1, _mm256_mask_i64scatter_ps, m256f32, void, m256is64, __m256i, __int64, m128f32,
        __m128, __mmask8);
}

TEST(_mm256_mask_i64scatter_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskScatter1, _mm256_mask_i64scatter_pd, m256df64, void, m256is64, __m256i, __int64,
        m256df64, __m256d, __mmask8);
}

TEST(_mm256_testz_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_testz_ps, int32_t, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_testz_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_testz_pd, int32_t, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_testz_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_testz_si256, int32_t, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_testc_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_testc_ps, int32_t, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_testc_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_testc_pd, int32_t, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_testc_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_testc_si256, int32_t, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_testnzc_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_testnzc_ps, int32_t, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_testnzc_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_testnzc_pd, int32_t, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_testnzc_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_testnzc_si256, int32_t, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_test_epi8_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_test_epi8_mask, __mmask32, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_mask_test_epi8_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_test_epi8_mask, __mmask32, m256is8, __m256i, m256is8,
        __m256i, __mmask32);
}

TEST(_mm256_mask_testn_epi8_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_testn_epi8_mask, __mmask32, m256is8, __m256i, m256is8,
        __m256i, __mmask32);
}

TEST(_mm256_test_epi16_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_test_epi16_mask, __mmask16, m256is16, __m256i, m256is16, __m256i);
}

TEST(_mm256_mask_test_epi16_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_test_epi16_mask, __mmask16, m256is16, __m256i, m256is16,
        __m256i, __mmask16);
}

TEST(_mm256_testn_epi16_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_testn_epi16_mask, __mmask16, m256is16, __m256i, m256is16, __m256i);
}

TEST(_mm256_mask_testn_epi16_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_testn_epi16_mask, __mmask16, m256is16, __m256i, m256is16,
        __m256i, __mmask16);
}

TEST(_mm256_test_epi32_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_test_epi32_mask, __mmask8, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_mask_test_epi32_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_test_epi32_mask, __mmask8, m256is32, __m256i, m256is32,
        __m256i, __mmask8);
}

TEST(_mm256_testn_epi32_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_testn_epi32_mask, __mmask8, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_mask_testn_epi32_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_testn_epi32_mask, __mmask8, m256is32, __m256i, m256is32,
        __m256i, __mmask8);
}

TEST(_mm256_test_epi64_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_test_epi64_mask, __mmask8, m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_mask_test_epi64_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_test_epi64_mask, __mmask8, m256is64, __m256i, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_testn_epi64_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_testn_epi64_mask, __mmask8, m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_mask_testn_epi64_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_testn_epi64_mask, __mmask8, m256is64, __m256i, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_mask_ternarylogic_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_ternarylogic_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_ternarylogic_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_ternarylogic_epi64, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_ternarylogic_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV_Imm, _mm256_maskz_ternarylogic_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_ternarylogic_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV_Imm, _mm256_maskz_ternarylogic_epi64, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_min_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_min_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i);
}

TEST(_mm256_min_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_min_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_min_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_min_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i);
}

TEST(_mm256_min_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_min_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i);
}

TEST(_mm256_min_epu8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_min_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8,
        __m256i);
}

TEST(_mm256_min_epu16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_min_epu16, m256iu16, __m256i, m256iu16, __m256i, m256iu16,
        __m256i);
}

TEST(_mm256_min_epu32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_min_epu32, m256iu32, __m256i, m256iu32, __m256i, m256iu32,
        __m256i);
}

TEST(_mm256_min_epu64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_min_epu64, m256iu64, __m256i, m256iu64, __m256i, m256iu64,
        __m256i);
}

TEST(_mm256_min_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_min_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256);
}

TEST(_mm256_min_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_min_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d);
}

TEST(_mm256_max_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_max_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i);
}

TEST(_mm256_max_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_max_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_max_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_max_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i);
}

TEST(_mm256_max_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_max_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i);
}

TEST(_mm256_max_epu8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_max_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8,
        __m256i);
}

TEST(_mm256_max_epu16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_max_epu16, m256iu16, __m256i, m256iu16, __m256i, m256iu16,
        __m256i);
}

TEST(_mm256_max_epu32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_max_epu32, m256iu32, __m256i, m256iu32, __m256i, m256iu32,
        __m256i);
}

TEST(_mm256_max_epu64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_max_epu64, m256iu64, __m256i, m256iu64, __m256i, m256iu64,
        __m256i);
}

TEST(_mm256_max_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_max_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256);
}

TEST(_mm256_max_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_max_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d);
}

TEST(_mm256_mask_max_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_max_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_max_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_max_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, __mmask8);
}

TEST(_mm256_mask_max_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_max_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_max_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_max_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, __mmask8);
}

TEST(_mm256_mask_min_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_min_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_min_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_min_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
    __m256d, __mmask8);
}

TEST(_mm256_mask_min_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_min_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_min_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_min_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, __mmask8);
}

TEST(_mm256_mask_max_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_max_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_max_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_max_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i, __mmask16);
}

TEST(_mm256_mask_max_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_max_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_max_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_max_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i, __mmask8);
}

TEST(_mm256_mask_max_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_max_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_max_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_max_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_mask_max_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_max_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_max_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_max_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i, __mmask32);
}

TEST(_mm256_mask_max_epu16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_max_epu16, m256iu16, __m256i, m256iu16, __m256i, m256iu16,
        __m256i, m256iu16, __m256i, __mmask16);
}

TEST(_mm256_maskz_max_epu16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_max_epu16, m256iu16, __m256i, m256iu16, __m256i, m256iu16,
        __m256i, __mmask16);
}

TEST(_mm256_mask_max_epu32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_max_epu32, m256iu32, __m256i, m256iu32, __m256i, m256iu32,
        __m256i, m256iu32, __m256i, __mmask8);
}

TEST(_mm256_maskz_max_epu32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_max_epu32, m256iu32, __m256i, m256iu32, __m256i, m256iu32,
        __m256i, __mmask8);
}

TEST(_mm256_mask_max_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_max_epu64, m256iu64, __m256i, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}

TEST(_mm256_maskz_max_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_max_epu64, m256iu64, __m256i, m256iu64, __m256i, m256iu64,
        __m256i, __mmask8);
}

TEST(_mm256_mask_max_epu8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_max_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8,
        __m256i, m256iu8, __m256i, __mmask32);
}

TEST(_mm256_maskz_max_epu8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_max_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8,
        __m256i, __mmask32);
}

TEST(_mm256_mask_min_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_min_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_min_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_min_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i, __mmask16);
}

TEST(_mm256_mask_min_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_min_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_min_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_min_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i, __mmask8);
}

TEST(_mm256_mask_min_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_min_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_min_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_min_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_mask_min_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_min_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_min_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_min_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i, __mmask32);
}

TEST(_mm256_mask_min_epu16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_min_epu16, m256iu16, __m256i, m256iu16, __m256i, m256iu16,
        __m256i, m256iu16, __m256i, __mmask16);
}

TEST(_mm256_maskz_min_epu16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_min_epu16, m256iu16, __m256i, m256iu16, __m256i, m256iu16,
        __m256i, __mmask16);
}

TEST(_mm256_mask_min_epu32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_min_epu32, m256iu32, __m256i, m256iu32, __m256i, m256iu32,
        __m256i, m256iu32, __m256i, __mmask8);
}

TEST(_mm256_maskz_min_epu32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_min_epu32, m256iu32, __m256i, m256iu32, __m256i, m256iu32,
        __m256i, __mmask8);
}

TEST(_mm256_mask_min_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_min_epu64, m256iu64, __m256i, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}

TEST(_mm256_maskz_min_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_min_epu64, m256iu64, __m256i, m256iu64, __m256i, m256iu64,
        __m256i, __mmask8);
}

TEST(_mm256_mask_min_epu8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_min_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8,
        __m256i, m256iu8, __m256i, __mmask32);
}

TEST(_mm256_maskz_min_epu8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_min_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8,
        __m256i, __mmask32);
}

TEST(_mm256_mul_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_mul_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i);
}

TEST(_mm256_mul_epu32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_mul_epu32, m256iu32, __m256i, m256iu32, __m256i, m256iu32,
        __m256i);
}

TEST(_mm256_mul_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_mul_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_mul_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_mul_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_mulhi_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_mulhi_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

// TEST(_mm256_mulhi_epi32, BASIC_TEST_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_mulhi_epi32, m256is32, __m256i, m256is32, __m256i,
//     m256is32, __m256i);
// }

// TEST(_mm256_mulhi_epu32, BASIC_TEST_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_mulhi_epu32, m256iu32, __m256i, m256iu32, __m256i,
//     m256iu32, __m256i);
// }

TEST(_mm256_mulhi_epu16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_mulhi_epu16, m256iu16, __m256i, m256iu16, __m256i, m256iu16,
        __m256i);
}

TEST(_mm256_mulhrs_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_mulhrs_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_mullo_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_mullo_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_mullo_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_mullo_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i);
}

TEST(_mm256_mullo_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_mullo_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i);
}

TEST(_mm256_multishift_epi64_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_multishift_epi64_epi8, m256is64, __m256i, m256is64, __m256i,
        m256is8, __m256i);
}

TEST(_mm256_mask_mulhrs_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_mulhrs_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_mulhrs_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_mulhrs_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_mul_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_mul_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_mul_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_mul_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_mul_epu32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_mul_epu32, m256iu32, __m256i, m256iu32, __m256i,
        m256iu32, __m256i, m256iu32, __m256i, __mmask8);
}

TEST(_mm256_maskz_mul_epu32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_mul_epu32, m256iu32, __m256i, m256iu32, __m256i,
        m256iu32, __m256i, __mmask8);
}

TEST(_mm256_mask_mulhi_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_mulhi_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_mulhi_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_mulhi_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_mulhi_epu16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_mulhi_epu16, m256iu16, __m256i, m256iu16, __m256i,
        m256iu16, __m256i, m256iu16, __m256i, __mmask16);
}

TEST(_mm256_maskz_mulhi_epu16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_mulhi_epu16, m256iu16, __m256i, m256iu16, __m256i,
        m256iu16, __m256i, __mmask16);
}

TEST(_mm256_mask_mullo_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_mullo_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_mullo_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_mullo_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_multishift_epi64_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_multishift_epi64_epi8, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_multishift_epi64_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_multishift_epi64_epi8, m256is64, __m256i, m256is64,
        __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_mask_mul_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_mul_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_mul_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_mul_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, __mmask8);
}

TEST(_mm256_mask_mul_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_mul_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_mul_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_mul_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        __mmask8);
}

TEST(_mm256_mask_mullo_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_mullo_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_mullo_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_mullo_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i, __mmask16);
}

TEST(_mm256_mask_mullo_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_mullo_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_mullo_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_mullo_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i, __mmask8);
}

TEST(_mm256_or_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_or_epi64, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_or_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_or_si256, m256is8, __m256i, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_permutevar8x32_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_permutevar8x32_epi32, m256is32, __m256i, m256is32, __m256i, m256iu32,
        __m256i);
}

TEST(_mm256_permutevar8x32_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_permutevar8x32_ps, m256f32, __m256, m256f32, __m256, m256iu32,
        __m256i);
}

TEST(_mm256_permutevar_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_permutevar_ps, m256f32, __m256, m256f32, __m256, m256iu32,
        __m256i);
}

TEST(_mm256_permutevar_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_permutevar_pd, m256df64, __m256d, m256df64, __m256d, m256is64,
        __m256i);
}

TEST(_mm256_permutexvar_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_permutexvar_epi16, m256is16, __m256i, m256iu16, __m256i, m256is16,
        __m256i);
}

#ifdef __aarch64__

TEST(_mm256_permutexvar_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_permutexvar_epi32, m256is32, __m256i, m256iu32, __m256i, m256is32,
        __m256i);
}
#else /* __aarch64 */
__m256i _mm256_permutexvar_epi32_function(__m256i idx, __m256i a)
{
    return _mm256_permutexvar_epi32(idx, a);
}

TEST(_mm256_permutexvar_epi32, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVOutV, _mm256_permutexvar_epi32, _mm256_permutexvar_epi32_function, m256is32,
    __m256i, m256iu32, __m256i, m256is32, __m256i);
}
#endif /* __aarch64 */

TEST(_mm256_permutexvar_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_permutexvar_epi64, m256is64, __m256i, m256iu64, __m256i, m256is64,
        __m256i);
}

#ifdef __aarch64__
TEST(_mm256_permutexvar_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_permutexvar_ps, m256f32, __m256, m256iu32, __m256i, m256f32,
        __m256);
}
#else /* __aarch64 */
__m256 _mm256_permutexvar_ps_function(__m256i idx, __m256 a)
{
    return _mm256_permutexvar_ps(idx, a);
}

TEST(_mm256_permutexvar_ps, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVOutV, _mm256_permutexvar_ps, _mm256_permutexvar_ps_function,
        m256f32, __m256, m256iu32, __m256i, m256f32, __m256);
}
#endif /* __aarch64 */

TEST(_mm256_permutexvar_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_permutexvar_pd, m256df64, __m256d, m256iu64, __m256i, m256df64,
        __m256d);
}

TEST(_mm256_permute2x128_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_permute2x128_si256, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i);
}

TEST(_mm256_permute2f128_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_permute2f128_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256);
}

TEST(_mm256_permute2f128_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_permute2f128_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d);
}

TEST(_mm256_permute_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_permute_ps, m256f32, __m256, m256f32, __m256, int);
}

TEST(_mm256_permute_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_permute_pd, m256df64, __m256d, m256df64, __m256d, int);
}

TEST(_mm256_permute4x64_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_permute4x64_pd, m256df64, __m256d, m256df64, __m256d, const int);
}

TEST(_mm256_permute2f128_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_permute2f128_si256, m256is8, __m256i, m256is8, __m256i,
        m256is8, __m256i);
}

TEST(_mm256_permute4x64_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_permute4x64_epi64, m256is64, __m256i, m256is64, __m256i,
        int32_t);
}

TEST(_mm256_permutex2var_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_permutex2var_epi16, m256is16, __m256i, m256is16, __m256i, m256iu16,
        __m256i, m256is16, __m256i);
}

TEST(_mm256_permutex2var_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_permutex2var_epi32, m256is32, __m256i, m256is32, __m256i, m256iu32,
        __m256i, m256is32, __m256i);
}

TEST(_mm256_permutex2var_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_permutex2var_epi64, m256is64, __m256i, m256is64, __m256i, m256iu64,
        __m256i, m256is64, __m256i);
}

TEST(_mm256_permutex2var_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_permutex2var_ps, m256f32, __m256, m256f32, __m256, m256iu32,
        __m256i, m256f32, __m256);
}

TEST(_mm256_permutex2var_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_permutex2var_pd, m256df64, __m256d, m256df64, __m256d, m256iu64,
        __m256i, m256df64, __m256d);
}

TEST(_mm256_mask_permute_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_permute_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, __mmask8, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_permute_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, __mmask8, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_permute_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, __mmask8, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_mask_permute_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_permute_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_permute_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_permute_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_mask_permutex_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_permutex_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_permutex_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_permutex_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_mask_permutex_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_permutex_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_permutex_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_permutex_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_permute_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_permute_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_permute_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_permute_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_permute_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_permute_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_permute_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_permute_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_permutex_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_permutex_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_permutex_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_permutex_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_permutex_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_permutex_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_permutex_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_permutex_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int, IMMEDIATE2, 1);
}

TEST(_mm256_mask_permutevar_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_permutevar_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_permutevar_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_permutevar_ps, m256f32, __m256, m256f32, __m256, m256is32,
        __m256i, __mmask8);
}

TEST(_mm256_mask_permutevar_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_permutevar_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_permutevar_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_permutevar_pd, m256df64, __m256d, m256df64, __m256d, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_mask_permutex2var_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_permutex2var_epi16, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_permutex2var_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_permutex2var_epi16, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask2_permutex2var_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVSVOutV, _mm256_mask2_permutex2var_epi16, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_permutex2var_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_permutex2var_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_permutex2var_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_permutex2var_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask2_permutex2var_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVSVOutV, _mm256_mask2_permutex2var_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_permutex2var_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_permutex2var_epi64, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask2_permutex2var_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVSVOutV, _mm256_mask2_permutex2var_epi64, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_permutex2var_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_permutex2var_epi64, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_permutex2var_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_permutex2var_pd, m256df64, __m256d, m256df64, __m256d,
        m256is64, __m256i, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_permutex2var_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_permutex2var_pd, m256df64, __m256d, m256df64, __m256d,
        m256is64, __m256i, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask2_permutex2var_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVSVOutV, _mm256_mask2_permutex2var_pd, m256df64, __m256d, m256df64, __m256d,
        m256is64, __m256i, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_permutex2var_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_permutex2var_ps, m256f32, __m256, m256f32, __m256, m256is32,
        __m256i, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_permutex2var_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_permutex2var_ps, m256f32, __m256, m256f32, __m256, m256is32,
        __m256i, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask2_permutex2var_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVSVOutV, _mm256_mask2_permutex2var_ps, m256f32, __m256, m256f32, __m256, m256is32,
        __m256i, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_permutex2var_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_permutex2var_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_permutex2var_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_permutex2var_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_mask2_permutex2var_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVSVOutV, _mm256_mask2_permutex2var_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_mask_permutexvar_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_permutexvar_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_permutexvar_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_permutexvar_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_permutexvar_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_permutexvar_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_permutexvar_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_permutexvar_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_permutexvar_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_permutexvar_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_permutexvar_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_permutexvar_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_permutexvar_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_permutexvar_pd, m256df64, __m256d, m256df64, __m256d,
        m256is64, __m256i, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_permutexvar_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_permutexvar_pd, m256df64, __m256d, m256is64, __m256i,
        m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_permutexvar_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_permutexvar_ps, m256f32, __m256, m256f32, __m256,
        m256is32, __m256i, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_permutexvar_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_permutexvar_ps, m256f32, __m256, m256is32, __m256i,
        m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_permutexvar_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_permutexvar_epi8, m256is8, __m256i, m256is8, __m256i,
        m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_permutexvar_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_permutexvar_epi8, m256is8, __m256i, m256is8, __m256i,
        m256is8, __m256i, __mmask32);
}

TEST(_mm256_sad_epu8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_sad_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8,
        __m256i);
}

#ifdef __aarch64__
TEST(_mm256_mask_shuffle_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_shuffle_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, __mmask8, _MM_PERM_ENUM, _MM_PERM_AAAA, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_shuffle_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, __mmask8, _MM_PERM_ENUM, _MM_PERM_BBBB, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_shuffle_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, __mmask8, _MM_PERM_ENUM, _MM_PERM_CCCC, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_shuffle_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, __mmask8, _MM_PERM_ENUM, _MM_PERM_DDDD, 1);
}

#else
TEST(_mm256_mask_shuffle_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_shuffle_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, __mmask8, unsigned int, _MM_PERM_AAAA, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_shuffle_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, __mmask8, unsigned int, _MM_PERM_BBBB, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_shuffle_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, __mmask8, unsigned int, _MM_PERM_CCCC, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_shuffle_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, __mmask8, unsigned int, _MM_PERM_DDDD, 1);
}
#endif

TEST(_mm256_mask_shuffle_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_shuffle_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_shuffle_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_shuffle_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_shuffle_f32x4, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_shuffle_f32x4, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_shuffle_f64x2, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_shuffle_f64x2, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_shuffle_i32x4, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_shuffle_i32x4, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_shuffle_i64x2, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_shuffle_i64x2, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_shufflehi_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_shufflehi_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_shufflehi_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_shufflehi_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_mask_shufflelo_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_shufflelo_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_shufflelo_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_shufflelo_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16, int32_t, IMMEDIATE2, 1);
}

#ifdef __aarch64__
TEST(_mm256_maskz_shuffle_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_shuffle_epi32, m256is32, __m256i, m256is32,
        __m256i, __mmask8, _MM_PERM_ENUM, _MM_PERM_AAAA, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_shuffle_epi32, m256is32, __m256i, m256is32,
        __m256i, __mmask8, _MM_PERM_ENUM, _MM_PERM_BBBB, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_shuffle_epi32, m256is32, __m256i, m256is32,
        __m256i, __mmask8, _MM_PERM_ENUM, _MM_PERM_CCCC, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_shuffle_epi32, m256is32, __m256i, m256is32,
        __m256i, __mmask8, _MM_PERM_ENUM, _MM_PERM_DDDD, 1);
}
#else
TEST(_mm256_maskz_shuffle_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_shuffle_epi32, m256is32, __m256i, m256is32,
        __m256i, __mmask8, unsigned int, _MM_PERM_AAAA, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_shuffle_epi32, m256is32, __m256i, m256is32,
        __m256i, __mmask8, unsigned int, _MM_PERM_BBBB, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_shuffle_epi32, m256is32, __m256i, m256is32,
        __m256i, __mmask8, unsigned int, _MM_PERM_CCCC, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_shuffle_epi32, m256is32, __m256i, m256is32,
        __m256i, __mmask8, unsigned int, _MM_PERM_DDDD, 1);
}
#endif

TEST(_mm256_maskz_shuffle_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_shuffle_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_shuffle_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_shuffle_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_shuffle_i32x4, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_shuffle_i32x4, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_shuffle_i64x2, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_shuffle_i64x2, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_shuffle_f32x4, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_shuffle_f32x4, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_shuffle_f64x2, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_shuffle_f64x2, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_shufflehi_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_shufflehi_epi16, m256is16, __m256i,
        m256is16, __m256i, __mmask16, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_shufflehi_epi16, m256is16, __m256i,
        m256is16, __m256i, __mmask16, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_shufflehi_epi16, m256is16, __m256i,
        m256is16, __m256i, __mmask16, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_shufflelo_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_shufflelo_epi16, m256is16, __m256i,
        m256is16, __m256i, __mmask16, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_shufflelo_epi16, m256is16, __m256i,
        m256is16, __m256i, __mmask16, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_shufflelo_epi16, m256is16, __m256i,
        m256is16, __m256i, __mmask16, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_mask_shuffle_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_shuffle_epi8, m256is8, __m256i, m256is8, __m256i,
        m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_shuffle_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_shuffle_epi8, m256is8, __m256i, m256is8, __m256i,
        m256is8, __m256i, __mmask32);
}

TEST(_mm256_sign_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_sign_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i);
}

TEST(_mm256_sign_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_sign_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_sign_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_sign_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i);
}

#ifdef __aarch64__

TEST(_mm256_floor_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_floor_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_floor_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_floor_pd, m256df64, __m256d, m256df64, __m256d);
}

#else /* __aarch64__ */
__m256 _mm256_floor_ps_function(__m256 a)
{
    return _mm256_floor_ps(a);
}

TEST(_mm256_floor_ps, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm256_floor_ps, _mm256_floor_ps_function,
        m256f32, __m256, m256f32, __m256);
}

__m256d _mm256_floor_pd_function(__m256d a)
{
    return _mm256_floor_pd(a);
}

TEST(_mm256_floor_pd, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm256_floor_pd, _mm256_floor_pd_function,
        m256df64, __m256d, m256df64, __m256d);
}

#endif /* __aarch64__ */

TEST(_mm256_fpclass_ps_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_ps_mask, __mmask8,
        m256f32, __m256, int32_t, IMMEDIATE1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_ps_mask, __mmask8,
        m256f32, __m256, int32_t, IMMEDIATE2);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_ps_mask, __mmask8,
        m256f32, __m256, int32_t, IMMEDIATE4);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_ps_mask, __mmask8,
        m256f32, __m256, int32_t, IMMEDIATE6);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_ps_mask, __mmask8,
        m256f32, __m256, int32_t, IMMEDIATE16);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_ps_mask, __mmask8,
        m256f32, __m256, int32_t, 0x20);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_ps_mask, __mmask8,
        m256f32, __m256, int32_t, 0x40);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_ps_mask, __mmask8,
        m256f32, __m256, int32_t, 0x80);
}

TEST(_mm256_fpclass_pd_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_pd_mask, __mmask8,
        m256df64, __m256d, int32_t, IMMEDIATE1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_pd_mask, __mmask8,
        m256df64, __m256d, int32_t, IMMEDIATE2);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_pd_mask, __mmask8,
        m256df64, __m256d, int32_t, IMMEDIATE4);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_pd_mask, __mmask8,
        m256df64, __m256d, int32_t, IMMEDIATE6);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_pd_mask, __mmask8,
        m256df64, __m256d, int32_t, IMMEDIATE16);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_pd_mask, __mmask8,
        m256df64, __m256d, int32_t, 0x20);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_pd_mask, __mmask8,
        m256df64, __m256d, int32_t, 0x40);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_pd_mask, __mmask8,
        m256df64, __m256d, int32_t, 0x80);
}

TEST(_mm256_mask_fpclass_ps_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_ps_mask, __mmask8,
        m256f32, __m256, __mmask8, int32_t, IMMEDIATE1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_ps_mask, __mmask8,
        m256f32, __m256, __mmask8, int32_t, IMMEDIATE2);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_ps_mask, __mmask8,
        m256f32, __m256, __mmask8, int32_t, IMMEDIATE4);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_ps_mask, __mmask8,
        m256f32, __m256, __mmask8, int32_t, IMMEDIATE6);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_ps_mask, __mmask8,
        m256f32, __m256, __mmask8, int32_t, IMMEDIATE16);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_ps_mask, __mmask8,
        m256f32, __m256, __mmask8, int32_t, 0x20);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_ps_mask, __mmask8,
        m256f32, __m256, __mmask8, int32_t, 0x40);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_ps_mask, __mmask8,
        m256f32, __m256, __mmask8, int32_t, 0x80);
}

TEST(_mm256_mask_fpclass_pd_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_pd_mask, __mmask8,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_pd_mask, __mmask8,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE2);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_pd_mask, __mmask8,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE4);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_pd_mask, __mmask8,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE6);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_pd_mask, __mmask8,
        m256df64, __m256d, __mmask8, int32_t, IMMEDIATE16);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_pd_mask, __mmask8,
        m256df64, __m256d, __mmask8, int32_t, 0x20);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_pd_mask, __mmask8,
        m256df64, __m256d, __mmask8, int32_t, 0x40);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_pd_mask, __mmask8,
        m256df64, __m256d, __mmask8, int32_t, 0x80);
}

TEST(_mm256_mask_fmadd_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fmadd_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask3_fmadd_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm256_mask3_fmadd_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_fmadd_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_fmadd_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_fmadd_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fmadd_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask3_fmadd_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm256_mask3_fmadd_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_fmadd_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_fmadd_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_fmaddsub_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fmaddsub_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask3_fmaddsub_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm256_mask3_fmaddsub_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_fmaddsub_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_fmaddsub_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_fmaddsub_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fmaddsub_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask3_fmaddsub_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm256_mask3_fmaddsub_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_fmaddsub_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_fmaddsub_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_fnmadd_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fnmadd_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask3_fnmadd_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm256_mask3_fnmadd_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_fnmadd_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_fnmadd_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_fnmadd_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fnmadd_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask3_fnmadd_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm256_mask3_fnmadd_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_fnmadd_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_fnmadd_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_dp_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_dp_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256);
}

TEST(_mm256_maskz_dpwssd_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_dpwssd_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_dpbusd_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_dpbusd_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_dpwssd_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_dpwssd_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_dpbusd_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_dpbusd_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_dpwssds_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_dpwssds_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_dpwssds_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_dpwssds_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_dpbusds_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_dpbusds_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_dpbusds_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_dpbusds_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mpsadbw_epu8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_mpsadbw_epu8, m256iu8, __m256i, m256iu8, __m256i,
        m256iu8, __m256i);
}

TEST(_mm256_dbsad_epu8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_dbsad_epu8, m256iu8, __m256i, m256iu8, __m256i,
        m256iu8, __m256i);
}

TEST(_mm256_mask_dbsad_epu8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_dbsad_epu8, m256iu8, __m256i, m256iu8, __m256i,
        m256iu8, __m256i, m256iu8, __m256i, __mmask16);
}

TEST(_mm256_maskz_dbsad_epu8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_dbsad_epu8, m256iu8, __m256i, m256iu8, __m256i,
        m256iu8, __m256i, __mmask16);
}

TEST(_mm256_madd_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_madd_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_maddubs_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_maddubs_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_mask_madd52hi_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_madd52hi_epu64, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}

TEST(_mm256_maskz_madd52hi_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_madd52hi_epu64, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}

TEST(_mm256_mask_madd52lo_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_madd52lo_epu64, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}

TEST(_mm256_maskz_madd52lo_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_madd52lo_epu64, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}

TEST(_mm256_mask_madd_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_madd_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i, __mmask8);
}

TEST(_mm256_maskz_madd_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_madd_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i, __mmask8);
}

TEST(_mm256_mask_range_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_range_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_range_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_range_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_range_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_range_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_range_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_range_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_reduce_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_reduce_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, __mmask8, int32_t, _MM_FROUND_TO_NEAREST_INT, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_reduce_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, __mmask8, int32_t, _MM_FROUND_TO_NEG_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_reduce_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, __mmask8, int32_t, _MM_FROUND_TO_POS_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_reduce_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, __mmask8, int32_t, _MM_FROUND_TO_ZERO, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_reduce_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, __mmask8, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm256_mask_reduce_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_reduce_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, _MM_FROUND_TO_NEAREST_INT, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_reduce_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, _MM_FROUND_TO_NEG_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_reduce_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, _MM_FROUND_TO_POS_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_reduce_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, _MM_FROUND_TO_ZERO, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_reduce_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm256_maskz_reduce_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_reduce_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _MM_FROUND_TO_NEAREST_INT, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_reduce_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _MM_FROUND_TO_NEG_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_reduce_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _MM_FROUND_TO_POS_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_reduce_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _MM_FROUND_TO_ZERO, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_reduce_ps, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm256_maskz_reduce_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_reduce_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, _MM_FROUND_TO_NEAREST_INT, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_reduce_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, _MM_FROUND_TO_NEG_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_reduce_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, _MM_FROUND_TO_POS_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_reduce_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, _MM_FROUND_TO_ZERO, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_reduce_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm256_rcp_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV_NoZero, _mm256_rcp_ps, m256f32, __m256, m256f32, __m256,
        float);
}

TEST(_mm256_rcp14_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV_NoZero, _mm256_rcp14_ps, m256f32, __m256, m256f32, __m256,
        float);
}

TEST(_mm256_rcp14_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV_NoZero, _mm256_rcp14_pd, m256df64, __m256d, m256df64, __m256d,
        double);
}

TEST(_mm256_rsqrt_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV_NoZero, _mm256_rsqrt_ps, m256f32, __m256, m256f32, __m256,
        float);
}

TEST(_mm256_maskz_rcp14_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_rcp14_ps, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_rcp14_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_rcp14_pd, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_rcp14_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_rcp14_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, __mmask8);
}

TEST(_mm256_mask_rcp14_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_rcp14_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, __mmask8);
}

TEST(_mm256_mask_rsqrt14_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_rsqrt14_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, __mmask8);
}

TEST(_mm256_mask_rsqrt14_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_rsqrt14_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, __mmask8);
}

TEST(_mm256_mask_sqrt_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_sqrt_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, __mmask8);
}

TEST(_mm256_mask_sqrt_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_sqrt_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        __mmask8);
}

TEST(_mm256_maskz_rsqrt14_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_rsqrt14_ps, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_rsqrt14_pd, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_rsqrt14_pd, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_sqrt_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_sqrt_pd, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_sqrt_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_sqrt_ps, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_popcnt_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_popcnt_epi8, m256is8, __m256i, m256is8, __m256i,
        m256is8, __m256i, __mmask32);
}

TEST(_mm256_mask_popcnt_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_popcnt_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_popcnt_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_popcnt_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_popcnt_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_popcnt_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_popcnt_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_popcnt_epi8, m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_popcnt_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_popcnt_epi32, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_popcnt_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_popcnt_epi16, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_popcnt_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_popcnt_epi64, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_rol_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_rol_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8, const int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_rol_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8, const int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_rol_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8, const int, IMMEDIATE2, 1);
}

TEST(_mm256_mask_rol_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_rol_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8, const int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_rol_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8, const int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_rol_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8, const int, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_rol_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_rol_epi32, m256is32, __m256i,
        m256is32, __m256i, __mmask8, const int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_rol_epi32, m256is32, __m256i,
        m256is32, __m256i, __mmask8, const int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_rol_epi32, m256is32, __m256i,
        m256is32, __m256i, __mmask8, const int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_rol_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_rol_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8, const int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_rol_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8, const int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_rol_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8, const int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_mask_ror_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_ror_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8, const int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_ror_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8, const int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_ror_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8, const int, IMMEDIATE2, 1);
}

TEST(_mm256_mask_ror_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_ror_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8, const int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_ror_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8, const int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_ror_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8, const int, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_ror_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_ror_epi32, m256is32, __m256i,
        m256is32, __m256i, __mmask8, const int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_ror_epi32, m256is32, __m256i,
        m256is32, __m256i, __mmask8, const int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_ror_epi32, m256is32, __m256i,
        m256is32, __m256i, __mmask8, const int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_ror_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_ror_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8, const int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_ror_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8, const int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_ror_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8, const int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_mask_rorv_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_rorv_epi64, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_rorv_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_rorv_epi64, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_rolv_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_rolv_epi32, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_rolv_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_rolv_epi32, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_rolv_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_rolv_epi64, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_rolv_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_rolv_epi64, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_rorv_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_rorv_epi32, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_rorv_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_rorv_epi32, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_hadd_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_hadd_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_hadd_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_hadd_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i);
}

TEST(_mm256_hadd_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_hadd_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256);
}

TEST(_mm256_hadd_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_hadd_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d);
}

TEST(_mm256_hadds_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_hadds_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_hsub_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_hsub_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_hsub_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_hsub_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i);
}

TEST(_mm256_hsub_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_hsub_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256);
}

TEST(_mm256_hsub_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_hsub_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d);
}

TEST(_mm256_hsubs_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_hsubs_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_mask_subs_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_subs_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_subs_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_subs_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i, __mmask16);
}

TEST(_mm256_mask_subs_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_subs_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_subs_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_subs_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i, __mmask32);
}

TEST(_mm256_mask_subs_epu16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_subs_epu16, m256iu16, __m256i, m256iu16, __m256i, m256iu16,
        __m256i, m256iu16, __m256i, __mmask16);
}

TEST(_mm256_maskz_subs_epu16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_subs_epu16, m256iu16, __m256i, m256iu16, __m256i, m256iu16,
        __m256i, __mmask16);
}

TEST(_mm256_mask_subs_epu8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_subs_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8,
        __m256i, m256iu8, __m256i, __mmask32);
}

TEST(_mm256_maskz_subs_epu8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_subs_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8,
        __m256i, __mmask32);
}

TEST(_mm256_mask_sub_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_sub_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_sub_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_sub_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_sub_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_sub_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_sub_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_sub_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_mask_sub_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_sub_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_sub_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_sub_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_sub_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_sub_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_sub_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_sub_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_sub_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_sub_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_sub_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_sub_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i, __mmask32);
}

TEST(_mm256_maskz_sub_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_sub_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, __mmask8);
}

TEST(_mm256_maskz_sub_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_sub_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, __mmask8);
}

TEST(_mm256_zextsi128_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_zextsi128_si256, m256is32, __m256i, m128is32, __m128i);
}

TEST(_mm256_zextps128_ps256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_zextps128_ps256, m256f32, __m256, m128f32, __m128);
}

TEST(_mm256_zextpd128_pd256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_zextpd128_pd256, m256df64, __m256d, m128df64, __m128d);
}




TEST(_mm256_set_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSThirtytwoOutV, _mm256_set_epi8, m256is8, __m256i, char);
}

TEST(_mm256_set_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSixteenOutV, _mm256_set_epi16, m256is16, __m256i, short, short, short, short,
        short, short, short, short, short, short, short, short, short, short, short, short);
}

TEST(_mm256_set_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSEightOutV, _mm256_set_epi32, m256is32, __m256i, int32_t, int32_t, int32_t,
        int32_t, int32_t, int32_t, int32_t, int32_t);
}

TEST(_mm256_set_epi64x, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSSSOutV, _mm256_set_epi64x, m256is64, __m256i, __int64, __int64, __int64,
        __int64);
}

#ifdef __aarch64__
TEST(_mm256_set_m128i, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_set_m128i, m256is8, __m256i, m128is8, __m128i, m128is8, __m128i);
}
TEST(_mm256_set_m128d, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_set_m128d, m256df64, __m256d, m128df64, __m128d,
        m128df64, __m128d);
}

TEST(_mm256_set_m128, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_set_m128, m256f32, __m256, m128f32, __m128,
        m128f32, __m128);
}

#else
TEST(_mm256_set_m128i, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutV_FuncInVOutV, _mm256_set_m128i, _mm256_insertf128_si256, m256is8, __m256i, m256is8,
        __m256i, m128is8, __m128i, int32_t, 0x1, _mm256_castsi128_si256);
}

__m256d _mm256_set_m128d_function(__m128d hi, __m128d lo)
{
    return _mm256_set_m128d(hi, lo);
}

TEST(_mm256_set_m128d, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVOutV, _mm256_set_m128d, _mm256_set_m128d_function, m256df64, __m256d,
        m128df64, __m128d, m128df64, __m128d);
}

__m256 _mm256_set_m128_function(__m128 hi, __m128 lo)
{
    return _mm256_set_m128(hi, lo);
}

TEST(_mm256_set_m128, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVOutV, _mm256_set_m128, _mm256_set_m128_function, m256f32, __m256,
        m128f32, __m128, m128f32, __m128);
}

#endif

TEST(_mm256_set_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSSSOutV, _mm256_set_pd, m256df64, __m256d, double, double, double, double);
}

TEST(_mm256_set_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSEightOutV, _mm256_set_ps, m256f32, __m256, float, float, float, float, float,
        float, float, float);
}

#ifdef __aarch64__
TEST(_mm256_set1_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm256_set1_epi8, m256is8, __m256i, int8_t);
}
#else
TEST(_mm256_set1_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm256_set1_epi8, m256is8, __m256i, char);
}
#endif

TEST(_mm256_set1_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm256_set1_epi16, m256is16, __m256i, int16_t);
}

TEST(_mm256_set1_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm256_set1_epi32, m256is32, __m256i, int32_t);
}

TEST(_mm256_set1_epi64x, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm256_set1_epi64x, m256is64, __m256i, __int64);
}

TEST(_mm256_set1_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm256_set1_pd, m256df64, __m256d, double);
}

TEST(_mm256_set1_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm256_set1_ps, m256f32, __m256, float);
}

TEST(_mm256_maskz_set1_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutV, _mm256_maskz_set1_epi16, m256is16, __m256i, __mmask16, short);
}

TEST(_mm256_maskz_set1_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutV, _mm256_maskz_set1_epi8, m256is8, __m256i, __mmask32, char);
}

TEST(_mm256_maskz_set1_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutV, _mm256_maskz_set1_epi32, m256is32, __m256i, __mmask8, int);
}

TEST(_mm256_maskz_set1_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutV, _mm256_maskz_set1_epi64, m256is64, __m256i, __mmask8, __int64);
}

TEST(_mm256_mask_set1_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSSOutV, _mm256_mask_set1_epi16, m256is16, __m256i, m256is16, __m256i, __mmask16, short);
}

TEST(_mm256_mask_set1_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSSOutV, _mm256_mask_set1_epi8, m256is8, __m256i, m256is8, __m256i, __mmask32, char);
}

TEST(_mm256_mask_set1_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSSOutV, _mm256_mask_set1_epi32, m256is32, __m256i, m256is32, __m256i, __mmask8, int);
}

TEST(_mm256_mask_set1_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSSOutV, _mm256_mask_set1_epi64, m256is64, __m256i, m256is64, __m256i, __mmask8, __int64);
}

TEST(_mm256_setr_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSThirtytwoOutV, _mm256_setr_epi8, m256is8, __m256i, char);
}

TEST(_mm256_setr_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSixteenOutV, _mm256_setr_epi16, m256is16, __m256i, short, short, short, short,
        short, short, short, short, short, short, short, short, short, short, short, short);
}

TEST(_mm256_setr_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSEightOutV, _mm256_setr_epi32, m256is32, __m256i, int32_t, int32_t, int32_t,
        int32_t, int32_t, int32_t, int32_t, int32_t);
}

TEST(_mm256_setr_epi64x, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSSSOutV, _mm256_setr_epi64x, m256is64, __m256i, __int64, __int64, __int64,
        __int64);
}

#ifdef __aarch64__
TEST(_mm256_setr_m128i, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_setr_m128i, m256is8, __m256i, m128is8, __m128i, m128is8, __m128i);
}
TEST(_mm256_setr_m128d, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_setr_m128d, m256df64, __m256d, m128df64, __m128d,
        m128df64, __m128d);
}

TEST(_mm256_setr_m128, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_setr_m128, m256f32, __m256, m128f32, __m128,
        m128f32, __m128);
}

#endif

TEST(_mm256_setr_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSSSOutV, _mm256_setr_pd, m256df64, __m256d, double, double, double, double);
}

TEST(_mm256_setr_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSEightOutV, _mm256_setr_ps, m256f32, __m256, float, float, float, float, float,
        float, float, float);
}

TEST(_mm256_setzero_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm256_setzero_pd, m256df64, __m256d);
}

TEST(_mm256_shldi_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_shldi_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i);
}

TEST(_mm256_shldi_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_shldi_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i);
}

TEST(_mm256_shldi_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_shldi_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i);
}

TEST(_mm256_shldv_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_shldv_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i);
}

TEST(_mm256_shldv_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_shldv_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i);
}

TEST(_mm256_shldv_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_shldv_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i);
}

TEST(_mm256_shrdi_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_shrdi_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i);
}

TEST(_mm256_shrdi_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_shrdi_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i);
}

TEST(_mm256_shrdi_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_shrdi_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i);
}

TEST(_mm256_shrdv_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_shrdv_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i);
}

TEST(_mm256_shrdv_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_shrdv_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i);
}

TEST(_mm256_shrdv_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_shrdv_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i);
}

TEST(_mm256_mask_shldi_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_shldi_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_shldi_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_shldi_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_shldi_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_shldi_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_shldv_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_shldv_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_shldv_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_shldv_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_shldv_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_shldv_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_shrdi_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_shrdi_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_shrdi_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_shrdi_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_shrdi_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_shrdi_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_shrdv_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_shrdv_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_shrdv_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_shrdv_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_shrdv_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_shrdv_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_shldi_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_shldi_epi16, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_shldi_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_shldi_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_shldi_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_shldi_epi64, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_shldv_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_shldv_epi16, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_shldv_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_shldv_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_shldv_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_shldv_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_shrdi_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_shrdi_epi16, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_shrdi_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_shrdi_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_shrdi_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_shrdi_epi64, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_shrdv_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_shrdv_epi16, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_shrdv_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_shrdv_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_shrdv_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_shrdv_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_setzero_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm256_setzero_ps, m256f32, __m256);
}

TEST(_mm256_setzero_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm256_setzero_si256, m256is8, __m256i);
}

TEST(_mm256_shuffle_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_shuffle_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i);
}

TEST(_mm256_shuffle_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_shuffle_epi32, m256is32, __m256i, m256is32, __m256i, int32_t);
}

TEST(_mm256_shuffle_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_shuffle_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256);
}

TEST(_mm256_shuffle_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_shuffle_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d);
}

TEST(_mm256_shufflehi_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_shufflehi_epi16, m256is16, __m256i, m256is16, __m256i, const int32_t);
}

TEST(_mm256_shufflelo_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_shufflelo_epi16, m256is16, __m256i, m256is16, __m256i, const int32_t);
}

TEST(_mm256_bitshuffle_epi64_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_bitshuffle_epi64_mask, __mmask32, m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_mask_bitshuffle_epi64_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_bitshuffle_epi64_mask, __mmask32, m256is64, __m256i, m256is64,
        __m256i, __mmask32);
}

TEST(_mm256_sll_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_sll_epi16, m256is16, __m256i, m256is16, __m256i, m128iu64,
        __m128i);
}

TEST(_mm256_sll_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_sll_epi32, m256is32, __m256i, m256is32, __m256i, m128is32,
        __m128i);
}

TEST(_mm256_sll_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_sll_epi64, m256is64, __m256i, m256is64, __m256i, m128is64,
        __m128i);
}

TEST(_mm256_slli_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_slli_epi16, m256is16, __m256i, m256is16, __m256i, int32_t);
}

TEST(_mm256_slli_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_slli_epi32, m256is32, __m256i, m256is32, __m256i, int32_t);
}

TEST(_mm256_slli_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_slli_epi64, m256is64, __m256i, m256is64, __m256i, int32_t);
}

TEST(_mm256_slli_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_slli_si256, m256is8, __m256i, m256is8, __m256i, int32_t);
}

TEST(_mm256_mask_slli_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_slli_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_slli_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_slli_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm256_mask_slli_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_slli_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_slli_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_slli_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm256_mask_slli_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_slli_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_slli_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_slli_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_slli_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_slli_epi16, m256is16, __m256i,
        m256is16, __m256i, __mmask16, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_slli_epi16, m256is16, __m256i,
        m256is16, __m256i, __mmask16, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_slli_epi16, m256is16, __m256i,
        m256is16, __m256i, __mmask16, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_slli_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_slli_epi32, m256is32, __m256i,
        m256is32, __m256i, __mmask8, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_slli_epi32, m256is32, __m256i,
        m256is32, __m256i, __mmask8, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_slli_epi32, m256is32, __m256i,
        m256is32, __m256i, __mmask8,  unsigned int, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_slli_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_slli_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_slli_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_slli_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8,  unsigned int, IMMEDIATE2, 1);
}

TEST(_mm256_sllv_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_sllv_epi16, m256is16, __m256i, m256is16, __m256i, m256iu16,
        __m256i);
}

TEST(_mm256_sllv_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_sllv_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i);
}

TEST(_mm256_sllv_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_sllv_epi64, m256is64, __m256i, m256is64, __m256i, m256iu64,
        __m256i);
}

TEST(_mm256_mask_sll_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_sll_epi16, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, m128is16, __m128i, __mmask16);
}

TEST(_mm256_maskz_sll_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_sll_epi16, m256is16, __m256i, m256is16, __m256i, m128is16, __m128i, __mmask16);
}

TEST(_mm256_maskz_sll_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_sll_epi32, m256is32, __m256i, m256is32, __m256i, m128is32, __m128i, __mmask8);
}

TEST(_mm256_mask_sll_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_sll_epi64, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, m128is64, __m128i, __mmask8);
}

TEST(_mm256_maskz_sll_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_sll_epi64, m256is64, __m256i, m256is64, __m256i, m128is64, __m128i, __mmask8);
}

TEST(_mm256_mask_sllv_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_sllv_epi16, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_sllv_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_sllv_epi16, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_sll_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_sll_epi32, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, m128is32, __m128i, __mmask8);
}

TEST(_mm256_mask_sllv_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_sllv_epi32, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_sllv_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_sllv_epi32, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_sllv_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_sllv_epi64, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_sllv_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_sllv_epi64, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_sqrt_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_sqrt_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_sqrt_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_sqrt_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_sra_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_sra_epi16, m256is16, __m256i, m256is16, __m256i, m128iu64,
        __m128i);
}

TEST(_mm256_sra_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_sra_epi32, m256is32, __m256i, m256is32, __m256i, m128iu64,
        __m128i);
}

TEST(_mm256_sra_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_sra_epi64, m256is64, __m256i, m256is64, __m256i, m128iu64,
        __m128i);
}

TEST(_mm256_mask_sra_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_sra_epi16, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i,
        m128is16, __m128i, __mmask16);
}

TEST(_mm256_maskz_sra_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_sra_epi16, m256is16, __m256i, m256is16, __m256i, m128is16, __m128i,
        __mmask16);
}

TEST(_mm256_mask_sra_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_sra_epi32, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i,
        m128is32, __m128i, __mmask8);
}

TEST(_mm256_maskz_sra_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_sra_epi32, m256is32, __m256i, m256is32, __m256i, m128is32, __m128i,
        __mmask8);
}

TEST(_mm256_mask_sra_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_sra_epi64, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i,
        m128is64, __m128i, __mmask8);
}

TEST(_mm256_maskz_sra_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_sra_epi64, m256is64, __m256i, m256is64, __m256i, m128is64, __m128i,
        __mmask8);
}

TEST(_mm256_srai_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_srai_epi16, m256is16, __m256i, m256is16, __m256i, int32_t);
}

TEST(_mm256_srai_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_srai_epi32, m256is32, __m256i, m256is32, __m256i, int32_t);
}

TEST(_mm256_srai_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_srai_epi64, m256is64, __m256i, m256is64, __m256i, unsigned int);
}

TEST(_mm256_mask_srai_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_srai_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_srai_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_srai_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm256_mask_srai_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_srai_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_srai_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_srai_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm256_mask_srai_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_srai_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_srai_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_srai_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_srai_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_srai_epi16, m256is16, __m256i,
        m256is16, __m256i, __mmask16, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_srai_epi16, m256is16, __m256i,
        m256is16, __m256i, __mmask16, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_srai_epi16, m256is16, __m256i,
        m256is16, __m256i, __mmask16, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_srai_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_srai_epi32, m256is32, __m256i,
        m256is32, __m256i, __mmask8, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_srai_epi32, m256is32, __m256i,
        m256is32, __m256i, __mmask8, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_srai_epi32, m256is32, __m256i,
        m256is32, __m256i, __mmask8,  unsigned int, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_srai_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_srai_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_srai_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_srai_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8,  unsigned int, IMMEDIATE2, 1);
}

TEST(_mm256_srav_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_srav_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_srav_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_srav_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i);
}

TEST(_mm256_srav_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_srav_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i);
}

TEST(_mm256_mask_srav_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_srav_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_srav_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_srav_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i, __mmask16);
}

TEST(_mm256_mask_srav_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_srav_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_srav_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_srav_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i, __mmask8);
}

TEST(_mm256_mask_srav_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_srav_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_srav_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_srav_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_srl_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_srl_epi16, m256is16, __m256i, m256is16, __m256i, m128iu64,
        __m128i);
}

TEST(_mm256_srl_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_srl_epi32, m256is32, __m256i, m256is32, __m256i, m128iu64,
        __m128i);
}

TEST(_mm256_srl_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_srl_epi64, m256is64, __m256i, m256is64, __m256i, m128iu64,
        __m128i);
}

TEST(_mm256_mask_srl_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_srl_epi16, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, m128is16, __m128i, __mmask16);
}

TEST(_mm256_maskz_srl_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_srl_epi16, m256is16, __m256i, m256is16, __m256i, m128is16, __m128i, __mmask16);
}

TEST(_mm256_mask_srl_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_srl_epi32, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, m128is32, __m128i, __mmask8);
}

TEST(_mm256_maskz_srl_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_srl_epi32, m256is32, __m256i, m256is32, __m256i, m128is32, __m128i, __mmask8);
}

TEST(_mm256_mask_srl_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_srl_epi64, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, m128is64, __m128i, __mmask8);
}

TEST(_mm256_maskz_srl_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_srl_epi64, m256is64, __m256i, m256is64, __m256i, m128is64, __m128i, __mmask8);
}

TEST(_mm256_srli_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_srli_epi16, m256is16, __m256i, m256is16, __m256i, int32_t);
}

TEST(_mm256_srli_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_srli_epi32, m256is32, __m256i, m256is32, __m256i, int32_t);
}

TEST(_mm256_srli_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_srli_epi64, m256is64, __m256i, m256is64, __m256i, int32_t);
}

TEST(_mm256_srli_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_srli_si256, m256is8, __m256i, m256is8, __m256i, int32_t);
}

TEST(_mm256_mask_srli_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_srli_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16, int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_srli_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16, int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_srli_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16, int, IMMEDIATE2, 1);
}

TEST(_mm256_mask_srli_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_srli_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_srli_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_srli_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm256_mask_srli_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_srli_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_srli_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_srli_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_srli_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_srli_epi16, m256is16, __m256i,
        m256is16, __m256i, __mmask16, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_srli_epi16, m256is16, __m256i,
        m256is16, __m256i, __mmask16, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_srli_epi16, m256is16, __m256i,
        m256is16, __m256i, __mmask16, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_srli_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_srli_epi32, m256is32, __m256i,
        m256is32, __m256i, __mmask8, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_srli_epi32, m256is32, __m256i,
        m256is32, __m256i, __mmask8, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_srli_epi32, m256is32, __m256i,
        m256is32, __m256i, __mmask8, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm256_maskz_srli_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_srli_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_srli_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_srli_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm256_srlv_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_srlv_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_srlv_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_srlv_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i);
}

TEST(_mm256_srlv_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_srlv_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i);
}

TEST(_mm256_mask_srlv_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_srlv_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_srlv_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_srlv_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_srlv_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_srlv_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_srlv_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_srlv_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_srlv_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_srlv_epi16, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_srlv_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_srlv_epi16, m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_store_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_store_epi32, m256is32, void, m256is32, __m256i);
}

TEST(_mm256_store_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_store_epi64, m256is64, void, m256is64, __m256i);
}

TEST(_mm256_store_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_store_si256, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_store_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_store_ps, m256f32, float, m256f32, __m256);
}

TEST(_mm256_store_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_store_pd, m256df64, double, m256df64, __m256d);
}

TEST(_mm256_maskstore_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVVOutVoid, _mm256_maskstore_epi32, m256is32, int32_t, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_maskstore_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVVOutVoid, _mm256_maskstore_epi64, m256is64, __int64, m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_maskstore_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVVOutVoid, _mm256_maskstore_ps, m256f32, float, m256is32, __m256i, m256f32, __m256);
}

TEST(_mm256_maskstore_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVVOutVoid, _mm256_maskstore_pd, m256df64, double, m256is64, __m256i, m256df64, __m256d);
}

TEST(_mm256_mask_store_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_store_epi32, m256is32, void, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_store_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_store_epi64, m256is64, void, m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_store_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_store_ps, m256f32, void, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_store_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_store_pd, m256df64, void, m256df64, __m256d, __mmask8);
}

TEST(_mm256_storeu_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_storeu_epi8, m256is8, void, m256is8, __m256i);
}

TEST(_mm256_storeu_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_storeu_epi16, m256is16, void, m256is16, __m256i);
}

TEST(_mm256_storeu_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_storeu_epi32, m256is32, void, m256is32, __m256i);
}

TEST(_mm256_storeu_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_storeu_epi64, m256is64, void, m256is64, __m256i);
}

TEST(_mm256_storeu_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_storeu_si256, m256iu8, __m256i, m256iu8, __m256i);
}

TEST(_mm256_storeu_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_storeu_ps, m256f32, float, m256f32, __m256);
}

TEST(_mm256_storeu_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_storeu_pd, m256df64, double, m256df64, __m256d);
}

#ifdef __aarch64__
TEST(_mm256_storeu2_m128i, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsPsVOutVoid, _mm256_storeu2_m128i,
        m128is32, __m128i, m128is32, __m128i, m256is32, __m256i);
}

TEST(_mm256_storeu2_m128, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsPsVOutVoid, _mm256_storeu2_m128,
        m128f32, float, m128f32, float, m256f32, __m256);
}

TEST(_mm256_storeu2_m128d, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsPsVOutVoid, _mm256_storeu2_m128d,
        m128df64, double, m128df64, double, m256df64, __m256d);
}
#endif

TEST(_mm256_mask_storeu_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_storeu_epi8, m256is8, void, m256is8, __m256i, __mmask32);
}

TEST(_mm256_mask_storeu_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_storeu_epi16, m256is16, void, m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_storeu_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_storeu_epi32, m256is32, void, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_storeu_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_storeu_epi64, m256is64, void, m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_storeu_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_storeu_ps, m256f32, void, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_storeu_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_storeu_pd, m256df64, void, m256df64, __m256d, __mmask8);
}

TEST(_mm256_stream_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_stream_si256, m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_stream_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_stream_ps, m256f32, float, m256f32, __m256);
}

TEST(_mm256_stream_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_stream_pd, m256df64, double, m256df64, __m256d);
}

TEST(_mm256_stream_load_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm256_stream_load_si256, m256is32, __m256i, __m256i);
}

TEST(_mm256_sub_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_sub_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_sub_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_sub_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i);
}

TEST(_mm256_sub_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_sub_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i);
}

TEST(_mm256_sub_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_sub_epi8, m256is8, __m256i, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_sub_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_sub_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_sub_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_sub_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_subs_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_subs_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_subs_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_subs_epi8, m256is8, __m256i, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_subs_epu16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_subs_epu16, m256iu16, __m256i, m256iu16, __m256i, m256iu16,
        __m256i);
}

TEST(_mm256_subs_epu8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_subs_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i);
}

TEST(_mm256_fmsub_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_fmsub_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        m256f32, __m256);
}

TEST(_mm256_fmsub_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_fmsub_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d);
}

TEST(_mm256_mask_fmsub_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fmsub_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask3_fmsub_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm256_mask3_fmsub_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_fmsub_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_fmsub_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_fmsub_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fmsub_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, __mmask8);
}

TEST(_mm256_mask3_fmsub_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm256_mask3_fmsub_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_fmsub_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_fmsub_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_fmsubadd_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fmsubadd_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask3_fmsubadd_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm256_mask3_fmsubadd_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_fmsubadd_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_fmsubadd_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_fmsubadd_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fmsubadd_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask3_fmsubadd_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm256_mask3_fmsubadd_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_fmsubadd_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_fmsubadd_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_fnmsub_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fnmsub_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask3_fnmsub_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm256_mask3_fnmsub_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_fnmsub_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_fnmsub_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_fnmsub_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fnmsub_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, __mmask8);
}

TEST(_mm256_mask3_fnmsub_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm256_mask3_fnmsub_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_fnmsub_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_fnmsub_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, __mmask8);
}

TEST(_mm256_fnmsub_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_fnmsub_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        m256f32, __m256);
}

TEST(_mm256_fnmsub_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_fnmsub_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d);
}

TEST(_mm256_mask_fixupimm_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_fixupimm_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_fixupimm_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_fixupimm_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_fixupimm_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV_Imm, _mm256_maskz_fixupimm_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_fixupimm_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVIOutV_Imm, _mm256_maskz_fixupimm_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, m256is32, __m256i, __mmask8);
}

TEST(_mm256_unpackhi_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_unpackhi_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i);
}

TEST(_mm256_unpackhi_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_unpackhi_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_unpackhi_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_unpackhi_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i);
}

TEST(_mm256_unpackhi_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_unpackhi_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i);
}

TEST(_mm256_unpackhi_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_unpackhi_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256);
}

TEST(_mm256_unpackhi_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_unpackhi_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d);
}

TEST(_mm256_unpacklo_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_unpacklo_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i);
}

TEST(_mm256_unpacklo_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_unpacklo_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_unpacklo_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_unpacklo_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i);
}

TEST(_mm256_unpacklo_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_unpacklo_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i);
}

TEST(_mm256_unpacklo_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_unpacklo_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256);
}

TEST(_mm256_unpacklo_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_unpacklo_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d);
}

TEST(_mm256_mask_unpackhi_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_unpackhi_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_unpackhi_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_unpackhi_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_unpackhi_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_unpackhi_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_unpackhi_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_unpackhi_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_unpackhi_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_unpackhi_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_unpackhi_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_unpackhi_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_unpackhi_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_unpackhi_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_unpackhi_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_unpackhi_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_unpackhi_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_unpackhi_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, __mmask8);
}

TEST(_mm256_mask_unpacklo_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_unpacklo_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_unpacklo_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_unpacklo_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_unpacklo_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_unpacklo_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_unpacklo_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_unpacklo_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_unpacklo_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_unpacklo_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_unpacklo_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_unpacklo_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_unpacklo_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_unpacklo_epi8, m256is8, __m256i, m256is8, __m256i,
        m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_unpacklo_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_unpacklo_epi8, m256is8, __m256i, m256is8, __m256i,
        m256is8, __m256i, __mmask32);
}

TEST(_mm256_mask_unpacklo_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_unpacklo_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_unpacklo_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_unpacklo_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_unpackhi_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_unpackhi_epi8, m256is8, __m256i, m256is8, __m256i,
        m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_unpackhi_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_unpackhi_epi8, m256is8, __m256i, m256is8, __m256i,
        m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_unpackhi_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_unpackhi_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_unpacklo_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_unpacklo_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_unpacklo_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_unpacklo_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, __mmask8);
}

TEST(_mm256_xor_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_xor_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i);
}

TEST(_mm256_xor_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_xor_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i);
}

TEST(_mm256_xor_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_xor_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_xor_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_xor_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_xor_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_xor_si256, m256is8, __m256i, m256is8, __m256i, m256is8, __m256i);
}

// TEST(_mm256_convert_to_int32, BASIC_TEST_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_convert_to_int32, m256is32, int32_t, m256is32, __m256i);
// }

// TEST(_mm256_convert_to_int64, BASIC_TEST_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_convert_to_int64, m256is64, __int64, m256is64, __m256i);
// }

// TEST(_mm256_convert_to_uint32, BASIC_TEST_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_convert_to_uint32, m256iu32, uint32_t, m256iu32, __m256i);
// }

// TEST(_mm256_convert_to_uint64, BASIC_TEST_001)
// {
//     PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_convert_to_uint64, m256iu64, unsigned __int64, m256iu64, __m256i);
// }

TEST(_mm256_movemask_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm256_movemask_epi8, int32_t, m256is8, __m256i);
}

TEST(_mm256_movemask_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm256_movemask_ps, int32_t, m256f32, __m256);
}

TEST(_mm256_movemask_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm256_movemask_pd, int32_t, m256df64, __m256d);
}

TEST(_mm256_movepi32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm256_movepi32_mask, __mmask8, m256is32, __m256i);
}

TEST(_mm256_movepi64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm256_movepi64_mask, __mmask8, m256is64, __m256i);
}

TEST(_mm256_movepi8_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm256_movepi8_mask, __mmask32, m256is8, __m256i);
}

TEST(_mm256_movepi16_mask, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm256_movepi16_mask, __mmask16, m256is16, __m256i);
}

TEST(_mm256_movm_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm256_movm_epi32, m256is32, __m256i, __mmask8);
}

TEST(_mm256_movm_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm256_movm_epi64, m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_mov_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_mov_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i, __mmask16);
}

TEST(_mm256_maskz_mov_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_mov_epi16, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_mov_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_mov_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i, __mmask8);
}

TEST(_mm256_maskz_mov_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_mov_epi32, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_mov_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_mov_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_maskz_mov_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_mov_epi64, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_mov_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_mov_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i, __mmask32);
}

TEST(_mm256_maskz_mov_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_mov_epi8, m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_mask_mov_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_mov_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, __mmask8);
}

TEST(_mm256_maskz_mov_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_mov_pd, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_mov_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_mov_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256,
        __mmask8);
}

TEST(_mm256_maskz_mov_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_mov_ps, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_movedup_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_movedup_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, __mmask8);
}

TEST(_mm256_maskz_movedup_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_movedup_pd, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_movehdup_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_movehdup_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, __mmask8);
}

TEST(_mm256_maskz_movehdup_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_movehdup_ps, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_moveldup_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_moveldup_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, __mmask8);
}

TEST(_mm256_maskz_moveldup_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_moveldup_ps, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_packs_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_packs_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i);
}

TEST(_mm256_packs_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_packs_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i);
}

TEST(_mm256_mask_packs_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_packs_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, __mmask32);
}

TEST(_mm256_maskz_packs_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_packs_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask32);
}

TEST(_mm256_mask_packs_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_packs_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask16);
}

TEST(_mm256_maskz_packs_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_packs_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask16);
}

TEST(_mm256_packus_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_packus_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i);
}

TEST(_mm256_packus_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_packus_epi32, m256is32, __m256i, m256is32, __m256i, m256is32,
        __m256i);
}

TEST(_mm256_mask_packus_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_packus_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, __mmask32);
}

TEST(_mm256_maskz_packus_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_packus_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask32);
}

TEST(_mm256_mask_packus_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_packus_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask16);
}

TEST(_mm256_maskz_packus_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_packus_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask16);
}









/* BJTU-AVX2SVE-I */

/* HEU-AVX2SVE-II START */

TEST(_mm256_mask_and_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_and_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, uint8_t);
}

TEST(_mm256_maskz_and_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_and_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, uint8_t);
}

TEST(_mm256_mask_and_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_and_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, uint8_t);
}

TEST(_mm256_maskz_and_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_and_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, uint8_t);
}

TEST(_mm256_mask_abs_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_abs_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_abs_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_abs_epi16, m256is16, __m256i, m256is16, __m256i,
        __mmask16);
}

TEST(_mm256_mask_abs_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_abs_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, uint8_t);
}

TEST(_mm256_maskz_abs_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_abs_epi32, m256is32, __m256i, m256is32, __m256i,
        uint8_t);
}

TEST(_mm256_mask_abs_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_abs_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, uint8_t);
}

TEST(_mm256_maskz_abs_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_abs_epi64, m256is64, __m256i, m256is64, __m256i,
        uint8_t);
}

TEST(_mm256_mask_abs_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_abs_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i, __mmask32);
}

TEST(_mm256_maskz_abs_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_abs_epi8, m256is8, __m256i, m256is8, __m256i,
        __mmask32);
}

TEST(_mm256_mask_add_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_add_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_add_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_add_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_add_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_add_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_add_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_add_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_add_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_add_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_add_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_add_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_add_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_add_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_add_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_add_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i, __mmask32);
}

TEST(_mm256_mask_add_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_add_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_add_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_add_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, __mmask8);
}

TEST(_mm256_mask_add_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_add_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_add_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_add_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, __mmask8);
}

TEST(_mm256_mask_and_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_and_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_and_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_and_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, __mmask8);
}

TEST(_mm256_mask_and_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_and_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_and_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_and_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, __mmask8);
}

TEST(_mm256_mask_andnot_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_andnot_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_andnot_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_andnot_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_andnot_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_andnot_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_andnot_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_andnot_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_andnot_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_andnot_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_andnot_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_andnot_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_andnot_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_andnot_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_andnot_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_andnot_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, __mmask8);
}

TEST(_mm256_blend_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_blend_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i);
}

TEST(_mm256_mask_blend_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_mask_blend_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_blend_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_blend_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i);
}

TEST(_mm256_mask_blend_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_mask_blend_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_blend_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_mask_blend_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_blend_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_mask_blend_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i, __mmask32);
}

TEST(_mm256_mask_blend_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_mask_blend_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_blend_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_mask_blend_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, __mmask8);
}

TEST(_mm256_mask_adds_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_adds_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_adds_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_adds_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_adds_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_adds_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_adds_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_adds_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i, __mmask32);
}

TEST(_mm256_mask_adds_epu16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_adds_epu16, m256iu16, __m256i, m256iu16, __m256i,
        m256iu16, __m256i, m256iu16, __m256i, __mmask16);
}

TEST(_mm256_maskz_adds_epu16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_adds_epu16, m256iu16, __m256i, m256iu16, __m256i,
        m256iu16, __m256i, __mmask16);
}

TEST(_mm256_mask_adds_epu8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_adds_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8,
        __m256i, m256iu8, __m256i, __mmask32);
}

TEST(_mm256_maskz_adds_epu8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_adds_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8,
        __m256i, __mmask32);
}

TEST(_mm256_alignr_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_alignr_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i);
}

TEST(_mm256_mask_alignr_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_alignr_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, m256is32, __m256i, uint8_t);
}

TEST(_mm256_maskz_alignr_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_alignr_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i, uint8_t);
}

TEST(_mm256_alignr_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_alignr_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i);
}

TEST(_mm256_mask_alignr_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_alignr_epi64, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, m256is64, __m256i, uint8_t);
}

TEST(_mm256_maskz_alignr_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_alignr_epi64, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, uint8_t);
}

TEST(_mm256_mask_alignr_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm256_mask_alignr_epi8, m256is8, __m256i, m256is8, __m256i,
        m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_alignr_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm256_maskz_alignr_epi8, m256is8, __m256i, m256is8, __m256i,
        m256is8, __m256i, __mmask32);
}

TEST(_mm256_mask_avg_epu16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_avg_epu16, m256iu16, __m256i, m256iu16, __m256i,
        m256iu16, __m256i, m256iu16, __m256i, __mmask16);
}

TEST(_mm256_maskz_avg_epu16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_avg_epu16, m256iu16, __m256i, m256iu16, __m256i,
        m256iu16, __m256i, __mmask16);
}

TEST(_mm256_mask_avg_epu8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_avg_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8,
        __m256i, m256iu8, __m256i, __mmask32);
}

TEST(_mm256_maskz_avg_epu8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_avg_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8,
        __m256i, __mmask32);
}

TEST(_mm256_blendv_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_blendv_epi8, m256is8, __m256i, m256is8, __m256i, m256is8, __m256i,
        m256is8, __m256i);
}

TEST(_mm256_castpd_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_castpd_ps, m256f32, __m256, m256df64, __m256d);
}

TEST(_mm256_castpd_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_castpd_si256, m256is8, __m256i, m256df64, __m256d);
}

TEST(_mm256_castps_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_castps_pd, m256df64, __m256d, m256f32, __m256);
}

TEST(_mm256_castps_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_castps_si256, m256is8, __m256i, m256f32, __m256);
}

TEST(_mm256_castsi256_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_castsi256_pd, m256df64, __m256d, m256is8, __m256i);
}

TEST(_mm512_castpd512_pd256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castpd512_pd256, m256df64, __m256d, m512df64, __m512d);
}

TEST(_mm512_castps512_ps256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castps512_ps256, m256f32, __m256, m512f32, __m512);
}

TEST(_mm512_castsi512_si256, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castsi512_si256, m256is8, __m256i, m512is8, __m512i);
}

TEST(_mm256_cbrt_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cbrt_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_cbrt_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cbrt_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_clog_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_clog_ps, m256f32, __m256, m256f32, __m256);
}

#ifdef __aarch64__
TEST(_mm256_ceil_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_ceil_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_ceil_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_ceil_ps, m256f32, __m256, m256f32, __m256);
}

#else
TEST(_mm256_ceil_pd, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVIOutV_Imm, _mm256_ceil_pd, _mm256_round_pd, m256df64, __m256d, m256df64,
        __m256d, int32_t, _MM_FROUND_CEIL, 0);
}

TEST(_mm256_ceil_ps, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVIOutV_Imm, _mm256_ceil_ps, _mm256_round_ps, m256f32, __m256, m256f32,
        __m256, int32_t, _MM_FROUND_CEIL, 0);
}

#endif

TEST(_mm256_broadcast_f32x2, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_broadcast_f32x2, m256f32, __m256, m128f32, __m128);
}

TEST(_mm256_mask_broadcast_f32x2, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_broadcast_f32x2, m256f32, __m256, m256f32, __m256,
        m128f32, __m128, uint8_t);
}

TEST(_mm256_maskz_broadcast_f32x2, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_broadcast_f32x2, m256f32, __m256, m128f32, __m128,
        uint8_t);
}

TEST(_mm256_broadcast_f32x4, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_broadcast_f32x4, m256f32, __m256, m128f32, __m128);
}

TEST(_mm256_mask_broadcast_f32x4, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_broadcast_f32x4, m256f32, __m256, m256f32, __m256,
        m128f32, __m128, uint8_t);
}

TEST(_mm256_maskz_broadcast_f32x4, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_broadcast_f32x4, m256f32, __m256, m128f32, __m128,
        uint8_t);
}

TEST(_mm256_broadcast_f64x2, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_broadcast_f64x2, m256df64, __m256d, m128df64, __m128d);
}

TEST(_mm256_mask_broadcast_f64x2, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_broadcast_f64x2, m256df64, __m256d, m256df64, __m256d,
        m128df64, __m128d, uint8_t);
}

TEST(_mm256_maskz_broadcast_f64x2, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_broadcast_f64x2, m256df64, __m256d, m128df64, __m128d,
        uint8_t);
}

TEST(_mm256_broadcast_i32x2, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_broadcast_i32x2, m256is32, __m256i, m128is32, __m128i);
}

TEST(_mm256_mask_broadcast_i32x2, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_broadcast_i32x2, m256is32, __m256i, m256is32, __m256i,
        m128is32, __m128i, uint8_t);
}

TEST(_mm256_maskz_broadcast_i32x2, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_broadcast_i32x2, m256is32, __m256i, m128is32, __m128i,
        uint8_t);
}

TEST(_mm256_broadcast_i32x4, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_broadcast_i32x4, m256is32, __m256i, m128is32, __m128i);
}

TEST(_mm256_mask_broadcast_i32x4, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_broadcast_i32x4, m256is32, __m256i, m256is32, __m256i,
        m128is32, __m128i, uint8_t);
}

TEST(_mm256_maskz_broadcast_i32x4, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_broadcast_i32x4, m256is32, __m256i, m128is32, __m128i,
        uint8_t);
}

TEST(_mm256_broadcast_i64x2, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_broadcast_i64x2, m256is64, __m256i, m128is64, __m128i);
}

TEST(_mm256_mask_broadcast_i64x2, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_broadcast_i64x2, m256is64, __m256i, m256is64, __m256i,
        m128is64, __m128i, uint8_t);
}

TEST(_mm256_maskz_broadcast_i64x2, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_broadcast_i64x2, m256is64, __m256i, m128is64, __m128i,
        uint8_t);
}

TEST(_mm256_broadcast_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm256_broadcast_pd, m256df64, __m256d, __m128d);
}

TEST(_mm256_broadcast_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm256_broadcast_ps, m256f32, __m256, __m128);
}

TEST(_mm256_broadcast_sd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm256_broadcast_sd, m256df64, __m256d, double);
}

TEST(_mm256_broadcast_ss, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm256_broadcast_ss, m256f32, __m256, float);
}

TEST(_mm256_broadcastb_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_broadcastb_epi8, m256is8, __m256i, m128is8, __m128i);
}

TEST(_mm256_mask_broadcastb_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_broadcastb_epi8, m256is8, __m256i, m256is8, __m256i,
        m128is8, __m128i, uint32_t);
}

TEST(_mm256_maskz_broadcastb_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_broadcastb_epi8, m256is8, __m256i, m128is8, __m128i,
        uint32_t);
}

TEST(_mm256_broadcastd_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_broadcastd_epi32, m256is32, __m256i, m128is32, __m128i);
}

TEST(_mm256_mask_broadcastd_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_broadcastd_epi32, m256is32, __m256i, m256is32, __m256i,
        m128is32, __m128i, uint8_t);
}

TEST(_mm256_maskz_broadcastd_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_broadcastd_epi32, m256is32, __m256i, m128is32, __m128i,
        uint8_t);
}

TEST(_mm256_broadcastmb_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm256_broadcastmb_epi64, m256is64, __m256i, uint8_t);
}

TEST(_mm256_broadcastmw_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm256_broadcastmw_epi32, m256is32, __m256i, uint16_t);
}

TEST(_mm256_mask_broadcastq_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_broadcastq_epi64, m256is64, __m256i, m256is64, __m256i,
        m128is64, __m128i, uint8_t);
}

TEST(_mm256_maskz_broadcastq_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_broadcastq_epi64, m256is64, __m256i, m128is64, __m128i,
        uint8_t);
}

TEST(_mm256_mask_broadcastsd_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_broadcastsd_pd, m256df64, __m256d, m256df64, __m256d,
        m128df64, __m128d, uint8_t);
}

TEST(_mm256_maskz_broadcastsd_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_broadcastsd_pd, m256df64, __m256d, m128df64, __m128d,
        uint8_t);
}

TEST(_mm256_mask_broadcastss_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_broadcastss_ps, m256f32, __m256, m256f32, __m256,
        m128f32, __m128, uint8_t);
}

TEST(_mm256_maskz_broadcastss_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_broadcastss_ps, m256f32, __m256, m128f32, __m128,
        uint8_t);
}

TEST(_mm256_mask_broadcastw_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_broadcastw_epi16, m256is16, __m256i, m256is16, __m256i,
        m128is16, __m128i, uint16_t);
}

TEST(_mm256_maskz_broadcastw_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_broadcastw_epi16, m256is16, __m256i, m128is16, __m128i,
        uint16_t);
}

TEST(_mm256_cmpeq_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_cmpeq_epi16, m256is16, __m256i, m256is16, __m256i, m256is16,
        __m256i);
}

#ifdef __aarch64__
TEST(_mm256_cmpeq_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpeq_epi16_mask, uint16_t, m256is16, __m256i, m256is16, __m256i);
}

TEST(_mm256_mask_cmpeq_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpeq_epi16_mask, uint16_t, m256is16, __m256i,
        m256is16, __m256i, uint16_t);
}

TEST(_mm256_cmpeq_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpeq_epi32_mask, uint8_t, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_mask_cmpeq_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpeq_epi32_mask, uint8_t, m256is32, __m256i, m256is32,
        __m256i, uint8_t);
}

#else
TEST(_mm256_cmpeq_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpeq_epi16_mask, _mm256_cmp_epi16_mask, uint16_t,
        m256is16, __m256i, m256is16, __m256i, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm256_mask_cmpeq_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpeq_epi16_mask, _mm256_mask_cmp_epi16_mask,
        uint16_t, m256is16, __m256i, m256is16, __m256i, uint16_t, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm256_cmpeq_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpeq_epi32_mask, _mm256_cmp_epi32_mask, uint8_t,
        m256is32, __m256i, m256is32, __m256i, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm256_mask_cmpeq_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpeq_epi32_mask, _mm256_mask_cmp_epi32_mask,
        uint8_t, m256is32, __m256i, m256is32, __m256i, uint8_t, uint32_t, _MM_CMPINT_EQ, 0);
}

#endif

TEST(_mm256_cmpeq_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_cmpeq_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i);
}

#ifdef __aarch64__
TEST(_mm256_cmpeq_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpeq_epi64_mask, uint8_t, m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_mask_cmpeq_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpeq_epi64_mask, uint8_t, m256is64, __m256i, m256is64,
        __m256i, uint8_t);
}

TEST(_mm256_cmpeq_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpeq_epu32_mask, uint8_t, m256iu32, __m256i, m256iu32, __m256i);
}

TEST(_mm256_mask_cmpeq_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpeq_epu32_mask, uint8_t, m256iu32, __m256i, m256iu32,
        __m256i, uint8_t);
}

TEST(_mm256_cmpeq_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpeq_epu64_mask, uint8_t, m256iu64, __m256i, m256iu64, __m256i);
}

TEST(_mm256_mask_cmpeq_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpeq_epu64_mask, uint8_t, m256iu64, __m256i, m256iu64,
        __m256i, uint8_t);
}

TEST(_mm256_cmpeq_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpeq_epu8_mask, uint32_t, m256iu8, __m256i, m256iu8, __m256i);
}

TEST(_mm256_mask_cmpeq_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpeq_epu8_mask, uint32_t, m256iu8, __m256i, m256iu8,
        __m256i, uint32_t);
}

TEST(_mm256_cmpeq_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpeq_epi8_mask, uint32_t, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_mask_cmpeq_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpeq_epi8_mask, uint32_t, m256is8, __m256i, m256is8,
        __m256i, uint32_t);
}

TEST(_mm256_cmpeq_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpeq_epu16_mask, uint16_t, m256iu16, __m256i, m256iu16, __m256i);
}

TEST(_mm256_mask_cmpeq_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpeq_epu16_mask, uint16_t, m256iu16, __m256i,
        m256iu16, __m256i, uint16_t);
}

TEST(_mm256_cmpge_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpge_epi16_mask, uint16_t, m256is16, __m256i, m256is16, __m256i);
}

TEST(_mm256_mask_cmpge_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpge_epi16_mask, uint16_t, m256is16, __m256i,
        m256is16, __m256i, uint16_t);
}

TEST(_mm256_cmpge_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpge_epi32_mask, uint8_t, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_mask_cmpge_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpge_epi32_mask, uint8_t, m256is32, __m256i, m256is32,
        __m256i, uint8_t);
}

TEST(_mm256_cmpge_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpge_epi64_mask, uint8_t, m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_mask_cmpge_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpge_epi64_mask, uint8_t, m256is64, __m256i, m256is64,
        __m256i, uint8_t);
}

TEST(_mm256_cmpge_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpge_epi8_mask, uint32_t, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_mask_cmpge_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpge_epi8_mask, uint32_t, m256is8, __m256i, m256is8,
        __m256i, uint32_t);
}

TEST(_mm256_cmpge_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpge_epu16_mask, uint16_t, m256iu16, __m256i, m256iu16, __m256i);
}

TEST(_mm256_mask_cmpge_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpge_epu16_mask, uint16_t, m256iu16, __m256i,
        m256iu16, __m256i, uint16_t);
}

TEST(_mm256_cmpge_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpge_epu32_mask, uint8_t, m256iu32, __m256i, m256iu32, __m256i);
}

TEST(_mm256_mask_cmpge_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpge_epu32_mask, uint8_t, m256iu32, __m256i, m256iu32,
        __m256i, uint8_t);
}

TEST(_mm256_cmpge_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpge_epu64_mask, uint8_t, m256iu64, __m256i, m256iu64, __m256i);
}

TEST(_mm256_mask_cmpge_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpge_epu64_mask, uint8_t, m256iu64, __m256i, m256iu64,
        __m256i, uint8_t);
}

TEST(_mm256_cmpge_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpge_epu8_mask, uint32_t, m256iu8, __m256i, m256iu8, __m256i);
}

TEST(_mm256_mask_cmpge_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpge_epu8_mask, uint32_t, m256iu8, __m256i, m256iu8,
        __m256i, uint32_t);
}

TEST(_mm256_cmpgt_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpgt_epi16_mask, uint16_t, m256is16, __m256i, m256is16, __m256i);
}

TEST(_mm256_mask_cmpgt_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpgt_epi16_mask, uint16_t, m256is16, __m256i,
        m256is16, __m256i, uint16_t);
}

TEST(_mm256_mask_cmpgt_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpgt_epi32_mask, uint8_t, m256is32, __m256i, m256is32,
        __m256i, uint8_t);
}

#else
TEST(_mm256_cmpeq_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpeq_epi64_mask, _mm256_cmp_epi64_mask, uint8_t,
        m256is64, __m256i, m256is64, __m256i, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm256_mask_cmpeq_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpeq_epi64_mask, _mm256_mask_cmp_epi64_mask,
        uint8_t, m256is64, __m256i, m256is64, __m256i, uint8_t, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm256_cmpeq_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpeq_epu32_mask, _mm256_cmp_epu32_mask, uint8_t,
        m256iu32, __m256i, m256iu32, __m256i, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm256_mask_cmpeq_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpeq_epu32_mask, _mm256_mask_cmp_epu32_mask,
        uint8_t, m256iu32, __m256i, m256iu32, __m256i, uint8_t, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm256_cmpeq_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpeq_epu64_mask, _mm256_cmp_epu64_mask, uint8_t,
        m256iu64, __m256i, m256iu64, __m256i, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm256_mask_cmpeq_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpeq_epu64_mask, _mm256_mask_cmp_epu64_mask,
        uint8_t, m256iu64, __m256i, m256iu64, __m256i, uint8_t, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm256_cmpeq_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpeq_epu8_mask, _mm256_cmp_epu8_mask, uint32_t,
        m256iu8, __m256i, m256iu8, __m256i, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm256_mask_cmpeq_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpeq_epu8_mask, _mm256_mask_cmp_epu8_mask,
        uint32_t, m256iu8, __m256i, m256iu8, __m256i, uint32_t, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm256_cmpeq_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpeq_epi8_mask, _mm256_cmp_epi8_mask, uint32_t,
        m256is8, __m256i, m256is8, __m256i, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm256_mask_cmpeq_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpeq_epi8_mask, _mm256_mask_cmp_epi8_mask,
        uint32_t, m256is8, __m256i, m256is8, __m256i, uint32_t, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm256_cmpeq_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpeq_epu16_mask, _mm256_cmp_epu16_mask, uint16_t,
        m256iu16, __m256i, m256iu16, __m256i, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm256_mask_cmpeq_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpeq_epu16_mask, _mm256_mask_cmp_epu16_mask,
        uint16_t, m256iu16, __m256i, m256iu16, __m256i, uint16_t, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm256_cmpge_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpge_epi16_mask, _mm256_cmp_epi16_mask, uint16_t,
        m256is16, __m256i, m256is16, __m256i, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm256_mask_cmpge_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpge_epi16_mask, _mm256_mask_cmp_epi16_mask,
        uint16_t, m256is16, __m256i, m256is16, __m256i, uint16_t, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm256_cmpge_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpge_epi32_mask, _mm256_cmp_epi32_mask, uint8_t,
        m256is32, __m256i, m256is32, __m256i, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm256_mask_cmpge_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpge_epi32_mask, _mm256_mask_cmp_epi32_mask,
        uint8_t, m256is32, __m256i, m256is32, __m256i, uint8_t, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm256_cmpge_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpge_epi64_mask, _mm256_cmp_epi64_mask, uint8_t,
        m256is64, __m256i, m256is64, __m256i, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm256_mask_cmpge_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpge_epi64_mask, _mm256_mask_cmp_epi64_mask,
        uint8_t, m256is64, __m256i, m256is64, __m256i, uint8_t, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm256_cmpge_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpge_epi8_mask, _mm256_cmp_epi8_mask, uint32_t,
        m256is8, __m256i, m256is8, __m256i, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm256_mask_cmpge_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpge_epi8_mask, _mm256_mask_cmp_epi8_mask,
        uint32_t, m256is8, __m256i, m256is8, __m256i, uint32_t, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm256_cmpge_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpge_epu16_mask, _mm256_cmp_epu16_mask, uint16_t,
        m256iu16, __m256i, m256iu16, __m256i, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm256_mask_cmpge_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpge_epu16_mask, _mm256_mask_cmp_epu16_mask,
        uint16_t, m256iu16, __m256i, m256iu16, __m256i, uint16_t, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm256_cmpge_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpge_epu32_mask, _mm256_cmp_epu32_mask, uint8_t,
        m256iu32, __m256i, m256iu32, __m256i, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm256_mask_cmpge_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpge_epu32_mask, _mm256_mask_cmp_epu32_mask,
        uint8_t, m256iu32, __m256i, m256iu32, __m256i, uint8_t, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm256_cmpge_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpge_epu64_mask, _mm256_cmp_epu64_mask, uint8_t,
        m256iu64, __m256i, m256iu64, __m256i, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm256_mask_cmpge_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpge_epu64_mask, _mm256_mask_cmp_epu64_mask,
        uint8_t, m256iu64, __m256i, m256iu64, __m256i, uint8_t, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm256_cmpge_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpge_epu8_mask, _mm256_cmp_epu8_mask, uint32_t,
        m256iu8, __m256i, m256iu8, __m256i, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm256_mask_cmpge_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpge_epu8_mask, _mm256_mask_cmp_epu8_mask,
        uint32_t, m256iu8, __m256i, m256iu8, __m256i, uint32_t, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm256_cmpgt_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpgt_epi16_mask, _mm256_cmp_epi16_mask, uint16_t,
        m256is16, __m256i, m256is16, __m256i, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm256_mask_cmpgt_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpgt_epi16_mask, _mm256_mask_cmp_epi16_mask,
        uint16_t, m256is16, __m256i, m256is16, __m256i, uint16_t, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm256_mask_cmpgt_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpgt_epi32_mask, _mm256_mask_cmp_epi32_mask,
        uint8_t, m256is32, __m256i, m256is32, __m256i, uint8_t, uint32_t, _MM_CMPINT_GT, 0);
}

#endif

TEST(_mm256_cmp_pd_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_EQ_OQ, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_LT_OS, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_LE_OS, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_UNORD_Q, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NEQ_UQ, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_006)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NLT_US, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_007)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NLE_US, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_008)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_ORD_Q, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_009)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_EQ_UQ, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_010)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NGE_US, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_011)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NGT_US, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_012)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_FALSE_OQ, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_013)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NEQ_OQ, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_014)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_GE_OS, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_015)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_GT_OS, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_016)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_TRUE_UQ, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_017)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_EQ_OS, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_018)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_LT_OQ, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_019)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_LE_OQ, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_020)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_UNORD_S, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_021)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NEQ_US, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_022)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NLT_UQ, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_023)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NLE_UQ, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_024)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_ORD_S, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_025)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_EQ_US, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_026)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NGE_UQ, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_027)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NGT_UQ, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_028)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_FALSE_OS, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_029)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_NEQ_OS, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_030)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_GE_OQ, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_031)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_GT_OQ, 1);
}

TEST(_mm256_cmp_pd_mask, BASIC_TEST_032)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, int32_t, _CMP_TRUE_US, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_EQ_OQ, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_LT_OS, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_LE_OS, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_UNORD_Q, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_NEQ_UQ, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_006)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_NLT_US, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_007)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_NLE_US, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_008)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_ORD_Q, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_009)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_EQ_UQ, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_010)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_NGE_US, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_011)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_NGT_US, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_012)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_FALSE_OQ, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_013)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_NEQ_OQ, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_014)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_GE_OS, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_015)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_GT_OS, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_016)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_TRUE_UQ, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_017)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_EQ_OS, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_018)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_LT_OQ, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_019)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_LE_OQ, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_020)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_UNORD_S, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_021)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_NEQ_US, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_022)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_NLT_UQ, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_023)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_NLE_UQ, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_024)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_ORD_S, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_025)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_EQ_US, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_026)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_NGE_UQ, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_027)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_NGT_UQ, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_028)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_FALSE_OS, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_029)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_NEQ_OS, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_030)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_GE_OQ, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_031)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_GT_OQ, 1);
}

TEST(_mm256_mask_cmp_pd_mask, BASIC_TEST_032)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_pd_mask, __mmask8, m256df64, __m256d, m256df64,
        __m256d, __mmask8, int32_t, _CMP_TRUE_US, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_EQ_OQ, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_LT_OS, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_LE_OS, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_UNORD_Q, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NEQ_UQ, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_006)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NLT_US, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_007)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NLE_US, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_008)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_ORD_Q, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_009)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_EQ_UQ, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_010)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NGE_US, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_011)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NGT_US, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_012)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_FALSE_OQ, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_013)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NEQ_OQ, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_014)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_GE_OS, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_015)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_GT_OS, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_016)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_TRUE_UQ, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_017)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_EQ_OS, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_018)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_LT_OQ, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_019)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_LE_OQ, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_020)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_UNORD_S, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_021)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NEQ_US, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_022)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NLT_UQ, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_023)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NLE_UQ, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_024)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_ORD_S, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_025)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_EQ_US, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_026)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NGE_UQ, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_027)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NGT_UQ, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_028)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_FALSE_OS, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_029)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_NEQ_OS, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_030)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_GE_OQ, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_031)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_GT_OQ, 1);
}

TEST(_mm256_cmp_ps_mask, BASIC_TEST_032)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm256_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32, __m256,
        int32_t, _CMP_TRUE_US, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_EQ_OQ, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_LT_OS, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_LE_OS, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_UNORD_Q, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_NEQ_UQ, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_006)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_NLT_US, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_007)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_NLE_US, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_008)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_ORD_Q, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_009)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_EQ_UQ, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_010)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_NGE_US, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_011)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_NGT_US, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_012)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_FALSE_OQ, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_013)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_NEQ_OQ, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_014)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_GE_OS, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_015)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_GT_OS, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_016)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_TRUE_UQ, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_017)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_EQ_OS, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_018)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_LT_OQ, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_019)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_LE_OQ, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_020)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_UNORD_S, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_021)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_NEQ_US, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_022)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_NLT_UQ, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_023)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_NLE_UQ, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_024)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_ORD_S, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_025)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_EQ_US, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_026)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_NGE_UQ, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_027)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_NGT_UQ, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_028)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_FALSE_OS, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_029)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_NEQ_OS, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_030)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_GE_OQ, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_031)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_GT_OQ, 1);
}

TEST(_mm256_mask_cmp_ps_mask, BASIC_TEST_032)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmp_ps_mask, __mmask8, m256f32, __m256, m256f32,
        __m256, __mmask8, int32_t, _CMP_TRUE_US, 1);
}

TEST(_mm256_cmp_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm256_cmp_epi16_mask, __mmask16, m256is16, __m256i, m256is16,
        __m256i, int32_t);
}

TEST(_mm256_mask_cmp_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm256_mask_cmp_epi16_mask, __mmask16, m256is16, __m256i,
        m256is16, __m256i, __mmask16, int32_t);
}

#ifdef __aarch64__
TEST(_mm256_cmp_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm256_cmp_epi32_mask, __mmask8, m256is32, __m256i, m256is32,
        __m256i, _MM_CMPINT_ENUM);
}

TEST(_mm256_mask_cmp_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm256_mask_cmp_epi32_mask, __mmask8, m256is32, __m256i,
        m256is32, __m256i, __mmask8, _MM_CMPINT_ENUM);
}

TEST(_mm256_cmp_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm256_cmp_epi64_mask, __mmask8, m256is64, __m256i, m256is64,
        __m256i, _MM_CMPINT_ENUM);
}

TEST(_mm256_mask_cmp_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm256_mask_cmp_epi64_mask, __mmask8, m256is64, __m256i,
        m256is64, __m256i, __mmask8, _MM_CMPINT_ENUM);
}
#else
TEST(_mm256_cmp_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm256_cmp_epi32_mask, __mmask8, m256is32, __m256i, m256is32,
        __m256i, uint32_t);
}

TEST(_mm256_mask_cmp_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm256_mask_cmp_epi32_mask, __mmask8, m256is32, __m256i,
        m256is32, __m256i, __mmask8, uint32_t);
}

TEST(_mm256_cmp_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm256_cmp_epi64_mask, __mmask8, m256is64, __m256i, m256is64,
        __m256i, uint32_t);
}

TEST(_mm256_mask_cmp_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm256_mask_cmp_epi64_mask, __mmask8, m256is64, __m256i,
        m256is64, __m256i, __mmask8, uint32_t);
}
#endif

TEST(_mm256_cmp_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm256_cmp_epi8_mask, __mmask32, m256is8, __m256i, m256is8,
        __m256i, int32_t);
}

TEST(_mm256_mask_cmp_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm256_mask_cmp_epi8_mask, __mmask32, m256is8, __m256i,
        m256is8, __m256i, __mmask32, int32_t);
}

TEST(_mm256_cmp_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm256_cmp_epu16_mask, __mmask16, m256iu16, __m256i, m256iu16,
        __m256i, int32_t);
}

TEST(_mm256_mask_cmp_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm256_mask_cmp_epu16_mask, __mmask16, m256iu16, __m256i,
        m256iu16, __m256i, __mmask16, int32_t);
}

#ifdef __aarch64__
TEST(_mm256_cmp_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm256_cmp_epu32_mask, __mmask8, m256iu32, __m256i, m256iu32,
        __m256i, _MM_CMPINT_ENUM);
}

TEST(_mm256_mask_cmp_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm256_mask_cmp_epu32_mask, __mmask8, m256iu32, __m256i,
        m256iu32, __m256i, __mmask8, _MM_CMPINT_ENUM);
}

TEST(_mm256_cmp_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm256_cmp_epu64_mask, __mmask8, m256iu64, __m256i, m256iu64,
        __m256i, _MM_CMPINT_ENUM);
}

TEST(_mm256_mask_cmp_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm256_mask_cmp_epu64_mask, __mmask8, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, _MM_CMPINT_ENUM);
}
#else
TEST(_mm256_cmp_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm256_cmp_epu32_mask, __mmask8, m256iu32, __m256i, m256iu32,
        __m256i, uint32_t);
}

TEST(_mm256_mask_cmp_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm256_mask_cmp_epu32_mask, __mmask8, m256iu32, __m256i,
        m256iu32, __m256i, __mmask8, uint32_t);
}

TEST(_mm256_cmp_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm256_cmp_epu64_mask, __mmask8, m256iu64, __m256i, m256iu64,
        __m256i, uint32_t);
}

TEST(_mm256_mask_cmp_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm256_mask_cmp_epu64_mask, __mmask8, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8, uint32_t);
}
#endif

TEST(_mm256_cmp_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm256_cmp_epu8_mask, __mmask32, m256iu8, __m256i, m256iu8,
        __m256i, int32_t);
}

TEST(_mm256_mask_cmp_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm256_mask_cmp_epu8_mask, __mmask32, m256iu8, __m256i,
        m256iu8, __m256i, __mmask32, int32_t);
}

/* HEU-AVX2SVE-II END */

#ifdef __aarch64__
TEST(_mm256_cmple_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmple_epi16_mask, __mmask16, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_mask_cmple_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmple_epi16_mask, __mmask16, m256is16, __m256i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_cmplt_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmplt_epi16_mask, __mmask16, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_mask_cmplt_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmplt_epi16_mask, __mmask16, m256is16, __m256i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_cmpneq_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpneq_epi16_mask, __mmask16, m256is16, __m256i, m256is16,
        __m256i);
}

TEST(_mm256_mask_cmpneq_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpneq_epi16_mask, __mmask16, m256is16, __m256i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_cmpgt_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpgt_epu64_mask, __mmask8, m256iu64, __m256i, m256iu64, __m256i);
}

TEST(_mm256_mask_cmpgt_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpgt_epu64_mask, __mmask8, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8);
}

TEST(_mm256_cmple_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmple_epu64_mask, __mmask8, m256iu64, __m256i, m256iu64, __m256i);
}

TEST(_mm256_mask_cmple_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmple_epu64_mask, __mmask8, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8);
}

TEST(_mm256_cmplt_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmplt_epu64_mask, __mmask8, m256iu64, __m256i, m256iu64, __m256i);
}

TEST(_mm256_mask_cmplt_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmplt_epu64_mask, __mmask8, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8);
}

TEST(_mm256_cmpneq_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpneq_epu64_mask, __mmask8, m256iu64, __m256i, m256iu64,
        __m256i);
}

TEST(_mm256_mask_cmpneq_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpneq_epu64_mask, __mmask8, m256iu64, __m256i,
        m256iu64, __m256i, __mmask8);
}
#else
TEST(_mm256_cmple_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmple_epi16_mask, _mm256_cmp_epi16_mask, __mmask16,
        m256is16, __m256i, m256is16, __m256i, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm256_mask_cmple_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmple_epi16_mask, _mm256_mask_cmp_epi16_mask,
        __mmask16, m256is16, __m256i, m256is16, __m256i, __mmask16, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm256_cmplt_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmplt_epi16_mask, _mm256_cmp_epi16_mask, __mmask16,
        m256is16, __m256i, m256is16, __m256i, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm256_mask_cmplt_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmplt_epi16_mask, _mm256_mask_cmp_epi16_mask,
        __mmask16, m256is16, __m256i, m256is16, __m256i, __mmask16, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm256_cmpneq_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpneq_epi16_mask, _mm256_cmp_epi16_mask, __mmask16,
        m256is16, __m256i, m256is16, __m256i, int32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm256_mask_cmpneq_epi16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpneq_epi16_mask, _mm256_mask_cmp_epi16_mask,
        __mmask16, m256is16, __m256i, m256is16, __m256i, __mmask16, int32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm256_cmpgt_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpgt_epu64_mask, _mm256_cmp_epu64_mask, __mmask8,
        m256iu64, __m256i, m256iu64, __m256i, uint32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm256_mask_cmpgt_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpgt_epu64_mask, _mm256_mask_cmp_epu64_mask,
        __mmask8, m256iu64, __m256i, m256iu64, __m256i, __mmask8, uint32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm256_cmple_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmple_epu64_mask, _mm256_cmp_epu64_mask, __mmask8,
        m256iu64, __m256i, m256iu64, __m256i, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm256_mask_cmple_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmple_epu64_mask, _mm256_mask_cmp_epu64_mask,
        __mmask8, m256iu64, __m256i, m256iu64, __m256i, __mmask8, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm256_cmplt_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmplt_epu64_mask, _mm256_cmp_epu64_mask, __mmask8,
        m256iu64, __m256i, m256iu64, __m256i, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm256_mask_cmplt_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmplt_epu64_mask, _mm256_mask_cmp_epu64_mask,
        __mmask8, m256iu64, __m256i, m256iu64, __m256i, __mmask8, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm256_cmpneq_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpneq_epu64_mask, _mm256_cmp_epu64_mask, __mmask8,
        m256iu64, __m256i, m256iu64, __m256i, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm256_mask_cmpneq_epu64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpneq_epu64_mask, _mm256_mask_cmp_epu64_mask,
        __mmask8, m256iu64, __m256i, m256iu64, __m256i, __mmask8, uint32_t, _MM_CMPINT_NE, 0);
}
#endif

TEST(_mm256_cmpgt_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_cmpgt_epi8, m256is8, __m256i, m256is8, __m256i, m256is8, __m256i);
}

#ifdef __aarch64__
TEST(_mm256_cmpgt_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpgt_epi8_mask, __mmask32, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_mask_cmpgt_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpgt_epi8_mask, __mmask32, m256is8, __m256i, m256is8,
        __m256i, __mmask32);
}

TEST(_mm256_cmple_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmple_epi8_mask, __mmask32, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_mask_cmple_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmple_epi8_mask, __mmask32, m256is8, __m256i, m256is8,
        __m256i, __mmask32);
}

TEST(_mm256_cmplt_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmplt_epi8_mask, __mmask32, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_mask_cmplt_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmplt_epi8_mask, __mmask32, m256is8, __m256i, m256is8,
        __m256i, __mmask32);
}

TEST(_mm256_cmpneq_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpneq_epi8_mask, __mmask32, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_mask_cmpneq_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpneq_epi8_mask, __mmask32, m256is8, __m256i, m256is8,
        __m256i, __mmask32);
}
#else
TEST(_mm256_cmpgt_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpgt_epi8_mask, _mm256_cmp_epi8_mask, __mmask32,
        m256is8, __m256i, m256is8, __m256i, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm256_mask_cmpgt_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpgt_epi8_mask, _mm256_mask_cmp_epi8_mask,
        __mmask32, m256is8, __m256i, m256is8, __m256i, __mmask32, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm256_cmple_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmple_epi8_mask, _mm256_cmp_epi8_mask, __mmask32,
        m256is8, __m256i, m256is8, __m256i, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm256_mask_cmple_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmple_epi8_mask, _mm256_mask_cmp_epi8_mask,
        __mmask32, m256is8, __m256i, m256is8, __m256i, __mmask32, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm256_cmplt_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmplt_epi8_mask, _mm256_cmp_epi8_mask, __mmask32,
        m256is8, __m256i, m256is8, __m256i, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm256_mask_cmplt_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmplt_epi8_mask, _mm256_mask_cmp_epi8_mask,
        __mmask32, m256is8, __m256i, m256is8, __m256i, __mmask32, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm256_cmpneq_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpneq_epi8_mask, _mm256_cmp_epi8_mask, __mmask32,
        m256is8, __m256i, m256is8, __m256i, int32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm256_mask_cmpneq_epi8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpneq_epi8_mask, _mm256_mask_cmp_epi8_mask,
        __mmask32, m256is8, __m256i, m256is8, __m256i, __mmask32, int32_t, _MM_CMPINT_NE, 0);
}
#endif

TEST(_mm256_cmpgt_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_cmpgt_epi64, m256is64, __m256i, m256is64, __m256i, m256is64,
        __m256i);
}

#ifdef __aarch64__
TEST(_mm256_cmpgt_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpgt_epi64_mask, __mmask8, m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_mask_cmpgt_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpgt_epi64_mask, __mmask8, m256is64, __m256i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_cmpgt_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpgt_epu16_mask, __mmask16, m256iu16, __m256i, m256iu16,
        __m256i);
}

TEST(_mm256_mask_cmpgt_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpgt_epu16_mask, __mmask16, m256iu16, __m256i,
        m256iu16, __m256i, __mmask16);
}

TEST(_mm256_cmple_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmple_epi32_mask, __mmask8, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_mask_cmple_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmple_epi32_mask, __mmask8, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_cmple_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmple_epi64_mask, __mmask8, m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_mask_cmple_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmple_epi64_mask, __mmask8, m256is64, __m256i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_cmple_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmple_epu16_mask, __mmask16, m256iu16, __m256i, m256iu16,
        __m256i);
}

TEST(_mm256_mask_cmple_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmple_epu16_mask, __mmask16, m256iu16, __m256i,
        m256iu16, __m256i, __mmask16);
}

TEST(_mm256_cmplt_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmplt_epi32_mask, __mmask8, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_mask_cmplt_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmplt_epi32_mask, __mmask8, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_cmplt_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmplt_epi64_mask, __mmask8, m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_mask_cmplt_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmplt_epi64_mask, __mmask8, m256is64, __m256i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_cmplt_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmplt_epu16_mask, __mmask16, m256iu16, __m256i, m256iu16,
        __m256i);
}

TEST(_mm256_mask_cmplt_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmplt_epu16_mask, __mmask16, m256iu16, __m256i,
        m256iu16, __m256i, __mmask16);
}

TEST(_mm256_cmpneq_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpneq_epi32_mask, __mmask8, m256is32, __m256i, m256is32,
        __m256i);
}

TEST(_mm256_mask_cmpneq_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpneq_epi32_mask, __mmask8, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_cmpneq_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpneq_epi64_mask, __mmask8, m256is64, __m256i, m256is64,
        __m256i);
}

TEST(_mm256_mask_cmpneq_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpneq_epi64_mask, __mmask8, m256is64, __m256i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_cmpneq_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpneq_epu16_mask, __mmask16, m256iu16, __m256i, m256iu16,
        __m256i);
}

TEST(_mm256_mask_cmpneq_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpneq_epu16_mask, __mmask16, m256iu16, __m256i,
        m256iu16, __m256i, __mmask16);
}

TEST(_mm256_cmpgt_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpgt_epu32_mask, __mmask8, m256iu32, __m256i, m256iu32, __m256i);
}

TEST(_mm256_mask_cmpgt_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpgt_epu32_mask, __mmask8, m256iu32, __m256i,
        m256iu32, __m256i, __mmask8);
}

TEST(_mm256_cmpgt_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpgt_epu8_mask, __mmask32, m256iu8, __m256i, m256iu8, __m256i);
}

TEST(_mm256_mask_cmpgt_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpgt_epu8_mask, __mmask32, m256iu8, __m256i, m256iu8,
        __m256i, __mmask32);
}

TEST(_mm256_cmple_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmple_epu32_mask, __mmask8, m256iu32, __m256i, m256iu32, __m256i);
}

TEST(_mm256_mask_cmple_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmple_epu32_mask, __mmask8, m256iu32, __m256i,
        m256iu32, __m256i, __mmask8);
}

TEST(_mm256_cmple_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmple_epu8_mask, __mmask32, m256iu8, __m256i, m256iu8, __m256i);
}

TEST(_mm256_mask_cmple_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmple_epu8_mask, __mmask32, m256iu8, __m256i, m256iu8,
        __m256i, __mmask32);
}

TEST(_mm256_cmplt_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmplt_epu32_mask, __mmask8, m256iu32, __m256i, m256iu32, __m256i);
}

TEST(_mm256_mask_cmplt_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmplt_epu32_mask, __mmask8, m256iu32, __m256i,
        m256iu32, __m256i, __mmask8);
}

TEST(_mm256_cmplt_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmplt_epu8_mask, __mmask32, m256iu8, __m256i, m256iu8, __m256i);
}

TEST(_mm256_mask_cmplt_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmplt_epu8_mask, __mmask32, m256iu8, __m256i, m256iu8,
        __m256i, __mmask32);
}

TEST(_mm256_cmpneq_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpneq_epu32_mask, __mmask8, m256iu32, __m256i, m256iu32,
        __m256i);
}

TEST(_mm256_mask_cmpneq_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpneq_epu32_mask, __mmask8, m256iu32, __m256i,
        m256iu32, __m256i, __mmask8);
}

TEST(_mm256_cmpneq_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_cmpneq_epu8_mask, __mmask32, m256iu8, __m256i, m256iu8, __m256i);
}

TEST(_mm256_mask_cmpneq_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm256_mask_cmpneq_epu8_mask, __mmask32, m256iu8, __m256i, m256iu8,
        __m256i, __mmask32);
}
#else
TEST(_mm256_cmpgt_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpgt_epi64_mask, _mm256_cmp_epi64_mask, __mmask8,
        m256is64, __m256i, m256is64, __m256i, uint32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm256_mask_cmpgt_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpgt_epi64_mask, _mm256_mask_cmp_epi64_mask,
        __mmask8, m256is64, __m256i, m256is64, __m256i, __mmask8, uint32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm256_cmpgt_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpgt_epu16_mask, _mm256_cmp_epu16_mask, __mmask16,
        m256iu16, __m256i, m256iu16, __m256i, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm256_mask_cmpgt_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpgt_epu16_mask, _mm256_mask_cmp_epu16_mask,
        __mmask16, m256iu16, __m256i, m256iu16, __m256i, __mmask16, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm256_cmple_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmple_epi32_mask, _mm256_cmp_epi32_mask, __mmask8,
        m256is32, __m256i, m256is32, __m256i, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm256_mask_cmple_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmple_epi32_mask, _mm256_mask_cmp_epi32_mask,
        __mmask8, m256is32, __m256i, m256is32, __m256i, __mmask8, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm256_cmple_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmple_epi64_mask, _mm256_cmp_epi64_mask, __mmask8,
        m256is64, __m256i, m256is64, __m256i, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm256_mask_cmple_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmple_epi64_mask, _mm256_mask_cmp_epi64_mask,
        __mmask8, m256is64, __m256i, m256is64, __m256i, __mmask8, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm256_cmple_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmple_epu16_mask, _mm256_cmp_epu16_mask, __mmask16,
        m256iu16, __m256i, m256iu16, __m256i, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm256_mask_cmple_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmple_epu16_mask, _mm256_mask_cmp_epu16_mask,
        __mmask16, m256iu16, __m256i, m256iu16, __m256i, __mmask16, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm256_cmplt_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmplt_epi32_mask, _mm256_cmp_epi32_mask, __mmask8,
        m256is32, __m256i, m256is32, __m256i, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm256_mask_cmplt_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmplt_epi32_mask, _mm256_mask_cmp_epi32_mask,
        __mmask8, m256is32, __m256i, m256is32, __m256i, __mmask8, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm256_cmplt_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmplt_epi64_mask, _mm256_cmp_epi64_mask, __mmask8,
        m256is64, __m256i, m256is64, __m256i, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm256_mask_cmplt_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmplt_epi64_mask, _mm256_mask_cmp_epi64_mask,
        __mmask8, m256is64, __m256i, m256is64, __m256i, __mmask8, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm256_cmplt_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmplt_epu16_mask, _mm256_cmp_epu16_mask, __mmask16,
        m256iu16, __m256i, m256iu16, __m256i, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm256_mask_cmplt_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmplt_epu16_mask, _mm256_mask_cmp_epu16_mask,
        __mmask16, m256iu16, __m256i, m256iu16, __m256i, __mmask16, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm256_cmpneq_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpneq_epi32_mask, _mm256_cmp_epi32_mask, __mmask8,
        m256is32, __m256i, m256is32, __m256i, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm256_mask_cmpneq_epi32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpneq_epi32_mask, _mm256_mask_cmp_epi32_mask,
        __mmask8, m256is32, __m256i, m256is32, __m256i, __mmask8, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm256_cmpneq_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpneq_epi64_mask, _mm256_cmp_epi64_mask, __mmask8,
        m256is64, __m256i, m256is64, __m256i, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm256_mask_cmpneq_epi64_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpneq_epi64_mask, _mm256_mask_cmp_epi64_mask,
        __mmask8, m256is64, __m256i, m256is64, __m256i, __mmask8, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm256_cmpneq_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpneq_epu16_mask, _mm256_cmp_epu16_mask, __mmask16,
        m256iu16, __m256i, m256iu16, __m256i, int32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm256_mask_cmpneq_epu16_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpneq_epu16_mask, _mm256_mask_cmp_epu16_mask,
        __mmask16, m256iu16, __m256i, m256iu16, __m256i, __mmask16, int32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm256_cmpgt_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpgt_epu32_mask, _mm256_cmp_epu32_mask, __mmask8,
        m256iu32, __m256i, m256iu32, __m256i, uint32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm256_mask_cmpgt_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpgt_epu32_mask, _mm256_mask_cmp_epu32_mask,
        __mmask8, m256iu32, __m256i, m256iu32, __m256i, __mmask8, uint32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm256_cmpgt_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpgt_epu8_mask, _mm256_cmp_epu8_mask, __mmask32,
        m256iu8, __m256i, m256iu8, __m256i, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm256_mask_cmpgt_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpgt_epu8_mask, _mm256_mask_cmp_epu8_mask,
        __mmask32, m256iu8, __m256i, m256iu8, __m256i, __mmask32, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm256_cmple_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmple_epu32_mask, _mm256_cmp_epu32_mask, __mmask8,
        m256iu32, __m256i, m256iu32, __m256i, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm256_mask_cmple_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmple_epu32_mask, _mm256_mask_cmp_epu32_mask,
        __mmask8, m256iu32, __m256i, m256iu32, __m256i, __mmask8, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm256_cmple_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmple_epu8_mask, _mm256_cmp_epu8_mask, __mmask32,
        m256iu8, __m256i, m256iu8, __m256i, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm256_mask_cmple_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmple_epu8_mask, _mm256_mask_cmp_epu8_mask,
        __mmask32, m256iu8, __m256i, m256iu8, __m256i, __mmask32, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm256_cmplt_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmplt_epu32_mask, _mm256_cmp_epu32_mask, __mmask8,
        m256iu32, __m256i, m256iu32, __m256i, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm256_mask_cmplt_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmplt_epu32_mask, _mm256_mask_cmp_epu32_mask,
        __mmask8, m256iu32, __m256i, m256iu32, __m256i, __mmask8, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm256_cmplt_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmplt_epu8_mask, _mm256_cmp_epu8_mask, __mmask32,
        m256iu8, __m256i, m256iu8, __m256i, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm256_mask_cmplt_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmplt_epu8_mask, _mm256_mask_cmp_epu8_mask,
        __mmask32, m256iu8, __m256i, m256iu8, __m256i, __mmask32, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm256_cmpneq_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpneq_epu32_mask, _mm256_cmp_epu32_mask, __mmask8,
        m256iu32, __m256i, m256iu32, __m256i, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm256_mask_cmpneq_epu32_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpneq_epu32_mask, _mm256_mask_cmp_epu32_mask,
        __mmask8, m256iu32, __m256i, m256iu32, __m256i, __mmask8, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm256_cmpneq_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm256_cmpneq_epu8_mask, _mm256_cmp_epu8_mask, __mmask32,
        m256iu8, __m256i, m256iu8, __m256i, int32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm256_mask_cmpneq_epu8_mask, BASIC_TEST_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm256_mask_cmpneq_epu8_mask, _mm256_mask_cmp_epu8_mask,
        __mmask32, m256iu8, __m256i, m256iu8, __m256i, __mmask32, int32_t, _MM_CMPINT_NE, 0);
}
#endif

TEST(_mm256_mask_cvtepi16_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepi16_epi8, m128is8, __m128i, m128is8, __m128i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_cvtepi16_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepi16_epi8, m128is8, __m128i, m256is16, __m256i,
        __mmask16);
}

TEST(_mm256_mask_cvtepi16_storeu_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_cvtepi16_storeu_epi8, m128is8, void, m256is16,
        __m256i, __mmask16);
}

TEST(_mm256_mask_cvtepi8_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepi8_epi16, m256is16, __m256i, m256is16, __m256i,
        m128is8, __m128i, __mmask16);
}

TEST(_mm256_maskz_cvtepi8_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepi8_epi16, m256is16, __m256i, m128is8, __m128i,
        __mmask16);
}

TEST(_mm256_mask_cvtepi32_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepi32_epi8, m128is8, __m128i, m128is8, __m128i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtepi32_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepi32_epi8, m128is8, __m128i, m256is32, __m256i,
        __mmask8);
}

TEST(_mm256_mask_cvtepi32_storeu_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_cvtepi32_storeu_epi8, m128is8, void, m256is32,
        __m256i, __mmask8);
}

TEST(_mm256_mask_cvtepi8_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepi8_epi32, m256is32, __m256i, m256is32, __m256i,
        m128is8, __m128i, __mmask8);
}

TEST(_mm256_maskz_cvtepi8_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepi8_epi32, m256is32, __m256i, m128is8, __m128i,
        __mmask8);
}

TEST(_mm256_mask_cvtepi64_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepi64_epi8, m128is8, __m128i, m128is8, __m128i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtepi64_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepi64_epi8, m128is8, __m128i, m256is64, __m256i,
        __mmask8);
}

TEST(_mm256_mask_cvtepi64_storeu_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_cvtepi64_storeu_epi8, m128is8, void, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_mask_cvtepi8_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepi8_epi64, m256is64, __m256i, m256is64, __m256i,
        m128is8, __m128i, __mmask8);
}

TEST(_mm256_maskz_cvtepi8_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepi8_epi64, m256is64, __m256i, m128is8, __m128i,
        __mmask8);
}

TEST(_mm256_mask_cvtepi16_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepi16_epi32, m256is32, __m256i, m256is32, __m256i,
        m128is16, __m128i, __mmask8);
}

TEST(_mm256_maskz_cvtepi16_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepi16_epi32, m256is32, __m256i, m128is16, __m128i,
        __mmask8);
}

TEST(_mm256_mask_cvtepi32_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepi32_epi16, m128is16, __m128i, m128is16, __m128i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtepi32_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepi32_epi16, m128is16, __m128i, m256is32, __m256i,
        __mmask8);
}

TEST(_mm256_mask_cvtepi32_storeu_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_cvtepi32_storeu_epi16, m128is16, void, m256is32,
        __m256i, __mmask8);
}

TEST(_mm256_mask_cvtepi16_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepi16_epi64, m256is64, __m256i, m256is64, __m256i,
        m128is16, __m128i, __mmask8);
}

TEST(_mm256_maskz_cvtepi16_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepi16_epi64, m256is64, __m256i, m128is16, __m128i,
        __mmask8);
}

TEST(_mm256_mask_cvtepi64_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepi64_epi16, m128is16, __m128i, m128is16, __m128i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtepi64_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepi64_epi16, m128is16, __m128i, m256is64, __m256i,
        __mmask8);
}

TEST(_mm256_mask_cvtepi64_storeu_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_cvtepi64_storeu_epi16, m128is16, void, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_mask_cvtepi64_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepi64_epi32, m128is32, __m128i, m128is32, __m128i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtepi64_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepi64_epi32, m128is32, __m128i, m256is64, __m256i,
        __mmask8);
}

TEST(_mm256_mask_cvtepi64_storeu_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_cvtepi64_storeu_epi32, m128is32, void, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_mask_cvtepi32_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepi32_epi64, m256is64, __m256i, m256is64, __m256i,
        m128is32, __m128i, __mmask8);
}

TEST(_mm256_maskz_cvtepi32_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepi32_epi64, m256is64, __m256i, m128is32, __m128i,
        __mmask8);
}

TEST(_mm256_mask_cvtepu8_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepu8_epi16, m256is16, __m256i, m256is16, __m256i,
        m128iu8, __m128i, __mmask16);
}

TEST(_mm256_maskz_cvtepu8_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepu8_epi16, m256is16, __m256i, m128iu8, __m128i,
        __mmask16);
}

TEST(_mm256_maskz_cvtepu8_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepu8_epi32, m256is32, __m256i, m128iu8, __m128i,
        __mmask8);
}

TEST(_mm256_mask_cvtepu8_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepu8_epi64, m256is64, __m256i, m256is64, __m256i,
        m128iu8, __m128i, __mmask8);
}

TEST(_mm256_maskz_cvtepu8_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepu8_epi64, m256is64, __m256i, m128iu8, __m128i,
        __mmask8);
}

TEST(_mm256_mask_cvtepu16_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepu16_epi32, m256is32, __m256i, m256is32, __m256i,
        m128iu16, __m128i, __mmask8);
}

TEST(_mm256_maskz_cvtepu16_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepu16_epi32, m256is32, __m256i, m128iu16, __m128i,
        __mmask8);
}

TEST(_mm256_mask_cvtusepi16_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtusepi16_epi8, m128is8, __m128i, m128is8, __m128i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_cvtusepi16_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtusepi16_epi8, m128is8, __m128i, m256is16, __m256i,
        __mmask16);
}

TEST(_mm256_mask_cvtusepi32_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtusepi32_epi16, m128is16, __m128i, m128is16, __m128i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtusepi32_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtusepi32_epi16, m128is16, __m128i, m256is32, __m256i,
        __mmask8);
}

TEST(_mm256_mask_cvtusepi32_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtusepi32_epi8, m128is8, __m128i, m128is8, __m128i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtusepi32_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtusepi32_epi8, m128is8, __m128i, m256is32, __m256i,
        __mmask8);
}

TEST(_mm256_mask_cvtusepi64_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtusepi64_epi32, m128is32, __m128i, m128is32, __m128i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtusepi64_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtusepi64_epi32, m128is32, __m128i, m256is64, __m256i,
        __mmask8);
}

TEST(_mm256_mask_cvtusepi64_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtusepi64_epi16, m128is16, __m128i, m128is16, __m128i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtusepi64_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtusepi64_epi16, m128is16, __m128i, m256is64, __m256i,
        __mmask8);
}

TEST(_mm256_mask_cvtusepi64_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtusepi64_epi8, m128is8, __m128i, m128is8, __m128i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtusepi64_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtusepi64_epi8, m128is8, __m128i, m256is64, __m256i,
        __mmask8);
}

TEST(_mm256_mask_cvtepu16_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepu16_epi64, m256is64, __m256i, m256is64, __m256i,
        m128iu16, __m128i, __mmask8);
}

TEST(_mm256_maskz_cvtepu16_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepu16_epi64, m256is16, __m256i, m128iu64, __m128i,
        __mmask8);
}

TEST(_mm256_mask_cvtepu32_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepu32_epi64, m256is64, __m256i, m256is64, __m256i,
        m128iu32, __m128i, __mmask8);
}

TEST(_mm256_maskz_cvtepu32_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepu32_epi64, m256is64, __m256i, m128iu32, __m128i,
        __mmask8);
}

TEST(_mm256_mask_cvtsepi16_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtsepi16_epi8, m128is8, __m128i, m128is8, __m128i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_cvtsepi16_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtsepi16_epi8, m128is8, __m128i, m256is16, __m256i,
        __mmask16);
}

TEST(_mm256_mask_cvtsepi32_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtsepi32_epi16, m128is16, __m128i, m128is16, __m128i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtsepi32_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtsepi32_epi16, m128is16, __m128i, m256is32, __m256i,
        __mmask8);
}

TEST(_mm256_mask_cvtsepi32_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtsepi32_epi8, m128is8, __m128i, m128is8, __m128i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtsepi32_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtsepi32_epi8, m128is8, __m128i, m256is32, __m256i,
        __mmask8);
}

TEST(_mm256_mask_cvtsepi64_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtsepi64_epi16, m128is16, __m128i, m128is16, __m128i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtsepi64_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtsepi64_epi16, m128is16, __m128i, m256is64, __m256i,
        __mmask8);
}

TEST(_mm256_mask_cvtsepi64_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtsepi64_epi32, m128is32, __m128i, m128is32, __m128i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtsepi64_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtsepi64_epi32, m128is32, __m128i, m256is64, __m256i,
        __mmask8);
}

TEST(_mm256_mask_cvtsepi64_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtsepi64_epi8, m128is8, __m128i, m128is8, __m128i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtsepi64_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtsepi64_epi8, m128is8, __m128i, m256is64, __m256i,
        __mmask8);
}

TEST(_mm256_mask_cvtusepi64_storeu_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_cvtusepi64_storeu_epi8, m256is8, void, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_mask_cvtepu32_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepu32_pd, m256df64, __m256d, m256df64, __m256d,
        m128is32, __m128i, __mmask8);
}

TEST(_mm256_mask_cvtps_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtps_epu64, m256iu64, __m256i, m256iu64, __m256i,
        m128f32, __m128, __mmask8);
}

TEST(_mm256_mask_cvtsepi64_storeu_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_cvtsepi64_storeu_epi16, m256is16, void, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_mask_cvtsepi64_storeu_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_cvtsepi64_storeu_epi32, m256is32, void, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_mask_cvtsepi64_storeu_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_cvtsepi64_storeu_epi8, m256is8, void, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_mask_cvtsepi32_storeu_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_cvtsepi32_storeu_epi16, m256is16, void, m256is32,
        __m256i, __mmask8);
}

TEST(_mm256_mask_cvtsepi32_storeu_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_cvtsepi32_storeu_epi8, m256is8, void, m256is32,
        __m256i, __mmask8);
}

TEST(_mm256_mask_cvtsepi16_storeu_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_cvtsepi16_storeu_epi8, m256is8, void, m256is8,
        __m256i, __mmask16);
}

TEST(_mm256_mask_cvtusepi16_storeu_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_cvtusepi16_storeu_epi8, m256is8, void, m256is16,
        __m256i, __mmask16);
}

TEST(_mm256_mask_cvtusepi32_storeu_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_cvtusepi32_storeu_epi16, m256is16, void, m256is32,
        __m256i, __mmask8);
}

TEST(_mm256_mask_cvtusepi32_storeu_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_cvtusepi32_storeu_epi8, m256is8, void, m256is32,
        __m256i, __mmask8);
}

TEST(_mm256_mask_cvtusepi64_storeu_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_cvtusepi64_storeu_epi16, m256is16, void, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_mask_cvtusepi64_storeu_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_cvtusepi64_storeu_epi32, m256is32, void, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_mask_cvtpd_epu32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtpd_epu32, m128iu32, __m128i, m128iu32, __m128i,
        m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_cvtpd_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtpd_epi32, m128is32, __m128i, m128is32, __m128i,
        m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_cvtepu64_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepu64_pd, m256df64, __m256d, m256df64, __m256d,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_cvtepu64_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepu64_ps, m128f32, __m128, m128f32, __m128, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_mask_cvtpd_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtpd_epu64, m256iu64, __m256i, m256iu64, __m256i,
        m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_cvtpd_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtpd_ps, m128f32, __m128, m128f32, __m128, m256df64,
        __m256d, __mmask8);
}

TEST(_mm256_mask_cvtpd_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtpd_epi64, m256is64, __m256i, m256is64, __m256i,
        m256df64, __m256d, __mmask8);
}
TEST(_mm256_mask_cvtps_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtps_epi32, m256is32, __m256i, m256is32, __m256i,
        m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_cvtps_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtps_epi64, m256is64, __m256i, m256is64, __m256i,
        m128f32, __m128, __mmask8);
}

TEST(_mm256_mask_cvtps_epu32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtps_epu32, m256iu32, __m256i, m256iu32, __m256i,
        m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_cvtph_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtph_ps, m256f32, __m256, m256f32, __m256, m128is32,
        __m128i, __mmask8);
}

TEST(_mm256_mask_cvttpd_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvttpd_epi64, m256is64, __m256i, m256is64, __m256i,
        m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_cvttpd_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvttpd_epu64, m256iu64, __m256i, m256iu64, __m256i,
        m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_cvttps_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvttps_epi32, m256is32, __m256i, m256is32, __m256i,
        m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_cvttps_epu32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvttps_epu32, m256iu32, __m256i, m256iu32, __m256i,
        m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_cvttpd_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvttpd_epi32, m128is32, __m128i, m128is32, __m128i,
        m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_cvttpd_epu32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvttpd_epu32, m128iu32, __m128i, m128iu32, __m128i,
        m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_cvttps_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvttps_epi64, m256is64, __m256i, m256is64, __m256i,
        m128f32, __m128, __mmask8);
}

TEST(_mm256_mask_cvttps_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvttps_epu64, m256iu64, __m256i, m256iu64, __m256i,
        m128f32, __m128, __mmask8);
}

TEST(_mm256_maskz_cvtpd_epu32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtpd_epu32, m128iu32, __m128i, m256df64, __m256d,
        __mmask8);
}

TEST(_mm256_maskz_cvtpd_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtpd_epi32, m128is32, __m128i, m256df64, __m256d,
        __mmask8);
}

TEST(_mm256_maskz_cvtepu64_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepu64_pd, m256df64, __m256d, m256iu64, __m256i,
        __mmask8);
}

TEST(_mm256_maskz_cvtepu64_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepu64_ps, m128f32, __m128, m256iu64, __m256i,
        __mmask8);
}

TEST(_mm256_maskz_cvtpd_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtpd_epu64, m256iu64, __m256i, m256df64, __m256d,
        __mmask8);
}

TEST(_mm256_maskz_cvtpd_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtpd_epi64, m256is64, __m256i, m256df64, __m256d,
        __mmask8);
}

TEST(_mm256_maskz_cvttpd_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvttpd_epi64, m256is64, __m256i, m256df64, __m256d,
        __mmask8);
}

TEST(_mm256_maskz_cvttpd_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvttpd_epu64, m256iu64, __m256i, m256df64, __m256d,
        __mmask8);
}

TEST(_mm256_maskz_cvttps_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvttps_epi32, m256is32, __m256i, m256f32, __m256,
        __mmask8);
}

TEST(_mm256_maskz_cvttps_epu32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvttps_epu32, m256iu32, __m256i, m256f32, __m256,
        __mmask8);
}

TEST(_mm256_maskz_cvttpd_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvttpd_epi32, m128is32, __m128i, m256df64, __m256d,
        __mmask8);
}

TEST(_mm256_maskz_cvttpd_epu32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvttpd_epu32, m128iu32, __m128i, m256df64, __m256d,
        __mmask8);
}

TEST(_mm256_maskz_cvttps_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvttps_epi64, m256is64, __m256i, m128f32, __m128,
        __mmask8);
}

TEST(_mm256_maskz_cvttps_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvttps_epu64, m256iu64, __m256i, m128f32, __m128,
        __mmask8);
}

TEST(_mm256_maskz_cvtps_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtps_epi32, m256is32, __m256i, m256f32, __m256,
        __mmask8);
}

TEST(_mm256_maskz_cvtps_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtps_epi64, m256is64, __m256i, m128f32, __m128,
        __mmask8);
}

TEST(_mm256_maskz_cvtps_epu32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtps_epu32, m256iu32, __m256i, m256f32, __m256,
        __mmask8);
}

TEST(_mm256_maskz_cvtpd_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtpd_ps, m128f32, __m128, m256df64, __m256d,
        __mmask8);
}

TEST(_mm256_maskz_cvtph_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtph_ps, m256f32, __m256, m128is16, __m128i,
        __mmask8);
}

TEST(_mm256_maskz_cvtepu32_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepu32_pd, m256df64, __m256d, m128is32, __m128i,
        __mmask8);
}

TEST(_mm256_maskz_cvtps_epu64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtps_epu64, m256iu64, __m256i, m128f32, __m128,
        __mmask8);
}

TEST(_mm256_mask_cvtepu8_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepu8_epi32, m256is32, __m256i, m256is32, __m256i,
        m128iu8, __m128i, __mmask8);
}


TEST(_mm256_mask_compress_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_compress_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_compress_epi16, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_compress_epi16, m256is16, __m256i, m256is16, __m256i,
        __mmask16);
}

TEST(_mm256_mask_compress_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_compress_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_compress_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_compress_epi32, m256is32, __m256i, m256is32, __m256i,
        __mmask8);
}

TEST(_mm256_mask_compress_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_compress_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_compress_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_compress_epi64, m256is64, __m256i, m256is64, __m256i,
        __mmask8);
}

TEST(_mm256_mask_compress_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_compress_epi8, m256is8, __m256i, m256is8, __m256i,
        m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_compress_epi8, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_compress_epi8, m256is8, __m256i, m256is8, __m256i,
        __mmask32);
}

TEST(_mm256_mask_compress_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_compress_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_compress_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_compress_pd, m256df64, __m256d, m256df64, __m256d,
        __mmask8);
}

TEST(_mm256_mask_compress_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_compress_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, __mmask8);
}

TEST(_mm256_maskz_compress_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_compress_ps, m256f32, __m256, m256f32, __m256,
        __mmask8);
}

TEST(_mm256_mask_compressstoreu_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_compressstoreu_epi32, m256is32, void, m256is32,
        __m256i, __mmask8);
}

TEST(_mm256_mask_compressstoreu_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_compressstoreu_epi64, m256is64, void, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_mask_compressstoreu_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_compressstoreu_pd, m256df64, void, m256df64,
        __m256d, __mmask8);
}

TEST(_mm256_mask_compressstoreu_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_compressstoreu_ps, m256f32, void, m256f32, __m256,
        __mmask8);
}

TEST(_mm256_mask_compressstoreu_epi8, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_compressstoreu_epi8, m256is8, void, m256is8,
        __m256i, __mmask32);
}

TEST(_mm256_mask_compressstoreu_epi16, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm256_mask_compressstoreu_epi16, m256is16, void, m256is16,
        __m256i, __mmask16);
}

TEST(_mm256_conflict_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_conflict_epi32, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_mask_conflict_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_conflict_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_conflict_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_conflict_epi32, m256is32, __m256i, m256is32, __m256i,
        __mmask8);
}

TEST(_mm256_conflict_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_conflict_epi64, m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_mask_conflict_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_conflict_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_conflict_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_conflict_epi64, m256is64, __m256i, m256is64, __m256i,
        __mmask8);
}

TEST(_mm256_cos_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cos_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_cos_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cos_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_cosh_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cosh_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_cosh_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cosh_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_mask_cvt_roundps_ph, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_cvt_roundps_ph, m128is16, __m128i, m128is16, __m128i,
        m256f32, __m256, uint8_t, int32_t, _MM_FROUND_TO_NEAREST_INT, 1);
}

TEST(_mm256_mask_cvt_roundps_ph, BASIC_TEST_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_cvt_roundps_ph, m128is16, __m128i, m128is16, __m128i,
        m256f32, __m256, uint8_t, int32_t, _MM_FROUND_TO_NEG_INF, 1);
}

TEST(_mm256_mask_cvt_roundps_ph, BASIC_TEST_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_cvt_roundps_ph, m128is16, __m128i, m128is16, __m128i,
        m256f32, __m256, uint8_t, int32_t, _MM_FROUND_TO_POS_INF, 1);
}

TEST(_mm256_mask_cvt_roundps_ph, BASIC_TEST_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_cvt_roundps_ph, m128is16, __m128i, m128is16, __m128i,
        m256f32, __m256, uint8_t, int32_t, _MM_FROUND_TO_ZERO, 1);
}

TEST(_mm256_mask_cvt_roundps_ph, BASIC_TEST_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_cvt_roundps_ph, m128is16, __m128i, m128is16, __m128i,
        m256f32, __m256, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm256_maskz_cvt_roundps_ph, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_cvt_roundps_ph, m128is16, __m128i, m256f32,
        __m256, uint8_t, int32_t, _MM_FROUND_TO_NEAREST_INT, 1);
}

TEST(_mm256_maskz_cvt_roundps_ph, BASIC_TEST_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_cvt_roundps_ph, m128is16, __m128i, m256f32,
        __m256, uint8_t, int32_t, _MM_FROUND_TO_NEG_INF, 1);
}

TEST(_mm256_maskz_cvt_roundps_ph, BASIC_TEST_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_cvt_roundps_ph, m128is16, __m128i, m256f32,
        __m256, uint8_t, int32_t, _MM_FROUND_TO_POS_INF, 1);
}

TEST(_mm256_maskz_cvt_roundps_ph, BASIC_TEST_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_cvt_roundps_ph, m128is16, __m128i, m256f32,
        __m256, uint8_t, int32_t, _MM_FROUND_TO_ZERO, 1);
}

TEST(_mm256_maskz_cvt_roundps_ph, BASIC_TEST_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_cvt_roundps_ph, m128is16, __m128i, m256f32,
        __m256, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm256_mask_cvtepi64_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepi64_ps, m128f32, __m128, m128f32, __m128, m256is64,
        __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtepi64_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepi64_ps, m128f32, __m128, m256is64, __m256i,
        __mmask8);
}

TEST(_mm256_mask_cvtepi64_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepi64_pd, m256df64, __m256d, m256df64, __m256d,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtepi64_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepi64_pd, m256df64, __m256d, m256is64, __m256i,
        __mmask8);
}

TEST(_mm256_mask_cvtepi32_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepi32_pd, m256df64, __m256d, m256df64, __m256d,
        m128is32, __m128i, __mmask8);
}

TEST(_mm256_maskz_cvtepi32_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepi32_pd, m256df64, __m256d, m128is32, __m128i,
        __mmask8);
}

TEST(_mm256_mask_cvtepi32_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepi32_ps, m256f32, __m256, m256f32, __m256, m256is32,
        __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtepi32_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepi32_ps, m256f32, __m256, m256is32, __m256i,
        __mmask8);
}

TEST(_mm256_or_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_or_epi32, m256iu16, __m256i, m256iu16, __m256i, m256iu16,
        __m256i);
}
TEST(_mm256_mask_xor_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_xor_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}
TEST(_mm256_mask_xor_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_xor_epi64, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}
TEST(_mm256_mask_xor_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_xor_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}
TEST(_mm256_mask_xor_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_xor_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}
TEST(_mm256_or_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_or_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256);
}
TEST(_mm256_or_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_or_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}
TEST(_mm256_mask_or_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_or_epi64, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}
TEST(_mm256_mask_or_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_or_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}
TEST(_mm256_mask_or_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_or_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, __mmask8);
}
TEST(_mm256_mask_or_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_or_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}
TEST(_mm256_maskz_or_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_or_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}
TEST(_mm256_maskz_or_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_or_epi64, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}
TEST(_mm256_maskz_or_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_or_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, __mmask8);
}
TEST(_mm256_maskz_or_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_or_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, __mmask8);
}
TEST(_mm256_maskz_xor_epi32, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_xor_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}
TEST(_mm256_maskz_xor_epi64, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_xor_epi64, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}
TEST(_mm256_maskz_xor_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_xor_ps, m256f32, __m256, m256f32, __m256, m256f32,
        __m256, __mmask8);
}
TEST(_mm256_maskz_xor_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_xor_pd, m256df64, __m256d, m256df64, __m256d, m256df64,
        __m256d, __mmask8);
}

TEST(_mm256_movedup_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_movedup_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_movehdup_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_movehdup_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_moveldup_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_moveldup_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_zeroupper, BASIC_TEST_001)
{
    PERF_TEST_0(AVX2KI_Perf_InVoidOutVoid, _mm256_zeroupper);
}

TEST(_mm256_zeroall, BASIC_TEST_001)
{
    PERF_TEST_0(AVX2KI_Perf_InVoidOutVoid, _mm256_zeroall);
}

TEST(_mm256_undefined_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm256_undefined_ps, m256f32, __m256);
}

TEST(_mm256_undefined_si256, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm256_undefined_si256, m256is32, __m256i);
}

TEST(_mm256_undefined_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm256_undefined_pd, m256df64, __m256d);
}

TEST(_mm256_popcnt_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_popcnt_epi8, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_popcnt_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_popcnt_epi64, m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_popcnt_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_popcnt_epi32, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_popcnt_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_popcnt_epi16, m256is16, __m256i, m256is16, __m256i);
}

TEST(_mm256_getexp_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_getexp_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_getexp_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_getexp_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_cvtpd_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtpd_epu64, m256iu64, __m256i, m256df64, __m256d);
}

TEST(_mm256_cvttpd_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvttpd_epi64, m256iu64, __m256i, m256df64, __m256d);
}

TEST(_mm256_cvttpd_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvttpd_epu64, m256iu64, __m256i, m256df64, __m256d);
}

TEST(_mm256_cvttps_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvttps_epu32, m256iu64, __m256i, m256f32, __m256);
}

TEST(_mm256_cvttpd_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvttpd_epu32, m128iu64, __m128i, m256df64, __m256d);
}

TEST(_mm256_cvttps_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvttps_epi64, m256iu64, __m256i, m128f32, __m128);
}

TEST(_mm256_cvttps_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvttps_epu64, m256iu64, __m256i, m128f32, __m128);
}

TEST(_mm256_lzcnt_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_lzcnt_epi32, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_lzcnt_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_lzcnt_epi64, m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_cvtsd_f64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm256_cvtsd_f64, double, m256df64, __m256d);
}

#ifdef __aarch64__
TEST(_mm256_cvtsi256_si32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm256_cvtsi256_si32, int32_t, m256is32, __m256i);
}
#else
int _mm256_cvtsi256_si32_function(__m256i a)
{
    return _mm256_cvtsi256_si32(a);
}

TEST(_mm256_cvtsi256_si32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutS, _mm256_cvtsi256_si32, _mm256_cvtsi256_si32_function,
        int32_t, m256is32, __m256i);
}
#endif

TEST(_mm256_movm_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm256_movm_epi16, m256is16, __m256i, __mmask16);
}

TEST(_mm256_movm_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm256_movm_epi8, m256is8, __m256i, __mmask32);
}

TEST(_mm256_cvtps_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtps_epi64, m256iu64, __m256i, m128f32, __m128);
}

TEST(_mm256_cvtps_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtps_epu32, m256iu32, __m256i, m256f32, __m256);
}

TEST(_mm256_cvtusepi16_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtusepi16_epi8, m128iu8, __m128i, m256iu16, __m256i);
}

TEST(_mm256_cvtusepi32_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtusepi32_epi16, m128iu16, __m128i, m256iu32, __m256i);
}

TEST(_mm256_cvtusepi32_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtusepi32_epi8, m128iu8, __m128i, m256iu32, __m256i);
}

TEST(_mm256_cvtusepi64_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtusepi64_epi32, m128iu32, __m128i, m256iu64, __m256i);
}

TEST(_mm256_cvtusepi64_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtusepi64_epi16, m128iu16, __m128i, m256iu64, __m256i);
}

TEST(_mm256_cvtusepi64_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtusepi64_epi8, m128iu8, __m128i, m256iu64, __m256i);
}

TEST(_mm256_cvtsepi16_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtsepi16_epi8, m128is8, __m128i, m256is16, __m256i);
}

TEST(_mm256_cvtsepi32_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtsepi32_epi16, m128is16, __m128i, m256is32, __m256i);
}

TEST(_mm256_cvtsepi32_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtsepi32_epi8, m128is32, __m128i, m256is32, __m256i);
}

TEST(_mm256_cvtsepi64_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtsepi64_epi16, m128is16, __m128i, m256is64, __m256i);
}

TEST(_mm256_cvtsepi64_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtsepi64_epi32, m128is32, __m128i, m256is64, __m256i);
}

TEST(_mm256_cvtsepi64_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtsepi64_epi8, m128is8, __m128i, m256is64, __m256i);
}

TEST(_mm256_cvtps_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtps_epu64, m256iu64, __m256i, m128f32, __m128);
}

TEST(_mm256_permutexvar_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_permutexvar_epi8, m256is8, __m256i, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_rolv_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_rolv_epi32, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_rorv_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_rorv_epi32, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_testn_epi8_mask, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm256_testn_epi8_mask, __mmask32, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_dpwssd_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_dpwssd_epi32, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_dpbusd_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_dpbusd_epi32, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_dpbusds_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_dpbusds_epi32, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_dpwssds_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_dpwssds_epi32, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_permutex2var_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_permutex2var_epi8, m256is8, __m256i, m256is8, __m256i, m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm256_madd52hi_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_madd52hi_epu64, m256iu64, __m256i, m256iu64, __m256i, m256iu64, __m256i, m256iu64, __m256i);
}

TEST(_mm256_madd52lo_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_madd52lo_epu64, m256iu64, __m256i, m256iu64, __m256i, m256iu64, __m256i, m256iu64, __m256i);
}

TEST(_mm256_rolv_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_rolv_epi64, m256is64, __m256i, m256is64 , __m256i, m256is64 , __m256i);
}

TEST(_mm256_rorv_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_rorv_epi64, m256iu64, __m256i, m256iu64, __m256i, m256iu64, __m256i);
}

TEST(_mm256_roundscale_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_roundscale_pd,  m256df64, __m256d, m256df64, __m256d, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_roundscale_pd,  m256df64, __m256d, m256df64, __m256d, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_roundscale_pd,  m256df64, __m256d, m256df64, __m256d, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_roundscale_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_roundscale_ps, m256f32, __m256, m256f32, __m256, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_roundscale_ps, m256f32, __m256, m256f32, __m256, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_roundscale_ps, m256f32, __m256, m256f32, __m256, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_inserti32x4, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_inserti32x4, m256is64, __m256i, m256is32, __m256i, m128is32, __m128i);
}

TEST(_mm256_inserti64x2, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_inserti64x2, m256is64, __m256i, m256is64, __m256i, m128is64, __m128i);
}

#ifdef __aarch64__
TEST(_mm256_permutex_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_permutex_epi64, m256is64, __m256i, m256is64, __m256i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_permutex_epi64, m256is64, __m256i, m256is64, __m256i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_permutex_epi64, m256is64, __m256i, m256is64, __m256i, int32_t, IMMEDIATE2, 1);
}
#else
__m256i _mm256_permutex_epi64_function0(__m256i a, const int imm8)
{
    (void)imm8;
    return _mm256_permutex_epi64(a, IMMEDIATE0);
}

__m256i _mm256_permutex_epi64_function1(__m256i a, const int imm8)
{
    (void)imm8;
    return _mm256_permutex_epi64(a, IMMEDIATE1);
}

__m256i _mm256_permutex_epi64_function2(__m256i a, const int imm8)
{
    (void)imm8;
    return _mm256_permutex_epi64(a, IMMEDIATE2);
}

TEST(_mm256_permutex_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVIOutV_Imm, _mm256_permutex_epi64, _mm256_permutex_epi64_function0,
        m256is64, __m256i, m256is64, __m256i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVIOutV_Imm, _mm256_permutex_epi64, _mm256_permutex_epi64_function1,
        m256is64, __m256i, m256is64, __m256i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVIOutV_Imm, _mm256_permutex_epi64, _mm256_permutex_epi64_function2,
        m256is64, __m256i, m256is64, __m256i, int32_t, IMMEDIATE2, 1);
}
#endif

TEST(_mm256_permutex_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_permutex_pd, m256df64, __m256d, m256df64, __m256d, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_permutex_pd, m256df64, __m256d, m256df64, __m256d, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_permutex_pd, m256df64, __m256d, m256df64, __m256d, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_range_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_range_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_mask_cvtps_ph, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_cvtps_ph, m128iu64, __m128i, m128iu64, __m128i, m256f32, __m256, __mmask8, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_cvtps_ph, m128iu64, __m128i, m128iu64, __m128i, m256f32, __m256, __mmask8, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_cvtps_ph, m128iu64, __m128i, m128iu64, __m128i, m256f32, __m256, __mmask8, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_shuffle_f32x4, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_shuffle_f32x4, m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_shuffle_f64x2, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_shuffle_f64x2, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_shuffle_i32x4, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_shuffle_i32x4, m256is32, __m256i, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_shuffle_i64x2, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_shuffle_i64x2, m256is64, __m256i, m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_fixupimm_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVIOutV_Imm, _mm256_fixupimm_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, m256is64, __m256i);
}

TEST(_mm256_fixupimm_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVIOutV_Imm, _mm256_fixupimm_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256, m256is32, __m256i);
}

TEST(_mm256_rol_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_rol_epi64, m256iu64, __m256i, m256iu64, __m256i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_rol_epi64, m256iu64, __m256i, m256iu64, __m256i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_rol_epi64, m256iu64, __m256i, m256iu64, __m256i, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_ror_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_ror_epi32, m256iu64, __m256i, m256iu64, __m256i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_ror_epi32, m256iu64, __m256i, m256iu64, __m256i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_ror_epi32, m256iu64, __m256i, m256iu64, __m256i, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_ror_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_ror_epi64, m256iu64, __m256i, m256iu64, __m256i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_ror_epi64, m256iu64, __m256i, m256iu64, __m256i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_ror_epi64, m256iu64, __m256i, m256iu64, __m256i, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_range_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_range_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_extractf32x4_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_extractf32x4_ps, m128f32, __m128, m256f32, __m256, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_extractf32x4_ps, m128f32, __m128, m256f32, __m256, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_extractf32x4_ps, m128f32, __m128, m256f32, __m256, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_extractf64x2_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_extractf64x2_pd, m128df64, __m128d, m256df64, __m256d, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_extractf64x2_pd, m128df64, __m128d, m256df64, __m256d, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_extractf64x2_pd, m128df64, __m128d, m256df64, __m256d, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_extracti32x4_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_extracti32x4_epi32, m128is32, __m128i, m256is32, __m256i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_extracti32x4_epi32, m128is32, __m128i, m256is32, __m256i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_extracti32x4_epi32, m128is32, __m128i, m256is32, __m256i, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_insertf32x4, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_insertf32x4, m256f32, __m256, m256f32, __m256, m128f32, __m128);
}

TEST(_mm256_insertf64x2, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm256_insertf64x2, m256df64, __m256d, m256df64, __m256d, m128df64, __m128d);
}

TEST(_mm256_extracti64x2_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_extracti64x2_epi64, m128iu64, __m128i, m256iu64, __m256i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_extracti64x2_epi64, m128iu64, __m128i, m256iu64, __m256i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_extracti64x2_epi64, m128iu64, __m128i, m256iu64, __m256i, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_reduce_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_reduce_pd, m256df64, __m256d, m256df64, __m256d, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_reduce_pd, m256df64, __m256d, m256df64, __m256d, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_reduce_pd, m256df64, __m256d, m256df64, __m256d, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_reduce_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_reduce_ps, m256f32, __m256, m256f32, __m256, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_reduce_ps, m256f32, __m256, m256f32, __m256, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_reduce_ps, m256f32, __m256, m256f32, __m256, int32_t, IMMEDIATE2, 1);
}

TEST(_mm256_2intersect_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVPsPsOutVoid, _mm256_2intersect_epi64, m256is64, __m256i, m256is64, __m256i, __mmask8, __mmask8);
}

TEST(_mm256_2intersect_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVPsPsOutVoid, _mm256_2intersect_epi32, m256is32, __m256i, m256is32, __m256i, __mmask8, __mmask8);
}

#ifdef __aarch64__
TEST(_mm256_getmant_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm256_getmant_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
}
#else

TEST(_mm256_getmant_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_pd, m256df64, __m256d, m256df64, __m256d, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm256_getmant_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ps, m256f32, __m256, m256f32, __m256, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_nan, 1);
}
#endif

TEST(_mm256_scalef_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_scalef_pd, m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_scalef_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_scalef_ps, m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_ternarylogic_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVIOutV_Imm, _mm256_ternarylogic_epi64, m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i);
}

TEST(_mm256_ternarylogic_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVIOutV_Imm, _mm256_ternarylogic_epi32, m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i);
}