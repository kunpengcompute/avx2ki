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

TEST(_mm_abs_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_abs_ph, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_add_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_add_ph, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_add_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_add_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_add_round_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm_add_round_sh, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h);
}

TEST(_mm_castpd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_castpd_ph, m128if16, __m128h, m128df64, __m128d);
}

TEST(_mm_castph_pd, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_castph_pd, m128df64, __m128d, m128if16, __m128h);
}

TEST(_mm_castph_ps, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_castph_ps, m128f32, __m128, m128if16, __m128h);
}

TEST(_mm_castph_si128, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_castph_si128, m128is16, __m128i, m128if16, __m128h);
}

TEST(_mm_castps_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_castps_ph, m128if16, __m128h, m128f32, __m128);
}

TEST(_mm_castsi128_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_castsi128_ph, m128if16, __m128h, m128is16, __m128i);
}

#ifdef __aarch64__
TEST(_mm_cmul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmul_pch, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_cmul_sch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmul_sch, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_cmul_round_sch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm_cmul_round_sch, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h);
}

#else
__m128h _mm_cmul_pch_function(__m128h a, __m128h b)
{
    return _mm_cmul_pch(a, b);
}

TEST(_mm_cmul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVOutV, _mm_cmul_pch, _mm_cmul_pch_function,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

__m128h _mm_cmul_sch_function(__m128h a, __m128h b)
{
    return _mm_cmul_sch(a, b);
}

TEST(_mm_cmul_sch, BASIC_PERF_FP_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVOutV, _mm_cmul_sch, _mm_cmul_sch_function,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

__m128h _mm_cmul_round_sch_function(__m128h a, __m128h b, const int rounding)
{
    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC):
            return _mm_cmul_round_sch(a, b, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
        case (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC):
            return _mm_cmul_round_sch(a, b, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
        case (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC):
            return _mm_cmul_round_sch(a, b, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
        case (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC):
            return _mm_cmul_round_sch(a, b, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
        case _MM_FROUND_CUR_DIRECTION:
        default:
            return _mm_cmul_round_sch(a, b, _MM_FROUND_CUR_DIRECTION);
    }
}

TEST(_mm_cmul_round_sch, BASIC_PERF_FP_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutV_Round, _mm_cmul_round_sch, _mm_cmul_round_sch_function,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

#endif

TEST(_mm_comieq_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_comieq_sh, int, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_comige_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_comige_sh, int, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_comigt_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_comigt_sh, int, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_comile_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_comile_sh, int, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_comilt_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_comilt_sh, int, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_comineq_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_comineq_sh, int, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_comi_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_EQ_OQ, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_LT_OS, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_LE_OS, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_UNORD_Q, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NEQ_UQ, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NLT_US, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NLE_US, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_ORD_Q, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_EQ_UQ, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NGE_US, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NGT_US, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_FALSE_OQ, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NEQ_OQ, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_GE_OS, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_GT_OS, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_TRUE_UQ, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_EQ_OS, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_LT_OQ, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_LE_OQ, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_UNORD_S, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NEQ_US, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NLT_UQ, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NLE_UQ, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_ORD_S, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_EQ_US, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NGE_UQ, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NGT_UQ, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_FALSE_OS, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NEQ_OS, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_GE_OQ, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_GT_OQ, 0x1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutS_Imm, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_TRUE_US, 0x1);
}

TEST(_mm_comi_round_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_EQ_OQ, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_LT_OS, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_LE_OS, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_UNORD_Q, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_NEQ_UQ, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_NLT_US, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_NLE_US, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_ORD_Q, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_EQ_UQ, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_NGE_US, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_NGT_US, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_FALSE_OQ, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_NEQ_OQ, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_GE_OS, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_GT_OS, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_TRUE_UQ, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_EQ_OS, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_LT_OQ, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_LE_OQ, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_UNORD_S, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_NEQ_US, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_NLT_UQ, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_NLE_UQ, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_ORD_S, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_EQ_US, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_NGE_UQ, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_NGT_UQ, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_FALSE_OS, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_NEQ_OS, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_GE_OQ, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_GT_OQ, 1, int32_t, _MM_FROUND_NO_EXC, 0);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutS, _mm_comi_round_sh, int32_t, m128if16, __m128h, m128if16,
        __m128h, int32_t, _CMP_TRUE_US, 1, int32_t, _MM_FROUND_NO_EXC, 0);
}

TEST(_mm_conj_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_conj_pch, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_cvtepi16_ph, BASIC_PERF_FP_001)
{
	PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepi16_ph, m128if16, __m128h, m128is16, __m128i);
}

TEST(_mm_cvtepi32_ph, BASIC_PERF_FP_001)
{
	PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepi32_ph, m128if16, __m128h, m128is32, __m128i);
}

