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

TEST(_mm_abs_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_abs_epi16, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_abs_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_abs_epi32, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_abs_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_abs_epi64, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_abs_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_abs_epi8, m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_acos_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_acos_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_acos_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_acos_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_acosh_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_acosh_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_acosh_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_acosh_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_add_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_add_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_add_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_add_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_add_round_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm_add_round_sd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d);
}

TEST(_mm_add_round_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm_add_round_ss, m128f32, __m128, m128f32, __m128, m128f32,
        __m128);
}

TEST(_mm_add_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_add_epi16, m128is16, __m128i, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_add_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_add_epi32, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_add_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_add_epi64, m128is64, __m128i, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_add_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_add_epi8, m128is8, __m128i, m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_add_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_add_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_add_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_add_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_adds_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_adds_epi16, m128is16, __m128i, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_adds_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_adds_epi8, m128is8, __m128i, m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_adds_epu16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_adds_epu16, m128iu16, __m128i, m128iu16, __m128i, m128iu16, __m128i);
}

TEST(_mm_adds_epu8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_adds_epu8, m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_and_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_and_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_and_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_and_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_and_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_and_si128, m128iu32, __m128i, m128iu32, __m128i, m128iu32, __m128i);
}

TEST(_mm_andnot_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_andnot_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_andnot_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_andnot_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_andnot_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_andnot_si128, m128iu32, __m128i, m128iu32, __m128i, m128iu32,
        __m128i);
}

TEST(_mm_asin_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_asin_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_asin_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_asin_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_asinh_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_asinh_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_asinh_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_asinh_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_atan_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_atan_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_atan_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_atan_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_atan2_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_atan2_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_atan2_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_atan2_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_atanh_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_atanh_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_atanh_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_atanh_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_avg_epu16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_avg_epu16, m128iu16, __m128i, m128iu16, __m128i, m128iu16, __m128i);
}

TEST(_mm_avg_epu8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_avg_epu8, m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_broadcastq_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_broadcastq_epi64, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_broadcastsd_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_broadcastsd_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_broadcastss_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_broadcastss_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_broadcastw_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_broadcastw_epi16, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_bslli_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm_bslli_si128, m128is8, __m128i, m128is8, __m128i, int32_t);
}

TEST(_mm_bsrli_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm_bsrli_si128, m128is8, __m128i, m128is8, __m128i, int32_t);
}

TEST(_mm_castsi128_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_castsi128_ps, m128f32, __m128, m128is32, __m128i);
}

TEST(_mm_cmpeq_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpeq_epi32, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_cmpeq_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpeq_epi64, m128is64, __m128i, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_cmpeq_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpeq_epi8, m128is8, __m128i, m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_cmpestri, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Cmpestri, _mm_cmpestri, int32_t, m128is8, __m128i, int32_t);
}

TEST(_mm_cmpestrm, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Cmpestrm, _mm_cmpestrm, m128is8, __m128i, m128is8, __m128i, int32_t);
}

TEST(_mm_cmpgt_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpgt_epi16, m128is16, __m128i, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_cmpgt_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpgt_epi32, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

#ifdef __aarch64__
TEST(_mm_cmpgt_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpgt_epi32_mask, uint8_t, m128is32, __m128i, m128is32, __m128i);
}
#else
TEST(_mm_cmpgt_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpgt_epi32_mask, _mm_cmp_epi32_mask, uint8_t, m128is32,
        __m128i, m128is32, __m128i, uint32_t, _MM_CMPINT_GT, 0);
}
#endif

TEST(_mm_crc32_u16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutS, _mm_crc32_u16, uint32_t, uint32_t, uint16_t);
}

TEST(_mm_crc32_u32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutS, _mm_crc32_u32, uint32_t, uint32_t, uint32_t);
}

TEST(_mm_crc32_u64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutS, _mm_crc32_u64, unsigned __int64, unsigned __int64, unsigned __int64);
}

TEST(_mm_crc32_u8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutS, _mm_crc32_u8, uint32_t, uint32_t, uint8_t);
}

TEST(_mm_cvtsi128_si32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvtsi128_si32, int32_t, m128is32, __m128i);
}

TEST(_mm_cvtsi32_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm_cvtsi32_si128, m128is32, __m128i, int32_t);
}

TEST(_mm_div_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm_div_epi16, m128is16, __m128i, m128is16, __m128i, m128is16,
        __m128i, int16_t);
}

TEST(_mm_div_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm_div_epi32, m128is32, __m128i, m128is32, __m128i, m128is32,
        __m128i, int32_t);
}

TEST(_mm_div_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm_div_epi64, m128is64, __m128i, m128is64, __m128i, m128is64,
        __m128i, __int64);
}

TEST(_mm_div_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm_div_epi8, m128is8, __m128i, m128is8, __m128i, m128is8, __m128i,
        int8_t);
}

TEST(_mm_div_epu16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm_div_epu16, m128iu16, __m128i, m128iu16, __m128i, m128iu16,
        __m128i, uint16_t);
}

TEST(_mm_div_epu32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm_div_epu32, m128iu32, __m128i, m128iu32, __m128i, m128iu32,
        __m128i, uint32_t);
}

TEST(_mm_div_epu64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm_div_epu64, m128iu64, __m128i, m128iu64, __m128i, m128iu64,
        __m128i, unsigned __int64);
}

TEST(_mm_div_epu8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm_div_epu8, m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i,
        uint8_t);
}

TEST(_mm_div_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm_div_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        double);
}

TEST(_mm_div_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm_div_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128, float);
}

TEST(_mm_div_round_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Div_Round, _mm_div_round_sd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d, double);
}

TEST(_mm_div_round_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Div_Round, _mm_div_round_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, float);
}

TEST(_mm_div_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm_div_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        double);
}

TEST(_mm_div_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm_div_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, float);
}

TEST(_mm_exp_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_exp_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_exp_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_exp_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_exp10_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_exp10_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_exp10_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_exp10_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_exp2_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_exp2_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_exp2_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_exp2_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_extract_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS, _mm_extract_epi16, int32_t, m128is16, __m128i);
}

TEST(_mm_extract_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS, _mm_extract_epi32, int32_t, m128is32, __m128i);
}

TEST(_mm_extract_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS, _mm_extract_epi64, __int64, m128is64, __m128i);
}

TEST(_mm_extract_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS, _mm_extract_ps, int32_t, m128f32, __m128);
}

TEST(_mm_insert_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV, _mm_insert_epi32, m128is32, __m128i, m128is32, __m128i,
        int32_t, int32_t);
}

TEST(_mm256_extractf128_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_extractf128_pd, m128df64, __m128d, m256df64, __m256d, int32_t);
}

TEST(_mm256_extractf128_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_extractf128_ps, m128f32, __m128, m256f32, __m256, int32_t);
}

TEST(_mm256_extracti128_si256, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_extracti128_si256, m128iu32, __m128i, m256iu32, __m256i,
        int32_t);
}

TEST(_mm256_extractf128_si256, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm256_extractf128_si256, m128iu32, __m128i, m256iu32, __m256i,
        int32_t);
}

TEST(_mm256_extract_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS, _mm256_extract_epi8, int32_t, m256is8, __m256i);
}

TEST(_mm256_extract_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS, _mm256_extract_epi16, int32_t, m256is16, __m256i);
}







TEST(_mm512_extracti32x4_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm512_extracti32x4_epi32, m128iu32, __m128i, m512is32, __m512i,
        int32_t);
}

TEST(_mm_load_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm_load_epi32, m128is32, __m128i, void);
}

TEST(_mm_load_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm_load_epi64, m128is64, __m128i, void);
}

TEST(_mm_load_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm_load_pd, m128df64, __m128d, double);
}

TEST(_mm_load_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm_load_ps, m128f32, __m128, float);
}

TEST(_mm_load_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm_load_si128, m128is32, __m128i, __m128i);
}

TEST(_mm_loadu_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm_loadu_si128, m128iu32, __m128i, __m128i);
}

TEST(_mm_max_epu8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_max_epu8, m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_min_epu8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_min_epu8, m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_move_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_move_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_move_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_move_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_movemask_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_movemask_epi8, int32_t, m128iu8, __m128i);
}

TEST(_mm_movemask_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_movemask_ps, int32_t, m128f32, __m128);
}

TEST(_mm_mullo_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_mullo_epi16, m128is16, __m128i, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_mullo_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_mullo_epi32, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_mullo_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_mullo_epi64, m128is64, __m128i, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_mul_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_mul_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_mul_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_mul_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_mul_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_mul_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_mul_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_mul_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_multishift_epi64_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_multishift_epi64_epi8, m128iu64, __m128i, m128iu8, __m128i, m128iu8,
        __m128i);
}

TEST(_mm_or_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_or_si128, m128iu32, __m128i, m128iu32, __m128i, m128iu32, __m128i);
}

TEST(_mm_packs_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_packs_epi16, m128is8, __m128i, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_packs_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_packs_epi32, m128is16, __m128i, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_permute_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm_permute_ps, m128f32, __m128, m128f32, __m128, int);
}

TEST(_mm_permute_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm_permute_pd, m128df64, __m128d, m128df64, __m128d, int);
}

TEST(_mm_permutevar_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_permutevar_pd, m128df64, __m128d, m128df64, __m128d, m128is32, __m128i);
}

TEST(_mm_permutevar_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_permutevar_ps, m128f32, __m128, m128f32, __m128, m128is32, __m128i);
}

TEST(_mm_set_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSSSOutV, _mm_set_epi32, m128is32, __m128i, int32_t, int32_t, int32_t,
        int32_t);
}

TEST(_mm_set_epi64x, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutV, _mm_set_epi64x, m128is64, __m128i, __int64, __int64);
}

TEST(_mm_set_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutV, _mm_set_pd, m128df64, __m128d, double, double);
}

TEST(_mm_set_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSSSOutV, _mm_set_ps, m128f32, __m128, float, float, float, float);
}

TEST(_mm_set1_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm_set1_epi16, m128is16, __m128i, int16_t);
}

TEST(_mm_set1_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm_set1_epi32, m128is32, __m128i, int32_t);
}

TEST(_mm_set1_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_set1_epi64, m128is64, __m128i, m64s64, __m64);
}

TEST(_mm_set1_epi64x, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm_set1_epi64x, m128is64, __m128i, __int64);
}

TEST(_mm_set1_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm_set1_epi8, m128is8, __m128i, char);
}

TEST(_mm_set1_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm_set1_pd, m128df64, __m128d, double);
}

TEST(_mm_set1_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm_set1_ps, m128f32, __m128, float);
}

TEST(_mm_setzero_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm_setzero_si128, m128iu32, __m128i);
}

TEST(_mm_shuffle_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_shuffle_epi8, m128is8, __m128i, m128is8, __m128i, m128iu8, __m128i);
}

TEST(_mm_sll_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_sll_epi64, m128is64, __m128i, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_slli_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm_slli_epi16, m128is16, __m128i, m128is16, __m128i, int32_t);
}

TEST(_mm_slli_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm_slli_epi32, m128is32, __m128i, m128is32, __m128i, int32_t);
}

TEST(_mm_slli_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm_slli_epi64, m128is64, __m128i, m128is64, __m128i, int32_t);
}

TEST(_mm_slli_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm_slli_si128, m128is8, __m128i, m128is8, __m128i, int32_t);
}

TEST(_mm_sllv_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_sllv_epi32, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_sllv_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_sllv_epi64, m128is64, __m128i, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_sqrt_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_sqrt_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_srav_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_srav_epi32, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_srlv_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_srlv_epi64, m128is64, __m128i, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_srli_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm_srli_epi32, m128is32, __m128i, m128is32, __m128i, int32_t);
}

TEST(_mm_srli_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm_srli_si128, m128is8, __m128i, m128is8, __m128i, int32_t);
}

TEST(_mm_srlv_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_srlv_epi16, m128is16, __m128i, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_srlv_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_srlv_epi32, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_store_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm_store_epi32, m128is32, void, m128is32, __m128i);
}

TEST(_mm_store_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm_store_epi64, m128is64, void, m128is64, __m128i);
}

TEST(_mm_store_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm_store_pd, m128df64, double, m128df64, __m128d);
}

TEST(_mm_store_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm_store_ps, m128f32, float, m128f32, __m128);
}

TEST(_mm_store_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm_store_si128, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_storeu_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm_storeu_si128, m128iu32, __m128i, m128iu32, __m128i);
}

TEST(_mm_sub_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_sub_epi8, m128is8, __m128i, m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_sub_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_sub_epi16, m128is16, __m128i, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_sub_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_sub_epi32, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_sub_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_sub_epi64, m128is64, __m128i, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_sub_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_sub_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_sub_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_sub_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_subs_epu16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_subs_epu16, m128iu16, __m128i, m128iu16, __m128i, m128iu16, __m128i);
}

TEST(_mm_subs_epu8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_subs_epu8, m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_testz_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_testz_si128, int32_t, m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_testc_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_testc_pd, int, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_testc_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_testc_ps, int, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_testnzc_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_testnzc_pd, int, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_testnzc_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_testnzc_ps, int, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_testz_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_testz_pd, int, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_testz_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_testz_ps, int, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_xor_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_xor_epi32, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_xor_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_xor_epi64, m128is64, __m128i, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_xor_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_xor_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_xor_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_xor_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_xor_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_xor_si128, m128is8, __m128i, m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_sha1msg1_epu32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_sha1msg1_epu32, m128iu32, __m128i, m128iu32, __m128i, m128iu32,
        __m128i);
}

TEST(_mm_sha1msg2_epu32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_sha1msg2_epu32, m128iu32, __m128i, m128iu32, __m128i, m128iu32,
        __m128i);
}

TEST(_mm_sha256rnds2_epu32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_sha256rnds2_epu32, m128iu32, __m128i, m128iu32, __m128i, m128iu32,
        __m128i, m128iu32, __m128i);
}
/* BJTU-AVX2SVE-I */

/* HEU-AVX2SVE-II START */
TEST(_mm_mask_abs_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_abs_epi16, m128is16, __m128i, m128is16, __m128i, m128is16,
        __m128i, uint8_t);
}

TEST(_mm_maskz_abs_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_abs_epi16, m128is16, __m128i, m128is16, __m128i, uint8_t);
}

TEST(_mm_mask_abs_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_abs_epi32, m128is32, __m128i, m128is32, __m128i, m128is32,
        __m128i, uint8_t);
}

TEST(_mm_maskz_abs_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_abs_epi32, m128is32, __m128i, m128is32, __m128i, uint8_t);
}

TEST(_mm_mask_abs_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_abs_epi64, m128is64, __m128i, m128is64, __m128i, m128is64,
        __m128i, uint8_t);
}

TEST(_mm_maskz_abs_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_abs_epi64, m128is64, __m128i, m128is64, __m128i, uint8_t);
}

TEST(_mm_mask_abs_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_abs_epi8, m128is8, __m128i, m128is8, __m128i, m128is8,
        __m128i, uint16_t);
}

TEST(_mm_maskz_abs_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_abs_epi8, m128is8, __m128i, m128is8, __m128i, uint16_t);
}

TEST(_mm_mask_and_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_and_epi32, m128is32, __m128i, m128is32, __m128i, m128is32,
        __m128i, m128is32, __m128i, uint8_t);
}

TEST(_mm_maskz_and_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_and_epi32, m128is32, __m128i, m128is32, __m128i, m128is32,
        __m128i, uint8_t);
}

TEST(_mm_mask_and_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_and_epi64, m128is64, __m128i, m128is64, __m128i, m128is64,
        __m128i, m128is64, __m128i, uint8_t);
}

TEST(_mm_maskz_and_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_and_epi64, m128is64, __m128i, m128is64, __m128i, m128is64,
        __m128i, uint8_t);
}

TEST(_mm_mask_andnot_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_andnot_epi32, m128is32, __m128i, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, uint8_t);
}

TEST(_mm_maskz_andnot_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_andnot_epi32, m128is32, __m128i, m128is32, __m128i,
        m128is32, __m128i, uint8_t);
}

TEST(_mm_mask_andnot_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_andnot_epi64, m128is64, __m128i, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, uint8_t);
}

TEST(_mm_maskz_andnot_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_andnot_epi64, m128is64, __m128i, m128is64, __m128i,
        m128is64, __m128i, uint8_t);
}

TEST(_mm_mask_blend_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_mask_blend_epi16, m128is16, __m128i, m128is16, __m128i,
        m128is16, __m128i, uint8_t);
}

TEST(_mm_blend_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_blend_epi16, m128is16, __m128i, m128is16, __m128i, m128is16,
        __m128i);
}

TEST(_mm_mask_blend_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_mask_blend_epi32, m128is32, __m128i, m128is32, __m128i,
        m128is32, __m128i, uint8_t);
}

TEST(_mm_blend_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_blend_epi32, m128is32, __m128i, m128is32, __m128i, m128is32,
        __m128i);
}

TEST(_mm_mask_blend_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_mask_blend_epi64, m128is64, __m128i, m128is64, __m128i,
        m128is64, __m128i, uint8_t);
}

TEST(_mm_mask_blend_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_mask_blend_epi8, m128is8, __m128i, m128is8, __m128i, m128is8,
        __m128i, uint16_t);
}

TEST(_mm_mask_add_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_add_epi16, m128is16, __m128i, m128is16, __m128i, m128is16,
        __m128i, m128is16, __m128i, uint8_t);
}

TEST(_mm_maskz_add_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_add_epi16, m128is16, __m128i, m128is16, __m128i, m128is16,
        __m128i, uint8_t);
}

TEST(_mm_mask_add_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_add_epi32, m128is32, __m128i, m128is32, __m128i, m128is32,
        __m128i, m128is32, __m128i, uint8_t);
}

TEST(_mm_maskz_add_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_add_epi32, m128is32, __m128i, m128is32, __m128i, m128is32,
        __m128i, uint8_t);
}

TEST(_mm_mask_add_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_add_epi64, m128is64, __m128i, m128is64, __m128i, m128is64,
        __m128i, m128is64, __m128i, uint8_t);
}

TEST(_mm_maskz_add_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_add_epi64, m128is64, __m128i, m128is64, __m128i, m128is64,
        __m128i, uint8_t);
}

TEST(_mm_mask_add_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_add_epi8, m128is8, __m128i, m128is8, __m128i, m128is8,
        __m128i, m128is8, __m128i, uint16_t);
}

TEST(_mm_maskz_add_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_add_epi8, m128is8, __m128i, m128is8, __m128i, m128is8,
        __m128i, uint16_t);
}

TEST(_mm_mask_add_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_add_pd, m128df64, __m128d, m128df64, __m128d, m128df64,
        __m128d, m128df64, __m128d, uint8_t);
}

TEST(_mm_maskz_add_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_add_pd, m128df64, __m128d, m128df64, __m128d, m128df64,
        __m128d, uint8_t);
}

TEST(_mm_mask_add_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_add_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, uint8_t);
}

TEST(_mm_maskz_add_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_add_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        uint8_t);
}

TEST(_mm_mask_and_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_and_pd, m128df64, __m128d, m128df64, __m128d, m128df64,
        __m128d, m128df64, __m128d, uint8_t);
}

TEST(_mm_maskz_and_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_and_pd, m128df64, __m128d, m128df64, __m128d, m128df64,
        __m128d, uint8_t);
}

TEST(_mm_mask_and_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_and_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, uint8_t);
}

TEST(_mm_maskz_and_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_and_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        uint8_t);
}

TEST(_mm_mask_andnot_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_andnot_pd, m128df64, __m128d, m128df64, __m128d, m128df64,
        __m128d, m128df64, __m128d, uint8_t);
}

