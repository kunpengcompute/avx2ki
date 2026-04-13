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

TEST(_mm512_abs_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_abs_ph, m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_add_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_add_ph, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h);
}

TEST(_mm512_add_round_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_add_round_ph, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_castpd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castpd_ph, m512if16, __m512h, m512df64, __m512d);
}

TEST(_mm512_castph128_ph512, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castph128_ph512, m512if16, __m512h, m128if16, __m128h);
}

TEST(_mm512_castph256_ph512, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castph256_ph512, m512if16, __m512h, m256if16, __m256h);
}

TEST(_mm512_castph512_ph128, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castph512_ph128, m128if16, __m128h, m512if16, __m512h);
}

TEST(_mm512_castph512_ph256, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castph512_ph256, m256if16, __m256h, m512if16, __m512h);
}

TEST(_mm512_castph_pd, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castph_pd, m512df64, __m512d, m512if16, __m512h);
}

TEST(_mm512_castph_ps, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castph_ps, m512f32, __m512, m512if16, __m512h);
}

TEST(_mm512_castph_si512, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castph_si512, m512is16, __m512i, m512if16, __m512h);
}

TEST(_mm512_castps_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castps_ph, m512if16, __m512h, m512f32, __m512);
}

TEST(_mm512_castsi512_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_castsi512_ph, m512if16, __m512h, m512is16, __m512i);
}

#ifdef __aarch64__
TEST(_mm512_cmul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_cmul_pch, m512if16, __m512h, m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_cmul_round_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_cmul_round_pch, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h);
}

#else
__m512h _mm512_cmul_pch_function(__m512h a, __m512h b)
{
    return _mm512_cmul_pch(a, b);
}

TEST(_mm512_cmul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVOutV, _mm512_cmul_pch, _mm512_cmul_pch_function,
        m512if16, __m512h, m512if16, __m512h, m512if16, __m512h);
}

__m512h _mm512_cmul_round_pch_function(__m512h a, __m512h b, const int rounding)
{
    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC):
            return _mm512_cmul_round_pch(a, b, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
        case (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC):
            return _mm512_cmul_round_pch(a, b, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
        case (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC):
            return _mm512_cmul_round_pch(a, b, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
        case (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC):
            return _mm512_cmul_round_pch(a, b, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
        case _MM_FROUND_CUR_DIRECTION:
        default:
            return _mm512_cmul_round_pch(a, b, _MM_FROUND_CUR_DIRECTION);
    }
}

TEST(_mm512_cmul_round_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutV_Round, _mm512_cmul_round_pch, _mm512_cmul_round_pch_function,
        m512if16, __m512h, m512if16, __m512h, m512if16, __m512h);
}

#endif

TEST(_mm512_conj_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_conj_pch, m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_cvtepi16_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepi16_ph, m512if16, __m512h, m512is16, __m512i);
}

TEST(_mm512_cvtepi32_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepi32_ph, m256if16, __m256h, m512is32, __m512i);
}

TEST(_mm512_cvtepi64_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepi64_ph, m128if16, __m128h, m512is64, __m512i);
}

TEST(_mm512_cvtepu16_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepu16_ph, m512if16, __m512h, m512iu16, __m512i);
}

TEST(_mm512_cvtepu32_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepu32_ph, m256if16, __m256h, m512iu32, __m512i);
}

TEST(_mm512_cvtepu64_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtepu64_ph, m128if16, __m128h, m512iu64, __m512i);
}

TEST(_mm512_cvtne2ps_pbh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_cvtne2ps_pbh, m512ibf16, __m512bh, m512f32, __m512,
        m512f32, __m512);
}

TEST(_mm512_cvtneps_pbh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtneps_pbh, m256ibf16, __m256bh, m512f32, __m512);
}

TEST(_mm512_cvtpd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtpd_ph, m128if16, __m128h, m512df64, __m512d);
}

