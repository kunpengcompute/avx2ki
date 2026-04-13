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
#include <unistd.h>
#include "func_test_precomp.h"
#include "clock_time.h"

TEST(_mm_abs_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_abs_ph, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_add_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_add_ph, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_add_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_add_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_add_round_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, HALF_FLOAT_NOEPS_MODE, _mm_add_round_sh,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_castpd_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_castpd_ph, m128if16, __m128h,
        m128df64, __m128d);
}

TEST(_mm_castph_pd, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_castph_pd, m128df64, __m128d,
        m128if16, __m128h);
}

TEST(_mm_castph_ps, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_castph_ps, m128f32, __m128,
        m128if16, __m128h);
}

TEST(_mm_castph_si128, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_castph_si128, m128is16, __m128i,
        m128if16, __m128h);
}

TEST(_mm_castps_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_castps_ph, m128if16, __m128h,
        m128f32, __m128);
}

TEST(_mm_castsi128_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_castsi128_ph, m128if16, __m128h,
        m128is16, __m128i);
}

#ifdef __aarch64__
TEST(_mm_cmul_pch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cmul_pch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_cmul_sch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cmul_sch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_cmul_round_sch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, HALF_FLOAT_NOEPS_MODE, _mm_cmul_round_sch,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

#else
__m128h _mm_cmul_pch_function(__m128h a, __m128h b)
{
    return _mm_cmul_pch(a, b);
}

TEST(_mm_cmul_pch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cmul_pch, _mm_cmul_pch_function,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

__m128h _mm_cmul_sch_function(__m128h a, __m128h b)
{
    return _mm_cmul_sch(a, b);
}

TEST(_mm_cmul_sch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cmul_sch, _mm_cmul_sch_function,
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

TEST(_mm_cmul_round_sch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, HALF_FLOAT_NOEPS_MODE, _mm_cmul_round_sch,
        _mm_cmul_round_sch_function, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

#endif

TEST(_mm_comieq_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, HALF_FLOAT_NOEPS_MODE, _mm_comieq_sh, int,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_comige_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, HALF_FLOAT_NOEPS_MODE, _mm_comige_sh, int,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_comigt_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, HALF_FLOAT_NOEPS_MODE, _mm_comigt_sh, int,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_comile_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, HALF_FLOAT_NOEPS_MODE, _mm_comile_sh, int,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_comilt_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, HALF_FLOAT_NOEPS_MODE, _mm_comilt_sh, int,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_comineq_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, HALF_FLOAT_NOEPS_MODE, _mm_comineq_sh, int,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_comi_sh, BASIC_FUNC_FP_001) // imm8 0~31
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x0, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_EQ_OQ, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x1, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_LT_OS, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x2, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_LE_OS, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x3, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_UNORD_Q, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x4, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NEQ_UQ, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x5, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NLT_US, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x6, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NLE_US, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x7, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_ORD_Q, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x8, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_EQ_UQ, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x9, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NGE_US, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0xa, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NGT_US, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0xb, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_FALSE_OQ, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0xc, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NEQ_OQ, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0xd, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_GE_OS, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0xe, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_GT_OS, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0xf, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_TRUE_UQ, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x10, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_EQ_OS, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x11, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_LT_OQ, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x12, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_LE_OQ, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x13, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_UNORD_S, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x14, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NEQ_US, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x15, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NLT_UQ, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x16, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NLE_UQ, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x17, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_ORD_S, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x18, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_EQ_US, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x19, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NGE_UQ, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x1a, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NGT_UQ, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x1b, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_FALSE_OS, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x1c, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_NEQ_OS, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x1d, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_GE_OQ, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x1e, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_GT_OQ, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x1f, INT_MODE, _mm_comi_sh, int, m128if16,
        __m128h, m128if16, __m128h, int32_t, _CMP_TRUE_US, 0x1);
}

TEST(_mm_comi_round_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 0, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_EQ_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 1, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_LT_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 2, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_LE_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 3, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_UNORD_Q, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 4, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_NEQ_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 5, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_NLT_US, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 6, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_NLE_US, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 7, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_ORD_Q, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 8, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_EQ_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 9, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_NGE_US, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 10, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_NGT_US, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 11, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_FALSE_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 12, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_NEQ_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 13, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_GE_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 14, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_GT_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 15, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_TRUE_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 16, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_EQ_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 17, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_LT_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 18, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_LE_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 19, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_UNORD_S, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 20, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_NEQ_US, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 21, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_NLT_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 22, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_NLE_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 23, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_ORD_S, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 24, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_EQ_US, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 25, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_NGE_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 26, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_NGT_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 27, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_FALSE_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 28, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_NEQ_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 29, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_GE_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 30, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_GT_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 31, INT_MODE, _mm_comi_round_sh, int,
        m128if16, __m128h, m128if16, __m128h, const int, _CMP_TRUE_US, 1, const int, _MM_FROUND_NO_EXC, 0);
}

TEST(_mm_conj_pch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_conj_pch, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_cvtepi16_ph, BASIC_FUNC_FP_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtepi16_ph, m128if16, __m128h, m128is16, __m128i);
}