TEST(_mm_maskz_andnot_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_andnot_pd, m128df64, __m128d, m128df64, __m128d, m128df64,
        __m128d, uint8_t);
}

TEST(_mm_mask_andnot_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_andnot_ps, m128f32, __m128, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, uint8_t);
}

TEST(_mm_maskz_andnot_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_andnot_ps, m128f32, __m128, m128f32, __m128, m128f32,
        __m128, uint8_t);
}

TEST(_mm_mask_blend_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_mask_blend_pd, m128df64, __m128d, m128df64, __m128d, m128df64,
        __m128d, uint8_t);
}

TEST(_mm_blend_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_blend_pd, m128df64, __m128d, m128df64, __m128d, m128df64,
        __m128d);
}

TEST(_mm_mask_blend_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_mask_blend_ps, m128f32, __m128, m128f32, __m128, m128f32,
        __m128, uint8_t);
}

TEST(_mm_blend_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_blend_ps, m128f32, __m128, m128f32, __m128, m128f32,
        __m128);
}

TEST(_mm_mask_adds_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_adds_epi16, m128is16, __m128i, m128is16, __m128i, m128is16,
        __m128i, m128is16, __m128i, uint8_t);
}

TEST(_mm_maskz_adds_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_adds_epi16, m128is16, __m128i, m128is16, __m128i,
        m128is16, __m128i, uint8_t);
}

TEST(_mm_mask_adds_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_adds_epi8, m128is8, __m128i, m128is8, __m128i, m128is8,
        __m128i, m128is8, __m128i, uint16_t);
}

TEST(_mm_maskz_adds_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_adds_epi8, m128is8, __m128i, m128is8, __m128i, m128is8,
        __m128i, uint16_t);
}

TEST(_mm_mask_adds_epu16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_adds_epu16, m128iu16, __m128i, m128iu16, __m128i, m128iu16,
        __m128i, m128iu16, __m128i, uint8_t);
}

TEST(_mm_maskz_adds_epu16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_adds_epu16, m128iu16, __m128i, m128iu16, __m128i,
        m128iu16, __m128i, uint8_t);
}

TEST(_mm_mask_adds_epu8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_adds_epu8, m128iu8, __m128i, m128iu8, __m128i, m128iu8,
        __m128i, m128iu8, __m128i, uint16_t);
}

TEST(_mm_maskz_adds_epu8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_adds_epu8, m128iu8, __m128i, m128iu8, __m128i, m128iu8,
        __m128i, uint16_t);
}

TEST(_mm_alignr_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_alignr_epi32, m128is32, __m128i, m128is32, __m128i,
        m128is32, __m128i);
}

TEST(_mm_mask_alignr_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm_mask_alignr_epi32, m128is32, __m128i, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, uint8_t);
}

TEST(_mm_maskz_alignr_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm_maskz_alignr_epi32, m128is32, __m128i, m128is32, __m128i,
        m128is32, __m128i, uint8_t);
}

TEST(_mm_alignr_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_alignr_epi64, m128is64, __m128i, m128is64, __m128i,
        m128is64, __m128i);
}

TEST(_mm_mask_alignr_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm_mask_alignr_epi64, m128is64, __m128i, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, uint8_t);
}

TEST(_mm_maskz_alignr_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm_maskz_alignr_epi64, m128is64, __m128i, m128is64, __m128i,
        m128is64, __m128i, uint8_t);
}

TEST(_mm_alignr_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_alignr_epi8, m128is8, __m128i, m128is8, __m128i, m128is8,
        __m128i);
}

TEST(_mm_mask_alignr_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV_Imm, _mm_mask_alignr_epi8, m128is8, __m128i, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i, uint16_t);
}

TEST(_mm_maskz_alignr_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV_Imm, _mm_maskz_alignr_epi8, m128is8, __m128i, m128is8, __m128i,
        m128is8, __m128i, uint16_t);
}

TEST(_mm_mask_avg_epu16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_avg_epu16, m128iu16, __m128i, m128iu16, __m128i, m128iu16,
        __m128i, m128iu16, __m128i, uint8_t);
}

TEST(_mm_maskz_avg_epu16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_avg_epu16, m128iu16, __m128i, m128iu16, __m128i, m128iu16,
        __m128i, uint8_t);
}

TEST(_mm_mask_avg_epu8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_avg_epu8, m128iu8, __m128i, m128iu8, __m128i, m128iu8,
        __m128i, m128iu8, __m128i, uint16_t);
}

TEST(_mm_maskz_avg_epu8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_avg_epu8, m128iu8, __m128i, m128iu8, __m128i, m128iu8,
        __m128i, uint16_t);
}

TEST(_mm_blendv_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_blendv_epi8, m128is8, __m128i, m128is8, __m128i, m128is8, __m128i,
        m128is8, __m128i);
}

TEST(_mm_blendv_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_blendv_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d);
}

TEST(_mm_blendv_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_blendv_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_castpd_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_castpd_ps, m128f32, __m128, m128df64, __m128d);
}

TEST(_mm_castpd_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_castpd_si128, m128is8, __m128i, m128df64, __m128d);
}

TEST(_mm_castps_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_castps_pd, m128df64, __m128d, m128f32, __m128);
}

TEST(_mm_castps_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_castps_si128, m128is8, __m128i, m128f32, __m128);
}

TEST(_mm_castsi128_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_castsi128_pd, m128df64, __m128d, m128is8, __m128i);
}

TEST(_mm512_castsi512_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castsi512_si128, m128is8, __m128i, m512is8, __m512i);
}

TEST(_mm_cbrt_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cbrt_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cbrt_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cbrt_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_clog_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_clog_ps, m128f32, __m128, m128f32, __m128);
}

#ifdef __aarch64__
TEST(_mm_ceil_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_ceil_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_ceil_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_ceil_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_ceil_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_ceil_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_ceil_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_ceil_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

#else
TEST(_mm_ceil_pd, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVIOutV_Imm, _mm_ceil_pd, _mm_round_pd, m128df64, __m128d, m128df64,
        __m128d, int32_t, _MM_FROUND_CEIL, 0);
}

TEST(_mm_ceil_ps, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVIOutV_Imm, _mm_ceil_ps, _mm_round_ps, m128f32, __m128, m128f32, __m128,
        int32_t, _MM_FROUND_CEIL, 0);
}

TEST(_mm_ceil_sd, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutV, _mm_ceil_sd, _mm_round_sd, m128df64, __m128d, m128df64,
        __m128d, m128df64, __m128d, int32_t, _MM_FROUND_CEIL, 0);
}

TEST(_mm_ceil_ss, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutV, _mm_ceil_ss, _mm_round_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, int32_t, _MM_FROUND_CEIL, 0);
}

#endif

TEST(_mm_mask_add_round_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm_mask_add_round_sd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_mask_add_round_sd, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm_mask_add_round_sd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_mask_add_round_sd, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm_mask_add_round_sd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_mask_add_round_sd, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm_mask_add_round_sd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_mask_add_round_sd, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm_mask_add_round_sd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_maskz_add_round_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm_maskz_add_round_sd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_maskz_add_round_sd, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm_maskz_add_round_sd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_maskz_add_round_sd, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm_maskz_add_round_sd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_maskz_add_round_sd, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm_maskz_add_round_sd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_maskz_add_round_sd, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm_maskz_add_round_sd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_mask_add_round_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm_mask_add_round_ss, m128f32, __m128, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_mask_add_round_ss, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm_mask_add_round_ss, m128f32, __m128, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_mask_add_round_ss, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm_mask_add_round_ss, m128f32, __m128, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_mask_add_round_ss, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm_mask_add_round_ss, m128f32, __m128, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_mask_add_round_ss, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm_mask_add_round_ss, m128f32, __m128, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_maskz_add_round_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm_maskz_add_round_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_maskz_add_round_ss, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm_maskz_add_round_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_maskz_add_round_ss, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm_maskz_add_round_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_maskz_add_round_ss, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm_maskz_add_round_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_maskz_add_round_ss, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm_maskz_add_round_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

#ifdef __aarch64__
TEST(_mm_mask_add_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_add_sd, m128df64, __m128d, m128df64, __m128d, m128df64,
        __m128d, m128df64, __m128d, uint8_t);
}

TEST(_mm_maskz_add_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_add_sd, m128df64, __m128d, m128df64, __m128d, m128df64,
        __m128d, uint8_t);
}

TEST(_mm_mask_add_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm_mask_add_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, uint8_t);
}

TEST(_mm_maskz_add_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm_maskz_add_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        uint8_t);
}
#else
TEST(_mm_mask_add_sd, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVVIOutV, _mm_mask_add_sd, _mm_mask_add_round_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_maskz_add_sd, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutV, _mm_maskz_add_sd, _mm_maskz_add_round_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_add_ss, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVVIOutV, _mm_mask_add_ss, _mm_mask_add_round_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_maskz_add_ss, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutV, _mm_maskz_add_ss, _mm_maskz_add_round_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}
#endif

TEST(_mm_addsub_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_addsub_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_addsub_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_addsub_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_broadcast_i32x2, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_broadcast_i32x2, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_mask_broadcast_i32x2, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_broadcast_i32x2, m128is32, __m128i, m128is32, __m128i,
        m128is32, __m128i, uint8_t);
}

TEST(_mm_maskz_broadcast_i32x2, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_broadcast_i32x2, m128is32, __m128i, m128is32, __m128i,
        uint8_t);
}

TEST(_mm_broadcast_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm_broadcast_ss, m128f32, __m128, float);
}

TEST(_mm_broadcastb_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_broadcastb_epi8, m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_mask_broadcastb_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_broadcastb_epi8, m128is8, __m128i, m128is8, __m128i,
        m128is8, __m128i, uint16_t);
}

TEST(_mm_maskz_broadcastb_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_broadcastb_epi8, m128is8, __m128i, m128is8, __m128i,
        uint16_t);
}

TEST(_mm_broadcastd_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_broadcastd_epi32, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_mask_broadcastd_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_broadcastd_epi32, m128is32, __m128i, m128is32, __m128i,
        m128is32, __m128i, uint8_t);
}

TEST(_mm_maskz_broadcastd_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_broadcastd_epi32, m128is32, __m128i, m128is32, __m128i,
        uint8_t);
}

TEST(_mm_broadcastmb_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm_broadcastmb_epi64, m128is64, __m128i, uint8_t);
}

TEST(_mm_broadcastmw_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm_broadcastmw_epi32, m128is32, __m128i, uint16_t);
}

TEST(_mm_mask_broadcastq_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_broadcastq_epi64, m128is64, __m128i, m128is64, __m128i,
        m128is64, __m128i, uint8_t);
}

TEST(_mm_maskz_broadcastq_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_broadcastq_epi64, m128is64, __m128i, m128is64, __m128i,
        uint8_t);
}

TEST(_mm_mask_broadcastss_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_broadcastss_ps, m128f32, __m128, m128f32, __m128, m128f32,
        __m128, uint8_t);
}

TEST(_mm_maskz_broadcastss_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_broadcastss_ps, m128f32, __m128, m128f32, __m128, uint8_t);
}

TEST(_mm_mask_broadcastw_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_broadcastw_epi16, m128is16, __m128i, m128is16, __m128i,
        m128is16, __m128i, uint8_t);
}

TEST(_mm_maskz_broadcastw_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_broadcastw_epi16, m128is16, __m128i, m128is16, __m128i,
        uint8_t);
}

TEST(_mm_cmpeq_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpeq_epi16, m128is16, __m128i, m128is16, __m128i, m128is16, __m128i);
}

#ifdef __aarch64__
TEST(_mm_cmpeq_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpeq_epi16_mask, uint8_t, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_mask_cmpeq_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpeq_epi16_mask, __mmask8, m128is16, __m128i, m128is16,
        __m128i, __mmask8);
}

TEST(_mm_cmpeq_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpeq_epi32_mask, uint8_t, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_mask_cmpeq_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpeq_epi32_mask, __mmask8, m128is32, __m128i, m128is32,
        __m128i, __mmask8);
}

TEST(_mm_cmpeq_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpeq_epi64_mask, uint8_t, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_mask_cmpeq_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpeq_epi64_mask, __mmask8, m128is64, __m128i, m128is64,
        __m128i, __mmask8);
}

TEST(_mm_cmpeq_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpeq_epi8_mask, uint16_t, m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_mask_cmpeq_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpeq_epi8_mask, uint16_t, m128is8, __m128i, m128is8,
        __m128i, uint16_t);
}

TEST(_mm_cmpeq_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpeq_epu16_mask, uint8_t, m128iu16, __m128i, m128iu16, __m128i);
}

TEST(_mm_mask_cmpeq_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpeq_epu16_mask, __mmask8, m128iu16, __m128i, m128iu16,
        __m128i, __mmask8);
}

TEST(_mm_cmpeq_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpeq_epu32_mask, uint8_t, m128iu32, __m128i, m128iu32, __m128i);
}

TEST(_mm_mask_cmpeq_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpeq_epu32_mask, __mmask8, m128iu32, __m128i, m128iu32,
        __m128i, __mmask8);
}

TEST(_mm_cmpeq_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpeq_epu64_mask, uint8_t, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm_mask_cmpeq_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpeq_epu64_mask, __mmask8, m128iu64, __m128i, m128iu64,
        __m128i, __mmask8);
}

TEST(_mm_cmpeq_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpeq_epu8_mask, uint16_t, m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_mask_cmpeq_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpeq_epu8_mask, uint16_t, m128iu8, __m128i, m128iu8,
        __m128i, uint16_t);
}

#else
TEST(_mm_cmpeq_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpeq_epi16_mask, _mm_cmp_epi16_mask, uint8_t, m128is16,
        __m128i, m128is16, __m128i, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm_mask_cmpeq_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpeq_epi16_mask, _mm_mask_cmp_epi16_mask, __mmask8,
        m128is16, __m128i, m128is16, __m128i, __mmask8, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm_cmpeq_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpeq_epi32_mask, _mm_cmp_epi32_mask, uint8_t, m128is32,
        __m128i, m128is32, __m128i, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm_mask_cmpeq_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpeq_epi32_mask, _mm_mask_cmp_epi32_mask, __mmask8,
        m128is32, __m128i, m128is32, __m128i, __mmask8, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm_cmpeq_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpeq_epi64_mask, _mm_cmp_epi64_mask, uint8_t, m128is64,
        __m128i, m128is64, __m128i, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm_mask_cmpeq_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpeq_epi64_mask, _mm_mask_cmp_epi64_mask, __mmask8,
        m128is64, __m128i, m128is64, __m128i, __mmask8, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm_cmpeq_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpeq_epi8_mask, _mm_cmp_epi8_mask, uint16_t, m128is8,
        __m128i, m128is8, __m128i, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm_mask_cmpeq_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpeq_epi8_mask, _mm_mask_cmp_epi8_mask, uint16_t,
        m128is8, __m128i, m128is8, __m128i, uint16_t, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm_cmpeq_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpeq_epu16_mask, _mm_cmp_epu16_mask, uint8_t, m128iu16,
        __m128i, m128iu16, __m128i, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm_mask_cmpeq_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpeq_epu16_mask, _mm_mask_cmp_epu16_mask, __mmask8,
        m128iu16, __m128i, m128iu16, __m128i, __mmask8, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm_cmpeq_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpeq_epu32_mask, _mm_cmp_epu32_mask, uint8_t, m128iu32,
        __m128i, m128iu32, __m128i, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm_mask_cmpeq_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpeq_epu32_mask, _mm_mask_cmp_epu32_mask, __mmask8,
        m128iu32, __m128i, m128iu32, __m128i, __mmask8, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm_cmpeq_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpeq_epu64_mask, _mm_cmp_epu64_mask, uint8_t, m128iu64,
        __m128i, m128iu64, __m128i, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm_mask_cmpeq_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpeq_epu64_mask, _mm_mask_cmp_epu64_mask, __mmask8,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, uint32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm_cmpeq_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpeq_epu8_mask, _mm_cmp_epu8_mask, uint16_t, m128iu8,
        __m128i, m128iu8, __m128i, int32_t, _MM_CMPINT_EQ, 0);
}

TEST(_mm_mask_cmpeq_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpeq_epu8_mask, _mm_mask_cmp_epu8_mask, uint16_t,
        m128iu8, __m128i, m128iu8, __m128i, uint16_t, int32_t, _MM_CMPINT_EQ, 0);
}

#endif

TEST(_mm_cmpeq_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpeq_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpeq_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpeq_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmpeq_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpeq_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpeq_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpeq_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

#ifdef __aarch64__
TEST(_mm_cmpge_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpge_epi16_mask, uint8_t, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_mask_cmpge_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpge_epi16_mask, __mmask8, m128is16, __m128i, m128is16,
        __m128i, __mmask8);
}

TEST(_mm_cmpge_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpge_epi32_mask, uint8_t, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_mask_cmpge_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpge_epi32_mask, __mmask8, m128is32, __m128i, m128is32,
        __m128i, __mmask8);
}

TEST(_mm_cmpge_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpge_epi64_mask, uint8_t, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_mask_cmpge_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpge_epi64_mask, __mmask8, m128is64, __m128i, m128is64,
        __m128i, __mmask8);
}

TEST(_mm_cmpge_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpge_epi8_mask, uint16_t, m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_mask_cmpge_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpge_epi8_mask, uint16_t, m128is8, __m128i, m128is8,
        __m128i, uint16_t);
}

TEST(_mm_cmpge_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpge_epu16_mask, uint8_t, m128iu16, __m128i, m128iu16, __m128i);
}

TEST(_mm_mask_cmpge_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpge_epu16_mask, __mmask8, m128iu16, __m128i, m128iu16,
        __m128i, __mmask8);
}

TEST(_mm_cmpge_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpge_epu32_mask, uint8_t, m128iu32, __m128i, m128iu32, __m128i);
}

TEST(_mm_mask_cmpge_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpge_epu32_mask, __mmask8, m128iu32, __m128i, m128iu32,
        __m128i, __mmask8);
}

TEST(_mm_cmpge_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpge_epu64_mask, uint8_t, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm_mask_cmpge_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpge_epu64_mask, __mmask8, m128iu64, __m128i, m128iu64,
        __m128i, __mmask8);
}

TEST(_mm_cmpge_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpge_epu8_mask, uint16_t, m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_mask_cmpge_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpge_epu8_mask, uint16_t, m128iu8, __m128i, m128iu8,
        __m128i, uint16_t);
}