TEST(_mm512_cvtpbh_ps, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtpbh_ps, m512f32, __m512, m256ibf16, __m256bh);
}

TEST(_mm512_cvtph_epi16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtph_epi16, m512is16, __m512i, m512if16, __m512h);
}

TEST(_mm512_cvtph_epi32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtph_epi32, m512is32, __m512i, m256if16, __m256h);
}

TEST(_mm512_cvtph_epi64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtph_epi64, m512is64, __m512i, m128if16, __m128h);
}

TEST(_mm512_cvtph_epu16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtph_epu16, m512iu16, __m512i, m512if16, __m512h);
}

TEST(_mm512_cvtph_epu32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtph_epu32, m512iu32, __m512i, m256if16, __m256h);
}

TEST(_mm512_cvtph_epu64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtph_epu64, m512iu64, __m512i, m128if16, __m128h);
}

TEST(_mm512_cvtph_pd, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtph_pd, m512df64, __m512d, m128if16, __m128h);
}

TEST(_mm512_cvt_roundepi16_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Round, _mm512_cvt_roundepi16_ph, m512if16, __m512h, m512is16, __m512i);
}

TEST(_mm512_cvt_roundepi32_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Round, _mm512_cvt_roundepi32_ph, m256if16, __m256h, m512is32, __m512i);
}

TEST(_mm512_cvt_roundepi64_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Round, _mm512_cvt_roundepi64_ph, m128if16, __m128h, m512is64, __m512i);
}

TEST(_mm512_cvt_roundepu16_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Round, _mm512_cvt_roundepu16_ph, m512if16, __m512h, m512iu16, __m512i);
}

TEST(_mm512_cvt_roundepu32_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Round, _mm512_cvt_roundepu32_ph, m256if16, __m256h, m512iu32, __m512i);
}

TEST(_mm512_cvt_roundepu64_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Round, _mm512_cvt_roundepu64_ph, m128if16, __m128h, m512iu64, __m512i);
}

TEST(_mm512_cvt_roundpd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Round, _mm512_cvt_roundpd_ph, m128if16, __m128h, m512df64, __m512d);
}

TEST(_mm512_cvt_roundph_epi16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Round, _mm512_cvt_roundph_epi16, m512is16, __m512i, m512if16, __m512h);
}

TEST(_mm512_cvt_roundph_epi32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Round, _mm512_cvt_roundph_epi32, m512is32, __m512i, m256if16, __m256h);
}

TEST(_mm512_cvt_roundph_epi64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Round, _mm512_cvt_roundph_epi64, m512is64, __m512i, m128if16, __m128h);
}

TEST(_mm512_cvt_roundph_epu16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Round, _mm512_cvt_roundph_epu16, m512iu16, __m512i, m512if16, __m512h);
}

TEST(_mm512_cvt_roundph_epu32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Round, _mm512_cvt_roundph_epu32, m512iu32, __m512i, m256if16, __m256h);
}

TEST(_mm512_cvt_roundph_epu64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Round, _mm512_cvt_roundph_epu64, m512iu64, __m512i, m128if16, __m128h);
}

TEST(_mm512_cvt_roundph_pd, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvt_roundph_pd, m512df64, __m512d, m128if16,
        __m128h, int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_cvtsh_h, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_cvtsh_h, _Float16, m512if16, __m512h);
}

TEST(_mm512_cvttph_epi16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvttph_epi16, m512is16, __m512i, m512if16, __m512h);
}

TEST(_mm512_cvttph_epi32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvttph_epi32, m512is32, __m512i, m256if16, __m256h);
}

TEST(_mm512_cvttph_epi64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvttph_epi64, m512is64, __m512i, m128if16, __m128h);
}

TEST(_mm512_cvttph_epu16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvttph_epu16, m512iu16, __m512i, m512if16, __m512h);
}

TEST(_mm512_cvttph_epu32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvttph_epu32, m512iu32, __m512i, m256if16, __m256h);
}