TEST(_mm_cvtepi64_ph, BASIC_PERF_FP_001)
{
	PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepi64_ph, m128if16, __m128h, m128is64, __m128i);
}

TEST(_mm_cvtepu16_ph, BASIC_PERF_FP_001)
{
	PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepu16_ph, m128if16, __m128h, m128iu16, __m128i);
}

TEST(_mm_cvtepu32_ph, BASIC_PERF_FP_001)
{
	PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepu32_ph, m128if16, __m128h, m128iu32, __m128i);
}

TEST(_mm_cvtepu64_ph, BASIC_PERF_FP_001)
{
	PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtepu64_ph, m128if16, __m128h, m128iu64, __m128i);
}

TEST(_mm_cvti32_sh, BASIC_PERF_FP_001)
{
	PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm_cvti32_sh, m128if16, __m128h, m128if16, __m128h, int);
}

TEST(_mm_cvti64_sh, BASIC_PERF_FP_001)
{
	PERF_TEST_1(AVX2KI_Perf_InVIOutV, _mm_cvti64_sh, m128if16, __m128h, m128if16, __m128h, __int64);
}

TEST(_mm_cvtne2ps_pbh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cvtne2ps_pbh, m128ibf16, __m128bh, m128f32, __m128, m128f32, __m128);
}

#ifdef __aarch64__
TEST(_mm_cvtneps_pbh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtneps_pbh, m128ibf16, __m128bh, m128f32, __m128);
}
#else
__m128bh _mm_cvtneps_pbh_function(__m128 a)
{
    return _mm_cvtneps_pbh(a);
}

TEST(_mm_cvtneps_pbh, BASIC_PERF_FP_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVOutV, _mm_cvtneps_pbh, _mm_cvtneps_pbh_function,
        m128ibf16, __m128bh, m128f32, __m128);
}
#endif

TEST(_mm_cvtpbh_ps, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtpbh_ps, m128f32, __m128, m128ibf16, __m128bh);
}

TEST(_mm_cvtpd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtpd_ph, m128if16, __m128h, m128df64, __m128d);
}

TEST(_mm_cvtph_epi16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtph_epi16, m128is16, __m128i, m128if16, __m128h);
}

TEST(_mm_cvtph_epi32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtph_epi32, m128is32, __m128i, m128if16, __m128h);
}

TEST(_mm_cvtph_epi64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtph_epi64, m128is64, __m128i, m128if16, __m128h);
}

TEST(_mm_cvtph_epu16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtph_epu16, m128iu16, __m128i, m128if16, __m128h);
}

TEST(_mm_cvtph_epu32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtph_epu32, m128iu32, __m128i, m128if16, __m128h);
}

TEST(_mm_cvtph_epu64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtph_epu64, m128iu64, __m128i, m128if16, __m128h);
}

TEST(_mm_cvtph_pd, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtph_pd, m128df64, __m128d, m128if16, __m128h);
}

TEST(_mm_cvt_roundi32_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi32_sh, m128if16, __m128h, m128if16, __m128h,
        int32_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi32_sh, m128if16, __m128h, m128if16, __m128h,
        int32_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi32_sh, m128if16, __m128h, m128if16, __m128h,
        int32_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi32_sh, m128if16, __m128h, m128if16, __m128h,
        int32_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi32_sh, m128if16, __m128h, m128if16, __m128h,
        int32_t, int32_t, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundi64_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi64_sh, m128if16, __m128h, m128if16, __m128h,
        __int64, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi64_sh, m128if16, __m128h, m128if16, __m128h,
        __int64, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi64_sh, m128if16, __m128h, m128if16, __m128h,
        __int64, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi64_sh, m128if16, __m128h, m128if16, __m128h,
        __int64, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundi64_sh, m128if16, __m128h, m128if16, __m128h,
        __int64, int32_t, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundsd_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm_cvt_roundsd_sh, m128if16, __m128h, m128if16, __m128h,
        m128df64, __m128d);
}

