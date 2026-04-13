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

TEST(_mm_maskz_permutexvar_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int16_t, __m128i, int16_t, __mmask8>("_mm_maskz_permutexvar_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_permutexvar_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint16_t, __m256i, int16_t>("_mm256_permutexvar_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_permutexvar_epi16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int16_t, __mmask16>("_mm256_mask_permutexvar_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_permutexvar_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint16_t, __m256i, int16_t, __mmask16>("_mm256_maskz_permutexvar_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_permutexvar_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint16_t, __m512i, int16_t>("_mm512_permutexvar_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_permutexvar_epi16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int16_t, __mmask32>("_mm512_mask_permutexvar_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_permutexvar_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int16_t, __m512i, int16_t, __mmask32>("_mm512_maskz_permutexvar_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_permutexvar_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, int32_t, __m256i, int32_t>("_mm256_permutexvar_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_permutexvar_epi32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int32_t, __mmask8>("_mm256_mask_permutexvar_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_permutexvar_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int32_t, __mmask8>("_mm256_maskz_permutexvar_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_permutexvar_epi32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int32_t, __mmask16>("_mm512_mask_permutexvar_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_permutexvar_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int32_t, __mmask16>("_mm512_maskz_permutexvar_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_permutexvar_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int64_t>("_mm256_permutexvar_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_permutexvar_epi64, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int64_t, __mmask8>("_mm256_mask_permutexvar_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_permutexvar_epi64, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int64_t, __mmask8>("_mm256_maskz_permutexvar_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_permutexvar_epi64, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int64_t, __mmask8>("_mm512_mask_permutexvar_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_permutexvar_epi64, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int64_t, __mmask8>("_mm512_maskz_permutexvar_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_permutexvar_pd, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, int64_t, __m256d, float64_t>("_mm256_permutexvar_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_permutexvar_pd, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256d, float64_t, __m256i, uint64_t, __m256d, float64_t, __mmask8>("_mm256_mask_permutexvar_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_permutexvar_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int64_t, __m256d, float64_t, __mmask8>("_mm256_maskz_permutexvar_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_permutexvar_pd, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, int64_t, __m512d, float64_t>("_mm512_permutexvar_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_permutexvar_pd, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512d, float64_t, __m512i, uint64_t, __m512d, float64_t, __mmask8>("_mm512_mask_permutexvar_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_permutexvar_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m512d, float64_t, __mmask8>("_mm512_maskz_permutexvar_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_permutexvar_ps, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint32_t, __m256, float32_t>("_mm256_permutexvar_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_permutexvar_ps, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256, float32_t, __m256i, uint64_t, __m256d, float32_t, __mmask8>("_mm256_mask_permutexvar_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_permutexvar_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint32_t, __m256, float32_t, __mmask8>("_mm256_maskz_permutexvar_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_unpackhi_pi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m64, uint32_t>("_mm_unpackhi_pi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_unpacklo_pi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m64, uint32_t>("_mm_unpacklo_pi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_alignr_epi8, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m128i, int8_t>("_mm_alignr_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_alignr_epi8, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128i, int8_t, __m128i, int8_t, __mmask16>("_mm_mask_alignr_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_alignr_epi8, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128i, int8_t, __m128i, int8_t, __mmask16>("_mm_maskz_alignr_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_alignr_epi8, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m256i, int8_t, __m256i, int8_t, __m256i, int8_t, __mmask32>("_mm256_mask_alignr_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_alignr_epi8, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256i, int8_t, __m256i, int8_t, __mmask32>("_mm256_maskz_alignr_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_alignr_epi8, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512i, int8_t>("_mm512_alignr_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_alignr_epi8, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512i, int8_t, __m512i, int8_t, __m512i, int8_t, uint64_t>("_mm512_mask_alignr_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_alignr_epi8, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512i, int8_t, __m512i, int8_t, uint64_t>("_mm512_maskz_alignr_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_alignr_pi8, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m64, int8_t>("_mm_alignr_pi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_and_si64, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, int64_t, __m64, int64_t>("_mm_and_si64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_andn_u32, GENDATA_001)
{
    Random_Func_TTwoInSTwo<unsigned int, unsigned int>("_andn_u32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_andn_u64, GENDATA_001)
{
    Random_Func_TTwoInSTwo<unsigned __int64, unsigned __int64>("_andn_u64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_andnot_si64, GENDATA_001)
{
    Random_Func_TOneInTwo<__m64, int64_t>("_mm_andnot_si64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpgt_epi64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int64_t>("_mm512_cmpgt_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpgt_epi64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m512i, int64_t, __mmask8>("_mm512_mask_cmpgt_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpgt_epi8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int8_t>("_mm_cmpgt_epi8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpgt_epi8_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int8_t, __m128i, int8_t, __mmask16>("_mm_mask_cmpgt_epi8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmpgt_epi8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int8_t>("_mm256_cmpgt_epi8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpgt_epi8_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int8_t, __m256i, int8_t, __mmask32>("_mm256_mask_cmpgt_epi8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpgt_epi8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int8_t>("_mm512_cmpgt_epi8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpgt_epi8_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int8_t, __m512i, int8_t, uint64_t>("_mm512_mask_cmpgt_epi8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpgt_epu16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, uint16_t>("_mm_cmpgt_epu16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpgt_epu16_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint16_t, __m128i, uint16_t, __mmask8>("_mm_mask_cmpgt_epu16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmpgt_epu16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint16_t>("_mm256_cmpgt_epu16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpgt_epu16_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint16_t, __m256i, uint16_t, __mmask16>("_mm256_mask_cmpgt_epu16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpgt_epu16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, uint16_t>("_mm512_cmpgt_epu16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpgt_epu16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, uint16_t, __mmask32>("_mm512_mask_cmpgt_epu16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpgt_epu32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, uint32_t>("_mm_cmpgt_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpgt_epu32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, uint32_t, __mmask8>("_mm_mask_cmpgt_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmpgt_epu32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint32_t>("_mm256_cmpgt_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpgt_epu32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, uint32_t, __mmask8>("_mm256_mask_cmpgt_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpgt_epu32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, uint32_t>("_mm512_cmpgt_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpgt_epu32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, uint32_t, __mmask16>("_mm512_mask_cmpgt_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpgt_epu64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, uint64_t>("_mm_cmpgt_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpgt_epu64_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, uint64_t,__mmask8>("_mm_mask_cmpgt_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmpgt_epu64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint64_t>("_mm256_cmpgt_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpgt_epu64_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, uint64_t, __mmask8>("_mm256_mask_cmpgt_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpgt_epu64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, uint64_t>("_mm512_cmpgt_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpgt_epu64_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, uint64_t, __mmask8>("_mm512_mask_cmpgt_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpgt_epu8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, uint8_t>("_mm_cmpgt_epu8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpgt_epu8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, uint8_t, __mmask16>("_mm_mask_cmpgt_epu8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmpgt_epu8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint8_t>("_mm256_cmpgt_epu8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpgt_epu8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, uint8_t, __mmask32>("_mm256_mask_cmpgt_epu8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpgt_epu8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, uint8_t>("_mm512_cmpgt_epu8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpgt_epu8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, uint8_t, uint64_t>("_mm512_mask_cmpgt_epu8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmple_epi16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int16_t>("_mm_cmple_epi16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmple_epi16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int16_t, __mmask8>("_mm_mask_cmple_epi16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmple_epi16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int16_t>("_mm256_cmple_epi16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmple_epi16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int16_t, __mmask16>("_mm256_mask_cmple_epi16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmple_epi16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int16_t>("_mm512_cmple_epi16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmple_epi16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int16_t, __mmask32>("_mm512_mask_cmple_epi16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmple_epi32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int32_t>("_mm_cmple_epi32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmple_epi32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int32_t, __mmask8>("_mm_mask_cmple_epi32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmple_epi32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_cmple_epi32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmple_epi32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int32_t, __mmask8>("_mm256_mask_cmple_epi32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmple_epi32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int32_t, __mmask16>("_mm512_mask_cmple_epi32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmple_epi64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int64_t>("_mm_cmple_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmple_epi64_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int64_t, __mmask8>("_mm_mask_cmple_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmple_epi64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int64_t>("_mm256_cmple_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmple_epi64_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int64_t, __mmask8>("_mm256_mask_cmple_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmple_epi64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int64_t>("_mm512_cmple_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmple_epi64_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int64_t, __mmask8>("_mm512_mask_cmple_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmple_epi8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int8_t>("_mm_cmple_epi8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmple_epi8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int8_t, __mmask16>("_mm_mask_cmple_epi8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmple_epi8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int8_t>("_mm256_cmple_epi8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmple_epi8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int8_t, __mmask32>("_mm256_mask_cmple_epi8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmple_epi8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int8_t, uint64_t>("_mm512_mask_cmple_epi8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmple_epu16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, uint16_t>("_mm_cmple_epu16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmple_epu16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, uint16_t, __mmask8>("_mm_mask_cmple_epu16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmple_epu16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint16_t>("_mm256_cmple_epu16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmple_epu16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, uint16_t, __mmask16>("_mm256_mask_cmple_epu16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmple_epu16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, uint16_t>("_mm512_cmple_epu16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmple_epu16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, uint16_t, __mmask32>("_mm512_mask_cmple_epu16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmple_epu32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, uint32_t>("_mm_cmple_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmple_epu32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, uint32_t, __mmask8>("_mm_mask_cmple_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmple_epu32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint32_t>("_mm256_cmple_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmple_epu32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, uint32_t, __mmask8>("_mm256_mask_cmple_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmple_epu32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, uint32_t>("_mm512_cmple_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmple_epu32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, uint32_t, __mmask16>("_mm512_mask_cmple_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmple_epu64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, uint64_t>("_mm_cmple_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmple_epu64_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, uint64_t, __mmask8>("_mm_mask_cmple_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmple_epu64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint64_t>("_mm256_cmple_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmple_epu64_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, uint64_t, __mmask8>("_mm256_mask_cmple_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmple_epu64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, uint64_t>("_mm512_cmple_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmple_epu64_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, uint64_t, __mmask8>("_mm512_mask_cmple_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmple_epu8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, uint8_t>("_mm_cmple_epu8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmple_epu8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, uint8_t, __mmask16>("_mm_mask_cmple_epu8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmple_epu8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint8_t>("_mm256_cmple_epu8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmple_epu8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, uint8_t, __mmask32>("_mm256_mask_cmple_epu8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmple_epu8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, uint8_t>("_mm512_cmple_epu8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmple_epu8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, uint8_t, uint64_t>("_mm512_mask_cmple_epu8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmple_pd_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512d, float64_t>("_mm512_cmple_pd_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmple_pd_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, __mmask8>("_mm512_mask_cmple_pd_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmple_ps_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512, float32_t>("_mm512_cmple_ps_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmple_ps_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float32_t, __mmask16>("_mm512_mask_cmple_ps_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmplt_epi16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int16_t>("_mm_cmplt_epi16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmplt_epi16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int16_t, __mmask8>("_mm_mask_cmplt_epi16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmplt_epi16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int16_t>("_mm256_cmplt_epi16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmplt_epi16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int16_t, __mmask16>("_mm256_mask_cmplt_epi16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmplt_epi16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int16_t>("_mm512_cmplt_epi16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmplt_epi16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int16_t, __mmask32>("_mm512_mask_cmplt_epi16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmplt_epi32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int32_t>("_mm_cmplt_epi32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmplt_epi32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int32_t, __mmask8>("_mm_mask_cmplt_epi32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmplt_epi32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_cmplt_epi32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmplt_epi32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int32_t, __mmask8>("_mm256_mask_cmplt_epi32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmplt_epi32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int32_t, __mmask16>("_mm512_mask_cmplt_epi32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmplt_epi64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int64_t>("_mm_cmplt_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmplt_epi64_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int64_t, __mmask8>("_mm_mask_cmplt_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_bswap, GENDATA_001)
{
    Random_Func_TOneInSOne<int>("_bswap",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_bswap64, GENDATA_001)
{
    Random_Func_TOneInSOne<__int64>("_bswap64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_bzhi_u32, GENDATA_001)
{
    Random_Func_TTwoInSTwo<unsigned int, unsigned int>("_bzhi_u32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_bzhi_u64, GENDATA_001)
{
    Random_Func_TTwoInSTwo<unsigned __int64, unsigned int>("_bzhi_u64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_ternarylogic_epi32, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m128i, uint8_t, __m128i, uint8_t, __m128i, uint8_t, __mmask8>("_mm_mask_ternarylogic_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_ternarylogic_epi32, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m256i, uint8_t, __m256i, uint8_t, __m256i, uint8_t, __mmask8>("_mm256_mask_ternarylogic_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}


TEST(_mm512_mask_ternarylogic_epi32, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512i, uint8_t, __m512i, uint8_t, __m512i, uint8_t, __mmask16>("_mm512_mask_ternarylogic_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_ternarylogic_epi64, GENDATA_001)
{
    Random_Func_TOneInThree<__m128i, uint8_t>("_mm_ternarylogic_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_ternarylogic_epi64, GENDATA_001)
{
    Random_Func_TOneInThree<__m256i, uint8_t>("_mm256_ternarylogic_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_ternarylogic_epi64, GENDATA_001)
{
    Random_Func_TOneInThree<__m512i, uint8_t>("_mm512_ternarylogic_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_ternarylogic_epi64, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m128i, uint8_t, __m128i, uint8_t, __m128i, uint8_t, __mmask8>("_mm_mask_ternarylogic_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_ternarylogic_epi64, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m256i, uint8_t, __m256i, uint8_t, __m256i, uint8_t, __mmask8>("_mm256_mask_ternarylogic_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_ternarylogic_epi64, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512i, uint8_t, __m512i, uint8_t, __m512i, uint8_t, __mmask8>("_mm512_mask_ternarylogic_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtusepi16_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint16_t>("_mm_cvtusepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtusepi16_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint8_t, __m128i, uint16_t, __mmask8>("_mm_mask_cvtusepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtusepi16_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint16_t, __mmask8>("_mm_maskz_cvtusepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtusepi16_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint16_t>("_mm256_cvtusepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cvtusepi16_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint8_t, __m256i, uint16_t, __mmask16>("_mm256_mask_cvtusepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_cvtusepi16_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, uint16_t, __mmask16>("_mm256_maskz_cvtusepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtusepi16_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint16_t>("_mm512_cvtusepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtusepi16_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint8_t, __m512i, uint16_t, __mmask32>("_mm512_mask_cvtusepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvtusepi16_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, uint16_t, __mmask32>("_mm512_maskz_cvtusepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtusepi32_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint32_t>("_mm_cvtusepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtusepi32_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint16_t, __m128i, uint32_t, __mmask8>("_mm_mask_cvtusepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtusepi32_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint32_t, __mmask8>("_mm_maskz_cvtusepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtusepi32_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint32_t>("_mm256_cvtusepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cvtusepi32_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint16_t, __m256i, uint32_t, __mmask8>("_mm256_mask_cvtusepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_cvtusepi32_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, uint32_t, __mmask8>("_mm256_maskz_cvtusepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtusepi32_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint32_t>("_mm512_cvtusepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtusepi32_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint16_t, __m512i, uint32_t, __mmask16>("_mm512_mask_cvtusepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvtusepi32_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, uint32_t, __mmask16>("_mm512_maskz_cvtusepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtusepi32_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint32_t>("_mm_cvtusepi32_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtusepi32_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint8_t, __m128i, uint32_t, __mmask8>("_mm_mask_cvtusepi32_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtusepi32_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint32_t, __mmask8>("_mm_maskz_cvtusepi32_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtusepi32_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint32_t>("_mm256_cvtusepi32_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cvtusepi32_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint8_t, __m256i, uint32_t, __mmask8>("_mm256_mask_cvtusepi32_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_cvtusepi32_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, uint32_t, __mmask8>("_mm256_maskz_cvtusepi32_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtusepi32_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint32_t>("_mm512_cvtusepi32_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtusepi32_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint8_t, __m512i, uint32_t, __mmask16>("_mm512_mask_cvtusepi32_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvtusepi32_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, uint32_t, __mmask16>("_mm512_maskz_cvtusepi32_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtusepi64_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm_cvtusepi64_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtusepi64_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint32_t, __m128i, uint64_t, __mmask8>("_mm_mask_cvtusepi64_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtusepi64_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm_maskz_cvtusepi64_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtusepi64_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint64_t>("_mm256_cvtusepi64_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cvtusepi64_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint32_t, __m256i, uint64_t, __mmask8>("_mm256_mask_cvtusepi64_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_cvtusepi64_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask8>("_mm256_maskz_cvtusepi64_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtusepi64_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_cvtusepi64_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtusepi64_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint32_t, __m512i, uint64_t, __mmask8>("_mm512_mask_cvtusepi64_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvtusepi64_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, uint64_t, __mmask8>("_mm512_maskz_cvtusepi64_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtusepi64_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm_cvtusepi64_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtusepi64_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint16_t, __m128i, uint64_t, __mmask8>("_mm_mask_cvtusepi64_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtusepi64_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm_maskz_cvtusepi64_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtusepi64_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint64_t>("_mm256_cvtusepi64_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cvtusepi64_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint16_t, __m256i, uint64_t, __mmask8>("_mm256_mask_cvtusepi64_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_cvtusepi64_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask8>("_mm256_maskz_cvtusepi64_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtusepi64_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_cvtusepi64_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtusepi64_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint16_t, __m512i, uint64_t, __mmask8>("_mm512_mask_cvtusepi64_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvtusepi64_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, uint64_t, __mmask8>("_mm512_maskz_cvtusepi64_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtusepi64_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm_cvtusepi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtusepi64_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint8_t, __m128i, uint64_t, __mmask8>("_mm_mask_cvtusepi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtusepi64_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm_maskz_cvtusepi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtusepi64_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint64_t>("_mm256_cvtusepi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cvtusepi64_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint8_t, __m256i, uint64_t, __mmask8>("_mm256_mask_cvtusepi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_cvtusepi64_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask8>("_mm256_maskz_cvtusepi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtusepi64_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_cvtusepi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtusepi64_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint8_t, __m512i, uint64_t, __mmask8>("_mm512_mask_cvtusepi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvtusepi64_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, uint64_t, __mmask8>("_mm512_maskz_cvtusepi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_packus_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, uint16_t>("_mm_packus_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_packus_epi16, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint8_t, __m128i, uint16_t, __m128i, uint16_t, __mmask16>("_mm_mask_packus_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_packus_epi16, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, uint16_t, __mmask16>("_mm_maskz_packus_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_packus_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint16_t>("_mm256_packus_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_packus_epi16, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint8_t, __m256i, uint16_t, __m256i, uint16_t, __mmask32>("_mm256_mask_packus_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_packus_epi16, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, uint16_t, __mmask32>("_mm256_maskz_packus_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_packus_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, uint16_t>("_mm512_packus_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_packus_epi16, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint8_t, __m512i, uint16_t, __m512i, uint16_t, uint64_t>("_mm512_mask_packus_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_packus_epi16, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, uint16_t, uint64_t>("_mm512_maskz_packus_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_packus_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, uint32_t>("_mm_packus_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_packus_epi32, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint16_t, __m128i, uint32_t, __m128i, uint32_t, __mmask16>("_mm_mask_packus_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_packus_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, uint32_t, __mmask16>("_mm_maskz_packus_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_packus_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint32_t>("_mm256_packus_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_packus_epi32, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint16_t, __m256i, uint32_t, __m256i, uint32_t, __mmask16>("_mm256_mask_packus_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_packus_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, uint32_t, __mmask16>("_mm256_maskz_packus_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_packus_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, uint32_t>("_mm512_packus_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_packus_epi32, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint16_t, __m512i, uint32_t, __m512i, uint32_t, __mmask32>("_mm512_mask_packus_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_packus_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, uint32_t, __mmask32>("_mm512_maskz_packus_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_invcbrt_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_invcbrt_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_invcbrt_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_invcbrt_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_invcbrt_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_invcbrt_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_invcbrt_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_invcbrt_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_invsqrt_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_invsqrt_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_invsqrt_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_invsqrt_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_invsqrt_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_invsqrt_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_invsqrt_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, __mmask8>("_mm512_mask_invsqrt_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_invsqrt_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_invsqrt_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_invsqrt_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_invsqrt_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_invsqrt_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_invsqrt_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_invsqrt_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float32_t, __mmask16>("_mm512_mask_invsqrt_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtsepi16_storeu_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int16_t, __mmask8>("_mm_mask_cvtsepi16_storeu_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cvtsepi16_storeu_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, int8_t, __mmask16>("_mm256_mask_cvtsepi16_storeu_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtsepi16_storeu_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int8_t, __mmask32>("_mm512_mask_cvtsepi16_storeu_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtepu16_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int64_t, __m128i, uint16_t, __mmask8>("_mm_mask_cvtepu16_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtepu16_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int16_t, __mmask8>("_mm_maskz_cvtepu16_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtepu16_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint16_t>("_mm256_cvtepu16_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cvtepu16_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int64_t, __m128i, uint32_t, __mmask8>("_mm256_mask_cvtepu16_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_cvtepu16_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint32_t, __mmask8>("_mm256_maskz_cvtepu16_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtepu16_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint16_t>("_mm512_cvtepu16_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtepu16_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m128i, uint32_t, __mmask8>("_mm512_mask_cvtepu16_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvtepu16_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint32_t, __mmask8>("_mm512_maskz_cvtepu16_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtepu32_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int64_t, __m128i, uint32_t, __mmask8>("_mm_mask_cvtepu32_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtepu32_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint32_t, __mmask8>("_mm_maskz_cvtepu32_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtepu32_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint32_t>("_mm256_cvtepu32_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cvtepu32_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int64_t, __m128i, uint64_t, __mmask8>("_mm256_mask_cvtepu32_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_cvtepu32_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm256_maskz_cvtepu32_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtepu32_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint32_t>("_mm512_cvtepu32_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtepu32_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m256i, uint64_t, __mmask8>("_mm512_mask_cvtepu32_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvtepu32_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask8>("_mm512_maskz_cvtepu32_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtepu32_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint32_t>("_mm_cvtepu32_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtepu32_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128d, float64_t, __m128i, uint32_t, __mmask8>("_mm_mask_cvtepu32_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtepu32_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint32_t, __mmask8>("_mm_maskz_cvtepu32_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtepu32_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint32_t>("_mm256_cvtepu32_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cvtepu32_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256d, float64_t, __m128i, uint64_t, __mmask8>("_mm256_mask_cvtepu32_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_cvtepu32_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm256_maskz_cvtepu32_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtepu32_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint32_t>("_mm512_cvtepu32_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtepu32_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, float64_t, __m256i, uint64_t, __mmask8>("_mm512_mask_cvtepu32_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvtepu32_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask8>("_mm512_maskz_cvtepu32_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtepu32_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint32_t>("_mm512_cvtepu32_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtepu32_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512i, uint32_t, __mmask16>("_mm512_mask_cvtepu32_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtsd_ss, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128, float32_t, __m128, float32_t, __m128d, float64_t, __mmask8>("_mm_mask_cvtsd_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtsd_ss, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float32_t, __m128d, float64_t, __mmask8>("_mm_maskz_cvtsd_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtsd_u32, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_cvtsd_u32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtsd_u64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_cvtsd_u64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtsepi16_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int16_t>("_mm_cvtsepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtsepi16_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int8_t, __m128i, int16_t, __mmask8>("_mm_mask_cvtsepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtsepi16_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int16_t, __mmask8>("_mm_maskz_cvtsepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtsepi16_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int16_t>("_mm256_cvtsepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cvtsepi16_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int8_t, __m256i, int16_t, __mmask16>("_mm256_mask_cvtsepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_cvtsepi16_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, int16_t, __mmask16>("_mm256_maskz_cvtsepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtsepi16_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int16_t>("_mm512_cvtsepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtsepi16_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int8_t, __m512i, int16_t, __mmask32>("_mm512_mask_cvtsepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvtsepi16_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int16_t, __mmask32>("_mm512_maskz_cvtsepi16_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtsepi32_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int32_t>("_mm_cvtsepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtsepi32_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int16_t, __m128i, int32_t, __mmask8>("_mm_mask_cvtsepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtsepi32_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int32_t, __mmask8>("_mm_maskz_cvtsepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtsepi32_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm256_cvtsepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cvtsepi32_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int16_t, __m256i, int32_t, __mmask8>("_mm256_mask_cvtsepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_cvtsepi32_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, int32_t, __mmask8>("_mm256_maskz_cvtsepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtsepi32_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int32_t>("_mm512_cvtsepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtsepi32_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int16_t, __m512i, int32_t, __mmask16>("_mm512_mask_cvtsepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvtsepi32_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int32_t, __mmask16>("_mm512_maskz_cvtsepi32_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtsepi32_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int32_t>("_mm_cvtsepi32_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtsepi32_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int8_t, __m128i, int32_t, __mmask8>("_mm_mask_cvtsepi32_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtsepi32_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int32_t, __mmask8>("_mm_maskz_cvtsepi32_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtsepi32_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm256_cvtsepi32_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cvtsepi32_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int8_t, __m256i, int32_t, __mmask8>("_mm256_mask_cvtsepi32_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_cvtsepi32_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, int32_t, __mmask8>("_mm256_maskz_cvtsepi32_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_max_round_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512d, float64_t>("_mm512_max_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_max_round_pd, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512d, float64_t, __m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_mask_max_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_max_round_pd, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_maskz_max_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_max_round_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512, float32_t>("_mm512_max_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_max_round_ps, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512, float32_t, __m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_max_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_max_round_ps, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_maskz_max_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_max_round_sd, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m128d, float64_t, __m128d, float64_t, __m128d, float64_t, __mmask8>("_mm_mask_max_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_max_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128d, float64_t, __m128d, float64_t, __mmask8>("_mm_maskz_max_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_max_round_sd, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m128d, float64_t>("_mm_max_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_max_round_ss, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m128, float32_t, __m128, float32_t, __m128, float32_t, __mmask8>("_mm_mask_max_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_max_round_ss, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128, float32_t, __m128, float32_t, __mmask8>("_mm_maskz_max_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_max_round_ss, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m128, float32_t>("_mm_max_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_min_round_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512d, float64_t>("_mm512_min_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_min_round_pd, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512d, float64_t, __m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_mask_min_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_min_round_pd, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_maskz_min_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_min_round_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512, float32_t>("_mm512_min_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_min_round_ps, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512, float32_t, __m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_min_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_min_round_ps, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_maskz_min_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_min_round_sd, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m128d, float64_t, __m128d, float64_t, __m128d, float64_t, __mmask8>("_mm_mask_min_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_min_round_sd, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128d, float64_t, __m128d, float64_t, __mmask8>("_mm_maskz_min_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_min_round_sd, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m128d, float64_t>("_mm_min_round_sd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_min_round_ss, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m128, float32_t, __m128, float32_t, __m128, float32_t, __mmask8>("_mm_mask_min_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_min_round_ss, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128, float32_t, __m128, float32_t, __mmask8>("_mm_maskz_min_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_min_round_ss, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m128, float32_t>("_mm_min_round_ss",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_div_round_ps, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_maskz_div_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_fmaddsub_round_pd, GENDATA_001)
{
    Random_Func_TOneInThree<__m512d, float64_t>("_mm512_fmaddsub_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_fmaddsub_round_pd, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512d, float64_t, __m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_mask_fmaddsub_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_fmaddsub_round_pd, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512d, float64_t, __m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_maskz_fmaddsub_round_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_fmaddsub_round_ps, GENDATA_001)
{
    Random_Func_TOneInThree<__m512, float32_t>("_mm512_fmaddsub_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_fmaddsub_round_ps, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512, float32_t, __m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_fmaddsub_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask3_fmaddsub_round_ps, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512, float32_t, __m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask3_fmaddsub_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_fmaddsub_round_ps, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512, float32_t, __m512, float32_t, __m512, float32_t, __mmask16>("_mm512_maskz_fmaddsub_round_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_broadcastmb_epi64, GENDATA_001)
{
    Random_Func_TOneInSOne<__mmask8>("_mm_broadcastmb_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_broadcastmb_epi64, GENDATA_001)
{
    Random_Func_TOneInSOne<__mmask8>("_mm256_broadcastmb_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_broadcastmb_epi64, GENDATA_001)
{
    Random_Func_TOneInSOne<__mmask8>("_mm512_broadcastmb_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_broadcastmw_epi32, GENDATA_001)
{
    Random_Func_TOneInSOne<__mmask16>("_mm_broadcastmw_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_broadcastmw_epi32, GENDATA_001)
{
    Random_Func_TOneInSOne<__mmask16>("_mm256_broadcastmw_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_broadcastmw_epi32, GENDATA_001)
{
    Random_Func_TOneInSOne<__mmask16>("_mm512_broadcastmw_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cbrt_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_cbrt_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cbrt_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_cbrt_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cbrt_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_cbrt_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cbrt_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, __mmask8>("_mm512_mask_cbrt_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cbrt_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cbrt_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cbrt_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_cbrt_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cbrt_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_cbrt_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cbrt_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float32_t, __mmask8>("_mm512_mask_cbrt_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_i32scatter_epi32, GENDATA_001)
{
    Random_Func_Scatter0<__m256i, int32_t, __m256i, int32_t>("_mm256_i32scatter_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i32scatter_epi32, GENDATA_001)
{
    Random_Func_Scatter0<__m512i, int32_t, __m512i, int32_t>("_mm512_i32scatter_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_i32scatter_epi64, GENDATA_001)
{
    Random_Func_Scatter0<__m128i, int32_t, __m128i, int64_t>("_mm_i32scatter_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_i32scatter_epi64, GENDATA_001)
{
    Random_Func_Scatter0<__m128i, int32_t, __m256i, int64_t>("_mm256_i32scatter_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i32scatter_epi64, GENDATA_001)
{
    Random_Func_Scatter0<__m256i, int32_t, __m512i, int64_t>("_mm512_i32scatter_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_i32scatter_epi64, GENDATA_001)
{
    Random_Func_MaskScatter0<__m128i, int32_t, __m128i, int64_t, __mmask8>(
        "_mm_mask_i32scatter_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_i32scatter_epi64, GENDATA_001)
{
    Random_Func_MaskScatter0<__m128i, int32_t, __m256i, int64_t, __mmask8>(
        "_mm256_mask_i32scatter_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i32scatter_epi64, GENDATA_001)
{
    Random_Func_MaskScatter0<__m256i, int32_t, __m512i, int64_t, __mmask8>(
        "_mm512_mask_i32scatter_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_i32gather_epi64, GENDATA_001)
{
    Random_Func_Gather0<__m128i, int32_t>("_mm_i32gather_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_i32gather_epi64, GENDATA_001)
{
    Random_Func_Gather0<__m128i, uint64_t>("_mm256_i32gather_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i32gather_epi64, GENDATA_001)
{
    Random_Func_Gather0<__m256i, uint64_t>("_mm512_i32gather_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mmask_i32gather_epi64, GENDATA_001)
{
    Random_Func_MaskGather0<__m128i, int64_t, __m128i, int32_t, __mmask8>("_mm_mmask_i32gather_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mmask_i32gather_epi64, GENDATA_001)
{
    Random_Func_MaskGather0<__m256i, int64_t, __m128i, uint64_t, __mmask8>("_mm256_mmask_i32gather_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i32gather_epi64, GENDATA_001)
{
    Random_Func_MaskGather0<__m512i, int64_t, __m256i, uint64_t, __mmask8>("_mm512_mask_i32gather_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_i32gather_epi64, GENDATA_001)
{
    Random_Func_MaskGather1<__m128i, int64_t, __m128i, int32_t, __m128i, uint64_t>("_mm_mask_i32gather_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_i32gather_epi64, GENDATA_001)
{
    Random_Func_MaskGather1<__m256i, int64_t, __m128i, uint64_t, __m256i, uint64_t>("_mm256_mask_i32gather_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_i32gather_pd, GENDATA_001)
{
    Random_Func_Gather0<__m128i, int32_t>("_mm_i32gather_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_i32gather_pd, GENDATA_001)
{
    Random_Func_Gather0<__m128i, uint64_t>("_mm256_i32gather_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i32gather_pd, GENDATA_001)
{
    Random_Func_Gather0<__m256i, uint64_t>("_mm512_i32gather_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mmask_i32gather_pd, GENDATA_001)
{
    Random_Func_MaskGather0<__m128d, float64_t, __m128i, int32_t, __mmask8>("_mm_mmask_i32gather_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mmask_i32gather_pd, GENDATA_001)
{
    Random_Func_MaskGather0<__m256d, float64_t, __m128i, uint64_t, __mmask8>("_mm256_mmask_i32gather_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i32gather_pd, GENDATA_001)
{
    Random_Func_MaskGather0<__m512d, float64_t, __m256i, uint64_t, __mmask8>("_mm512_mask_i32gather_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_i32gather_pd, GENDATA_001)
{
    Random_Func_MaskGather1<__m128d, float64_t, __m128i, int32_t, __m128d, float64_t>("_mm_mask_i32gather_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_i32gather_pd, GENDATA_001)
{
    Random_Func_MaskGather1<__m256d, float64_t, __m128i, uint64_t, __m256d, float64_t>("_mm256_mask_i32gather_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_i32gather_ps, GENDATA_001)
{
    Random_Func_Gather0<__m128i, int32_t>("_mm_i32gather_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_i32gather_ps, GENDATA_001)
{
    Random_Func_Gather0<__m256i, int32_t>("_mm256_i32gather_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_i32gather_ps, GENDATA_001)
{
    Random_Func_Gather0<__m512i, int32_t>("_mm512_i32gather_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mmask_i32gather_ps, GENDATA_001)
{
    Random_Func_MaskGather0<__m128, float32_t, __m128i, int32_t, __mmask8>("_mm_mmask_i32gather_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mmask_i32gather_ps, GENDATA_001)
{
    Random_Func_MaskGather0<__m256, float32_t, __m256i, int32_t, __mmask8>("_mm256_mmask_i32gather_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_i32gather_ps, GENDATA_001)
{
    Random_Func_MaskGather0<__m512, float32_t, __m512i, int32_t, __mmask16>("_mm512_mask_i32gather_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_i32gather_ps, GENDATA_001)
{
    Random_Func_MaskGather1<__m128, float32_t, __m128i, int32_t, __m128, float32_t>("_mm_mask_i32gather_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_i32gather_ps, GENDATA_001)
{
    Random_Func_MaskGather1<__m256, float32_t, __m256i, int32_t, __m256, float32_t>("_mm256_mask_i32gather_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_hypot_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128d, float64_t>("_mm_hypot_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_hypot_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256d, float64_t>("_mm256_hypot_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_hypot_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512d, float64_t>("_mm512_hypot_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_hypot_pd, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512d, float64_t, __m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_mask_hypot_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_hypot_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128, float32_t>("_mm_hypot_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_hypot_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256, float32_t>("_mm256_hypot_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_hypot_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512, float32_t>("_mm512_hypot_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_hypot_ps, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512, float32_t, __m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_hypot_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_andnot_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128, float32_t>("_mm_andnot_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_andnot_ps, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128, float32_t, __m128, float32_t, __m128, float32_t, __mmask8>("_mm_mask_andnot_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_andnot_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128, float32_t, __mmask8>("_mm_maskz_andnot_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_andnot_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256, float32_t>("_mm256_andnot_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_andnot_ps, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256, float32_t, __m256, float32_t, __m256, float32_t, __mmask8>("_mm256_mask_andnot_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_andnot_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256, float32_t, __mmask8>("_mm256_maskz_andnot_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_andnot_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512, float32_t>("_mm512_andnot_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_andnot_ps, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512, float32_t, __m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_andnot_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_andnot_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float32_t, __mmask16>("_mm512_maskz_andnot_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_andnot_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128d, float64_t>("_mm_andnot_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_andnot_pd, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128d, float64_t, __m128d, float64_t, __m128d, float64_t, __mmask8>("_mm_mask_andnot_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_andnot_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128d, float64_t, __mmask8>("_mm_maskz_andnot_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_andnot_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256d, float64_t>("_mm256_andnot_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_andnot_pd, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256d, float64_t, __m256d, float64_t, __m256d, float64_t, __mmask8>("_mm256_mask_andnot_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_andnot_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256d, float64_t, __mmask8>("_mm256_maskz_andnot_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_andnot_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512d, float64_t>("_mm512_andnot_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_andnot_pd, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512d, float64_t, __m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_mask_andnot_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_andnot_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, __mmask8>("_mm512_maskz_andnot_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtps_epu64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cvtps_epu64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtps_epu64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128, float32_t, __mmask8>("_mm_mask_cvtps_epu64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtps_epu64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128, float32_t, __mmask8>("_mm_maskz_cvtps_epu64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtps_epu64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm256_cvtps_epu64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cvtps_epu64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m128, float32_t, __mmask8>("_mm256_mask_cvtps_epu64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_cvtps_epu64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128, float32_t, __mmask8>("_mm256_maskz_cvtps_epu64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtps_epu64, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm512_cvtps_epu64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtps_epu64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m256, float32_t, __mmask8>("_mm512_mask_cvtps_epu64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvtps_epu64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256, float32_t, __mmask8>("_mm512_maskz_cvtps_epu64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtps_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cvtps_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtps_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm256_cvtps_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtps_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm512_cvtps_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtps_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, float64_t, __m256, float32_t, __mmask8>("_mm512_mask_cvtps_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvtps_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256, float32_t, __mmask8>("_mm512_maskz_cvtps_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtpbh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128bh, int16_t>("_mm_cvtpbh_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtpbh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128bh, int16_t>("_mm256_cvtpbh_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtpbh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256bh, int16_t>("_mm512_cvtpbh_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_countbits_64, GENDATA_001)
{
    Random_Func_TOneInSOne<unsigned __int64>("_mm_countbits_64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_countbits_32, GENDATA_001)
{
    Random_Func_TOneInSOne<unsigned int>("_mm_countbits_32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtpu16_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m64, float32_t>("_mm_cvtpu16_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtpu8_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m64, float32_t>("_mm_cvtpu8_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtsd_i64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_cvtsd_i64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_floor_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_floor_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_floor_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_floor_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_floor_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_mask_floor_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_floor_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_floor_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_mullo_epi16, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int16_t, __mmask16>("_mm256_maskz_mullo_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_mullo_epi16, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, int16_t, __m512i, int16_t, __m512i, int16_t, __mmask32>("_mm512_mask_mullo_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_mullo_epi16, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int16_t, __mmask32>("_mm512_maskz_mullo_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_mullo_epi32, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, int32_t, __m128i, int32_t, __m128i, int32_t, __mmask8>("_mm_mask_mullo_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_mullo_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int32_t, __mmask8>("_mm_maskz_mullo_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_mullo_epi32, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, int32_t, __m256i, int32_t, __m256i, int32_t, __mmask8>("_mm256_mask_mullo_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_mullo_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int32_t, __mmask8>("_mm256_maskz_mullo_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_mullo_epi32, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, int32_t, __m512i, int32_t, __m512i, int32_t, __mmask16>("_mm512_mask_mullo_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_mullo_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int32_t, __mmask8>("_mm512_maskz_mullo_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_mullox_epi64, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, int64_t, __m512i, int64_t, __m512i, int64_t, __mmask8>("_mm512_mask_mullox_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}