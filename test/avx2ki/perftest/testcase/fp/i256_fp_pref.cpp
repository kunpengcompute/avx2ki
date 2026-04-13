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

TEST(_mm256_abs_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_abs_ph, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_add_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_add_ph, m256if16, __m256h, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_castpd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_castpd_ph, m256if16, __m256h, m256df64, __m256d);
}

TEST(_mm256_castph128_ph256, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_castph128_ph256, m256if16, __m256h, m128if16, __m128h);
}

TEST(_mm256_castph256_ph128, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_castph256_ph128, m128if16, __m128h, m256if16, __m256h);
}

TEST(_mm256_castph_pd, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_castph_pd, m256df64, __m256d, m256if16, __m256h);
}

TEST(_mm256_castph_ps, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_castph_ps, m256f32, __m256, m256if16, __m256h);
}

TEST(_mm256_castph_si256, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_castph_si256, m256is16, __m256i, m256if16, __m256h);
}

TEST(_mm256_castps_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_castps_ph, m256if16, __m256h, m256f32, __m256);
}

TEST(_mm256_castsi256_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_castsi256_ph, m256if16, __m256h, m256is16, __m256i);
}

#ifdef __aarch64__
TEST(_mm256_cmul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_cmul_pch, m256if16, __m256h, m256if16, __m256h, m256if16, __m256h);
}
#else
__m256h _mm256_cmul_pch_function(__m256h a, __m256h b)
{
    return _mm256_cmul_pch(a, b);
}

TEST(_mm256_cmul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVOutV, _mm256_cmul_pch, _mm256_cmul_pch_function,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h);
}
#endif

TEST(_mm256_conj_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_conj_pch, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_cvtepi16_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepi16_ph, m256if16, __m256h, m256is16, __m256i);
}

TEST(_mm256_cvtepi32_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepi32_ph, m128if16, __m128h, m256is32, __m256i);
}

TEST(_mm256_cvtepi64_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepi64_ph, m128if16, __m128h, m256is64, __m256i);
}

TEST(_mm256_cvtepu16_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepu16_ph, m256if16, __m256h, m256iu16, __m256i);
}

TEST(_mm256_cvtepu32_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepu32_ph, m128if16, __m128h, m256iu32, __m256i);
}

TEST(_mm256_cvtepu64_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtepu64_ph, m128if16, __m128h, m256iu64, __m256i);
}

TEST(_mm256_cvtph_pd, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtph_pd, m256df64, __m256d, m128if16, __m128h);
}

#ifdef __aarch64__
TEST(_mm256_cvtneps_pbh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtneps_pbh, m128ibf16, __m128bh, m256f32, __m256);
}
#else
__m128bh _mm256_cvtneps_pbh_function(__m256 a)
{
    return _mm256_cvtneps_pbh(a);
}

TEST(_mm256_cvtneps_pbh, BASIC_PERF_FP_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm256_cvtneps_pbh, _mm256_cvtneps_pbh_function,
        m128ibf16, __m128bh, m256f32, __m256);
}
#endif

TEST(_mm256_cvtne2ps_pbh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_cvtne2ps_pbh, m256ibf16, __m256bh,
        m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_cvtpbh_ps, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtpbh_ps, m256f32, __m256, m128ibf16, __m128bh);
}

TEST(_mm256_cvtpd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtpd_ph, m128if16, __m128h, m256df64, __m256d);
}

TEST(_mm256_cvtph_epi16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtph_epi16, m256is16, __m256i, m256if16, __m256h);
}

TEST(_mm256_cvtph_epi32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtph_epi32, m256is32, __m256i, m128if16, __m128h);
}

TEST(_mm256_cvtph_epi64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtph_epi64, m256is64, __m256i, m128if16, __m128h);
}

TEST(_mm256_cvtph_epu16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtph_epu16, m256iu16, __m256i, m256if16, __m256h);
}

TEST(_mm256_cvtph_epu32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtph_epu32, m256iu32, __m256i, m128if16, __m128h);
}

TEST(_mm256_cvtph_epu64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtph_epu64, m256iu64, __m256i, m128if16, __m128h);
}

TEST(_mm256_cvtsh_h, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm256_cvtsh_h, _Float16, m256if16, __m256h);
}

TEST(_mm256_cvttph_epi16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvttph_epi16, m256is16, __m256i, m256if16, __m256h);
}

TEST(_mm256_cvttph_epi32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvttph_epi32, m256is32, __m256i, m128if16, __m128h);
}

TEST(_mm256_cvttph_epi64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvttph_epi64, m256is64, __m256i, m128if16, __m128h);
}

TEST(_mm256_cvttph_epu16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvttph_epu16, m256iu16, __m256i, m256if16, __m256h);
}

