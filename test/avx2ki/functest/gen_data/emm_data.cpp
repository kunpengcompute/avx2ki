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
#define fileSuffix _emm

GENMARCO_ONESCALAR_INPUT(_mm_popcnt_u32, unsigned int)
GENMARCO_ONESCALAR_INPUT(_mm_popcnt_u64, unsigned __int64)

GENMARCO_ONETYPE_INPUT(_mm_cvtpd_pi32, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtpd_epi32, __m128d, float64_t)

TEST(_mm_div_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128i, int8_t>("_mm_div_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_div_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128i, int16_t>("_mm_div_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_div_epu8, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128i, uint8_t>("_mm_div_epu8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_div_epu16, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128i, uint16_t>("_mm_div_epu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_div_ph, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128h, int16_t>("_mm_div_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_div_sh, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128h, int16_t>("_mm_div_sh", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_DIFFTYPEx2_INPUT(_mm_sll_epi32, __m128i, int32_t, __m128i, int64_t)
GENMARCO_DIFFTYPEx2_INPUT(_mm_sll_epi64, __m128i, int64_t, __m128i, int64_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_cmpeq_epi64, __m128i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_move_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_move_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_testz_si128, __m128i, uint32_t)

GENMARCO_ONETYPE_INPUT(_mm_extract_ps, __m128, float32_t)

GENMARCO_DIFFSCALARx2_INPUT(_mm_crc32_u8, unsigned int, unsigned char)
GENMARCO_DIFFSCALARx2_INPUT(_mm_crc32_u16, unsigned int, unsigned short)
GENMARCO_DIFFSCALARx2_INPUT(_mm_crc32_u32, unsigned int, unsigned int)
GENMARCO_DIFFSCALARx2_INPUT(_mm_crc32_u64, unsigned __int64, unsigned __int64)

GENMARCO_SAMESCALARx2_INPUT(_mm_set_pd, double)
GENMARCO_ONESCALAR_INPUT(_mm_set1_epi64x, int64_t)
GENMARCO_ONESCALAR_INPUT(_mm_set1_pd, double)
GENMARCO_SAMESCALARx4_INPUT(_mm_set_epi32, int)
GENMARCO_SAMESCALARx2_INPUT(_mm_set_epi64x, int64_t)

//  需要构造功能测试模板
GENMARCO_1V1Sx2_INPUT(_mm_cmpestri, __m128i, int16_t, int)
GENMARCO_1V1Sx2_INPUT(_mm_cmpestrm, __m128i, int16_t, int)

GENMARCO_ONETYPE_INPUT(_mm_load_epi32, __m128i, int32_t)
GENMARCO_ONETYPE_INPUT(_mm_load_epi64, __m128i, int64_t)
GENMARCO_ONETYPE_INPUT(_mm_load_pd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_load_ps, __m128, float)
GENMARCO_ONETYPE_INPUT(_mm_store_epi32, __m128i, int32_t)
GENMARCO_ONETYPE_INPUT(_mm_store_epi64, __m128i, int64_t)
GENMARCO_ONETYPE_INPUT(_mm_store_pd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_store_ps, __m128, float)

GENMARCO_ONESCALAR_INPUT(_mm_set1_epi8, char)
GENMARCO_ONESCALAR_INPUT(_mm_set1_epi16, short)
GENMARCO_ONESCALAR_INPUT(_mm_set1_epi32, int32_t)
GENMARCO_ONESCALAR_INPUT(_mm_set1_epi64, int64_t)
GENMARCO_ONESCALAR_INPUT(_mm_set1_ps, float)

GENMARCO_SAMETYPEx2_INPUT(_mm_cmpeq_epi8, __m128i, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpeq_epi32, __m128i, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_and_si128, __m128i, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_or_si128, __m128i, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_xor_si128, __m128i, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_andnot_si128, __m128i, int32_t)

GENMARCO_ONESCALAR_INPUT(_castf32_u32, float)
GENMARCO_ONESCALAR_INPUT(_castu32_f32, unsigned __int32)
GENMARCO_ONESCALAR_INPUT(_castf64_u64, double)
GENMARCO_ONESCALAR_INPUT(_castu64_f64, unsigned __int64)

GENMARCO_ONETYPE_INPUT(_mm_castsi128_ph, __m128i, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_castsi128_ps, __m128i, int32_t)
GENMARCO_ONETYPE_INPUT(_mm_castsi128_pd, __m128i, int64_t)
GENMARCO_ONETYPE_INPUT(_mm_castpd_ps, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_castpd_ph, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_castph_pd, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_castph_ps, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_castph_si128, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_castps_ph, __m128, float)
GENMARCO_ONETYPE_INPUT(_mm_castpd_si128, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_castps_pd, __m128, float)
GENMARCO_ONETYPE_INPUT(_mm_castps_si128, __m128, float)

GENMARCO_SAMETYPEx2_INPUT(_mm_max_epu8, __m128i, uint8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_min_epu8, __m128i, uint8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_sub_epi8, __m128i, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_adds_epu8, __m128i, uint8_t)

GENMARCO_NO_INPUT(_mm_setzero_si128)
GENMARCO_NO_INPUT_LEN1(_mm512_undefined_epi32)
GENMARCO_NO_INPUT(_mm512_undefined_pd)
GENMARCO_NO_INPUT(_mm512_undefined_ps)

GENMARCO_ONETYPE_INPUT(_mm_slli_epi64, __m128i, int64_t)
GENMARCO_ONETYPE_INPUT(_mm_srli_epi64, __m128i, uint64_t)
GENMARCO_ONESCALAR_INPUT(_mm_cvtsi32_si128, int)
GENMARCO_ONETYPE_INPUT(_mm_cvtsi128_si32, __m128i, int32_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_packs_epi16, __m128i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_packs_epi32, __m128i, int32_t)
GENMARCO_ONETYPE_INPUT(_mm_movemask_ps, __m128, float)
GENMARCO_ONETYPE_INPUT(_mm_movemask_epi8, __m128i, uint8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_shuffle_epi8, __m128i, uint8_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_add_epi16, __m128i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_add_ph, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_add_sh, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_add_epi32, __m128i, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_add_epi64, __m128i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_add_epi8, __m128i, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_add_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_add_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_and_pd, __m128d, float64_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_cmpeq_epi16, __m128i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpeq_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpeq_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpgt_epi16, __m128i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpgt_epi32, __m128i, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpgt_epi8, __m128i, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmplt_epi16, __m128i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmplt_epi32, __m128i, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmplt_epi8, __m128i, int8_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_div_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_div_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_max_epi16, __m128i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_min_epi16, __m128i, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_move_epi64, __m128i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_mul_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_mul_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_mullo_epi16, __m128i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_or_pd, __m128d, float64_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_set_epi64, __m64, uint16_t)
GENMARCO_SAMESCALARx8_INPUT(_mm_set_epi16, short)
GENMARCO_SAMESCALARx16_INPUT(_mm_set_epi8, char)
GENMARCO_SAMESCALARx8_INPUT(_mm_setr_epi16, short)
GENMARCO_SAMESCALARx4_INPUT(_mm_setr_epi32, int)
GENMARCO_SAMETYPEx2_INPUT(_mm_setr_epi64, __m64, int64_t)
GENMARCO_SAMESCALARx16_INPUT(_mm_setr_epi8, char)
GENMARCO_SAMESCALARx2_INPUT(_mm_setr_pd, double)
GENMARCO_ONESCALAR_INPUT(_mm_set_pd1, double)
GENMARCO_ONESCALAR_INPUT(_mm_set_sd, double)

GENMARCO_NO_INPUT(_mm_setzero_pd)

GENMARCO_SAMETYPEx2_INPUT(_mm_sub_epi16, __m128i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_sub_epi32, __m128i, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_sub_epi64, __m128i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_sub_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_sub_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_xor_pd, __m128d, float64_t)

GENMARCO_ONETYPE_INPUT(_mm_cvtsd_f64, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtsi128_si64, __m128i, int64_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtsi128_si64x, __m128i, int64_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtsi128_si16, __m128i, int16_t)
GENMARCO_ONESCALAR_INPUT(_mm_cvtsi64_si128, __int64)
GENMARCO_ONESCALAR_INPUT(_mm_cvtsi64x_si128, __int64)

TEST(_mm_cvtsi16_si128, GENDATA_001){
    Random_Func_TOneInSOne<short>("_mm_cvtsi16_si128", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMETYPEx2_INPUT(_mm_cmpge_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpge_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_add_si64, __m64, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_comieq_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_comige_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_comigt_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_comile_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_comilt_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_comineq_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_comieq_sh, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_comige_sh, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_comigt_sh, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_comile_sh, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_comilt_sh, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_comineq_sh, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_comi_sh, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_comi_round_sh, __m128h, int16_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_adds_epi8, __m128i, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_adds_epi16, __m128i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_max_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_max_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_min_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_min_sd, __m128d, float64_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_adds_epu16, __m128i, uint16_t)
GENMARCO_SAME3V1S_INPUT(_mm_mask_adds_epu16, __m128i, uint16_t, __mmask8)
GENMARCO_SAMETYPEx2_INPUT(_mm_madd_epi16, __m128i, int32_t)
GENMARCO_ONETYPE_INPUT(_mm_movemask_pd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_movepi64_pi64, __m128i, uint64_t)
GENMARCO_ONETYPE_INPUT(_mm_movpi64_epi64, __m64, uint64_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_ucomieq_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_ucomige_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_ucomigt_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_ucomile_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_ucomilt_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_ucomineq_sd, __m128d, float64_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_mul_epu32, __m128i, uint32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_mul_su32, __m64, uint32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_mulhi_epi16, __m128i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_mulhi_epu16, __m128i, uint16_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_cmpgt_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpgt_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmple_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmple_sd, __m128d, float64_t)

GENMARCO_DIFFTYPEx2_INPUT(_mm_cvtsd_ss, __m128, float32_t, __m128d, float64_t)
GENMARCO_ONESCALAR_INPUT(_mm_cvtsbh_ss, bfloat16_t)
GENMARCO_DIFFTYPEx2_INPUT(_mm_cvtsd_sh, __m128h, int16_t, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtsh_h, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtpi32_pd, __m64, int32_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtps_epi32, __m128, float32_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtph_epi16, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtph_epi32, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtph_epi64, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtph_epu16, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtph_epu32, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtph_epu64, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtph_pd, __m128h, int16_t)

GENMARCO_ONETYPE_INPUT(_mm_cvtsh_i32, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtsh_i64, __m128h, int16_t)
GENMARCO_DIFFTYPEx2_INPUT(_mm_cvtsh_sd, __m128d, float64_t, __m128h, int16_t)
GENMARCO_DIFFTYPEx2_INPUT(_mm_cvtsh_ss, __m128, float32_t, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtsh_u32, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtsh_u64, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvttpd_pi32, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_cvttpd_epi32, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_cvttps_epi32, __m128, float32_t)
GENMARCO_ONETYPE_INPUT(_mm_cvttph_epi16, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvttph_epi32, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvttph_epi64, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvttph_epu16, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvttph_epu32, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvttph_epu64, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtph_ps, __m128i, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtxph_ps, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtxps_ph, __m128, float32_t)

GENMARCO_2V1S_INPUT(_mm_mask_cvtph_ps, __m128, float32_t, __m128i, int16_t, uint8_t)
GENMARCO_DIFFTYPEx2_INPUT(_mm_srl_epi16, __m128i, uint16_t, __m128i, int64_t)
GENMARCO_DIFFTYPEx2_INPUT(_mm_srl_epi32, __m128i, uint32_t, __m128i, int64_t)
GENMARCO_DIFFTYPEx2_INPUT(_mm_srl_epi64, __m128i, uint64_t, __m128i, int64_t)

GENMARCO_DIFFTYPEx2_INPUT(_mm_sll_epi16, __m128i, uint16_t, __m128i, int64_t)
GENMARCO_ONETYPE_INPUT(_mm_slli_epi16, __m128i, uint16_t)
GENMARCO_DIFFTYPEx2_INPUT(_mm_sra_epi16, __m128i, int16_t, __m128i, int64_t)
GENMARCO_DIFFTYPEx2_INPUT(_mm_sra_epi32, __m128i, int32_t, __m128i, int64_t)
GENMARCO_ONETYPE_INPUT(_mm_srai_epi16, __m128i, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_srai_epi32, __m128i, int32_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_cmplt_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmplt_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmplt_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpnge_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpnge_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpngt_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpngt_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpnle_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpnle_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpnlt_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpnlt_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpneq_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpneq_pd, __m128d, float64_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_unpackhi_epi64, __m128i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_unpackhi_epi8, __m128i, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_unpackhi_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_unpacklo_epi16, __m128i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_unpacklo_epi32, __m128i, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_unpacklo_epi64, __m128i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_unpacklo_epi8, __m128i, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_unpacklo_pd, __m128d, float64_t)

GENMARCO_1V1S_INPUT(_mm_cvtsi32_sd, __m128d, float64_t, int)
GENMARCO_1V1S_INPUT(_mm_cvtsi64_sd, __m128d, float64_t, int64_t)
GENMARCO_1V1S_INPUT(_mm_cvtsi64x_sd, __m128d, float64_t, int64_t)

GENMARCO_DIFFTYPEx2_INPUT(_mm_cvtss_sd, __m128d, float64_t, __m128, float32_t)
GENMARCO_DIFFTYPEx2_INPUT(_mm_cvtss_sh, __m128h, int16_t, __m128, float32_t)
GENMARCO_ONETYPE_INPUT(_mm_extract_epi16, __m128i, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_stream_si128, __m128i, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_store_si128, __m128i, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_storeu_si128, __m128i, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_load_si128, __m128i, int32_t)
GENMARCO_ONETYPE_INPUT(_mm_loadu_si128, __m128i, int32_t)

GENMARCO_ONETYPE_INPUT(_mm_srli_epi32, __m128i, uint32_t)
GENMARCO_ONETYPE_INPUT(_mm_slli_epi32, __m128i, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_subs_epi16, __m128i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_subs_epi8, __m128i, int8_t)
GENMARCO_ONETYPE_INPUT(_mm_shuffle_epi32, __m128i, int32_t)

GENMARCO_ONETYPE_INPUT(_mm_store_sd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_store1_pd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_storeh_pd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_storel_epi64, __m128i, int64_t)
GENMARCO_ONETYPE_INPUT(_mm_storel_pd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_storer_pd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_storeu_pd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_stream_pd, __m128d, float64_t)
GENMARCO_ONESCALAR_INPUT(_mm_stream_si32, int)
GENMARCO_ONESCALAR_INPUT(_mm_stream_si64, int64_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_avg_epu16, __m128i, uint16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_avg_epu8, __m128i, uint8_t)
GENMARCO_ONETYPE_INPUT(_mm_shufflehi_epi16, __m128i, uint8_t)
GENMARCO_ONETYPE_INPUT(_mm_shufflelo_epi16, __m128i, uint8_t)
GENMARCO_ONETYPE_INPUT(_mm_load_pd1, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_load_sd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_load1_pd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_loadl_epi64, __m128i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_loadl_pd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_loadr_pd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_loadu_pd, __m128d, float64_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_maskmoveu_si128, __m128i, int8_t)
GENMARCO_ONETYPE_INPUT(_mm_store_pd1, __m128d, float64_t)

TEST(_mm256_insert_epi16, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m256i, int16_t, int16_t>("_mm256_insert_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_insert_epi8, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m256i, int8_t, int8_t>("_mm256_insert_epi8", AVX2KI_TEST_RANDOM_LEN);
}