TEST(_mm512_cvttph_epu64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvttph_epu64, m512iu64, __m512i, m128if16, __m128h);
}

TEST(_mm512_cvtt_roundph_epi16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvtt_roundph_epi16, m512is16, __m512i, m512if16, __m512h,
        int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_cvtt_roundph_epi32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvtt_roundph_epi32, m512is32, __m512i, m256if16, __m256h,
        int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_cvtt_roundph_epi64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvtt_roundph_epi64, m512is64, __m512i, m128if16, __m128h,
        int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_cvtt_roundph_epu16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvtt_roundph_epu16, m512iu16, __m512i, m512if16, __m512h,
        int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_cvtt_roundph_epu32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvtt_roundph_epu32, m512iu32, __m512i, m256if16, __m256h,
        int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_cvtt_roundph_epu64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvtt_roundph_epu64, m512iu64, __m512i, m128if16, __m128h,
        int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_cvtxph_ps, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtxph_ps, m512f32, __m512, m256if16, __m256h);
}

TEST(_mm512_cvtxps_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_cvtxps_ph, m256if16, __m256h, m512f32, __m512);
}

TEST(_mm512_cvtx_roundph_ps, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_cvtx_roundph_ps, m512f32, __m512, m256if16, __m256h,
        int32_t, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_cvtx_roundps_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Round, _mm512_cvtx_roundps_ph, m256if16, __m256h, m512f32, __m512);
}

TEST(_mm512_div_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_div_ph, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h);
}

TEST(_mm512_div_round_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_div_round_ph, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_dpbf16_ps, BASIC_FUNC_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_dpbf16_ps, m512f32, __m512, m512f32, __m512,
        m512ibf16, __m512bh, m512ibf16, __m512bh);
}

TEST(_mm512_fcmadd_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_fcmadd_pch, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_fcmadd_round_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm512_fcmadd_round_pch, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_fcmul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_fcmul_pch, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h);
}

TEST(_mm512_fcmul_round_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_fcmul_round_pch, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_fmadd_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_fmadd_pch, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_fmadd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_fmadd_ph, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_fmadd_round_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm512_fmadd_round_pch, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_fmadd_round_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm512_fmadd_round_ph, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_fmaddsub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_fmaddsub_ph, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_fmaddsub_round_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm512_fmaddsub_round_ph, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_fmsubadd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_fmsubadd_ph, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_fmsubadd_round_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm512_fmsubadd_round_ph, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_fmsub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_fmsub_ph, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_fmsub_round_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm512_fmsub_round_ph, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_fmul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_fmul_pch, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h);
}

TEST(_mm512_fmul_round_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_fmul_round_pch, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_fnmadd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_fnmadd_ph, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_fnmadd_round_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm512_fnmadd_round_ph, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_fnmsub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_fnmsub_ph, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_fnmsub_round_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm512_fnmsub_round_ph, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_getexp_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_getexp_ph, m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_getexp_round_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_getexp_round_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_NO_EXC);
}