TEST(_mm_cvtepi32_ph, BASIC_FUNC_FP_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtepi32_ph, m128if16, __m128h, m128is32, __m128i);
}

TEST(_mm_cvtepi64_ph, BASIC_FUNC_FP_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtepi64_ph, m128if16, __m128h, m128is64, __m128i);
}

TEST(_mm_cvtepu16_ph, BASIC_FUNC_FP_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtepu16_ph, m128if16, __m128h, m128iu16, __m128i);
}

TEST(_mm_cvtepu32_ph, BASIC_FUNC_FP_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtepu32_ph, m128if16, __m128h, m128iu32, __m128i);
}

TEST(_mm_cvtepu64_ph, BASIC_FUNC_FP_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtepu64_ph, m128if16, __m128h, m128iu64, __m128i);
}

TEST(_mm_cvti32_sh, BASIC_FUNC_FP_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne1, HALF_FLOAT_NOEPS_MODE, _mm_cvti32_sh, m128if16, __m128h,
        m128if16, __m128h, int);
}

TEST(_mm_cvti64_sh, BASIC_FUNC_FP_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne1, HALF_FLOAT_NOEPS_MODE, _mm_cvti64_sh, m128if16, __m128h,
        m128if16, __m128h, __int64);
}

TEST(_mm_cvtne2ps_pbh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtne2ps_pbh, m128ibf16, __m128bh,
        m128f32, __m128, m128f32, __m128);
}

#ifdef __aarch64__
TEST(_mm_cvtneps_pbh, BASIC_FUNC_FP_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtneps_pbh, m128ibf16, __m128bh, m128f32, __m128);
}
#else
__m128bh _mm_cvtneps_pbh_function(__m128 a)
{
    return _mm_cvtneps_pbh(a);
}

TEST(_mm_cvtneps_pbh, BASIC_FUNC_FP_001)
{
	FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtneps_pbh, _mm_cvtneps_pbh_function,
        m128ibf16, __m128bh, m128f32, __m128);
}
#endif

TEST(_mm_cvtpbh_ps, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_cvtpbh_ps, m128f32, __m128, m128ibf16, __m128bh);
}

TEST(_mm_cvtpd_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtpd_ph, m128if16, __m128h, m128df64, __m128d);
}

TEST(_mm_cvtph_epi16, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtph_epi16, m128is16, __m128i, m128if16, __m128h);
}

TEST(_mm_cvtph_epi32, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtph_epi32, m128is32, __m128i, m128if16, __m128h);
}

TEST(_mm_cvtph_epi64, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtph_epi64, m128is64, __m128i, m128if16, __m128h);
}

TEST(_mm_cvtph_epu16, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtph_epu16, m128iu16, __m128i, m128if16, __m128h);
}

TEST(_mm_cvtph_epu32, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtph_epu32, m128iu32, __m128i, m128if16, __m128h);
}

TEST(_mm_cvtph_epu64, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtph_epu64, m128iu64, __m128i, m128if16, __m128h);
}

TEST(_mm_cvtph_pd, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtph_pd, m128df64, __m128d, m128if16, __m128h);
}