TEST(_mm256_cvttph_epu32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvttph_epu32, m256iu32, __m256i, m128if16, __m128h);
}

TEST(_mm256_cvttph_epu64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvttph_epu64, m256iu64, __m256i, m128if16, __m128h);
}

TEST(_mm256_cvtxph_ps, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtxph_ps, m256f32, __m256, m128if16, __m128h);
}

TEST(_mm256_cvtxps_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_cvtxps_ph, m128if16, __m128h, m256f32, __m256);
}

#ifdef __aarch64__
TEST(_mm256_cmp_ph_mask, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Cmp, _mm256_cmp_ph_mask, __mmask16, m256if16, __m256h, m256if16,
        __m256h, int32_t);
}
#else
__mmask16 _mm256_cmp_ph_mask_function(__m256h a, __m256h b, const int imm8)
{
    switch (imm8) {
        case _CMP_EQ_OQ:
            return _mm256_cmp_ph_mask(a, b, _CMP_EQ_OQ);
        case _CMP_LT_OS:
            return _mm256_cmp_ph_mask(a, b, _CMP_LT_OS);
        case _CMP_LE_OS:
            return _mm256_cmp_ph_mask(a, b, _CMP_LE_OS);
        case _CMP_UNORD_Q:
            return _mm256_cmp_ph_mask(a, b, _CMP_UNORD_Q);
        case _CMP_NEQ_UQ:
            return _mm256_cmp_ph_mask(a, b, _CMP_NEQ_UQ);
        case _CMP_NLT_US:
            return _mm256_cmp_ph_mask(a, b, _CMP_NLT_US);
        case _CMP_NLE_US:
            return _mm256_cmp_ph_mask(a, b, _CMP_NLE_US);
        case _CMP_ORD_Q:
            return _mm256_cmp_ph_mask(a, b, _CMP_ORD_Q);

        case _CMP_EQ_UQ:
            return _mm256_cmp_ph_mask(a, b, _CMP_EQ_UQ);
        case _CMP_NGE_US:
            return _mm256_cmp_ph_mask(a, b, _CMP_NGE_US);
        case _CMP_NGT_US:
            return _mm256_cmp_ph_mask(a, b, _CMP_NGT_US);
        case _CMP_FALSE_OQ:
            return _mm256_cmp_ph_mask(a, b, _CMP_FALSE_OQ);
        case _CMP_NEQ_OQ:
            return _mm256_cmp_ph_mask(a, b, _CMP_NEQ_OQ);
        case _CMP_GE_OS:
            return _mm256_cmp_ph_mask(a, b, _CMP_GE_OS);
        case _CMP_GT_OS:
            return _mm256_cmp_ph_mask(a, b, _CMP_GT_OS);
        case _CMP_TRUE_UQ:
            return _mm256_cmp_ph_mask(a, b, _CMP_TRUE_UQ);

        case _CMP_EQ_OS:
            return _mm256_cmp_ph_mask(a, b, _CMP_EQ_OS);
        case _CMP_LT_OQ:
            return _mm256_cmp_ph_mask(a, b, _CMP_LT_OQ);
        case _CMP_LE_OQ:
            return _mm256_cmp_ph_mask(a, b, _CMP_LE_OQ);
        case _CMP_UNORD_S:
            return _mm256_cmp_ph_mask(a, b, _CMP_UNORD_S);
        case _CMP_NEQ_US:
            return _mm256_cmp_ph_mask(a, b, _CMP_NEQ_US);
        case _CMP_NLT_UQ:
            return _mm256_cmp_ph_mask(a, b, _CMP_NLT_UQ);
        case _CMP_NLE_UQ:
            return _mm256_cmp_ph_mask(a, b, _CMP_NLE_UQ);
        case _CMP_ORD_S:
            return _mm256_cmp_ph_mask(a, b, _CMP_ORD_S);

        case _CMP_EQ_US:
            return _mm256_cmp_ph_mask(a, b, _CMP_EQ_US);
        case _CMP_NGE_UQ:
            return _mm256_cmp_ph_mask(a, b, _CMP_NGE_UQ);
        case _CMP_NGT_UQ:
            return _mm256_cmp_ph_mask(a, b, _CMP_NGT_UQ);
        case _CMP_FALSE_OS:
            return _mm256_cmp_ph_mask(a, b, _CMP_FALSE_OS);
        case _CMP_NEQ_OS:
            return _mm256_cmp_ph_mask(a, b, _CMP_NEQ_OS);
        case _CMP_GE_OQ:
            return _mm256_cmp_ph_mask(a, b, _CMP_GE_OQ);
        case _CMP_GT_OQ:
            return _mm256_cmp_ph_mask(a, b, _CMP_GT_OQ);
        case _CMP_TRUE_US:
        default:
            return _mm256_cmp_ph_mask(a, b, _CMP_TRUE_US);
    }
}

