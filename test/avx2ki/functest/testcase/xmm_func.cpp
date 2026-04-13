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

TEST(_mm_add_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_add_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_add_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_add_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_and_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_and_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cmpeq_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cmpeq_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cmpeq_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cmpeq_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_div_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_div_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_div_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_div_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_movehl_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_movehl_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_movelh_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_movelh_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_mul_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_mul_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_mul_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_mul_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_or_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_or_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_setr_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSFourOutOne, FLOAT_NOEPS_MODE, _mm_setr_ps, m128f32, __m128,
        float32_t, float32_t, float32_t, float32_t);
}

TEST(_mm_sub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_sub_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_sub_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_sub_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_xor_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_xor_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cvt_si2ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne1, FLOAT_NOEPS_MODE, _mm_cvt_si2ss, m128f32, __m128, m128f32,
        __m128, int32_t);
}

TEST(_mm_cvt_ss2si, BASIC_FUNC_RR001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvt_ss2si, int32_t, m128f32, __m128);
}

TEST(_mm_cvtss_f32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, FLOAT_NOEPS_MODE, _mm_cvtss_f32, float32_t, m128f32, __m128);
}

TEST(_mm_cvt_pi2ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cvt_pi2ps, m128f32, __m128, m128f32, __m128,
        m64s32, __m64);
}

TEST(_mm_cvt_ps2pi, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvt_ps2pi, m64s32, __m64, m128f32, __m128);
}

TEST(_mm_insert_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x0, INT_MODE, _mm_insert_pi16,
        m64s16, __m64, m64s16, __m64, int32_t, const int32_t, 0x0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x1, INT_MODE, _mm_insert_pi16,
        m64s16, __m64, m64s16, __m64, int32_t, const int32_t, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x2, INT_MODE, _mm_insert_pi16,
        m64s16, __m64, m64s16, __m64, int32_t, const int32_t, 0x2);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x3, INT_MODE, _mm_insert_pi16,
        m64s16, __m64, m64s16, __m64, int32_t, const int32_t, 0x3);
}

TEST(_mm_cmpge_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cmpge_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cmpge_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cmpge_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_comieq_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_comieq_ss, int32_t, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_ucomieq_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_ucomieq_ss, int32_t, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_ucomige_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_ucomige_ss, int32_t, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_ucomigt_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_ucomigt_ss, int32_t, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_ucomile_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_ucomile_ss, int32_t, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_ucomilt_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_ucomilt_ss, int32_t, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_ucomineq_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_ucomineq_ss, int32_t, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_comige_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_comige_ss, int32_t, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_comigt_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_comigt_ss, int32_t, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_comile_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_comile_ss, int32_t, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_comilt_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_comilt_ss, int32_t, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_comineq_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_comineq_ss, int32_t, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_max_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_max_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_max_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_max_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_min_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_min_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_min_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_min_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_max_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_max_pi16, m64s16, __m64, m64s16, __m64,
        m64s16, __m64);
}

TEST(_mm_max_pu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_max_pu8, m64u8, __m64, m64u8, __m64,
        m64u8, __m64);
}

TEST(_mm_min_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_min_pi16, m64s16, __m64, m64s16, __m64,
        m64s16, __m64);
}

TEST(_mm_min_pu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_min_pu8, m64u8, __m64, m64u8, __m64,
        m64u8, __m64);
}

TEST(_mm_movemask_pi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_movemask_pi8, int32_t, m64u8, __m64);
}

TEST(_mm_mulhi_pu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_mulhi_pu16, m64u16, __m64, m64u16, __m64,
        m64u16, __m64);
}

TEST(_mm_cmpgt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cmpgt_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cmpgt_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cmpgt_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cmple_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cmple_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cmple_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cmple_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_m_pinsrw, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1, INT_MODE, _m_pinsrw, m64s16, __m64, m64s16, __m64,
        int32_t, int32_t);
}