#else
TEST(_mm_cmpge_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpge_epi16_mask, _mm_cmp_epi16_mask, uint8_t, m128is16,
        __m128i, m128is16, __m128i, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm_mask_cmpge_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpge_epi16_mask, _mm_mask_cmp_epi16_mask, __mmask8,
        m128is16, __m128i, m128is16, __m128i, __mmask8, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm_cmpge_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpge_epi32_mask, _mm_cmp_epi32_mask, uint8_t, m128is32,
        __m128i, m128is32, __m128i, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm_mask_cmpge_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpge_epi32_mask, _mm_mask_cmp_epi32_mask, __mmask8,
        m128is32, __m128i, m128is32, __m128i, __mmask8, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm_cmpge_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpge_epi64_mask, _mm_cmp_epi64_mask, uint8_t, m128is64,
        __m128i, m128is64, __m128i, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm_mask_cmpge_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpge_epi64_mask, _mm_mask_cmp_epi64_mask, __mmask8,
        m128is64, __m128i, m128is64, __m128i, __mmask8, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm_cmpge_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpge_epi8_mask, _mm_cmp_epi8_mask, uint16_t, m128is8,
        __m128i, m128is8, __m128i, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm_mask_cmpge_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpge_epi8_mask, _mm_mask_cmp_epi8_mask, uint16_t,
        m128is8, __m128i, m128is8, __m128i, uint16_t, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm_cmpge_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpge_epu16_mask, _mm_cmp_epu16_mask, uint8_t, m128iu16,
        __m128i, m128iu16, __m128i, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm_mask_cmpge_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpge_epu16_mask, _mm_mask_cmp_epu16_mask, __mmask8,
        m128iu16, __m128i, m128iu16, __m128i, __mmask8, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm_cmpge_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpge_epu32_mask, _mm_cmp_epu32_mask, uint8_t, m128iu32,
        __m128i, m128iu32, __m128i, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm_mask_cmpge_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpge_epu32_mask, _mm_mask_cmp_epu32_mask, __mmask8,
        m128iu32, __m128i, m128iu32, __m128i, __mmask8, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm_cmpge_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpge_epu64_mask, _mm_cmp_epu64_mask, uint8_t, m128iu64,
        __m128i, m128iu64, __m128i, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm_mask_cmpge_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpge_epu64_mask, _mm_mask_cmp_epu64_mask, __mmask8,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, uint32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm_cmpge_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpge_epu8_mask, _mm_cmp_epu8_mask, uint16_t, m128iu8,
        __m128i, m128iu8, __m128i, int32_t, _MM_CMPINT_GE, 0);
}

TEST(_mm_mask_cmpge_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpge_epu8_mask, _mm_mask_cmp_epu8_mask, uint16_t,
        m128iu8, __m128i, m128iu8, __m128i, uint16_t, int32_t, _MM_CMPINT_GE, 0);
}

#endif

TEST(_mm_cmpge_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpge_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpge_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpge_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmpge_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpge_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpge_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpge_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

#ifdef __aarch64__
TEST(_mm_cmpgt_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpgt_epi16_mask, uint8_t, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_mask_cmpgt_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpgt_epi16_mask, __mmask8, m128is16, __m128i, m128is16,
        __m128i, __mmask8);
}

TEST(_mm_mask_cmpgt_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpgt_epi32_mask, __mmask8, m128is32, __m128i, m128is32,
        __m128i, __mmask8);
}

#else
TEST(_mm_cmpgt_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpgt_epi16_mask, _mm_cmp_epi16_mask, uint8_t, m128is16,
        __m128i, m128is16, __m128i, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm_mask_cmpgt_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpgt_epi16_mask, _mm_mask_cmp_epi16_mask, __mmask8,
        m128is16, __m128i, m128is16, __m128i, __mmask8, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm_mask_cmpgt_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpgt_epi32_mask, _mm_mask_cmp_epi32_mask, __mmask8,
        m128is32, __m128i, m128is32, __m128i, __mmask8, uint32_t, _MM_CMPINT_GT, 0);
}

#endif

TEST(_mm_aesdec_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_aesdec_si128, m128is8, __m128i, m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_aesdeclast_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_aesdeclast_si128, m128is8, __m128i, m128is8, __m128i, m128is8,
        __m128i);
}

TEST(_mm_aesenc_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_aesenc_si128, m128is8, __m128i, m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_aesenclast_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_aesenclast_si128, m128is8, __m128i, m128is8, __m128i, m128is8,
        __m128i);
}

TEST(_mm_aesimc_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_aesimc_si128, m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE_3, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE_1, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE0, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE1, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE2, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_006)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE3, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_007)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE4, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_008)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE5, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_009)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE6, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_010)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE7, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_011)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE8, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_012)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE9, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_013)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE10, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_014)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE11, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_015)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE12, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_016)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE13, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_017)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE14, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_018)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE15, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_019)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE16, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_020)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE17, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_021)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE47, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_022)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE48, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_023)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE49, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_024)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE63, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_025)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE64, 1);
}

TEST(_mm_aeskeygenassist_si128, BASIC_PERF_026)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_aeskeygenassist_si128, m128is8, __m128i, m128is8, __m128i,
        int32_t, IMMEDIATE65, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_EQ_OQ, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_LT_OS, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_LE_OS, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_UNORD_Q, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NEQ_UQ, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_006)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NLT_US, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_007)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NLE_US, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_008)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_ORD_Q, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_009)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_EQ_UQ, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_010)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NGE_US, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_011)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NGT_US, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_012)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_FALSE_OQ, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_013)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NEQ_OQ, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_014)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_GE_OS, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_015)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_GT_OS, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_016)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_TRUE_UQ, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_017)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_EQ_OS, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_018)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_LT_OQ, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_019)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_LE_OQ, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_020)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_UNORD_S, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_021)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NEQ_US, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_022)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NLT_UQ, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_023)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NLE_UQ, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_024)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_ORD_S, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_025)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_EQ_US, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_026)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NGE_UQ, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_027)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NGT_UQ, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_028)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_FALSE_OS, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_029)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NEQ_OS, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_030)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_GE_OQ, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_031)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_GT_OQ, 1);
}

TEST(_mm_cmp_pd, BASIC_PERF_032)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_TRUE_US, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_EQ_OQ, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_LT_OS, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_LE_OS, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_UNORD_Q, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NEQ_UQ, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_006)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NLT_US, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_007)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NLE_US, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_008)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_ORD_Q, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_009)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_EQ_UQ, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_010)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NGE_US, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_011)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NGT_US, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_012)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_FALSE_OQ, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_013)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NEQ_OQ, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_014)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_GE_OS, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_015)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_GT_OS, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_016)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_TRUE_UQ, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_017)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_EQ_OS, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_018)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_LT_OQ, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_019)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_LE_OQ, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_020)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_UNORD_S, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_021)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NEQ_US, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_022)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NLT_UQ, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_023)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NLE_UQ, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_024)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_ORD_S, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_025)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_EQ_US, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_026)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NGE_UQ, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_027)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NGT_UQ, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_028)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_FALSE_OS, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_029)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NEQ_OS, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_030)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_GE_OQ, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_031)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_GT_OQ, 1);
}

TEST(_mm_cmp_pd_mask, BASIC_PERF_032)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_TRUE_US, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_EQ_OQ, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_LT_OS, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_LE_OS, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_UNORD_Q, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NEQ_UQ, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_006)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NLT_US, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_007)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NLE_US, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_008)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_ORD_Q, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_009)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_EQ_UQ, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_010)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NGE_US, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_011)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NGT_US, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_012)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_FALSE_OQ, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_013)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NEQ_OQ, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_014)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_GE_OS, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_015)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_GT_OS, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_016)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_TRUE_UQ, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_017)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_EQ_OS, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_018)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_LT_OQ, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_019)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_LE_OQ, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_020)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_UNORD_S, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_021)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NEQ_US, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_022)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NLT_UQ, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_023)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NLE_UQ, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_024)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_ORD_S, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_025)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_EQ_US, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_026)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NGE_UQ, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_027)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NGT_UQ, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_028)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_FALSE_OS, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_029)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NEQ_OS, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_030)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_GE_OQ, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_031)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_GT_OQ, 1);
}

TEST(_mm_mask_cmp_pd_mask, BASIC_PERF_032)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_pd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_TRUE_US, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_EQ_OQ, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_LT_OS, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_LE_OS, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_UNORD_Q, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NEQ_UQ, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_006)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NLT_US, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_007)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NLE_US, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_008)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_ORD_Q, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_009)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_EQ_UQ, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_010)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NGE_US, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_011)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NGT_US, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_012)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_FALSE_OQ, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_013)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NEQ_OQ, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_014)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_GE_OS, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_015)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_GT_OS, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_016)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_TRUE_UQ, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_017)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_EQ_OS, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_018)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_LT_OQ, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_019)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_LE_OQ, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_020)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_UNORD_S, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_021)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NEQ_US, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_022)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NLT_UQ, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_023)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NLE_UQ, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_024)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_ORD_S, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_025)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_EQ_US, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_026)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NGE_UQ, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_027)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NGT_UQ, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_028)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_FALSE_OS, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_029)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_NEQ_OS, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_030)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_GE_OQ, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_031)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_GT_OQ, 1);
}

TEST(_mm_cmp_sd, BASIC_PERF_032)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
        int32_t, _CMP_TRUE_US, 1);
}

#ifdef __aarch64__
TEST(_mm_cmp_sd_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_EQ_OQ, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_LT_OS, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_LE_OS, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_UNORD_Q, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NEQ_UQ, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_006)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NLT_US, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_007)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NLE_US, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_008)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_ORD_Q, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_009)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_EQ_UQ, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_010)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NGE_US, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_011)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NGT_US, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_012)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_FALSE_OQ, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_013)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NEQ_OQ, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_014)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_GE_OS, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_015)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_GT_OS, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_016)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_TRUE_UQ, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_017)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_EQ_OS, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_018)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_LT_OQ, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_019)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_LE_OQ, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_020)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_UNORD_S, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_021)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NEQ_US, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_022)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NLT_UQ, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_023)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NLE_UQ, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_024)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_ORD_S, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_025)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_EQ_US, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_026)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NGE_UQ, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_027)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NGT_UQ, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_028)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_FALSE_OS, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_029)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_NEQ_OS, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_030)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_GE_OQ, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_031)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_GT_OQ, 1);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_032)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, int32_t, _CMP_TRUE_US, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_EQ_OQ, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_LT_OS, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_LE_OS, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_UNORD_Q, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NEQ_UQ, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_006)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NLT_US, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_007)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NLE_US, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_008)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_ORD_Q, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_009)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_EQ_UQ, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_010)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NGE_US, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_011)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NGT_US, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_012)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_FALSE_OQ, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_013)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NEQ_OQ, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_014)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_GE_OS, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_015)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_GT_OS, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_016)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_TRUE_UQ, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_017)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_EQ_OS, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_018)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_LT_OQ, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_019)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_LE_OQ, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_020)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_UNORD_S, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_021)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NEQ_US, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_022)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NLT_UQ, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_023)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NLE_UQ, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_024)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_ORD_S, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_025)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_EQ_US, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_026)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NGE_UQ, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_027)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NGT_UQ, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_028)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_FALSE_OS, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_029)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_NEQ_OS, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_030)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_GE_OQ, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_031)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_GT_OQ, 1);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_032)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d, __mmask8, int32_t, _CMP_TRUE_US, 1);
}

#else
TEST(_mm_cmp_sd_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_EQ_OQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_002)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_LT_OS, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_003)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_LE_OS, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_004)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_UNORD_Q, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_005)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_NEQ_UQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_006)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_NLT_US, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_007)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_NLE_US, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_008)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_ORD_Q, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_009)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_EQ_UQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_010)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_NGE_US, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_011)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_NGT_US, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_012)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_FALSE_OQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_013)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_NEQ_OQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_014)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_GE_OS, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_015)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_GT_OS, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_016)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_TRUE_UQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_017)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_EQ_OS, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_018)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_LT_OQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_019)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_LE_OQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_020)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_UNORD_S, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_021)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_NEQ_US, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_022)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_NLT_UQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_023)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_NLE_UQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_024)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_ORD_S, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_025)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_EQ_US, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_026)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_NGE_UQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_027)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_NGT_UQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_028)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_FALSE_OS, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_029)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_NEQ_OS, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_030)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_GE_OQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_031)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_GT_OQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_sd_mask, BASIC_PERF_032)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_sd_mask, _mm_cmp_round_sd_mask, __mmask8, m128df64,
        __m128d, m128df64, __m128d, int32_t, _CMP_TRUE_US, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_EQ_OQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_002)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_LT_OS, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_003)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_LE_OS, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_004)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_UNORD_Q, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_005)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_NEQ_UQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_006)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_NLT_US, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_007)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_NLE_US, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_008)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_ORD_Q, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_009)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_EQ_UQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_010)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_NGE_US, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_011)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_NGT_US, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_012)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_FALSE_OQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_013)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_NEQ_OQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_014)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_GE_OS, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_015)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_GT_OS, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_016)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_TRUE_UQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_017)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_EQ_OS, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_018)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_LT_OQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_019)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_LE_OQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_020)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_UNORD_S, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_021)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_NEQ_US, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_022)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_NLT_UQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_023)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_NLE_UQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_024)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_ORD_S, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_025)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_EQ_US, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_026)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_NGE_UQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_027)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_NGT_UQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_028)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_FALSE_OS, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_029)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_NEQ_OS, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_030)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_GE_OQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_031)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_GT_OQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_sd_mask, BASIC_PERF_032)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_sd_mask, _mm_mask_cmp_round_sd_mask,
        __mmask8, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _CMP_TRUE_US, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

#endif

TEST(_mm_cmp_round_sd_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS_Sae, _mm_cmp_round_sd_mask, __mmask8, m128df64, __m128d, m128df64,
        __m128d);
}

TEST(_mm_cmp_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_EQ_OQ, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_LT_OS, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_LE_OS, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_UNORD_Q, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NEQ_UQ, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_006)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NLT_US, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_007)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NLE_US, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_008)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_ORD_Q, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_009)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_EQ_UQ, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_010)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NGE_US, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_011)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NGT_US, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_012)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_FALSE_OQ, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_013)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NEQ_OQ, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_014)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_GE_OS, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_015)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_GT_OS, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_016)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_TRUE_UQ, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_017)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_EQ_OS, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_018)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_LT_OQ, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_019)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_LE_OQ, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_020)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_UNORD_S, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_021)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NEQ_US, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_022)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NLT_UQ, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_023)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NLE_UQ, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_024)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_ORD_S, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_025)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_EQ_US, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_026)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NGE_UQ, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_027)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NGT_UQ, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_028)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_FALSE_OS, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_029)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NEQ_OS, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_030)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_GE_OQ, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_031)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_GT_OQ, 1);
}

TEST(_mm_cmp_ps, BASIC_PERF_032)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_TRUE_US, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_EQ_OQ, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_LT_OS, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_LE_OS, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_UNORD_Q, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NEQ_UQ, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_006)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NLT_US, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_007)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NLE_US, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_008)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_ORD_Q, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_009)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_EQ_UQ, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_010)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NGE_US, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_011)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NGT_US, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_012)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_FALSE_OQ, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_013)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NEQ_OQ, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_014)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_GE_OS, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_015)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_GT_OS, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_016)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_TRUE_UQ, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_017)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_EQ_OS, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_018)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_LT_OQ, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_019)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_LE_OQ, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_020)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_UNORD_S, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_021)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NEQ_US, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_022)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NLT_UQ, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_023)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NLE_UQ, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_024)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_ORD_S, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_025)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_EQ_US, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_026)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NGE_UQ, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_027)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NGT_UQ, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_028)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_FALSE_OS, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_029)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NEQ_OS, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_030)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_GE_OQ, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_031)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_GT_OQ, 1);
}

TEST(_mm_cmp_ps_mask, BASIC_PERF_032)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_TRUE_US, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_EQ_OQ, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_LT_OS, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_LE_OS, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_UNORD_Q, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NEQ_UQ, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_006)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NLT_US, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_007)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NLE_US, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_008)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_ORD_Q, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_009)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_EQ_UQ, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_010)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NGE_US, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_011)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NGT_US, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_012)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_FALSE_OQ, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_013)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NEQ_OQ, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_014)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_GE_OS, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_015)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_GT_OS, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_016)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_TRUE_UQ, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_017)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_EQ_OS, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_018)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_LT_OQ, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_019)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_LE_OQ, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_020)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_UNORD_S, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_021)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NEQ_US, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_022)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NLT_UQ, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_023)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NLE_UQ, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_024)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_ORD_S, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_025)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_EQ_US, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_026)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NGE_UQ, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_027)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NGT_UQ, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_028)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_FALSE_OS, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_029)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NEQ_OS, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_030)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_GE_OQ, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_031)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_GT_OQ, 1);
}

TEST(_mm_mask_cmp_ps_mask, BASIC_PERF_032)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ps_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_TRUE_US, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_EQ_OQ, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_LT_OS, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_LE_OS, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_UNORD_Q, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NEQ_UQ, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_006)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NLT_US, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_007)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NLE_US, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_008)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_ORD_Q, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_009)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_EQ_UQ, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_010)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NGE_US, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_011)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NGT_US, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_012)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_FALSE_OQ, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_013)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NEQ_OQ, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_014)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_GE_OS, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_015)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_GT_OS, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_016)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_TRUE_UQ, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_017)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_EQ_OS, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_018)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_LT_OQ, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_019)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_LE_OQ, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_020)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_UNORD_S, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_021)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NEQ_US, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_022)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NLT_UQ, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_023)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NLE_UQ, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_024)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_ORD_S, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_025)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_EQ_US, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_026)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NGE_UQ, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_027)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NGT_UQ, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_028)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_FALSE_OS, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_029)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NEQ_OS, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_030)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_GE_OQ, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_031)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_GT_OQ, 1);
}

TEST(_mm_cmp_ss, BASIC_PERF_032)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cmp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_TRUE_US, 1);
}

#ifdef __aarch64__
TEST(_mm_cmp_ss_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_EQ_OQ, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_LT_OS, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_LE_OS, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_UNORD_Q, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NEQ_UQ, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_006)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NLT_US, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_007)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NLE_US, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_008)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_ORD_Q, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_009)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_EQ_UQ, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_010)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NGE_US, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_011)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NGT_US, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_012)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_FALSE_OQ, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_013)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NEQ_OQ, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_014)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_GE_OS, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_015)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_GT_OS, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_016)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_TRUE_UQ, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_017)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_EQ_OS, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_018)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_LT_OQ, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_019)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_LE_OQ, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_020)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_UNORD_S, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_021)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NEQ_US, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_022)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NLT_UQ, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_023)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NLE_UQ, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_024)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_ORD_S, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_025)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_EQ_US, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_026)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NGE_UQ, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_027)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NGT_UQ, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_028)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_FALSE_OS, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_029)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_NEQ_OS, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_030)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_GE_OQ, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_031)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_GT_OQ, 1);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_032)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32, __m128,
        int32_t, _CMP_TRUE_US, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_EQ_OQ, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_LT_OS, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_LE_OS, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_UNORD_Q, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NEQ_UQ, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_006)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NLT_US, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_007)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NLE_US, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_008)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_ORD_Q, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_009)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_EQ_UQ, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_010)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NGE_US, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_011)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NGT_US, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_012)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_FALSE_OQ, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_013)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NEQ_OQ, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_014)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_GE_OS, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_015)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_GT_OS, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_016)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_TRUE_UQ, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_017)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_EQ_OS, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_018)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_LT_OQ, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_019)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_LE_OQ, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_020)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_UNORD_S, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_021)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NEQ_US, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_022)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NLT_UQ, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_023)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NLE_UQ, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_024)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_ORD_S, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_025)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_EQ_US, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_026)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NGE_UQ, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_027)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NGT_UQ, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_028)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_FALSE_OS, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_029)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_NEQ_OS, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_030)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_GE_OQ, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_031)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_GT_OQ, 1);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_032)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmp_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8, int32_t, _CMP_TRUE_US, 1);
}

#else