TEST(_mm256_cmp_ph_mask, BASIC_PERF_FP_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutS_Cmp, _mm256_cmp_ph_mask, _mm256_cmp_ph_mask_function,
        __mmask16, m256if16, __m256h, m256if16, __m256h, int32_t);
}
#endif

TEST(_mm256_div_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_div_ph, m256if16, __m256h, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_dpbf16_ps, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_dpbf16_ps, m256f32, __m256, m256f32, __m256,
        m256ibf16, __m256bh, m256ibf16, __m256bh);
}

TEST(_mm256_fcmadd_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_fcmadd_pch, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_fcmul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_fcmul_pch, m256if16, __m256h, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_fmadd_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_fmadd_pch, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_fmadd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_fmadd_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_fmaddsub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_fmaddsub_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_fmsubadd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_fmsubadd_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_fmsub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_fmsub_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_fmul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_fmul_pch, m256if16, __m256h, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_fnmadd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_fnmadd_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_fnmsub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_fnmsub_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_fpclass_ph_mask, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_ph_mask, __mmask16,
        m256if16, __m256h, int32_t, IMMEDIATE1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_ph_mask, __mmask16,
        m256if16, __m256h, int32_t, IMMEDIATE2);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_ph_mask, __mmask16,
        m256if16, __m256h, int32_t, IMMEDIATE4);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_ph_mask, __mmask16,
        m256if16, __m256h, int32_t, IMMEDIATE6);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_ph_mask, __mmask16,
        m256if16, __m256h, int32_t, IMMEDIATE16);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_ph_mask, __mmask16,
        m256if16, __m256h, int32_t, 0x20);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_ph_mask, __mmask16,
        m256if16, __m256h, int32_t, 0x40);
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm256_fpclass_ph_mask, __mmask16,
        m256if16, __m256h, int32_t, 0x80);
}

TEST(_mm256_getexp_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_getexp_ph, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_getmant_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ph, m256if16, __m256h, m256if16, __m256h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ph, m256if16, __m256h, m256if16, __m256h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ph, m256if16, __m256h, m256if16, __m256h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ph, m256if16, __m256h, m256if16, __m256h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ph, m256if16, __m256h, m256if16, __m256h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ph, m256if16, __m256h, m256if16, __m256h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ph, m256if16, __m256h, m256if16, __m256h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ph, m256if16, __m256h, m256if16, __m256h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ph, m256if16, __m256h, m256if16, __m256h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ph, m256if16, __m256h, m256if16, __m256h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ph, m256if16, __m256h, m256if16, __m256h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm256_getmant_ph, m256if16, __m256h, m256if16, __m256h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm256_load_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm256_load_ph, m256if16, __m256h, void);
}

TEST(_mm256_loadu_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm256_loadu_ph, m256if16, __m256h, void);
}

TEST(_mm256_max_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_max_ph, m256if16, __m256h, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_min_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_min_ph, m256if16, __m256h, m256if16, __m256h, m256if16, __m256h);
}

#ifdef __aarch64__
TEST(_mm256_mul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_mul_pch, m256if16, __m256h, m256if16, __m256h, m256if16, __m256h);
}
#else
__m256h _mm256_mul_pch_function(__m256h a, __m256h b)
{
    return _mm256_mul_pch(a, b);
}

TEST(_mm256_mul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVOutV, _mm256_mul_pch, _mm256_mul_pch_function,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h);
}
#endif


TEST(_mm256_mul_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_mul_ph, m256if16, __m256h, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_permutexvar_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_permutexvar_ph, m256if16, __m256h, m256iu16, __m256i, m256if16, __m256h);
}

TEST(_mm256_permutex2var_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm256_permutex2var_ph, m256if16, __m256h, m256if16, __m256h,
        m256iu16, __m256i, m256if16, __m256h);
}

TEST(_mm256_rcp_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_rcp_ph, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_reduce_add_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm256_reduce_add_ph, _Float16, m256if16, __m256h);
}

TEST(_mm256_reduce_max_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm256_reduce_max_ph, _Float16, m256if16, __m256h);
}

TEST(_mm256_reduce_min_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm256_reduce_min_ph, _Float16, m256if16, __m256h);
}

TEST(_mm256_reduce_mul_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm256_reduce_mul_ph, _Float16, m256if16, __m256h);
}