TEST(_mm_cvt_roundi32_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x08, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundi32_sh,
        m128if16, __m128h, m128if16, __m128h, int32_t, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x09, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundi32_sh,
        m128if16, __m128h, m128if16, __m128h, int32_t, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x0A, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundi32_sh,
        m128if16, __m128h, m128if16, __m128h, int32_t, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x0B, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundi32_sh,
        m128if16, __m128h, m128if16, __m128h, int32_t, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x04, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundi32_sh,
        m128if16, __m128h, m128if16, __m128h, int32_t, int32_t, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundi64_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x08, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundi64_sh,
        m128if16, __m128h, m128if16, __m128h, __int64, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x09, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundi64_sh,
        m128if16, __m128h, m128if16, __m128h, __int64, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x0A, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundi64_sh,
        m128if16, __m128h, m128if16, __m128h, __int64, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x0B, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundi64_sh,
        m128if16, __m128h, m128if16, __m128h, __int64, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x04, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundi64_sh,
        m128if16, __m128h, m128if16, __m128h, __int64, int32_t, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundsd_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundsd_sh, m128if16, __m128h,
        m128if16, __m128h, m128df64, __m128d);
}

TEST(_mm_cvt_roundsh_i32, BASIC_FUNC_FP_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,0, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundsh_i32, int, m128if16, __m128h,
        int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,1, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundsh_i32, int, m128if16, __m128h,
        int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,2, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundsh_i32, int, m128if16, __m128h,
        int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,3, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundsh_i32, int, m128if16, __m128h,
        int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,4, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundsh_i32, int, m128if16, __m128h,
        int, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundsh_i64, BASIC_FUNC_FP_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,0, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundsh_i64, __int64, m128if16, __m128h,
        int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,1, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundsh_i64, __int64, m128if16, __m128h,
        int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,2, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundsh_i64, __int64, m128if16, __m128h,
        int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,3, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundsh_i64, __int64, m128if16, __m128h,
        int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,4, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundsh_i64, __int64, m128if16, __m128h,
        int, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundsh_sd, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundsh_sd,
        m128df64, __m128d, m128df64, __m128d, m128if16, __m128h, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_cvt_roundsh_ss, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundsh_ss,
        m128f32, __m128, m128f32, __m128, m128if16, __m128h, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_cvt_roundsh_u32, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundsh_u32, unsigned int, m128if16, __m128h,
        int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvt_roundsh_u64, BASIC_FUNC_FP_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,0, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundsh_u64, unsigned __int64, m128if16, __m128h,
        int, (_MM_FROUND_TO_NEAREST_INT |_MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,1, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundsh_u64, unsigned __int64, m128if16, __m128h,
        int, (_MM_FROUND_TO_NEG_INF |_MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,2, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundsh_u64, unsigned __int64, m128if16, __m128h,
        int, (_MM_FROUND_TO_POS_INF |_MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,3, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundsh_u64, unsigned __int64, m128if16, __m128h,
        int, (_MM_FROUND_TO_ZERO |_MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm,4, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundsh_u64, unsigned __int64, m128if16, __m128h,
        int, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundss_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundss_sh, m128if16, __m128h,
        m128if16, __m128h, m128f32, __m128);
}

TEST(_mm_cvt_roundu32_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x08, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundu32_sh,
        m128if16, __m128h, m128if16, __m128h, unsigned int, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x09, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundu32_sh,
        m128if16, __m128h, m128if16, __m128h, unsigned int, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x0A, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundu32_sh,
        m128if16, __m128h, m128if16, __m128h, unsigned int, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x0B, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundu32_sh,
        m128if16, __m128h, m128if16, __m128h, unsigned int, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x04, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundu32_sh,
        m128if16, __m128h, m128if16, __m128h, unsigned int, int32_t, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvt_roundu64_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x08, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundu64_sh,
        m128if16, __m128h, m128if16, __m128h, unsigned __int64, int32_t, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x09, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundu64_sh,
        m128if16, __m128h, m128if16, __m128h, unsigned __int64, int32_t, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x0A, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundu64_sh,
        m128if16, __m128h, m128if16, __m128h, unsigned __int64, int32_t, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x0B, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundu64_sh,
        m128if16, __m128h, m128if16, __m128h, unsigned __int64, int32_t, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x04, HALF_FLOAT_NOEPS_MODE, _mm_cvt_roundu64_sh,
        m128if16, __m128h, m128if16, __m128h, unsigned __int64, int32_t, _MM_FROUND_CUR_DIRECTION);
}

TEST(_mm_cvtsbh_ss, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, FLOAT32_EPS_MODE, _mm_cvtsbh_ss, float, __bfloat16);
}

TEST(_mm_cvtsd_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtsd_sh, m128if16, __m128h,
        m128if16, __m128h, m128df64, __m128d);
}

TEST(_mm_cvtsh_h, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtsh_h, _Float16, m128if16, __m128h);
}