TEST(_mm_cvt_roundsh_i32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsh_i32, int32_t, m128if16, __m128h, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsh_i32, int32_t, m128if16, __m128h, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsh_i32, int32_t, m128if16, __m128h, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsh_i32, int32_t, m128if16, __m128h, int32_t,
        (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsh_i32, int32_t, m128if16, __m128h, int32_t,
        _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundsh_i64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsh_i64, __int64, m128if16, __m128h, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsh_i64, __int64, m128if16, __m128h, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsh_i64, __int64, m128if16, __m128h, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsh_i64, __int64, m128if16, __m128h, int32_t,
        (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsh_i64, __int64, m128if16, __m128h, int32_t,
        _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundsh_sd, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cvt_roundsh_sd, m128df64, __m128d, m128df64, __m128d, m128if16, __m128h,
        int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_cvt_roundsh_ss, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_cvt_roundsh_ss, m128f32, __m128, m128f32, __m128, m128if16, __m128h,
        int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_cvt_roundsh_u32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsh_u32, unsigned int, m128if16, __m128h,
        int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvt_roundsh_u64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsh_u64, unsigned __int64, m128if16, __m128h, int32_t,
        (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsh_u64, unsigned __int64, m128if16, __m128h, int32_t,
        (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsh_u64, unsigned __int64, m128if16, __m128h, int32_t,
        (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsh_u64, unsigned __int64, m128if16, __m128h, int32_t,
        (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvt_roundsh_u64, unsigned __int64, m128if16, __m128h, int32_t,
        _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundss_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm_cvt_roundss_sh, m128if16, __m128h, m128if16, __m128h,
        m128f32, __m128);
}

TEST(_mm_cvt_roundu32_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu32_sh, m128if16, __m128h, m128if16, __m128h,
        unsigned int, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu32_sh, m128if16, __m128h, m128if16, __m128h,
        unsigned int, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu32_sh, m128if16, __m128h, m128if16, __m128h,
        unsigned int, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu32_sh, m128if16, __m128h, m128if16, __m128h,
        unsigned int, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu32_sh, m128if16, __m128h, m128if16, __m128h,
        unsigned int, int32_t, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundu64_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu64_sh, m128if16, __m128h, m128if16, __m128h,
        unsigned __int64, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu64_sh, m128if16, __m128h, m128if16, __m128h,
        unsigned __int64, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu64_sh, m128if16, __m128h, m128if16, __m128h,
        unsigned __int64, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu64_sh, m128if16, __m128h, m128if16, __m128h,
        unsigned __int64, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
    PERF_TEST_1(AVX2KI_Perf_InVSIOneOutV_Imm, _mm_cvt_roundu64_sh, m128if16, __m128h, m128if16, __m128h,
        unsigned __int64, int32_t, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvtsbh_ss, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _mm_cvtsbh_ss, float, __bfloat16);
}

TEST(_mm_cvtsd_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cvtsd_sh, m128if16, __m128h, m128if16, __m128h, m128df64, __m128d);
}

TEST(_mm_cvtsh_h, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvtsh_h, _Float16, m128if16, __m128h);
}

TEST(_mm_cvtsh_i32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvtsh_i32, int, m128if16, __m128h);
}

TEST(_mm_cvtsh_i64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvtsh_i64, __int64, m128if16, __m128h);
}

TEST(_mm_cvtsh_sd, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cvtsh_sd, m128df64, __m128d, m128df64, __m128d, m128if16, __m128h);
}

TEST(_mm_cvtsh_ss, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cvtsh_ss, m128f32, __m128, m128f32, __m128, m128if16, __m128h);
}

TEST(_mm_cvtsh_u32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvtsh_u32, unsigned int, m128if16, __m128h);
}

TEST(_mm_cvtsh_u64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvtsh_u64, unsigned __int64, m128if16, __m128h);
}

TEST(_mm_cvtsi128_si16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvtsi128_si16, short, m128is16, __m128i);
}

TEST(_mm_cvtsi16_si128, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm_cvtsi16_si128, m128is16, __m128i, short);
}

TEST(_mm_cvtss_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cvtss_sh, m128if16, __m128h, m128if16, __m128h, m128f32, __m128);
}

TEST(_mm_cvttph_epi16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvttph_epi16, m128is16, __m128i, m128if16, __m128h);
}