TEST(_mm256_reduce_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_reduce_ph, m256if16, __m256h, m256if16, __m256h,
        int, _MM_FROUND_TO_NEAREST_INT, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_reduce_ph, m256if16, __m256h, m256if16, __m256h,
        int, _MM_FROUND_TO_NEG_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_reduce_ph, m256if16, __m256h, m256if16, __m256h,
        int, _MM_FROUND_TO_POS_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_reduce_ph, m256if16, __m256h, m256if16, __m256h,
        int, _MM_FROUND_TO_ZERO, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_reduce_ph, m256if16, __m256h, m256if16, __m256h,
        int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm256_roundscale_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_roundscale_ph, m256if16, __m256h, m256if16, __m256h,
        int, _MM_FROUND_TO_NEAREST_INT, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_roundscale_ph, m256if16, __m256h, m256if16, __m256h,
        int, _MM_FROUND_TO_NEG_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_roundscale_ph, m256if16, __m256h, m256if16, __m256h,
        int, _MM_FROUND_TO_POS_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_roundscale_ph, m256if16, __m256h, m256if16, __m256h,
        int, _MM_FROUND_TO_ZERO, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm256_roundscale_ph, m256if16, __m256h, m256if16, __m256h,
        int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm256_rsqrt_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_rsqrt_ph, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_scalef_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_scalef_ph, m256if16, __m256h, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_set1_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm256_set1_pch, m256if16, __m256h, _Float16 _Complex);
}

TEST(_mm256_set1_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm256_set1_ph, m256if16, __m256h, _Float16);
}

TEST(_mm256_set_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSixteenOutV, _mm256_set_ph, m256if16, __m256h, _Float16,
        _Float16, _Float16, _Float16, _Float16, _Float16, _Float16, _Float16, _Float16, _Float16, _Float16, _Float16,
        _Float16, _Float16, _Float16, _Float16);
}

TEST(_mm256_setr_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSixteenOutV, _mm256_setr_ph, m256if16, __m256h, _Float16,
        _Float16, _Float16, _Float16, _Float16, _Float16, _Float16, _Float16, _Float16, _Float16, _Float16, _Float16,
        _Float16, _Float16, _Float16, _Float16);
}

TEST(_mm256_setzero_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm256_setzero_ph, m256if16, __m256h);
}

TEST(_mm256_sqrt_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_sqrt_ph, m256if16, __m256h, m256if16, __m256h);
}

TEST(_mm256_store_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_store_ph, m256if16, void, m256if16, __m256h);
}

TEST(_mm256_storeu_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm256_storeu_ph, m256if16, void, m256if16, __m256h);
}

TEST(_mm256_sub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm256_sub_ph, m256if16, __m256h, m256if16, __m256h,
        m256if16, __m256h);
}

TEST(_mm256_undefined_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm256_undefined_ph, m256if16, __m256h);
}

TEST(_mm256_zextph128_ph256, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm256_zextph128_ph256, m256if16, __m256h, m128if16, __m128h);
}

TEST(_mm256_mask_add_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_add_ph, m256if16, __m256h, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask_blend_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_mask_blend_ph, m256if16, __m256h, m256if16, __m256h,
        m256if16, __m256h, __mmask16);
}

#ifdef __aarch64__
TEST(_mm256_mask_cmp_ph_mask, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVIOutS_Cmp, _mm256_mask_cmp_ph_mask, __mmask16,
        m256if16, __m256h, m256if16, __m256h, __mmask16, int32_t);
}
#else
__mmask16 _mm256_mask_cmp_ph_mask_function(__mmask16 k1, __m256h a, __m256h b, const int imm8)
{
    switch (imm8) {
        case _CMP_EQ_OQ:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_EQ_OQ);
        case _CMP_LT_OS:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_LT_OS);
        case _CMP_LE_OS:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_LE_OS);
        case _CMP_UNORD_Q:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_UNORD_Q);
        case _CMP_NEQ_UQ:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_NEQ_UQ);
        case _CMP_NLT_US:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_NLT_US);
        case _CMP_NLE_US:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_NLE_US);
        case _CMP_ORD_Q:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_ORD_Q);

        case _CMP_EQ_UQ:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_EQ_UQ);
        case _CMP_NGE_US:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_NGE_US);
        case _CMP_NGT_US:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_NGT_US);
        case _CMP_FALSE_OQ:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_FALSE_OQ);
        case _CMP_NEQ_OQ:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_NEQ_OQ);
        case _CMP_GE_OS:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_GE_OS);
        case _CMP_GT_OS:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_GT_OS);
        case _CMP_TRUE_UQ:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_TRUE_UQ);

        case _CMP_EQ_OS:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_EQ_OS);
        case _CMP_LT_OQ:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_LT_OQ);
        case _CMP_LE_OQ:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_LE_OQ);
        case _CMP_UNORD_S:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_UNORD_S);
        case _CMP_NEQ_US:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_NEQ_US);
        case _CMP_NLT_UQ:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_NLT_UQ);
        case _CMP_NLE_UQ:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_NLE_UQ);
        case _CMP_ORD_S:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_ORD_S);

        case _CMP_EQ_US:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_EQ_US);
        case _CMP_NGE_UQ:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_NGE_UQ);
        case _CMP_NGT_UQ:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_NGT_UQ);
        case _CMP_FALSE_OS:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_FALSE_OS);
        case _CMP_NEQ_OS:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_NEQ_OS);
        case _CMP_GE_OQ:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_GE_OQ);
        case _CMP_GT_OQ:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_GT_OQ);
        case _CMP_TRUE_US:
        default:
            return _mm256_mask_cmp_ph_mask(k1, a, b, _CMP_TRUE_US);
    }
}