TEST(_mm_cmp_ss_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_EQ_OQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_002)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_LT_OS, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_003)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_LE_OS, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_004)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_UNORD_Q, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_005)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_NEQ_UQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_006)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_NLT_US, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_007)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_NLE_US, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_008)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_ORD_Q, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_009)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_EQ_UQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_010)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_NGE_US, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_011)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_NGT_US, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_012)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_FALSE_OQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_013)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_NEQ_OQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_014)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_GE_OS, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_015)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_GT_OS, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_016)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_TRUE_UQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_017)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_EQ_OS, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_018)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_LT_OQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_019)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_LE_OQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_020)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_UNORD_S, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_021)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_NEQ_US, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_022)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_NLT_UQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_023)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_NLE_UQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_024)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_ORD_S, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_025)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_EQ_US, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_026)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_NGE_UQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_027)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_NGT_UQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_028)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_FALSE_OS, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_029)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_NEQ_OS, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_030)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_GE_OQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_031)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_GT_OQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_cmp_ss_mask, BASIC_PERF_032)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutS, _mm_cmp_ss_mask, _mm_cmp_round_ss_mask, __mmask8,
        m128f32, __m128, m128f32, __m128, int32_t, _CMP_TRUE_US, 1, int32_t, _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_EQ_OQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION,
        0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_002)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_LT_OS, 1, int32_t, _MM_FROUND_CUR_DIRECTION,
        0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_003)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_LE_OS, 1, int32_t, _MM_FROUND_CUR_DIRECTION,
        0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_004)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_UNORD_Q, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_005)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_NEQ_UQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_006)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_NLT_US, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_007)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_NLE_US, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_008)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_ORD_Q, 1, int32_t, _MM_FROUND_CUR_DIRECTION,
        0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_009)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_EQ_UQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION,
        0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_010)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_NGE_US, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_011)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_NGT_US, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_012)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_FALSE_OQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_013)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_NEQ_OQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_014)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_GE_OS, 1, int32_t, _MM_FROUND_CUR_DIRECTION,
        0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_015)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_GT_OS, 1, int32_t, _MM_FROUND_CUR_DIRECTION,
        0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_016)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_TRUE_UQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_017)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_EQ_OS, 1, int32_t, _MM_FROUND_CUR_DIRECTION,
        0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_018)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_LT_OQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION,
        0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_019)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_LE_OQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION,
        0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_020)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_UNORD_S, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_021)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_NEQ_US, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_022)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_NLT_UQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_023)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_NLE_UQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_024)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_ORD_S, 1, int32_t, _MM_FROUND_CUR_DIRECTION,
        0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_025)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_EQ_US, 1, int32_t, _MM_FROUND_CUR_DIRECTION,
        0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_026)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_NGE_UQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_027)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_NGT_UQ, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_028)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_FALSE_OS, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_029)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_NEQ_OS, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_030)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_GE_OQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION,
        0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_031)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_GT_OQ, 1, int32_t, _MM_FROUND_CUR_DIRECTION,
        0);
}

TEST(_mm_mask_cmp_ss_mask, BASIC_PERF_032)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIIOutS, _mm_mask_cmp_ss_mask, _mm_mask_cmp_round_ss_mask,
        __mmask8, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _CMP_TRUE_US, 1, int32_t,
        _MM_FROUND_CUR_DIRECTION, 0);
}

#endif

TEST(_mm_cmp_round_ss_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS_Sae, _mm_cmp_round_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128);
}

TEST(_mm_mask_cmp_round_ss_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIIOutS_Sae, _mm_mask_cmp_round_ss_mask, __mmask8, m128f32, __m128, m128f32,
        __m128, __mmask8);
}

TEST(_mm_cmp_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm_cmp_epi16_mask, __mmask8, m128is16, __m128i, m128is16,
        __m128i, int32_t);
}

TEST(_mm_mask_cmp_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm_mask_cmp_epi16_mask, __mmask8, m128is16, __m128i,
        m128is16, __m128i, __mmask8, int32_t);
}

#ifdef __aarch64__
TEST(_mm_cmp_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm_cmp_epi32_mask, __mmask8, m128is32, __m128i, m128is32,
        __m128i, _MM_CMPINT_ENUM);
}

TEST(_mm_mask_cmp_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm_mask_cmp_epi32_mask, __mmask8, m128is32, __m128i,
        m128is32, __m128i, __mmask8, _MM_CMPINT_ENUM);
}

TEST(_mm_cmp_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm_cmp_epi64_mask, __mmask8, m128is64, __m128i, m128is64,
        __m128i, _MM_CMPINT_ENUM);
}

TEST(_mm_mask_cmp_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm_mask_cmp_epi64_mask, __mmask8, m128is64, __m128i,
        m128is64, __m128i, __mmask8, _MM_CMPINT_ENUM);
}
#else
TEST(_mm_cmp_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm_cmp_epi32_mask, __mmask8, m128is32, __m128i, m128is32,
        __m128i, uint32_t);
}

TEST(_mm_mask_cmp_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm_mask_cmp_epi32_mask, __mmask8, m128is32, __m128i,
        m128is32, __m128i, __mmask8, uint32_t);
}

TEST(_mm_cmp_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm_cmp_epi64_mask, __mmask8, m128is64, __m128i, m128is64,
        __m128i, uint32_t);
}

TEST(_mm_mask_cmp_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm_mask_cmp_epi64_mask, __mmask8, m128is64, __m128i,
        m128is64, __m128i, __mmask8, uint32_t);
}
#endif

TEST(_mm_cmp_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm_cmp_epi8_mask, __mmask16, m128is8, __m128i, m128is8,
        __m128i, int32_t);
}

TEST(_mm_mask_cmp_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm_mask_cmp_epi8_mask, __mmask16, m128is8, __m128i,
        m128is8, __m128i, __mmask16, int32_t);
}

TEST(_mm_cmp_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm_cmp_epu16_mask, __mmask8, m128iu16, __m128i, m128iu16,
        __m128i, int32_t);
}

TEST(_mm_mask_cmp_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm_mask_cmp_epu16_mask, __mmask8, m128iu16, __m128i,
        m128iu16, __m128i, __mmask8, int32_t);
}

#ifdef __aarch64__
TEST(_mm_cmp_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm_cmp_epu32_mask, __mmask8, m128iu32, __m128i, m128iu32,
        __m128i, _MM_CMPINT_ENUM);
}

TEST(_mm_mask_cmp_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm_mask_cmp_epu32_mask, __mmask8, m128iu32, __m128i,
        m128iu32, __m128i, __mmask8, _MM_CMPINT_ENUM);
}

TEST(_mm_cmp_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm_cmp_epu64_mask, __mmask8, m128iu64, __m128i, m128iu64,
        __m128i, _MM_CMPINT_ENUM);
}

TEST(_mm_mask_cmp_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm_mask_cmp_epu64_mask, __mmask8, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, _MM_CMPINT_ENUM);
}
#else
TEST(_mm_cmp_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm_cmp_epu32_mask, __mmask8, m128iu32, __m128i, m128iu32,
        __m128i, uint32_t);
}

TEST(_mm_mask_cmp_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm_mask_cmp_epu32_mask, __mmask8, m128iu32, __m128i,
        m128iu32, __m128i, __mmask8, uint32_t);
}

TEST(_mm_cmp_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm_cmp_epu64_mask, __mmask8, m128iu64, __m128i, m128iu64,
        __m128i, uint32_t);
}

TEST(_mm_mask_cmp_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm_mask_cmp_epu64_mask, __mmask8, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8, uint32_t);
}
#endif

TEST(_mm_cmp_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm_cmp_epu8_mask, __mmask16, m128iu8, __m128i, m128iu8,
        __m128i, int32_t);
}

TEST(_mm_mask_cmp_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm_mask_cmp_epu8_mask, __mmask16, m128iu8, __m128i,
        m128iu8, __m128i, __mmask16, int32_t);
}

/* HEU-AVX2SVE-II END */

#ifdef __aarch64__
TEST(_mm_cmple_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmple_epi16_mask, __mmask8, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_mask_cmple_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmple_epi16_mask, __mmask8, m128is16, __m128i, m128is16,
        __m128i, __mmask8);
}
#else
TEST(_mm_cmple_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmple_epi16_mask, _mm_cmp_epi16_mask, __mmask8,
        m128is16, __m128i, m128is16, __m128i, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm_mask_cmple_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmple_epi16_mask, _mm_mask_cmp_epi16_mask, __mmask8,
        m128is16, __m128i, m128is16, __m128i, __mmask8, int32_t, _MM_CMPINT_LE, 0);
}

#endif

TEST(_mm_cmplt_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmplt_epi16, m128is16, __m128i, m128is16, __m128i, m128is16, __m128i);
}

#ifdef __aarch64__
TEST(_mm_cmplt_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmplt_epi16_mask, uint8_t, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_mask_cmplt_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmplt_epi16_mask, __mmask8, m128is16, __m128i, m128is16,
        __m128i, __mmask8);
}

TEST(_mm_cmpneq_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpneq_epi16_mask, uint8_t, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_mask_cmpneq_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpneq_epi16_mask, __mmask8, m128is16, __m128i, m128is16,
        __m128i, __mmask8);
}

TEST(_mm_cmpgt_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpgt_epu64_mask, uint8_t, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm_mask_cmpgt_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpgt_epu64_mask, __mmask8, m128iu64, __m128i, m128iu64,
        __m128i, __mmask8);
}

TEST(_mm_cmple_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmple_epu64_mask, uint8_t, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm_mask_cmple_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmple_epu64_mask, __mmask8, m128iu64, __m128i, m128iu64,
        __m128i, __mmask8);
}

TEST(_mm_cmplt_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmplt_epu64_mask, uint8_t, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm_mask_cmplt_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmplt_epu64_mask, __mmask8, m128iu64, __m128i, m128iu64,
        __m128i, __mmask8);
}

TEST(_mm_cmpneq_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpneq_epu64_mask, uint8_t, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm_mask_cmpneq_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpneq_epu64_mask, __mmask8, m128iu64, __m128i, m128iu64,
        __m128i, __mmask8);
}
#else
TEST(_mm_cmplt_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmplt_epi16_mask, _mm_cmp_epi16_mask, __mmask8,
        m128is16, __m128i, m128is16, __m128i, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm_mask_cmplt_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmplt_epi16_mask, _mm_mask_cmp_epi16_mask, __mmask8,
        m128is16, __m128i, m128is16, __m128i, __mmask8, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm_cmpneq_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpneq_epi16_mask, _mm_cmp_epi16_mask, __mmask8,
        m128is16, __m128i, m128is16, __m128i, int32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm_mask_cmpneq_epi16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpneq_epi16_mask, _mm_mask_cmp_epi16_mask,
        __mmask8, m128is16, __m128i, m128is16, __m128i, __mmask8, int32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm_cmpgt_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpgt_epu64_mask, _mm_cmp_epu64_mask, __mmask8,
        m128iu64, __m128i, m128iu64, __m128i, uint32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm_mask_cmpgt_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpgt_epu64_mask, _mm_mask_cmp_epu64_mask, __mmask8,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, uint32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm_cmple_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmple_epu64_mask, _mm_cmp_epu64_mask, __mmask8,
        m128iu64, __m128i, m128iu64, __m128i, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm_mask_cmple_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmple_epu64_mask, _mm_mask_cmp_epu64_mask, __mmask8,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm_cmplt_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmplt_epu64_mask, _mm_cmp_epu64_mask, __mmask8,
        m128iu64, __m128i, m128iu64, __m128i, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm_mask_cmplt_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmplt_epu64_mask, _mm_mask_cmp_epu64_mask, __mmask8,
        m128iu64, __m128i, m128iu64, __m128i, __mmask8, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm_cmpneq_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpneq_epu64_mask, _mm_cmp_epu64_mask, __mmask8,
        m128iu64, __m128i, m128iu64, __m128i, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm_mask_cmpneq_epu64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpneq_epu64_mask, _mm_mask_cmp_epu64_mask,
        __mmask8, m128iu64, __m128i, m128iu64, __m128i, __mmask8, uint32_t, _MM_CMPINT_NE, 0);
}

#endif

TEST(_mm_cmpgt_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpgt_epi8, m128is8, __m128i, m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_cmplt_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmplt_epi8, m128is8, __m128i, m128is8, __m128i, m128is8, __m128i);
}

#ifdef __aarch64__
TEST(_mm_cmpgt_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpgt_epi8_mask, uint16_t, m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_cmple_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmple_epi8_mask, uint16_t, m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_cmplt_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmplt_epi8_mask, uint16_t, m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_cmpneq_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpneq_epi8_mask, uint16_t, m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_mask_cmpgt_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpgt_epi8_mask, __mmask16, m128is8, __m128i, m128is8,
        __m128i, __mmask16);
}

TEST(_mm_mask_cmplt_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmplt_epi8_mask, __mmask16, m128is8, __m128i, m128is8,
        __m128i, __mmask16);
}

TEST(_mm_mask_cmple_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmple_epi8_mask, __mmask16, m128is8, __m128i, m128is8,
        __m128i, __mmask16);
}

TEST(_mm_mask_cmpneq_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpneq_epi8_mask, __mmask16, m128is8, __m128i, m128is8,
        __m128i, __mmask16);
}
#else
TEST(_mm_cmpgt_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpgt_epi8_mask, _mm_cmp_epi8_mask, __mmask16, m128is8,
        __m128i, m128is8, __m128i, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm_cmple_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmple_epi8_mask, _mm_cmp_epi8_mask, __mmask16, m128is8,
        __m128i, m128is8, __m128i, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm_cmplt_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmplt_epi8_mask, _mm_cmp_epi8_mask, __mmask16, m128is8,
        __m128i, m128is8, __m128i, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm_cmpneq_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpneq_epi8_mask, _mm_cmp_epi8_mask, __mmask16, m128is8,
        __m128i, m128is8, __m128i, int32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm_mask_cmpgt_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpgt_epi8_mask, _mm_mask_cmp_epi8_mask, __mmask16,
        m128is8, __m128i, m128is8, __m128i, __mmask16, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm_mask_cmplt_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmplt_epi8_mask, _mm_mask_cmp_epi8_mask, __mmask16,
        m128is8, __m128i, m128is8, __m128i, __mmask16, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm_mask_cmple_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmple_epi8_mask, _mm_mask_cmp_epi8_mask, __mmask16,
        m128is8, __m128i, m128is8, __m128i, __mmask16, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm_mask_cmpneq_epi8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpneq_epi8_mask, _mm_mask_cmp_epi8_mask, __mmask16,
        m128is8, __m128i, m128is8, __m128i, __mmask16, int32_t, _MM_CMPINT_NE, 0);
}
#endif

TEST(_mm_cmpgt_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpgt_epi64, m128is64, __m128i, m128is64, __m128i, m128is64, __m128i);
}

#ifdef __aarch64__
TEST(_mm_cmpgt_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpgt_epi64_mask, uint8_t, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_mask_cmpgt_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpgt_epi64_mask, __mmask8, m128is64, __m128i, m128is64,
        __m128i, __mmask8);
}

TEST(_mm_cmpgt_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpgt_epu16_mask, uint8_t, m128iu16, __m128i, m128iu16, __m128i);
}

TEST(_mm_mask_cmpgt_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpgt_epu16_mask, __mmask8, m128iu16, __m128i, m128iu16,
        __m128i, __mmask8);
}

TEST(_mm_cmple_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmple_epi32_mask, uint8_t, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_mask_cmple_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmple_epi32_mask, __mmask8, m128is32, __m128i, m128is32,
        __m128i, __mmask8);
}

TEST(_mm_cmple_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmple_epi64_mask, uint8_t, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_mask_cmple_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmple_epi64_mask, __mmask8, m128is64, __m128i, m128is64,
        __m128i, __mmask8);
}

TEST(_mm_cmple_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmple_epu16_mask, uint8_t, m128iu16, __m128i, m128iu16, __m128i);
}

TEST(_mm_mask_cmple_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmple_epu16_mask, __mmask8, m128iu16, __m128i, m128iu16,
        __m128i, __mmask8);
}
#else

TEST(_mm_cmpgt_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpgt_epi64_mask, _mm_cmp_epi64_mask, __mmask8,
        m128is64, __m128i, m128is64, __m128i, uint32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm_mask_cmpgt_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpgt_epi64_mask, _mm_mask_cmp_epi64_mask, __mmask8,
        m128is64, __m128i, m128is64, __m128i, __mmask8, uint32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm_cmpgt_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpgt_epu16_mask, _mm_cmp_epu16_mask, __mmask8,
        m128iu16, __m128i, m128iu16, __m128i, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm_mask_cmpgt_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpgt_epu16_mask, _mm_mask_cmp_epu16_mask, __mmask8,
        m128iu16, __m128i, m128iu16, __m128i, __mmask8, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm_cmple_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmple_epi32_mask, _mm_cmp_epi32_mask, __mmask8,
        m128is32, __m128i, m128is32, __m128i, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm_mask_cmple_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmple_epi32_mask, _mm_mask_cmp_epi32_mask, __mmask8,
        m128is32, __m128i, m128is32, __m128i, __mmask8, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm_cmple_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmple_epi64_mask, _mm_cmp_epi64_mask, __mmask8,
        m128is64, __m128i, m128is64, __m128i, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm_mask_cmple_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmple_epi64_mask, _mm_mask_cmp_epi64_mask, __mmask8,
        m128is64, __m128i, m128is64, __m128i, __mmask8, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm_cmple_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmple_epu16_mask, _mm_cmp_epu16_mask, __mmask8,
        m128iu16, __m128i, m128iu16, __m128i, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm_mask_cmple_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmple_epu16_mask, _mm_mask_cmp_epu16_mask, __mmask8,
        m128iu16, __m128i, m128iu16, __m128i, __mmask8, int32_t, _MM_CMPINT_LE, 0);
}

#endif

TEST(_mm_cmplt_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmplt_epi32, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

#ifdef __aarch64__
TEST(_mm_cmplt_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmplt_epi32_mask, uint8_t, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_mask_cmplt_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmplt_epi32_mask, __mmask8, m128is32, __m128i, m128is32,
        __m128i, __mmask8);
}

TEST(_mm_cmplt_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmplt_epi64_mask, uint8_t, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_mask_cmplt_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmplt_epi64_mask, __mmask8, m128is64, __m128i, m128is64,
        __m128i, __mmask8);
}

TEST(_mm_cmplt_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmplt_epu16_mask, uint8_t, m128iu16, __m128i, m128iu16, __m128i);
}

TEST(_mm_mask_cmplt_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmplt_epu16_mask, __mmask8, m128iu16, __m128i, m128iu16,
        __m128i, __mmask8);
}

TEST(_mm_cmpneq_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpneq_epi32_mask, uint8_t, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_mask_cmpneq_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpneq_epi32_mask, __mmask8, m128is32, __m128i, m128is32,
        __m128i, __mmask8);
}

TEST(_mm_cmpneq_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpneq_epi64_mask, uint8_t, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_mask_cmpneq_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpneq_epi64_mask, __mmask8, m128is64, __m128i, m128is64,
        __m128i, __mmask8);
}

TEST(_mm_cmpneq_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpneq_epu16_mask, uint8_t, m128iu16, __m128i, m128iu16, __m128i);
}

