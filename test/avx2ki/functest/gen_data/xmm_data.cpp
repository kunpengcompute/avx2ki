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

#include "avx_random_template.h"

#ifdef fileSuffix
#undef fileSuffix
#endif
#define fileSuffix _xmm                                                                              \

GENMARCO_SAMETYPEx2_INPUT(_mm_add_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_add_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_and_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpeq_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpeq_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_div_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_div_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_movehl_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_movelh_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_mul_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_mul_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_or_ps, __m128, float32_t)

TEST(_mm_setr_ps, GENDATA_001)
{
    Random_Func_TFourInSFour<float32_t, float32_t, float32_t, float32_t>("_mm_setr_ps", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMETYPEx2_INPUT(_mm_sub_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_sub_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_xor_ps, __m128, float32_t)

TEST(_mm_cvt_si2ss, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128, float32_t, int32_t>("_mm_cvt_si2ss", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_ONETYPE_INPUT(_mm_cvt_ss2si, __m128, float32_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtss_f32, __m128, float32_t)

TEST(_mm_cvt_pi2ps, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128, float32_t, __m64, int32_t>("_mm_cvt_pi2ps", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_ONETYPE_INPUT(_mm_cvt_ps2pi, __m128, float32_t)

TEST(_mm_insert_pi16, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m64, int16_t, int32_t>("_mm_insert_pi16", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMETYPEx2_INPUT(_mm_cmpge_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpge_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_comieq_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_ucomieq_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_ucomige_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_ucomigt_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_ucomile_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_ucomilt_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_ucomineq_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_comige_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_comigt_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_comile_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_comilt_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_comineq_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_max_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_max_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_min_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_min_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_max_pi16, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_max_pu8, __m64, uint8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_min_pi16, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_min_pu8, __m64, uint8_t)

GENMARCO_ONETYPE_INPUT(_mm_movemask_pi8, __m64, uint8_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_mulhi_pu16, __m64, uint16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpgt_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpgt_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmple_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmple_ss, __m128, float32_t)

TEST(_m_pinsrw, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m64, int16_t, int32_t>("_m_pinsrw", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMETYPEx2_INPUT(_m_pmaxsw, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_m_pmaxub, __m64, uint8_t)
GENMARCO_SAMETYPEx2_INPUT(_m_pminsw, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_m_pminub, __m64, uint8_t)

GENMARCO_ONETYPE_INPUT(_m_pmovmskb, __m64, uint8_t)

GENMARCO_SAMETYPEx2_INPUT(_m_pmulhuw, __m64, uint16_t)
GENMARCO_SAMETYPEx2_INPUT(_m_pmulhw, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_m_pmullw, __m64, int16_t)

TEST(_mm_set_ps, GENDATA_001)
{
    Random_Func_TFourInSFour<float32_t, float32_t, float32_t, float32_t>("_mm_set_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_set_ps1, GENDATA_001)
{
    Random_Func_TOneInSOne<float32_t>("_mm_set_ps1", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_set_ss, GENDATA_001)
{
    Random_Func_TOneInSOne<float32_t>("_mm_set_ss", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_NO_INPUT(_mm_setzero_ps)

GENMARCO_SAMETYPEx2_INPUT(_mm_cmpnlt_ss, __m128, float32_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtpi16_ps, __m64, int16_t)

TEST(_mm_cvtpi32_ps, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128, float32_t, __m64, int32_t>("_mm_cvtpi32_ps", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMETYPEx2_INPUT(_mm_cvtpi32x2_ps, __m64, int32_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtpi8_ps, __m64, int8_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtt_ss2si, __m128, float32_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_cmplt_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpnge_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpngt_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpngt_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpnle_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpnle_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpnlt_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpnge_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpneq_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpneq_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_unpackhi_ps, __m128, float32_t)

TEST(_mm_cvtsi32_ss, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128, float32_t, int32_t>("_mm_cvtsi32_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtsi64_ss, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128, float32_t, int64_t>("_mm_cvtsi64_ss", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMETYPEx2_INPUT(_mm_store_ps1, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_store_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_store1_ps, __m128, float32_t)

GENMARCO_DIFFTYPEx2_INPUT(_mm_storeh_pi, __m64, float32_t, __m128, float32_t)
GENMARCO_DIFFTYPEx2_INPUT(_mm_storel_pi, __m64, float32_t, __m128, float32_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_storer_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_storeu_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_stream_pi, __m64, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_stream_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_avg_pu16, __m64, uint16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_avg_pu8, __m64, uint8_t)

GENMARCO_ONETYPE_INPUT(_mm_extract_pi16, __m64, int16_t)

GENMARCO_SAMETYPEx2_INPUT(_m_pavgb, __m64, uint8_t)
GENMARCO_SAMETYPEx2_INPUT(_m_pavgw, __m64, uint16_t)

GENMARCO_ONETYPE_INPUT(_m_pextrw, __m64, int16_t)

GENMARCO_ONETYPE_INPUT(_mm_load_ps1, __m128, float32_t)
GENMARCO_ONETYPE_INPUT(_mm_load_ss, __m128, float32_t)
GENMARCO_ONETYPE_INPUT(_mm_load1_ps, __m128, float32_t)

GENMARCO_DIFFTYPEx2_INPUT(_mm_loadl_pi, __m128, float32_t, __m64, float32_t)

GENMARCO_ONETYPE_INPUT(_mm_loadr_ps, __m128, float32_t)
GENMARCO_ONETYPE_INPUT(_mm_loadu_ps, __m128, float32_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_maskmove_si64, __m64, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_m_maskmovq, __m64, int8_t)

GENMARCO_DIFFTYPEx2_INPUT(_mm_loadh_pi, __m128, float32_t, __m64, float32_t)