TEST(_mm256_mask_cmp_ph_mask, BASIC_PERF_FP_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVIOutS_Cmp, _mm256_mask_cmp_ph_mask, _mm256_mask_cmp_ph_mask_function,
        __mmask16, m256if16, __m256h, m256if16, __m256h, __mmask16, int32_t);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_cmul_pch, m256if16, __m256h, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, __mmask8);
}

#else
__m256h _mm256_mask_cmul_pch_function(__m256h src, __mmask8 k, __m256h a, __m256h b)
{
    return _mm256_mask_cmul_pch(src, k, a, b);
}

TEST(_mm256_mask_cmul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVVOutV, _mm256_mask_cmul_pch, _mm256_mask_cmul_pch_function,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask8);
}
#endif

TEST(_mm256_mask_conj_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_conj_pch, m256if16, __m256h, m256if16, __m256h,
        m256if16, __m256h, __mmask8);
}

TEST(_mm256_mask_cvtepi16_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepi16_ph, m256if16, __m256h, m256if16, __m256h,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_cvtepi32_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepi32_ph, m128if16, __m128h, m128if16, __m128h,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_cvtepi64_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepi64_ph, m128if16, __m128h, m128if16, __m128h,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_cvtepu16_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepu16_ph, m256if16, __m256h, m256if16, __m256h,
        m256iu16, __m256i, __mmask16);
}

TEST(_mm256_mask_cvtepu32_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepu32_ph, m128if16, __m128h, m128if16, __m128h,
        m256iu32, __m256i, __mmask8);
}

TEST(_mm256_mask_cvtepu64_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtepu64_ph, m128if16, __m128h, m128if16, __m128h,
        m256iu64, __m256i, __mmask8);
}

TEST(_mm256_mask_cvtne2ps_pbh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_cvtne2ps_pbh, m256ibf16, __m256bh,
        m256ibf16, __m256bh, m256f32, __m256, m256f32, __m256, __mmask16);
}

TEST(_mm256_mask_cvtneps_pbh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtneps_pbh, m128ibf16, __m128bh,
        m128ibf16, __m128bh, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_cvtpbh_ps, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtpbh_ps, m256f32, __m256,
        m256f32, __m256, m128ibf16, __m128bh, __mmask8);
}

TEST(_mm256_mask_cvtpd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtpd_ph, m128if16, __m128h,
        m128if16, __m128h, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask_cvtph_epi16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtph_epi16, m256is16, __m256i,
        m256is16, __m256i, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask_cvtph_epi32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtph_epi32, m256is32, __m256i,
        m256is32, __m256i, m128if16, __m128h, __mmask8);
}

TEST(_mm256_mask_cvtph_epi64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtph_epi64, m256is64, __m256i,
        m256is64, __m256i, m128if16, __m128h, __mmask8);
}

TEST(_mm256_mask_cvtph_epu16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtph_epu16, m256iu16, __m256i,
        m256iu16, __m256i, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask_cvtph_epu32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtph_epu32, m256iu32, __m256i,
        m256iu32, __m256i, m128if16, __m128h, __mmask8);
}

TEST(_mm256_mask_cvtph_epu64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtph_epu64, m256iu64, __m256i,
        m256iu64, __m256i, m128if16, __m128h, __mmask8);
}

TEST(_mm256_mask_cvtph_pd, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtph_pd, m256df64, __m256d,
        m256df64, __m256d, m128if16, __m128h, __mmask8);
}

TEST(_mm256_mask_cvttph_epi16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvttph_epi16, m256is16, __m256i,
        m256is16, __m256i, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask_cvttph_epi32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvttph_epi32, m256is32, __m256i,
        m256is32, __m256i, m128if16, __m128h, __mmask8);
}

TEST(_mm256_mask_cvttph_epi64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvttph_epi64, m256is64, __m256i,
        m256is64, __m256i, m128if16, __m128h, __mmask8);
}