TEST(_m_pmaxsw, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_pmaxsw, m64s16, __m64, m64s16, __m64,
        m64s16, __m64);
}

TEST(_m_pmaxub, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_pmaxub, m64s16, __m64, m64s16, __m64,
        m64s16, __m64);
}

TEST(_m_pminsw, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_pminsw, m64s16, __m64, m64s16, __m64,
        m64s16, __m64);
}

TEST(_m_pminub, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_pminub, m64s16, __m64, m64s16, __m64,
        m64s16, __m64);
}

TEST(_m_pmovmskb, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _m_pmovmskb, int32_t, m64u8, __m64);
}

TEST(_m_pmulhuw, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_pmulhuw, m64u16, __m64, m64u16, __m64,
        m64u16, __m64);
}

TEST(_m_pmulhw, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_pmulhw, m64s16, __m64, m64s16, __m64,
        m64s16, __m64);
}

TEST(_m_pmullw, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_pmullw, m64s16, __m64, m64s16, __m64,
        m64s16, __m64);
}

TEST(_mm_set_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSFourOutOne, FLOAT_NOEPS_MODE, _mm_set_ps, m128f32, __m128,
        float, float, float, float);
}

TEST(_mm_set_ps1, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, FLOAT_NOEPS_MODE, _mm_set_ps1, m128f32, __m128, float);
}

TEST(_mm_set_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, FLOAT_NOEPS_MODE, _mm_set_ss, m128f32, __m128, float);
}

TEST(_mm_setzero_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TOneInZeroOutOne, FLOAT_NOEPS_MODE, _mm_setzero_ps, m128f32, __m128);
}

TEST(_mm_cmpnlt_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cmpnlt_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

#ifdef __aarch64__
TEST(_mm_cvtpi16_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT_NOEPS_MODE, _mm_cvtpi16_ps, m128f32, __m128, m64s16, __m64);
}
#else
__m128 _mm_cvtpi16_ps_function(__m64 a)
{
    __m128 ret = _mm_cvtpi16_ps(a);
    _mm_empty();
    return ret;
}

TEST(_mm_cvtpi16_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT_NOEPS_MODE, _mm_cvtpi16_ps, _mm_cvtpi16_ps_function,
        m128f32, __m128, m64s16, __m64);
}
#endif

TEST(_mm_cvtpi32_ps, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cvtpi32_ps, m128f32, __m128, m128f32, __m128,
        m64s32, __m64);
}

#ifdef __aarch64__
TEST(_mm_cvtpi32x2_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cvtpi32x2_ps, m128f32, __m128, m64s32, __m64,
        m64s32, __m64);
}
#else
__m128 _mm_cvtpi32x2_ps_function(__m64 a, __m64 b)
{
    __m128 ret = _mm_cvtpi32x2_ps(a, b);
    _mm_empty();
    return ret;
}

TEST(_mm_cvtpi32x2_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cvtpi32x2_ps, _mm_cvtpi32x2_ps_function,
        m128f32, __m128, m64s32, __m64, m64s32, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_cvtpi8_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT_NOEPS_MODE, _mm_cvtpi8_ps, m128f32, __m128, m64s8, __m64);
}
#else
__m128 _mm_cvtpi8_ps_function(__m64 a)
{
    __m128 ret = _mm_cvtpi8_ps(a);
    _mm_empty();
    return ret;
}

TEST(_mm_cvtpi8_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT_NOEPS_MODE, _mm_cvtpi8_ps, _mm_cvtpi8_ps_function,
        m128f32, __m128, m64s8, __m64);
}
#endif

TEST(_mm_cvtt_ss2si, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtt_ss2si, int32_t, m128f32, __m128);
}