TEST(_mm512_getmant_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ph, m512if16, __m512h, m512if16, __m512h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ph, m512if16, __m512h, m512if16, __m512h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ph, m512if16, __m512h, m512if16, __m512h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ph, m512if16, __m512h, m512if16, __m512h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ph, m512if16, __m512h, m512if16, __m512h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ph, m512if16, __m512h, m512if16, __m512h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ph, m512if16, __m512h, m512if16, __m512h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ph, m512if16, __m512h, m512if16, __m512h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ph, m512if16, __m512h, m512if16, __m512h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ph, m512if16, __m512h, m512if16, __m512h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ph, m512if16, __m512h, m512if16, __m512h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm512_getmant_ph, m512if16, __m512h, m512if16, __m512h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm512_getmant_round_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Sae, _mm512_getmant_round_ph, m512if16, __m512h, m512if16, __m512h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Sae, _mm512_getmant_round_ph, m512if16, __m512h, m512if16, __m512h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Sae, _mm512_getmant_round_ph, m512if16, __m512h, m512if16, __m512h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Sae, _mm512_getmant_round_ph, m512if16, __m512h, m512if16, __m512h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Sae, _mm512_getmant_round_ph, m512if16, __m512h, m512if16, __m512h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Sae, _mm512_getmant_round_ph, m512if16, __m512h, m512if16, __m512h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Sae, _mm512_getmant_round_ph, m512if16, __m512h, m512if16, __m512h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Sae, _mm512_getmant_round_ph, m512if16, __m512h, m512if16, __m512h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Sae, _mm512_getmant_round_ph, m512if16, __m512h, m512if16, __m512h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Sae, _mm512_getmant_round_ph, m512if16, __m512h, m512if16, __m512h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Sae, _mm512_getmant_round_ph, m512if16, __m512h, m512if16, __m512h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVIIIOutV_Sae, _mm512_getmant_round_ph, m512if16, __m512h, m512if16, __m512h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int, _MM_FROUND_NO_EXC);
}

TEST(_mm512_load_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm512_load_ph, m512if16, __m512h, void);
}

TEST(_mm512_loadu_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm512_loadu_ph, m512if16, __m512h, void);
}

TEST(_mm512_max_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_max_ph, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h);
}

TEST(_mm512_max_round_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm512_max_round_ph, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm512_min_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_min_ph, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h);
}

TEST(_mm512_min_round_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm512_min_round_ph, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h, int, _MM_FROUND_NO_EXC, 0x1);
}

#ifdef __aarch64__
TEST(_mm512_mul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_mul_pch, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h);
}

TEST(_mm512_mul_round_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_mul_round_pch, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h);
}

#else
__m512h _mm512_mul_pch_function(__m512h a, __m512h b)
{
    return _mm512_mul_pch(a, b);
}

TEST(_mm512_mul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVOutV, _mm512_mul_pch, _mm512_mul_pch_function, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h);
}

__m512h _mm512_mul_round_pch_function(__m512h a, __m512h b, const int rounding)
{
    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC):
            return _mm512_mul_round_pch(a, b, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
        case (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC):
            return _mm512_mul_round_pch(a, b, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
        case (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC):
            return _mm512_mul_round_pch(a, b, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
        case (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC):
            return _mm512_mul_round_pch(a, b, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
        case _MM_FROUND_CUR_DIRECTION:
        default:
            return _mm512_mul_round_pch(a, b, _MM_FROUND_CUR_DIRECTION);
    }
}

TEST(_mm512_mul_round_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutV_Round, _mm512_mul_round_pch, _mm512_mul_round_pch_function,
        m512if16, __m512h, m512if16, __m512h, m512if16, __m512h);
}

#endif

TEST(_mm512_mul_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_mul_ph, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h);
}

TEST(_mm512_mul_round_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_mul_round_ph, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_permutexvar_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_permutexvar_ph, m512if16, __m512h, m512iu16,
        __m512i, m512if16, __m512h);
}

TEST(_mm512_permutex2var_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm512_permutex2var_ph, m512if16, __m512h, m512if16,
        __m512h, m512iu16, __m512i, m512if16, __m512h);
}

TEST(_mm512_rcp_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_rcp_ph, m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_reduce_add_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_add_ph, _Float16, m512if16, __m512h);
}

TEST(_mm512_reduce_max_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_max_ph, _Float16, m512if16, __m512h);
}

TEST(_mm512_reduce_min_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_min_ph, _Float16, m512if16, __m512h);
}

TEST(_mm512_reduce_mul_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm512_reduce_mul_ph, _Float16, m512if16, __m512h);
}