TEST(_mm_mask_cmpneq_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpneq_epu16_mask, __mmask8, m128iu16, __m128i, m128iu16,
        __m128i, __mmask8);
}
#else
TEST(_mm_cmplt_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmplt_epi32_mask, _mm_cmp_epi32_mask, __mmask8,
        m128is32, __m128i, m128is32, __m128i, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm_mask_cmplt_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmplt_epi32_mask, _mm_mask_cmp_epi32_mask, __mmask8,
        m128is32, __m128i, m128is32, __m128i, __mmask8, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm_cmplt_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmplt_epi64_mask, _mm_cmp_epi64_mask, uint8_t, m128is64,
        __m128i, m128is64, __m128i, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm_mask_cmplt_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmplt_epi64_mask, _mm_mask_cmp_epi64_mask, __mmask8,
        m128is64, __m128i, m128is64, __m128i, __mmask8, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm_cmplt_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmplt_epu16_mask, _mm_cmp_epu16_mask, __mmask8,
        m128iu16, __m128i, m128iu16, __m128i, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm_mask_cmplt_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmplt_epu16_mask, _mm_mask_cmp_epu16_mask, __mmask8,
        m128iu16, __m128i, m128iu16, __m128i, __mmask8, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm_cmpneq_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpneq_epi32_mask, _mm_cmp_epi32_mask, __mmask8,
        m128is32, __m128i, m128is32, __m128i, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm_mask_cmpneq_epi32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpneq_epi32_mask, _mm_mask_cmp_epi32_mask,
        __mmask8, m128is32, __m128i, m128is32, __m128i, __mmask8, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm_cmpneq_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpneq_epi64_mask, _mm_cmp_epi64_mask, uint8_t,
        m128is64, __m128i, m128is64, __m128i, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm_mask_cmpneq_epi64_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpneq_epi64_mask, _mm_mask_cmp_epi64_mask,
        __mmask8, m128is64, __m128i, m128is64, __m128i, __mmask8, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm_cmpneq_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpneq_epu16_mask, _mm_cmp_epu16_mask, __mmask8,
        m128iu16, __m128i, m128iu16, __m128i, int32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm_mask_cmpneq_epu16_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpneq_epu16_mask, _mm_mask_cmp_epu16_mask,
        __mmask8, m128iu16, __m128i, m128iu16, __m128i, __mmask8, int32_t, _MM_CMPINT_NE, 0);
}

#endif

TEST(_mm_cmpgt_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpgt_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmple_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmple_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmplt_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmplt_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpneq_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpneq_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpnge_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpnge_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpngt_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpngt_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpnle_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpnle_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpnlt_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpnlt_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpord_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpord_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpunord_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpunord_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpgt_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpgt_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmple_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmple_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmplt_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmplt_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmpneq_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpneq_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmpnge_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpnge_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmpngt_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpngt_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmpnle_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpnle_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmpnlt_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpnlt_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmpord_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpord_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmpunord_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpunord_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmpgt_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpgt_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmple_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmple_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmplt_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmplt_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpneq_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpneq_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpnge_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpnge_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpngt_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpngt_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpnle_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpnle_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpnlt_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpnlt_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpord_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpord_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpunord_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpunord_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpgt_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpgt_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmple_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmple_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmplt_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmplt_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmpneq_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpneq_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmpnge_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpnge_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmpngt_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpngt_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmpnle_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpnle_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmpnlt_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpnlt_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmpord_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpord_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmpunord_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpunord_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmpistrz, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmpistrz, int, m128is8, __m128i, m128is8, __m128i, int32_t,
        _SIDD_UBYTE_OPS, 1);
}

TEST(_mm_cmpistrz, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmpistrz, int, m128is8, __m128i, m128is8, __m128i, int32_t,
        _SIDD_UWORD_OPS, 1);
}

TEST(_mm_cmpistrz, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmpistrz, int, m128is8, __m128i, m128is8, __m128i, int32_t,
        _SIDD_SBYTE_OPS, 1);
}

TEST(_mm_cmpistrz, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmpistrz, int, m128is8, __m128i, m128is8, __m128i, int32_t,
        _SIDD_SWORD_OPS, 1);
}

TEST(_mm_cmpistrz, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmpistrz, int, m128is8, __m128i, m128is8, __m128i, int32_t,
        _SIDD_CMP_RANGES, 1);
}

TEST(_mm_cmpistrz, BASIC_PERF_006)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmpistrz, int, m128is8, __m128i, m128is8, __m128i, int32_t,
        _SIDD_CMP_EQUAL_EACH, 1);
}

TEST(_mm_cmpistrz, BASIC_PERF_007)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmpistrz, int, m128is8, __m128i, m128is8, __m128i, int32_t,
        _SIDD_CMP_EQUAL_ORDERED, 1);
}

TEST(_mm_cmpistrz, BASIC_PERF_008)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmpistrz, int, m128is8, __m128i, m128is8, __m128i, int32_t,
        _SIDD_NEGATIVE_POLARITY, 1);
}

TEST(_mm_cmpistrz, BASIC_PERF_009)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmpistrz, int, m128is8, __m128i, m128is8, __m128i, int32_t,
        _SIDD_MASKED_POSITIVE_POLARITY, 1);
}

TEST(_mm_cmpistrz, BASIC_PERF_010)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmpistrz, int, m128is8, __m128i, m128is8, __m128i, int32_t,
        _SIDD_MASKED_NEGATIVE_POLARITY, 1);
}

TEST(_mm_cmpistrz, BASIC_PERF_011)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_cmpistrz, int, m128is8, __m128i, m128is8, __m128i, int32_t,
        _SIDD_MOST_SIGNIFICANT, 1);
}

#ifdef __aarch64__
TEST(_mm_cmpgt_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpgt_epu32_mask, uint8_t, m128iu32, __m128i, m128iu32, __m128i);
}

TEST(_mm_mask_cmpgt_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpgt_epu32_mask, __mmask8, m128iu32, __m128i, m128iu32,
        __m128i, __mmask8);
}

TEST(_mm_cmpgt_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpgt_epu8_mask, __mmask16, m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_mask_cmpgt_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpgt_epu8_mask, __mmask16, m128iu8, __m128i, m128iu8,
        __m128i, __mmask16);
}

TEST(_mm_cmple_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmple_epu32_mask, uint8_t, m128iu32, __m128i, m128iu32, __m128i);
}

TEST(_mm_mask_cmple_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmple_epu32_mask, __mmask8, m128iu32, __m128i, m128iu32,
        __m128i, __mmask8);
}

TEST(_mm_cmple_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmple_epu8_mask, __mmask16, m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_mask_cmple_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmple_epu8_mask, __mmask16, m128iu8, __m128i, m128iu8,
        __m128i, __mmask16);
}

TEST(_mm_cmplt_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmplt_epu32_mask, uint8_t, m128iu32, __m128i, m128iu32, __m128i);
}

TEST(_mm_mask_cmplt_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmplt_epu32_mask, __mmask8, m128iu32, __m128i, m128iu32,
        __m128i, __mmask8);
}

TEST(_mm_cmplt_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmplt_epu8_mask, __mmask16, m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_mask_cmplt_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmplt_epu8_mask, __mmask16, m128iu8, __m128i, m128iu8,
        __m128i, __mmask16);
}

TEST(_mm_cmpneq_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpneq_epu32_mask, uint8_t, m128iu32, __m128i, m128iu32, __m128i);
}

TEST(_mm_mask_cmpneq_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpneq_epu32_mask, __mmask8, m128iu32, __m128i, m128iu32,
        __m128i, __mmask8);
}

TEST(_mm_cmpneq_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_cmpneq_epu8_mask, __mmask16, m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_mask_cmpneq_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutS, _mm_mask_cmpneq_epu8_mask, __mmask16, m128iu8, __m128i, m128iu8,
        __m128i, __mmask16);
}
#else
TEST(_mm_cmpgt_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpgt_epu32_mask, _mm_cmp_epu32_mask, __mmask8,
        m128iu32, __m128i, m128iu32, __m128i, uint32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm_mask_cmpgt_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpgt_epu32_mask, _mm_mask_cmp_epu32_mask, __mmask8,
        m128iu32, __m128i, m128iu32, __m128i, __mmask8, uint32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm_cmpgt_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpgt_epu8_mask, _mm_cmp_epu8_mask, __mmask16, m128iu8,
        __m128i, m128iu8, __m128i, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm_mask_cmpgt_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpgt_epu8_mask, _mm_mask_cmp_epu8_mask, __mmask16,
        m128iu8, __m128i, m128iu8, __m128i, __mmask16, int32_t, _MM_CMPINT_GT, 0);
}

TEST(_mm_cmple_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmple_epu32_mask, _mm_cmp_epu32_mask, __mmask8,
        m128iu32, __m128i, m128iu32, __m128i, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm_mask_cmple_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmple_epu32_mask, _mm_mask_cmp_epu32_mask, __mmask8,
        m128iu32, __m128i, m128iu32, __m128i, __mmask8, uint32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm_cmple_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmple_epu8_mask, _mm_cmp_epu8_mask, __mmask16, m128iu8,
        __m128i, m128iu8, __m128i, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm_mask_cmple_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmple_epu8_mask, _mm_mask_cmp_epu8_mask, __mmask16,
        m128iu8, __m128i, m128iu8, __m128i, __mmask16, int32_t, _MM_CMPINT_LE, 0);
}

TEST(_mm_cmplt_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmplt_epu32_mask, _mm_cmp_epu32_mask, __mmask8,
        m128iu32, __m128i, m128iu32, __m128i, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm_mask_cmplt_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmplt_epu32_mask, _mm_mask_cmp_epu32_mask, __mmask8,
        m128iu32, __m128i, m128iu32, __m128i, __mmask8, uint32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm_cmplt_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmplt_epu8_mask, _mm_cmp_epu8_mask, __mmask16, m128iu8,
        __m128i, m128iu8, __m128i, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm_mask_cmplt_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmplt_epu8_mask, _mm_mask_cmp_epu8_mask, __mmask16,
        m128iu8, __m128i, m128iu8, __m128i, __mmask16, int32_t, _MM_CMPINT_LT, 0);
}

TEST(_mm_cmpneq_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpneq_epu32_mask, _mm_cmp_epu32_mask, __mmask8,
        m128iu32, __m128i, m128iu32, __m128i, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm_mask_cmpneq_epu32_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpneq_epu32_mask, _mm_mask_cmp_epu32_mask,
        __mmask8, m128iu32, __m128i, m128iu32, __m128i, __mmask8, uint32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm_cmpneq_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS, _mm_cmpneq_epu8_mask, _mm_cmp_epu8_mask, __mmask16, m128iu8,
        __m128i, m128iu8, __m128i, int32_t, _MM_CMPINT_NE, 0);
}

TEST(_mm_mask_cmpneq_epu8_mask, BASIC_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS, _mm_mask_cmpneq_epu8_mask, _mm_mask_cmp_epu8_mask, __mmask16,
        m128iu8, __m128i, m128iu8, __m128i, __mmask16, int32_t, _MM_CMPINT_NE, 0);
}

#endif

TEST(_mm_cvtepi16_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepi16_epi8, m128is8, __m128i, m128is16, __m128i);
}

TEST(_mm_mask_cvtepi16_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_cvtepi16_epi8, m128is8, __m128i, m128is8, __m128i,
        m128is16, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepi16_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_cvtepi16_epi8, m128is8, __m128i, m128is16, __m128i,
        __mmask8);
}

TEST(_mm_mask_cvtepi16_storeu_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm_mask_cvtepi16_storeu_epi8, m128is8, void, m128is16,
        __m128i, __mmask8);
}

TEST(_mm_cvtepi8_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepi8_epi16, m128is16, __m128i, m128is8, __m128i);
}

TEST(_mm_mask_cvtepi8_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_cvtepi8_epi16, m128is16, __m128i, m128is16, __m128i,
        m128is8, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepi8_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_cvtepi8_epi16, m128is16, __m128i, m128is8, __m128i,
        __mmask8);
}

TEST(_mm_cvtepi32_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepi32_epi8, m128is8, __m128i, m128is32, __m128i);
}

TEST(_mm_mask_cvtepi32_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_cvtepi32_epi8, m128is8, __m128i, m128is8, __m128i,
        m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepi32_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_cvtepi32_epi8, m128is8, __m128i, m128is32, __m128i,
        __mmask8);
}

TEST(_mm_mask_cvtepi32_storeu_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm_mask_cvtepi32_storeu_epi8, m128is8, void, m128is32,
        __m128i, __mmask8);
}

TEST(_mm_cvtepi8_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepi8_epi32, m128is32, __m128i, m128is8, __m128i);
}

TEST(_mm_mask_cvtepi8_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_cvtepi8_epi32, m128is32, __m128i, m128is32, __m128i,
        m128is8, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepi8_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_cvtepi8_epi32, m128is32, __m128i, m128is8, __m128i,
        __mmask8);
}

TEST(_mm_cvtepi64_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepi64_epi8, m128is8, __m128i, m128is64, __m128i);
}

TEST(_mm_mask_cvtepi64_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_cvtepi64_epi8, m128is8, __m128i, m128is8, __m128i,
        m128is64, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepi64_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_cvtepi64_epi8, m128is8, __m128i, m128is64, __m128i,
        __mmask8);
}

TEST(_mm_mask_cvtepi64_storeu_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm_mask_cvtepi64_storeu_epi8, m128is8, void, m128is64,
        __m128i, __mmask8);
}

TEST(_mm_cvtepi8_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepi8_epi64, m128is64, __m128i, m128is8, __m128i);
}

TEST(_mm_mask_cvtepi8_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_cvtepi8_epi64, m128is64, __m128i, m128is64, __m128i,
        m128is8, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepi8_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_cvtepi8_epi64, m128is64, __m128i, m128is8, __m128i,
        __mmask8);
}

TEST(_mm_cvtepi16_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepi16_epi32, m128is32, __m128i, m128is16, __m128i);
}

TEST(_mm_mask_cvtepi16_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_cvtepi16_epi32, m128is32, __m128i, m128is32, __m128i,
        m128is16, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepi16_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_cvtepi16_epi32, m128is32, __m128i, m128is16, __m128i,
        __mmask8);
}

TEST(_mm_cvtepi32_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepi32_epi16, m128is16, __m128i, m128is32, __m128i);
}

TEST(_mm_mask_cvtepi32_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_cvtepi32_epi16, m128is16, __m128i, m128is16, __m128i,
        m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepi32_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_cvtepi32_epi16, m128is16, __m128i, m128is32, __m128i,
        __mmask8);
}

TEST(_mm_mask_cvtepi32_storeu_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm_mask_cvtepi32_storeu_epi16, m128is16, void, m128is32,
        __m128i, __mmask8);
}

TEST(_mm_cvtepi16_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepi16_epi64, m128is64, __m128i, m128is16, __m128i);
}

TEST(_mm_mask_cvtepi16_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_cvtepi16_epi64, m128is64, __m128i, m128is64, __m128i,
        m128is16, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepi16_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_cvtepi16_epi64, m128is64, __m128i, m128is16, __m128i,
        __mmask8);
}

TEST(_mm_cvtepi64_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepi64_epi16, m128is16, __m128i, m128is64, __m128i);
}

TEST(_mm_mask_cvtepi64_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_cvtepi64_epi16, m128is16, __m128i, m128is16, __m128i,
        m128is64, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepi64_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_cvtepi64_epi16, m128is16, __m128i, m128is64, __m128i,
        __mmask8);
}

TEST(_mm_mask_cvtepi64_storeu_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm_mask_cvtepi64_storeu_epi16, m128is16, void, m128is64,
        __m128i, __mmask8);
}

TEST(_mm_cvtepi64_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepi64_epi32, m128is32, __m128i, m128is64, __m128i);
}

TEST(_mm_mask_cvtepi64_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_cvtepi64_epi32, m128is32, __m128i, m128is32, __m128i,
        m128is64, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepi64_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_cvtepi64_epi32, m128is32, __m128i, m128is64, __m128i,
        __mmask8);
}

TEST(_mm_mask_cvtepi64_storeu_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm_mask_cvtepi64_storeu_epi32, m128is32, void, m128is64,
        __m128i, __mmask8);
}

TEST(_mm_cvtepi32_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepi32_epi64, m128is64, __m128i, m128is32, __m128i);
}

TEST(_mm_mask_cvtepi32_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_cvtepi32_epi64, m128is64, __m128i, m128is64, __m128i,
        m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepi32_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_cvtepi32_epi64, m128is64, __m128i, m128is32, __m128i,
        __mmask8);
}

TEST(_mm_comineq_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_comineq_ss, int32_t, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_comineq_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_comineq_sd, int32_t, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_comilt_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_comilt_ss, int32_t, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_comilt_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_comilt_sd, int32_t, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_comile_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_comile_ss, int32_t, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_comile_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_comile_sd, int32_t, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_comigt_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_comigt_ss, int32_t, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_comigt_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_comigt_sd, int32_t, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_comige_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_comige_ss, int32_t, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_comige_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_comige_sd, int32_t, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_comieq_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_comieq_ss, int32_t, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_comieq_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_comieq_sd, int32_t, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_comi_round_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS_Sae, _mm_comi_round_ss, int32_t, m128f32, __m128, m128f32,
        __m128);
}

TEST(_mm_comi_round_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS_Sae, _mm_comi_round_sd, int32_t, m128df64, __m128d, m128df64,
        __m128d);
}

TEST(_mm_mask_compress_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_compress_epi16, m128is16, __m128i, m128is16, __m128i,
        m128is16, __m128i, __mmask8);
}

TEST(_mm_maskz_compress_epi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_compress_epi16, m128is16, __m128i, m128is16, __m128i,
        __mmask8);
}

TEST(_mm_mask_compress_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_compress_epi32, m128is32, __m128i, m128is32, __m128i,
        m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_compress_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_compress_epi32, m128is32, __m128i, m128is32, __m128i,
        __mmask8);
}

TEST(_mm_mask_compress_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_compress_epi64, m128is64, __m128i, m128is64, __m128i,
        m128is64, __m128i, __mmask8);
}

TEST(_mm_maskz_compress_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_compress_epi64, m128is64, __m128i, m128is64, __m128i,
        __mmask8);
}

TEST(_mm_mask_compress_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_compress_epi8, m128is8, __m128i, m128is8, __m128i, m128is8,
        __m128i, __mmask16);
}

TEST(_mm_maskz_compress_epi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_compress_epi8, m128is8, __m128i, m128is8, __m128i,
        __mmask16);
}

TEST(_mm_mask_compress_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_compress_pd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_compress_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_compress_pd, m128df64, __m128d, m128df64, __m128d,
        __mmask8);
}

TEST(_mm_mask_compress_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_compress_ps, m128f32, __m128, m128f32, __m128, m128f32,
        __m128, __mmask8);
}

TEST(_mm_maskz_compress_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_compress_ps, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_mask_compressstoreu_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm_mask_compressstoreu_epi32, m128is32, void, m128is32,
        __m128i, __mmask8);
}

TEST(_mm_mask_compressstoreu_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm_mask_compressstoreu_epi64, m128is64, void, m128is64,
        __m128i, __mmask8);
}

TEST(_mm_mask_compressstoreu_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm_mask_compressstoreu_pd, m128df64, void, m128df64, __m128d,
        __mmask8);
}

TEST(_mm_mask_compressstoreu_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSVOneOutVoid, _mm_mask_compressstoreu_ps, m128f32, void, m128f32, __m128,
        __mmask8);
}

TEST(_mm_conflict_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_conflict_epi32, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_mask_conflict_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_conflict_epi32, m128is32, __m128i, m128is32, __m128i,
        m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_conflict_epi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_conflict_epi32, m128is32, __m128i, m128is32, __m128i,
        __mmask8);
}

TEST(_mm_conflict_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_conflict_epi64, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_mask_conflict_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_conflict_epi64, m128is64, __m128i, m128is64, __m128i,
        m128is64, __m128i, __mmask8);
}

TEST(_mm_maskz_conflict_epi64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_conflict_epi64, m128is64, __m128i, m128is64, __m128i,
        __mmask8);
}

TEST(_mm_cos_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cos_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cos_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cos_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cosh_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cosh_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cosh_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cosh_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_countbits_32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _mm_countbits_32, uint32_t, uint32_t);
}

TEST(_mm_countbits_64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _mm_countbits_64, unsigned __int64, unsigned __int64);
}