TEST(_mm_cvttph_epi32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvttph_epi32, m128is32, __m128i, m128if16, __m128h);
}

TEST(_mm_cvttph_epi64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvttph_epi64, m128is64, __m128i, m128if16, __m128h);
}

TEST(_mm_cvttph_epu16, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvttph_epu16, m128iu16, __m128i, m128if16, __m128h);
}

TEST(_mm_cvttph_epu32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvttph_epu32, m128iu32, __m128i, m128if16, __m128h);
}

TEST(_mm_cvttph_epu64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvttph_epu64, m128iu64, __m128i, m128if16, __m128h);
}

TEST(_mm_cvtt_roundsh_i32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvtt_roundsh_i32, int, m128if16, __m128h,
        int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundsh_i64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvtt_roundsh_i64, __int64, m128if16, __m128h,
        int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundsh_u32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvtt_roundsh_u32, unsigned int, m128if16, __m128h,
        int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundsh_u64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutS_Imm, _mm_cvtt_roundsh_u64, unsigned __int64, m128if16, __m128h,
        int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvttsh_i32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvttsh_i32, int, m128if16, __m128h);
}

TEST(_mm_cvttsh_i64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvttsh_i64, __int64, m128if16, __m128h);
}

TEST(_mm_cvttsh_u32, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvttsh_u32, unsigned int, m128if16, __m128h);
}

TEST(_mm_cvttsh_u64, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_cvttsh_u64, unsigned __int64, m128if16, __m128h);
}

TEST(_mm_cvtu32_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSOutV, _mm_cvtu32_sh, m128if16, __m128h,
        m128if16, __m128h, unsigned int);
}

TEST(_mm_cvtu64_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVSOutV, _mm_cvtu64_sh, m128if16, __m128h,
        m128if16, __m128h, unsigned __int64);
}

TEST(_mm_cvtxph_ps, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtxph_ps, m128f32, __m128, m128if16, __m128h);
}

TEST(_mm_cvtxps_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_cvtxps_ph, m128if16, __m128h, m128f32, __m128);
}

TEST(_mm_div_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm_div_ph, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h, int16_t);
}

TEST(_mm_div_round_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Div_Round, _mm_div_round_sh, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h, int16_t);
}

TEST(_mm_div_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV_Div, _mm_div_sh, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h, int16_t);
}

TEST(_mm_dpbf16_ps, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_dpbf16_ps, m128f32, __m128, m128f32, __m128,
        m128ibf16, __m128bh, m128ibf16, __m128bh);
}

TEST(_mm_fcmadd_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_fcmadd_pch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fcmadd_round_sch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm_fcmadd_round_sch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fcmadd_sch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_fcmadd_sch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fcmul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_fcmul_pch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fcmul_round_sch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_fcmul_round_sch, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_fcmul_round_sch, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_fcmul_round_sch, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_fcmul_round_sch, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_fcmul_round_sch, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_fcmul_sch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_fcmul_sch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmadd_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_fmadd_pch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmadd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_fmadd_ph, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmadd_round_sch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm_fmadd_round_sch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmadd_round_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm_fmadd_round_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmadd_sch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_fmadd_sch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmadd_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_fmadd_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmaddsub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_fmaddsub_ph, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmsubadd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_fmsubadd_ph, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmsub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_fmsub_ph, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmsub_round_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm_fmsub_round_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmsub_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_fmsub_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_fmul_pch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmul_round_sch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_fmul_round_sch, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_fmul_round_sch, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_fmul_round_sch, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_fmul_round_sch, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC), 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_fmul_round_sch, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_fmul_sch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_fmul_sch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fnmadd_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_fnmadd_ph, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fnmadd_round_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm_fnmadd_round_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fnmadd_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_fnmadd_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}


