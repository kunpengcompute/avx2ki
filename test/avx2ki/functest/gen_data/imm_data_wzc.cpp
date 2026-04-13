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
#define fileSuffix _nmm

TEST(_mm_scalef_ps, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128, float32_t, __m128, float32_t>("_mm_scalef_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_scalef_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_mask_scalef_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_scalef_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float32_t, __m128, float32_t, __mmask8>("_mm_maskz_scalef_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maddubs_pi16, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, uint8_t, __m64, int8_t>("_mm_maddubs_pi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_scalef_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_mask_scalef_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_scalef_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128d, float64_t, __mmask8>("_mm_maskz_scalef_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_scalef_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256, float32_t>("_mm256_scalef_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_scalef_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256, float32_t, __mmask8>("_mm256_mask_scalef_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_scalef_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256, float32_t, __mmask8>("_mm256_maskz_scalef_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_scalef_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512, float32_t>("_mm512_scalef_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_scalef_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512, float32_t, __mmask16>("_mm512_mask_scalef_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_scalef_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float32_t, __mmask16>("_mm512_maskz_scalef_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_log_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_log_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_log_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_log_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_log10_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_log10_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_log10_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_log10_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_log1p_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_log1p_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_log1p_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_log1p_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_log2_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_log2_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_log_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_log_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_log_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_log_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_log10_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_log10_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_log10_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_log10_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_log1p_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_log1p_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_log1p_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_log1p_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_log2_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_log2_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_log2_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_log2_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_log_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_log_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_log_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_log_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_log_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float32_t, __mmask16>("_mm512_mask_log_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_log10_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_log10_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_log10_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, __mmask8>("_mm512_mask_log10_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_log10_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_log10_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_log10_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float32_t, __mmask16>("_mm512_mask_log10_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_log1p_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_log1p_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_log1p_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, __mmask8>("_mm512_mask_log1p_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_log1p_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_log1p_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_log1p_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float32_t, __mmask16>("_mm512_mask_log1p_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_log2_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_log2_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_log2_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, __mmask8>("_mm512_mask_log2_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_log2_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_log2_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_log2_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float32_t, __mmask16>("_mm512_mask_log2_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_permute4f128_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m512i, int32_t>("_mm512_permute4f128_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_permute4f128_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int32_t, __mmask16>("_mm512_mask_permute4f128_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_permute4f128_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m512, float32_t>("_mm512_permute4f128_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_permute4f128_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float32_t, __mmask16>("_mm512_mask_permute4f128_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmp_round_sd_mask, GENDATA_001)
{
    Random_Func_TTwoInFourSOneIOne<__m128d, float64_t, int32_t>("_mm_cmp_round_sd_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmp_round_pd_mask, GENDATA_001)
{
    Random_Func_TTwoInFourSOneIOne<__m512d, float64_t, int32_t>("_mm512_cmp_round_pd_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_range_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m256d, float64_t>("_mm256_range_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_range_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512d, float64_t>("_mm512_range_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_scalef_sd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128d, float64_t>("_mm_scalef_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_scalef_sd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128d, float64_t, __mmask8>("_mm_mask_scalef_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_scalef_sd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128d, float64_t, __mmask8>("_mm_maskz_scalef_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_scalef_ss, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128, float32_t>("_mm_scalef_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_scalef_ss, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_mask_scalef_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_scalef_ss, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128, float32_t, __mmask8>("_mm_maskz_scalef_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_shuffle_pi16, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m64, int16_t>("_mm_shuffle_pi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_shuffle_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int32_t, __mmask8>("_mm_mask_shuffle_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_shuffle_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int32_t, __mmask8>("_mm_maskz_shuffle_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_sin_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_sin_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_sin_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128, float32_t>("_mm_sin_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_sinh_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_sinh_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_sinh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_sinh_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_sqrt_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_sqrt_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_sqrt_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128d, float64_t, __mmask8>("_mm_mask_sqrt_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_sqrt_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128d, float64_t, __mmask8>("_mm_maskz_sqrt_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_sqrt_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_sqrt_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_sqrt_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128, float32_t, __mmask8>("_mm_mask_sqrt_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_sqrt_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128, float32_t, __mmask8>("_mm_maskz_sqrt_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_sqrt_round_sd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128d, float64_t, int32_t>("_mm_sqrt_round_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_sqrt_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128d, float64_t, __mmask8, int32_t>("_mm_mask_sqrt_round_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_sqrt_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFourSTwo<__m128d, float64_t, __mmask8, int32_t>("_mm_maskz_sqrt_round_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_sqrt_round_ss, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128, float32_t, int32_t>("_mm_sqrt_round_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_sqrt_round_ss, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128, float32_t, __mmask8, int32_t>("_mm_mask_sqrt_round_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_sqrt_round_ss, GENDATA_001)
{
    Random_Func_TThreeInFourSTwo<__m128, float32_t, __mmask8, int32_t>("_mm_maskz_sqrt_round_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_sqrt_ss, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_sqrt_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_sqrt_ss, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_mask_sqrt_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_sqrt_ss, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128, float32_t, __mmask8>("_mm_maskz_sqrt_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_sqrt_sd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128d, float64_t>("_mm_sqrt_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_sqrt_sd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_mask_sqrt_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_sqrt_sd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128d, float64_t, __mmask8>("_mm_maskz_sqrt_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_subs_epi16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int16_t, __mmask8>("_mm_mask_subs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_subs_epi16, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int16_t, __mmask8>("_mm_maskz_subs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_subs_epi8, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int8_t, __mmask16>("_mm_mask_subs_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_subs_epi8, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int8_t, __mmask16>("_mm_maskz_subs_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_subs_epu16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, uint16_t>("_mm_subs_epu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_subs_epu16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, uint16_t, __mmask8>("_mm_mask_subs_epu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_subs_epu16, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, uint16_t, __mmask8>("_mm_maskz_subs_epu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_subs_epu8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, uint8_t>("_mm_subs_epu8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_subs_epu8, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, uint8_t, __mmask16>("_mm_mask_subs_epu8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_subs_epu8, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, uint8_t, __mmask16>("_mm_maskz_subs_epu8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_subs_pi8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m64, int8_t>("_mm_subs_pi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_subs_pi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m64, int16_t>("_mm_subs_pi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_subs_pu8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m64, uint8_t>("_mm_subs_pu8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_subs_pu16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m64, uint16_t>("_mm_subs_pu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_svml_ceil_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_svml_ceil_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_svml_ceil_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_svml_ceil_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_svml_floor_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_svml_floor_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_svml_floor_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_svml_floor_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_svml_round_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_svml_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_svml_round_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_svml_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_svml_sqrt_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_svml_sqrt_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_svml_sqrt_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_svml_sqrt_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_tan_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_tan_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_tan_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_tan_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_tanh_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_tanh_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_tanh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_tanh_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_unpackhi_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int16_t>("_mm_unpackhi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_unpackhi_epi16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int16_t, __mmask8>("_mm_mask_unpackhi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_unpackhi_epi16, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int16_t, __mmask8>("_mm_maskz_unpackhi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_unpackhi_epi32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int32_t, __mmask8>("_mm_mask_unpackhi_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_unpackhi_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int32_t, __mmask8>("_mm_maskz_unpackhi_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_add_round_sd, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m128d, float64_t>("_mm_add_round_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_add_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128d, float64_t, __mmask8, int>("_mm_mask_add_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_add_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFourSTwo<__m128d, float64_t, __mmask8, int>("_mm_maskz_add_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_add_round_ss, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m128, float32_t>("_mm_add_round_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_add_round_sh, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m128h, int16_t>("_mm_add_round_sh", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_add_round_ss, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128, float32_t, __mmask8, int>("_mm_mask_add_round_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_add_round_ss, GENDATA_001)
{
    Random_Func_TTwoInFourSOneIOne<__m128, float32_t, __mmask8>("_mm_maskz_add_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_fmadd_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128d, float64_t, __mmask8, int>("_mm_mask_fmadd_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask3_fmadd_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128d, float64_t, __mmask8, int>("_mm_mask3_fmadd_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_fmadd_round_sd, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m128d, float64_t, __m128d, float64_t, __m128d, float64_t,
        __mmask8>("_mm_maskz_fmadd_round_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fmsub_round_sd, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128d, float64_t, __m128d, float64_t, __m128d, float64_t>("_mm_fmsub_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_fmsub_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128d, float64_t, __mmask8, int>("_mm_mask_fmsub_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask3_fmsub_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128d, float64_t, __mmask8, int>("_mm_mask3_fmsub_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_fmsub_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128d, float64_t, __mmask8, int>("_mm_maskz_fmsub_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fnmadd_round_sd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128d, float64_t, int>("_mm_fnmadd_round_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_fnmadd_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128d, float64_t, __mmask8, int>("_mm_mask_fnmadd_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask3_fnmadd_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128d, float64_t, __mmask8, int>("_mm_mask3_fnmadd_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_fnmadd_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128d, float64_t, __mmask8, int>("_mm_maskz_fnmadd_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fnmsub_round_sd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128d, float64_t, int>("_mm_fnmsub_round_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask3_fnmsub_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128d, float64_t, __mmask8, int32_t>("_mm_mask3_fnmsub_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_fnmsub_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128d, float64_t, __mmask8, int32_t>("_mm_maskz_fnmsub_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_mul_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128d, float64_t, __mmask8, int32_t>("_mm_mask_mul_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_sub_round_sd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128d, float64_t, int32_t>("_mm_sub_round_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_sub_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128d, float64_t, __mmask8, int>("_mm_mask_sub_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_sub_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFourSTwo<__m128d, float64_t, __mmask8, int>("_mm_maskz_sub_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_sub_round_ss, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128, float32_t, int>("_mm_sub_round_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_sub_round_ss, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128, float32_t, __mmask8, int>("_mm_mask_sub_round_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_sub_round_ss, GENDATA_001)
{
    Random_Func_TThreeInFourSTwo<__m128, float32_t, __mmask8, int>("_mm_maskz_sub_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_trunc_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_trunc_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_trunc_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_trunc_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_udiv_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, uint32_t>("_mm_udiv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_shuffle_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m256i, int>("_mm256_shuffle_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_shuffle_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int32_t, __mmask8>("_mm256_mask_shuffle_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_shuffle_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, int32_t, __mmask8>("_mm256_maskz_shuffle_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_shuffle_f32x4, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m256, float32_t>("_mm256_shuffle_f32x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_shuffle_f32x4, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m256, float32_t, __mmask8>("_mm256_mask_shuffle_f32x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_shuffle_f32x4, GENDATA_001)
{
    Random_Func_TTwoInFourSOneIOne<__m256, float32_t, __mmask8>("_mm256_maskz_shuffle_f32x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_shuffle_f64x2, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m256d, float64_t>("_mm256_shuffle_f64x2", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_shuffle_f64x2, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m256d, float64_t, __mmask8>("_mm256_mask_shuffle_f64x2", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_shuffle_f64x2, GENDATA_001)
{
    Random_Func_TTwoInFourSOneIOne<__m256d, float64_t, __mmask8>("_mm256_maskz_shuffle_f64x2", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_shuffle_i32x4, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m256i, int32_t>("_mm256_shuffle_i32x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_shuffle_i32x4, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m256i, int32_t, __mmask8>("_mm256_mask_shuffle_i32x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_shuffle_i32x4, GENDATA_001)
{
    Random_Func_TTwoInFourSOneIOne<__m256i, int32_t, __mmask8>("_mm256_maskz_shuffle_i32x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_shuffle_i64x2, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m256i, int64_t>("_mm256_shuffle_i64x2", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_shuffle_i64x2, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m256i, int64_t, __mmask8>("_mm256_mask_shuffle_i64x2", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_shuffle_i64x2, GENDATA_001)
{
    Random_Func_TTwoInFourSOneIOne<__m256i, int64_t, __mmask8>("_mm256_maskz_shuffle_i64x2", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_sin_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float64_t>("_mm256_sin_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_sin_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float32_t>("_mm256_sin_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_sinh_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_sinh_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_sinh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_sinh_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_sqrt_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_sqrt_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_sqrt_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256d, float64_t, __mmask8>("_mm256_mask_sqrt_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_sqrt_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256d, float64_t, __mmask8>("_mm256_maskz_sqrt_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_sqrt_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_sqrt_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_sqrt_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256, float32_t, __mmask8>("_mm256_mask_sqrt_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_sqrt_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256, float32_t, __mmask8>("_mm256_maskz_sqrt_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_subs_epi16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int16_t, __mmask16>("_mm256_mask_subs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_subs_epi16, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int16_t, __mmask16>("_mm256_maskz_subs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_subs_epu8, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int32_t, __mmask32>("_mm256_maskz_subs_epu8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_subs_epu16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, uint16_t, __mmask16>("_mm256_mask_subs_epu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_subs_epu8, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, uint8_t, __mmask32>("_mm256_mask_subs_epu8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_svml_round_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_svml_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_subs_epi8, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int8_t, __mmask32>("_mm256_maskz_subs_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_tanh_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_tanh_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_unpackhi_epi32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int32_t, __mmask8>("_mm256_mask_unpackhi_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_svml_floor_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_svml_floor_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_unpackhi_epi16, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int16_t, __mmask16>("_mm256_maskz_unpackhi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_tan_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_tan_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_trunc_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_trunc_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_tan_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_tan_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_subs_epi8, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int8_t, __mmask32>("_mm256_mask_subs_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_subs_epu16, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, uint16_t, __mmask16>("_mm256_maskz_subs_epu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_svml_sqrt_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_svml_sqrt_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_svml_ceil_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_svml_ceil_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_unpackhi_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int32_t, __mmask8>("_mm256_maskz_unpackhi_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_unpackhi_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int16_t>("_mm256_unpackhi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_svml_ceil_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_svml_ceil_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_svml_floor_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_svml_floor_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_svml_sqrt_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_svml_sqrt_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_unpackhi_epi, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int16_t, __mmask16>("_mm256_mask_unpackhi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_svml_round_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_svml_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_udiv_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint32_t>("_mm256_udiv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_trunc_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_trunc_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_tanh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_tanh_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_shuffle_epi32, GENDATA_001)
{
    Random_Func_TTwoInFourSOneIOne<__m512i, int32_t, __mmask16>("_mm512_mask_shuffle_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_shuffle_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m512i, int32_t, __mmask16>("_mm512_maskz_shuffle_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_shuffle_f32x4, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512, float32_t>("_mm512_shuffle_f32x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_shuffle_f32x4, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512, float32_t, __mmask16>("_mm512_mask_shuffle_f32x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_shuffle_f32x4, GENDATA_001)
{
    Random_Func_TTwoInFourSOneIOne<__m512, float32_t, __mmask16>("_mm512_maskz_shuffle_f32x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_shuffle_f64x2, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512d, float64_t>("_mm512_shuffle_f64x2", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_shuffle_f64x2, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512d, float64_t, __mmask8>("_mm512_mask_shuffle_f64x2", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_shuffle_f64x2, GENDATA_001)
{
    Random_Func_TTwoInFourSOneIOne<__m512d, float64_t, __mmask8>("_mm512_maskz_shuffle_f64x2", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_shuffle_i32x4, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512i, int32_t>("_mm512_shuffle_i32x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_shuffle_i32x4, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512i, int32_t, __mmask16>("_mm512_mask_shuffle_i32x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_shuffle_i32x4, GENDATA_001)
{
    Random_Func_TTwoInFourSOneIOne<__m512i, int32_t, __mmask16>("_mm512_maskz_shuffle_i32x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_shuffle_i64x2, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512i, int64_t>("_mm512_shuffle_i64x2", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_shuffle_i64x2, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512i, int64_t, __mmask8>("_mm512_mask_shuffle_i64x2", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_shuffle_i64x2, GENDATA_001)
{
    Random_Func_TTwoInFourSOneIOne<__m512i, int64_t, __mmask8>("_mm512_maskz_shuffle_i64x2", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_sin_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_sin_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_sin_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, __mmask8>("_mm512_mask_sin_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_sin_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_sin_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_sin_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float32_t, __mmask16>("_mm512_mask_sin_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_sinh_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_sinh_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_sinh_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, __mmask8>("_mm512_mask_sinh_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_sinh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_sinh_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_sinh_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float32_t, __mmask16>("_mm512_mask_sinh_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_sqrt_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_sqrt_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_sqrt_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, __mmask8>("_mm512_mask_sqrt_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_sqrt_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512d, float64_t, __mmask8>("_mm512_maskz_sqrt_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_sqrt_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_sqrt_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_sqrt_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float32_t, __mmask16>("_mm512_mask_sqrt_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_sqrt_round_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m512d, float64_t>("_mm512_sqrt_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_sqrt_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOneIOne<__m512d, float64_t, __mmask8>("_mm512_mask_sqrt_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_sqrt_round_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m512d, float64_t, __mmask8>("_mm512_maskz_sqrt_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_sqrt_round_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m512, float32_t>("_mm512_sqrt_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_sqrt_round_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOneIOne<__m512, float32_t, __mmask16>("_mm512_mask_sqrt_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_sqrt_round_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m512, float32_t, __mmask16>("_mm512_maskz_sqrt_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_subs_epi16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int16_t, __mmask32>("_mm512_mask_subs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_subs_epi16, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int16_t, __mmask32>("_mm512_maskz_subs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_subs_epi8, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, int8_t, __m512i, int8_t, __m512i, int8_t, uint64_t>("_mm512_mask_subs_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_subs_epi8, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int8_t, uint64_t>("_mm512_maskz_subs_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_subs_epu16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, uint16_t, __mmask32>("_mm512_mask_subs_epu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_subs_epu16, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, uint16_t, __mmask32>("_mm512_maskz_subs_epu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_subs_epu8, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, uint8_t, uint64_t>("_mm512_mask_subs_epu8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_subs_epu8, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, uint8_t, uint64_t>("_mm512_maskz_subs_epu8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_svml_round_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_svml_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_svml_round_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, __mmask8>("_mm512_mask_svml_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_tan_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_tan_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_tan_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, __mmask8>("_mm512_mask_tan_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_tan_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_tan_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_tan_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float32_t, __mmask16>("_mm512_mask_tan_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_tanh_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_tanh_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_tanh_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, __mmask8>("_mm512_mask_tanh_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_tanh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_tanh_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_tanh_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float32_t, __mmask16>("_mm512_mask_tanh_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_unpackhi_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int16_t>("_mm512_unpackhi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_unpackhi_epi16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int16_t, __mmask32>("_mm512_mask_unpackhi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_unpackhi_epi16, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int16_t, __mmask32>("_mm512_maskz_unpackhi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_unpackhi_epi32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int32_t, __mmask16>("_mm512_mask_unpackhi_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_unpackhi_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int32_t, __mmask16>("_mm512_maskz_unpackhi_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_add_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512d, float64_t, __mmask8>("_mm512_mask_add_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_add_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOneIOne<__m512d, float64_t, __mmask8>("_mm512_maskz_add_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_moveldup_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_moveldup_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_movm_epi16, GENDATA_001)
{
    Random_Func_TOneInSOne<__mmask8>("_mm_movm_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_movm_epi16, GENDATA_001)
{
    Random_Func_TOneInSOne<__mmask16>("_mm256_movm_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_movm_epi16, GENDATA_001)
{
    Random_Func_TOneInSOne<__mmask32>("_mm512_movm_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_movm_epi32, GENDATA_001)
{
    Random_Func_TOneInSOne<__mmask8>("_mm_movm_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_movm_epi32, GENDATA_001)
{
    Random_Func_TOneInSOne<__mmask8>("_mm256_movm_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_movm_epi64, GENDATA_001)
{
    Random_Func_TOneInSOne<__mmask8>("_mm_movm_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_movm_epi64, GENDATA_001)
{
    Random_Func_TOneInSOne<__mmask8>("_mm256_movm_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_movm_epi64, GENDATA_001)
{
    Random_Func_TOneInSOne<__mmask8>("_mm512_movm_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_movm_epi8, GENDATA_001)
{
    Random_Func_TOneInSOne<__mmask16>("_mm_movm_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_lrotr, GENDATA_001)
{
    Random_Func_TTwoInSTwo<unsigned long, int>("_lrotr", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_lrotl, GENDATA_001)
{
    Random_Func_TTwoInSTwo<unsigned long, int>("_lrotl", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_add_round_ps, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512, float32_t, __mmask16>("_mm512_mask_add_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_sqrt_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512, float32_t, __mmask16>("_mm512_maskz_sqrt_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_add_round_ps, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_maskz_add_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask3_fmsubadd_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512d, float64_t, __mmask8>("_mm512_mask3_fmsubadd_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask3_fnmadd_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512d, float64_t, __mmask8>("_mm512_mask3_fnmadd_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_fnmadd_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512d, float64_t, int>("_mm512_fnmadd_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_fnmadd_round_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512, float32_t, int>("_mm512_fnmadd_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_fnmadd_round_ps, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512, float32_t, __mmask16>("_mm512_mask_fnmadd_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask3_fmsubadd_round_ps, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512, float32_t, __mmask16>("_mm512_mask3_fmsubadd_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_fmsubadd_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512d, float64_t, __mmask8>("_mm512_maskz_fmsubadd_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_fmsubadd_round_ps, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512, float32_t, __mmask16>("_mm512_maskz_fmsubadd_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_fmsubadd_round_ps, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512, float32_t, __mmask16>("_mm512_mask_fmsubadd_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask3_fnmadd_round_ps, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512, float32_t, __mmask16>("_mm512_mask3_fnmadd_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_fmadd_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512d, float64_t, int>("_mm512_fmadd_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_scalef_pd, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128d, float64_t, __m128d, float64_t>("_mm_scalef_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_mul_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFourSTwo<__m128d, float64_t, __mmask8, int32_t>("_mm_maskz_mul_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_scalef_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256d, float64_t>("_mm256_scalef_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mul_round_sd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128d, float64_t, int32_t>("_mm_mul_round_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmul_round_sch, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m128h, int16_t>("_mm_cmul_round_sch", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_scalef_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, __mmask8>("_mm512_maskz_scalef_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_scalef_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256d, float64_t, __mmask8>("_mm256_maskz_scalef_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_fmadd_round_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512, float32_t, int>("_mm512_fmadd_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_fmsubadd_round_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512, float32_t, int>("_mm512_fmsubadd_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_fmsubadd_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512d, float64_t, int>("_mm512_fmsubadd_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_fmadd_round_ps, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512, float32_t, __mmask16>("_mm512_maskz_fmadd_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_fnmadd_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512d, float64_t, __mmask8>("_mm512_mask_fnmadd_round_pd",
    AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask3_fmsub_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512d, float64_t, __mmask8>("_mm512_mask3_fmsub_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_fmadd_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512d, float64_t, __mmask8>("_mm512_mask_fmadd_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_fmsub_round_ps, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512, float32_t, __mmask16>("_mm512_maskz_fmsub_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask3_fmadd_round_ps, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512, float32_t, __mmask16>("_mm512_mask3_fmadd_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask3_fmadd_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512d, float64_t, __mmask8>("_mm512_mask3_fmadd_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_fmsub_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512d, float64_t, int>("_mm512_fmsub_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask3_fmsub_round_ps, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512, float32_t, __mmask16>("_mm512_mask3_fmsub_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_fmsub_round_ps, GENDATA_001)
{
    Random_Func_TThreeInThree<__m512, float32_t, __m512, float32_t, __m512, float32_t>("_mm512_fmsub_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_fmadd_round_ps, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512, float32_t, __mmask16>("_mm512_mask_fmadd_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_fnmadd_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512d, float64_t, __mmask8>("_mm512_maskz_fnmadd_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_fmsub_round_ps, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512, float32_t, __mmask16>("_mm512_mask_fmsub_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_fmsubadd_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512d, float64_t, __mmask8>("_mm512_mask_fmsubadd_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_fmsub_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512d, float64_t, __mmask8>("_mm512_maskz_fmsub_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_fmadd_round_ss, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128, float32_t, __mmask8, int32_t>("_mm_mask_fmadd_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fnmadd_round_ss, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128, float32_t, int32_t>("_mm_fnmadd_round_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_mul_round_ss, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128, float32_t, __mmask8, int32_t>("_mm_mask_mul_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_mul_round_ss, GENDATA_001)
{
    Random_Func_TThreeInFourSTwo<__m128, float32_t, __mmask8, int32_t>("_mm_maskz_mul_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fmadd_round_ss, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128, float32_t, int32_t>("_mm_fmadd_round_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_fnmadd_round_ss, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128, float32_t, __mmask8, int32_t>("_mm_mask_fnmadd_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_scalef_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512d, float64_t, __mmask8>("_mm512_mask_scalef_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask3_fnmadd_round_ss, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128, float32_t, __mmask8, int32_t>("_mm_mask3_fnmadd_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_fnmadd_round_ss, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128, float32_t, __mmask8, int32_t>("_mm_maskz_fnmadd_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_scalef_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512d, float64_t, __mmask8>("_mm512_maskz_scalef_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_fmsub_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512d, float64_t, __mmask8>("_mm512_mask_fmsub_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_fmadd_round_pd, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512d, float64_t, __mmask8>("_mm512_maskz_fmadd_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_scalef_pd, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256d, float64_t, __m256d, float64_t, __m256d, float64_t,
        __mmask8>("_mm256_mask_scalef_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_scalef_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512d, float64_t>("_mm512_scalef_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_scalef_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512d, float64_t, __mmask8>("_mm512_mask_scalef_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mul_round_ss, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128, float32_t, int32_t>("_mm_mul_round_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_scalef_round_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512d, float64_t>("_mm512_scalef_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_scalef_round_sd, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m128d, float64_t, __mmask8>("_mm_mask_scalef_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask3_fmadd_round_ss, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128, float32_t, __mmask8, int32_t>("_mm_mask3_fmadd_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_scalef_round_sd, GENDATA_001)
{
    Random_Func_TTwoInFourSOneIOne<__m128d, float64_t, __mmask8>("_mm_maskz_scalef_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_fmadd_round_ss, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128, float32_t, __mmask8, int32_t>("_mm_maskz_fmadd_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fmadd_round_sd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128d, float64_t, int32_t>("_mm_fmadd_round_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_scalef_round_sd, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m128d, float64_t>("_mm_scalef_round_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_fnmsub_round_ss, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128, float32_t, __mmask8, int32_t>("_mm_maskz_fnmsub_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_range_round_ss, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128, float32_t, __mmask8, int>("_mm_mask_range_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_range_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFiveSTwo<__m128d, float64_t, __mmask8, int>("_mm_mask_range_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_range_round_ss, GENDATA_001)
{
    Random_Func_TTwoInFiveSTwoIOne<__m128, float32_t, __mmask8>("_mm_maskz_range_round_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_range_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOneIOne<__m256d, float64_t, __mmask8>("_mm256_maskz_range_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_range_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOneIOne<__m512d, float64_t, __mmask8>("_mm512_maskz_range_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_range_pd, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m256d, float64_t, __mmask8>("_mm256_mask_range_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_range_pd, GENDATA_001)
{
    Random_Func_TTwoInFiveSOneIOne<__m512d, float64_t, __mmask8>("_mm512_mask_range_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_range_round_sd, GENDATA_001)
{
    Random_Func_TTwoInFiveSTwoIOne<__m128d, float64_t, __mmask8>("_mm_maskz_range_round_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_shuffle_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m512i, int32_t>("_mm512_shuffle_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_scalef_round_ss, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m128, float32_t>("_mm_scalef_round_ss", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_scalef_round_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m512, float32_t, __m512, float32_t>("_mm512_scalef_round_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask3_fnmsub_round_ss, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m128, float32_t, __m128, float32_t, __m128, float32_t, __mmask8>("_mm_mask3_fnmsub_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_scalef_round_ss, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m128, float32_t, __m128, float32_t, __m128, float32_t, __mmask8>("_mm_mask_scalef_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_scalef_round_ps, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512, float32_t, __m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_scalef_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_fmsub_round_ss, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128, float32_t, __m128, float32_t, __m128, float32_t>("_mm_fmsub_round_ss", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_fnmsub_round_ss, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m128, float32_t, __m128, float32_t, __m128, float32_t,
        __mmask8>("_mm_mask_fnmsub_round_ss", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_scalef_round_ss, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128, float32_t, __m128, float32_t, __mmask8>("_mm_maskz_scalef_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask3_fmsub_round_ss, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m128, float32_t, __m128, float32_t, __m128, float32_t, __mmask8>("_mm_mask3_fmsub_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_scalef_round_ps, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_maskz_scalef_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fnmsub_round_ss, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128, float32_t, __m128, float32_t, __m128, float32_t>("_mm_fnmsub_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_fmsub_round_ss, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m128, float32_t, __m128, float32_t, __m128, float32_t, __mmask8>("_mm_mask_fmsub_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_fmsub_round_ss, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m128, float32_t, __m128, float32_t, __m128, float32_t, __mmask8>("_mm_maskz_fmsub_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_roundscale_ss, GENDATA_001)
{
    Random_Func_TTwoInFourSOneIOne<__m128, float32_t, __mmask8>("_mm_maskz_roundscale_ss", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_roundscale_ss, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m128, float32_t, __m128, float32_t, __m128, float32_t,
        __mmask8>("_mm_mask_roundscale_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_fnmsub_round_sd, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m128d, float64_t, __m128d, float64_t, __m128d, float64_t,
        __mmask8>("_mm_mask_fnmsub_round_sd", AVX2KI_TEST_RANDOM_LEN);
}