TEST(_mm_cvtsh_i32, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtsh_i32, int, m128if16, __m128h);
}

TEST(_mm_cvtsh_i64, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtsh_i64, __int64, m128if16, __m128h);
}

TEST(_mm_cvtsh_sd, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtsh_sd, m128df64, __m128d,
        m128df64, __m128d, m128if16, __m128h);
}

TEST(_mm_cvtsh_ss, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtsh_ss, m128f32, __m128,
        m128f32, __m128, m128if16, __m128h);
}

TEST(_mm_cvtsh_u32, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtsh_u32, unsigned int, m128if16, __m128h);
}

TEST(_mm_cvtsh_u64, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtsh_u64, unsigned __int64, m128if16, __m128h);
}

TEST(_mm_cvtsi128_si16, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtsi128_si16, short,
        m128is16, __m128i);
}

TEST(_mm_cvtsi16_si128, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtsi16_si128, m128is16, __m128i,
        short);
}

TEST(_mm_cvtss_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtss_sh, m128if16, __m128h,
        m128if16, __m128h, m128f32, __m128);
}

TEST(_mm_cvttph_epi16, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvttph_epi16, m128is16, __m128i,
        m128if16, __m128h);
}

TEST(_mm_cvttph_epi32, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvttph_epi32, m128is32, __m128i,
        m128if16, __m128h);
}

TEST(_mm_cvttph_epi64, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvttph_epi64, m128is64, __m128i,
        m128if16, __m128h);
}

TEST(_mm_cvttph_epu16, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvttph_epu16, m128iu16, __m128i,
        m128if16, __m128h);
}

TEST(_mm_cvttph_epu32, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvttph_epu32, m128iu32, __m128i,
        m128if16, __m128h);
}

TEST(_mm_cvttph_epu64, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvttph_epu64, m128iu64, __m128i,
        m128if16, __m128h);
}

TEST(_mm_cvtt_roundsh_i32, BASIC_FUNC_FP_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, HALF_FLOAT_NOEPS_MODE, _mm_cvtt_roundsh_i32, int,
        m128if16, __m128h, int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundsh_i64, BASIC_FUNC_FP_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, HALF_FLOAT_NOEPS_MODE, _mm_cvtt_roundsh_i64, __int64,
        m128if16, __m128h, int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundsh_u32, BASIC_FUNC_FP_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, HALF_FLOAT_NOEPS_MODE, _mm_cvtt_roundsh_u32, unsigned int,
        m128if16, __m128h, int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvtt_roundsh_u64, BASIC_FUNC_FP_001)
{
	FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, HALF_FLOAT_NOEPS_MODE, _mm_cvtt_roundsh_u64, unsigned __int64,
        m128if16, __m128h, int, _MM_FROUND_NO_EXC);
}

TEST(_mm_cvttsh_i32, BASIC_FUNC_FP_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, HALF_FLOAT_NOEPS_MODE, _mm_cvttsh_i32, int, m128if16, __m128h);
}

TEST(_mm_cvttsh_i64, BASIC_FUNC_FP_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, HALF_FLOAT_NOEPS_MODE, _mm_cvttsh_i64, __int64, m128if16, __m128h);
}

TEST(_mm_cvttsh_u32, BASIC_FUNC_FP_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, HALF_FLOAT_NOEPS_MODE, _mm_cvttsh_u32, unsigned int, m128if16, __m128h);
}

TEST(_mm_cvttsh_u64, BASIC_FUNC_FP_001){
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, HALF_FLOAT_NOEPS_MODE, _mm_cvttsh_u64, unsigned __int64, m128if16, __m128h);
}

TEST(_mm_cvtu32_sh, BASIC_FUNC_FP_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne1, HALF_FLOAT_NOEPS_MODE, _mm_cvtu32_sh, m128if16, __m128h,
        m128if16, __m128h, unsigned int);
}

TEST(_mm_cvtu64_sh, BASIC_FUNC_FP_001){
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne1, HALF_FLOAT_NOEPS_MODE, _mm_cvtu64_sh, m128if16, __m128h,
        m128if16, __m128h, unsigned __int64);
}

TEST(_mm_cvtxph_ps, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtxph_ps, m128f32, __m128,
        m128if16, __m128h);
}

TEST(_mm_cvtxps_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_cvtxps_ph, m128if16, __m128h,
        m128f32, __m128);
}