TEST(_mm_fnmsub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_fnmsub_ph, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fnmsub_round_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVSOutV_Rounding, _mm_fnmsub_round_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fnmsub_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_fnmsub_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_getexp_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_getexp_ph, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_getexp_round_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_getexp_round_sh, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_getexp_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_getexp_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_getmant_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ph, m128if16, __m128h, m128if16, __m128h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ph, m128if16, __m128h, m128if16, __m128h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ph, m128if16, __m128h, m128if16, __m128h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ph, m128if16, __m128h, m128if16, __m128h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ph, m128if16, __m128h, m128if16, __m128h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ph, m128if16, __m128h, m128if16, __m128h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ph, m128if16, __m128h, m128if16, __m128h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ph, m128if16, __m128h, m128if16, __m128h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ph, m128if16, __m128h, m128if16, __m128h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ph, m128if16, __m128h, m128if16, __m128h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ph, m128if16, __m128h, m128if16, __m128h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIIOutV, _mm_getmant_ph, m128if16, __m128h, m128if16, __m128h, _MM_MANTISSA_NORM_ENUM,
    _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm_getmant_round_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Sae, _mm_getmant_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Sae, _mm_getmant_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Sae, _mm_getmant_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Sae, _mm_getmant_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Sae, _mm_getmant_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Sae, _mm_getmant_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Sae, _mm_getmant_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Sae, _mm_getmant_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Sae, _mm_getmant_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Sae, _mm_getmant_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Sae, _mm_getmant_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1, int, _MM_FROUND_NO_EXC);
    PERF_TEST_1(AVX2KI_Perf_InVVIIIOutV_Sae, _mm_getmant_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1, int, _MM_FROUND_NO_EXC);
}

TEST(_mm_getmant_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_1_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_2, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p5_1, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_src, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_zero, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV, _mm_getmant_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        _MM_MANTISSA_NORM_ENUM, _MM_MANT_NORM_p75_1p5, _MM_MANTISSA_SIGN_ENUM, _MM_MANT_SIGN_nan, 1);
}

TEST(_mm_load_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm_load_ph, m128if16, __m128h, void);
}

TEST(_mm_load_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm_load_sh, m128if16, __m128h, void);
}

TEST(_mm_loadu_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvOutV, _mm_loadu_ph, m128if16, __m128h, void);
}

TEST(_mm_max_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_max_ph, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_max_round_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_max_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm_max_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_max_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_min_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_min_ph, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_min_round_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_min_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm_min_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_min_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_move_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_move_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

#ifdef __aarch64__
TEST(_mm_mul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_mul_pch, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_mul_round_sch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm_mul_round_sch, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h);
}

TEST(_mm_mul_sch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_mul_sch, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}
#else
__m128h _mm_mul_pch_function(__m128h a, __m128h b)
{
    return _mm_mul_pch(a, b);
}

TEST(_mm_mul_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVOutV, _mm_mul_pch, _mm_mul_pch_function,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

__m128h _mm_mul_round_sch_function(__m128h a, __m128h b, const int rounding)
{
    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC):
            return _mm_mul_round_sch(a, b, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
        case (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC):
            return _mm_mul_round_sch(a, b, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
        case (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC):
            return _mm_mul_round_sch(a, b, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
        case (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC):
            return _mm_mul_round_sch(a, b, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
        case _MM_FROUND_CUR_DIRECTION:
        default:
            return _mm_mul_round_sch(a, b, _MM_FROUND_CUR_DIRECTION);
    }
}

TEST(_mm_mul_round_sch, BASIC_PERF_FP_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVIOutV_Round, _mm_mul_round_sch, _mm_mul_round_sch_function,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

__m128h _mm_mul_sch_function(__m128h a, __m128h b)
{
    return _mm_mul_sch(a, b);
}

TEST(_mm_mul_sch, BASIC_PERF_FP_001)
{
    PERF_TEST_DIFFNAME(AVX2KI_Perf_InVVOutV, _mm_mul_sch, _mm_mul_sch_function,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

#endif

TEST(_mm_mul_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_mul_ph, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_mul_round_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm_mul_round_sh, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h);
}

TEST(_mm_mul_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_mul_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_permutexvar_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_permutexvar_ph, m128if16, __m128h, m128iu16, __m128i, m128if16, __m128h);
}

TEST(_mm_permutex2var_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVVOutV, _mm_permutex2var_ph, m128if16, __m128h, m128if16, __m128h,
        m128iu16, __m128i, m128if16, __m128h);
}

TEST(_mm_rcp_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_rcp_ph, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_rcp_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_rcp_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_reduce_add_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_reduce_add_ph, _Float16, m128if16, __m128h);
}

TEST(_mm_reduce_max_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_reduce_max_ph, _Float16, m128if16, __m128h);
}

TEST(_mm_reduce_min_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_reduce_min_ph, _Float16, m128if16, __m128h);
}

TEST(_mm_reduce_mul_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutS, _mm_reduce_mul_ph, _Float16, m128if16, __m128h);
}