TEST(_mm_cmplt_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cmplt_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cmpnge_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cmpnge_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cmpngt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cmpngt_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cmpngt_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cmpngt_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cmpnle_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cmpnle_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cmpnle_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cmpnle_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cmpnlt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cmpnlt_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cmpnge_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cmpnge_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cmpneq_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cmpneq_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cmpneq_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_cmpneq_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_unpackhi_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_unpackhi_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cvtsi32_ss, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne1, FLOAT_NOEPS_MODE, _mm_cvtsi32_ss, m128f32, __m128, m128f32, __m128,
        int32_t);
}

TEST(_mm_cvtsi64_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne1, FLOAT_NOEPS_MODE, _mm_cvtsi64_ss, m128f32, __m128, m128f32, __m128,
        int64_t);
}

TEST(_mm_store_ps1, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid, FLOAT_NOEPS_MODE, _mm_store_ps1, m128f32, float32_t,
        m128f32, __m128);
}

TEST(_mm_store_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid, FLOAT_NOEPS_MODE, _mm_store_ss, m128f32, float32_t,
        m128f32, __m128);
}

TEST(_mm_store1_ps, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid, FLOAT_NOEPS_MODE, _mm_store1_ps, m128f32, float32_t,
        m128f32, __m128);
}

TEST(_mm_storeh_pi, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid, FLOAT_NOEPS_MODE, _mm_storeh_pi, m64f32, __m64,
        m128f32, __m128);
}

TEST(_mm_storel_pi, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid, FLOAT_NOEPS_MODE, _mm_storel_pi, m64f32, __m64,
        m128f32, __m128);
}

TEST(_mm_storer_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid, FLOAT_NOEPS_MODE, _mm_storer_ps, m128f32, float32_t,
        m128f32, __m128);
}

TEST(_mm_storeu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid, FLOAT_NOEPS_MODE, _mm_storeu_ps, m128f32, float32_t,
        m128f32, __m128);
}

TEST(_mm_stream_pi, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid, INT_MODE, _mm_stream_pi, m64s32, __m64,
        m64s32, __m64);
}

TEST(_mm_stream_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid, FLOAT_NOEPS_MODE, _mm_stream_ps, m128f32, float32_t,
        m128f32, __m128);
}

TEST(_mm_avg_pu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_avg_pu16, m64u16, __m64, m64u16, __m64,
        m64u16, __m64);
}

TEST(_mm_avg_pu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_avg_pu8, m64u8, __m64, m64u8, __m64,
        m64u8, __m64);
}

TEST(_mm_extract_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x0, INT_MODE, _mm_extract_pi16,
        int32_t, m64s16, __m64, const int32_t, 0x0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x1, INT_MODE, _mm_extract_pi16,
        int32_t, m64s16, __m64, const int32_t, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x2, INT_MODE, _mm_extract_pi16,
        int32_t, m64s16, __m64, const int32_t, 0x2);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x3, INT_MODE, _mm_extract_pi16,
        int32_t, m64s16, __m64, const int32_t, 0x3);
}

TEST(_m_pavgb, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_pavgb, m64u8, __m64, m64u8, __m64,
        m64u8, __m64);
}

TEST(_m_pavgw, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_pavgw, m64u16, __m64, m64u16, __m64,
        m64u16, __m64);
}

TEST(_m_pextrw, BASIC_FUNC_R001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x0, INT_MODE, _m_pextrw,
        int32_t, m64s16, __m64, const int32_t, 0x0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x1, INT_MODE, _m_pextrw,
        int32_t, m64s16, __m64, const int32_t, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x2, INT_MODE, _m_pextrw,
        int32_t, m64s16, __m64, const int32_t, 0x2);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm, 0x3, INT_MODE, _m_pextrw,
        int32_t, m64s16, __m64, const int32_t, 0x3);
}

TEST(_mm_load_ps1, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT_NOEPS_MODE, _mm_load_ps1, m128f32, __m128, float);
}

TEST(_mm_load_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT_NOEPS_MODE, _mm_load_ss, m128f32, __m128, float);
}

TEST(_mm_load1_ps, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT_NOEPS_MODE, _mm_load1_ps, m128f32, __m128, float);
}