TEST(_mm_div_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_div_ph, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_div_round_sh, BASIC_FUNC_FP_001)
{
	FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, HALF_FLOAT_NOEPS_MODE, _mm_div_round_sh,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_div_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_div_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_dpbf16_ps, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm_dpbf16_ps, m128f32, __m128, m128f32, __m128,
        m128ibf16, __m128bh, m128ibf16, __m128bh);
}

TEST(_mm_fcmadd_pch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, HALF_FLOAT_NOEPS_MODE, _mm_fcmadd_pch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fcmadd_round_sch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, HALF_FLOAT_NOEPS_MODE, _mm_fcmadd_round_sch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fcmadd_sch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, HALF_FLOAT_NOEPS_MODE, _mm_fcmadd_sch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fcmul_pch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_fcmul_pch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fcmul_round_sch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, HALF_FLOAT_NOEPS_MODE, _mm_fcmul_round_sch,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fcmul_sch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_fcmul_sch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmadd_pch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, HALF_FLOAT_NOEPS_MODE, _mm_fmadd_pch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmadd_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, HALF_FLOAT_NOEPS_MODE, _mm_fmadd_ph, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmadd_round_sch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, HALF_FLOAT_NOEPS_MODE, _mm_fmadd_round_sch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmadd_round_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, HALF_FLOAT_NOEPS_MODE, _mm_fmadd_round_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmadd_sch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, HALF_FLOAT_NOEPS_MODE, _mm_fmadd_sch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmadd_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, HALF_FLOAT_NOEPS_MODE, _mm_fmadd_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmaddsub_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, HALF_FLOAT_NOEPS_MODE, _mm_fmaddsub_ph, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmsubadd_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, HALF_FLOAT_NOEPS_MODE, _mm_fmsubadd_ph, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmsub_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, HALF_FLOAT_NOEPS_MODE, _mm_fmsub_ph, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmsub_round_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, HALF_FLOAT_NOEPS_MODE, _mm_fmsub_round_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmsub_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, HALF_FLOAT_NOEPS_MODE, _mm_fmsub_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmul_pch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_fmul_pch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmul_round_sch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, HALF_FLOAT_NOEPS_MODE, _mm_fmul_round_sch,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fmul_sch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_fmul_sch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fnmadd_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, HALF_FLOAT_NOEPS_MODE, _mm_fnmadd_ph, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fnmadd_round_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, HALF_FLOAT_NOEPS_MODE, _mm_fnmadd_round_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fnmadd_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, HALF_FLOAT_NOEPS_MODE, _mm_fnmadd_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fnmsub_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, HALF_FLOAT_NOEPS_MODE, _mm_fnmsub_ph, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fnmsub_round_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Round, HALF_FLOAT_NOEPS_MODE, _mm_fnmsub_round_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_fnmsub_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, HALF_FLOAT_NOEPS_MODE, _mm_fnmsub_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_getexp_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_getexp_ph, m128if16, __m128h,
        m128if16, __m128h);
}

TEST(_mm_getexp_round_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_getexp_round_sh,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_getexp_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_getexp_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_getmant_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_Getmant, HALF_FLOAT_NOEPS_MODE, _mm_getmant_ph, m128if16, __m128h,
        m128if16, __m128h, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
}

TEST(_mm_getmant_round_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_Getmant_Round_SsSd, HALF_FLOAT_NOEPS_MODE, _mm_getmant_round_sh, m128if16, __m128h,
        m128if16, __m128h, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
}

TEST(_mm_getmant_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_Getmant_SsSd, HALF_FLOAT_NOEPS_MODE, _mm_getmant_sh, m128if16, __m128h,
        m128if16, __m128h, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
}

TEST(_mm_load_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_load_ph, m128if16, __m128h,
        void);
}

TEST(_mm_load_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_load_sh, m128if16, __m128h,
        void);
}

TEST(_mm_loadu_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_loadu_ph, m128if16, __m128h,
        void);
}

TEST(_mm_max_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_max_ph, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_max_round_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_max_round_sh,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm_max_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_max_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_min_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_min_ph, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_min_round_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_min_round_sh,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h, int, _MM_FROUND_NO_EXC, 0x1);
}

