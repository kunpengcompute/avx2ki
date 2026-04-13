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

TEST(_mm_mask2_permutex2var_epi64, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int64_t, uint8_t>("_mm_mask2_permutex2var_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_permutex2var_epi64, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int64_t, uint8_t>("_mm_maskz_permutex2var_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_permutex2var_epi64, GENDATA_001)
{
    Random_Func_TOneInThree<__m128i, int64_t>("_mm_permutex2var_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_permutex2var_pd, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128d, double, __m128i, int64_t, __m128d, double, uint8_t>("_mm_mask_permutex2var_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_permutex2var_pd, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128d, double, __m128i, int64_t, __m128d, double, uint8_t>("_mm_maskz_permutex2var_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_permutex2var_pd, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128d, double, __m128i, int64_t, __m128d, double>("_mm_permutex2var_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_recip_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, double, uint8_t>("_mm512_mask_recip_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_recip_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, double>("_mm512_recip_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_recip_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float, uint16_t>("_mm512_mask_recip_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_recip_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_recip_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_set_epi16, GENDATA_001)
{
    Random_Func_TTwoInSSixteen<int16_t>("_mm256_set_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_setr_epi16, GENDATA_001)
{
    Random_Func_TTwoInSSixteen<int16_t>("_mm256_setr_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_setr_epi32, GENDATA_001)
{
    Random_Func_TTwoInSEight<int32_t>("_mm256_setr_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_setr_epi32, GENDATA_001)
{
    Random_Func_TTwoInSSixteen<int32_t>("_mm512_setr_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_setr_epi64, GENDATA_001)
{
    Random_Func_TTwoInSEight<int64_t>("_mm512_setr_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_setr_epi64x, GENDATA_001)
{
    Random_Func_TOneInSFour<int64_t>("_mm256_setr_epi64x", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_setr_pd, GENDATA_001)
{
    Random_Func_TOneInSFour<double>("_mm256_setr_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_setr_pd, GENDATA_001)
{
    Random_Func_TTwoInSEight<double>("_mm512_setr_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_setr_ps, GENDATA_001)
{
    Random_Func_TTwoInSEight<float>("_mm256_setr_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_setr_ps, GENDATA_001)
{
    Random_Func_TTwoInSSixteen<float>("_mm512_setr_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_sign_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int16_t>("_mm256_sign_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_sign_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_sign_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_sign_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int8_t>("_mm256_sign_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_sub_epi16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int16_t, uint8_t>("_mm_mask_sub_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_sub_epi16, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int16_t, uint8_t>("_mm_maskz_sub_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_sub_epi16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int16_t, uint16_t>("_mm256_mask_sub_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_sub_epi16, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int16_t, uint16_t>("_mm256_maskz_sub_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_sub_epi16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int16_t, uint32_t>("_mm512_mask_sub_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_sub_epi16, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int16_t, uint32_t>("_mm512_maskz_sub_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_sub_epi32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int32_t, uint8_t>("_mm_mask_sub_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_sub_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int32_t, uint8_t>("_mm_maskz_sub_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_sub_epi32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int32_t, uint8_t>("_mm256_mask_sub_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_sub_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int32_t, uint8_t>("_mm256_maskz_sub_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_sub_epi32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int32_t, uint16_t>("_mm512_mask_sub_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_sub_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int32_t, uint16_t>("_mm512_maskz_sub_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_sub_epi64, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int64_t, uint8_t>("_mm_mask_sub_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_sub_epi64, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int64_t, uint8_t>("_mm_maskz_sub_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_sub_epi64, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int64_t, uint8_t>("_mm256_mask_sub_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_sub_epi64, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int64_t, uint8_t>("_mm256_maskz_sub_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_sub_epi64, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int64_t, uint8_t>("_mm512_mask_sub_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_sub_epi64, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int64_t, uint8_t>("_mm512_maskz_sub_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_sub_epi8, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int8_t, uint16_t>("_mm_mask_sub_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_sub_epi8, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int8_t, uint16_t>("_mm_maskz_sub_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_sub_epi8, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int8_t, uint32_t>("_mm256_mask_sub_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_sub_epi8, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int8_t, uint32_t>("_mm256_maskz_sub_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_sub_epi8, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int8_t, uint64_t>("_mm512_mask_sub_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_sub_epi8, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int8_t, uint64_t>("_mm512_maskz_sub_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_sub_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128d, double, uint8_t>("_mm_mask_sub_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_sub_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128d, double, uint8_t>("_mm_maskz_sub_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_sub_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256d, double, uint8_t>("_mm256_mask_sub_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_sub_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256d, double, uint8_t>("_mm256_maskz_sub_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_sub_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512d, double, uint8_t>("_mm512_mask_sub_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_sub_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, double, uint8_t>("_mm512_maskz_sub_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_sub_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128, float, uint8_t>("_mm_mask_sub_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_sub_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128, float, uint8_t>("_mm_maskz_sub_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_sub_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256, float, uint8_t>("_mm256_mask_sub_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_sub_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256, float, uint8_t>("_mm256_maskz_sub_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_sub_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512, float, uint16_t>("_mm512_mask_sub_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_sub_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float, uint16_t>("_mm512_maskz_sub_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_sub_sd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128d, double, uint8_t>("_mm_mask_sub_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_sub_sd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128d, double, uint8_t>("_mm_maskz_sub_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_sub_ss, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128, float, uint8_t>("_mm_mask_sub_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_sub_ss, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128, float, uint8_t>("_mm_maskz_sub_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_xor_epi32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int32_t, uint8_t>("_mm_mask_xor_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_xor_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int32_t, uint8_t>("_mm_maskz_xor_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_xor_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, int32_t, __m128i, int32_t>("_mm_xor_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_xor_epi32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int32_t, uint8_t>("_mm256_mask_xor_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_xor_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int32_t, uint8_t>("_mm256_maskz_xor_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_xor_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_xor_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_xor_epi32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int32_t, uint16_t>("_mm512_mask_xor_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_xor_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int32_t, uint16_t>("_mm512_maskz_xor_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_xor_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_xor_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_xor_epi64, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int64_t, uint8_t>("_mm_mask_xor_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_xor_epi64, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int64_t, uint8_t>("_mm_maskz_xor_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_xor_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, int64_t, __m128i, int64_t>("_mm_xor_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_xor_epi64, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int64_t, uint8_t>("_mm256_mask_xor_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_xor_epi64, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int64_t, uint8_t>("_mm256_maskz_xor_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_xor_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int64_t>("_mm256_xor_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_xor_epi64, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int64_t, uint8_t>("_mm512_mask_xor_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_xor_epi64, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int64_t, uint8_t>("_mm512_maskz_xor_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_xor_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int64_t>("_mm512_xor_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_xor_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128d, double, uint8_t>("_mm_mask_xor_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_xor_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128d, double, uint8_t>("_mm_maskz_xor_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_xor_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256d, double, uint8_t>("_mm256_mask_xor_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_xor_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256d, double, uint8_t>("_mm256_maskz_xor_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_xor_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256d, double>("_mm256_xor_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_xor_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512d, double, uint8_t>("_mm512_mask_xor_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_xor_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, double, uint8_t>("_mm512_maskz_xor_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_xor_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128, float, uint8_t>("_mm_mask_xor_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_xor_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128, float, uint8_t>("_mm_maskz_xor_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_xor_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256, float, uint8_t>("_mm256_mask_xor_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_xor_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256, float, uint8_t>("_mm256_maskz_xor_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_xor_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256, float>("_mm256_xor_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_xor_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512, float, uint16_t>("_mm512_mask_xor_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_xor_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float, uint16_t>("_mm512_maskz_xor_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_exp2_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float, uint16_t>("_mm512_mask_exp2_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtsd_f64, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, double>("_mm256_cvtsd_f64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtsd_f64, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, double>("_mm512_cvtsd_f64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtsi256_si32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm256_cvtsi256_si32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtsi512_si32, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int32_t>("_mm512_cvtsi512_si32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtss_f32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float>("_mm256_cvtss_f32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtss_f32, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_cvtss_f32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundepu32_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m512i, uint32_t>("_mm512_cvt_roundepu32_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvt_roundepu32_ps, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512, float, __m512i, uint32_t, uint16_t>("_mm512_mask_cvt_roundepu32_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvt_roundepu32_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m512i, uint32_t, uint16_t>("_mm512_maskz_cvt_roundepu32_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundepi64_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m512i, int64_t>("_mm512_cvt_roundepi64_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvt_roundepi64_pd, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512d, double, __m512i, int64_t, uint8_t>("_mm512_mask_cvt_roundepi64_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvt_roundepi64_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m512i, int64_t, uint8_t>("_mm512_maskz_cvt_roundepi64_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundepu64_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m512i, uint64_t>("_mm512_cvt_roundepu64_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvt_roundepu64_pd, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512d, double, __m512i, uint64_t, uint8_t>("_mm512_mask_cvt_roundepu64_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvt_roundepu64_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m512i, uint64_t, uint8_t>("_mm512_maskz_cvt_roundepu64_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundepi64_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m512i, int64_t>("_mm512_cvt_roundepi64_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvt_roundepi64_ps, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256, float, __m512i, int64_t, uint8_t>("_mm512_mask_cvt_roundepi64_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvt_roundepi64_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m512i, int64_t, uint8_t>("_mm512_maskz_cvt_roundepi64_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundepu64_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m512i, uint64_t>("_mm512_cvt_roundepu64_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvt_roundepu64_ps, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256, float, __m512i, uint64_t, uint8_t>("_mm512_mask_cvt_roundepu64_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvt_roundepu64_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m512i, uint64_t, uint8_t>("_mm512_maskz_cvt_roundepu64_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvt_roundi64_sd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m128d, double, int64_t>("_mm_cvt_roundi64_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvt_roundi64_ss, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m128, float, int64_t>("_mm_cvt_roundi64_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvt_roundi64_sh, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m128h, int16_t, __int64>("_mm_cvt_roundi64_sh", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtepi16_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int16_t, uint8_t>("_mm_maskz_cvtepi16_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtepi16_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int16_t>("_mm256_cvtepi16_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cvtepi16_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int32_t, __m128i, int16_t, uint8_t>("_mm256_mask_cvtepi16_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_cvtepi16_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int16_t, uint8_t>("_mm256_maskz_cvtepi16_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtepi16_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int16_t>("_mm512_cvtepi16_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtepi16_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int32_t, __m256i, int16_t, uint16_t>("_mm512_mask_cvtepi16_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvtepi16_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, int16_t, uint16_t>("_mm512_maskz_cvtepi16_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtepi16_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int32_t, __m128i, int32_t, uint8_t>("_mm_mask_cvtepi16_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtepi16_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int64_t, __m128i, int16_t, uint8_t>("_mm_mask_cvtepi16_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtepi16_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int16_t, uint8_t>("_mm_maskz_cvtepi16_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtepi16_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int16_t>("_mm256_cvtepi16_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cvtepi16_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int64_t, __m128i, int16_t, uint8_t>("_mm256_mask_cvtepi16_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_cvtepi16_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int16_t, uint8_t>("_mm256_maskz_cvtepi16_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtepi16_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int16_t>("_mm512_cvtepi16_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtepi16_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m128i, int16_t, uint8_t>("_mm512_mask_cvtepi16_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvtepi16_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int16_t, uint8_t>("_mm512_maskz_cvtepi16_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtepi16_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int16_t>("_mm_cvtepi16_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtepi16_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int16_t>("_mm_cvtepi16_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtepi16_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int8_t, __m128i, int16_t, uint8_t>("_mm_mask_cvtepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtepi16_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int16_t, uint8_t>("_mm_maskz_cvtepi16_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtepi16_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int16_t>("_mm256_cvtepi16_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cvtepi16_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int8_t, __m256i, int16_t, uint16_t>("_mm256_mask_cvtepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_cvtepi16_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, int16_t, uint16_t>("_mm256_maskz_cvtepi16_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtepi16_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int16_t>("_mm512_cvtepi16_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtepi16_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int8_t, __m512i, int16_t, uint32_t>("_mm512_mask_cvtepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvtepi16_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int16_t, uint32_t>("_mm512_maskz_cvtepi16_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtepi32_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int32_t>("_mm_cvtepi32_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtepi32_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int32_t>("_mm_cvtepi32_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtepi32_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int16_t, __m128i, int32_t, uint8_t>("_mm_mask_cvtepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtepi32_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int32_t, uint8_t>("_mm_maskz_cvtepi32_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtepi32_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm256_cvtepi32_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cvtepi32_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int16_t, __m256i, int32_t, uint8_t>("_mm256_mask_cvtepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_cvtepi32_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, int32_t, uint8_t>("_mm256_maskz_cvtepi32_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtepi32_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int32_t>("_mm512_cvtepi32_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtepi32_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int16_t, __m512i, int32_t, uint16_t>("_mm512_mask_cvtepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvtepi32_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int32_t, uint16_t>("_mm512_maskz_cvtepi32_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtepi32_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int32_t>("_mm_cvtepi32_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtepi32_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int64_t, __m128i, int32_t, uint8_t>("_mm_mask_cvtepi32_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtepi32_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int32_t, uint8_t>("_mm_maskz_cvtepi32_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtepi32_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int32_t>("_mm256_cvtepi32_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cvtepi32_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int64_t, __m128i, int32_t, uint8_t>("_mm256_mask_cvtepi32_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_cvtepi32_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int32_t, uint8_t>("_mm256_maskz_cvtepi32_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtepi32_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm512_cvtepi32_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtepi32_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m256i, int32_t, uint8_t>("_mm512_mask_cvtepi32_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvtepi32_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, int32_t, uint8_t>("_mm512_maskz_cvtepi32_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_broadcast_f32x2, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float>("_mm256_broadcast_f32x2", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_broadcast_f32x2, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256, float, __m128, float, uint8_t>("_mm256_mask_broadcast_f32x2",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_broadcast_f32x2, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128, float, uint8_t>("_mm256_maskz_broadcast_f32x2", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_broadcast_f32x2, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float>("_mm512_broadcast_f32x2", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_broadcast_f32x2, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float, __m128, float, uint16_t>("_mm512_mask_broadcast_f32x2",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_broadcast_f32x2, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128, float, uint16_t>("_mm512_maskz_broadcast_f32x2", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_kadd_mask16, GENDATA_001)
{
    Random_Func_TTwoInSTwo<uint16_t, uint16_t>("_kadd_mask16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_kadd_mask32, GENDATA_001)
{
    Random_Func_TTwoInSTwo<uint32_t, uint32_t>("_kadd_mask32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_kadd_mask64, GENDATA_001)
{
    Random_Func_TTwoInSTwo<uint64_t, uint64_t>("_kadd_mask64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_kadd_mask8, GENDATA_001)
{
    Random_Func_TTwoInSTwo<uint8_t, uint8_t>("_kadd_mask8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_broadcast_f32x4, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float>("_mm256_broadcast_f32x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_broadcast_f32x4, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256, float, __m128, float, uint8_t>("_mm256_mask_broadcast_f32x4",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_broadcast_f32x4, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128, float, uint8_t>("_mm256_maskz_broadcast_f32x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_broadcast_f32x4, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float>("_mm512_broadcast_f32x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_broadcast_f32x4, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float, __m128, float, uint16_t>("_mm512_mask_broadcast_f32x4",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_broadcast_f32x4, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128, float, uint16_t>("_mm512_maskz_broadcast_f32x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_broadcast_f32x8, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float>("_mm512_broadcast_f32x8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_broadcast_f32x8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float, __m256, float, uint16_t>("_mm512_mask_broadcast_f32x8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_broadcast_f32x8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256, float, uint16_t>("_mm512_maskz_broadcast_f32x8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_broadcast_f64x2, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, double>("_mm256_broadcast_f64x2", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_broadcast_f64x2, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256d, double, __m128d, double, uint8_t>("_mm256_mask_broadcast_f64x2",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_broadcast_f64x2, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128d, double, uint8_t>("_mm256_maskz_broadcast_f64x2", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_broadcast_f64x2, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, double>("_mm512_broadcast_f64x2", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_broadcast_f64x2, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, double, __m128d, double, uint8_t>("_mm512_mask_broadcast_f64x2",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_broadcast_f64x2, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128d, double, uint8_t>("_mm512_maskz_broadcast_f64x2", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_broadcast_f64x4, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, double>("_mm512_broadcast_f64x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_broadcast_f64x4, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, double, __m256d, double, uint8_t>("_mm512_mask_broadcast_f64x4",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_broadcast_f64x4, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256d, double, uint8_t>("_mm512_maskz_broadcast_f64x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_reduce_max_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int32_t>("_mm512_reduce_max_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_reduce_max_epu32, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint32_t>("_mm512_reduce_max_epu32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_reduce_min_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int32_t>("_mm512_reduce_min_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_reduce_min_epu32, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint32_t>("_mm512_reduce_min_epu32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_reduce_max_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, double>("_mm512_reduce_max_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_compress_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int32_t, uint8_t>("_mm_mask_compress_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_compress_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int32_t, uint8_t>("_mm_maskz_compress_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_compress_epi64, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int64_t, uint8_t>("_mm_mask_compress_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_compress_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int64_t, uint8_t>("_mm_maskz_compress_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_compress_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128, float, uint8_t>("_mm_mask_compress_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_compress_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128, float, uint8_t>("_mm_maskz_compress_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_compress_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128d, double, uint8_t>("_mm_mask_compress_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_compress_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128d, double, uint8_t>("_mm_maskz_compress_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_compress_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int32_t, uint8_t>("_mm256_mask_compress_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_compress_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, int32_t, uint8_t>("_mm256_maskz_compress_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_compress_epi64, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int64_t, uint8_t>("_mm256_mask_compress_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_compress_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, int64_t, uint8_t>("_mm256_maskz_compress_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_compress_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256, float, uint8_t>("_mm256_mask_compress_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_compress_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256, float, uint8_t>("_mm256_maskz_compress_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_compress_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256d, double, uint8_t>("_mm256_mask_compress_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_compress_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256d, double, uint8_t>("_mm256_maskz_compress_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_compress_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int32_t, uint16_t>("_mm512_mask_compress_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_compress_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int32_t, uint16_t>("_mm512_maskz_compress_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_compress_epi64, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int64_t, uint8_t>("_mm512_mask_compress_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_compress_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int64_t, uint8_t>("_mm512_maskz_compress_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_compress_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float, uint16_t>("_mm512_mask_compress_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_compress_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512, float, uint16_t>("_mm512_maskz_compress_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_compress_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, double, uint8_t>("_mm512_mask_compress_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_compress_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512d, double, uint8_t>("_mm512_maskz_compress_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_expand_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int32_t, uint8_t>("_mm_mask_expand_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_expand_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int32_t, uint8_t>("_mm_maskz_expand_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_test_epi8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int8_t>("_mm_test_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_test_epi8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int8_t, uint16_t>("_mm_mask_test_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_testn_epi8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int8_t>("_mm_testn_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_testn_epi8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int8_t, uint16_t>("_mm_mask_testn_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_test_epi16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int16_t>("_mm_test_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_test_epi16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int16_t, uint8_t>("_mm_mask_test_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_testn_epi16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int16_t>("_mm_testn_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_testn_epi16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int16_t, uint8_t>("_mm_mask_testn_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_test_epi32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int32_t>("_mm_test_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_test_epi32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int32_t, uint8_t>("_mm_mask_test_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_testn_epi32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int32_t>("_mm_testn_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_testn_epi32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int32_t, uint8_t>("_mm_mask_testn_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_test_epi64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int64_t>("_mm_test_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_test_epi64_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int64_t, uint8_t>("_mm_mask_test_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_testn_epi64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int64_t>("_mm_testn_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_testn_epi64_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int64_t, uint8_t>("_mm_mask_testn_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_test_epi8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int8_t>("_mm256_test_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_test_epi8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int8_t, uint32_t>("_mm256_mask_test_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_testn_epi8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int8_t>("_mm256_testn_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_testn_epi8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int8_t, uint32_t>("_mm256_mask_testn_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_test_epi16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int16_t>("_mm256_test_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_test_epi16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int16_t, uint16_t>("_mm256_mask_test_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_shldi_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256i, int16_t, __m256i, int16_t>("_mm256_shldi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_shldi_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256i, int32_t, __m256i, int32_t>("_mm256_shldi_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_shldi_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256i, int64_t, __m256i, int64_t>("_mm256_shldi_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_shldv_epi16, GENDATA_001)
{
    Random_Func_TThreeInThree<__m256i, int16_t, __m256i, int16_t, __m256i, int16_t>("_mm256_shldv_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_shldv_epi32, GENDATA_001)
{
    Random_Func_TThreeInThree<__m256i, int32_t, __m256i, int32_t, __m256i, int32_t>("_mm256_shldv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_shldv_epi64, GENDATA_001)
{
    Random_Func_TThreeInThree<__m256i, int64_t, __m256i, int64_t, __m256i, int64_t>("_mm256_shldv_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_shrdi_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256i, int16_t, __m256i, int16_t>("_mm256_shrdi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_shrdi_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256i, int32_t, __m256i, int32_t>("_mm256_shrdi_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_shrdi_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256i, int64_t, __m256i, int64_t>("_mm256_shrdi_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_shrdv_epi16, GENDATA_001)
{
    Random_Func_TThreeInThree<__m256i, int16_t, __m256i, int16_t, __m256i, int16_t>("_mm256_shrdv_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_shrdv_epi32, GENDATA_001)
{
    Random_Func_TThreeInThree<__m256i, int32_t, __m256i, int32_t, __m256i, int32_t>("_mm256_shrdv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_shrdv_epi64, GENDATA_001)
{
    Random_Func_TThreeInThree<__m256i, int64_t, __m256i, int64_t, __m256i, int64_t>("_mm256_shrdv_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_dpbf16_ps, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128, float, __m128bh, int16_t, __m128bh, int16_t>("_mm_dpbf16_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fcmadd_pch, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128h, int16_t, __m128h, int16_t>("_mm_fcmadd_pch",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fcmadd_round_sch, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128h, int16_t, __m128h, int16_t>("_mm_fcmadd_round_sch",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fcmadd_sch, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128h, int16_t, __m128h, int16_t>("_mm_fcmadd_sch",
        AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMETYPEx2_INPUT(_mm_fcmul_pch, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_fcmul_round_sch, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_fcmul_sch, __m128h, int16_t)

TEST(_mm_fmadd_pch, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128h, int16_t, __m128h, int16_t>("_mm_fmadd_pch",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fmadd_ph, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128h, int16_t, __m128h, int16_t>("_mm_fmadd_ph",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fmadd_round_sch, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128h, int16_t, __m128h, int16_t>("_mm_fmadd_round_sch",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fmadd_round_sh, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128h, int16_t, __m128h, int16_t>("_mm_fmadd_round_sh",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fmadd_sch, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128h, int16_t, __m128h, int16_t>("_mm_fmadd_sch",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fmadd_sh, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128h, int16_t, __m128h, int16_t>("_mm_fmadd_sh",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fmaddsub_ph, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128h, int16_t, __m128h, int16_t>("_mm_fmaddsub_ph",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fmsubadd_ph, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128h, int16_t, __m128h, int16_t>("_mm_fmsubadd_ph",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fmsub_ph, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128h, int16_t, __m128h, int16_t>("_mm_fmsub_ph",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fmsub_round_sh, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128h, int16_t, __m128h, int16_t>("_mm_fmsub_round_sh",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fmsub_sh, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128h, int16_t, __m128h, int16_t>("_mm_fmsub_sh",
        AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMETYPEx2_INPUT(_mm_fmul_pch, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_fmul_round_sch, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_fmul_sch, __m128h, int16_t)

TEST(_mm_fnmadd_ph, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128h, int16_t, __m128h, int16_t>("_mm_fnmadd_ph",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fnmadd_round_sh, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128h, int16_t, __m128h, int16_t>("_mm_fnmadd_round_sh",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fnmadd_sh, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128h, int16_t, __m128h, int16_t>("_mm_fnmadd_sh",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fnmsub_ph, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128h, int16_t, __m128h, int16_t>("_mm_fnmsub_ph",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fnmsub_round_sh, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128h, int16_t, __m128h, int16_t>("_mm_fnmsub_round_sh",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_fnmsub_sh, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128h, int16_t, __m128h, int16_t>("_mm_fnmsub_sh",
        AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_ONETYPE_INPUT(_mm_getexp_ph, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_getexp_round_sh, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_getexp_sh, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_getmant_ph, __m128h, int16_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_getmant_round_sh, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_getmant_sh, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_load_ph, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_load_sh, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_loadu_ph, __m128h, int16_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_max_ph, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_max_round_sh, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_max_sh, __m128h, int16_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_min_ph, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_min_round_sh, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_min_sh, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_move_sh, __m128h, int16_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_mul_pch, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_mul_ph, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_mul_round_sch, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_mul_round_sh, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_mul_sch, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_mul_sh, __m128h, int16_t)

TEST(_mm_permutexvar_ph, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint16_t, __m128h, int16_t>("_mm_permutexvar_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_permutex2var_ph, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128h, int16_t, __m128i, uint16_t, __m128h, int16_t>("_mm_permutex2var_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_rcp_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m128h, int16_t>("_mm_rcp_ph", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMETYPEx2_INPUT(_mm_rcp_sh, __m128h, int16_t)

TEST(_mm_reduce_add_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m128h, int16_t>("_mm_reduce_add_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_reduce_max_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m128h, int16_t>("_mm_reduce_max_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_reduce_min_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m128h, int16_t>("_mm_reduce_min_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_reduce_mul_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m128h, int16_t>("_mm_reduce_mul_ph", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_ONETYPE_INPUT(_mm_reduce_ph, __m128h, int16_t)

TEST(_mm_reduce_round_sh, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128h, int16_t, __m128h, int16_t>("_mm_reduce_round_sh", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_reduce_sh, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128h, int16_t, __m128h, int16_t>("_mm_reduce_sh", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_ONETYPE_INPUT(_mm_roundscale_ph, __m128h, int16_t)

TEST(_mm_roundscale_round_sh, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128h, int16_t, __m128h, int16_t>("_mm_roundscale_round_sh", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_roundscale_sh, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128h, int16_t, __m128h, int16_t>("_mm_roundscale_sh", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_rsqrt_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m128h, int16_t>("_mm_rsqrt_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_rsqrt_sh, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128h, int16_t, __m128h, int16_t>("_mm_rsqrt_sh", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_scalef_ph, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128h, int16_t, __m128h, int16_t>("_mm_scalef_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_scalef_round_sh, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128h, int16_t, __m128h, int16_t>("_mm_scalef_round_sh", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_scalef_sh, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128h, int16_t, __m128h, int16_t>("_mm_scalef_sh", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_set1_pch, GENDATA_001){
    Random_Func_TOneInSOne<_Float16 _Complex>("_mm_set1_pch", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_set1_ph, GENDATA_001){
    Random_Func_TOneInSOne<_Float16>("_mm_set1_ph", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMESCALARx8_INPUT(_mm_set_ph, _Float16)
GENMARCO_SAMESCALARx8_INPUT(_mm_setr_ph, _Float16)

TEST(_mm_set_sh, GENDATA_001){
    Random_Func_TOneInSOne<_Float16>("_mm_set_sh", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_NO_INPUT(_mm_setzero_ph)

TEST(_mm_shldi_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128i, int16_t, __m128i, int16_t>("_mm_shldi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_shldi_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128i, int32_t, __m128i, int32_t>("_mm_shldi_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_shldi_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128i, int64_t, __m128i, int64_t>("_mm_shldi_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_shldv_epi16, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128i, int16_t, __m128i, int16_t, __m128i, int16_t>("_mm_shldv_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_shldv_epi32, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128i, int32_t, __m128i, int32_t, __m128i, int32_t>("_mm_shldv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_shldv_epi64, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128i, int64_t, __m128i, int64_t, __m128i, int64_t>("_mm_shldv_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_shrdi_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128i, int16_t, __m128i, int16_t>("_mm_shrdi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_shrdi_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128i, int32_t, __m128i, int32_t>("_mm_shrdi_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_shrdi_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128i, int64_t, __m128i, int64_t>("_mm_shrdi_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_shrdv_epi16, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128i, int16_t, __m128i, int16_t, __m128i, int16_t>("_mm_shrdv_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_shrdv_epi32, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128i, int32_t, __m128i, int32_t, __m128i, int32_t>("_mm_shrdv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_shrdv_epi64, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128i, int64_t, __m128i, int64_t, __m128i, int64_t>("_mm_shrdv_epi64", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAME3V1S_INPUT(_mm256_mask_shldi_epi16, __m256i, int16_t, __mmask16)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_shldi_epi32, __m256i, int32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_shldi_epi64, __m256i, int64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_shldv_epi16, __m256i, int16_t, __mmask16)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_shldv_epi32, __m256i, int32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_shldv_epi64, __m256i, int64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_shrdi_epi16, __m256i, int16_t, __mmask16)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_shrdi_epi32, __m256i, int32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_shrdi_epi64, __m256i, int64_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_shrdv_epi16, __m256i, int16_t, __mmask16)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_shrdv_epi32, __m256i, int32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_mask_shrdv_epi64, __m256i, int64_t, __mmask8)

TEST(_mm256_maskz_shldi_epi16, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256i, int16_t, __m256i, int16_t, __mmask16>("_mm256_maskz_shldi_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_shldi_epi32, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256i, int32_t, __m256i, int32_t, __mmask8>("_mm256_maskz_shldi_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_shldi_epi64, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256i, int64_t, __m256i, int64_t, __mmask8>("_mm256_maskz_shldi_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
GENMARCO_SAME3V1S_INPUT(_mm256_maskz_shldv_epi16, __m256i, int16_t, __mmask16)
GENMARCO_SAME3V1S_INPUT(_mm256_maskz_shldv_epi32, __m256i, int32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_maskz_shldv_epi64, __m256i, int64_t, __mmask8)

TEST(_mm256_maskz_shrdi_epi16, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256i, int16_t, __m256i, int16_t, __mmask16>("_mm256_maskz_shrdi_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_shrdi_epi32, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256i, int32_t, __m256i, int32_t, __mmask8>("_mm256_maskz_shrdi_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_shrdi_epi64, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256i, int64_t, __m256i, int64_t, __mmask8>("_mm256_maskz_shrdi_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
GENMARCO_SAME3V1S_INPUT(_mm256_maskz_shrdv_epi16, __m256i, int16_t, __mmask16)
GENMARCO_SAME3V1S_INPUT(_mm256_maskz_shrdv_epi32, __m256i, int32_t, __mmask8)
GENMARCO_SAME3V1S_INPUT(_mm256_maskz_shrdv_epi64, __m256i, int64_t, __mmask8)

TEST(_mm512_shldi_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m512i, int16_t, __m512i, int16_t>("_mm512_shldi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_shldi_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m512i, int32_t, __m512i, int32_t>("_mm512_shldi_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_shldi_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m512i, int64_t, __m512i, int64_t>("_mm512_shldi_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_shldv_epi16, GENDATA_001)
{
    Random_Func_TThreeInThree<__m512i, int16_t, __m512i, int16_t, __m512i, int16_t>("_mm512_shldv_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_shldv_epi32, GENDATA_001)
{
    Random_Func_TThreeInThree<__m512i, int32_t, __m512i, int32_t, __m512i, int32_t>("_mm512_shldv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_shldv_epi64, GENDATA_001)
{
    Random_Func_TThreeInThree<__m512i, int64_t, __m512i, int64_t, __m512i, int64_t>("_mm512_shldv_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_shrdi_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m512i, int16_t, __m512i, int16_t>("_mm512_shrdi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_shrdi_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m512i, int32_t, __m512i, int32_t>("_mm512_shrdi_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_shrdi_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m512i, int64_t, __m512i, int64_t>("_mm512_shrdi_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_shrdv_epi16, GENDATA_001)
{
    Random_Func_TThreeInThree<__m512i, int16_t, __m512i, int16_t, __m512i, int16_t>("_mm512_shrdv_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_shrdv_epi32, GENDATA_001)
{
    Random_Func_TThreeInThree<__m512i, int32_t, __m512i, int32_t, __m512i, int32_t>("_mm512_shrdv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_shrdv_epi64, GENDATA_001)
{
    Random_Func_TThreeInThree<__m512i, int64_t, __m512i, int64_t, __m512i, int64_t>("_mm512_shrdv_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_sqrt_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m128h, int16_t>("_mm_sqrt_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_sqrt_round_sh, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m128h, int16_t>("_mm_sqrt_round_sh", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_sqrt_sh, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128h, int16_t, __m128h, int16_t>("_mm_sqrt_sh", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_ONETYPE_INPUT(_mm_store_ph, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_store_sh, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_storeu_ph, __m128h, int16_t)

TEST(_mm_sub_ph, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128h, int16_t, __m128h, int16_t>("_mm_sub_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_sub_round_sh, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m128h, int16_t>("_mm_sub_round_sh", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_sub_sh, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128h, int16_t, __m128h, int16_t>("_mm_sub_sh", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMETYPEx2_INPUT(_mm_ucomieq_sh, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_ucomige_sh, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_ucomigt_sh, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_ucomile_sh, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_ucomilt_sh, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_ucomineq_sh, __m128h, int16_t)
GENMARCO_NO_INPUT(_mm_undefined_ph)

GENMARCO_SAMETYPEx2_INPUT(_mm256_add_ph, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_castpd_ph, __m256d, double)
GENMARCO_ONETYPE_INPUT(_mm256_castph128_ph256, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_castph256_ph128, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_castph_pd, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_castph_ps, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_castph_si256, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_castps_ph, __m256, float)
GENMARCO_ONETYPE_INPUT(_mm256_castsi256_ph, __m256i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm256_cmul_pch, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_conj_pch, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvtepi16_ph, __m256i, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvtepi32_ph, __m256i, int32_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvtepi64_ph, __m256i, int64_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvtepu16_ph, __m256i, uint16_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvtepu32_ph, __m256i, uint32_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvtepu64_ph, __m256i, uint64_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvtph_pd, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvtneps_pbh, __m256, float)
GENMARCO_SAMETYPEx2_INPUT(_mm256_cvtne2ps_pbh, __m256, float)
GENMARCO_ONETYPE_INPUT(_mm256_cvtpd_ph, __m256d, double)
GENMARCO_ONETYPE_INPUT(_mm256_cvtph_epi16, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvtph_epi32, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvtph_epi64, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvtph_epu16, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvtph_epu32, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvtph_epu64, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvtsh_h, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvttph_epi16, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvttph_epi32, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvttph_epi64, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvttph_epu16, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvttph_epu32, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvttph_epu64, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvtxph_ps, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_cvtxps_ph, __m256h, int16_t)

GENMARCO_SAMETYPEx2_INPUT(_mm256_cmp_ph_mask, __m256h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm256_div_ph, __m256h, int16_t)
TEST(_mm256_dpbf16_ps, GENDATA_001)
{
    Random_Func_TThreeInThree<__m256, float, __m256bh, int16_t, __m256bh, int16_t>("_mm256_dpbf16_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_fcmadd_pch, GENDATA_001)
{
    Random_Func_TThreeInThree<__m256h, int16_t, __m256h, int16_t, __m256h, int16_t>("_mm256_fcmadd_pch",
        AVX2KI_TEST_RANDOM_LEN);
}
GENMARCO_SAMETYPEx2_INPUT(_mm256_fcmul_pch, __m256h, int16_t)
TEST(_mm256_fmadd_pch, GENDATA_001)
{
    Random_Func_TThreeInThree<__m256h, int16_t, __m256h, int16_t, __m256h, int16_t>("_mm256_fmadd_pch",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_fmadd_ph, GENDATA_001)
{
    Random_Func_TThreeInThree<__m256h, int16_t, __m256h, int16_t, __m256h, int16_t>("_mm256_fmadd_ph",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_fmaddsub_ph, GENDATA_001)
{
    Random_Func_TThreeInThree<__m256h, int16_t, __m256h, int16_t, __m256h, int16_t>("_mm256_fmaddsub_ph",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_fmsubadd_ph, GENDATA_001)
{
    Random_Func_TThreeInThree<__m256h, int16_t, __m256h, int16_t, __m256h, int16_t>("_mm256_fmsubadd_ph",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_fmsub_ph, GENDATA_001)
{
    Random_Func_TThreeInThree<__m256h, int16_t, __m256h, int16_t, __m256h, int16_t>("_mm256_fmsub_ph",
        AVX2KI_TEST_RANDOM_LEN);
}
GENMARCO_SAMETYPEx2_INPUT(_mm256_fmul_pch, __m256h, int16_t)
TEST(_mm256_fnmadd_ph, GENDATA_001)
{
    Random_Func_TThreeInThree<__m256h, int16_t, __m256h, int16_t, __m256h, int16_t>("_mm256_fnmadd_ph",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_fnmsub_ph, GENDATA_001)
{
    Random_Func_TThreeInThree<__m256h, int16_t, __m256h, int16_t, __m256h, int16_t>("_mm256_fnmsub_ph",
        AVX2KI_TEST_RANDOM_LEN);
}
GENMARCO_ONETYPE_INPUT(_mm256_fpclass_ph_mask, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_getexp_ph, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_getmant_ph, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_load_ph, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_loadu_ph, __m256h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm256_max_ph, __m256h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm256_min_ph, __m256h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm256_mul_pch, __m256h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm256_mul_ph, __m256h, int16_t)

TEST(_mm256_permutexvar_ph, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint16_t, __m256h, int16_t>("_mm256_permutexvar_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_permutex2var_ph, GENDATA_001)
{
    Random_Func_TThreeInThree<__m256h, int16_t, __m256i, uint16_t, __m256h, int16_t>("_mm256_permutex2var_ph", AVX2KI_TEST_RANDOM_LEN);
}
GENMARCO_ONETYPE_INPUT(_mm256_rcp_ph, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_reduce_add_ph, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_reduce_max_ph, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_reduce_min_ph, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_reduce_mul_ph, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_reduce_ph, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_roundscale_ph, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_rsqrt_ph, __m256h, int16_t)

TEST(_mm256_scalef_ph, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256h, int16_t, __m256h, int16_t>("_mm256_scalef_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_set1_pch, GENDATA_001){
    Random_Func_TOneInSOne<_Float16 _Complex>("_mm256_set1_pch", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_set1_ph, GENDATA_001){
    Random_Func_TOneInSOne<_Float16>("_mm256_set1_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_set_ph, GENDATA_001)
{
    Random_Func_TTwoInSSixteen<_Float16>("_mm256_set_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_setr_ph, GENDATA_001)
{
    Random_Func_TTwoInSSixteen<_Float16>("_mm256_setr_ph", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_NO_INPUT(_mm256_setzero_ph)
GENMARCO_ONETYPE_INPUT(_mm256_sqrt_ph, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_store_ph, __m256h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm256_storeu_ph, __m256h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm256_sub_ph, __m256h, int16_t)
GENMARCO_NO_INPUT(_mm256_undefined_ph)
GENMARCO_ONETYPE_INPUT(_mm256_zextph128_ph256, __m128h, int16_t)
GENMARCO_3V1S_INPUT(_mm256_mask_add_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_mask_blend_ph, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_mask_cmp_ph_mask, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_mask_cmul_pch, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_conj_pch, __m256h, int16_t, __m256h, int16_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtepi16_ph, __m256h, int16_t, __m256i, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtepi32_ph, __m128h, int16_t, __m256i, int32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtepi64_ph, __m128h, int16_t, __m256i, int64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtepu16_ph, __m256h, int16_t, __m256i, uint16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtepu32_ph, __m128h, int16_t, __m256i, uint32_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtepu64_ph, __m128h, int16_t, __m256i, uint64_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_mask_cvtne2ps_pbh, __m256bh, int16_t, __m256, float, __m256, float, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtneps_pbh, __m128bh, int16_t, __m256, float, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtpbh_ps, __m256, float, __m128bh, int16_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtpd_ph, __m128h, int16_t, __m256d, double, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtph_epi16, __m256i, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtph_epi32, __m256i, int32_t, __m128h, int16_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtph_epi64, __m256i, int64_t, __m128h, int16_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtph_epu16, __m256i, uint16_t, __m256h, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtph_epu32, __m256i, uint32_t, __m128h, int16_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtph_epu64, __m256i, uint64_t, __m128h, int16_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtph_pd, __m256d, double, __m128h, int16_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvttph_epi16, __m256i, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_mask_cvttph_epi32, __m256i, int32_t, __m128h, int16_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvttph_epi64, __m256i, int64_t, __m128h, int16_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvttph_epu16, __m256i, uint16_t, __m256h, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_mask_cvttph_epu32, __m256i, uint32_t, __m128h, int16_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvttph_epu64, __m256i, uint64_t, __m128h, int16_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtxph_ps, __m256, float, __m128h, int16_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_mask_cvtxps_ph, __m128h, int16_t, __m256, float, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_mask_div_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_mask_dpbf16_ps, __m256, float, __m256bh, int16_t, __m256bh, int16_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_mask_fcmadd_pch, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_mask_fcmul_pch, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_mask_fmadd_pch, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_mask_fmadd_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_mask_fmaddsub_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_mask_fmsubadd_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_mask_fmsub_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_mask_fmul_pch, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_mask_fnmadd_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_mask_fnmsub_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_1V1S_INPUT(_mm256_mask_fpclass_ph_mask, __m256h, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_mask_getexp_ph, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_mask_getmant_ph, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_mask_max_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_mask_min_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_mask_mul_pch, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_mask_mul_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_mask_rcp_ph, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_mask_reduce_ph, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_mask_roundscale_ph, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_mask_rsqrt_ph, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_mask_scalef_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_mask_sqrt_ph, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_mask_sub_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)

GENMARCO_2V1S_INPUT(_mm256_maskz_add_ph, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_maskz_cmul_pch, __m256h, int16_t, __m256h, int16_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_conj_pch, __m256h, int16_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvtepi16_ph, __m256i, int16_t, __mmask16)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvtepi32_ph, __m256i, int32_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvtepi64_ph, __m256i, int64_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvtepu16_ph, __m256i, uint16_t, __mmask16)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvtepu32_ph, __m256i, uint32_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvtepu64_ph, __m256i, uint64_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_maskz_cvtne2ps_pbh, __m256, float, __m256, float, __mmask16)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvtneps_pbh, __m256, float, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvtpbh_ps, __m128bh, int16_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvtpd_ph, __m256d, double, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvtph_epi16, __m256h, int16_t, __mmask16)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvtph_epi32, __m128h, int16_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvtph_epi64, __m128h, int16_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvtph_epu16, __m256h, int16_t, __mmask16)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvtph_epu32, __m128h, int16_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvtph_epu64, __m128h, int16_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvtph_pd, __m128h, int16_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvttph_epi16, __m256h, int16_t, __mmask16)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvttph_epi32, __m128h, int16_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvttph_epi64, __m128h, int16_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvttph_epu16, __m256h, int16_t, __mmask16)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvttph_epu32, __m128h, int16_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvttph_epu64, __m128h, int16_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvtxph_ps, __m128h, int16_t, __mmask8)
GENMARCO_1V1S_INPUT(_mm256_maskz_cvtxps_ph, __m256, float, __mmask8)

GENMARCO_2V1S_INPUT(_mm256_maskz_div_ph, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_maskz_dpbf16_ps, __m256, float, __m256bh, int16_t, __m256bh, int16_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_maskz_fcmadd_pch, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_maskz_fcmul_pch, __m256h, int16_t, __m256h, int16_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_maskz_fmadd_pch, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_maskz_fmadd_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_maskz_fmaddsub_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_maskz_fmsubadd_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_maskz_fmsub_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_maskz_fmul_pch, __m256h, int16_t, __m256h, int16_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_maskz_fnmadd_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_maskz_fnmsub_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_mask3_fcmadd_pch, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_mask3_fmadd_pch, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask8)
GENMARCO_3V1S_INPUT(_mm256_mask3_fmadd_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_mask3_fmaddsub_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_mask3_fmsubadd_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_mask3_fmsub_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_mask3_fnmadd_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_3V1S_INPUT(_mm256_mask3_fnmsub_ph, __m256h, int16_t, __m256h, int16_t, __m256h, int16_t, __mmask16)

GENMARCO_1V1S_INPUT(_mm256_maskz_getexp_ph, __m256h, int16_t, __mmask16)
GENMARCO_1V1S_INPUT(_mm256_maskz_getmant_ph, __m256h, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_maskz_max_ph, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_maskz_min_ph, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_maskz_mul_pch, __m256h, int16_t, __m256h, int16_t, __mmask8)
GENMARCO_2V1S_INPUT(_mm256_maskz_mul_ph, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_1V1S_INPUT(_mm256_maskz_rcp_ph, __m256h, int16_t, __mmask16)
GENMARCO_1V1S_INPUT(_mm256_maskz_reduce_ph, __m256h, int16_t, __mmask16)
GENMARCO_1V1S_INPUT(_mm256_maskz_roundscale_ph, __m256h, int16_t, __mmask16)
GENMARCO_1V1S_INPUT(_mm256_maskz_rsqrt_ph, __m256h, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_maskz_scalef_ph, __m256h, int16_t, __m256h, int16_t, __mmask16)
GENMARCO_1V1S_INPUT(_mm256_maskz_sqrt_ph, __m256h, int16_t, __mmask16)
GENMARCO_2V1S_INPUT(_mm256_maskz_sub_ph, __m256h, int16_t, __m256h, int16_t, __mmask16)

TEST(_mm512_add_ph, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512h, int16_t>("_mm512_add_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_add_round_ph, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512h, int16_t>("_mm512_add_round_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castpd_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_castpd_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castph128_ph512, GENDATA_001)
{
    Random_Func_TOneInOne<__m128h, int16_t>("_mm512_castph128_ph512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castph256_ph512, GENDATA_001)
{
    Random_Func_TOneInOne<__m256h, int16_t>("_mm512_castph256_ph512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castph512_ph128, GENDATA_001)
{
    Random_Func_TOneInOne<__m512h, int16_t>("_mm512_castph512_ph128", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castph512_ph256, GENDATA_001)
{
    Random_Func_TOneInOne<__m512h, int16_t>("_mm512_castph512_ph256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castph_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512h, int16_t>("_mm512_castph_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castph_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512h, int16_t>("_mm512_castph_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castph_si512, GENDATA_001)
{
    Random_Func_TOneInOne<__m512h, int16_t>("_mm512_castph_si512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castps_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_castps_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castsi512_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int16_t>("_mm512_castsi512_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmul_pch, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512h, int16_t>("_mm512_cmul_pch", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmul_round_pch, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512h, int16_t>("_mm512_cmul_round_pch", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_conj_pch, GENDATA_001)
{
    Random_Func_TOneInOne<__m512h, int16_t>("_mm512_conj_pch", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtepi16_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int16_t>("_mm512_cvtepi16_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtepi32_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int32_t>("_mm512_cvtepi32_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtepi64_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int64_t>("_mm512_cvtepi64_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtepu16_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint16_t>("_mm512_cvtepu16_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtepu32_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint32_t>("_mm512_cvtepu32_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtepu64_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_cvtepu64_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtne2ps_pbh, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512, float>("_mm512_cvtne2ps_pbh", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtneps_pbh, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_cvtneps_pbh", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtpd_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, double>("_mm512_cvtpd_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtph_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m512h, int16_t>("_mm512_cvtph_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtph_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256h, int16_t>("_mm512_cvtph_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtph_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128h, int16_t>("_mm512_cvtph_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtph_epu16, GENDATA_001)
{
    Random_Func_TOneInOne<__m512h, int16_t>("_mm512_cvtph_epu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtph_epu32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256h, int16_t>("_mm512_cvtph_epu32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtph_epu64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128h, int16_t>("_mm512_cvtph_epu64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtph_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128h, int16_t>("_mm512_cvtph_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundepi16_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int16_t>("_mm512_cvt_roundepi16_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundepi32_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int32_t>("_mm512_cvt_roundepi32_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundepi64_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int64_t>("_mm512_cvt_roundepi64_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundepu16_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint16_t>("_mm512_cvt_roundepu16_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundepu32_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint32_t>("_mm512_cvt_roundepu32_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundepu64_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_cvt_roundepu64_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundpd_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, double>("_mm512_cvt_roundpd_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundph_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m512h, int16_t>("_mm512_cvt_roundph_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundph_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256h, int16_t>("_mm512_cvt_roundph_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundph_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128h, int16_t>("_mm512_cvt_roundph_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundph_epu16, GENDATA_001)
{
    Random_Func_TOneInOne<__m512h, int16_t>("_mm512_cvt_roundph_epu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundph_epu32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256h, int16_t>("_mm512_cvt_roundph_epu32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundph_epu64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128h, int16_t>("_mm512_cvt_roundph_epu64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundph_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128h, int16_t>("_mm512_cvt_roundph_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtsh_h, GENDATA_001)
{
    Random_Func_TOneInOne<__m512h, int16_t>("_mm512_cvtsh_h", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvttph_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m512h, int16_t>("_mm512_cvttph_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvttph_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256h, int16_t>("_mm512_cvttph_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvttph_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128h, int16_t>("_mm512_cvttph_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvttph_epu16, GENDATA_001)
{
    Random_Func_TOneInOne<__m512h, int16_t>("_mm512_cvttph_epu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvttph_epu32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256h, int16_t>("_mm512_cvttph_epu32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvttph_epu64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128h, int16_t>("_mm512_cvttph_epu64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtt_roundph_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m512h, int16_t>("_mm512_cvtt_roundph_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtt_roundph_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256h, int16_t>("_mm512_cvtt_roundph_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtt_roundph_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128h, int16_t>("_mm512_cvtt_roundph_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtt_roundph_epu16, GENDATA_001)
{
    Random_Func_TOneInOne<__m512h, int16_t>("_mm512_cvtt_roundph_epu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtt_roundph_epu32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256h, int16_t>("_mm512_cvtt_roundph_epu32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtt_roundph_epu64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128h, int16_t>("_mm512_cvtt_roundph_epu64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtxph_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256h, int16_t>("_mm512_cvtxph_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtxps_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_cvtxps_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtx_roundph_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256h, int16_t>("_mm512_cvtx_roundph_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtx_roundps_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_cvtx_roundps_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_div_ph, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512h, int16_t>("_mm512_div_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_div_round_ph, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512h, int16_t>("_mm512_div_round_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_dpbf16_ps, GENDATA_001)
{
    Random_Func_TThreeInThree<__m512, float, __m512bh, int16_t, __m512bh, int16_t>("_mm512_dpbf16_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_DIFFTYPEx3_INPUT(_mm512_fcmadd_pch, __m512h, int16_t, __m512h, int16_t, __m512h, int16_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fcmadd_round_pch, __m512h, int16_t, __m512h, int16_t, __m512h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm512_fcmul_pch, __m512h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm512_fcmul_round_pch, __m512h, int16_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fmadd_pch, __m512h, int16_t, __m512h, int16_t, __m512h, int16_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fmadd_ph, __m512h, int16_t, __m512h, int16_t, __m512h, int16_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fmadd_round_pch, __m512h, int16_t, __m512h, int16_t, __m512h, int16_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fmadd_round_ph, __m512h, int16_t, __m512h, int16_t, __m512h, int16_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fmaddsub_ph, __m512h, int16_t, __m512h, int16_t, __m512h, int16_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fmaddsub_round_ph, __m512h, int16_t, __m512h, int16_t, __m512h, int16_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fmsubadd_ph, __m512h, int16_t, __m512h, int16_t, __m512h, int16_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fmsubadd_round_ph, __m512h, int16_t, __m512h, int16_t, __m512h, int16_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fmsub_ph, __m512h, int16_t, __m512h, int16_t, __m512h, int16_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fmsub_round_ph, __m512h, int16_t, __m512h, int16_t, __m512h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm512_fmul_pch, __m512h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm512_fmul_round_pch, __m512h, int16_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fnmadd_ph, __m512h, int16_t, __m512h, int16_t, __m512h, int16_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fnmadd_round_ph, __m512h, int16_t, __m512h, int16_t, __m512h, int16_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fnmsub_ph, __m512h, int16_t, __m512h, int16_t, __m512h, int16_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm512_fnmsub_round_ph, __m512h, int16_t, __m512h, int16_t, __m512h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm512_getexp_ph, __m512h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm512_getexp_round_ph, __m512h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm512_getmant_ph, __m512h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm512_getmant_round_ph, __m512h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm512_load_ph, __m512h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm512_loadu_ph, __m512h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm512_max_ph, __m512h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm512_max_round_ph, __m512h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm512_min_ph, __m512h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm512_min_round_ph, __m512h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm512_mul_pch, __m512h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm512_mul_ph, __m512h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm512_mul_round_pch, __m512h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm512_mul_round_ph, __m512h, int16_t)
GENMARCO_DIFFTYPEx2_INPUT(_mm512_permutexvar_ph, __m512i, uint16_t, __m512h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm512_rcp_ph, __m512h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm512_reduce_add_ph, __m512h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm512_reduce_max_ph, __m512h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm512_reduce_min_ph, __m512h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm512_reduce_mul_ph, __m512h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm512_reduce_ph, __m512h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm512_roundscale_ph, __m512h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm512_roundscale_round_ph, __m512h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm512_rsqrt_ph, __m512h, int16_t)

TEST(_mm512_permutex2var_ph, GENDATA_001)
{
    Random_Func_TThreeInThree<__m512h, int16_t, __m512i, uint16_t, __m512h, int16_t>("_mm512_permutex2var_ph", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_ONETYPE_INPUT(_mm512_reduce_round_ph, __m512h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm512_scalef_ph, __m512h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm512_scalef_round_ph, __m512h, int16_t)

TEST(_mm512_set1_pch, GENDATA_001){
    Random_Func_TOneInSOne<_Float16 _Complex>("_mm512_set1_pch", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_set1_ph, GENDATA_001){
    Random_Func_TOneInSOne<_Float16>("_mm512_set1_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_set_ph, GENDATA_001)
{
    Random_Func_NSameScalar<_Float16>("_mm512_set_ph", AVX2KI_TEST_RANDOM_LEN, 0x20);
}

TEST(_mm512_setr_ph, GENDATA_001)
{
    Random_Func_NSameScalar<_Float16>("_mm512_setr_ph", AVX2KI_TEST_RANDOM_LEN, 0x20);
}

GENMARCO_NO_INPUT(_mm512_setzero_ph)
GENMARCO_ONETYPE_INPUT(_mm512_sqrt_ph, __m512h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm512_sqrt_round_ph, __m512h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm512_store_ph, __m512h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm512_storeu_ph, __m512h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm512_sub_ph, __m512h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm512_sub_round_ph, __m512h, int16_t)
GENMARCO_NO_INPUT(_mm512_undefined_ph)
GENMARCO_ONETYPE_INPUT(_mm512_zextph128_ph512, __m128h, int16_t)
GENMARCO_ONETYPE_INPUT(_mm512_zextph256_ph512, __m256h, int16_t)