TEST(_mm256_mask_cvttph_epu16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvttph_epu16, m256iu16, __m256i,
        m256iu16, __m256i, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask_cvttph_epu32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvttph_epu32, m256iu32, __m256i,
        m256iu32, __m256i, m128if16, __m128h, __mmask8);
}

TEST(_mm256_mask_cvttph_epu64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvttph_epu64, m256iu64, __m256i,
        m256iu64, __m256i, m128if16, __m128h, __mmask8);
}

TEST(_mm256_mask_cvtxph_ps, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtxph_ps, m256f32, __m256,
        m256f32, __m256, m128if16, __m128h, __mmask8);
}

TEST(_mm256_mask_cvtxps_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_cvtxps_ph, m128if16, __m128h,
        m128if16, __m128h, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask_div_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_div_ph, m256if16, __m256h, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask_dpbf16_ps, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_dpbf16_ps, m256f32, __m256,
        m256f32, __m256, m256ibf16, __m256bh, m256ibf16, __m256bh, __mmask8);
}

TEST(_mm256_mask_fcmadd_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fcmadd_pch, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask8);
}

TEST(_mm256_mask_fcmul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fcmul_pch, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask8);
}

TEST(_mm256_mask_fmadd_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fmadd_pch, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask8);
}

TEST(_mm256_mask_fmadd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fmadd_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask_fmaddsub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fmaddsub_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask_fmsubadd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fmsubadd_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask_fmsub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fmsub_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask_fmul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fmul_pch, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask8);
}

TEST(_mm256_mask_fnmadd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fnmadd_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask_fnmsub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_fnmsub_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask_fpclass_ph_mask, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_ph_mask, __mmask16,
        m256if16, __m256h, __mmask16, int32_t, IMMEDIATE1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_ph_mask, __mmask16,
        m256if16, __m256h, __mmask16, int32_t, IMMEDIATE2);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_ph_mask, __mmask16,
        m256if16, __m256h, __mmask16, int32_t, IMMEDIATE4);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_ph_mask, __mmask16,
        m256if16, __m256h, __mmask16, int32_t, IMMEDIATE6);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_ph_mask, __mmask16,
        m256if16, __m256h, __mmask16, int32_t, IMMEDIATE16);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_ph_mask, __mmask16,
        m256if16, __m256h, __mmask16, int32_t, 0x20);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_ph_mask, __mmask16,
        m256if16, __m256h, __mmask16, int32_t, 0x40);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutS_Imm, _mm256_mask_fpclass_ph_mask, __mmask16,
        m256if16, __m256h, __mmask16, int32_t, 0x80);
}

TEST(_mm256_mask_getexp_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_getexp_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask_getmant_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, m256if16, __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, m256if16, __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, m256if16, __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, m256if16, __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, m256if16, __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, m256if16, __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, m256if16, __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, m256if16, __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, m256if16, __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, m256if16, __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, m256if16, __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIIOutV, _mm256_mask_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, m256if16, __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm256_mask_max_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_max_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask_min_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_min_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}



#ifdef __aarch64__
TEST(_mm256_mask_mul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_mul_pch, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask8);
}
#else
__m256h _mm256_mask_mul_pch_function(__m256h src, __mmask8 k, __m256h a, __m256h b)
{
    return _mm256_mask_mul_pch(src, k, a, b);
}

TEST(_mm256_mask_mul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVSVVOutV, _mm256_mask_mul_pch, _mm256_mask_mul_pch_function,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask8);
}
#endif

TEST(_mm256_mask_mul_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_mul_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask_rcp_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_rcp_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask_reduce_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_reduce_ph, m256if16, __m256h, m256if16, __m256h,
        m256if16, __m256h, __mmask16, int32_t, _MM_FROUND_TO_NEAREST_INT, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_reduce_ph, m256if16, __m256h, m256if16, __m256h,
        m256if16, __m256h, __mmask16, int32_t, _MM_FROUND_TO_NEG_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_reduce_ph, m256if16, __m256h, m256if16, __m256h,
        m256if16, __m256h, __mmask16, int32_t, _MM_FROUND_TO_POS_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_reduce_ph, m256if16, __m256h, m256if16, __m256h,
        m256if16, __m256h, __mmask16, int32_t, _MM_FROUND_TO_ZERO, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_reduce_ph, m256if16, __m256h, m256if16, __m256h,
        m256if16, __m256h, __mmask16, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm256_mask_roundscale_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_roundscale_ph, m256if16, __m256h, m256if16, __m256h,
        m256if16, __m256h, __mmask16, int32_t, _MM_FROUND_TO_NEAREST_INT, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_roundscale_ph, m256if16, __m256h, m256if16, __m256h,
        m256if16, __m256h, __mmask16, int32_t, _MM_FROUND_TO_NEG_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_roundscale_ph, m256if16, __m256h, m256if16, __m256h,
        m256if16, __m256h, __mmask16, int32_t, _MM_FROUND_TO_POS_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_roundscale_ph, m256if16, __m256h, m256if16, __m256h,
        m256if16, __m256h, __mmask16, int32_t, _MM_FROUND_TO_ZERO, 1);
    PERF_TEST_1(AVX2KI_Perf_InVSVIOutV, _mm256_mask_roundscale_ph, m256if16, __m256h, m256if16, __m256h,
        m256if16, __m256h, __mmask16, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm256_mask_rsqrt_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_rsqrt_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask_scalef_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_scalef_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask_sqrt_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVOutV, _mm256_mask_sqrt_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask_sub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSVVOutV, _mm256_mask_sub_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_maskz_add_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_add_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, __mmask16);
}