TEST(_mm_cvt_pi2ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cvt_pi2ps, m128f32, __m128, m128f32, __m128, m64s32, __m64);
}

TEST(_mm_cvt_ps2pi, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvt_ps2pi, m64s32, __m64, m128f32, __m128);
}

TEST(_mm_mask_cvt_roundps_ph, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm_mask_cvt_roundps_ph, m128is16, __m128i, m128is16, __m128i,
        m128f32, __m128, uint8_t, int32_t, _MM_FROUND_TO_NEAREST_INT, 1);
}

TEST(_mm_mask_cvt_roundps_ph, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm_mask_cvt_roundps_ph, m128is16, __m128i, m128is16, __m128i,
        m128f32, __m128, uint8_t, int32_t, _MM_FROUND_TO_NEG_INF, 1);
}

TEST(_mm_mask_cvt_roundps_ph, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm_mask_cvt_roundps_ph, m128is16, __m128i, m128is16, __m128i,
        m128f32, __m128, uint8_t, int32_t, _MM_FROUND_TO_POS_INF, 1);
}

TEST(_mm_mask_cvt_roundps_ph, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm_mask_cvt_roundps_ph, m128is16, __m128i, m128is16, __m128i,
        m128f32, __m128, uint8_t, int32_t, _MM_FROUND_TO_ZERO, 1);
}

TEST(_mm_mask_cvt_roundps_ph, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm_mask_cvt_roundps_ph, m128is16, __m128i, m128is16, __m128i,
        m128f32, __m128, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_maskz_cvt_roundps_ph, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm_maskz_cvt_roundps_ph, m128is16, __m128i, m128f32, __m128,
        uint8_t, int32_t, _MM_FROUND_TO_NEAREST_INT, 1);
}

TEST(_mm_maskz_cvt_roundps_ph, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm_maskz_cvt_roundps_ph, m128is16, __m128i, m128f32, __m128,
        uint8_t, int32_t, _MM_FROUND_TO_NEG_INF, 1);
}

TEST(_mm_maskz_cvt_roundps_ph, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm_maskz_cvt_roundps_ph, m128is16, __m128i, m128f32, __m128,
        uint8_t, int32_t, _MM_FROUND_TO_POS_INF, 1);
}

TEST(_mm_maskz_cvt_roundps_ph, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm_maskz_cvt_roundps_ph, m128is16, __m128i, m128f32, __m128,
        uint8_t, int32_t, _MM_FROUND_TO_ZERO, 1);
}

TEST(_mm_maskz_cvt_roundps_ph, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm_maskz_cvt_roundps_ph, m128is16, __m128i, m128f32, __m128,
        uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_cvt_roundsd_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cvt_roundsd_ss, m128f32, __m128, m128f32, __m128, m128df64,
        __m128d, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_cvt_roundsd_ss, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cvt_roundsd_ss, m128f32, __m128, m128f32, __m128, m128df64,
        __m128d, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_cvt_roundsd_ss, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cvt_roundsd_ss, m128f32, __m128, m128f32, __m128, m128df64,
        __m128d, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_cvt_roundsd_ss, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cvt_roundsd_ss, m128f32, __m128, m128f32, __m128, m128df64,
        __m128d, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_cvt_roundsd_ss, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cvt_roundsd_ss, m128f32, __m128, m128f32, __m128, m128df64,
        __m128d, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_mask_cvt_roundsd_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm_mask_cvt_roundsd_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, m128df64, __m128d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_mask_cvt_roundsd_ss, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm_mask_cvt_roundsd_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, m128df64, __m128d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_mask_cvt_roundsd_ss, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm_mask_cvt_roundsd_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, m128df64, __m128d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_mask_cvt_roundsd_ss, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm_mask_cvt_roundsd_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, m128df64, __m128d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_mask_cvt_roundsd_ss, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm_mask_cvt_roundsd_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, m128df64, __m128d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_maskz_cvt_roundsd_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm_maskz_cvt_roundsd_ss, m128f32, __m128, m128f32, __m128,
        m128df64, __m128d, uint8_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_maskz_cvt_roundsd_ss, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm_maskz_cvt_roundsd_ss, m128f32, __m128, m128f32, __m128,
        m128df64, __m128d, uint8_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_maskz_cvt_roundsd_ss, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm_maskz_cvt_roundsd_ss, m128f32, __m128, m128f32, __m128,
        m128df64, __m128d, uint8_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_maskz_cvt_roundsd_ss, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm_maskz_cvt_roundsd_ss, m128f32, __m128, m128f32, __m128,
        m128df64, __m128d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_maskz_cvt_roundsd_ss, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm_maskz_cvt_roundsd_ss, m128f32, __m128, m128f32, __m128,
        m128df64, __m128d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_cvt_roundss_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cvt_roundss_sd, m128df64, __m128d, m128df64, __m128d, m128f32,
        __m128, int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_mask_cvt_roundss_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVIOutV, _mm_mask_cvt_roundss_sd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d, m128f32, __m128, uint8_t, int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_maskz_cvt_roundss_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutV, _mm_maskz_cvt_roundss_sd, m128df64, __m128d, m128df64, __m128d,
        m128f32, __m128, uint8_t, int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_cvt_si2ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSOutV, _mm_cvt_si2ss, m128f32, __m128, m128f32, __m128, int32_t);
}

TEST(_mm_cvt_ss2si, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvt_ss2si, int32_t, m128f32, __m128);
}

TEST(_mm_cvt_roundsi32_ss, BASIC_PERF_001R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundsi32_ss, m128f32, __m128, m128f32, __m128,
        int32_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsi32_ss, BASIC_PERF_002R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundsi32_ss, m128f32, __m128, m128f32, __m128,
        int32_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsi32_ss, BASIC_PERF_003R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundsi32_ss, m128f32, __m128, m128f32, __m128,
        int32_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsi32_ss, BASIC_PERF_004R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundsi32_ss, m128f32, __m128, m128f32, __m128,
        int32_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsi32_ss, BASIC_PERF_005R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundsi32_ss, m128f32, __m128, m128f32, __m128,
        int32_t, int32_t, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundss_si32, BASIC_PERF_001R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_si32, int32_t, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_si32, BASIC_PERF_002R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_si32, int32_t, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_si32, BASIC_PERF_003R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_si32, int32_t, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_si32, BASIC_PERF_004R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_si32, int32_t, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_si32, BASIC_PERF_005R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_si32, int32_t, m128f32, __m128, int32_t,
        _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundsi64_ss, BASIC_PERF_001R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundsi64_ss, m128f32, __m128, m128f32, __m128,
        __int64, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsi64_ss, BASIC_PERF_002R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundsi64_ss, m128f32, __m128, m128f32, __m128,
        __int64, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsi64_ss, BASIC_PERF_003R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundsi64_ss, m128f32, __m128, m128f32, __m128,
        __int64, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsi64_ss, BASIC_PERF_004R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundsi64_ss, m128f32, __m128, m128f32, __m128,
        __int64, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsi64_ss, BASIC_PERF_005R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundsi64_ss, m128f32, __m128, m128f32, __m128,
        __int64, int32_t, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundss_si64, BASIC_PERF_001R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_si64, __int64, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_si64, BASIC_PERF_002R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_si64, __int64, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_si64, BASIC_PERF_003R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_si64, __int64, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_si64, BASIC_PERF_004R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_si64, __int64, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_si64, BASIC_PERF_005R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_si64, __int64, m128f32, __m128, int32_t,
        _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundss_u32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_u32, uint32_t, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_u32, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_u32, uint32_t, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_u32, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_u32, uint32_t, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_u32, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_u32, uint32_t, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_u32, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_u32, uint32_t, m128f32, __m128, int32_t,
        _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundu32_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu32_ss, m128f32, __m128, m128f32, __m128,
        uint32_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundu32_ss, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu32_ss, m128f32, __m128, m128f32, __m128,
        uint32_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundu32_ss, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu32_ss, m128f32, __m128, m128f32, __m128,
        uint32_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundu32_ss, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu32_ss, m128f32, __m128, m128f32, __m128,
        uint32_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundu32_ss, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu32_ss, m128f32, __m128, m128f32, __m128,
        uint32_t, int32_t, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundss_u64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_u64, unsigned __int64, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_u64, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_u64, unsigned __int64, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_u64, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_u64, unsigned __int64, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_u64, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_u64, unsigned __int64, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_u64, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_u64, unsigned __int64, m128f32, __m128, int32_t,
        _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundu64_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu64_ss, m128f32, __m128, m128f32, __m128,
        unsigned __int64, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundu64_ss, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu64_ss, m128f32, __m128, m128f32, __m128,
        unsigned __int64, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundu64_ss, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu64_ss, m128f32, __m128, m128f32, __m128,
        unsigned __int64, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundu64_ss, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu64_ss, m128f32, __m128, m128f32, __m128,
        unsigned __int64, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundu64_ss, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu64_ss, m128f32, __m128, m128f32, __m128,
        unsigned __int64, int32_t, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundi32_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi32_ss, m128f32, __m128, m128f32, __m128,
        int32_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundi32_ss, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi32_ss, m128f32, __m128, m128f32, __m128,
        int32_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundi32_ss, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi32_ss, m128f32, __m128, m128f32, __m128,
        int32_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundi32_ss, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi32_ss, m128f32, __m128, m128f32, __m128,
        int32_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundi32_ss, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi32_ss, m128f32, __m128, m128f32, __m128,
        int32_t, int32_t, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundi64_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi64_sd, m128df64, __m128d, m128df64, __m128d,
        __int64, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundi64_sd, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi64_sd, m128df64, __m128d, m128df64, __m128d,
        __int64, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundi64_sd, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi64_sd, m128df64, __m128d, m128df64, __m128d,
        __int64, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundi64_sd, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi64_sd, m128df64, __m128d, m128df64, __m128d,
        __int64, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundi64_sd, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi64_sd, m128df64, __m128d, m128df64, __m128d,
        __int64, int32_t, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundi64_ss, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi64_ss, m128f32, __m128, m128f32, __m128,
        __int64, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundi64_ss, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi64_ss, m128f32, __m128, m128f32, __m128,
        __int64, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundi64_ss, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi64_ss, m128f32, __m128, m128f32, __m128,
        __int64, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundi64_ss, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi64_ss, m128f32, __m128, m128f32, __m128,
        __int64, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundi64_ss, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi64_ss, m128f32, __m128, m128f32, __m128,
        __int64, int32_t, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundsd_i32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_i32, int32_t, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_i32, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_i32, int32_t, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_i32, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_i32, int32_t, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_i32, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_i32, int32_t, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_i32, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_i32, int32_t, m128df64, __m128d, int32_t,
        _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundsd_i64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_i64, __int64, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_i64, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_i64, __int64, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_i64, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_i64, __int64, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_i64, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_i64, __int64, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_i64, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_i64, __int64, m128df64, __m128d, int32_t,
        _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundsd_si32, BASIC_PERF_001R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_si32, int32_t, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_si32, BASIC_PERF_002R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_si32, int32_t, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_si32, BASIC_PERF_003R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_si32, int32_t, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_si32, BASIC_PERF_004R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_si32, int32_t, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_si32, BASIC_PERF_005R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_si32, int32_t, m128df64, __m128d, int32_t,
        _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundsd_si64, BASIC_PERF_001R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_si64, __int64, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_si64, BASIC_PERF_002R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_si64, __int64, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_si64, BASIC_PERF_003R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_si64, __int64, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_si64, BASIC_PERF_004R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_si64, __int64, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_si64, BASIC_PERF_005R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_si64, __int64, m128df64, __m128d, int32_t,
        _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundsd_u32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_u32, uint32_t, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_u32, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_u32, uint32_t, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_u32, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_u32, uint32_t, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_u32, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_u32, uint32_t, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_u32, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_u32, uint32_t, m128df64, __m128d, int32_t,
        _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundsd_u64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_u64, unsigned __int64, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_u64, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_u64, unsigned __int64, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_u64, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_u64, unsigned __int64, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_u64, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_u64, unsigned __int64, m128df64, __m128d, int32_t,
        (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsd_u64, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsd_u64, unsigned __int64, m128df64, __m128d, int32_t,
        _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundsi64_sd, BASIC_PERF_001R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundsi64_sd, m128df64, __m128d, m128df64, __m128d,
        __int64, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsi64_sd, BASIC_PERF_002R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundsi64_sd, m128df64, __m128d, m128df64, __m128d,
        __int64, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsi64_sd, BASIC_PERF_003R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundsi64_sd, m128df64, __m128d, m128df64, __m128d,
        __int64, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsi64_sd, BASIC_PERF_004R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundsi64_sd, m128df64, __m128d, m128df64, __m128d,
        __int64, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundsi64_sd, BASIC_PERF_005R1)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundsi64_sd, m128df64, __m128d, m128df64, __m128d,
        __int64, int32_t, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundss_i32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_i32, int32_t, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_i32, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_i32, int32_t, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_i32, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_i32, int32_t, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_i32, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_i32, int32_t, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_i32, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_i32, int32_t, m128f32, __m128, int32_t,
        _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundss_i64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_i64, __int64, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_i64, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_i64, __int64, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_i64, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_i64, __int64, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_i64, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_i64, __int64, m128f32, __m128, int32_t,
        (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundss_i64, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundss_i64, __int64, m128f32, __m128, int32_t,
        _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundu64_sd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu64_sd, m128df64, __m128d, m128df64, __m128d,
        unsigned __int64, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundu64_sd, BASIC_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu64_sd, m128df64, __m128d, m128df64, __m128d,
        unsigned __int64, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundu64_sd, BASIC_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu64_sd, m128df64, __m128d, m128df64, __m128d,
        unsigned __int64, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundu64_sd, BASIC_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu64_sd, m128df64, __m128d, m128df64, __m128d,
        unsigned __int64, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
}

TEST(_mm_cvt_roundu64_sd, BASIC_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu64_sd, m128df64, __m128d, m128df64, __m128d,
        unsigned __int64, int32_t, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvtepi64_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepi64_ps, m128f32, __m128, m128is64, __m128i);
}

TEST(_mm_mask_cvtepi64_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_cvtepi64_ps, m128f32, __m128, m128f32, __m128, m128is64,
        __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepi64_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_cvtepi64_ps, m128f32, __m128, m128is64, __m128i, __mmask8);
}

TEST(_mm_cvtepi64_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepi64_pd, m128df64, __m128d, m128is64, __m128i);
}

TEST(_mm_mask_cvtepi64_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_cvtepi64_pd, m128df64, __m128d, m128df64, __m128d,
        m128is64, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepi64_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_cvtepi64_pd, m128df64, __m128d, m128is64, __m128i,
        __mmask8);
}

TEST(_mm_cvtepi32_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepi32_pd, m128df64, __m128d, m128is32, __m128i);
}

TEST(_mm_mask_cvtepi32_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_cvtepi32_pd, m128df64, __m128d, m128df64, __m128d,
        m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepi32_pd, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_cvtepi32_pd, m128df64, __m128d, m128is32, __m128i,
        __mmask8);
}

TEST(_mm_cvtepi32_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepi32_ps, m128f32, __m128, m128is32, __m128i);
}

TEST(_mm_mask_cvtepi32_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm_mask_cvtepi32_ps, m128f32, __m128, m128f32, __m128, m128is32,
        __m128i, __mmask8);
}

TEST(_mm_maskz_cvtepi32_ps, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm_maskz_cvtepi32_ps, m128f32, __m128, m128is32, __m128i, __mmask8);
}

TEST(_mm_mpsadbw_epu8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_mpsadbw_epu8, m128iu32, __m128i, m128iu32, __m128i,
        m128iu32, __m128i);
}

TEST(_mm_dbsad_epu8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_dbsad_epu8, m128iu32, __m128i, m128iu32, __m128i,
        m128iu32, __m128i);
}

TEST(_mm_rcp_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV_NoZero, _mm_rcp_ps, m128f32, __m128, m128f32, __m128,
        float);
}

TEST(_mm_rcp14_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV_NoZero, _mm_rcp14_ps, m128f32, __m128, m128f32, __m128,
        float);
}

TEST(_mm_rcp14_pd, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV_NoZero, _mm_rcp14_pd, m128df64, __m128d, m128df64, __m128d,
        double);
}

TEST(_mm_rsqrt_ps, BASIC_TEST_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV_NoZero, _mm_rsqrt_ps, m128f32, __m128, m128f32, __m128,
        float);
}

TEST(_mm_maskstore_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVVOutVoid, _mm_maskstore_epi32, m128is32, int, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_maskstore_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVVOutVoid, _mm_maskstore_epi64, m128is64, __int64, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_maskstore_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVVOutVoid, _mm_maskstore_pd, m128df64, double, m128is64, __m128i, m128df64, __m128d);
}

TEST(_mm_maskstore_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVVOutVoid, _mm_maskstore_ps, m128f32, float, m128is32, __m128i, m128f32, __m128);
}

TEST(_mm_maskload_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutV, _mm_maskload_epi32, m128is32, __m128i, m128is32, __m128i, int32_t);
}

TEST(_mm_maskload_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutV, _mm_maskload_epi64, m128is64, __m128i, m128is64, __m128i, __int64);
}

TEST(_mm_maskload_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutV, _mm_maskload_pd, m128df64, __m128d, m128is64, __m128i, double);
}

TEST(_mm_maskload_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutV, _mm_maskload_ps, m128f32, __m128, m128is32, __m128i, float);
}

TEST(_mm_mask_i64gather_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskGather1, _mm_mask_i64gather_epi32, m128is32, __m128i, m128is32, __m128i, int32_t,
        m128is32, __m128i, __int64, m128is32, __m128i);
}

TEST(_mm_mask_i32gather_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskGather1, _mm_mask_i32gather_ps, m128f32, __m128, m128f32, __m128, float,
        m128is32, __m128i, int32_t, m128f32, __m128);
}

TEST(_mm_mask_i32gather_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskGather1, _mm_mask_i32gather_epi32, m128is32, __m128i, m128is32, __m128i, int32_t,
        m128is32, __m128i, int32_t, m128is32, __m128i);
}

TEST(_mm_mask_i64gather_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskGather1, _mm_mask_i64gather_pd, m128df64, __m128d, m128df64, __m128d, double,
        m128is32, __m128i, __int64, m128df64, __m128d);
}

TEST(_mm_mask_i64gather_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskGather1, _mm_mask_i64gather_ps, m128f32, __m128, m128f32, __m128, float,
        m128is32, __m128i, __int64, m128f32, __m128);
}

TEST(_mm_mask_i32gather_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskGather1, _mm_mask_i32gather_pd, m128df64, __m128d, m128df64, __m128d, double,
        m128is32, __m128i, int32_t, m128df64, __m128d);
}

TEST(_mm_mask_i32gather_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskGather1, _mm_mask_i32gather_epi64, m128is64, __m128i, m128is64, __m128i, __int64,
        m128is32, __m128i, int32_t, m128is64, __m128i);
}

TEST(_mm_mask_i64gather_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_MaskGather1, _mm_mask_i64gather_epi64, m128is64, __m128i, m128is64, __m128i, __int64,
        m128is64, __m128i, __int64, m128is64, __m128i);
}

TEST(_mm_i64gather_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather1, _mm_i64gather_epi64, m128is64, __m128i, m128is64, __int64, m128is64, __m128i,
        __int64);
}

TEST(_mm_i32gather_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather1, _mm_i32gather_epi32, m128is32, __m128i, m128is32, int32_t, m128is32, __m128i,
        int32_t);
}

