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
#define fileSuffix _imm

TEST(_mm512_set4_ps, GENDATA_001)
{
    Random_Func_TFourInSFour<float32_t, float32_t, float32_t, float32_t>("_mm512_set4_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_setr_m128, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128, float, __m128, float>("_mm256_setr_m128", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_setr_m128d, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128, double, __m128, double>("_mm256_setr_m128d", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_setr4_epi32, GENDATA_001)
{
    Random_Func_TFourInSFour<__int32, __int32, __int32, __int32>("_mm512_setr4_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_setr4_epi64, GENDATA_001)
{
    Random_Func_TFourInSFour<__int64, __int64, __int64, __int64>("_mm512_setr4_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_setr4_pd, GENDATA_001)
{
    Random_Func_TFourInSFour<double, double, double, double>("_mm512_setr4_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_setr4_ps, GENDATA_001)
{
    Random_Func_TFourInSFour<float32_t, float32_t, float32_t, float32_t>("_mm512_setr4_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_kconcathi_64, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask16, __mmask16>("_mm512_kconcathi_64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_kconcatlo_64, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask16, __mmask16>("_mm512_kconcatlo_64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_kmerge2l1l, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask16, __mmask16>("_mm512_kmerge2l1l", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_kmovlhb, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask16, __mmask16>("_mm512_kmovlhb", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_extract_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, int8_t, int>("_mm256_extract_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_extract_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, int16_t, int>("_mm256_extract_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_extract_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm256_extract_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_extract_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int64_t>("_mm256_extract_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_storeu_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int32_t, int32_t>("_mm_storeu_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_sll_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, int64_t, __m128i, int64_t>("_mm512_sll_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_lddqu_si128, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int32_t>("_mm_lddqu_si128", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_lddqu_si256, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm256_lddqu_si256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_load_epi32, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, int32_t>("_mm_maskz_load_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_load_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int32_t, __m256i, int32_t, __mmask8>("_mm256_mask_load_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_load_epi32, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, int32_t>("_mm256_maskz_load_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_load_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int32_t, __m512i, int32_t, __mmask16>("_mm512_mask_load_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_load_epi32, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask16, int32_t>("_mm512_maskz_load_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_load_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int64_t, __m128i, int64_t, __mmask8>("_mm_mask_load_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_load_epi64, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, int64_t>("_mm_maskz_load_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_load_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int64_t, __m256i, int64_t, __mmask8>("_mm256_mask_load_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_load_epi64, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, int64_t>("_mm256_maskz_load_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_load_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m512i, int64_t, __mmask8>("_mm512_mask_load_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_load_epi64, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, int64_t>("_mm512_maskz_load_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_load_mask8, GENDATA_001)
{
    Random_Func_TOneInSOne<__mmask8>("_load_mask8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_load_mask16, GENDATA_001)
{
    Random_Func_TOneInSOne<__mmask16>("_load_mask16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_load_mask32, GENDATA_001)
{
    Random_Func_TOneInSOne<__mmask32>("_load_mask32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_load_mask64, GENDATA_001)
{
    Random_Func_TOneInSOne<uint64_t>("_load_mask64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_load_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128d, double, __m128d, double, __mmask8>("_mm_mask_load_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_load_pd, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, double>("_mm_maskz_load_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_load_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256d, double, __m256d, double, __mmask8>("_mm256_mask_load_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_load_pd, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, double>("_mm256_maskz_load_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_load_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_load_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_load_pd, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, double>("_mm512_maskz_load_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_load_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_mask_load_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_load_ps, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, float>("_mm_maskz_load_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_load_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256, float, __m256, float, __mmask8>("_mm256_mask_load_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_load_ps, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, float>("_mm256_maskz_load_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_load_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask8>("_mm512_mask_load_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_load_ps, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, float>("_mm512_maskz_load_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_loaddup_pd, GENDATA_001)
{
    Random_Func_TOneInSOne<double>("_mm_loaddup_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_loadu_epi16, GENDATA_001)
{
    Random_Func_TOneInSOne<int16_t>("_mm_loadu_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_loadu_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int16_t, __m128i, int16_t, __mmask8>("_mm_mask_loadu_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_loadu_epi16, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, int16_t>("_mm_maskz_loadu_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_loadu_epi16, GENDATA_001)
{
    Random_Func_TOneInSOne<int16_t>("_mm256_loadu_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_loadu_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int16_t, __m256i, int16_t, __mmask16>("_mm256_mask_loadu_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_loadu_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, int16_t, __mmask16>("_mm256_maskz_loadu_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_loadu_epi16, GENDATA_001)
{
    Random_Func_TOneInSOne<int16_t>("_mm512_loadu_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_loadu_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int16_t, __m512i, int16_t, __mmask32>("_mm512_mask_loadu_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_loadu_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int16_t, __mmask32>("_mm512_maskz_loadu_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_loadu_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int32_t, __m128i, int32_t, __mmask8>("_mm_mask_loadu_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_loadu_epi32, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, int32_t>("_mm_maskz_loadu_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_loadu_epi32, GENDATA_001)
{
    Random_Func_TOneInSOne<int32_t>("_mm256_loadu_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_loadu_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int32_t, __m256i, int32_t, __mmask8>("_mm256_mask_loadu_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_loadu_epi32, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, int32_t>("_mm256_maskz_loadu_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_loadu_epi32, GENDATA_001)
{
    Random_Func_TOneInSOne<int32_t>("_mm512_loadu_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_loadu_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int32_t, __m512i, int32_t, __mmask16>("_mm512_mask_loadu_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_loadu_epi64, GENDATA_001)
{
    Random_Func_TOneInSOne<int64_t>("_mm_loadu_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_loadu_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int64_t, __m128i, int64_t, __mmask8>("_mm_mask_loadu_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_loadu_epi64, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, int64_t>("_mm_maskz_loadu_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_loadu_epi64, GENDATA_001)
{
    Random_Func_TOneInSOne<int64_t>("_mm256_loadu_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_loadu_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int64_t, __m256i, int64_t, __mmask8>("_mm256_mask_loadu_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_loadu_epi64, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, int64_t>("_mm256_maskz_loadu_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_loadu_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m512i, int64_t, __mmask8>("_mm512_mask_loadu_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_loadu_epi64, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, int64_t>("_mm512_maskz_loadu_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_loadu_epi8, GENDATA_001)
{
    Random_Func_TOneInSOne<int8_t>("_mm_loadu_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_loadu_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int8_t, __m128i, int8_t, __mmask16>("_mm_mask_loadu_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_loadu_epi8, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask16, int8_t>("_mm_maskz_loadu_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_loadu_epi8, GENDATA_001)
{
    Random_Func_TOneInSOne<int8_t>("_mm256_loadu_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_loadu_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int8_t, __m256i, int8_t, __mmask32>("_mm256_mask_loadu_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_loadu_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, int8_t, __mmask32>("_mm256_maskz_loadu_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_loadu_epi8, GENDATA_001)
{
    Random_Func_TOneInSOne<int8_t>("_mm512_loadu_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_loadu_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128d, double, __m128d, double, __mmask8>("_mm_mask_loadu_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_loadu_pd, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, double>("_mm_maskz_loadu_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_loadu_pd, GENDATA_001)
{
    Random_Func_TOneInSOne<double>("_mm256_loadu_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_loadu_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256d, double, __m256d, double, __mmask8>("_mm256_mask_loadu_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_loadu_pd, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, double>("_mm256_maskz_loadu_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_loadu_pd, GENDATA_001)
{
    Random_Func_TOneInSOne<double>("_mm512_loadu_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_loadu_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_loadu_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_loadu_pd, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, double>("_mm512_maskz_loadu_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_loadu_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_mask_loadu_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_loadu_ps, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, float>("_mm_maskz_loadu_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_loadu_ps, GENDATA_001)
{
    Random_Func_TOneInSOne<float>("_mm256_loadu_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_loadu_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256, float, __m256, float, __mmask8>("_mm256_mask_loadu_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_loadu_ps, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, float>("_mm256_maskz_loadu_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_loadu_ps, GENDATA_001)
{
    Random_Func_TOneInSOne<float>("_mm512_loadu_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_loadu_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_loadu_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_loadu_ps, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask16, float>("_mm512_maskz_loadu_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_srlv_epi32, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, int32_t, __m256i, int32_t, __m256i, int32_t, __mmask8>("_mm256_mask_srlv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_srlv_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int32_t, __m256i, int32_t, __mmask8>("_mm256_maskz_srlv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_srlv_epi32, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, int32_t, __m512i, int32_t, __m512i, int32_t, __mmask16>("_mm512_mask_srlv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_srlv_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int32_t, __m512i, int32_t, __mmask16>("_mm512_maskz_srlv_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_srlv_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, int64_t, __m128i, int64_t>("_mm_srlv_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_srlv_epi64, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, int64_t, __m128i, int64_t, __m128i, int64_t, __mmask8>("_mm_mask_srlv_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_srlv_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int64_t, __m128i, int64_t, __mmask8>("_mm_maskz_srlv_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_srlv_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, int64_t, __m256i, int64_t>("_mm256_srlv_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_srlv_epi64, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, int64_t, __m256i, int64_t, __m256i, int64_t, __mmask8>("_mm256_mask_srlv_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_srlv_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int64_t, __m256i, int64_t, __mmask8>("_mm256_maskz_srlv_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_srlv_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, int64_t, __m512i, int64_t>("_mm512_srlv_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_srlv_epi64, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, int64_t, __m512i, int64_t, __m512i, int64_t, __mmask8>("_mm512_mask_srlv_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_srlv_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m512i, int64_t, __mmask8>("_mm512_maskz_srlv_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_addcarry_u64, GENDATA_001)
{
    Random_Func_TFourInSFour<uint8_t, uint64_t, uint64_t, uint64_t>("_addcarry_u64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_addcarryx_u32, GENDATA_001)
{
    Random_Func_TFourInSFour<uint8_t, uint32_t, uint32_t, uint32_t>("_addcarryx_u32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_addcarryx_u64, GENDATA_001)
{
    Random_Func_TFourInSFour<uint8_t, uint64_t, uint64_t, uint64_t>("_addcarryx_u64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_broadcast_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, double>("_mm256_broadcast_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_broadcast_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float>("_mm256_broadcast_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_broadcast_sd, GENDATA_001)
{
    Random_Func_TOneInSOne<double>("_mm256_broadcast_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_broadcast_ss, GENDATA_001)
{
    Random_Func_TOneInSOne<float>("_mm256_broadcast_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmp_epi16_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128i, int16_t, __m128i, int16_t>("_mm_cmp_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmp_epi16_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256i, int16_t, __m256i, int16_t>("_mm256_cmp_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmp_epi16_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256i, int16_t, __m256i, int16_t, __mmask16>("_mm256_mask_cmp_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmp_epi16_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m512i, int16_t, __m512i, int16_t>("_mm512_cmp_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmp_epi32_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128i, int32_t, __m128i, int32_t, __mmask8>("_mm_mask_cmp_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmp_epi32_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256i, int32_t, __m256i, int32_t, __mmask8>("_mm256_mask_cmp_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmp_epi32_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512i, int32_t, __m512i, int32_t, __mmask16>("_mm512_mask_cmp_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmp_epi64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128i, int32_t, __m128i, int32_t>("_mm_cmp_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmp_epi64_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128i, int64_t, __m128i, int64_t, __mmask8>("_mm_mask_cmp_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_loadu_epi64, GENDATA_001)
{
    Random_Func_TOneInSOne<int64_t>("_mm512_loadu_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmp_epi64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256i, int64_t, __m256i, int64_t>("_mm256_cmp_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmp_epi64_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256i, int64_t, __m256i, int64_t, __mmask8>("_mm256_mask_cmp_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmp_epi64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m512i, int64_t, __m512i, int64_t>("_mm512_cmp_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmp_epi64_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512i, int64_t, __m512i, int64_t, __mmask8>("_mm512_mask_cmp_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmp_epu32_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256i, uint32_t, __m256i, uint32_t>("_mm256_cmp_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmp_epu64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128i, uint64_t, __m128i, uint64_t>("_mm_cmp_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmp_epu16_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m512i, uint16_t, __m512i, uint16_t>("_mm512_cmp_epu16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmp_epi8_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128i, int8_t, __m128i, int8_t>("_mm_cmp_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmp_epi8_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128i, int8_t, __m128i, int8_t, __mmask8>("_mm_mask_cmp_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmp_epu16_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128i, uint16_t, __m128i, uint16_t>("_mm_cmp_epu16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmp_epu16_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256i, uint16_t, __m256i, uint16_t>("_mm256_cmp_epu16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmp_epu16_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256i, uint16_t, __m256i, uint16_t, __mmask16>("_mm256_mask_cmp_epu16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmp_epu16_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512i, uint16_t, __m512i, uint16_t, __mmask32>("_mm512_mask_cmp_epu16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmp_epu32_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128i, uint32_t, __m128i, uint32_t>("_mm_cmp_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmp_epu32_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128i, uint32_t, __m128i, uint32_t, __mmask8>("_mm_mask_cmp_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmp_epu32_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256i, uint32_t, __m256i, uint32_t, __mmask8>("_mm256_mask_cmp_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmp_epu32_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m512i, uint32_t, __m512i, uint32_t>("_mm512_cmp_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmp_epu64_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_mask_cmp_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmp_epu64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256i, uint64_t, __m256i, uint64_t>("_mm256_cmp_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmp_epu64_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256i, uint64_t, __m256i, uint64_t, __mmask8>("_mm256_mask_cmp_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmp_epu64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m512i, uint64_t, __m512i, uint64_t>("_mm512_cmp_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmp_epu64_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512i, uint64_t, __m512i, uint64_t, __mmask8>("_mm512_mask_cmp_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmp_epu8_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128i, uint8_t, __m128i, uint8_t>("_mm_cmp_epu8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmp_epu8_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256i, uint8_t, __m256i, uint8_t>("_mm256_cmp_epu8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmp_epu8_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256i, uint8_t, __m256i, uint8_t, __mmask32>("_mm256_mask_cmp_epu8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmp_epu8_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m512i, uint8_t, __m512i, uint8_t>("_mm512_cmp_epu8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmp_epu8_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512i, uint8_t, __m512i, uint8_t, uint64_t>("_mm512_mask_cmp_epu8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmp_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128d, double, __m128d, double>("_mm_cmp_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmp_pd_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128d, double, __m128d, double>("_mm_cmp_pd_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmp_pd_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128d, double, __m128d, double, __mmask8>("_mm_mask_cmp_pd_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmp_pd_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256d, double, __m256d, double>("_mm256_cmp_pd_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmp_pd_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256d, double, __m256d, double, __mmask8>("_mm256_mask_cmp_pd_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmp_pd_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_cmp_pd_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmp_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128, float, __m128, float>("_mm_cmp_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmp_ps_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128, float, __m128, float>("_mm_cmp_ps_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmp_ps_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128, float, __m128, float, __mmask8>("_mm_mask_cmp_ps_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmp_ps_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256, float, __m256, float>("_mm256_cmp_ps_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmp_ps_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256, float, __m256, float, __mmask8>("_mm256_mask_cmp_ps_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmp_ps_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_cmp_ps_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmp_sd, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128d, double, __m128d, double>("_mm_cmp_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmp_sd_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128d, double, __m128d, double>("_mm_cmp_sd_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmp_sd_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128d, double, __m128d, double, __mmask8>("_mm_mask_cmp_sd_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmp_ss, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128, float, __m128, float>("_mm_cmp_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmp_ss_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128, float, __m128, float>("_mm_cmp_ss_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmp_ss_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128, float, __m128, float, __mmask8>("_mm_mask_cmp_ss_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_compressstoreu_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int32_t, __m128i, int32_t, __mmask8>("_mm_mask_compressstoreu_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_compressstoreu_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int32_t, __m256i, int32_t, __mmask8>("_mm256_mask_compressstoreu_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_compressstoreu_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int32_t, __m512i, int32_t, __mmask16>("_mm512_mask_compressstoreu_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_compressstoreu_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int64_t, __m128i, int64_t, __mmask8>("_mm_mask_compressstoreu_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_compressstoreu_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int64_t, __m256i, int64_t, __mmask8>("_mm256_mask_compressstoreu_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_compressstoreu_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m512i, int64_t, __mmask8>("_mm512_mask_compressstoreu_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_compressstoreu_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256d, double, __m256d, double, __mmask8>("_mm256_mask_compressstoreu_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_compressstoreu_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_compressstoreu_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_compressstoreu_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256, float, __m256, float, __mmask8>("_mm256_mask_compressstoreu_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_compressstoreu_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_compressstoreu_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_loadu2_m128i, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, int32_t, __m128i, int32_t>("_mm256_loadu2_m128i", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskload_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int32_t, int>("_mm_maskload_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskload_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, __int64, __int64>("_mm_maskload_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskload_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, __int64, __int64>("_mm256_maskload_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskload_pd, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128d, double, __m128i, __int64>("_mm_maskload_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskload_pd, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256d, double, __m256i, __int64>("_mm256_maskload_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskload_ps, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128, float, __m128i, __int32>("_mm_maskload_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskload_ps, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256, float, __m256i, __int32>("_mm256_maskload_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskstore_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, __int32, __m128i, __int32, int>("_mm_maskstore_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskstore_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, __int32, __m256i, __int32, int>("_mm256_maskstore_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskstore_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, __int64, __m256i, __int64, int>("_mm256_maskstore_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskstore_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, __int64, __m128i, __int64, int>("_mm_maskstore_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskstore_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, __int64, __m128d, double, double>("_mm_maskstore_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskstore_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, __int64, __m256d, double, double>("_mm256_maskstore_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskstore_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, __int32, __m128, float, float>("_mm_maskstore_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskstore_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, __int32, __m256, float, float>("_mm256_maskstore_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_store_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int32_t, __m256i, int32_t, __mmask8>("_mm256_mask_store_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_store_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int32_t, __m512i, int32_t, __mmask16>("_mm512_mask_store_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_store_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m512i, int64_t, __mmask8>("_mm512_mask_store_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_store_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128d, double, __m128d, double, __mmask8>("_mm_mask_store_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_store_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256d, double, __m256d, double, __mmask8>("_mm256_mask_store_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_store_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_store_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_store_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_mask_store_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmp_epi32_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m128i, __int32, __m128i, __int32>("_mm_cmp_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmp_epi32_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256i, __int32, __m256i, __int32>("_mm256_cmp_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmp_epi8_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256i, __int8, __m256i, __int8>("_mm256_cmp_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmp_epi8_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256i, __int8, __m256i, __int8, __mmask32>("_mm256_mask_cmp_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmp_epi8_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512i, __int8, __m512i, __int8, uint64_t>("_mm512_mask_cmp_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmp_epu16_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128i, __int16, __m128i, __int16, __mmask8>("_mm_mask_cmp_epu16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmp_epu32_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512i, __int32, __m512i, __int32, __mmask16>("_mm512_mask_cmp_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmp_epu8_mask, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128i, uint8_t, __m128i, uint8_t, __mmask16>("_mm_mask_cmp_epu8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_loadu_epi32, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask16, __int32>("_mm512_maskz_loadu_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_compressstoreu_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_mask_compressstoreu_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_expandloadu_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, __int64, __m128i, __int64, __mmask8>("_mm_mask_expandloadu_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_expandloadu_epi64, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, __int64>("_mm_maskz_expandloadu_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_expandloadu_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, __int64, __m256i, __int64, __mmask8>("_mm256_mask_expandloadu_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_expandloadu_epi64, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, __int64>("_mm256_maskz_expandloadu_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_expandloadu_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, __int64, __m512i, __int64, __mmask8>("_mm512_mask_expandloadu_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_expandloadu_epi64, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, __int64>("_mm512_maskz_expandloadu_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_expandloadu_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128d, double, __m128d, double, __mmask8>("_mm_mask_expandloadu_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_expandloadu_pd, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, double>("_mm_maskz_expandloadu_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_expandloadu_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256d, double, __m256d, double, __mmask8>("_mm256_mask_expandloadu_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_expandloadu_pd, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, double>("_mm256_maskz_expandloadu_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_expandloadu_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_expandloadu_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_expandloadu_pd, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, double>("_mm512_maskz_expandloadu_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_expandloadu_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_mask_expandloadu_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_expandloadu_ps, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, float>("_mm_maskz_expandloadu_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_expandloadu_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256, float, __m256, float, __mmask8>("_mm256_mask_expandloadu_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_expandloadu_ps, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, float>("_mm256_maskz_expandloadu_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_expandloadu_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_expandloadu_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_expandloadu_ps, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask16, float>("_mm512_maskz_expandloadu_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_expandloadu_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, __int32, __m128i, __int32, __mmask8>("_mm_mask_expandloadu_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_expandloadu_epi32, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, __int32>("_mm_maskz_expandloadu_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_expandloadu_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, __int32, __m256i, __int32, __mmask8>("_mm256_mask_expandloadu_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_expandloadu_epi32, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, __int32>("_mm256_maskz_expandloadu_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_expandloadu_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, __int32, __m512i, __int32, __mmask16>("_mm512_mask_expandloadu_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_expandloadu_epi32, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask16, __int32>("_mm512_maskz_expandloadu_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_load_sd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128d, double, __m128d, double, __mmask8>("_mm_mask_load_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_load_sd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<m128df64, double, __mmask8>("_mm_maskz_load_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_load_ss, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_mask_load_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_load_ss, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<m128f32, float, __mmask8>("_mm_maskz_load_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_comi_round_ss, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128, float>("_mm_comi_round_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_loadh_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128d, double, double>("_mm_loadh_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_loadbe_i32, GENDATA_001)
{
    Random_Func_TOneInSOne<__int32>("_loadbe_i32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_loadbe_i64, GENDATA_001)
{
    Random_Func_TOneInSOne<__int64>("_loadbe_i64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_loadu_si16, GENDATA_001)
{
    Random_Func_TOneInSOne<__int16>("_mm_loadu_si16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_loadu_si32, GENDATA_001)
{
    Random_Func_TOneInSOne<__int32>("_mm_loadu_si32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_loadu_si64, GENDATA_001)
{
    Random_Func_TOneInSOne<__int64>("_mm_loadu_si64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmp_round_ps_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512, float>("_mm512_cmp_round_ps_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmp_round_ss_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128, float>("_mm_cmp_round_ss_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmp_round_ss_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask16>("_mm_mask_cmp_round_ss_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_store_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, __int32, __m128i, __int32, __mmask8>("_mm_mask_store_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_store_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, __int64, __m128i, __int64, __mmask8>("_mm_mask_store_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_store_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, __int64, __m256i, __int64, __mmask8>("_mm256_mask_store_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i64extgather_pd, GENDATA_001)
{
    Random_Func_Gather0<__m512i, int64_t>("_mm512_i64extgather_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i64extgather_pd, GENDATA_001)
{
    Random_Func_MaskGather0<__m512d, double, __m512i, int64_t, __mmask8>("_mm512_mask_i64extgather_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i64gather_pslo, GENDATA_001)
{
    Random_Func_Gather0<__m512i, int64_t>("_mm512_i64gather_pslo", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i64gather_pslo, GENDATA_001)
{
    Random_Func_MaskGather0<__m512, float, __m512i, int64_t, __mmask8>("_mm512_mask_i64gather_pslo", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i32loextgather_epi64, GENDATA_001)
{
    Random_Func_Gather0<__m512i, int32_t>("_mm512_i32loextgather_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i32loextgather_pd, GENDATA_001)
{
    Random_Func_Gather0<__m512i, int64_t>("_mm512_i32loextgather_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i32loextgather_pd, GENDATA_001)
{
    Random_Func_MaskGather0<__m512d, double, __m512i, int64_t, __mmask8>("_mm512_mask_i32loextgather_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i32logather_epi64, GENDATA_001)
{
    Random_Func_Gather0<__m512i, int64_t>("_mm512_i32logather_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i32logather_epi64, GENDATA_001)
{
    Random_Func_MaskGather0<__m512i, int64_t, __m512i, int32_t, __mmask8>("_mm512_mask_i32logather_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i32logather_pd, GENDATA_001)
{
    Random_Func_Gather0<__m512i, int64_t>("_mm512_i32logather_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i32logather_pd, GENDATA_001)
{
    Random_Func_MaskGather0<__m512d, double, __m512i, int32_t, __mmask8>("_mm512_mask_i32logather_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i32loextscatter_pd, GENDATA_001)
{
    Random_Func_Scatter0<__m512i, int32_t, __m512d, double>("_mm512_i32loextscatter_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i32loextscatter_pd, GENDATA_001)
{
    Random_Func_MaskScatter0<__m512i, int32_t, __m512d, double, __mmask8>("_mm512_mask_i32loextscatter_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i32loscatter_pd, GENDATA_001)
{
    Random_Func_Scatter0<__m512i, int32_t, __m512d, double>("_mm512_i32loscatter_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i32loscatter_pd, GENDATA_001)
{
    Random_Func_MaskScatter0< __m512i, int32_t, __m512d, double, __mmask8>("_mm512_mask_i32loscatter_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i64extscatter_epi64, GENDATA_001)
{
    Random_Func_Scatter0<__m512i, int64_t, __m512i, int64_t>("_mm512_i64extscatter_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i64extscatter_pd, GENDATA_001)
{
    Random_Func_Scatter0<__m512i, int64_t, __m512d, double>("_mm512_i64extscatter_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i64extscatter_pd, GENDATA_001)
{
    Random_Func_MaskScatter0<__m512i, int64_t, __m512d, double, __mmask8>("_mm512_mask_i64extscatter_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i64scatter_epi32lo, GENDATA_001)
{
    Random_Func_Scatter0<__m512i, int64_t, __m512i, int32_t>("_mm512_i64scatter_epi32lo", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i64scatter_epi32lo, GENDATA_001)
{
    Random_Func_MaskScatter0<__m512i, int64_t, __m512i, int32_t, __mmask8>("_mm512_mask_i64scatter_epi32lo", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i64scatter_pslo, GENDATA_001)
{
    Random_Func_Scatter0<__m512i, int64_t, __m512, float>("_mm512_i64scatter_pslo", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i64scatter_pslo, GENDATA_001)
{
    Random_Func_MaskScatter0<__m512i, int64_t, __m512, float, __mmask8>("_mm512_mask_i64scatter_pslo", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_packs_epi16, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, __int16, __m128i, __int16, __m128i, __int16, __mmask16>("_mm_mask_packs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_packs_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, __int16, __m128i, __int16, __mmask16>("_mm_maskz_packs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_packs_epi32, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, __int32, __m128i, __int32, __m128i, __int32, __mmask8>("_mm_mask_packs_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_packs_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, __int32, __m128i, __int32, __mmask8>("_mm_maskz_packs_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_packs_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, __int16, __m256i, __int16>("_mm256_packs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_packs_epi16, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, __int8, __m256i, __int16, __m256i, __int16, __mmask32>("_mm256_mask_packs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_packs_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, __int16, __m256i, __int16, __mmask32>("_mm256_maskz_packs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_packs_epi32, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, __int32, __m256i, __int32, __m256i, __int32, __mmask16>("_mm256_mask_packs_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_packs_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, __int32, __m256i, __int32, __mmask16>("_mm256_maskz_packs_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_packs_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, __int16, __m512i, __int16>("_mm512_packs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_packs_epi16, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, __int16, __m512i, __int16, __m512i, __int16, uint64_t>("_mm512_mask_packs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_packs_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, __int16, __m512i, __int16, uint64_t>("_mm512_maskz_packs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_packs_epi32, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, __int32, __m512i, __int32, __m512i, __int32, __mmask32>("_mm512_mask_packs_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_packs_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, __int32, __m512i, __int32, __mmask32>("_mm512_maskz_packs_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_packs_pi16, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, __int16, __m64, __int16>("_mm_packs_pi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_packs_pi32, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, __int32, __m64, __int32>("_mm_packs_pi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_packs_pu16, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, uint16_t, __m64, uint16_t>("_mm_packs_pu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_m_packssdw, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, __int32, __m64, __int32>("_m_packssdw", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_m_packsswb, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, __int16, __m64, __int16>("_m_packsswb", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_m_packuswb, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, __int16, __m64, __int16>("_m_packuswb", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_m_paddsb, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, __int8, __m64, __int8>("_m_paddsb", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_m_paddsw, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, __int16, __m64, __int16>("_m_paddsw", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_m_paddusb, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, uint8_t, __m64, uint8_t>("_m_paddusb", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_m_paddusw, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, uint16_t, __m64, uint16_t>("_m_paddusw", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_permute_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256, float>("_mm256_permute_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_permute_ps, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256, float, __m256, float, __mmask8>("_mm256_mask_permute_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_permute_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m256, float, __mmask8>("_mm256_maskz_permute_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_permute_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512, float>("_mm512_permute_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_permute_ps, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_permute_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_permute_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m512, float, __mmask16>("_mm512_maskz_permute_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_permutex_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, __int64>("_mm256_permutex_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_permutex_epi64, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256i, __int64, __m256i, __int64, __mmask8>("_mm256_mask_permutex_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_permutex_epi64, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m256i, __int64, __mmask8>("_mm256_maskz_permutex_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_permutex_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, __int64>("_mm512_permutex_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_permutex_epi64, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512i, __int64, __m512i, __int64, __mmask8>("_mm512_mask_permutex_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_permutex_epi64, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m512i, __int64, __mmask8>("_mm512_maskz_permutex_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_permutex_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256d, double>("_mm256_permutex_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_permutex_pd, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256d, double, __m256d, double, __mmask8>("_mm256_mask_permutex_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_permutex_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m256d, double, __mmask8>("_mm256_maskz_permutex_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_permutex_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512d, double>("_mm512_permutex_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_permutex_pd, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_permutex_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_permutex_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m512d, double, __mmask8>("_mm512_maskz_permutex_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_m_psadbw, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, uint8_t, __m64, uint8_t>("_m_psadbw", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_m_pshufw, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m64, __int16>("_m_pshufw", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_m_psubusb, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, uint8_t, __m64, uint8_t>("_m_psubusb", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_m_psubusw, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, uint16_t, __m64, uint16_t>("_m_psubusw", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_m_punpckhbw, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, __int8, __m64, __int8>("_m_punpckhbw", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_m_punpckhwd, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, __int16, __m64, __int16>("_m_punpckhwd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_m_punpcklbw, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, __int8, __m64, __int8>("_m_punpcklbw", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_m_punpcklwd, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, __int16, __m64, __int16>("_m_punpcklwd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_rcp14_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_mask_rcp14_ps", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm_maskz_rcp14_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne_NoZero<__m128, float, __mmask8>("_mm_maskz_rcp14_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_rcp14_ss, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128, float, __m128, float>("_mm_rcp14_ss", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm_mask_rcp14_ss, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128, float, __m128, float, __m128, float, __mmask8>("_mm_mask_rcp14_ss", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm_maskz_rcp14_ss, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_maskz_rcp14_ss", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm256_rcp14_ps, GENDATA_001)
{
    Random_Func_TOneInOne_NoZero<__m256, float>("_mm256_rcp14_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_rcp14_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256, float, __m256, float, __mmask8>("_mm256_mask_rcp14_ps", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm256_mask_rcp14_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256d, double, __m256d, double, __mmask8>("_mm256_mask_rcp14_pd", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm256_maskz_rcp14_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne_NoZero<__m256, float, __mmask8>("_mm256_maskz_rcp14_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_rcp14_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne_NoZero<__m256d, double, __mmask8>("_mm256_maskz_rcp14_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_rcp14_ps, GENDATA_001)
{
    Random_Func_TOneInOne_NoZero<__m512, float>("_mm512_rcp14_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_rcp14_pd, GENDATA_001)
{
    Random_Func_TOneInOne_NoZero<__m512d, double>("_mm512_rcp14_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_rcp14_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_rcp14_ps", AVX2KI_TEST_RANDOM_LEN, true);
}

TEST(_mm512_maskz_rcp14_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne_NoZero<__m512, float, __mmask16>("_mm512_maskz_rcp14_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_rsqrt14_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_mask_rsqrt14_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_rsqrt14_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128, float, __mmask8>("_mm_maskz_rsqrt14_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_rsqrt14_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256, float, __m256, float, __mmask8>("_mm256_mask_rsqrt14_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_rsqrt14_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256d, double, __m256d, double, __mmask8>("_mm256_mask_rsqrt14_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_rsqrt14_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256, float, __mmask8>("_mm256_maskz_rsqrt14_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_rsqrt14_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256d, double, __mmask8>("_mm256_maskz_rsqrt14_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_rsqrt14_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_rsqrt14_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_rsqrt14_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, double>("_mm512_rsqrt14_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_rsqrt14_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_rsqrt14_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_rsqrt14_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_maskz_rsqrt14_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_rsqrt14_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float>("_mm_rsqrt14_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_rsqrt14_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, double>("_mm_rsqrt14_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_rsqrt14_ss, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128, float, __m128, float>("_mm_rsqrt14_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_rsqrt14_ss, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128, float, __m128, float, __m128, float, __mmask8>("_mm_mask_rsqrt14_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_rsqrt14_ss, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_maskz_rsqrt14_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_sad_pu8, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, uint8_t, __m64, uint8_t>("_mm_sad_pu8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_sad_epu8, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint8_t, __m128i, uint8_t>("_mm_sad_epu8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_sad_epu8, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint8_t, __m256i, uint8_t>("_mm256_sad_epu8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_sad_epu8, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint8_t, __m512i, uint8_t>("_mm512_sad_epu8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_i32scatter_ps, GENDATA_001)
{
    Random_Func_MaskScatter0<__m128i, int32_t, __m128, float, __mmask8>("_mm_mask_i32scatter_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_i32scatter_ps, GENDATA_001)
{
    Random_Func_Scatter0<__m256i, int32_t, __m256, float>("_mm256_i32scatter_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_i32scatter_ps, GENDATA_001)
{
    Random_Func_MaskScatter0<__m256i, int32_t, __m256, float, __mmask8>("_mm256_mask_i32scatter_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i32scatter_ps, GENDATA_001)
{
    Random_Func_Scatter0<__m512i, int32_t, __m512, float>("_mm512_i32scatter_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i32scatter_ps, GENDATA_001)
{
    Random_Func_MaskScatter0<__m512i, int32_t, __m512, float, __mmask16>("_mm512_mask_i32scatter_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mmask_i64gather_epi32, GENDATA_001)
{
    Random_Func_MaskGather0<__m128i, int32_t, __m128i, int64_t, __mmask8>("_mm_mmask_i64gather_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_i64gather_epi32, GENDATA_001)
{
    Random_Func_Gather0<__m256i, int64_t>("_mm256_i64gather_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_i64gather_epi32, GENDATA_001)
{
    Random_Func_MaskGather1<__m128i, int32_t, __m256i, int64_t, __m128i, uint32_t>("_mm256_mask_i64gather_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_i64gather_epi64, GENDATA_001)
{
    Random_Func_Gather0<__m128i, int64_t>("_mm_i64gather_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_i64gather_epi64, GENDATA_001)
{
    Random_Func_MaskGather1<__m128i, int64_t, __m128i, int64_t, __m128i, uint64_t>("_mm_mask_i64gather_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mmask_i64gather_epi64, GENDATA_001)
{
    Random_Func_MaskGather0<__m128i, int64_t, __m128i, int64_t, __mmask8>("_mm_mmask_i64gather_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_i64gather_epi64, GENDATA_001)
{
    Random_Func_Gather0<__m256i, int64_t>("_mm256_i64gather_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_i64gather_epi64, GENDATA_001)
{
    Random_Func_MaskGather1<__m256i, int64_t, __m256i, int64_t, __m256i, uint64_t>("_mm256_mask_i64gather_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_movm_epi8, GENDATA_001)
{
    Random_Func_TOneInSOne<__mmask32>("_mm256_movm_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_mul_pd, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128d, double, __m128d, double, __m128d, double, __mmask8>("_mm_mask_mul_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_mul_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128d, double, __m128d, double, __mmask8>("_mm_maskz_mul_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_mul_pd, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256d, double, __m256d, double, __m256d, double, __mmask8>("_mm256_mask_mul_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_mul_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256d, double, __m256d, double, __mmask8>("_mm256_maskz_mul_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_mul_pd, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512d, double, __m512d, double, __m512d, double, __mmask8>("_mm512_mask_mul_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_mul_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_maskz_mul_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_mul_ps, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128, float, __m128, float, __m128, float, __mmask8>("_mm_mask_mul_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_mul_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_maskz_mul_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_mul_ps, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256, float, __m256, float, __m256, float, __mmask8>("_mm256_mask_mul_ps", AVX2KI_TEST_RANDOM_LEN);
}

