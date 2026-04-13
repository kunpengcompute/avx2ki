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

//  gather
TEST(_mm256_mmask_i64gather_epi32, GENDATA_001)
{
    Random_Func_MaskGather0<__m128i, int32_t, __m256i, int64_t, __mmask8>(
        "_mm256_mmask_i64gather_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_i64gather_epi32, GENDATA_001)
{
    Random_Func_MaskGather1<__m128i, int32_t, __m128i, int64_t, __m128i, __mmask32>(
        "_mm_mask_i64gather_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_i32gather_epi32, GENDATA_001)
{
    Random_Func_Gather0<__m256i, int32_t>("_mm256_i32gather_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i32gather_epi32, GENDATA_001)
{
    Random_Func_Gather0<__m512i, int32_t>("_mm512_i32gather_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i64extgather_epi64, GENDATA_001)
{
    Random_Func_Gather0<__m512i, int64_t>("_mm512_i64extgather_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i64extgather_epi64, GENDATA_001)
{
    Random_Func_MaskGather0<__m512i, int64_t, __m512i, int64_t, __mmask8>(
        "_mm512_mask_i64extgather_epi64", AVX2KI_TEST_RANDOM_LEN);
}

//  scatter
TEST(_mm_i32scatter_epi32, GENDATA_001)
{
    Random_Func_Scatter0<__m128i, int32_t, __m128i, int32_t>("_mm_i32scatter_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_i32scatter_epi32, GENDATA_001)
{
    Random_Func_MaskScatter0<__m256i, int32_t, __m256i, int32_t, __mmask8>(
        "_mm256_mask_i32scatter_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i32loextscatter_epi64, GENDATA_001)
{
    Random_Func_Scatter0<__m512i, int32_t, __m512i, int64_t>(
        "_mm512_i32loextscatter_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i32loextscatter_epi64, GENDATA_001)
{
    Random_Func_MaskScatter0<__m512i, int32_t, __m512i, int64_t, __mmask8>(
        "_mm512_mask_i32loextscatter_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i64extscatter_epi64, GENDATA_001)
{
    Random_Func_MaskScatter0<__m512i, int64_t, __m512i, int64_t, __mmask8>(
        "_mm512_mask_i64extscatter_epi64", AVX2KI_TEST_RANDOM_LEN);
}

//  imm_sae
TEST(_mm_range_round_ss, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128, float32_t, __m128, float32_t>(
        "_mm_range_round_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_range_round_sd, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128d, float64_t, __m128d, float64_t>(
        "_mm_range_round_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_range_round_ps, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512, float32_t, __m512, float32_t, __m512, float32_t, __mmask16>(
        "_mm512_mask_range_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_range_round_ps, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512, float32_t, __m512, float32_t, __mmask16>(
        "_mm512_maskz_range_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_fixupimm_round_pd, GENDATA_001)
{
    Random_Func_TThreeInThree<__m512d, float64_t, __m512d, float64_t, __m512i, int64_t>(
        "_mm512_fixupimm_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_fixupimm_round_pd, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512d, float64_t, __m512d, float64_t, __m512i, int64_t, __mmask8>(
        "_mm512_maskz_fixupimm_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundepi32_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int32_t>("_mm512_cvt_roundepi32_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_div_round_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne_NoZero<__m512, float32_t>(
        "_mm512_div_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvt_roundepi32_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512i, int32_t, __mmask16>(
        "_mm512_mask_cvt_roundepi32_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvt_roundepi32_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m512i, int32_t, __mmask16>(
        "_mm512_maskz_cvt_roundepi32_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvt_roundi32_ss, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m128, float32_t, int>("_mm_cvt_roundi32_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvt_roundi32_sh, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m128h, int16_t, int>("_mm_cvt_roundi32_sh", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvt_roundsd_ss, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128, float32_t, __m128d, float64_t, __mmask8>(
        "_mm_maskz_cvt_roundsd_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask3_fmaddsub_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512d, float64_t, __mmask8>(
        "_mm512_mask3_fmaddsub_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_roundscale_ss, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m128, float32_t>("_mm_roundscale_ss", AVX2KI_TEST_RANDOM_LEN);
}

/* myself 600 interface */
TEST(_mm256_load_si256, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm256_load_si256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_loadu_si256, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm256_loadu_si256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_load_si512, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int32_t>("_mm512_load_si512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_loadu_si512, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int32_t>("_mm512_loadu_si512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_setzero_si256, GENDATA_001)
{
    Random_Func_InZero<int32_t>("_mm256_setzero_si256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_sllv_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint32_t, __m128i, int32_t>("_mm_sllv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_srlv_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint32_t, __m128i, int32_t>("_mm_srlv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_slli_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm256_slli_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_srli_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm256_srli_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_slli_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int64_t>("_mm256_slli_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_srlv_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_srlv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_sllv_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_sllv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_slli_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int32_t>("_mm512_slli_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_srli_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int32_t>("_mm512_srli_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_srlv_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint32_t, __m512i, int32_t>("_mm512_srlv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_sllv_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint32_t, __m512i, int32_t>("_mm512_sllv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_rolv_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint32_t, __m128i, int32_t>("_mm_rolv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_rorv_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint32_t, __m128i, int32_t>("_mm_rorv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_rolv_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint32_t, __m256i, int32_t>("_mm256_rolv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_rorv_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint32_t, __m256i, int32_t>("_mm256_rorv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_rolv_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint32_t, __m512i, int32_t>("_mm512_rolv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_rorv_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint32_t, __m512i, int32_t>("_mm512_rorv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_unpackhi_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int32_t>("_mm_unpackhi_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_unpackhi_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_unpackhi_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_unpackhi_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_unpackhi_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_alignr_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int32_t>("_mm_alignr_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_alignr_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int64_t>("_mm_alignr_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_ternarylogic_epi32, GENDATA_001)
{
    Random_Func_TOneInThree<__m128i, uint8_t>("_mm_ternarylogic_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_ternarylogic_epi32, GENDATA_001)
{
    Random_Func_TOneInThree<__m256i, uint8_t>("_mm256_ternarylogic_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_ternarylogic_epi32, GENDATA_001)
{
    Random_Func_TOneInThree<__m512i, uint8_t>("_mm512_ternarylogic_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_i32gather_epi32, GENDATA_001)
{
    Random_Func_Gather0<__m128i, int32_t>("_mm_i32gather_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mmask_i32gather_epi32, GENDATA_001)
{
    Random_Func_MaskGather0<__m128i, int32_t, __m128i, int32_t, __mmask8>(
        "_mm_mmask_i32gather_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mmask_i32gather_epi32, GENDATA_001)
{
    Random_Func_MaskGather0<__m256i, int32_t, __m256i, int32_t, __mmask8>(
        "_mm256_mmask_i32gather_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i32gather_epi32, GENDATA_001)
{
    Random_Func_MaskGather0<__m512i, int32_t, __m512i, int32_t, __mmask16>(
        "_mm512_mask_i32gather_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_i32gather_epi32, GENDATA_001)
{
    Random_Func_MaskGather1<__m128i, int32_t, __m128i, int32_t, __m128i, uint32_t>(
        "_mm_mask_i32gather_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_i32gather_epi32, GENDATA_001)
{
    Random_Func_MaskGather1<__m256i, int32_t, __m256i, int32_t, __m256i, uint32_t>(
        "_mm256_mask_i32gather_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_i32scatter_epi32, GENDATA_001)
{
    Random_Func_MaskScatter0<__m128i, int32_t, __m128i, int32_t, __mmask8>(
        "_mm_mask_i32scatter_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i32scatter_epi32, GENDATA_001)
{
    Random_Func_MaskScatter0<__m512i, int32_t, __m512i, int32_t, __mmask16>(
        "_mm512_mask_i32scatter_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_store_si256, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm256_store_si256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_storeu_si256, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm256_storeu_si256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_stream_si256, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm256_stream_si256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_store_si512, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int32_t>("_mm512_store_si512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_storeu_si512, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int32_t>("_mm512_storeu_si512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_stream_si512, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int32_t>("_mm512_stream_si512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_loadu_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int32_t>("_mm_loadu_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_setzero_pd, GENDATA_001)
{
    Random_Func_InZero<int32_t>("_mm256_setzero_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_sll_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, int32_t, __m128i, int64_t>("_mm256_sll_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_setzero_ps, GENDATA_001)
{
    Random_Func_InZero<int32_t>("_mm256_setzero_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtepi32_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int32_t>("_mm256_cvtepi32_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_set_epi32, GENDATA_001)
{
    Random_Func_TTwoInSEight<int>("_mm256_set_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_set_epi64x, GENDATA_001)
{
    Random_Func_TOneInSFour<int64_t>("_mm256_set_epi64x", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mulhrs_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int16_t>("_mm256_mulhrs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mullo_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int64_t>("_mm256_mullo_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mulhi_epu16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint16_t>("_mm256_mulhi_epu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_div_epu64, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256i, uint64_t>("_mm256_div_epu64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_div_epu32, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256i, uint32_t>("_mm256_div_epu32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_div_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256i, int64_t>("_mm256_div_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_div_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256i, int32_t>("_mm256_div_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_set_m128i, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int32_t>("_mm256_set_m128i", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_conflict_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm256_conflict_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_conflict_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm256_conflict_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mulhi_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int16_t>("_mm256_mulhi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_conflict_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int64_t, __m256i, int32_t, __mmask8>(
        "_mm256_mask_conflict_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_conflict_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int32_t, __m256i, int32_t, __mmask8>(
        "_mm256_mask_conflict_epi32", AVX2KI_TEST_RANDOM_LEN);
}

// 03.01
GENMARCO_SAMETYPEx2_INPUT(_mm512_test_epi64_mask, __m512i, uint64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm512_test_epi32_mask, __m512i, uint32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm512_test_epi8_mask, __m512i, uint8_t)

GENMARCO_NO_INPUT(_mm512_setzero_ps)
GENMARCO_NO_INPUT(_mm512_setzero_pd)
GENMARCO_NO_INPUT(_mm512_setzero_si512)

GENMARCO_ONETYPE_INPUT(_mm512_conflict_epi32, __m512i, int32_t)
GENMARCO_ONETYPE_INPUT(_mm512_conflict_epi64, __m512i, int32_t)

GENMARCO_DIFFTYPEx3_INPUT(_mm512_permutex2var_epi32, __m512i, int32_t, __m512i, int32_t, __m512i, int32_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm256_permutex2var_epi32, __m256i, int32_t, __m256i, int32_t, __m256i, int32_t)
GENMARCO_2V1S_INPUT(_mm512_mask_conflict_epi64, __m512i, int64_t, __m512i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_mask_conflict_epi32, __m512i, int32_t, __m512i, int32_t, __mmask16)
GENMARCO_DIFFTYPEx2_INPUT(_mm512_permutevar_epi32, __m512i, uint32_t, __m512i, int32_t)
GENMARCO_SAME3V1S_INPUT(_mm512_mask_permutevar_epi32, __m512i, int32_t, __mmask16)
GENMARCO_DIFFTYPEx2_INPUT(_mm256_permutevar8x32_epi32, __m256i, int32_t, __m256i, uint32_t)
GENMARCO_DIFFTYPEx2_INPUT(_mm256_permutevar8x32_ps, __m256, float32_t, __m256i, uint32_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm_permutex2var_epi16, __m128i, int32_t, __m128i, uint32_t, __m128i, int32_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm256_permutex2var_epi16, __m256i, int16_t, __m256i, uint16_t, __m256i, int16_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_permutex2var_epi16, __m512i, int16_t, __m512i, uint16_t, __m512i, int16_t)
GENMARCO_SAME3V1S_INPUT(_mm_mask_permutex2var_epi16, __m128i, int16_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_permutex2var_epi16, __m256i, int16_t, __mmask16)
GENMARCO_SAME3V1S_INPUT(_mm512_mask_permutex2var_epi16, __m512i, int16_t, __mmask32)
GENMARCO_SAME3V1S_INPUT(_mm_maskz_permutex2var_epi16, __m128i, int16_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_maskz_permutex2var_epi16, __m256i, int16_t, __mmask16)
GENMARCO_SAME3V1S_INPUT(_mm512_maskz_permutex2var_epi16, __m512i, int16_t, __mmask32)
GENMARCO_SAME3V1S_INPUT(_mm_mask2_permutex2var_epi16, __m128i, int16_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_mask2_permutex2var_epi16, __m256i, int16_t, __mmask16)
GENMARCO_SAME3V1S_INPUT(_mm512_mask2_permutex2var_epi16, __m512i, int16_t, __mmask32)
GENMARCO_DIFFTYPEx3_INPUT(_mm_permutex2var_epi32, __m128i, int32_t, __m128i, uint32_t, __m128i, int32_t)
GENMARCO_3V1S_INPUT(_mm_mask_permutex2var_epi32, __m128i, int32_t, __m128i, uint32_t, __m128i, int32_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm_maskz_permutex2var_epi32, __m128i, int32_t, __m128i, uint32_t, __m128i, int32_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm_mask2_permutex2var_epi32, __m128i, int32_t, __m128i, uint32_t, __m128i, int32_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_mask_permutex2var_epi32, __m256i, int32_t, __m256i, uint32_t, __m256i, int32_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm512_mask_permutex2var_epi32, __m512i, int32_t, __m512i, uint32_t, __m512i, int32_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_maskz_permutex2var_epi32, __m256i, int32_t, __m256i, uint32_t, __m256i, int32_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm512_maskz_permutex2var_epi32, __m512i, int32_t, __m512i, uint32_t, __m512i, int32_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_mask2_permutex2var_epi32, __m256i, int32_t, __m256i, uint32_t, __m256i, int32_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm512_mask2_permutex2var_epi32, __m512i, int32_t, __m512i, uint32_t, __m512i, int32_t, __mmask16)
GENMARCO_DIFFTYPEx3_INPUT(_mm256_permutex2var_epi64, __m256i, int64_t, __m256i, uint64_t, __m256i, int64_t)
GENMARCO_3V1S_INPUT(_mm256_mask_permutex2var_epi64, __m256i, int64_t, __m256i, uint64_t, __m256i, int64_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_mask2_permutex2var_epi64, __m256i, int64_t, __m256i, uint64_t, __m256i, int64_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_maskz_permutex2var_epi64, __m256i, int64_t, __m256i, uint64_t, __m256i, int64_t, __mmask8)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_permutex2var_epi64, __m512i, int64_t, __m512i, uint64_t, __m512i, int64_t)
GENMARCO_3V1S_INPUT(_mm512_mask_permutex2var_epi64, __m512i, int64_t, __m512i, uint64_t, __m512i, int64_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm512_mask2_permutex2var_epi64, __m512i, int64_t, __m512i, uint64_t, __m512i, int64_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm512_maskz_permutex2var_epi64, __m512i, int64_t, __m512i, uint64_t, __m512i, int64_t, __mmask8)

GENMARCO_DIFFTYPEx2_INPUT(_mm_permutevar_ps, __m128, float32_t, __m128i, int32_t)
GENMARCO_3V1S_INPUT(_mm_mask_permutevar_ps, __m128, float32_t, __m128, float32_t, __m128i, int32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_permutevar_ps, __m128, float32_t, __m128i, int32_t, __mmask8)
GENMARCO_DIFFTYPEx2_INPUT(_mm256_permutevar_ps, __m256, float32_t, __m256i, int32_t)
GENMARCO_3V1S_INPUT(_mm256_mask_permutevar_ps, __m256, float32_t, __m256, float32_t, __m256, int32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_maskz_permutevar_ps, __m256, float32_t, __m256i, int32_t, __mmask8)
GENMARCO_DIFFTYPEx2_INPUT(_mm512_permutevar_ps, __m512, float32_t, __m512i, int32_t)
GENMARCO_3V1S_INPUT(_mm512_mask_permutevar_ps, __m512, float32_t, __m512, float32_t, __m512i, int32_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm512_maskz_permutevar_ps, __m512, float32_t, __m512i, int32_t, __mmask16)
GENMARCO_ONETYPE_INPUT(_mm256_permute4x64_pd, __m256d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm256_permute2f128_pd, __m256d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm256_permute2f128_ps, __m256, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm256_permute2x128_si256, __m256i, int32_t)
GENMARCO_ONETYPE_INPUT(_mm_permute_pd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm256_permute_pd, __m256d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm512_permute_pd, __m512d, float64_t)
GENMARCO_2V1S_INPUT(_mm_mask_permute_pd, __m128d, float64_t, __m128d, float64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_permute_pd, __m256d, float64_t, __m256d, float64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_mask_permute_pd, __m512d, float64_t, __m512d, float64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm_maskz_permute_pd, __m128d, float64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_permute_pd, __m256d, float64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm512_maskz_permute_pd, __m512d, float64_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm_mask_add_epi16, __m128i, int16_t, __m128i, int16_t, __m128i, int16_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_add_epi16, __m128i, int16_t, __m128i, int16_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_mask_add_epi16, __m256i, int16_t, __m256i, int16_t, __m256i, int16_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_maskz_add_epi16, __m256i, int16_t, __m256i, int16_t, __mmask16)

GENMARCO_3V1S_INPUT(_mm512_mask_add_epi16, __m512i, int16_t, __m512i, int16_t, __m512i, int16_t, __mmask32)
GENMARCO_2V1S_INPUT(_mm512_maskz_add_epi16, __m512i, int16_t, __m512i, int16_t, __mmask32)
GENMARCO_3V1S_INPUT(_mm_mask_add_epi32, __m128i, int32_t, __m128i, int32_t, __m128i, int32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_add_epi32, __m128i, int32_t, __m128i, int32_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_mask_add_epi32, __m256i, int32_t, __m256i, int32_t, __m256i, int32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_maskz_add_epi32, __m256i, int32_t, __m256i, int32_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm512_mask_add_epi32, __m512i, int32_t, __m512i, int32_t, __m512i, int32_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm512_maskz_add_epi32, __m512i, int32_t, __m512i, int32_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm_mask_add_epi64, __m128i, int64_t, __m128i, int64_t, __m128i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_add_epi64, __m128i, int64_t, __m128i, int64_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_mask_add_epi64, __m256i, int64_t, __m256i, int64_t, __m256i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_maskz_add_epi64, __m256i, int64_t, __m256i, int64_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm512_mask_add_epi64, __m512i, int64_t, __m512i, int64_t, __m512i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_maskz_add_epi64, __m512i, int64_t, __m512i, int64_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm_mask_add_epi8, __m128i, int8_t, __m128i, int8_t, __m128i, int8_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm_maskz_add_epi8, __m128i, int8_t, __m128i, int8_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_mask_add_epi8, __m256i, int8_t, __m256i, int8_t, __m256i, int8_t, __mmask32)
GENMARCO_2V1S_INPUT(_mm256_maskz_add_epi8, __m256i, int8_t, __m256i, int8_t, __mmask32)
GENMARCO_3V1S_INPUT(_mm512_mask_add_epi8, __m512i, int8_t, __m512i, int8_t, __m512i, int8_t, uint64_t)
GENMARCO_2V1S_INPUT(_mm512_maskz_add_epi8, __m512i, int8_t, __m512i, int8_t, uint64_t)
GENMARCO_3V1S_INPUT(_mm_mask_add_pd, __m128d, float64_t, __m128d, float64_t, __m128d, float64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_add_pd, __m128d, float64_t, __m128d, float64_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_mask_add_pd, __m256d, float64_t, __m256d, float64_t, __m256d, float64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_maskz_add_pd, __m256d, float64_t, __m256d, float64_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm512_mask_add_pd, __m512d, float64_t, __m512d, float64_t, __m512d, float64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_maskz_add_pd, __m512d, float64_t, __m512d, float64_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm_mask_add_ps, __m128, float32_t, __m128, float32_t, __m128, float32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_add_ps, __m128, float32_t, __m128, float32_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_mask_add_ps, __m256, float32_t, __m256, float32_t, __m256, float32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_maskz_add_ps, __m256, float32_t, __m256, float32_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm512_mask_add_ps, __m512, float32_t, __m512, float32_t, __m512, float32_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm512_maskz_add_ps, __m512, float32_t, __m512, float32_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm_mask_add_sd, __m128d, float64_t, __m128d, float64_t, __m128d, float64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_add_sd, __m128d, float64_t, __m128d, float64_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm_mask_add_ss, __m128, float32_t, __m128, float32_t, __m128, float32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_add_ss, __m128, float32_t, __m128, float32_t, __mmask8)

//  03.03
GENMARCO_SAME3V1S_INPUT(_mm_mask_and_epi32, __m128i, int32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_and_epi32, __m128i, int32_t, __m128i, int32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_and_epi32, __m256i, int32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_maskz_and_epi32, __m256i, int32_t, __m256i, int32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm512_mask_and_epi32, __m512i, int32_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm512_maskz_and_epi32, __m512i, int32_t, __m512i, int32_t, __mmask16)

GENMARCO_SAME3V1S_INPUT(_mm_mask_and_epi64, __m128i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_and_epi64, __m128i, int64_t, __m128i, int64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_and_epi64, __m256i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_maskz_and_epi64, __m256i, int64_t, __m256i, int64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm512_mask_and_epi64, __m512i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_maskz_and_epi64, __m512i, int64_t, __m512i, int64_t, __mmask8)

GENMARCO_SAME3V1S_INPUT(_mm_mask_and_pd, __m128d, float64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_and_pd, __m128d, float64_t, __m128d, float64_t, __mmask8)
GENMARCO_SAMETYPEx2_INPUT(_mm256_and_pd, __m256d, float64_t)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_and_pd, __m256d, float64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_maskz_and_pd, __m256d, float64_t, __m256d, float64_t, __mmask8)
GENMARCO_SAMETYPEx2_INPUT(_mm512_and_pd, __m512d, float64_t)
GENMARCO_SAME3V1S_INPUT(_mm512_mask_and_pd, __m512d, float64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_maskz_and_pd, __m512d, float64_t, __m512d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_mask_and_ps, __m128, float32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_and_ps, __m128, float32_t, __m128, float32_t, __mmask8)
GENMARCO_SAMETYPEx2_INPUT(_mm256_and_ps, __m256, float32_t)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_and_ps, __m256, float32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_maskz_and_ps, __m256, float32_t, __m256, float32_t, __mmask8)
GENMARCO_SAMETYPEx2_INPUT(_mm512_and_ps, __m512, float32_t)
GENMARCO_SAME3V1S_INPUT(_mm512_mask_and_ps, __m512, float32_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm512_maskz_and_ps, __m512, float32_t, __m512, float32_t, __mmask16)

GENMARCO_SAME3V1S_INPUT(_mm_mask_andnot_epi32, __m128i, int32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_andnot_epi32, __m128i, int32_t, __m128i, int32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_andnot_epi32, __m256i, int32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_maskz_andnot_epi32, __m256i, int32_t, __m256i, int32_t, __mmask8)
GENMARCO_SAMETYPEx2_INPUT(_mm512_andnot_epi32, __m512i, int32_t)
GENMARCO_SAME3V1S_INPUT(_mm512_mask_andnot_epi32, __m512i, int32_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm512_maskz_andnot_epi32, __m512i, int32_t, __m512i, int32_t, __mmask16)
GENMARCO_SAME3V1S_INPUT(_mm_mask_andnot_epi64, __m128i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_andnot_epi64, __m128i, int64_t, __m128i, int64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_andnot_epi64, __m256i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_maskz_andnot_epi64, __m256i, int64_t, __m256i, int64_t, __mmask8)
GENMARCO_SAMETYPEx2_INPUT(_mm512_andnot_epi64, __m512i, int64_t)
GENMARCO_SAME3V1S_INPUT(_mm512_mask_andnot_epi64, __m512i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_maskz_andnot_epi64, __m512i, int64_t, __m512i, int64_t, __mmask8)

GENMARCO_2V1S_INPUT(_mm_mask_blend_epi16, __m128i, int16_t, __m128i, int16_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_blend_epi16, __m256i, int16_t, __m256i, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm512_mask_blend_epi16, __m512i, int16_t, __m512i, int16_t, __mmask32)
GENMARCO_2V1S_INPUT(_mm_mask_blend_epi32, __m128i, int32_t, __m128i, int32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_blend_epi32, __m256i, int32_t, __m256i, int32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_mask_blend_epi64, __m128i, int64_t, __m128i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_blend_epi64, __m256i, int64_t, __m256i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_mask_blend_epi64, __m512i, int64_t, __m512i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_mask_blend_epi8, __m128i, int8_t, __m128i, int8_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_mask_blend_epi8, __m256i, int8_t, __m256i, int8_t, __mmask32)
GENMARCO_2V1S_INPUT(_mm512_mask_blend_epi8, __m512i, int8_t, __m512i, int8_t, uint64_t)
GENMARCO_2V1S_INPUT(_mm_mask_blend_pd, __m128d, float64_t, __m128d, float64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_blend_pd, __m256d, float64_t, __m256d, float64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_mask_blend_ps, __m128, float32_t, __m128, float32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_blend_ps, __m256, float32_t, __m256, float32_t, __mmask8)
GENMARCO_DIFFTYPEx3_INPUT(_mm256_blendv_epi8, __m256i, int8_t, __m256i, int8_t, __m256i, int32_t)

GENMARCO_ONETYPE_INPUT(_mm_broadcastb_epi8, __m128i, int8_t)
GENMARCO_2V1S_INPUT(_mm_mask_broadcastb_epi8, __m128i, int8_t, __m128i, int8_t, __mmask16)
GENMARCO_1V1S_INPUT(_mm_maskz_broadcastb_epi8, __m128i, int8_t, __mmask16)
GENMARCO_ONETYPE_INPUT(_mm_broadcastd_epi32, __m128i, int32_t)
GENMARCO_2V1S_INPUT(_mm_mask_broadcastd_epi32, __m128i, int32_t, __m128i, int32_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm_maskz_broadcastd_epi32, __m128i, int32_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm_broadcastq_epi64, __m128i, int64_t)
GENMARCO_2V1S_INPUT(_mm_mask_broadcastq_epi64, __m128i, int64_t, __m128i, int64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm_maskz_broadcastq_epi64, __m128i, int64_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm_broadcastsd_pd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_broadcastss_ps, __m128, float32_t)
GENMARCO_2V1S_INPUT(_mm_mask_broadcastss_ps, __m128, float32_t, __m128, float32_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm_maskz_broadcastss_ps, __m128, float32_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm_broadcastw_epi16, __m128i, int16_t)
GENMARCO_2V1S_INPUT(_mm_mask_broadcastw_epi16, __m128i, int16_t, __m128i, int16_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm_maskz_broadcastw_epi16, __m128i, int16_t, __mmask8)

GENMARCO_SAMETYPEx2_INPUT(_mm256_cmpeq_epi16, __m256i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm256_cmpeq_epi64, __m256i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm256_cmpgt_epi16, __m256i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm256_cmpgt_epi64, __m256i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm256_cmpgt_epi8, __m256i, int8_t)
GENMARCO_ONETYPE_INPUT(_mm_conflict_epi32, __m128i, int32_t)
GENMARCO_2V1S_INPUT(_mm_mask_conflict_epi32, __m128i, int32_t, __m128i, int32_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm_maskz_conflict_epi32, __m128i, int32_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_conflict_epi32, __m256i, int32_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm512_maskz_conflict_epi32, __m512i, int32_t, __mmask16)
GENMARCO_ONETYPE_INPUT(_mm_conflict_epi64, __m128i, int64_t)
GENMARCO_2V1S_INPUT(_mm_mask_conflict_epi64, __m128i, int64_t, __m128i, int64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm_maskz_conflict_epi64, __m128i, int64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_conflict_epi64, __m256i, int64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm512_maskz_conflict_epi64, __m512i, int64_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm_conj_pch, __m128h, int16_t)

TEST(_mm_mask_div_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_mask_div_pd", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm_maskz_div_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128d, float64_t, __m128d, float64_t, __mmask8>(
        "_mm_maskz_div_pd", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm256_mask_div_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256d, float64_t, __mmask8>("_mm256_mask_div_pd", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm256_maskz_div_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256d, float64_t, __m256d, float64_t, __mmask8>(
        "_mm256_maskz_div_pd", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm512_mask_div_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512d, float64_t, __mmask8>("_mm512_mask_div_pd", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm512_maskz_div_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, float64_t, __m512d, float64_t, __mmask8>(
        "_mm512_maskz_div_pd", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm_mask_div_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_mask_div_ps", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm_maskz_div_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float32_t, __m128, float32_t, __mmask8>(
        "_mm_maskz_div_ps", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm256_mask_div_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256, float32_t, __mmask8>("_mm256_mask_div_ps", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm256_maskz_div_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256, float32_t, __m256, float32_t, __mmask8>(
        "_mm256_maskz_div_ps", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm512_mask_div_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512, float32_t, __mmask16>("_mm512_mask_div_ps", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm512_maskz_div_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512, float32_t, __mmask16>(
        "_mm512_maskz_div_ps", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm_mask_div_sd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_mask_div_sd", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm_maskz_div_sd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128d, float64_t, __m128d, float64_t, __mmask8>(
        "_mm_maskz_div_sd", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm_mask_div_ss, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_mask_div_ss", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm_maskz_div_ss, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float32_t, __m128, float32_t, __mmask8>(
        "_mm_maskz_div_ss", AVX2KI_TEST_RANDOM_LEN, true);
}

//  03.04
GENMARCO_ONETYPE_INPUT(_mm_exp_pd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm256_exp_pd, __m256d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm512_exp_pd, __m512d, float64_t)
GENMARCO_2V1S_INPUT(_mm512_mask_exp_pd, __m512d, float64_t, __m512d, float64_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm_exp_ps, __m128, float32_t)
GENMARCO_ONETYPE_INPUT(_mm256_exp_ps, __m256, float32_t)
GENMARCO_ONETYPE_INPUT(_mm512_exp_ps, __m512, float32_t)
GENMARCO_2V1S_INPUT(_mm512_mask_exp_ps, __m512, float32_t, __m512, float32_t, __mmask16)
GENMARCO_ONETYPE_INPUT(_mm_exp10_pd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm256_exp10_pd, __m256d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm512_exp10_pd, __m512d, float64_t)
GENMARCO_2V1S_INPUT(_mm512_mask_exp10_pd, __m512d, float64_t, __m512d, float64_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm_exp10_ps, __m128, float32_t)
GENMARCO_ONETYPE_INPUT(_mm512_exp10_ps, __m512, float32_t)
GENMARCO_2V1S_INPUT(_mm512_mask_exp10_ps, __m512, float32_t, __m512, float32_t, __mmask16)
GENMARCO_ONETYPE_INPUT(_mm_exp2_pd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm256_exp2_pd, __m256d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm512_exp2_pd, __m512d, float64_t)
GENMARCO_2V1S_INPUT(_mm512_mask_exp2_pd, __m512d, float64_t, __m512d, float64_t, __mmask8)

GENMARCO_2V1S_INPUT(_mm256_mask_expand_epi32, __m256i, int32_t, __m256i, int32_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_expand_epi32, __m256i, int32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_mask_expand_epi32, __m512i, int32_t, __m512i, int32_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm512_maskz_expand_epi32, __m512i, int32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_mask_expand_epi64, __m128i, int64_t, __m128i, int64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm_maskz_expand_epi64, __m128i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_expand_epi64, __m256i, int64_t, __m256i, int64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_expand_epi64, __m256i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_mask_expand_epi64, __m512i, int64_t, __m512i, int64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm512_maskz_expand_epi64, __m512i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_mask_expand_pd, __m128d, float64_t, __m128d, float64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm_maskz_expand_pd, __m128d, float64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_expand_pd, __m256d, float64_t, __m256d, float64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_expand_pd, __m256d, float64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_mask_expand_pd, __m512d, float64_t, __m512d, float64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm512_maskz_expand_pd, __m512d, float64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_mask_expand_ps, __m128, float32_t, __m128, float32_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm_maskz_expand_ps, __m128, float32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_expand_ps, __m256, float32_t, __m256, float32_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_expand_ps, __m256, float32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_mask_expand_ps, __m512, float32_t, __m512, float32_t, __mmask16)
GENMARCO_1V1S_INPUT(_mm512_maskz_expand_ps, __m512, float32_t, __mmask16)

GENMARCO_ONETYPE_INPUT(_mm_expm1_pd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm256_expm1_pd, __m256d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm512_expm1_pd, __m512d, float64_t)
GENMARCO_2V1S_INPUT(_mm512_mask_expm1_pd, __m512d, float64_t, __m512d, float64_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm_expm1_ps, __m128, float32_t)
GENMARCO_ONETYPE_INPUT(_mm256_expm1_ps, __m256, float32_t)
GENMARCO_ONETYPE_INPUT(_mm512_expm1_ps, __m512, float32_t)
GENMARCO_2V1S_INPUT(_mm512_mask_expm1_ps, __m512, float32_t, __m512, float32_t, __mmask16)

GENMARCO_DIFFTYPEx3_INPUT(_mm_fmadd_pd, __m128d, float64_t, __m128d, float64_t, __m128d, float64_t)
GENMARCO_SAME3V1S_INPUT(_mm_mask_fmadd_pd, __m128d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_mask3_fmadd_pd, __m128d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_maskz_fmadd_pd, __m128d, float64_t, __mmask8)
GENMARCO_DIFFTYPEx3_INPUT(_mm256_fmadd_pd, __m256d, float64_t, __m256d, float64_t, __m256d, float64_t)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_fmadd_pd, __m256d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_mask3_fmadd_pd, __m256d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_maskz_fmadd_pd, __m256d, float64_t, __mmask8)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fmadd_pd, __m512d, float64_t, __m512d, float64_t, __m512d, float64_t)
GENMARCO_SAME3V1S_INPUT(_mm512_mask_fmadd_pd, __m512d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm512_mask3_fmadd_pd, __m512d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm512_maskz_fmadd_pd, __m512d, float64_t, __mmask8)
GENMARCO_DIFFTYPEx3_INPUT(_mm_fmadd_ps, __m128, float32_t, __m128, float32_t, __m128, float32_t)
GENMARCO_SAME3V1S_INPUT(_mm_mask_fmadd_ps, __m128, float32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_mask3_fmadd_ps, __m128, float32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_maskz_fmadd_ps, __m128, float32_t, __mmask8)
GENMARCO_DIFFTYPEx3_INPUT(_mm256_fmadd_ps, __m256, float32_t, __m256, float32_t, __m256, float32_t)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_fmadd_ps, __m256, float32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_mask3_fmadd_ps, __m256, float32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_maskz_fmadd_ps, __m256, float32_t, __mmask8)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fmadd_ps, __m512, float32_t, __m512, float32_t, __m512, float32_t)
GENMARCO_SAME3V1S_INPUT(_mm512_mask_fmadd_ps, __m512, float32_t, __mmask16)
GENMARCO_SAME3V1S_INPUT(_mm512_mask3_fmadd_ps, __m512, float32_t, __mmask16)
GENMARCO_SAME3V1S_INPUT(_mm512_maskz_fmadd_ps, __m512, float32_t, __mmask16)
GENMARCO_DIFFTYPEx3_INPUT(_mm_fmadd_sd, __m128d, float64_t, __m128d, float64_t, __m128d, float64_t)
GENMARCO_SAME3V1S_INPUT(_mm_mask_fmadd_sd, __m128d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_mask3_fmadd_sd, __m128d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_maskz_fmadd_sd, __m128d, float64_t, __mmask8)
GENMARCO_DIFFTYPEx3_INPUT(_mm_fmadd_ss, __m128, float32_t, __m128, float32_t, __m128, float32_t)
GENMARCO_SAME3V1S_INPUT(_mm_mask_fmadd_ss, __m128, float32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_mask3_fmadd_ss, __m128, float32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_maskz_fmadd_ss, __m128, float32_t, __mmask8)

GENMARCO_DIFFTYPEx3_INPUT(_mm_fmaddsub_pd, __m128d, float64_t, __m128d, float64_t, __m128d, float64_t)
GENMARCO_SAME3V1S_INPUT(_mm_mask_fmaddsub_pd, __m128d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_mask3_fmaddsub_pd, __m128d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_maskz_fmaddsub_pd, __m128d, float64_t, __mmask8)
GENMARCO_DIFFTYPEx3_INPUT(_mm256_fmaddsub_pd, __m256d, float64_t, __m256d, float64_t, __m256d, float64_t)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_fmaddsub_pd, __m256d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_mask3_fmaddsub_pd, __m256d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_maskz_fmaddsub_pd, __m256d, float64_t, __mmask8)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fmaddsub_pd, __m512d, float64_t, __m512d, float64_t, __m512d, float64_t)
GENMARCO_SAME3V1S_INPUT(_mm512_mask_fmaddsub_pd, __m512d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm512_mask3_fmaddsub_pd, __m512d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm512_maskz_fmaddsub_pd, __m512d, float64_t, __mmask8)
GENMARCO_DIFFTYPEx3_INPUT(_mm_fmaddsub_ps, __m128, float32_t, __m128, float32_t, __m128, float32_t)
GENMARCO_SAME3V1S_INPUT(_mm_mask_fmaddsub_ps, __m128, float32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_mask3_fmaddsub_ps, __m128, float32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_maskz_fmaddsub_ps, __m128, float32_t, __mmask8)
GENMARCO_DIFFTYPEx3_INPUT(_mm256_fmaddsub_ps, __m256, float32_t, __m256, float32_t, __m256, float32_t)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_fmaddsub_ps, __m256, float32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_mask3_fmaddsub_ps, __m256, float32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_maskz_fmaddsub_ps, __m256, float32_t, __mmask8)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fmaddsub_ps, __m512, float32_t, __m512, float32_t, __m512, float32_t)
GENMARCO_SAME3V1S_INPUT(_mm512_mask_fmaddsub_ps, __m512, float32_t, __mmask16)
GENMARCO_SAME3V1S_INPUT(_mm512_mask3_fmaddsub_ps, __m512, float32_t, __mmask16)
GENMARCO_SAME3V1S_INPUT(_mm512_maskz_fmaddsub_ps, __m512, float32_t, __mmask16)

GENMARCO_DIFFTYPEx3_INPUT(_mm_fmsub_pd, __m128d, float64_t, __m128d, float64_t, __m128d, float64_t)
GENMARCO_SAME3V1S_INPUT(_mm_mask_fmsub_pd, __m128d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_mask3_fmsub_pd, __m128d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_maskz_fmsub_pd, __m128d, float64_t, __mmask8)
GENMARCO_DIFFTYPEx3_INPUT(_mm256_fmsub_pd, __m256d, float64_t, __m256d, float64_t, __m256d, float64_t)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_fmsub_pd, __m256d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_mask3_fmsub_pd, __m256d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_maskz_fmsub_pd, __m256d, float64_t, __mmask8)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fmsub_pd, __m512d, float64_t, __m512d, float64_t, __m512d, float64_t)
GENMARCO_SAME3V1S_INPUT(_mm512_mask_fmsub_pd, __m512d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm512_mask3_fmsub_pd, __m512d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm512_maskz_fmsub_pd, __m512d, float64_t, __mmask8)
GENMARCO_DIFFTYPEx3_INPUT(_mm_fmsub_ps, __m128, float32_t, __m128, float32_t, __m128, float32_t)
GENMARCO_SAME3V1S_INPUT(_mm_mask_fmsub_ps, __m128, float32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_mask3_fmsub_ps, __m128, float32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_maskz_fmsub_ps, __m128, float32_t, __mmask8)
GENMARCO_DIFFTYPEx3_INPUT(_mm256_fmsub_ps, __m256, float32_t, __m256, float32_t, __m256, float32_t)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_fmsub_ps, __m256, float32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_mask3_fmsub_ps, __m256, float32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_maskz_fmsub_ps, __m256, float32_t, __mmask8)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fmsub_ps, __m512, float32_t, __m512, float32_t, __m512, float32_t)
GENMARCO_SAME3V1S_INPUT(_mm512_mask_fmsub_ps, __m512, float32_t, __mmask16)
GENMARCO_SAME3V1S_INPUT(_mm512_mask3_fmsub_ps, __m512, float32_t, __mmask16)
GENMARCO_SAME3V1S_INPUT(_mm512_maskz_fmsub_ps, __m512, float32_t, __mmask16)
GENMARCO_DIFFTYPEx3_INPUT(_mm_fmsub_sd, __m128d, float64_t, __m128d, float64_t, __m128d, float64_t)
GENMARCO_SAME3V1S_INPUT(_mm_mask_fmsub_sd, __m128d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_mask3_fmsub_sd, __m128d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_maskz_fmsub_sd, __m128d, float64_t, __mmask8)
GENMARCO_DIFFTYPEx3_INPUT(_mm_fmsub_ss, __m128, float32_t, __m128, float32_t, __m128, float32_t)
GENMARCO_SAME3V1S_INPUT(_mm_mask_fmsub_ss, __m128, float32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_mask3_fmsub_ss, __m128, float32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm_maskz_fmsub_ss, __m128, float32_t, __mmask8)
GENMARCO_DIFFTYPEx3_INPUT(_mm_fmsubadd_pd, __m128d, float64_t, __m128d, float64_t, __m128d, float64_t)
GENMARCO_SAME3V1S_INPUT(_mm_mask_fmsubadd_pd, __m128d, float64_t, __mmask8)

//  exchange
GENMARCO_1V1S_INPUT(_mm_mask_fpclass_pd_mask, __m128d, float64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_mask_fpclass_pd_mask, __m256d, float64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm512_mask_fpclass_pd_mask, __m512d, float64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm_mask_fpclass_ps_mask, __m128, float32_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_mask_fpclass_ps_mask, __m256, float32_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm512_mask_fpclass_ps_mask, __m512, float32_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm_mask_fpclass_sd_mask, __m128d, float64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm_mask_fpclass_ss_mask, __m128, float32_t, __mmask8)

//  03.06
GENMARCO_2V1S_INPUT(_mm256_mask_store_ps, __m256, float32_t, __m256, float32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_mask_store_ps, __m512, float32_t, __m512, float32_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm_mask_store_sd, __m128d, float64_t, __m128d, float64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_mask_store_ss, __m128, float32_t, __m128, float32_t, __mmask8)
GENMARCO_ONESCALAR_INPUT(_storebe_i16, short)
GENMARCO_ONESCALAR_INPUT(_storebe_i32, int)
GENMARCO_ONESCALAR_INPUT(_storebe_i64, __int64)
GENMARCO_2V1S_INPUT(_mm_mask_storeu_epi16, __m128i, int16_t, __m128i, int16_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm_storeu_epi16, __m128i, int16_t)
GENMARCO_2V1S_INPUT(_mm256_mask_storeu_epi16, __m256i, int16_t, __m256i, int16_t, __mmask16)
GENMARCO_ONETYPE_INPUT(_mm256_storeu_epi16, __m256i, int16_t)
GENMARCO_2V1S_INPUT(_mm512_mask_storeu_epi16, __m512i, int16_t, __m512i, int16_t, __mmask32)
GENMARCO_ONETYPE_INPUT(_mm512_storeu_epi16, __m512i, int16_t)
GENMARCO_2V1S_INPUT(_mm_mask_storeu_epi32, __m128i, int32_t, __m128i, int32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_storeu_epi32, __m256i, int32_t, __m256i, int32_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm256_storeu_epi32, __m256i, int32_t)
GENMARCO_2V1S_INPUT(_mm512_mask_storeu_epi32, __m512i, int32_t, __m512i, int32_t, __mmask16)
GENMARCO_ONETYPE_INPUT(_mm512_storeu_epi32, __m512i, int32_t)

GENMARCO_2V1S_INPUT(_mm_mask_storeu_epi64, __m128i, int64_t, __m128i, int64_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm_storeu_epi64, __m128i, int64_t)
GENMARCO_2V1S_INPUT(_mm256_mask_storeu_epi64, __m256i, int64_t, __m256i, int64_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm256_storeu_epi64, __m256i, int64_t)
GENMARCO_2V1S_INPUT(_mm512_mask_storeu_epi64, __m512i, int64_t, __m512i, int64_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm512_storeu_epi64, __m512i, int64_t)
GENMARCO_2V1S_INPUT(_mm_mask_storeu_epi8, __m128i, int8_t, __m128i, int8_t, __mmask16)
GENMARCO_ONETYPE_INPUT(_mm_storeu_epi8, __m128i, int8_t)
GENMARCO_2V1S_INPUT(_mm256_mask_storeu_epi8, __m256i, int8_t, __m256i, int8_t, __mmask32)
GENMARCO_ONETYPE_INPUT(_mm256_storeu_epi8, __m256i, int8_t)
GENMARCO_2V1S_INPUT(_mm512_mask_storeu_epi8, __m512i, int8_t, __m512i, int8_t, uint64_t)
GENMARCO_ONETYPE_INPUT(_mm512_storeu_epi8, __m512i, int8_t)

GENMARCO_2V1S_INPUT(_mm_mask_storeu_pd, __m128d, float64_t, __m128d, float64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_storeu_pd, __m256d, float64_t, __m256d, float64_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm256_storeu_pd, __m256d, float64_t)
GENMARCO_2V1S_INPUT(_mm512_mask_storeu_pd, __m512d, float64_t, __m512d, float64_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm512_storeu_pd, __m512d, float64_t)
GENMARCO_2V1S_INPUT(_mm_mask_storeu_ps, __m128, float32_t, __m128, float32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_storeu_ps, __m256, float32_t, __m256, float32_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm256_storeu_ps, __m256, float32_t)
GENMARCO_2V1S_INPUT(_mm512_mask_storeu_ps, __m512, float32_t, __m512, float32_t, __mmask16)
GENMARCO_ONETYPE_INPUT(_mm512_storeu_ps, __m512, float32_t)

GENMARCO_ONETYPE_INPUT(_mm_storeu_si16, __m128i, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_storeu_si32, __m128i, int32_t)
GENMARCO_ONETYPE_INPUT(_mm_storeu_si64, __m128i, int64_t)
GENMARCO_ONETYPE_INPUT(_mm256_storeu2_m128, __m256, float)
GENMARCO_ONETYPE_INPUT(_mm256_storeu2_m128d, __m256d, double)
GENMARCO_ONETYPE_INPUT(_mm256_storeu2_m128i, __m256i, int64_t)
GENMARCO_ONETYPE_INPUT(_mm256_stream_load_si256, __m256i, int64_t)
GENMARCO_ONETYPE_INPUT(_mm512_stream_load_si512, __m512i, int64_t)
GENMARCO_ONETYPE_INPUT(_mm256_stream_pd, __m256d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm512_stream_pd, __m512d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm256_stream_ps, __m256, float32_t)
GENMARCO_ONETYPE_INPUT(_mm512_stream_ps, __m512, float32_t)

TEST(_subborrow_u32, GENDATA_001)
{
    Random_Func_TFourInSFour<unsigned char, unsigned int, unsigned int, unsigned int>(
        "_subborrow_u32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_subborrow_u64, GENDATA_001)
{
    Random_Func_TFourInSFour<unsigned char, unsigned __int64, unsigned __int64, unsigned __int64>(
        "_subborrow_u64", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_ONESCALAR_INPUT(_kshiftli_mask16, __mmask16)
GENMARCO_ONESCALAR_INPUT(_kshiftli_mask32, __mmask32)
GENMARCO_ONESCALAR_INPUT(_kshiftli_mask64, uint64_t)
GENMARCO_ONESCALAR_INPUT(_kshiftli_mask8, __mmask8)
GENMARCO_ONESCALAR_INPUT(_kshiftri_mask16, __mmask16)
GENMARCO_ONESCALAR_INPUT(_kshiftri_mask32, __mmask32)
GENMARCO_ONESCALAR_INPUT(_kshiftri_mask64, uint64_t)
GENMARCO_ONESCALAR_INPUT(_kshiftri_mask8, __mmask8)

GENMARCO_2V1S_INPUT(_mm_mask_cvtusepi16_storeu_epi8, __m128i, uint8_t, __m128i, uint16_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtusepi16_storeu_epi8, __m256i, uint8_t, __m256i, uint16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm512_mask_cvtusepi16_storeu_epi8, __m512i, uint8_t, __m512i, uint16_t, __mmask32)
GENMARCO_2V1S_INPUT(_mm_mask_cvtusepi32_storeu_epi16, __m128i, uint16_t, __m128i, uint32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtusepi32_storeu_epi16, __m256i, uint16_t, __m256i, uint32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_mask_cvtusepi32_storeu_epi16, __m512i, uint16_t, __m512i, uint32_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm_mask_cvtusepi32_storeu_epi8, __m128i, uint8_t, __m128i, uint32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtusepi32_storeu_epi8, __m256i, uint8_t, __m256i, uint32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_mask_cvtusepi32_storeu_epi8, __m512i, uint8_t, __m512i, uint32_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm_mask_cvtusepi64_storeu_epi16, __m128i, uint16_t, __m128i, uint64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtusepi64_storeu_epi16, __m256i, uint16_t, __m256i, uint64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_mask_cvtusepi64_storeu_epi16, __m512i, uint16_t, __m512i, uint64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_mask_cvtusepi64_storeu_epi32, __m128i, uint32_t, __m128i, uint64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtusepi64_storeu_epi32, __m256i, uint32_t, __m256i, uint64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_mask_cvtusepi64_storeu_epi32, __m512i, uint32_t, __m512i, uint64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_mask_cvtusepi64_storeu_epi8, __m128i, uint8_t, __m128i, uint64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtusepi64_storeu_epi8, __m256i, uint8_t, __m256i, uint64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_mask_cvtusepi64_storeu_epi8, __m512i, uint8_t, __m512i, uint64_t, __mmask8)

GENMARCO_ONETYPE_INPUT(_mm_getmant_pd, __m128d, float64_t)
GENMARCO_2V1S_INPUT(_mm_mask_getmant_pd, __m128d, float64_t, __m128d, float64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm_maskz_getmant_pd, __m128d, float64_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm256_getmant_pd, __m256d, float64_t)
GENMARCO_2V1S_INPUT(_mm256_mask_getmant_pd, __m256d, float64_t, __m256d, float64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_getmant_pd, __m256d, float64_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm512_getmant_pd, __m512d, float64_t)
GENMARCO_2V1S_INPUT(_mm512_mask_getmant_pd, __m512d, float64_t, __m512d, float64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm512_maskz_getmant_pd, __m512d, float64_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm_getmant_ps, __m128, float32_t)
GENMARCO_2V1S_INPUT(_mm_mask_getmant_ps, __m128, float32_t, __m128, float32_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm_maskz_getmant_ps, __m128, float32_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm256_getmant_ps, __m256, float32_t)
GENMARCO_2V1S_INPUT(_mm256_mask_getmant_ps, __m256, float32_t, __m256, float32_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_getmant_ps, __m256, float32_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm512_getmant_ps, __m512, float32_t)
GENMARCO_2V1S_INPUT(_mm512_mask_getmant_ps, __m512, float32_t, __m512, float32_t, __mmask16)
GENMARCO_1V1S_INPUT(_mm512_maskz_getmant_ps, __m512, float32_t, __mmask16)
GENMARCO_ONETYPE_INPUT(_mm512_getmant_round_pd, __m512d, float64_t)
GENMARCO_2V1S_INPUT(_mm512_mask_getmant_round_pd, __m512d, float64_t, __m512d, float64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm512_maskz_getmant_round_pd, __m512d, float64_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm512_getmant_round_ps, __m512, float32_t)
GENMARCO_2V1S_INPUT(_mm512_mask_getmant_round_ps, __m512, float32_t, __m512, float32_t, __mmask16)
GENMARCO_1V1S_INPUT(_mm512_maskz_getmant_round_ps, __m512, float32_t, __mmask16)

GENMARCO_SAMETYPEx2_INPUT(_mm_getmant_sd, __m128d, float64_t)
GENMARCO_SAME3V1S_INPUT(_mm_mask_getmant_sd, __m128d, float64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_getmant_sd, __m128d, float64_t, __m128d, float64_t, __mmask8)
GENMARCO_SAMETYPEx2_INPUT(_mm_getmant_round_sd, __m128d, float64_t)
GENMARCO_SAME3V1S_INPUT(_mm_mask_getmant_round_sd, __m128d, float64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_getmant_round_sd, __m128d, float64_t, __m128d, float64_t, __mmask8)
GENMARCO_SAMETYPEx2_INPUT(_mm_getmant_ss, __m128, float32_t)
GENMARCO_SAME3V1S_INPUT(_mm_mask_getmant_ss, __m128, float32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_getmant_ss, __m128, float32_t, __m128, float32_t, __mmask8)
GENMARCO_SAMETYPEx2_INPUT(_mm_getmant_round_ss, __m128, float32_t)
GENMARCO_SAME3V1S_INPUT(_mm_mask_getmant_round_ss, __m128, float32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_getmant_round_ss, __m128, float32_t, __m128, float32_t, __mmask8)

//  03.07
GENMARCO_3V1S_INPUT(_mm_maskz_fixupimm_pd, __m128d, float64_t, __m128d, float64_t, __m128i, int64_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_maskz_fixupimm_pd, __m256d, float64_t, __m256d, float64_t, __m256i, int64_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm512_maskz_fixupimm_pd, __m512d, float64_t, __m512d, float64_t, __m512i, int64_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm_maskz_fixupimm_ps, __m128, float32_t, __m128, float32_t, __m128i, int32_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_maskz_fixupimm_ps, __m256, float32_t, __m256, float32_t, __m256i, int32_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm512_maskz_fixupimm_ps, __m512, float32_t, __m512, float32_t, __m512i, int32_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm_maskz_fixupimm_sd, __m128d, float64_t, __m128d, float64_t, __m128i, int64_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm_maskz_fixupimm_ss, __m128, float32_t, __m128, float32_t, __m128i, int32_t, __mmask8)

GENMARCO_ONESCALAR_INPUT(_cvtss_sh, float)
GENMARCO_SAMESCALARx2_INPUT(_bittestandreset, __int32)
GENMARCO_SAMESCALARx2_INPUT(_bittestandreset64, __int64)
GENMARCO_SAMESCALARx2_INPUT(_bittestandset, __int32)
GENMARCO_SAMESCALARx2_INPUT(_bittestandset64, __int64)

TEST(_mm512_i32extgather_epi32, GENDATA_001)
{
    Random_Func_Gather0<__m512i, int32_t>("_mm512_i32extgather_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i32extgather_epi32, GENDATA_001)
{
    Random_Func_MaskGather0<__m512i, int32_t, __m512i, int32_t, __mmask16>(
        "_mm512_mask_i32extgather_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i32extgather_ps, GENDATA_001)
{
    Random_Func_Gather0<__m512i, int32_t>("_mm512_i32extgather_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i32extgather_ps, GENDATA_001)
{
    Random_Func_MaskGather0<__m512, float32_t, __m512i, int32_t, __mmask16>(
        "_mm512_mask_i32extgather_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i32extscatter_epi32, GENDATA_001)
{
    Random_Func_Scatter0<__m512i, int32_t, __m512i, int32_t>(
        "_mm512_i32extscatter_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i32extscatter_epi32, GENDATA_001)
{
    Random_Func_MaskScatter0<__m512i, int32_t, __m512i, int32_t, __mmask16>(
        "_mm512_mask_i32extscatter_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i32extscatter_ps, GENDATA_001)
{
    Random_Func_Scatter0<__m512i, int32_t, __m512, float32_t>(
        "_mm512_i32extscatter_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i32extscatter_ps, GENDATA_001)
{
    Random_Func_MaskScatter0<__m512i, int32_t, __m512, float32_t, __mmask16>(
        "_mm512_mask_i32extscatter_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_i32scatter_pd, GENDATA_001)
{
    Random_Func_Scatter0<__m128i, int32_t, __m128d, float64_t>("_mm_i32scatter_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_i32scatter_pd, GENDATA_001)
{
    Random_Func_MaskScatter0<__m128i, int32_t, __m128d, float64_t, __mmask8>(
        "_mm_mask_i32scatter_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_i32scatter_pd, GENDATA_001)
{
    Random_Func_Scatter0<__m128i, int32_t, __m256d, float64_t>("_mm256_i32scatter_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_i32scatter_pd, GENDATA_001)
{
    Random_Func_MaskScatter0<__m128i, int32_t, __m256d, float64_t, __mmask8>(
        "_mm256_mask_i32scatter_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i32scatter_pd, GENDATA_001)
{
    Random_Func_Scatter0<__m256i, int32_t, __m512d, float64_t>("_mm512_i32scatter_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i32scatter_pd, GENDATA_001)
{
    Random_Func_MaskScatter0<__m256i, int32_t, __m512d, float64_t, __mmask8>(
        "_mm512_mask_i32scatter_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_i32scatter_ps, GENDATA_001)
{
    Random_Func_Scatter0<__m128i, int32_t, __m128, float32_t>("_mm_i32scatter_ps", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_ONETYPE_INPUT(_mm512_extstore_ps, __m512, float32_t)
GENMARCO_1V1S_INPUT(_mm512_mask_extstore_ps, __m512, float32_t, __mmask16)
GENMARCO_ONETYPE_INPUT(_mm512_extload_epi32, __m512i, int32_t)
GENMARCO_2V1S_INPUT(_mm512_mask_extload_epi32, __m512i, int32_t, __m512i, int32_t, __mmask16)
GENMARCO_ONETYPE_INPUT(_mm512_extload_ps, __m512, float32_t)
GENMARCO_2V1S_INPUT(_mm512_mask_extload_ps, __m512, float32_t, __m512, float32_t, __mmask16)
GENMARCO_ONETYPE_INPUT(_mm512_extstore_epi32, __m512i, int32_t)
GENMARCO_1V1S_INPUT(_mm512_mask_extstore_epi32, __m512i, int32_t, __mmask16)

//  wangxu
TEST(_mm256_setr_epi8, GENDATA_001)
{
    Random_Func_NSameScalar<char>("_mm256_setr_epi8", AVX2KI_TEST_RANDOM_LEN, 0x20);
}

GENMARCO_2V1S_INPUT(_mm_mask_load_epi32, __m128i, int32_t, __m128i, int32_t, __mmask8)
GENMARCO_SAMETYPEx2_INPUT(_mm_comi_round_sd, __m128d, float64_t)
GENMARCO_2V1S_INPUT(_mm512_mask_cmp_round_ps_mask, __m512, float32_t, __m512, float32_t, __mmask16)

TEST(_mm512_mask_i32loextgather_epi64, GENDATA_001)
{
    Random_Func_MaskGather0<__m512i, int64_t, __m512i, int32_t, __mmask8>(
        "_mm512_mask_i32loextgather_epi64", AVX2KI_TEST_RANDOM_LEN);
}

//  03.08
TEST(_addcarry_u32, GENDATA_001)
{
    Random_Func_TFourInSFour<uint8_t, uint32_t, uint32_t, uint32_t>(
        "_addcarry_u32", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_2V1S_INPUT(_mm_mask_cmp_epi16_mask, __m128i, int16_t, __m128i, int16_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_mask_cmp_epi16_mask, __m512i, int16_t, __m512i, int16_t, __mmask32)
GENMARCO_2V1S_INPUT(_mm_mask_compressstoreu_pd, __m128d, float64_t, __m128d, float64_t, __mmask8)
GENMARCO_ONESCALAR_INPUT(_loadbe_i16, short)

TEST(_mm512_i64gather_epi32lo, GENDATA_001)
{
    Random_Func_Gather0<__m512i, int64_t>("_mm512_i64gather_epi32lo", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i64gather_epi32lo, GENDATA_001)
{
    Random_Func_MaskGather0<__m512i, int64_t, __m512i, int64_t, __mmask8>(
        "_mm512_mask_i64gather_epi32lo", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i32loscatter_epi64, GENDATA_001)
{
    Random_Func_Scatter0<__m512i, int32_t, __m512i, int64_t>(
        "_mm512_i32loscatter_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i32loscatter_epi64, GENDATA_001)
{
    Random_Func_MaskScatter0<__m512i, int32_t, __m512i, int64_t, __mmask8>(
        "_mm512_mask_i32loscatter_epi64", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_ONETYPE_INPUT(_mm_permute_ps, __m128, float32_t)
GENMARCO_2V1S_INPUT(_mm_mask_permute_ps, __m128, float32_t, __m128, float32_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm_maskz_permute_ps, __m128, float32_t, __mmask8)

TEST(_mm_i64gather_epi32, GENDATA_001)
{
    Random_Func_Gather0<__m128i, int64_t>("_mm_i64gather_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i64gather_epi32, GENDATA_001)
{
    Random_Func_Gather0<__m512i, int64_t>("_mm512_i64gather_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i64gather_epi32, GENDATA_001)
{
    Random_Func_MaskGather0<__m256i, int32_t, __m512i, int64_t, __mmask8>(
        "_mm512_mask_i64gather_epi32", AVX2KI_TEST_RANDOM_LEN);
}

//  zxh
GENMARCO_SAMESCALARx2_INPUT(_bittest, __int32)
GENMARCO_SAMESCALARx2_INPUT(_bittest64, __int64)
GENMARCO_SAMESCALARx2_INPUT(_bittestandcomplement, __int32)
GENMARCO_SAMESCALARx2_INPUT(_bittestandcomplement64, __int64)

TEST(_mm_maskz_ternarylogic_epi32, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m128i, uint8_t, __m128i, uint8_t, __m128i, uint8_t, __mmask8>(
        "_mm_maskz_ternarylogic_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_ternarylogic_epi32, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m256i, uint8_t, __m256i, uint8_t, __m256i, uint8_t, __mmask8>(
        "_mm256_maskz_ternarylogic_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_ternarylogic_epi32, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512i, uint8_t, __m512i, uint8_t, __m512i, uint8_t, __mmask16>(
        "_mm512_maskz_ternarylogic_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_ternarylogic_epi64, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m128i, uint8_t, __m128i, uint8_t, __m128i, uint8_t, __mmask8>(
        "_mm_maskz_ternarylogic_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_ternarylogic_epi64, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m256i, uint8_t, __m256i, uint8_t, __m256i, uint8_t, __mmask8>(
        "_mm256_maskz_ternarylogic_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_ternarylogic_epi64, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512i, uint8_t, __m512i, uint8_t, __m512i, uint8_t, __mmask8>(
        "_mm512_maskz_ternarylogic_epi64", AVX2KI_TEST_RANDOM_LEN);
}

//  tjr
GENMARCO_1V1S_INPUT(_mm512_maskz_getexp_round_pd, __m512d, float64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm512_maskz_getexp_round_ps, __m512, float32_t, __mmask16)
GENMARCO_SAMETYPEx2_INPUT(_mm_getexp_round_sd, __m128d, float64_t)
GENMARCO_SAME3V1S_INPUT(_mm_mask_getexp_round_sd, __m128d, float64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_getexp_round_sd, __m128d, float64_t, __m128d, float64_t, __mmask8)
GENMARCO_SAMETYPEx2_INPUT(_mm_getexp_round_ss, __m128, float32_t)
GENMARCO_SAME3V1S_INPUT(_mm_mask_getexp_round_ss, __m128, float32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_getexp_round_ss, __m128, float32_t, __m128, float32_t, __mmask8)
GENMARCO_DIFFTYPEx2_INPUT(_mm_cvt_roundss_sd, __m128d, float64_t, __m128, float32_t)
GENMARCO_DIFFTYPEx2_INPUT(_mm_cvt_roundss_sh, __m128h, int16_t, __m128, float32_t)
GENMARCO_3V1S_INPUT(_mm_mask_cvt_roundss_sd, __m128d, float64_t, __m128d, float64_t, __m128, float32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_maskz_cvt_roundss_sd, __m128d, float64_t, __m128, float32_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm512_maskz_cvt_roundps_pd, __m256, float32_t, __mmask8)

//  myh
TEST(_mm512_set_epi16, GENDATA_001)
{
    Random_Func_NSameScalar<short>("_mm512_set_epi16", AVX2KI_TEST_RANDOM_LEN, 0x20);
}

TEST(_mm256_set_epi8, GENDATA_001)
{
    Random_Func_NSameScalar<char>("_mm256_set_epi8", AVX2KI_TEST_RANDOM_LEN, 0x20);
}

TEST(_mm512_set_epi8, GENDATA_001)
{
    Random_Func_NSameScalar<char>("_mm512_set_epi8", AVX2KI_TEST_RANDOM_LEN, 0x40);
}

GENMARCO_SAMESCALARx2_INPUT(_mulx_u32, unsigned int)
GENMARCO_SAMESCALARx2_INPUT(_mulx_u64, unsigned __int64)

GENMARCO_NO_INPUT(_mm256_zeroall)

GENMARCO_2V1S_INPUT(_mm_mask_cvtsepi64_storeu_epi16, __m128i, int16_t, __m128i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtsepi64_storeu_epi16, __m256i, int16_t, __m256i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_mask_cvtsepi64_storeu_epi16, __m512i, int16_t, __m512i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_mask_cvtsepi64_storeu_epi32, __m128i, int32_t, __m128i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtsepi64_storeu_epi32, __m256i, int32_t, __m256i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_mask_cvtsepi64_storeu_epi32, __m512i, int32_t, __m512i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_mask_cvtsepi64_storeu_epi8, __m128i, int8_t, __m128i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtsepi64_storeu_epi8, __m256i, int8_t, __m256i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_mask_cvtsepi64_storeu_epi8, __m512i, int8_t, __m512i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm_mask_cvtsepi32_storeu_epi16, __m128i, int16_t, __m128i, int32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtsepi32_storeu_epi16, __m256i, int16_t, __m256i, int32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_mask_cvtsepi32_storeu_epi16, __m512i, int16_t, __m512i, int32_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm_mask_cvtsepi32_storeu_epi8, __m128i, int8_t, __m128i, int32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtsepi32_storeu_epi8, __m256i, int8_t, __m256i, int32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm512_mask_cvtsepi32_storeu_epi8, __m512i, int8_t, __m512i, int32_t, __mmask16)

//  fgk
GENMARCO_2V1S_INPUT(_mm512_mask_loadu_epi8, __m512i, int8_t, __m512i, int8_t, uint64_t)
GENMARCO_1V1S_INPUT(_mm512_maskz_loadu_epi8, __m512i, uint8_t, uint64_t)
GENMARCO_ONETYPE_INPUT(_mm512_load_epi32, __m512i, int32_t)
GENMARCO_ONETYPE_INPUT(_mm512_load_epi64, __m512i, int64_t)
GENMARCO_ONETYPE_INPUT(_mm512_load_pd, __m512d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm512_load_ps, __m512, float32_t)
GENMARCO_ONETYPE_INPUT(_mm512_store_epi32, __m512i, int32_t)
GENMARCO_ONETYPE_INPUT(_mm512_store_epi64, __m512i, int64_t)
GENMARCO_ONETYPE_INPUT(_mm512_store_pd, __m512d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm512_store_ps, __m512, float32_t)
GENMARCO_DIFFTYPEx2_INPUT(_mm256_maskload_epi32, __m256i, int32_t, __m256i, int32_t)
GENMARCO_ONETYPE_INPUT(_mm256_load_epi32, __m256i, int32_t)
GENMARCO_ONETYPE_INPUT(_mm256_load_epi64, __m256i, int64_t)
GENMARCO_ONETYPE_INPUT(_mm256_load_pd, __m256d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm256_load_ps, __m256, float32_t)
GENMARCO_ONETYPE_INPUT(_mm256_store_epi32, __m256i, int32_t)
GENMARCO_ONETYPE_INPUT(_mm256_store_epi64, __m256i, int64_t)
GENMARCO_ONETYPE_INPUT(_mm256_store_pd, __m256d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm256_store_ps, __m256, float32_t)

GENMARCO_SAMESCALARx2_INPUT(_BitScanForward, unsigned __int32)
GENMARCO_DIFFSCALARx2_INPUT(_BitScanForward64, unsigned __int32, unsigned __int64)
GENMARCO_SAMESCALARx2_INPUT(_BitScanReverse, unsigned __int32)
GENMARCO_DIFFSCALARx2_INPUT(_BitScanReverse64, unsigned __int32, unsigned __int64)
GENMARCO_SAMESCALARx2_INPUT(_kortest_mask16_u8, __mmask16)
GENMARCO_SAMESCALARx2_INPUT(_kortest_mask32_u8, __mmask32)
GENMARCO_SAMESCALARx2_INPUT(_kortest_mask64_u8, uint64_t)
GENMARCO_SAMESCALARx2_INPUT(_kortest_mask8_u8, __mmask8)
GENMARCO_SAMESCALARx2_INPUT(_ktest_mask16_u8, __mmask16)
GENMARCO_SAMESCALARx2_INPUT(_ktest_mask32_u8, __mmask32)
GENMARCO_SAMESCALARx2_INPUT(_ktest_mask64_u8, uint64_t)
GENMARCO_SAMESCALARx2_INPUT(_ktest_mask8_u8, __mmask8)

//  wzc
TEST(_mm256_mmask_i64gather_epi64, GENDATA_001)
{
    Random_Func_MaskGather0<__m256i, int64_t, __m256i, int64_t, __mmask8>(
        "_mm256_mmask_i64gather_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i64gather_epi64, GENDATA_001)
{
    Random_Func_Gather0<__m512i, int64_t>("_mm512_i64gather_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i64gather_epi64, GENDATA_001)
{
    Random_Func_MaskGather0<__m512i, int64_t, __m512i, int64_t, __mmask8>(
        "_mm512_mask_i64gather_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_i64scatter_epi32, GENDATA_001)
{
    Random_Func_Scatter0<__m128i, int64_t, __m128i, int32_t>(
        "_mm_i64scatter_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_i64scatter_epi32, GENDATA_001)
{
    Random_Func_MaskScatter0<__m128i, int64_t, __m128i, int32_t, __mmask8>(
        "_mm_mask_i64scatter_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_i64scatter_epi64, GENDATA_001)
{
    Random_Func_Scatter0<__m128i, int64_t, __m128i, int64_t>(
        "_mm_i64scatter_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_i64scatter_epi64, GENDATA_001)
{
    Random_Func_MaskScatter0<__m128i, int64_t, __m128i, int64_t, __mmask8>(
        "_mm_mask_i64scatter_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_i64scatter_pd, GENDATA_001)
{
    Random_Func_Scatter0<__m128i, int64_t, __m128d, float64_t>(
        "_mm_i64scatter_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_i64scatter_pd, GENDATA_001)
{
    Random_Func_MaskScatter0<__m128i, int64_t, __m128d, float64_t, __mmask8>(
        "_mm_mask_i64scatter_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_i64scatter_ps, GENDATA_001)
{
    Random_Func_Scatter0<__m128i, int64_t, __m128, float32_t>(
        "_mm_i64scatter_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_i64scatter_ps, GENDATA_001)
{
    Random_Func_MaskScatter0<__m128i, int64_t, __m128, float32_t, __mmask8>(
        "_mm_mask_i64scatter_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_i64scatter_epi32, GENDATA_001)
{
    Random_Func_Scatter0<__m256i, int64_t, __m128i, int32_t>(
        "_mm256_i64scatter_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_i64scatter_epi32, GENDATA_001)
{
    Random_Func_MaskScatter0<__m256i, int64_t, __m128i, int32_t, __mmask8>(
        "_mm256_mask_i64scatter_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_i64scatter_epi64, GENDATA_001)
{
    Random_Func_Scatter0<__m256i, int64_t, __m256i, int64_t>(
        "_mm256_i64scatter_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_i64scatter_epi64, GENDATA_001)
{
    Random_Func_MaskScatter0<__m256i, int64_t, __m256i, int64_t, __mmask8>(
        "_mm256_mask_i64scatter_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_i64scatter_pd, GENDATA_001)
{
    Random_Func_Scatter0<__m256i, int64_t, __m256d, float64_t>(
        "_mm256_i64scatter_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_i64scatter_pd, GENDATA_001)
{
    Random_Func_MaskScatter0<__m256i, int64_t, __m256d, float64_t, __mmask8>(
        "_mm256_mask_i64scatter_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_i64scatter_ps, GENDATA_001)
{
    Random_Func_Scatter0<__m256i, int64_t, __m128, float32_t>(
        "_mm256_i64scatter_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_i64scatter_ps, GENDATA_001)
{
    Random_Func_MaskScatter0<__m256i, int64_t, __m128, float32_t, __mmask8>(
        "_mm256_mask_i64scatter_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i64scatter_epi32, GENDATA_001)
{
    Random_Func_Scatter0<__m512i, int64_t, __m256i, int32_t>(
        "_mm512_i64scatter_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i64scatter_epi32, GENDATA_001)
{
    Random_Func_MaskScatter0<__m512i, int64_t, __m256i, int32_t, __mmask8>(
        "_mm512_mask_i64scatter_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i64scatter_epi64, GENDATA_001)
{
    Random_Func_Scatter0<__m512i, int64_t, __m512i, int64_t>(
        "_mm512_i64scatter_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i64scatter_epi64, GENDATA_001)
{
    Random_Func_MaskScatter0<__m512i, int64_t, __m512i, int64_t, __mmask8>(
        "_mm512_mask_i64scatter_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i64scatter_pd, GENDATA_001)
{
    Random_Func_Scatter0<__m512i, int64_t, __m512d, float64_t>(
        "_mm512_i64scatter_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i64scatter_pd, GENDATA_001)
{
    Random_Func_MaskScatter0<__m512i, int64_t, __m512d, float64_t, __mmask8>(
        "_mm512_mask_i64scatter_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i64scatter_ps, GENDATA_001)
{
    Random_Func_Scatter0<__m512i, int64_t, __m256, float32_t>(
        "_mm512_i64scatter_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i64scatter_ps, GENDATA_001)
{
    Random_Func_MaskScatter0<__m512i, int64_t, __m256, float32_t, __mmask8>(
        "_mm512_mask_i64scatter_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_idivrem_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne_NoZero<__m128i, int32_t>("_mm_idivrem_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_idivrem_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne_NoZero<__m256i, int32_t>("_mm256_idivrem_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_udivrem_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne_NoZero<__m128i, uint32_t>("_mm_udivrem_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_udivrem_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne_NoZero<__m256i, uint32_t>("_mm256_udivrem_epi32", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_ONETYPE_INPUT(_mm_log2_ps, __m128, float32_t)
GENMARCO_2V1S_INPUT(_mm512_mask_log_pd, __m512d, float64_t, __m512d, float64_t, __mmask8)

TEST(_mm512_i64extgather_epi32lo, GENDATA_001)
{
    Random_Func_Gather0<__m512i, int64_t>("_mm512_i64extgather_epi32lo", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i64extgather_epi32lo, GENDATA_001)
{
    Random_Func_MaskGather0<__m512i, int32_t, __m512i, int64_t, __mmask8>(
        "_mm512_mask_i64extgather_epi32lo", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i64extgather_pslo, GENDATA_001)
{
    Random_Func_Gather0<__m512i, int64_t>("_mm512_i64extgather_pslo", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i64extgather_pslo, GENDATA_001)
{
    Random_Func_MaskGather0<__m512, float32_t, __m512i, int64_t, __mmask8>(
        "_mm512_mask_i64extgather_pslo", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i64extscatter_epi32lo, GENDATA_001)
{
    Random_Func_Scatter0<__m512i, int64_t, __m512i, int32_t>(
        "_mm512_i64extscatter_epi32lo", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i64extscatter_epi32lo, GENDATA_001)
{
    Random_Func_MaskScatter0<__m512i, int64_t, __m512i, int32_t, __mmask8>(
        "_mm512_mask_i64extscatter_epi32lo", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i64extscatter_pslo, GENDATA_001)
{
    Random_Func_Scatter0<__m512i, int64_t, __m512, float32_t>(
        "_mm512_i64extscatter_pslo", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i64extscatter_pslo, GENDATA_001)
{
    Random_Func_MaskScatter0<__m512i, int64_t, __m512, float32_t, __mmask8>(
        "_mm512_mask_i64extscatter_pslo", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_ONETYPE_INPUT(_mm_broadcast_ss, __m128, float32_t)
GENMARCO_ONETYPE_INPUT(_mm512_extload_epi64, __m512i, int64_t)
GENMARCO_2V1S_INPUT(_mm512_mask_extload_epi64, __m512i, int64_t, __m512i, int64_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm512_extload_pd, __m512d, float64_t)
GENMARCO_2V1S_INPUT(_mm512_mask_extload_pd, __m512d, float64_t, __m512d, float64_t, __mmask8)

GENMARCO_ONETYPE_INPUT(_mm512_extstore_epi64, __m512i, int64_t)
GENMARCO_1V1S_INPUT(_mm512_mask_extstore_epi64, __m512i, int64_t, __mmask8)
GENMARCO_ONETYPE_INPUT(_mm512_extstore_pd, __m512d, float64_t)
GENMARCO_1V1S_INPUT(_mm512_mask_extstore_pd, __m512d, float64_t, __mmask8)
GENMARCO_SAMETYPEx2_INPUT(_mm256_loadu2_m128, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm256_loadu2_m128d, __m128d, float64_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_sincos_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_sincos_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm256_sincos_pd, __m256d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm256_sincos_ps, __m256, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm512_sincos_pd, __m512d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm512_sincos_ps, __m512, float32_t)
GENMARCO_SAME3V1S_INPUT(_mm512_mask_sincos_pd, __m512d, float64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm512_mask_sincos_ps, __m512, float32_t, __mmask16)

//  wangxu
GENMARCO_ONESCALAR_INPUT(_store_mask8, __mmask8)
GENMARCO_ONESCALAR_INPUT(_store_mask16, __mmask16)
GENMARCO_ONESCALAR_INPUT(_store_mask32, __mmask32)
GENMARCO_ONESCALAR_INPUT(_store_mask64, uint64_t)

//  addtional
//  __m128i
GENMARCO_SAMETYPEx2_INPUT(_m128i_add, __m128i, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_m128i_sub, __m128i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_m128i_mul, __m128i, int64_t)
TEST(_m128i_div, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128i, int64_t>("_m128i_div", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMETYPEx2_INPUT(_m128i_selfadd, __m128i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_m128i_selfsub, __m128i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_m128i_selfmul, __m128i, int64_t)
TEST(_m128i_selfdiv, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128i, int64_t>("_m128i_selfdiv", AVX2KI_TEST_RANDOM_LEN);
}

//  __m128
GENMARCO_SAMETYPEx2_INPUT(_m128_add, __m128, float)
GENMARCO_SAMETYPEx2_INPUT(_m128_sub, __m128, float)
GENMARCO_SAMETYPEx2_INPUT(_m128_mul, __m128, float)
TEST(_m128_div, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128, float>("_m128_div", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMETYPEx2_INPUT(_m128_selfadd, __m128, float)
GENMARCO_SAMETYPEx2_INPUT(_m128_selfsub, __m128, float)
GENMARCO_SAMETYPEx2_INPUT(_m128_selfmul, __m128, float)
TEST(_m128_selfdiv, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128, float>("_m128_selfdiv", AVX2KI_TEST_RANDOM_LEN);
}

//  __m128d
GENMARCO_SAMETYPEx2_INPUT(_m128d_add, __m128d, double)
GENMARCO_SAMETYPEx2_INPUT(_m128d_sub, __m128d, double)
GENMARCO_SAMETYPEx2_INPUT(_m128d_mul, __m128d, double)
TEST(_m128d_div, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128d, double>("_m128d_div", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMETYPEx2_INPUT(_m128d_selfadd, __m128d, double)
GENMARCO_SAMETYPEx2_INPUT(_m128d_selfsub, __m128d, double)
GENMARCO_SAMETYPEx2_INPUT(_m128d_selfmul, __m128d, double)
TEST(_m128d_selfdiv, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128d, double>("_m128d_selfdiv", AVX2KI_TEST_RANDOM_LEN);
}

//  __m256i
GENMARCO_SAMETYPEx2_INPUT(_m256i_add, __m256i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_m256i_sub, __m256i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_m256i_mul, __m256i, int64_t)
TEST(_m256i_div, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256i, int64_t>("_m256i_div", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMETYPEx2_INPUT(_m256i_selfadd, __m256i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_m256i_selfsub, __m256i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_m256i_selfmul, __m256i, int64_t)
TEST(_m256i_selfdiv, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256i, int64_t>("_m256i_selfdiv", AVX2KI_TEST_RANDOM_LEN);
}

//  __m256
GENMARCO_SAMETYPEx2_INPUT(_m256_add, __m256, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_m256_sub, __m256, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_m256_mul, __m256, float32_t)
TEST(_m256_div, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256, float32_t>("_m256_div", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMETYPEx2_INPUT(_m256_selfadd, __m256, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_m256_selfsub, __m256, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_m256_selfmul, __m256, float32_t)
TEST(_m256_selfdiv, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256, float32_t>("_m256_selfdiv", AVX2KI_TEST_RANDOM_LEN);
}

//  __m256d
GENMARCO_SAMETYPEx2_INPUT(_m256d_add, __m256d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_m256d_sub, __m256d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_m256d_mul, __m256d, float64_t)
TEST(_m256d_div, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256d, float64_t>("_m256d_div", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMETYPEx2_INPUT(_m256d_selfadd, __m256d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_m256d_selfsub, __m256d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_m256d_selfmul, __m256d, float64_t)
TEST(_m256d_selfdiv, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256d, float64_t>("_m256d_selfdiv", AVX2KI_TEST_RANDOM_LEN);
}

//  __m512i
GENMARCO_SAMETYPEx2_INPUT(_m512i_add, __m512i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_m512i_sub, __m512i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_m512i_mul, __m512i, int64_t)
TEST(_m512i_div, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512i, int64_t>("_m512i_div", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMETYPEx2_INPUT(_m512i_selfadd, __m512i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_m512i_selfsub, __m512i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_m512i_selfmul, __m512i, int64_t)
TEST(_m512i_selfdiv, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512i, int64_t>("_m512i_selfdiv", AVX2KI_TEST_RANDOM_LEN);
}

//  __m512
GENMARCO_SAMETYPEx2_INPUT(_m512_add, __m512, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_m512_sub, __m512, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_m512_mul, __m512, float32_t)
TEST(_m512_div, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512, float32_t>("_m512_div", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMETYPEx2_INPUT(_m512_selfadd, __m512, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_m512_selfsub, __m512, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_m512_selfmul, __m512, float32_t)
TEST(_m512_selfdiv, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512, float32_t>("_m512_selfdiv", AVX2KI_TEST_RANDOM_LEN);
}

//  __m512d
GENMARCO_SAMETYPEx2_INPUT(_m512d_add, __m512d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_m512d_sub, __m512d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_m512d_mul, __m512d, float64_t)
TEST(_m512d_div, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512d, float64_t>("_m512d_div", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMETYPEx2_INPUT(_m512d_selfadd, __m512d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_m512d_selfsub, __m512d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_m512d_selfmul, __m512d, float64_t)
TEST(_m512d_selfdiv, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512d, float64_t>("_m512d_selfdiv", AVX2KI_TEST_RANDOM_LEN);
}

//  myh
// __m128i _mm_mask_set1_epi16(__m128i src, __mmask8 k, short a);
TEST(_mm_mask_set1_epi16, GENDATA_001)
{
    Random_Func_TThreeInFourSTwo<__m128i, int16_t, __mmask8, short>("_mm_mask_set1_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_mask_set1_epi16(__m256i src, __mmask16 k, short a);
TEST(_mm256_mask_set1_epi16, GENDATA_001)
{
    Random_Func_TThreeInFourSTwo<__m256i, int16_t, __mmask16, short>("_mm256_mask_set1_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_mask_set1_epi16(__m512i src, __mmask32 k, short a);
TEST(_mm512_mask_set1_epi16, GENDATA_001)
{
    Random_Func_TThreeInFourSTwo<__m512i, int16_t, __mmask32, short>("_mm512_mask_set1_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_mask_set1_epi8(__m128i src, __mmask16 k, char a);
TEST(_mm_mask_set1_epi8, GENDATA_001)
{
    Random_Func_TThreeInFourSTwo<__m128i, int8_t, __mmask16, char>("_mm_mask_set1_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_mask_set1_epi8(__m256i src, __mmask32 k, char a);
TEST(_mm256_mask_set1_epi8, GENDATA_001)
{
    Random_Func_TThreeInFourSTwo<__m256i, int8_t, __mmask32, char>("_mm256_mask_set1_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_mask_set1_epi8(__m512i src, __mmask64 k, char a);
TEST(_mm512_mask_set1_epi8, GENDATA_001)
{
    Random_Func_TThreeInFourSTwo<__m512i, int8_t, uint64_t, char>("_mm512_mask_set1_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_mask_set1_epi32(__m128i src, __mmask8 k, int a);
TEST(_mm_mask_set1_epi32, GENDATA_001)
{
    Random_Func_TThreeInFourSTwo<__m128i, int32_t, __mmask8, int>("_mm_mask_set1_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_mask_set1_epi32(__m256i src, __mmask8 k, int a);
TEST(_mm256_mask_set1_epi32, GENDATA_001)
{
    Random_Func_TThreeInFourSTwo<__m256i, int32_t, __mmask8, int>("_mm256_mask_set1_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_mask_set1_epi32(__m512i src, __mmask16 k, int a);
TEST(_mm512_mask_set1_epi32, GENDATA_001)
{
    Random_Func_TThreeInFourSTwo<__m512i, int32_t, __mmask16, int>("_mm512_mask_set1_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_mask_set1_epi64(__m128i src, __mmask8 k, __int64 a);
TEST(_mm_mask_set1_epi64, GENDATA_001)
{
    Random_Func_TThreeInFourSTwo<__m128i, int64_t, __mmask8, __int64>("_mm_mask_set1_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_mask_set1_epi64(__m256i src, __mmask8 k, __int64 a);
TEST(_mm256_mask_set1_epi64, GENDATA_001)
{
    Random_Func_TThreeInFourSTwo<__m256i, int16_t, __mmask8, __int64>("_mm256_mask_set1_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_mask_set1_epi64(__m512i src, __mmask8 k, __int64 a);
TEST(_mm512_mask_set1_epi64, GENDATA_001)
{
    Random_Func_TThreeInFourSTwo<__m512i, int64_t, __mmask8, __int64>("_mm512_mask_set1_epi64", AVX2KI_TEST_RANDOM_LEN);
}