TEST(_mm_i64gather_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather1, _mm_i64gather_ps, m128f32, __m128, m128f32, float, m128is32, __m128i, __int64);
}

TEST(_mm_i64gather_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather1, _mm_i64gather_pd, m128df64, __m128d, m128df64, double, m128is64, __m128i, __int64);
}

TEST(_mm_i32gather_pd, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather1, _mm_i32gather_pd, m128df64, __m128d, m128df64, double, m128is32, __m128i, int32_t);
}

TEST(_mm_i32gather_ps, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather1, _mm_i32gather_ps, m128f32, __m128, m128f32, float, m128is32, __m128i, int32_t);
}

TEST(_mm_i64gather_epi32, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather1, _mm_i64gather_epi32, m128is32, __m128i, m128is32, int, m128is32, __m128i, __int64);
}

TEST(_mm_i32gather_epi64, BASIC_2024RR1_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Gather1, _mm_i32gather_epi64, m128is64, __m128i, m128is64, __int64, m128is64, __m128i,
        int32_t);
}

TEST(_mm_popcnt_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_popcnt_epi8, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm_popcnt_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_popcnt_epi64, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm_popcnt_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_popcnt_epi32, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm_popcnt_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_popcnt_epi16, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm_permutex2var_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_permutex2var_epi64, m128is64, __m128i, m128is64, __m128i, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_permutex2var_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_permutex2var_pd, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, m128df64, __m128d);
}

TEST(_mm_dpwssd_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_dpwssd_epi32, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_dpbusd_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_dpbusd_epi32, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_permutex2var_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_permutex2var_epi8, m128is8, __m128i, m128is8, __m128i, m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_madd52hi_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_madd52hi_epu64, m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm_madd52lo_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_madd52lo_epu64, m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm_dpwssds_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_dpwssds_epi32, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_dpbusds_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_dpbusds_epi32, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_srav_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_srav_epi16, m128is16, __m128i, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_sllv_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_sllv_epi16, m128is16, __m128i, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_sra_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_sra_epi64, m128is64, __m128i, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_srav_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_srav_epi64, m128is64, __m128i, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_getexp_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_getexp_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_getexp_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_getexp_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cvtpd_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtpd_epu32, m128iu32, __m128i, m128df64, __m128d);
}

TEST(_mm_cvtepu64_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepu64_pd, m128df64, __m128d, m128iu64, __m128i);
}

TEST(_mm_cvtepu64_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepu64_ps, m128f32, __m128, m128iu64, __m128i);
}

TEST(_mm_cvtpd_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtpd_epu64, m128iu64, __m128i, m128df64, __m128d);
}

TEST(_mm_cvtpd_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtpd_epi64, m128is64, __m128i, m128df64, __m128d);
}

TEST(_mm_cvttpd_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvttpd_epi64, m128iu64, __m128i, m128df64, __m128d);
}

TEST(_mm_cvttpd_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvttpd_epu64, m128iu64, __m128i, m128df64, __m128d);
}

TEST(_mm_cvttps_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvttps_epu32, m128iu64, __m128i, m128f32, __m128);
}

TEST(_mm_cvttpd_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvttpd_epu32, m128iu64, __m128i, m128df64, __m128d);
}

TEST(_mm_cvttps_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvttps_epi64, m128iu64, __m128i, m128f32, __m128);
}

TEST(_mm_cvttps_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvttps_epu64, m128iu64, __m128i, m128f32, __m128);
}

TEST(_mm_lzcnt_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_lzcnt_epi32, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_lzcnt_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_lzcnt_epi64, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_movm_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm_movm_epi16, m128is16, __m128i, __mmask8);
}

TEST(_mm_movm_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm_movm_epi32, m128is32, __m128i, __mmask8);
}

TEST(_mm_movm_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm_movm_epi64, m128is64, __m128i, __mmask8);
}

TEST(_mm_movm_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm_movm_epi8, m128is8, __m128i, __mmask16);
}

TEST(_mm_cvtps_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtps_epi64, m128iu64, __m128i, m128f32, __m128);
}

TEST(_mm_cvtps_epu32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtps_epu32, m128iu32, __m128i, m128f32, __m128);
}

TEST(_mm_cvtusepi16_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtusepi16_epi8, m128iu8, __m128i, m128iu16, __m128i);
}

TEST(_mm_cvtusepi32_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtusepi32_epi16, m128iu16, __m128i, m128iu32, __m128i);
}

TEST(_mm_cvtusepi32_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtusepi32_epi8, m128iu8, __m128i, m128iu32, __m128i);
}

TEST(_mm_cvtusepi64_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtusepi64_epi32, m128iu32, __m128i, m128iu64, __m128i);
}

TEST(_mm_cvtusepi64_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtusepi64_epi16, m128iu16, __m128i, m128iu64, __m128i);
}

TEST(_mm_cvtusepi64_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtusepi64_epi8, m128iu8, __m128i, m128iu64, __m128i);
}

TEST(_mm_cvtepu32_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepu32_pd, m128df64, __m128d, m128iu32, __m128i);
}

#ifdef __aarch64__
TEST(_mm_cvtsd_u32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvtsd_u32, unsigned int, m128df64, __m128d);
}

TEST(_mm_cvtsd_u64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvtsd_u64, unsigned __int64, m128df64, __m128d);
}
#else
unsigned int _mm_cvtsd_u32_function(__m128d a)
{
    return _mm_cvtsd_u32(a);
}

TEST(_mm_cvtsd_u32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutS, _mm_cvtsd_u32, _mm_cvtsd_u32_function,
         unsigned int, m128df64, __m128d);
}

unsigned __int64 _mm_cvtsd_u64_function(__m128d a)
{
    return _mm_cvtsd_u64(a);
}

TEST(_mm_cvtsd_u64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutS, _mm_cvtsd_u64, _mm_cvtsd_u64_function,
        unsigned __int64, m128df64, __m128d);
}

#endif

TEST(_mm_cvtsepi16_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtsepi16_epi8, m128is64, __m128i, m128is16, __m128i);
}

TEST(_mm_cvtsepi32_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtsepi32_epi16, m128is64, __m128i, m128is32, __m128i);
}

TEST(_mm_cvtsepi32_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtsepi32_epi8, m128is64, __m128i, m128is32, __m128i);
}

TEST(_mm_cvtsepi64_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtsepi64_epi16, m128is16, __m128i, m128is64, __m128i);
}

TEST(_mm_cvtsepi64_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtsepi64_epi32, m128is32, __m128i, m128is64, __m128i);
}

TEST(_mm_cvtsepi64_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtsepi64_epi8, m128is8, __m128i, m128is64, __m128i);
}

TEST(_mm_cvtps_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtps_epu64, m128iu64, __m128i, m128f32, __m128);
}

TEST(_mm_cvtsd_i64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvtsd_i64, __int64, m128df64, __m128d);
}

#ifdef __aarch64__
TEST(_mm_cvtss_u32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvtss_u32, uint32_t, m128f32, __m128);
}

TEST(_mm_cvtss_u64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvtss_u64, unsigned __int64, m128f32, __m128);
}

TEST(_mm_cvtss_i32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvtss_i32, int, m128f32, __m128);
}

TEST(_mm_cvtss_i64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvtss_i64, __int64, m128f32, __m128);
}
#else
unsigned int _mm_cvtss_u32_function(__m128 a)
{
    return _mm_cvtss_u32(a);
}

TEST(_mm_cvtss_u32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutS, _mm_cvtss_u32, _mm_cvtss_u32_function,
        uint32_t, m128f32, __m128);
}

unsigned __int64 _mm_cvtss_u64_function(__m128 a)
{
    return _mm_cvtss_u64(a);
}

TEST(_mm_cvtss_u64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutS, _mm_cvtss_u64, _mm_cvtss_u64_function,
        unsigned __int64, m128f32, __m128);
}

int _mm_cvtss_i32_function(__m128 a)
{
    return _mm_cvtss_i32(a);
}

TEST(_mm_cvtss_i32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutS, _mm_cvtss_i32, _mm_cvtss_i32_function,
        int, m128f32, __m128);
}

__int64 _mm_cvtss_i64_function(__m128 a)
{
    return _mm_cvtss_i64(a);
}

TEST(_mm_cvtss_i64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutS, _mm_cvtss_i64, _mm_cvtss_i64_function,
        __int64, m128f32, __m128);
}
#endif

TEST(_mm_cvtsd_i32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvtsd_i32, int32_t, m128df64, __m128d);
}

#ifdef __aarch64__
TEST(_mm_cvttsd_i32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvttsd_i32, int32_t, m128df64, __m128d);
}

TEST(_mm_cvttsd_i64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvttsd_i64, __int64, m128df64, __m128d);
}

TEST(_mm_cvttsd_u32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvttsd_u32, uint32_t, m128df64, __m128d);
}

TEST(_mm_cvttsd_u64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvttsd_u64, unsigned __int64, m128df64, __m128d);
}

TEST(_mm_cvttss_i32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvttss_i32, int32_t, m128f32, __m128);
}

TEST(_mm_cvttss_i64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvttss_i64, __int64, m128f32, __m128);
}

TEST(_mm_cvttss_u32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvttss_u32, uint32_t, m128f32, __m128);
}

TEST(_mm_cvttss_u64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvttss_u64, unsigned __int64, m128f32, __m128);
}
#else
int _mm_cvttsd_i32_function(__m128d a)
{
    return _mm_cvttsd_i32(a);
}

TEST(_mm_cvttsd_i32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutS, _mm_cvttsd_i32, _mm_cvttsd_i32_function,
        int32_t, m128df64, __m128d);
}

__int64 _mm_cvttsd_i64_function(__m128d a)
{
    return _mm_cvttsd_i64(a);
}

TEST(_mm_cvttsd_i64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutS, _mm_cvttsd_i64, _mm_cvttsd_i64_function,
        __int64, m128df64, __m128d);
}

unsigned int _mm_cvttsd_u32_function(__m128d a)
{
    return _mm_cvttsd_u32(a);
}

TEST(_mm_cvttsd_u32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutS, _mm_cvttsd_u32, _mm_cvttsd_u32_function,
        uint32_t, m128df64, __m128d);
}

unsigned __int64 _mm_cvttsd_u64_function(__m128d a)
{
    return _mm_cvttsd_u64(a);
}

TEST(_mm_cvttsd_u64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutS, _mm_cvttsd_u64, _mm_cvttsd_u64_function,
        unsigned __int64, m128df64, __m128d);
}

int _mm_cvttss_i32_function(__m128 a)
{
    return _mm_cvttss_i32(a);
}

TEST(_mm_cvttss_i32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutS, _mm_cvttss_i32, _mm_cvttss_i32_function,
        int32_t, m128f32, __m128);
}

__int64 _mm_cvttss_i64_function(__m128 a)
{
    return _mm_cvttss_i64(a);
}

TEST(_mm_cvttss_i64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutS, _mm_cvttss_i64, _mm_cvttss_i64_function,
        __int64, m128f32, __m128);
}

unsigned int _mm_cvttss_u32_function(__m128 a)
{
    return _mm_cvttss_u32(a);
}

TEST(_mm_cvttss_u32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutS, _mm_cvttss_u32, _mm_cvttss_u32_function,
        uint32_t, m128f32, __m128);
}

unsigned __int64 _mm_cvttss_u64_function(__m128 a)
{
    return _mm_cvttss_u64(a);
}

TEST(_mm_cvttss_u64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutS, _mm_cvttss_u64, _mm_cvttss_u64_function,
        unsigned __int64, m128f32, __m128);
}

#endif

TEST(_mm_loadu_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm_loadu_epi16, m128is16, __m128i, void);
}

TEST(_mm_loadu_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm_loadu_epi64, m128is64, __m128i, void);
}

TEST(_mm_loadu_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm_loadu_epi8, m128is8, __m128i, void);
}

TEST(_mm_permutexvar_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_permutexvar_epi8, m128is8, __m128i, m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_or_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_or_epi32, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_or_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_or_epi64, m128is64, __m128i, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_rolv_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_rolv_epi32, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_rorv_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_rorv_epi32, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_max_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_max_epi64, m128is64, __m128i, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_max_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_max_epu64, m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm_min_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_min_epi64, m128is64, __m128i, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_min_epu64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_min_epu64, m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm_permutex2var_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_permutex2var_epi16, m128is16, __m128i, m128is16, __m128i, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_permutex2var_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_permutex2var_epi32, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_rolv_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_rolv_epi64, m128is64, __m128i, m128is64 , __m128i, m128is64 , __m128i);
}

TEST(_mm_rorv_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_rolv_epi64, m128iu64, __m128i, m128iu64 , __m128i, m128iu64 , __m128i);
}

#ifdef __aarch64__
TEST(_mm_getexp_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_getexp_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_getexp_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_getexp_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

#else
__m128d _mm_getexp_sd_function(__m128d a, __m128d b)
{
    return _mm_getexp_sd(a, b);
}

TEST(_mm_getexp_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVOutV, _mm_getexp_sd, _mm_getexp_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

__m128 _mm_getexp_ss_function(__m128 a, __m128 b)
{
    return _mm_getexp_ss(a, b);
}

TEST(_mm_getexp_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVOutV, _mm_getexp_ss, _mm_getexp_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

#endif

TEST(_mm_getexp_round_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_getexp_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_getexp_round_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_getexp_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_cvti32_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm_cvti32_sd, m128df64, __m128d, m128df64, __m128d, int);
}

TEST(_mm_cvti32_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm_cvti32_ss, m128f32, __m128, m128f32, __m128, int);
}

TEST(_mm_cvti64_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm_cvti64_sd, m128df64, __m128d, m128df64, __m128d, __int64);
}

TEST(_mm_cvti64_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm_cvti64_ss, m128f32, __m128, m128f32, __m128, __int64);
}

TEST(_mm_loadu_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm_loadu_epi32, m128is32, __m128i, void);
}

TEST(_mm_cvtt_roundsd_i32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvtt_roundsd_i32, int, m128df64, __m128d,
        int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundsd_i64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvtt_roundsd_i64, __int64, m128df64, __m128d,
        int, _MM_FROUND_NO_EXC);
}

#ifdef __aarch64__
TEST(_mm_cvtt_roundsd_si32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvtt_roundsd_si32, int, m128df64, __m128d,
        int32_t, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundsd_si64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvtt_roundsd_si64, __int64, m128df64, __m128d,
        int32_t, _MM_FROUND_NO_EXC);
}
#else
int _mm_cvtt_roundsd_si32_function(__m128d a, int sae)
{
    (void)sae;
    return _mm_cvtt_roundsd_si32(a, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundsd_si32, BASIC_2024RR2_PERF_R001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVIOutS_Imm, _mm_cvtt_roundsd_si32, _mm_cvtt_roundsd_si32_function,
        int, m128df64, __m128d, int, _MM_FROUND_NO_EXC);
}

__int64 _mm_cvtt_roundsd_si64_function(__m128d a, int sae)
{
    (void)sae;
    return _mm_cvtt_roundsd_si64(a, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundsd_si64, BASIC_2024RR2_PERF_R001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVIOutS_Imm, _mm_cvtt_roundsd_si64, _mm_cvtt_roundsd_si64_function,
        __int64, m128df64, __m128d, int, _MM_FROUND_NO_EXC);
}
#endif

TEST(_mm_cvtt_roundsd_u32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvtt_roundsd_u32, unsigned int, m128df64, __m128d,
        int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundsd_u64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvtt_roundsd_u64, unsigned __int64, m128df64, __m128d,
        int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundss_i32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvtt_roundss_i32, int, m128f32, __m128,
        int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundss_i64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvtt_roundss_i64, __int64, m128f32, __m128,
        int, _MM_FROUND_NO_EXC);
}

#ifdef __aarch64__
TEST(_mm_cvtt_roundss_si32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvtt_roundss_si32, int, m128f32, __m128, int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundss_si64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvtt_roundss_si64, __int64, m128f32, __m128, int, _MM_FROUND_NO_EXC);
}

#else
int _mm_cvtt_roundss_si32_function(__m128 a, int sae)
{
    return _mm_cvtt_roundss_si32(a, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundss_si32, BASIC_2024RR2_PERF_R001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVIOutS_Imm, _mm_cvtt_roundss_si32, _mm_cvtt_roundss_si32_function,
        int, m128f32, __m128, int, _MM_FROUND_NO_EXC);
}

__int64 _mm_cvtt_roundss_si64_function(__m128 a, int sae)
{
    return _mm_cvtt_roundss_si64(a, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundss_si64, BASIC_2024RR2_PERF_R001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVIOutS_Imm, _mm_cvtt_roundss_si64, _mm_cvtt_roundss_si64_function,
        __int64, m128f32, __m128, int, _MM_FROUND_NO_EXC);
}
#endif

TEST(_mm_cvtt_roundss_u32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvtt_roundss_u32, unsigned int, m128f32, __m128, int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundss_u64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvtt_roundss_u64, unsigned __int64, m128f32, __m128, int, _MM_FROUND_NO_EXC);
}

TEST(_mm_permutex2var_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_permutex2var_ps, m128f32, __m128, m128f32, __m128, m128iu64, __m128i, m128f32, __m128);
}

TEST(_mm_permutexvar_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_permutexvar_epi16, m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i);
}

TEST(_mm_max_round_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_max_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm_max_round_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_max_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm_min_round_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_min_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm_min_round_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_min_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm_scalef_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_scalef_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_scalef_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_scalef_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_scalef_round_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_scalef_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_scalef_round_sd, BASIC_2024RR2_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_scalef_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_scalef_round_sd, BASIC_2024RR2_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_scalef_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_scalef_round_sd, BASIC_2024RR2_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_scalef_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_scalef_round_sd, BASIC_2024RR2_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_scalef_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_scalef_round_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_scalef_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_scalef_round_ss, BASIC_2024RR2_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_scalef_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_scalef_round_ss, BASIC_2024RR2_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_scalef_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_scalef_round_ss, BASIC_2024RR2_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_scalef_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_scalef_round_ss, BASIC_2024RR2_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_scalef_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

#ifdef __aarch64__
TEST(_mm_scalef_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_scalef_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_scalef_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_scalef_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}
#else
__m128d _mm_scalef_sd_function(__m128d a, __m128d b)
{
    return _mm_scalef_sd(a, b);
}

TEST(_mm_scalef_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVOutV, _mm_scalef_sd, _mm_scalef_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

__m128 _mm_scalef_ss_function(__m128 a, __m128 b)
{
    return _mm_scalef_ss(a, b);
}

TEST(_mm_scalef_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVOutV, _mm_scalef_ss, _mm_scalef_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}
#endif

TEST(_mm_sqrt_round_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_sqrt_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_sqrt_round_sd, BASIC_2024RR2_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_sqrt_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_sqrt_round_sd, BASIC_2024RR2_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_sqrt_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_sqrt_round_sd, BASIC_2024RR2_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_sqrt_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_sqrt_round_sd, BASIC_2024RR2_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_sqrt_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_sqrt_round_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_sqrt_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_sqrt_round_ss, BASIC_2024RR2_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_sqrt_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_sqrt_round_ss, BASIC_2024RR2_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_sqrt_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_sqrt_round_ss, BASIC_2024RR2_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_sqrt_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_sqrt_round_ss, BASIC_2024RR2_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_sqrt_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_fmadd_round_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm_fmadd_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_fmadd_round_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm_fmadd_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_fmsub_round_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm_fmsub_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_fmsub_round_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm_fmsub_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_fnmadd_round_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm_fnmadd_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_fnmadd_round_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm_fnmadd_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_fnmsub_round_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm_fnmsub_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_fnmsub_round_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm_fnmsub_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_mul_round_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_mul_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_mul_round_sd, BASIC_2024RR2_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_mul_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_mul_round_sd, BASIC_2024RR2_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_mul_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_mul_round_sd, BASIC_2024RR2_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_mul_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_mul_round_sd, BASIC_2024RR2_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_mul_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_mul_round_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_mul_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_mul_round_ss, BASIC_2024RR2_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_mul_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_mul_round_ss, BASIC_2024RR2_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_mul_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_mul_round_ss, BASIC_2024RR2_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_mul_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_mul_round_ss, BASIC_2024RR2_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_mul_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_sub_round_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_sub_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_sub_round_sd, BASIC_2024RR2_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_sub_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_sub_round_sd, BASIC_2024RR2_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_sub_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_sub_round_sd, BASIC_2024RR2_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_sub_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_sub_round_sd, BASIC_2024RR2_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_sub_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_sub_round_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_sub_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_sub_round_ss, BASIC_2024RR2_PERF_002)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_sub_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_sub_round_ss, BASIC_2024RR2_PERF_003)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_sub_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_sub_round_ss, BASIC_2024RR2_PERF_004)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_sub_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
}