TEST(_mm_min_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_min_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_move_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_move_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

#ifdef __aarch64__
TEST(_mm_mul_pch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_mul_pch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_mul_round_sch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, HALF_FLOAT_NOEPS_MODE, _mm_mul_round_sch,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_mul_sch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_mul_sch, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

#else
__m128h _mm_mul_pch_function(__m128h a, __m128h b)
{
    return _mm_mul_pch(a, b);
}

TEST(_mm_mul_pch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_mul_pch, _mm_mul_pch_function,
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

TEST(_mm_mul_round_sch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, HALF_FLOAT_NOEPS_MODE, _mm_mul_round_sch,
        _mm_mul_round_sch_function, m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

__m128h _mm_mul_sch_function(__m128h a, __m128h b)
{
    return _mm_mul_sch(a, b);
}

TEST(_mm_mul_sch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_mul_sch, _mm_mul_sch_function,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

#endif

TEST(_mm_mul_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_mul_ph, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_mul_round_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, HALF_FLOAT_NOEPS_MODE, _mm_mul_round_sh,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_mul_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_mul_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_permutexvar_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_permutexvar_ph, m128if16, __m128h,
        m128iu16, __m128i, m128if16, __m128h);
}

TEST(_mm_permutex2var_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, HALF_FLOAT_NOEPS_MODE, _mm_permutex2var_ph, m128if16, __m128h,
        m128if16, __m128h, m128iu16, __m128i, m128if16, __m128h);
}

TEST(_mm_rcp_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_2(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_EPS_MODE, 1, _mm_rcp_ph, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_rcp_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_2(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_EPS_MODE, 1, _mm_rcp_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_reduce_add_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, HALF_FLOAT_NOEPS_MODE, _mm_reduce_add_ph, _Float16, m128if16, __m128h);
}

TEST(_mm_reduce_max_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, HALF_FLOAT_NOEPS_MODE, _mm_reduce_max_ph, _Float16, m128if16, __m128h);
}

TEST(_mm_reduce_min_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, HALF_FLOAT_NOEPS_MODE, _mm_reduce_min_ph, _Float16, m128if16, __m128h);
}

TEST(_mm_reduce_mul_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, HALF_FLOAT_NOEPS_MODE, _mm_reduce_mul_ph, _Float16, m128if16, __m128h);
}

TEST(_mm_reduce_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x0, HALF_FLOAT_NOEPS_MODE, _mm_reduce_ph,
        m128if16, __m128h, m128if16, __m128h, int, _MM_FROUND_TO_NEAREST_INT, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x1, HALF_FLOAT_NOEPS_MODE, _mm_reduce_ph,
        m128if16, __m128h, m128if16, __m128h, int, _MM_FROUND_TO_NEG_INF, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x2, HALF_FLOAT_NOEPS_MODE, _mm_reduce_ph,
        m128if16, __m128h, m128if16, __m128h, int, _MM_FROUND_TO_POS_INF, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x3, HALF_FLOAT_NOEPS_MODE, _mm_reduce_ph,
        m128if16, __m128h, m128if16, __m128h, int, _MM_FROUND_TO_ZERO, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x4, HALF_FLOAT_NOEPS_MODE, _mm_reduce_ph,
        m128if16, __m128h, m128if16, __m128h, int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_reduce_round_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInFourITwoOutOne_ImmSae, HALF_FLOAT_NOEPS_MODE, _mm_reduce_round_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_reduce_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x0, HALF_FLOAT_NOEPS_MODE, _mm_reduce_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, int32_t, _MM_FROUND_TO_NEAREST_INT, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x1, HALF_FLOAT_NOEPS_MODE, _mm_reduce_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, int32_t, _MM_FROUND_TO_NEG_INF, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x2, HALF_FLOAT_NOEPS_MODE, _mm_reduce_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, int32_t, _MM_FROUND_TO_POS_INF, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x3, HALF_FLOAT_NOEPS_MODE, _mm_reduce_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, int32_t, _MM_FROUND_TO_ZERO, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x4, HALF_FLOAT_NOEPS_MODE, _mm_reduce_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_roundscale_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x0, HALF_FLOAT_NOEPS_MODE, _mm_roundscale_ph,
        m128if16, __m128h, m128if16, __m128h, int, _MM_FROUND_TO_NEAREST_INT, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x1, HALF_FLOAT_NOEPS_MODE, _mm_roundscale_ph,
        m128if16, __m128h, m128if16, __m128h, int, _MM_FROUND_TO_NEG_INF, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x2, HALF_FLOAT_NOEPS_MODE, _mm_roundscale_ph,
        m128if16, __m128h, m128if16, __m128h, int, _MM_FROUND_TO_POS_INF, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x3, HALF_FLOAT_NOEPS_MODE, _mm_roundscale_ph,
        m128if16, __m128h, m128if16, __m128h, int, _MM_FROUND_TO_ZERO, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, 0x4, HALF_FLOAT_NOEPS_MODE, _mm_roundscale_ph,
        m128if16, __m128h, m128if16, __m128h, int, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_roundscale_round_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInFourITwoOutOne_ImmSae, HALF_FLOAT_NOEPS_MODE, _mm_roundscale_round_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_roundscale_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x0, HALF_FLOAT_NOEPS_MODE, _mm_roundscale_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, int32_t, _MM_FROUND_TO_NEAREST_INT, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x1, HALF_FLOAT_NOEPS_MODE, _mm_roundscale_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, int32_t, _MM_FROUND_TO_NEG_INF, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x2, HALF_FLOAT_NOEPS_MODE, _mm_roundscale_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, int32_t, _MM_FROUND_TO_POS_INF, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x3, HALF_FLOAT_NOEPS_MODE, _mm_roundscale_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, int32_t, _MM_FROUND_TO_ZERO, 1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutOne, 0x4, HALF_FLOAT_NOEPS_MODE, _mm_roundscale_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
}

TEST(_mm_rsqrt_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_2(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_EPS_MODE, 1, _mm_rsqrt_ph, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_rsqrt_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_2(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_EPS_MODE, 1, _mm_rsqrt_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_scalef_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_scalef_ph, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_scalef_round_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, HALF_FLOAT_EPS_MODE, _mm_scalef_round_sh,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_scalef_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_scalef_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_set1_pch, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_set1_pch, m128if16, __m128h,
        _Float16 _Complex);
}

TEST(_mm_set1_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_set1_ph, m128if16, __m128h,
        _Float16);
}

TEST(_mm_set_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TNineInEightSEightOutOne, HALF_FLOAT_NOEPS_MODE, _mm_set_ph, m128if16, __m128h,
        _Float16, _Float16, _Float16, _Float16, _Float16, _Float16, _Float16, _Float16);
}

