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

TEST(_mm512_div_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512i, int8_t>("_mm512_div_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_div_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512i, int16_t>("_mm512_div_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_div_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512i, int32_t>("_mm512_div_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_div_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512i, int64_t>("_mm512_div_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_div_epu8, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512i, uint8_t>("_mm512_div_epu8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_div_epu16, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512i, uint16_t>("_mm512_div_epu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_div_epu32, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512i, uint32_t>("_mm512_div_epu32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_div_epu64, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512i, uint64_t>("_mm512_div_epu64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_div_ps, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512, float32_t>("_mm512_div_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_div_pd, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512, float64_t>("_mm512_div_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_add_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int8_t>("_mm512_add_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_add_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int16_t>("_mm512_add_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_add_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_add_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_add_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int64_t>("_mm512_add_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_adds_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int8_t>("_mm512_adds_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_adds_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int16_t>("_mm512_adds_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_adds_epu8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, uint8_t>("_mm512_adds_epu8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_adds_epu16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, uint16_t>("_mm512_adds_epu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_add_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512, float32_t>("_mm512_add_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_add_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512, float64_t>("_mm512_add_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_sub_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int8_t>("_mm512_sub_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_sub_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int16_t>("_mm512_sub_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_sub_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_sub_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_sub_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int64_t>("_mm512_sub_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_sub_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512, float32_t>("_mm512_sub_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_sub_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512, float64_t>("_mm512_sub_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_subs_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int8_t>("_mm512_subs_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_subs_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int16_t>("_mm512_subs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_subs_epu8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, uint8_t>("_mm512_subs_epu8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_subs_epu16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, uint16_t>("_mm512_subs_epu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_permutexvar_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_permutexvar_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_permutexvar_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int64_t>("_mm512_permutexvar_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mul_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_mul_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mul_epu32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, uint32_t>("_mm512_mul_epu32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mul_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512, float32_t>("_mm512_mul_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mul_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512, float64_t>("_mm512_mul_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mulhi_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int16_t>("_mm512_mulhi_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mulhi_epu16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, uint16_t>("_mm512_mulhi_epu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mullo_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int16_t>("_mm512_mullo_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mullo_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_mullo_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mullo_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int64_t>("_mm512_mullo_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mullox_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int64_t>("_mm512_mullox_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mulhrs_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int16_t>("_mm512_mulhrs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_unpackhi_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int8_t>("_mm512_unpackhi_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_unpacklo_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int8_t>("_mm512_unpacklo_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_and_si512, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_and_si512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_or_si512, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_or_si512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_andnot_si512, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_andnot_si512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_xor_si512, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_xor_si512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_and_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_and_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_and_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_and_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_or_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_or_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_or_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_or_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_or_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512, float32_t>("_mm512_or_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_or_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512, float64_t>("_mm512_or_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_xor_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512, float32_t>("_mm512_xor_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_xor_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512, float64_t>("_mm512_xor_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_shuffle_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int8_t>("_mm512_shuffle_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_max_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_max_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_packs_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_packs_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_div_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256i, int8_t>("_mm256_div_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_div_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256i, int16_t>("_mm256_div_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_div_epu8, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256i, uint8_t>("_mm256_div_epu8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_div_epu16, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256i, uint16_t>("_mm256_div_epu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_div_ps, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256, float32_t>("_mm256_div_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_div_pd, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256d, float64_t>("_mm256_div_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_add_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int8_t>("_mm256_add_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_add_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int16_t>("_mm256_add_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_add_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_add_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_add_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int64_t>("_mm256_add_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_adds_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int8_t>("_mm256_adds_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_adds_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int16_t>("_mm256_adds_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_adds_epu8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint8_t>("_mm256_adds_epu8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_adds_epu16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint16_t>("_mm256_adds_epu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_add_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256, float32_t>("_mm256_add_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_add_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256d, float64_t>("_mm256_add_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_addsub_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256, float32_t>("_mm256_addsub_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_addsub_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256d, float64_t>("_mm256_addsub_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_sub_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int8_t>("_mm256_sub_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_sub_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int16_t>("_mm256_sub_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_sub_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_sub_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_sub_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int64_t>("_mm256_sub_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_sub_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256, float32_t>("_mm256_sub_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_sub_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256d, float64_t>("_mm256_sub_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_subs_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int8_t>("_mm256_subs_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_subs_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int16_t>("_mm256_subs_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_subs_epu8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint8_t>("_mm256_subs_epu8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_subs_epu16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint16_t>("_mm256_subs_epu16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mul_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_mul_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mul_epu32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint32_t>("_mm256_mul_epu32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mul_ps, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256, float32_t>("_mm256_mul_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mul_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256d, float64_t>("_mm256_mul_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mullo_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int16_t>("_mm256_mullo_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mullo_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_mullo_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_unpackhi_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int8_t>("_mm256_unpackhi_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_unpacklo_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int8_t>("_mm256_unpacklo_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_and_si256, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_and_si256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_andnot_si256, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_andnot_si256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_xor_si256, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_xor_si256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_or_si256, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_or_si256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_or_ps, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256, float32_t>("_mm256_or_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_or_pd, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256d, float64_t>("_mm256_or_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_shuffle_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int8_t>("_mm256_shuffle_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmpgt_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_cmpgt_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmpeq_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int8_t>("_mm256_cmpeq_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmpeq_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_cmpeq_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_max_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_max_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_packs_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_packs_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpord_ps, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128, float32_t>("_mm_cmpord_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpord_pd, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128d, float64_t>("_mm_cmpord_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpord_ss, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128, float32_t>("_mm_cmpord_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpord_sd, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128d, float64_t>("_mm_cmpord_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpunord_ps, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128, float32_t>("_mm_cmpunord_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpunord_pd, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128d, float64_t>("_mm_cmpunord_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpunord_ss, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128, float32_t>("_mm_cmpunord_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpunord_sd, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128d, float64_t>("_mm_cmpunord_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castpd_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_castpd_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castpd_si512, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_castpd_si512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castps_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_castps_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castps_si512, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_castps_si512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castsi512_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int64_t>("_mm512_castsi512_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castsi512_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int64_t>("_mm512_castsi512_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castsi128_si512, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int64_t>("_mm512_castsi128_si512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castsi512_si128, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int64_t>("_mm512_castsi512_si128", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castsi256_si512, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int64_t>("_mm512_castsi256_si512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castsi512_si256, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int64_t>("_mm512_castsi512_si256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castpd128_pd512, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm512_castpd128_pd512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castpd512_pd128, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_castpd512_pd128", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castpd256_pd512, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm512_castpd256_pd512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castpd512_pd256, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_castpd512_pd256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castps128_ps512, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm512_castps128_ps512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castps512_ps128, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_castps512_ps128", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castps256_ps512, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm512_castps256_ps512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_castps512_ps256, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_castps512_ps256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtepi32_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int32_t>("_mm512_cvtepi32_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtepi32_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm512_cvtepi32_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_zextsi128_si512, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int32_t>("_mm512_zextsi128_si512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_zextsi256_si512, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm512_zextsi256_si512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_zextpd128_pd512, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm512_zextpd128_pd512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_zextpd256_pd512, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm512_zextpd256_pd512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_zextps128_ps512, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_zextps128_ps512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_zextps256_ps512, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm512_zextps256_ps512", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_broadcastq_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int64_t>("_mm256_broadcastq_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_broadcastsi128_si256, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int32_t>("_mm256_broadcastsi128_si256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_castpd128_pd256, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm256_castpd128_pd256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_castpd256_pd128, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_castpd256_pd128", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_castps128_ps256, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm256_castps128_ps256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_castps256_ps128, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_castps256_ps128", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_castsi128_si256, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int32_t>("_mm256_castsi128_si256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_castsi256_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm256_castsi256_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_castsi256_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int64_t>("_mm256_castsi256_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_castsi256_si128, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm256_castsi256_si128", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_castpd_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_castpd_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_castpd_si256, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_castpd_si256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_castps_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_castps_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_castps_si256, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_castps_si256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtepi32_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm256_cvtepi32_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_zextsi128_si256, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int32_t>("_mm256_zextsi128_si256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_zextpd128_pd256, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm256_zextpd128_pd256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_zextps128_ps256, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm256_zextps128_ps256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_exp10_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_exp10_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_exp2_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_exp2_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_exp2_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_exp2_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_exp2_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_exp2_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_abs_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int8_t>("_mm512_abs_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_broadcast_i32x4, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int32_t>("_mm512_broadcast_i32x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_broadcast_i64x4, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int64_t>("_mm512_broadcast_i64x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_getexp_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_getexp_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_getexp_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_getexp_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_div_round_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne_NoZero<__m512d, float64_t>("_mm512_div_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_add_round_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512, float32_t>("_mm512_add_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_add_round_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512d, float64_t>("_mm512_add_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_sub_round_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512, float32_t>("_mm512_sub_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_sub_round_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512d, float64_t>("_mm512_sub_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mul_round_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512, float32_t>("_mm512_mul_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mul_round_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512d, float64_t>("_mm512_mul_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_sll_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, int64_t, __m128i, int64_t>("_mm256_sll_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_slli_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m512i, int64_t>("_mm512_slli_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_srli_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m512i, uint64_t>("_mm512_srli_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_bslli_epi128, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m512i, uint64_t>("_mm512_bslli_epi128", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_bsrli_epi128, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m512i, uint64_t>("_mm512_bsrli_epi128", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_extracti32x4_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m512i, int32_t>("_mm512_extracti32x4_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_extractf32x8_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m512, float32_t>("_mm512_extractf32x8_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_extractf64x4_pd_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m512d, float64_t>("_mm512_extractf64x4_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_srli_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m256i, uint64_t>("_mm256_srli_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_extracti128_si256, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m256i, int32_t>("_mm256_extracti128_si256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_extractf128_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m256, float32_t>("_mm256_extractf128_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_extractf128_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m256d, float64_t>("_mm256_extractf128_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_permute4x64_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m256i, int64_t>("_mm256_permute4x64_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_extractf128_si256, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m256i, int32_t>("_mm256_extractf128_si256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_extractf32x4_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m128, float32_t>("_mm256_extractf32x4_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_extractf32x4_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m512, float32_t>("_mm512_extractf32x4_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_extractf64x2_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m256d, float64_t>("_mm256_extractf64x2_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_extractf64x2_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m512d, float64_t>("_mm512_extractf64x2_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_extracti32x4_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m256i, int32_t>("_mm256_extracti32x4_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpeq_epi32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_cmpeq_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmplt_epi32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_cmplt_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpgt_epi32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_cmpgt_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmple_epi32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_cmple_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpneq_epi32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_cmpneq_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpeq_epi8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int8_t>("_mm512_cmpeq_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmplt_epi8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int8_t>("_mm512_cmplt_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmple_epi8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int8_t>("_mm512_cmple_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpneq_epi8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int8_t>("_mm512_cmpneq_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpeq_ps_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512, float32_t>("_mm512_cmpeq_ps_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpge_epi16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int16_t>("_mm_cmpge_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmpge_epi16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int16_t>("_mm256_cmpge_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpge_epi16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int16_t>("_mm512_cmpge_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpge_epi32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int32_t>("_mm_cmpge_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmpge_epi32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_cmpge_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpge_epi32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_cmpge_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpge_epi64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int64_t>("_mm_cmpge_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmpge_epi64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int64_t>("_mm256_cmpge_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpge_epi64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int64_t>("_mm512_cmpge_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpge_epi8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int8_t>("_mm_cmpge_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmpge_epi8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int8_t>("_mm256_cmpge_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpge_epi8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int8_t>("_mm512_cmpge_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpge_epu16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, uint16_t>("_mm_cmpge_epu16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmpge_epu16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint16_t>("_mm256_cmpge_epu16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpge_epu16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, uint16_t>("_mm512_cmpge_epu16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpge_epu32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, uint32_t>("_mm_cmpge_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmpge_epu32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint32_t>("_mm256_cmpge_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpge_epu32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, uint32_t>("_mm512_cmpge_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpge_epu64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, uint64_t>("_mm_cmpge_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmpge_epu64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint64_t>("_mm256_cmpge_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpge_epu64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, uint64_t>("_mm512_cmpge_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpge_epu8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, uint8_t>("_mm_cmpge_epu8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmpge_epu8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint8_t>("_mm256_cmpge_epu8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpge_epu8_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, uint8_t>("_mm512_cmpge_epu8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpgt_epi16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int16_t>("_mm_cmpgt_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmpgt_epi16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int16_t>("_mm256_cmpgt_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpgt_epi16_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int16_t>("_mm512_cmpgt_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpgt_epi32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int32_t>("_mm_cmpgt_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmpgt_epi32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int32_t>("_mm256_cmpgt_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpgt_epi64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m128i, int64_t>("_mm_cmpgt_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmpgt_epi64_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int64_t>("_mm256_cmpgt_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpneq_ps_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512, float32_t>("_mm512_cmpneq_ps_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpord_pd_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512d, float64_t>("_mm512_cmpord_pd_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmpunord_pd_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512d, float64_t>("_mm512_cmpunord_pd_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_testz_si256, GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, uint32_t>("_mm256_testz_si256", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_set1_epi8, GENDATA_001)
{
    Random_Func_TOneInSOne<int8_t>("_mm256_set1_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_set1_epi32, GENDATA_001)
{
    Random_Func_TOneInSOne<int32_t>("_mm256_set1_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_set1_epi64x, GENDATA_001)
{
    Random_Func_TOneInSOne<int64_t>("_mm256_set1_epi64x", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_set1_pd, GENDATA_001)
{
    Random_Func_TOneInSOne<float64_t>("_mm256_set1_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_set1_ps, GENDATA_001)
{
    Random_Func_TOneInSOne<float32_t>("_mm256_set1_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_set1_epi32, GENDATA_001)
{
    Random_Func_TOneInSOne<int32_t>("_mm512_set1_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_set1_epi64, GENDATA_001)
{
    Random_Func_TOneInSOne<int64_t>("_mm512_set1_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_set1_epi8, GENDATA_001)
{
    Random_Func_TOneInSOne<int8_t>("_mm512_set1_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_set1_ps, GENDATA_001)
{
    Random_Func_TOneInSOne<float32_t>("_mm512_set1_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_set1_pd, GENDATA_001)
{
    Random_Func_TOneInSOne<float64_t>("_mm512_set1_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_movm_epi8, GENDATA_001)
{
    Random_Func_TOneInSOne<uint64_t>("_mm512_movm_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_movm_epi32, GENDATA_001)
{
    Random_Func_TOneInSOne<uint16_t>("_mm512_movm_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_movemask_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int32_t>("_mm256_movemask_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_movemask_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_movemask_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_blsi_u32, GENDATA_001)
{
    Random_Func_TOneInSOne<uint32_t>("_blsi_u32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_blsi_u64, GENDATA_001)
{
    Random_Func_TOneInSOne<uint64_t>("_blsi_u64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_blsmsk_u32, GENDATA_001)
{
    Random_Func_TOneInSOne<uint32_t>("_blsmsk_u32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_blsmsk_u64, GENDATA_001)
{
    Random_Func_TOneInSOne<uint64_t>("_blsmsk_u64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_blsr_u32, GENDATA_001)
{
    Random_Func_TOneInSOne<uint32_t>("_blsr_u32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_blsr_u64, GENDATA_001)
{
    Random_Func_TOneInSOne<uint64_t>("_blsr_u64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_knot, GENDATA_001)
{
    Random_Func_TOneInSOne<uint16_t>("_mm512_knot", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_knot_mask16, GENDATA_001)
{
    Random_Func_TOneInSOne<uint16_t>("_knot_mask16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_knot_mask32, GENDATA_001)
{
    Random_Func_TOneInSOne<uint32_t>("_knot_mask32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_knot_mask64, GENDATA_001)
{
    Random_Func_TOneInSOne<uint64_t>("_knot_mask64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_knot_mask8, GENDATA_001)
{
    Random_Func_TOneInSOne<uint8_t>("_knot_mask8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_bit_scan_forward, GENDATA_001)
{
    Random_Func_TOneInSOne<int32_t>("_bit_scan_forward", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_bit_scan_reverse, GENDATA_001)
{
    Random_Func_TOneInSOne<int32_t>("_bit_scan_reverse", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAMESCALARx2_INPUT(_mm512_kand, uint16_t);

GENMARCO_SAMESCALARx2_INPUT(_kand_mask16, uint16_t);

GENMARCO_SAMESCALARx2_INPUT(_kand_mask32, uint32_t);

GENMARCO_SAMESCALARx2_INPUT(_kand_mask64, uint64_t);

GENMARCO_SAMESCALARx2_INPUT(_kand_mask8, uint8_t);

GENMARCO_SAMESCALARx2_INPUT(_mm512_kandn, uint16_t);

GENMARCO_SAMESCALARx2_INPUT(_kandn_mask16, uint16_t);

GENMARCO_SAMESCALARx2_INPUT(_kandn_mask32, uint32_t);

GENMARCO_SAMESCALARx2_INPUT(_kandn_mask64, uint64_t);

GENMARCO_SAMESCALARx2_INPUT(_kandn_mask8, uint8_t);

GENMARCO_SAMESCALARx2_INPUT(_mm512_kor, uint16_t);

GENMARCO_SAMESCALARx2_INPUT(_mm512_kortestz, uint16_t);
GENMARCO_SAMESCALARx2_INPUT(_mm512_kortestc, __mmask16);

GENMARCO_SAMESCALARx2_INPUT(_kor_mask16, uint16_t);

GENMARCO_SAMESCALARx2_INPUT(_kor_mask32, uint32_t);

GENMARCO_SAMESCALARx2_INPUT(_kor_mask64, uint64_t);

GENMARCO_SAMESCALARx2_INPUT(_kor_mask8, uint8_t);

GENMARCO_SAMESCALARx2_INPUT(_mm512_kxor, uint16_t);

GENMARCO_SAMESCALARx2_INPUT(_kortestc_mask16_u8, uint16_t);

GENMARCO_SAMESCALARx2_INPUT(_kortestc_mask32_u8, uint32_t);

GENMARCO_SAMESCALARx2_INPUT(_kortestc_mask64_u8, uint64_t);

GENMARCO_SAMESCALARx2_INPUT(_kortestc_mask8_u8, uint8_t);

GENMARCO_SAMESCALARx2_INPUT(_kortestz_mask16_u8, uint16_t);

GENMARCO_SAMESCALARx2_INPUT(_kortestz_mask32_u8, uint32_t);

GENMARCO_SAMESCALARx2_INPUT(_kortestz_mask64_u8, uint64_t);

GENMARCO_SAMESCALARx2_INPUT(_kortestz_mask8_u8, uint8_t);

GENMARCO_SAMESCALARx2_INPUT(_ktestc_mask16_u8, uint16_t);

GENMARCO_SAMESCALARx2_INPUT(_ktestc_mask32_u8, uint32_t);

GENMARCO_SAMESCALARx2_INPUT(_ktestc_mask64_u8, uint64_t);

GENMARCO_SAMESCALARx2_INPUT(_ktestc_mask8_u8, uint8_t);

GENMARCO_SAMESCALARx2_INPUT(_ktestz_mask16_u8, uint16_t);

GENMARCO_SAMESCALARx2_INPUT(_ktestz_mask32_u8, uint32_t);

GENMARCO_SAMESCALARx2_INPUT(_ktestz_mask64_u8, uint64_t);

GENMARCO_SAMESCALARx2_INPUT(_ktestz_mask8_u8, uint8_t);

TEST(_mm512_cmp_epi32_mask, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_cmp_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpeq_epi8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int8_t, uint64_t>("_mm512_mask_cmpeq_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmp_epi8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512i, int8_t>("_mm512_cmp_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_broadcast_i64x4, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m256i, int64_t, uint8_t>("_mm512_mask_broadcast_i64x4",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_shuffle_epi8, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, uint8_t, uint64_t>("_mm512_maskz_shuffle_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_blend_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int32_t, uint16_t>("_mm512_mask_blend_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_blend_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float32_t, uint16_t>("_mm512_mask_blend_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_blend_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, uint8_t>("_mm512_mask_blend_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_getexp_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128d, float64_t, uint8_t>("_mm_mask_getexp_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_getexp_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256d, float64_t, uint8_t>("_mm256_mask_getexp_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_or_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, uint8_t>("_mm512_maskz_or_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_or_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128, float32_t, uint8_t>("_mm_maskz_or_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_or_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256, float32_t, uint8_t>("_mm256_maskz_or_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_or_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float32_t, uint8_t>("_mm512_maskz_or_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_getexp_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128d, float64_t, uint8_t>("_mm_maskz_getexp_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_getexp_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256d, float64_t, uint8_t>("_mm256_maskz_getexp_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpord_pd_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, uint8_t>("_mm512_mask_cmpord_pd_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpunord_pd_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, uint8_t>("_mm512_mask_cmpunord_pd_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_insertf32x8, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m512, float32_t, __m256, float32_t>("_mm512_insertf32x8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_insertf64x4, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m512d, float64_t, __m256d, float64_t>("_mm512_insertf64x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_inserti32x8, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m512i, int32_t, __m256i, int32_t>("_mm512_inserti32x8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_inserti64x4, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m512i, int64_t, __m256i, int64_t>("_mm512_inserti64x4", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_permute2f128_si256, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256i, int32_t, __m256i, int32_t>("_mm256_permute2f128_si256",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_blendv_pd, GENDATA_001)
{
    Random_Func_TOneInThree<__m256d, float64_t>("_mm256_blendv_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_blendv_ps, GENDATA_001)
{
    Random_Func_TOneInThree<__m256, float32_t>("_mm256_blendv_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_blend_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256, float32_t, __m256, float32_t>("_mm256_blend_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_blend_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256d, float64_t, __m256d, float64_t>("_mm256_blend_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_inserti128_si256, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256i, int32_t, __m128i, int32_t>("_mm256_inserti128_si256",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_insertf128_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256d, float64_t, __m128d, float64_t>("_mm256_insertf128_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_insertf128_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256, float32_t, __m128, float32_t>("_mm256_insertf128_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpeq_ps_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float32_t, uint16_t>("_mm512_mask_cmpeq_ps_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpge_epi16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int16_t, uint8_t>("_mm_mask_cmpge_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpge_epi16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int16_t, uint16_t>("_mm256_mask_cmpge_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpge_epi16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int16_t, uint32_t>("_mm512_mask_cmpge_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpge_epi32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int32_t, uint8_t>("_mm_mask_cmpge_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpge_epi32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int32_t, uint8_t>("_mm256_mask_cmpge_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpge_epi32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int32_t, uint16_t>("_mm512_mask_cmpge_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpge_epi64_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int64_t, uint8_t>("_mm_mask_cmpge_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpge_epi64_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int64_t, uint8_t>("_mm256_mask_cmpge_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpge_epi64_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int64_t, uint8_t>("_mm512_mask_cmpge_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpge_epi8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int8_t, uint16_t>("_mm_mask_cmpge_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpge_epi8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int8_t, uint32_t>("_mm256_mask_cmpge_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpge_epi8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int8_t, uint64_t>("_mm512_mask_cmpge_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpge_epu16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, uint16_t, uint8_t>("_mm_mask_cmpge_epu16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpge_epu16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, uint16_t, uint16_t>("_mm256_mask_cmpge_epu16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpge_epu16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, uint16_t, uint32_t>("_mm512_mask_cmpge_epu16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpge_epu32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, uint32_t, uint8_t>("_mm_mask_cmpge_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpge_epu32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, uint32_t, uint8_t>("_mm256_mask_cmpge_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpge_epu32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, uint32_t, uint16_t>("_mm512_mask_cmpge_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpge_epu64_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, uint64_t, uint8_t>("_mm_mask_cmpge_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpge_epu64_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, uint64_t, uint8_t>("_mm256_mask_cmpge_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpge_epu64_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, uint64_t, uint8_t>("_mm512_mask_cmpge_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpge_epu8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, uint8_t, uint16_t>("_mm_mask_cmpge_epu8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpge_epu8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, uint8_t, uint32_t>("_mm256_mask_cmpge_epu8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpge_epu8_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, uint8_t, uint64_t>("_mm512_mask_cmpge_epu8_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpgt_epi16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int16_t, uint8_t>("_mm_mask_cmpgt_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpgt_epi16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int16_t, uint16_t>("_mm256_mask_cmpgt_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpgt_epi16_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int16_t, uint32_t>("_mm512_mask_cmpgt_epi16_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpgt_epi32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int32_t, uint8_t>("_mm_mask_cmpgt_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpgt_epi32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int32_t, uint8_t>("_mm256_mask_cmpgt_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpgt_epi32_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int32_t, uint16_t>("_mm512_mask_cmpgt_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpgt_epi64_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int64_t, uint8_t>("_mm_mask_cmpgt_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpgt_epi64_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int64_t, uint8_t>("_mm256_mask_cmpgt_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpneq_ps_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512, float32_t, uint16_t>("_mm512_mask_cmpneq_ps_mask", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_SAME3V1S_INPUT(_mm512_mask_or_pd, __m512d, float64_t, uint8_t);

GENMARCO_SAME3V1S_INPUT(_mm_mask_or_ps, __m128, float32_t, uint8_t);

GENMARCO_SAME3V1S_INPUT(_mm256_mask_or_ps, __m256, float32_t, uint8_t);

GENMARCO_SAME3V1S_INPUT(_mm512_mask_or_ps, __m512, float32_t, uint16_t);

GENMARCO_SAMESCALARx16_INPUT(_mm512_set_epi32, int32_t);

GENMARCO_SAMESCALARx8_INPUT(_mm512_set_epi64, int64_t);

GENMARCO_SAMESCALARx16_INPUT(_mm512_set_ps, float32_t);

GENMARCO_SAMESCALARx8_INPUT(_mm512_set_pd, float64_t);

GENMARCO_SAMESCALARx8_INPUT(_mm256_set_ps, float32_t);

GENMARCO_SAMESCALARx4_INPUT(_mm256_set_pd, float64_t);

TEST(_mm256_insert_epi32, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m256i, int32_t, int32_t>("_mm256_insert_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_insert_epi64, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m256i, int64_t, int64_t>("_mm256_insert_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_extractf32x4_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float32_t, __m256, float32_t, uint8_t>("_mm256_mask_extractf32x4_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_extractf32x4_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float32_t, __m512, float32_t, uint8_t>("_mm512_mask_extractf32x4_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_extractf32x8_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256, float32_t, __m512, float32_t, uint8_t>("_mm512_mask_extractf32x8_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_extractf64x2_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128d, float64_t, __m256d, float64_t, uint8_t>("_mm256_mask_extractf64x2_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_extractf64x2_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128d, float64_t, __m512d, float64_t, uint8_t>("_mm512_mask_extractf64x2_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_extractf64x4_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256d, float64_t, __m512d, float64_t, uint8_t>("_mm512_mask_extractf64x4_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_extractf32x4_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256, float32_t, uint8_t>("_mm256_maskz_extractf32x4_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_extractf32x4_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512, float32_t, uint8_t>("_mm512_maskz_extractf32x4_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_extractf32x8_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512, float32_t, uint8_t>("_mm512_maskz_extractf32x8_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_extractf64x2_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256d, float64_t, uint8_t>("_mm256_maskz_extractf64x2_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_extractf64x2_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512d, float64_t, uint8_t>("_mm512_maskz_extractf64x2_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_extractf64x4_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512d, float64_t, uint8_t>("_mm512_maskz_extractf64x4_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_range_round_pd, GENDATA_001)
{
    Random_Func_TOneInTwo<__m512d, float64_t>("_mm512_range_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_range_round_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, uint8_t>("_mm512_mask_range_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_range_round_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512d, float64_t, uint8_t>("_mm512_maskz_range_round_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmp_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m256d, float64_t>("_mm256_cmp_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cmp_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m256, float32_t>("_mm256_cmp_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmp_pd_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512d, float64_t>("_mm512_cmp_pd_mask", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cmp_ps_mask, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512, float32_t>("_mm512_cmp_ps_mask", AVX2KI_TEST_RANDOM_LEN);
}