TEST(_mm512_reduce_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_reduce_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_TO_NEAREST_INT, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_reduce_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_TO_NEG_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_reduce_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_TO_POS_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_reduce_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_TO_ZERO, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_reduce_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_reduce_round_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV_Imm2, _mm512_reduce_round_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_TO_NEAREST_INT, 1, int, _MM_FROUND_NO_EXC, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV_Imm2, _mm512_reduce_round_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_TO_NEG_INF, 1, int, _MM_FROUND_NO_EXC, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV_Imm2, _mm512_reduce_round_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_TO_POS_INF, 1, int, _MM_FROUND_NO_EXC, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV_Imm2, _mm512_reduce_round_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_TO_ZERO, 1, int, _MM_FROUND_NO_EXC, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV_Imm2, _mm512_reduce_round_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_CUR_DIRECTION, 1, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_roundscale_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_roundscale_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_TO_NEAREST_INT, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_roundscale_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_TO_NEG_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_roundscale_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_TO_POS_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_roundscale_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_TO_ZERO, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm512_roundscale_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm512_roundscale_round_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV_Imm2, _mm512_roundscale_round_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_TO_NEAREST_INT, 1, int, _MM_FROUND_NO_EXC, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV_Imm2, _mm512_roundscale_round_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_TO_NEG_INF, 1, int, _MM_FROUND_NO_EXC, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV_Imm2, _mm512_roundscale_round_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_TO_POS_INF, 1, int, _MM_FROUND_NO_EXC, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV_Imm2, _mm512_roundscale_round_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_TO_ZERO, 1, int, _MM_FROUND_NO_EXC, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV_Imm2, _mm512_roundscale_round_ph, m512if16, __m512h, m512if16, __m512h,
        int, _MM_FROUND_CUR_DIRECTION, 1, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_rsqrt_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_rsqrt_ph, m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_scalef_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_scalef_ph, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h);
}

TEST(_mm512_scalef_round_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_scalef_round_ph, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_set1_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm512_set1_pch, m512if16, __m512h, _Float16 _Complex);
}

TEST(_mm512_set1_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm512_set1_ph, m512if16, __m512h, _Float16);
}

TEST(_mm512_set_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSThirtytwoOutV, _mm512_set_ph, m512if16, __m512h, _Float16);
}

TEST(_mm512_setr_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSThirtytwoOutV, _mm512_setr_ph, m512if16, __m512h, _Float16);
}

TEST(_mm512_setzero_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm512_setzero_ph, m512if16, __m512h);
}

TEST(_mm512_sqrt_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_sqrt_ph, m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_sqrt_round_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_sqrt_round_ph, m512if16, __m512h, m512if16, __m512h,
        int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_sqrt_round_ph, m512if16, __m512h, m512if16, __m512h,
        int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_sqrt_round_ph, m512if16, __m512h, m512if16, __m512h,
        int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_sqrt_round_ph, m512if16, __m512h, m512if16, __m512h,
        int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSOutV_Imm, _mm512_sqrt_round_ph, m512if16, __m512h, m512if16, __m512h,
        int, (_MM_FROUND_CUR_DIRECTION));
}

TEST(_mm512_store_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm512_store_ph, m512if16, void, m512if16, __m512h);
}

TEST(_mm512_storeu_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm512_storeu_ph, m512if16, void, m512if16, __m512h);
}

TEST(_mm512_sub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm512_sub_ph, m512if16, __m512h, m512if16, __m512h,
        m512if16, __m512h);
}

TEST(_mm512_sub_round_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm512_sub_round_ph, m512if16, __m512h,
        m512if16, __m512h, m512if16, __m512h);
}

TEST(_mm512_undefined_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm512_undefined_ph, m512if16, __m512h);
}

TEST(_mm512_zextph128_ph512, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_zextph128_ph512, m512if16, __m512h, m128if16, __m128h);
}

TEST(_mm512_zextph256_ph512, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm512_zextph256_ph512, m512if16, __m512h, m256if16, __m256h);
}