TEST(_mm_reduce_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_reduce_ph, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_NEAREST_INT, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_reduce_ph, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_NEG_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_reduce_ph, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_POS_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_reduce_ph, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_ZERO, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_reduce_ph, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_reduce_round_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV_Imm2, _mm_reduce_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_NEAREST_INT, 1, int, _MM_FROUND_NO_EXC, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV_Imm2, _mm_reduce_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_NEG_INF, 1, int, _MM_FROUND_NO_EXC, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV_Imm2, _mm_reduce_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_POS_INF, 1, int, _MM_FROUND_NO_EXC, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV_Imm2, _mm_reduce_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_ZERO, 1, int, _MM_FROUND_NO_EXC, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV_Imm2, _mm_reduce_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_CUR_DIRECTION, 1, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_reduce_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_reduce_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_NEAREST_INT, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_reduce_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_NEG_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_reduce_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_POS_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_reduce_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_ZERO, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_reduce_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_roundscale_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_roundscale_ph, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_NEAREST_INT, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_roundscale_ph, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_NEG_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_roundscale_ph, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_POS_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_roundscale_ph, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_ZERO, 1);
    PERF_TEST_1(AVX2KI_Perf_InVIOutV_Imm, _mm_roundscale_ph, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_roundscale_round_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV_Imm2, _mm_roundscale_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_NEAREST_INT, 1, int, _MM_FROUND_NO_EXC, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV_Imm2, _mm_roundscale_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_NEG_INF, 1, int, _MM_FROUND_NO_EXC, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV_Imm2, _mm_roundscale_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_POS_INF, 1, int, _MM_FROUND_NO_EXC, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV_Imm2, _mm_roundscale_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_ZERO, 1, int, _MM_FROUND_NO_EXC, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIIOutV_Imm2, _mm_roundscale_round_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_CUR_DIRECTION, 1, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_roundscale_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_roundscale_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_NEAREST_INT, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_roundscale_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_NEG_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_roundscale_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_POS_INF, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_roundscale_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_TO_ZERO, 1);
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV, _mm_roundscale_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h,
        int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_rsqrt_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_rsqrt_ph, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_rsqrt_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_rsqrt_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_scalef_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_scalef_ph, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_scalef_round_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm_scalef_round_sh, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h);
}

TEST(_mm_scalef_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_scalef_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_set1_pch, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm_set1_pch, m128if16, __m128h, _Float16 _Complex);
}

TEST(_mm_set1_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm_set1_ph, m128if16, __m128h, _Float16);
}

TEST(_mm_set_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSEightOutV, _mm_set_ph, m128if16, __m128h, _Float16, _Float16, _Float16,
        _Float16, _Float16, _Float16, _Float16, _Float16);
}

TEST(_mm_setr_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSEightOutV, _mm_setr_ph, m128if16, __m128h, _Float16, _Float16, _Float16,
        _Float16, _Float16, _Float16, _Float16, _Float16);
}

TEST(_mm_set_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutV, _mm_set_sh, m128if16, __m128h, _Float16);
}

TEST(_mm_setzero_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm_setzero_ph, m128if16, __m128h);
}

TEST(_mm_sqrt_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_sqrt_ph, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_sqrt_round_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm_sqrt_round_sh, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h);
}

TEST(_mm_sqrt_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_sqrt_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_store_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm_store_ph, m128if16, void, m128if16, __m128h);
}

TEST(_mm_store_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm_store_sh, m128if16, void, m128if16, __m128h);
}

TEST(_mm_storeu_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPvVOutVoid, _mm_storeu_ph, m128if16, void, m128if16, __m128h);
}

TEST(_mm_sub_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_sub_ph, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_sub_round_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Round, _mm_sub_round_sh, m128if16, __m128h, m128if16, __m128h,
        m128if16, __m128h);
}

TEST(_mm_sub_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_sub_sh, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_ucomieq_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_ucomieq_sh, int, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_ucomige_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_ucomige_sh, int, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_ucomigt_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_ucomigt_sh, int, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_ucomile_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_ucomile_sh, int, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_ucomilt_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_ucomilt_sh, int, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_ucomineq_sh, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutS, _mm_ucomineq_sh, int, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_undefined_ph, BASIC_PERF_FP_001)
{
    PERF_TEST_1(AVX2KI_Perf_InZeroOutV, _mm_undefined_ph, m128if16, __m128h);
}