TEST(_mm_setr_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TNineInEightSEightOutOne, HALF_FLOAT_NOEPS_MODE, _mm_setr_ph, m128if16, __m128h,
        _Float16, _Float16, _Float16, _Float16, _Float16, _Float16, _Float16, _Float16);
}

TEST(_mm_set_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_set_sh, m128if16, __m128h,
        _Float16);
}

TEST(_mm_setzero_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TOneInZeroOutOne, HALF_FLOAT_NOEPS_MODE, _mm_setzero_ph, m128if16, __m128h);
}

TEST(_mm_sqrt_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, HALF_FLOAT_NOEPS_MODE, _mm_sqrt_ph, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_sqrt_round_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, HALF_FLOAT_NOEPS_MODE, _mm_sqrt_round_sh,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_sqrt_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_sqrt_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_store_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, HALF_FLOAT_NOEPS_MODE, _mm_store_ph, void,
        m128if16, __m128h);
}

TEST(_mm_store_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, HALF_FLOAT_NOEPS_MODE, _mm_store_sh, void,
        m128if16, __m128h);
}

TEST(_mm_storeu_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, HALF_FLOAT_NOEPS_MODE, _mm_storeu_ph, void,
        m128if16, __m128h);
}

TEST(_mm_sub_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_sub_ph, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_sub_round_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, HALF_FLOAT_NOEPS_MODE, _mm_sub_round_sh,
        m128if16, __m128h, m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_sub_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, HALF_FLOAT_NOEPS_MODE, _mm_sub_sh, m128if16, __m128h,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_ucomieq_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_ucomieq_sh, int,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_ucomige_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_ucomige_sh, int,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_ucomigt_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_ucomigt_sh, int,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_ucomile_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_ucomile_sh, int,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_ucomilt_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_ucomilt_sh, int,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_ucomineq_sh, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_ucomineq_sh, int,
        m128if16, __m128h, m128if16, __m128h);
}

TEST(_mm_undefined_ph, BASIC_FUNC_FP_001)
{
    FUNC_TEST_1(AVX2KI_Func_TOneInZeroOutOne, HALF_FLOAT_NOEPS_MODE, _mm_undefined_ph,
        m128if16, __m128h);
}