TEST(_mm_loadl_pi, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne1, FLOAT_NOEPS_MODE, _mm_loadl_pi, m128f32, __m128,
        m128f32, __m128, m64f32, __m64);
}

TEST(_mm_loadr_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT_NOEPS_MODE, _mm_loadr_ps, m128f32, __m128, float);
}

TEST(_mm_loadu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT_NOEPS_MODE, _mm_loadu_ps, m128f32, __m128, float);
}

TEST(_mm_maskmove_si64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneOutVoid, INT_MODE, _mm_maskmove_si64, m64s8, __m64, m64s8, __m64,
        m64s8, char);
}

TEST(_m_maskmovq, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneOutVoid, INT_MODE, _m_maskmovq, m64s8, __m64, m64s8, __m64,
        m64s8, char);
}

TEST(_mm_loadh_pi, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne1, FLOAT_NOEPS_MODE, _mm_loadh_pi, m128f32, __m128,
        m128f32, __m128, m64f32, __m64);
}

TEST(_MM_GET_ROUNDING_MODE, BASIC_FUNC_001)
{
    uint32_t mode = _MM_GET_ROUNDING_MODE();
    _MM_SET_ROUNDING_MODE(mode);
    uint32_t tmp = _MM_GET_ROUNDING_MODE();
    ASSERT_TRUE(tmp == mode);
}

TEST(_MM_SET_ROUNDING_MODE, BASIC_FUNC_001)
{
    uint32_t mode = _MM_GET_ROUNDING_MODE();
    _MM_SET_ROUNDING_MODE(mode);
    uint32_t tmp = _MM_GET_ROUNDING_MODE();
    ASSERT_TRUE(tmp == mode);
}

TEST(_MM_GET_EXCEPTION_MASK, BASIC_FUNC_001)
{
    uint32_t exception = _MM_GET_EXCEPTION_MASK();
    _MM_SET_EXCEPTION_MASK(exception);
    uint32_t tmp = _MM_GET_EXCEPTION_MASK();
    ASSERT_TRUE(tmp == exception);
}

TEST(_MM_SET_EXCEPTION_MASK, BASIC_FUNC_001)
{
    uint32_t exception = _MM_GET_EXCEPTION_MASK();
    _MM_SET_EXCEPTION_MASK(exception);
    uint32_t tmp = _MM_GET_EXCEPTION_MASK();
    ASSERT_TRUE(tmp == exception);
}

TEST(_MM_GET_EXCEPTION_STATE, BASIC_FUNC_001)
{
    uint32_t state = _MM_GET_EXCEPTION_STATE();
    _MM_SET_EXCEPTION_STATE(state);
    uint32_t tmp = _MM_GET_EXCEPTION_STATE();
    ASSERT_TRUE(tmp == state);
}

TEST(_MM_SET_EXCEPTION_STATE, BASIC_FUNC_001)
{
    uint32_t state = _MM_GET_EXCEPTION_STATE();
    _MM_SET_EXCEPTION_STATE(state);
    uint32_t tmp = _MM_GET_EXCEPTION_STATE();
    ASSERT_TRUE(tmp == state);
}

TEST(_MM_GET_FLUSH_ZERO_MODE, BASIC_FUNC_001)
{
    uint32_t mode = _MM_GET_FLUSH_ZERO_MODE();
    _MM_SET_FLUSH_ZERO_MODE(mode);
    uint32_t tmp = _MM_GET_FLUSH_ZERO_MODE();
    ASSERT_TRUE(tmp == mode);
}

TEST(_MM_SET_FLUSH_ZERO_MODE, BASIC_FUNC_001)
{
    uint32_t mode = _MM_GET_FLUSH_ZERO_MODE();
    _MM_SET_FLUSH_ZERO_MODE(mode);
    uint32_t tmp = _MM_GET_FLUSH_ZERO_MODE();
    ASSERT_TRUE(tmp == mode);
}