TEST(_mm_sub_round_ss, BASIC_2024RR2_PERF_005)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_sub_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_roundscale_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_roundscale_pd, m128df64, __m128d, m128df64, __m128d, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_roundscale_pd, m128df64, __m128d, m128df64, __m128d, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_roundscale_pd, m128df64, __m128d, m128df64, __m128d, int32_t, IMMEDIATE2, 1);
}

TEST(_mm_roundscale_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_roundscale_ps, m128f32, __m128, m128f32, __m128, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_roundscale_ps, m128f32, __m128, m128f32, __m128, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_roundscale_ps, m128f32, __m128, m128f32, __m128, int32_t, IMMEDIATE2, 1);
}

#ifdef __aarch64__
TEST(_mm_roundscale_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_roundscale_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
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
TEST(_mm_roundscale_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutV_Imm, _mm_roundscale_sd, _mm_roundscale_sd_func0,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutV_Imm, _mm_roundscale_sd, _mm_roundscale_sd_func1,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutV_Imm, _mm_roundscale_sd, _mm_roundscale_sd_func2,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutV_Imm, _mm_roundscale_sd, _mm_roundscale_sd_func3,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}
#endif

TEST(_mm_roundscale_round_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV_Imm, _mm_roundscale_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_roundscale_round_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV_Imm, _mm_roundscale_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_ternarylogic_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVIOutV_Imm, _mm_ternarylogic_epi64, m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_fixupimm_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVIOutV_Imm, _mm_fixupimm_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i);
}

TEST(_mm_fixupimm_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVIOutV_Imm, _mm_fixupimm_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is64, __m128i);
}

#ifdef __aarch64__
TEST(_mm_fixupimm_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVIOutV_Imm, _mm_fixupimm_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i);
}
#else
__m128d _mm_fixupimm_sd_function0(__m128d a, __m128d b, __m128i c, int imm8)
{
    (void)imm8;
    return _mm_fixupimm_sd(a, b, c, IMMEDIATE0);
}

__m128d _mm_fixupimm_sd_function1(__m128d a, __m128d b, __m128i c, int imm8)
{
    (void)imm8;
    return _mm_fixupimm_sd(a, b, c, IMMEDIATE1);
}

__m128d _mm_fixupimm_sd_function2(__m128d a, __m128d b, __m128i c, int imm8)
{
    (void)imm8;
    return _mm_fixupimm_sd(a, b, c, IMMEDIATE2);
}

__m128d _mm_fixupimm_sd_function3(__m128d a, __m128d b, __m128i c, int imm8)
{
    (void)imm8;
    return _mm_fixupimm_sd(a, b, c, IMMEDIATE3);
}

TEST(_mm_fixupimm_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVIOutV_Imm, _mm_fixupimm_sd, _mm_fixupimm_sd_function0,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVIOutV_Imm, _mm_fixupimm_sd, _mm_fixupimm_sd_function1,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVIOutV_Imm, _mm_fixupimm_sd, _mm_fixupimm_sd_function2,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVIOutV_Imm, _mm_fixupimm_sd, _mm_fixupimm_sd_function3,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i);
}
#endif

TEST(_mm_fixupimm_round_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVIIOutV_Imm, _mm_fixupimm_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i);
}

#ifdef __aarch64__
TEST(_mm_fixupimm_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVIOutV_Imm, _mm_fixupimm_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i);
}
#else
__m128 _mm_fixupimm_ss_function0(__m128 a, __m128 b, __m128i c, int imm8)
{
    (void)imm8;
    return _mm_fixupimm_ss(a, b, c, IMMEDIATE0);
}

__m128 _mm_fixupimm_ss_function1(__m128 a, __m128 b, __m128i c, int imm8)
{
    (void)imm8;
    return _mm_fixupimm_ss(a, b, c, IMMEDIATE1);
}

__m128 _mm_fixupimm_ss_function2(__m128 a, __m128 b, __m128i c, int imm8)
{
    (void)imm8;
    return _mm_fixupimm_ss(a, b, c, IMMEDIATE2);
}

__m128 _mm_fixupimm_ss_function3(__m128 a, __m128 b, __m128i c, int imm8)
{
    (void)imm8;
    return _mm_fixupimm_ss(a, b, c, IMMEDIATE3);
}

TEST(_mm_fixupimm_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVIOutV_Imm, _mm_fixupimm_ss, _mm_fixupimm_ss_function0,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVIOutV_Imm, _mm_fixupimm_ss, _mm_fixupimm_ss_function1,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVIOutV_Imm, _mm_fixupimm_ss, _mm_fixupimm_ss_function2,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVVIOutV_Imm, _mm_fixupimm_ss, _mm_fixupimm_ss_function3,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i);
}
#endif

TEST(_mm_fixupimm_round_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVIIOutV_Imm, _mm_fixupimm_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i);
}

#ifdef __aarch64__
TEST(_mm_roundscale_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_roundscale_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}
#else
__m128 _mm_roundscale_ss_function0(__m128 a, __m128 b, const int imm8)
{
    (void)imm8;
    return _mm_roundscale_ss(a, b, IMMEDIATE0);
}

__m128 _mm_roundscale_ss_function1(__m128 a, __m128 b, const int imm8)
{
    (void)imm8;
    return _mm_roundscale_ss(a, b, IMMEDIATE1);
}

__m128 _mm_roundscale_ss_function2(__m128 a, __m128 b, const int imm8)
{
    (void)imm8;
    return _mm_roundscale_ss(a, b, IMMEDIATE2);
}

__m128 _mm_roundscale_ss_function3(__m128 a, __m128 b, const int imm8)
{
    (void)imm8;
    return _mm_roundscale_ss(a, b, IMMEDIATE3);
}

TEST(_mm_roundscale_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutV_Imm, _mm_roundscale_ss, _mm_roundscale_ss_function0,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutV_Imm, _mm_roundscale_ss, _mm_roundscale_ss_function1,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutV_Imm, _mm_roundscale_ss, _mm_roundscale_ss_function2,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutV_Imm, _mm_roundscale_ss, _mm_roundscale_ss_function3,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}
#endif

TEST(_mm_ternarylogic_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVIOutV_Imm, _mm_ternarylogic_epi32, m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_srai_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_srai_epi64, m128iu64, __m128i, m128iu64, __m128i, unsigned int, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_srai_epi64, m128iu64, __m128i, m128iu64, __m128i, unsigned int, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_srai_epi64, m128iu64, __m128i, m128iu64, __m128i, unsigned int, IMMEDIATE2, 1);
}

TEST(_mm_rol_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_rol_epi32, m128iu64, __m128i, m128iu64, __m128i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_rol_epi32, m128iu64, __m128i, m128iu64, __m128i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_rol_epi32, m128iu64, __m128i, m128iu64, __m128i, int32_t, IMMEDIATE2, 1);
}

TEST(_mm_rol_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_rol_epi64, m128iu64, __m128i, m128iu64, __m128i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_rol_epi64, m128iu64, __m128i, m128iu64, __m128i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_rol_epi64, m128iu64, __m128i, m128iu64, __m128i, int32_t, IMMEDIATE2, 1);
}

TEST(_mm_ror_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_ror_epi32, m128iu64, __m128i, m128iu64, __m128i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_ror_epi32, m128iu64, __m128i, m128iu64, __m128i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_ror_epi32, m128iu64, __m128i, m128iu64, __m128i, int32_t, IMMEDIATE2, 1);
}

TEST(_mm_ror_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_ror_epi64, m128iu64, __m128i, m128iu64, __m128i, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_ror_epi64, m128iu64, __m128i, m128iu64, __m128i, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_ror_epi64, m128iu64, __m128i, m128iu64, __m128i, int32_t, IMMEDIATE2, 1);
}

TEST(_mm_range_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_range_ps, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_range_round_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV_Imm, _mm_range_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_range_round_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV_Imm, _mm_range_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_range_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_range_pd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_reduce_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_reduce_pd, m128df64, __m128d, m128df64, __m128d, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_reduce_pd, m128df64, __m128d, m128df64, __m128d, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_reduce_pd, m128df64, __m128d, m128df64, __m128d, int32_t, IMMEDIATE2, 1);
}

TEST(_mm_reduce_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_reduce_ps, m128f32, __m128, m128f32, __m128, int32_t, IMMEDIATE0, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_reduce_ps, m128f32, __m128, m128f32, __m128, int32_t, IMMEDIATE1, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_reduce_ps, m128f32, __m128, m128f32, __m128, int32_t, IMMEDIATE2, 1);
}

TEST(_mm_reduce_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_reduce_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_reduce_round_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV_Imm, _mm_reduce_round_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_reduce_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_reduce_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_reduce_round_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV_Imm, _mm_reduce_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_storeu_epi16, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm_storeu_epi16, m128is16, void, m128is16, __m128i);
}

TEST(_mm_storeu_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm_storeu_epi64, m128is64, void, m128is64, __m128i);
}

TEST(_mm_storeu_epi8, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm_storeu_epi8, m128is8, void, m128is8, __m128i);
}

TEST(_mm_cvtu32_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm_cvtu32_sd, m128df64, __m128d, m128df64, __m128d, uint32_t);
}

#ifdef __aarch64__
TEST(_mm_cvtu32_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm_cvtu32_ss, m128f32, __m128, m128f32, __m128, uint32_t);
}

TEST(_mm_cvtu64_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm_cvtu64_sd, m128df64, __m128d, m128df64, __m128d, unsigned __int64);
}

TEST(_mm_cvtu64_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm_cvtu64_ss, m128f32, __m128, m128f32, __m128, unsigned __int64);
}
#else
__m128 _mm_cvtu32_ss_function(__m128 a, unsigned int b)
{
    return _mm_cvtu32_ss(a, b);
}

TEST(_mm_cvtu32_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVIOutV, _mm_cvtu32_ss, _mm_cvtu32_ss_function,
        m128f32, __m128, m128f32, __m128, uint32_t);
}

__m128d _mm_cvtu64_sd_function(__m128d a, unsigned __int64 b)
{
    return _mm_cvtu64_sd(a, b);
}

TEST(_mm_cvtu64_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVIOutV, _mm_cvtu64_sd, _mm_cvtu64_sd_function,
        m128df64, __m128d, m128df64, __m128d, unsigned __int64);
}

__m128 _mm_cvtu64_ss_function(__m128 a, unsigned __int64 b)
{
    return _mm_cvtu64_ss(a, b);
}

TEST(_mm_cvtu64_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVIOutV, _mm_cvtu64_ss, _mm_cvtu64_ss_function,
        m128f32, __m128, m128f32, __m128, unsigned __int64);
}

#endif

TEST(_mm_i32scatter_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Scatter1, _mm_i32scatter_epi32, m128is32, void, m128is32, __m128i, int32_t, m128is32, __m128i);
}

TEST(_mm_i32scatter_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_Scatter1, _mm_i32scatter_epi64, m128is32, void, m128is32, __m128i, __int64, m128is64, __m128i);
}

TEST(_mm_storeu_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm_storeu_epi32, m128is32, void, m128is32, __m128i);
}

TEST(_mm_rcp14_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_rcp14_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_rsqrt14_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_rsqrt14_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_rsqrt14_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_rsqrt14_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_rsqrt14_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_rsqrt14_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_2intersect_epi64, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVPsPsOutVoid, _mm_2intersect_epi64, m128is64, __m128i, m128is64, __m128i, __mmask8, __mmask8);
}

TEST(_mm_2intersect_epi32, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVPsPsOutVoid, _mm_2intersect_epi32, m128is32, __m128i, m128is32, __m128i, __mmask8, __mmask8);
}

#ifdef __aarch64__
TEST(_mm_getmant_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm_getmant_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm_getmant_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm_getmant_round_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int);
}

TEST(_mm_getmant_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm_getmant_round_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int);
}
#else
TEST(_mm_getmant_pd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_pd, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm_getmant_ps, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ps, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_nan, 1);
}

__m128d _mm_getmant_sd_function0(__m128d a, __m128d b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_sd(a, b, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src);
}
__m128d _mm_getmant_sd_function1(__m128d a, __m128d b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_sd(a, b, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero);
}
__m128d _mm_getmant_sd_function2(__m128d a, __m128d b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_sd(a, b, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan);
}

__m128d _mm_getmant_sd_function3(__m128d a, __m128d b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_sd(a, b, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src);
}
__m128d _mm_getmant_sd_function4(__m128d a, __m128d b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_sd(a, b, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero);
}
__m128d _mm_getmant_sd_function5(__m128d a, __m128d b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_sd(a, b, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan);
}

__m128d _mm_getmant_sd_function6(__m128d a, __m128d b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_sd(a, b, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src);
}
__m128d _mm_getmant_sd_function7(__m128d a, __m128d b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_sd(a, b, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero);
}
__m128d _mm_getmant_sd_function8(__m128d a, __m128d b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_sd(a, b, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan);
}

__m128d _mm_getmant_sd_function9(__m128d a, __m128d b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_sd(a, b, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src);
}
__m128d _mm_getmant_sd_function10(__m128d a, __m128d b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_sd(a, b, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero);
}
__m128d _mm_getmant_sd_function11(__m128d a, __m128d b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_sd(a, b, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan);
}

TEST(_mm_getmant_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, _mm_getmant_sd_function0,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, _mm_getmant_sd_function1,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, _mm_getmant_sd_function2,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, _mm_getmant_sd_function3,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, _mm_getmant_sd_function4,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, _mm_getmant_sd_function5,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, _mm_getmant_sd_function6,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, _mm_getmant_sd_function7,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, _mm_getmant_sd_function8,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, _mm_getmant_sd_function9,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, _mm_getmant_sd_function10,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sd, _mm_getmant_sd_function11,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm_getmant_round_sd, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_sd, m128df64, __m128d, m128df64, __m128d , m128df64, __m128d, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_nan, 1, int);
}

__m128 _mm_getmant_ss_function0(__m128 a, __m128 b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_ss(a, b, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_src);
}
__m128 _mm_getmant_ss_function1(__m128 a, __m128 b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_ss(a, b, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_zero);
}
__m128 _mm_getmant_ss_function2(__m128 a, __m128 b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_ss(a, b, _MM_MANT_NORM_1_2, _MM_MANT_SIGN_nan);
}

__m128 _mm_getmant_ss_function3(__m128 a, __m128 b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_ss(a, b, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_src);
}
__m128 _mm_getmant_ss_function4(__m128 a, __m128 b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_ss(a, b, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_zero);
}
__m128 _mm_getmant_ss_function5(__m128 a, __m128 b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_ss(a, b, _MM_MANT_NORM_p5_2, _MM_MANT_SIGN_nan);
}

__m128 _mm_getmant_ss_function6(__m128 a, __m128 b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_ss(a, b, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_src);
}
__m128 _mm_getmant_ss_function7(__m128 a, __m128 b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_ss(a, b, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_zero);
}
__m128 _mm_getmant_ss_function8(__m128 a, __m128 b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_ss(a, b, _MM_MANT_NORM_p5_1, _MM_MANT_SIGN_nan);
}

__m128 _mm_getmant_ss_function9(__m128 a, __m128 b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_ss(a, b, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_src);
}
__m128 _mm_getmant_ss_function10(__m128 a, __m128 b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_ss(a, b, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_zero);
}
__m128 _mm_getmant_ss_function11(__m128 a, __m128 b, uint32_t interv, uint32_t sc)
{
    (void)interv;
    (void)sc;
    return _mm_getmant_ss(a, b, _MM_MANT_NORM_p75_1p5, _MM_MANT_SIGN_nan);
}

TEST(_mm_getmant_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, _mm_getmant_ss_function0,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, _mm_getmant_ss_function1,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, _mm_getmant_ss_function2,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, _mm_getmant_ss_function3,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, _mm_getmant_ss_function4,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, _mm_getmant_ss_function5,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, _mm_getmant_ss_function6,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, _mm_getmant_ss_function7,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, _mm_getmant_ss_function8,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, _mm_getmant_ss_function9,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_src, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, _mm_getmant_ss_function10,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIIOutV, _mm_getmant_ss, _mm_getmant_ss_function11,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm_getmant_round_ss, BASIC_2024RR2_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_1_2, uint32_t, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p5_2, uint32_t, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p5_1, uint32_t, _MM_MANT_SIGN_nan, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_src, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_zero, 1, int);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Imm, _mm_getmant_round_ss, m128f32, __m128, m128f32, __m128, m128f32, __m128, uint32_t, _MM_MANT_NORM_p75_1p5, uint32_t, _MM_MANT_SIGN_nan, 1, int);
}
#endif

TEST(_mm_shldi_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_shldi_epi16, m128is16, __m128i, m128is16, __m128i,
        m128is16, __m128i);
}

TEST(_mm_shldi_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_shldi_epi32, m128is32, __m128i, m128is32, __m128i,
        m128is32, __m128i);
}

TEST(_mm_shldi_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_shldi_epi64, m128is64, __m128i, m128is64, __m128i,
        m128is64, __m128i);
}

TEST(_mm_shldv_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_shldv_epi16, m128is16, __m128i, m128is16, __m128i, m128is16,
        __m128i, m128is16, __m128i);
}

TEST(_mm_shldv_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_shldv_epi32, m128is32, __m128i, m128is32, __m128i, m128is32,
        __m128i, m128is32, __m128i);
}

TEST(_mm_shldv_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_shldv_epi64, m128is64, __m128i, m128is64, __m128i, m128is64,
        __m128i, m128is64, __m128i);
}

TEST(_mm_shrdi_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_shrdi_epi16, m128is16, __m128i, m128is16, __m128i,
        m128is16, __m128i);
}

TEST(_mm_shrdi_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_shrdi_epi32, m128is32, __m128i, m128is32, __m128i,
        m128is32, __m128i);
}

TEST(_mm_shrdi_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_shrdi_epi64, m128is64, __m128i, m128is64, __m128i,
        m128is64, __m128i);
}

TEST(_mm_shrdv_epi16, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_shrdv_epi16, m128is16, __m128i, m128is16, __m128i, m128is16,
        __m128i, m128is16, __m128i);
}

TEST(_mm_shrdv_epi32, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_shrdv_epi32, m128is32, __m128i, m128is32, __m128i, m128is32,
        __m128i, m128is32, __m128i);
}

TEST(_mm_shrdv_epi64, BASIC_2024RR3_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_shrdv_epi64, m128is64, __m128i, m128is64, __m128i, m128is64,
        __m128i, m128is64, __m128i);
}