#ifdef __aarch64__
TEST(_mm256_maskz_cmul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_cmul_pch, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, __mmask8);
}
#else
__m256h _mm256_maskz_cmul_pch_function(__mmask8 k, __m256h a, __m256h b)
{
    return _mm256_maskz_cmul_pch(k, a, b);
}

TEST(_mm256_maskz_cmul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVOutV, _mm256_maskz_cmul_pch, _mm256_maskz_cmul_pch_function,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask8);
}
#endif

TEST(_mm256_maskz_conj_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_conj_pch, m256if16, __m256h,
        m256if16, __m256h, __mmask8);
}

TEST(_mm256_maskz_cvtepi16_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepi16_ph, m256if16, __m256h,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_cvtepi32_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepi32_ph, m128if16, __m128h,
        m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtepi64_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepi64_ph, m128if16, __m128h,
        m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtepu16_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepu16_ph, m256if16, __m256h,
        m256iu16, __m256i, __mmask16);
}

TEST(_mm256_maskz_cvtepu32_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepu32_ph, m128if16, __m128h,
        m256iu32, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtepu64_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtepu64_ph, m128if16, __m128h,
        m256iu64, __m256i, __mmask8);
}

TEST(_mm256_maskz_cvtneps_pbh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtneps_pbh, m128ibf16, __m128bh,
        m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_cvtpbh_ps, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtpbh_ps, m256f32, __m256,
        m128ibf16, __m128bh, __mmask8);
}

TEST(_mm256_maskz_cvtpd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtpd_ph, m128if16, __m128h,
        m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_cvtph_epi16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtph_epi16, m256is16, __m256i,
        m256if16, __m256h, __mmask16);
}

TEST(_mm256_maskz_cvtph_epi32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtph_epi32, m256is32, __m256i,
        m128if16, __m128h, __mmask8);
}

TEST(_mm256_maskz_cvtph_epi64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtph_epi64, m256is64, __m256i,
        m128if16, __m128h, __mmask8);
}

TEST(_mm256_maskz_cvtph_epu16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtph_epu16, m256iu16, __m256i,
        m256if16, __m256h, __mmask16);
}

TEST(_mm256_maskz_cvtph_epu32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtph_epu32, m256iu32, __m256i,
        m128if16, __m128h, __mmask8);
}

TEST(_mm256_maskz_cvtph_epu64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtph_epu64, m256iu64, __m256i,
        m128if16, __m128h, __mmask8);
}

TEST(_mm256_maskz_cvtph_pd, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtph_pd, m256df64, __m256d,
        m128if16, __m128h, __mmask8);
}

TEST(_mm256_maskz_cvttph_epi16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvttph_epi16, m256is16, __m256i,
        m256if16, __m256h, __mmask16);
}

TEST(_mm256_maskz_cvttph_epi32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvttph_epi32, m256is32, __m256i,
        m128if16, __m128h, __mmask8);
}

TEST(_mm256_maskz_cvttph_epi64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvttph_epi64, m256is64, __m256i,
        m128if16, __m128h, __mmask8);
}

TEST(_mm256_maskz_cvttph_epu16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvttph_epu16, m256iu16, __m256i,
        m256if16, __m256h, __mmask16);
}

TEST(_mm256_maskz_cvttph_epu32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvttph_epu32, m256iu32, __m256i,
        m128if16, __m128h, __mmask8);
}

TEST(_mm256_maskz_cvttph_epu64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvttph_epu64, m256iu64, __m256i,
        m128if16, __m128h, __mmask8);
}

TEST(_mm256_maskz_cvtxph_ps, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtxph_ps, m256f32, __m256,
        m128if16, __m128h, __mmask8);
}

TEST(_mm256_maskz_cvtxps_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_cvtxps_ph, m128if16, __m128h,
        m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_div_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_div_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_maskz_dpbf16_ps, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_dpbf16_ps, m256f32, __m256,
        m256f32, __m256, m256ibf16, __m256bh, m256ibf16, __m256bh, __mmask8);
}

TEST(_mm256_maskz_fcmadd_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_fcmadd_pch, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask8);
}

TEST(_mm256_maskz_fcmul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_fcmul_pch, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, __mmask8);
}

TEST(_mm256_maskz_fmadd_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_fmadd_pch, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask8);
}

TEST(_mm256_maskz_fmadd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_fmadd_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_maskz_fmaddsub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_fmaddsub_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_maskz_fmsubadd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_fmsubadd_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_maskz_fmsub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_fmsub_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_maskz_fmul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_fmul_pch, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, __mmask8);
}

TEST(_mm256_maskz_fnmadd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_fnmadd_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_maskz_fnmsub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVVOutV, _mm256_maskz_fnmsub_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask3_fcmadd_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm256_mask3_fcmadd_pch, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask8);
}

TEST(_mm256_mask3_fmadd_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm256_mask3_fmadd_pch, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask8);
}

TEST(_mm256_mask3_fmadd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm256_mask3_fmadd_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask3_fmaddsub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm256_mask3_fmaddsub_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask3_fmsubadd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm256_mask3_fmsubadd_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask3_fmsub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm256_mask3_fmsub_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask3_fnmadd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm256_mask3_fnmadd_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_mask3_fnmsub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV, _mm256_mask3_fnmsub_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_maskz_getexp_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_getexp_ph, m256if16, __m256h,
        m256if16, __m256h, __mmask16);
}

TEST(_mm256_maskz_getmant_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);

    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIIOutV, _mm256_maskz_getmant_ph, m256if16, __m256h, m256if16,
        __m256h, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5,
        _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm256_maskz_max_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_max_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_maskz_min_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_min_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, __mmask16);
}

#ifdef __aarch64__
TEST(_mm256_maskz_mul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_mul_pch, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, __mmask8);
}
#else
__m256h _mm256_maskz_mul_pch_function(__mmask8 k, __m256h a, __m256h b)
{
    return _mm256_maskz_mul_pch(k, a, b);
}

TEST(_mm256_maskz_mul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InSVVOutV, _mm256_maskz_mul_pch, _mm256_maskz_mul_pch_function,
        m256if16, __m256h, m256if16, __m256h, m256if16, __m256h, __mmask8);
}

#endif

TEST(_mm256_maskz_mul_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_mul_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_maskz_rcp_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_rcp_ph, m256if16, __m256h,
        m256if16, __m256h, __mmask16);
}

TEST(_mm256_maskz_reduce_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_reduce_ph, m256if16, __m256h,
        m256if16, __m256h, __mmask16, int32_t, _MM_FROUND_TO_NEAREST_INT, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_reduce_ph, m256if16, __m256h,
        m256if16, __m256h, __mmask16, int32_t, _MM_FROUND_TO_NEG_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_reduce_ph, m256if16, __m256h,
        m256if16, __m256h, __mmask16, int32_t, _MM_FROUND_TO_POS_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_reduce_ph, m256if16, __m256h,
        m256if16, __m256h, __mmask16, int32_t, _MM_FROUND_TO_ZERO, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_reduce_ph, m256if16, __m256h,
        m256if16, __m256h, __mmask16, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm256_maskz_roundscale_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_roundscale_ph, m256if16, __m256h,
        m256if16, __m256h, __mmask16, int32_t, _MM_FROUND_TO_NEAREST_INT, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_roundscale_ph, m256if16, __m256h,
        m256if16, __m256h, __mmask16, int32_t, _MM_FROUND_TO_NEG_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_roundscale_ph, m256if16, __m256h,
        m256if16, __m256h, __mmask16, int32_t, _MM_FROUND_TO_POS_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_roundscale_ph, m256if16, __m256h,
        m256if16, __m256h, __mmask16, int32_t, _MM_FROUND_TO_ZERO, 1);
    PERF_TEST_1(AVX2KI_Perf_InSVIOutV, _mm256_maskz_roundscale_ph, m256if16, __m256h,
        m256if16, __m256h, __mmask16, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm256_maskz_rsqrt_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_rsqrt_ph, m256if16, __m256h,
        m256if16, __m256h, __mmask16);
}

TEST(_mm256_maskz_scalef_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_scalef_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, __mmask16);
}

TEST(_mm256_maskz_sqrt_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVOutV, _mm256_maskz_sqrt_ph, m256if16, __m256h,
        m256if16, __m256h, __mmask16);
}

TEST(_mm256_maskz_sub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSVVOutV, _mm256_maskz_sub_ph, m256if16, __m256h,
        m256if16, __m256h, m256if16, __m256h, __mmask16);
}
