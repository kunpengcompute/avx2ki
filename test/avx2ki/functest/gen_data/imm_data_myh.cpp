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
#define fileSuffix _myh

TEST(_mm512_floor_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_floor_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_floor_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_floor_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cosh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cosh_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cosh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_cosh_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cosh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_cosh_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cosh_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_cosh_ps",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cosh_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_cosh_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cosh_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_cosh_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cosh_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_cosh_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cosh_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_mask_cosh_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtpslo_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_cvtpslo_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtpslo_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, float64_t, __m512, float32_t, __mmask8>("_mm512_mask_cvtpslo_pd",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_dp_pd, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m512, float64_t>("_mm_dp_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_dp_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m128, float32_t>("_mm_dp_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_dp_ps, GENDATA_001)
{
    Random_Func_TTwoInThreeIOne<__m256, float32_t>("_mm256_dp_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvtps_ph, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m128, float32_t>("_mm_cvtps_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cvtps_ph, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128i, int16_t, __m128, float32_t, __mmask8>("_mm_mask_cvtps_ph",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtps_ph, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m128, float32_t, __mmask8>("_mm_maskz_cvtps_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_kxor_mask8, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, __mmask8>("_kxor_mask8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_kxor_mask16, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask16, __mmask16>("_kxor_mask16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_kxor_mask32, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask32, __mmask32>("_kxor_mask32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_kxor_mask64, GENDATA_001)
{
    Random_Func_TTwoInSTwo<uint64_t, uint64_t>("_kxor_mask64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_or_si64, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, uint64_t, __m64, uint64_t>("_mm_or_si64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_m_pand, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, uint64_t, __m64, uint64_t>("_m_pand", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_m_pandn, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, uint32_t, __m64, uint32_t>("_m_pandn", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_m_por, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, uint64_t, __m64, uint64_t>("_m_por", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_m_pxor, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, uint64_t, __m64, uint64_t>("_m_pxor", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_shuffle_pi8, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m64, uint8_t, __m64, uint8_t>("_mm_shuffle_pi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_div_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, int32_t, __m64, int32_t>("_mm_div_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_div_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, int64_t, __m128i, int64_t>("_mm_div_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_div_epu32, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint32_t, __m128i, uint32_t>("_mm_div_epu32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_div_epu64, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint64_t, __m128i, uint64_t>("_mm_div_epu64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_cvtps_ph, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m256, float32_t>("_mm256_cvtps_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvtps_ph, GENDATA_001)
{
    Random_Func_TTwoInTwoIOne<__m512, float32_t>("_mm512_cvtps_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_div_epu32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, uint32_t, __mmask16>("_mm512_mask_div_epu32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_div_epi32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int32_t, __mmask16>("_mm512_mask_div_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cvtps_ph, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m128i, int16_t, __m256, float32_t, __mmask8>("_mm256_mask_cvtps_ph",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cvtps_ph, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256i, int16_t, __m512, float32_t, __mmask16>("_mm512_mask_cvtps_ph",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_cvtps_ph, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m256, float32_t, __mmask8>("_mm256_maskz_cvtps_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_cvtps_ph, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m512, float32_t, __mmask16>("_mm512_maskz_cvtps_ph", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_lzcnt_u32, GENDATA_001)
{
    Random_Func_TOneInSOne<uint32_t>("_lzcnt_u32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_lzcnt_u64, GENDATA_001)
{
    Random_Func_TOneInSOne<uint64_t>("_lzcnt_u64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_rotl, GENDATA_001)
{
    Random_Func_TTwoInSTwo<uint32_t, int32_t>("_rotl", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_rotr, GENDATA_001)
{
    Random_Func_TTwoInSTwo<uint32_t, int32_t>("_rotr", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_rotwl, GENDATA_001)
{
    Random_Func_TTwoInSTwo<uint16_t, int>("_rotwl", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_rotwr, GENDATA_001)
{
    Random_Func_TTwoInSTwo<uint16_t, int>("_rotwr", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_reduce_and_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint32_t>("_mm512_reduce_and_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_reduce_and_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_reduce_and_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_reduce_or_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint32_t>("_mm512_reduce_or_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_reduce_or_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_reduce_or_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_reduce_and_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, uint32_t, __mmask16>("_mm512_mask_reduce_and_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_reduce_and_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, uint64_t, __mmask8>("_mm512_mask_reduce_and_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_reduce_or_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, uint32_t, __mmask16>("_mm512_mask_reduce_or_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_reduce_or_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, uint64_t, __mmask8>("_mm512_mask_reduce_or_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpneq_epi64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int64_t, __m256i, int64_t, __mmask8>("_mm256_mask_cmpneq_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmplt_epi64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m512i, int64_t, __mmask8>("_mm512_mask_cmplt_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmplt_epu32_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint32_t, __m128i, uint32_t, __mmask8>("_mm_mask_cmplt_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmplt_epu16_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint16_t, __m256i, uint16_t, __mmask16>("_mm256_mask_cmplt_epu16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmplt_epu32_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint32_t, __m256i, uint32_t, __mmask8>("_mm256_mask_cmplt_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmplt_epi64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int64_t, __m256i, int64_t, __mmask8>("_mm256_mask_cmplt_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmplt_epu64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_mask_cmplt_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmplt_epu64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, __mmask8>("_mm512_mask_cmplt_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmplt_epu8_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint8_t, __m128i, uint8_t, __mmask16>("_mm_mask_cmplt_epu8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpeq_epi32_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int32_t, __m128i, int32_t, __mmask8>("_mm_mask_cmpeq_epi32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpneq_epi32_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int32_t, __m128i, int32_t, __mmask8>("_mm_mask_cmpneq_epi32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpeq_epu32_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint32_t, __m128i, uint32_t, __mmask8>("_mm_mask_cmpeq_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmplt_epu8_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint8_t, __m256i, uint8_t, __mmask32>("_mm256_mask_cmplt_epu8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmplt_epu8_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint8_t, __m512i, uint8_t, uint64_t>("_mm512_mask_cmplt_epu8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpneq_epi32_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int32_t, __m256i, int32_t, __mmask8>("_mm256_mask_cmpneq_epi32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpeq_epu32_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint32_t, __m256i, uint32_t, __mmask8>("_mm256_mask_cmpeq_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpeq_epu32_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint32_t, __m512i, uint32_t, __mmask16>("_mm512_mask_cmpeq_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpeq_epu64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_mask_cmpeq_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpeq_epu64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask8>("_mm256_mask_cmpeq_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpeq_epu64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, __mmask8>("_mm512_mask_cmpeq_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpneq_epi64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m512i, int64_t, __mmask8>("_mm512_mask_cmpneq_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpneq_epi64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int64_t, __m128i, int64_t, __mmask8>("_mm_mask_cmpneq_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpneq_epu32_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint32_t, __m128i, uint32_t, __mmask8>("_mm_mask_cmpneq_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpneq_epu32_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint32_t, __m256i, uint32_t, __mmask8>("_mm256_mask_cmpneq_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpneq_epu32_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint32_t, __m512i, uint32_t, __mmask16>("_mm512_mask_cmpneq_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_cmpneq_epu64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_mask_cmpneq_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_cmpneq_epu64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask8>("_mm256_mask_cmpneq_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpneq_epu64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, __mmask8>("_mm512_mask_cmpneq_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmplt_pd_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_mask_cmplt_pd_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmplt_ps_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_cmplt_ps_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpnle_pd_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_mask_cmpnle_pd_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpnle_ps_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_cmpnle_ps_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_cmpnlt_pd_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_mask_cmpnlt_pd_mask",
        AVX2KI_TEST_RANDOM_LEN);
}
// __mmask16 _mm512_mask_cmpnlt_ps_mask(__mmask16 k1, __m512 a, __m512 b);
TEST(_mm512_mask_cmpnlt_ps_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_cmpnlt_ps_mask",
        AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm256_mask_cmpeq_epi32_mask(__mmask8 k1, __m256i a, __m256i b);
TEST(_mm256_mask_cmpeq_epi32_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int32_t, __m256i, int32_t, __mmask8>("_mm256_mask_cmpeq_epi32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}
// __mmask16 _mm512_mask_cmpeq_epi32_mask(__mmask16 k1, __m512i a, __m512i b);
TEST(_mm512_mask_cmpeq_epi32_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int32_t, __m512i, int32_t, __mmask16>("_mm512_mask_cmpeq_epi32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm_mask_cmpeq_epi64_mask(__mmask8 k1, __m128i a, __m128i b);
TEST(_mm_mask_cmpeq_epi64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int64_t, __m128i, int64_t, __mmask8>("_mm_mask_cmpeq_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm256_mask_cmpeq_epi64_mask(__mmask8 k1, __m256i a, __m256i b);
TEST(_mm256_mask_cmpeq_epi64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int64_t, __m256i, int64_t, __mmask8>("_mm256_mask_cmpeq_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm512_mask_cmpeq_epi64_mask(__mmask8 k1, __m512i a, __m512i b);
TEST(_mm512_mask_cmpeq_epi64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m512i, int64_t, __mmask8>("_mm512_mask_cmpeq_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}
// __mmask16 _mm_mask_cmplt_epi8_mask(__mmask16 k1, __m128i a, __m128i b);
TEST(_mm_mask_cmplt_epi8_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int8_t, __m128i, int8_t, __mmask16>("_mm_mask_cmplt_epi8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}
// __mmask32 _mm256_mask_cmplt_epi8_mask(__mmask32 k1, __m256i a, __m256i b);
TEST(_mm256_mask_cmplt_epi8_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int8_t, __m256i, int8_t, __mmask32>("_mm256_mask_cmplt_epi8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

// __mmask64 _mm512_mask_cmplt_epi8_mask(__mmask64 k1, __m512i a, __m512i b);
TEST(_mm512_mask_cmplt_epi8_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int8_t, __m512i, int8_t, uint64_t>("_mm512_mask_cmplt_epi8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm_mask_cmplt_epu16_mask(__mmask8 k1, __m128i a, __m128i b);
TEST(_mm_mask_cmplt_epu16_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint16_t, __m128i, uint16_t, __mmask8>("_mm_mask_cmplt_epu16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}
// __mmask32 _mm512_mask_cmplt_epu16_mask(__mmask32 k1, __m512i a, __m512i b);
TEST(_mm512_mask_cmplt_epu16_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint16_t, __m512i, uint16_t, __mmask32>("_mm512_mask_cmplt_epu16_mask",
        AVX2KI_TEST_RANDOM_LEN);
}
// __mmask16 _mm512_mask_cmplt_epu32_mask(__mmask16 k1, __m512i a, __m512i b);
TEST(_mm512_mask_cmplt_epu32_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint32_t, __m512i, uint32_t, __mmask16>("_mm512_mask_cmplt_epu32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm256_mask_cmplt_epu64_mask(__mmask8 k1, __m256i a, __m256i b);
TEST(_mm256_mask_cmplt_epu64_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask8>("_mm256_mask_cmplt_epu64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}
// __mmask64 _mm512_mask_cmpneq_epi8_mask(__mmask64 k1, __m512i a, __m512i b);
TEST(_mm512_mask_cmpneq_epi8_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int8_t, __m512i, int8_t, uint64_t>("_mm512_mask_cmpneq_epi8_mask",
        AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm512_mask_cmpneq_pd_mask(__mmask8 k1, __m512d a, __m512d b);
TEST(_mm512_mask_cmpneq_pd_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, float64_t, __m512i, float64_t, __mmask8>("_mm512_mask_cmpneq_pd_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

// __m128i _mm_maskz_unpackhi_epi64(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_unpackhi_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int64_t, __m128i, int64_t, __mmask8>("_mm_maskz_unpackhi_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_maskz_unpackhi_epi64(__mmask8 k, __m256i a, __m256i b);
TEST(_mm256_maskz_unpackhi_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int64_t, __m256i, int64_t, __mmask8>("_mm256_maskz_unpackhi_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_maskz_unpackhi_epi64(__mmask8 k, __m512i a, __m512i b);
TEST(_mm512_maskz_unpackhi_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m512i, int64_t, __mmask8>("_mm512_maskz_unpackhi_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_maskz_unpackhi_epi8(__mmask16 k, __m128i a, __m128i b);
TEST(_mm_maskz_unpackhi_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int8_t, __m128i, int8_t, __mmask16>("_mm_maskz_unpackhi_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

// __m128 _mm_maskz_unpackhi_ps(__mmask8 k, __m128 a, __m128 b);
TEST(_mm_maskz_unpackhi_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float32_t, __m128, float32_t, __mmask8>("_mm_maskz_unpackhi_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m256 _mm256_maskz_unpackhi_ps(__mmask8 k, __m256 a, __m256 b);
TEST(_mm256_maskz_unpackhi_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256, float32_t, __m256, float32_t, __mmask8>("_mm256_maskz_unpackhi_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512 _mm512_maskz_unpackhi_ps(__mmask16 k, __m512 a, __m512 b);
TEST(_mm512_maskz_unpackhi_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_maskz_unpackhi_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_maskz_unpacklo_epi16(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_unpacklo_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int16_t, __m128i, int16_t, __mmask8>("_mm_maskz_unpacklo_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_maskz_unpacklo_epi16(__mmask16 k, __m256i a, __m256i b);
TEST(_mm256_maskz_unpacklo_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int16_t, __m256i, int16_t, __mmask16>("_mm256_maskz_unpacklo_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_maskz_unpacklo_epi16(__mmask32 k, __m512i a, __m512i b);
TEST(_mm512_maskz_unpacklo_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int16_t, __m512i, int16_t, __mmask32>("_mm512_maskz_unpacklo_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_maskz_unpacklo_epi32(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_unpacklo_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int32_t, __m128i, int32_t, __mmask8>("_mm_maskz_unpacklo_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_maskz_unpacklo_epi32(__mmask8 k, __m256i a, __m256i b);
TEST(_mm256_maskz_unpacklo_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int32_t, __m256i, int32_t, __mmask8>("_mm256_maskz_unpacklo_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_maskz_unpacklo_epi32(__mmask16 k, __m512i a, __m512i b);
TEST(_mm512_maskz_unpacklo_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int32_t, __m512i, int32_t, __mmask16>("_mm512_maskz_unpacklo_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_maskz_unpacklo_epi64(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_unpacklo_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int64_t, __m128i, int64_t, __mmask8>("_mm_maskz_unpacklo_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_maskz_unpacklo_epi64(__mmask8 k, __m256i a, __m256i b);
TEST(_mm256_maskz_unpacklo_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int64_t, __m256i, int64_t, __mmask8>("_mm256_maskz_unpacklo_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_maskz_unpacklo_epi64(__mmask8 k, __m512i a, __m512i b);
TEST(_mm512_maskz_unpacklo_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m512i, int64_t, __mmask8>("_mm512_maskz_unpacklo_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_maskz_unpacklo_epi8(__mmask16 k, __m128i a, __m128i b);
TEST(_mm_maskz_unpacklo_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int8_t, __m128i, int8_t, __mmask16>("_mm_maskz_unpacklo_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_maskz_unpacklo_epi8(__mmask32 k, __m256i a, __m256i b);
TEST(_mm256_maskz_unpacklo_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int8_t, __m256i, int8_t, __mmask32>("_mm256_maskz_unpacklo_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_maskz_unpacklo_epi8(__mmask64 k, __m512i a, __m512i b);
TEST(_mm512_maskz_unpacklo_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int8_t, __m512i, int8_t, uint64_t>("_mm512_maskz_unpacklo_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128d _mm_maskz_unpacklo_pd(__mmask8 k, __m128d a, __m128d b);
TEST(_mm_maskz_unpacklo_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128d, float64_t, __m128d, float64_t, __mmask8>("_mm_maskz_unpacklo_pd",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m256d _mm256_maskz_unpacklo_pd(__mmask8 k, __m256d a, __m256d b);
TEST(_mm256_maskz_unpacklo_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256d, float64_t, __m256d, float64_t, __mmask8>("_mm256_maskz_unpacklo_pd",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512d _mm512_maskz_unpacklo_pd(__mmask8 k, __m512d a, __m512d b);
TEST(_mm512_maskz_unpacklo_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_maskz_unpacklo_pd",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_maskz_unpackhi_epi8(__mmask32 k, __m256i a, __m256i b);
TEST(_mm256_maskz_unpackhi_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int8_t, __m256i, int8_t, __mmask32>("_mm256_maskz_unpackhi_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_maskz_unpackhi_epi8(__mmask64 k, __m512i a, __m512i b);
TEST(_mm512_maskz_unpackhi_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int8_t, __m512i, int8_t, uint64_t>("_mm512_maskz_unpackhi_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128d _mm_maskz_unpackhi_pd(__mmask8 k, __m128d a, __m128d b);
TEST(_mm_maskz_unpackhi_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128d, float64_t, __m128d, float64_t, __mmask8>("_mm_maskz_unpackhi_pd",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m256d _mm256_maskz_unpackhi_pd(__mmask8 k, __m256d a, __m256d b);
TEST(_mm256_maskz_unpackhi_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256d, float64_t, __m256d, float64_t, __mmask8>("_mm256_maskz_unpackhi_pd",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512d _mm512_maskz_unpackhi_pd(__mmask8 k, __m512d a, __m512d b);
TEST(_mm512_maskz_unpackhi_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_maskz_unpackhi_pd",
        AVX2KI_TEST_RANDOM_LEN);
}


// __m128d _mm_maskz_cvtss_sd(__mmask8 k, __m128d a, __m128 b);
TEST(_mm_maskz_cvtss_sd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128d, float64_t, __m128d, float64_t, __mmask8>("_mm_maskz_cvtss_sd",
        AVX2KI_TEST_RANDOM_LEN);
}
// __mmask16 _mm512_mask_cmpneq_epi32_mask(__mmask16 k1, __m512i a, __m512i b);
TEST(_mm512_mask_cmpneq_epi32_mask, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int32_t, __m512i, int32_t, __mmask16>("_mm512_mask_cmpneq_epi32_mask",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_maskz_max_epu32(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_max_epu32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint32_t, __m128i, uint32_t, __mmask8>("_mm_maskz_max_epu32",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_maskz_min_epu32(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_min_epu32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint32_t, __m128i, uint32_t, __mmask8>("_mm_maskz_min_epu32",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_maskz_mul_epi32(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_mul_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int32_t, __m128i, int32_t, __mmask8>("_mm_maskz_mul_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_maskz_mul_epi32(__mmask8 k, __m256i a, __m256i b);
TEST(_mm256_maskz_mul_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int32_t, __m256i, int32_t, __mmask8>("_mm256_maskz_mul_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_maskz_mul_epi32(__mmask8 k, __m512i a, __m512i b);
TEST(_mm512_maskz_mul_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int32_t, __m512i, int32_t, __mmask8>("_mm512_maskz_mul_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_maskz_mul_epu32(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_mul_epu32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint32_t, __m128i, uint32_t, __mmask8>("_mm_maskz_mul_epu32",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_maskz_mul_epu32(__mmask8 k, __m256i a, __m256i b);
TEST(_mm256_maskz_mul_epu32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint32_t, __m256i, uint32_t, __mmask8>("_mm256_maskz_mul_epu32",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_maskz_mul_epu32(__mmask8 k, __m512i a, __m512i b);
TEST(_mm512_maskz_mul_epu32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint32_t, __m512i, uint32_t, __mmask8>("_mm512_maskz_mul_epu32",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_maskz_mulhi_epi16(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_mulhi_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int16_t, __m128i, int16_t, __mmask8>("_mm_maskz_mulhi_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_maskz_mulhi_epi16(__mmask16 k, __m256i a, __m256i b);
TEST(_mm256_maskz_mulhi_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int16_t, __m256i, int16_t, __mmask16>("_mm256_maskz_mulhi_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_maskz_mulhi_epi16(__mmask32 k, __m512i a, __m512i b);
TEST(_mm512_maskz_mulhi_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int16_t, __m512i, int16_t, __mmask32>("_mm512_maskz_mulhi_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_maskz_mulhi_epu16(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_mulhi_epu16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint16_t, __m128i, uint16_t, __mmask8>("_mm_maskz_mulhi_epu16",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_maskz_mulhi_epu16(__mmask16 k, __m256i a, __m256i b);
TEST(_mm256_maskz_mulhi_epu16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint16_t, __m256i, uint16_t, __mmask16>("_mm256_maskz_mulhi_epu16",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_maskz_mulhi_epu16(__mmask32 k, __m512i a, __m512i b);
TEST(_mm512_maskz_mulhi_epu16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint16_t, __m512i, uint16_t, __mmask32>("_mm512_maskz_mulhi_epu16",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_maskz_mullo_epi64(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_mullo_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int16_t, __m128i, int16_t, __mmask8>("_mm_maskz_mullo_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_maskz_mullo_epi64(__mmask8 k, __m256i a, __m256i b);
TEST(_mm256_maskz_mullo_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int16_t, __m256i, int16_t, __mmask8>("_mm256_maskz_mullo_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_maskz_mullo_epi64(__mmask8 k, __m512i a, __m512i b);
TEST(_mm512_maskz_mullo_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int16_t, __m512i, int16_t, __mmask8>("_mm512_maskz_mullo_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m256 _mm256_maskz_mul_ps(__mmask8 k, __m256 a, __m256 b);
TEST(_mm256_maskz_mul_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256, float32_t, __m256, float32_t, __mmask8>("_mm256_maskz_mul_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512 _mm512_maskz_mul_ps(__mmask16 k, __m512 a, __m512 b);
TEST(_mm512_maskz_mul_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_maskz_mul_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128d _mm_maskz_mul_sd(__mmask8 k, __m128d a, __m128d b);
TEST(_mm_maskz_mul_sd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128d, float64_t, __m128d, float64_t, __mmask8>("_mm_maskz_mul_sd",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128 _mm_maskz_mul_ss(__mmask8 k, __m128 a, __m128 b);
TEST(_mm_maskz_mul_ss, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float32_t, __m128, float32_t, __mmask8>("_mm_maskz_mul_ss",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_maskz_mullo_epi16(__mmask8 k, __m128i a, __m128i b);
TEST(_mm_maskz_mullo_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int16_t, __m128i, int16_t, __mmask8>("_mm_maskz_mullo_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}


// __m512d _mm512_mask_atan_pd(__m512d src, __mmask8 k, __m512d a);
TEST(_mm512_mask_atan_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_mask_atan_pd",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512 _mm512_mask_atan_ps(__m512 src, __mmask16 k, __m512 a);
TEST(_mm512_mask_atan_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_atan_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm512_mask_cvtsepi32_epi8(__m128i src, __mmask16 k, __m512i a);
TEST(_mm512_mask_cvtsepi32_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int8_t, __m512i, int32_t, __mmask16>("_mm512_mask_cvtsepi32_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_mask_cvtsepi64_epi16(__m128i src, __mmask8 k, __m128i a);
TEST(_mm_mask_cvtsepi64_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int16_t, __m128i, int64_t, __mmask8>("_mm_mask_cvtsepi64_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm256_mask_cvtsepi64_epi16(__m128i src, __mmask8 k, __m256i a);
TEST(_mm256_mask_cvtsepi64_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int16_t, __m256i, int64_t, __mmask8>("_mm256_mask_cvtsepi64_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm512_mask_cvtsepi64_epi16(__m128i src, __mmask8 k, __m512i a);
TEST(_mm512_mask_cvtsepi64_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int16_t, __m512i, int64_t, __mmask8>("_mm512_mask_cvtsepi64_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_mask_cvtsepi64_epi32(__m128i src, __mmask8 k, __m128i a);
TEST(_mm_mask_cvtsepi64_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int32_t, __m128i, int64_t, __mmask8>("_mm_mask_cvtsepi64_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm256_mask_cvtsepi64_epi32(__m128i src, __mmask8 k, __m256i a);
TEST(_mm256_mask_cvtsepi64_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int32_t, __m256i, int64_t, __mmask8>("_mm256_mask_cvtsepi64_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm512_mask_cvtsepi64_epi32 (__m256i src, __mmask8 k, __m512i a);
TEST(_mm512_mask_cvtsepi64_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int32_t, __m512i, int64_t, __mmask8>("_mm512_mask_cvtsepi64_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_mask_cvtsepi64_epi8(__m128i src, __mmask8 k, __m128i a);
TEST(_mm_mask_cvtsepi64_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int8_t, __m128i, int64_t, __mmask8>("_mm_mask_cvtsepi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm256_mask_cvtsepi64_epi8(__m128i src, __mmask8 k, __m256i a);
TEST(_mm256_mask_cvtsepi64_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int8_t, __m256i, int64_t, __mmask8>("_mm256_mask_cvtsepi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm512_mask_cvtsepi64_epi8(__m128i src, __mmask8 k, __m512i a);
TEST(_mm512_mask_cvtsepi64_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int8_t, __m512i, int64_t, __mmask8>("_mm512_mask_cvtsepi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512d _mm512_mask_atanh_pd(__m512d src, __mmask8 k, __m512d a);
TEST(_mm512_mask_atanh_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, float64_t, __m512d, float64_t, __mmask8>("_mm512_mask_atanh_pd",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512 _mm512_mask_atanh_ps(__m512 src, __mmask16 k, __m512 a);
TEST(_mm512_mask_atanh_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512, float32_t, __mmask16>("_mm512_mask_atanh_ps",
        AVX2KI_TEST_RANDOM_LEN);
}


// __m128i _mm512_maskz_cvtsepi32_epi8(__mmask16 k, __m512i a);
TEST(_mm512_maskz_cvtsepi32_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int32_t, __mmask16>("_mm512_maskz_cvtsepi32_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_maskz_cvtsepi64_epi16(__mmask8 k, __m128i a);
TEST(_mm_maskz_cvtsepi64_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int64_t, __mmask8>("_mm_maskz_cvtsepi64_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm256_maskz_cvtsepi64_epi16(__mmask8 k, __m256i a);
TEST(_mm256_maskz_cvtsepi64_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, int64_t, __mmask16>("_mm256_maskz_cvtsepi64_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm512_maskz_cvtsepi64_epi16 (__mmask8 k, __m512i a);
TEST(_mm512_maskz_cvtsepi64_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int64_t, __mmask16>("_mm512_maskz_cvtsepi64_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_maskz_cvtsepi64_epi32(__mmask8 k, __m128i a);
TEST(_mm_maskz_cvtsepi64_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int64_t, __mmask8>("_mm_maskz_cvtsepi64_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm256_maskz_cvtsepi64_epi32(__mmask8 k, __m256i a);
TEST(_mm256_maskz_cvtsepi64_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, int64_t, __mmask8>("_mm256_maskz_cvtsepi64_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm512_maskz_cvtsepi64_epi32 (__mmask8 k, __m512i a);
TEST(_mm512_maskz_cvtsepi64_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int64_t, __mmask8>("_mm512_maskz_cvtsepi64_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_maskz_cvtsepi64_epi8 (__mmask8 k, __m128i a);
TEST(_mm_maskz_cvtsepi64_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int64_t, __mmask8>("_mm_maskz_cvtsepi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm256_maskz_cvtsepi64_epi8(__mmask8 k, __m256i a);
TEST(_mm256_maskz_cvtsepi64_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, int64_t, __mmask8>("_mm256_maskz_cvtsepi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm512_maskz_cvtsepi64_epi8(__mmask8 k, __m512i a);
TEST(_mm512_maskz_cvtsepi64_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int64_t, __mmask8>("_mm512_maskz_cvtsepi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// int _mm512_mask_reduce_mul_epi32(__mmask16 k, __m512i a);
TEST(_mm512_mask_reduce_mul_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int32_t, __mmask16>("_mm512_mask_reduce_mul_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __int64 _mm512_mask_reduce_mul_epi64(__mmask8 k, __m512i a);
TEST(_mm512_mask_reduce_mul_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int64_t, __mmask8>("_mm512_mask_reduce_mul_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// float _mm512_mask_reduce_mul_ps(__mmask16 k, __m512 a);
TEST(_mm512_mask_reduce_mul_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512, float32_t, __mmask16>(
        "_mm512_mask_reduce_mul_ps", AVX2KI_TEST_RANDOM_LEN, 1.0, 9.9);
}
// double _mm512_mask_reduce_mul_pd(__mmask8 k, __m512d a);
TEST(_mm512_mask_reduce_mul_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512d, float64_t, __mmask8>(
        "_mm512_mask_reduce_mul_pd", AVX2KI_TEST_RANDOM_LEN, 1.0, 9.9);
}

// __m512i _mm512_inserti32x4(__m512i a, __m128i b, int imm8);
TEST(_mm512_inserti32x4, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m512i, int32_t, __m128i, int32_t>("_mm512_inserti32x4", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_inserti32x4(__m256i a, __m128i b, int imm8);
TEST(_mm256_inserti32x4, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256i, int32_t, __m128i, int32_t>("_mm256_inserti32x4", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_inserti64x2(__m256i a, __m128i b, int imm8);
TEST(_mm256_inserti64x2, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m256i, int64_t, __m128i, int64_t>("_mm256_inserti64x2", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_inserti64x2(__m512i a, __m128i b, int imm8);
TEST(_mm512_inserti64x2, GENDATA_001)
{
    Random_Func_TThreeInThreeIOne<__m512i, int64_t, __m128i, int64_t>("_mm512_inserti64x2", AVX2KI_TEST_RANDOM_LEN);
}


// __m256i _mm256_mask_inserti32x4(__m256i src, __mmask8 k, __m256i a, __m128i b, int imm8);
TEST(_mm256_mask_inserti32x4, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m256i, int32_t, __m256i, int32_t, __m128i, int32_t, __mmask8>(
        "_mm256_mask_inserti32x4", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_mask_inserti32x4(__m512i src, __mmask16 k, __m512i a, __m128i b, int imm8);
TEST(_mm512_mask_inserti32x4, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512i, int32_t, __m512i, int32_t, __m128i, int32_t, __mmask16>(
        "_mm512_mask_inserti32x4", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_mask_inserti64x2(__m256i src, __mmask8 k, __m256i a, __m128i b, int imm8);
TEST(_mm256_mask_inserti64x2, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m256i, int64_t, __m256i, int64_t, __m128i, int64_t, __mmask8>(
        "_mm256_mask_inserti64x2", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_mask_inserti64x2(__m512i src, __mmask8 k, __m512i a, __m128i b, int imm8);
TEST(_mm512_mask_inserti64x2, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512i, int64_t, __m512i, int64_t, __m128i, int64_t, __mmask8>(
        "_mm512_mask_inserti64x2", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_mask_inserti64x4(__m512i src, __mmask8 k, __m512i a, __m256i b, int imm8);
TEST(_mm512_mask_inserti64x4, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512i, int64_t, __m512i, int64_t, __m256i, int64_t, __mmask8>(
        "_mm512_mask_inserti64x4", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_mask_inserti32x8(__m512i src, __mmask16 k, __m512i a, __m256i b, int imm8);
TEST(_mm512_mask_inserti32x8, GENDATA_001)
{
    Random_Func_TFourInFiveSOneIOne<__m512i, int32_t, __m512i, int32_t, __m256i, int32_t, __mmask16>(
        "_mm512_mask_inserti32x8", AVX2KI_TEST_RANDOM_LEN);
}


// __m256i _mm256_maskz_inserti32x4(__mmask8 k, __m256i a, __m128i b, int imm8);
TEST(_mm256_maskz_inserti32x4, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256i, int32_t, __m128i, int32_t, __mmask8>("_mm256_maskz_inserti32x4",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_maskz_inserti32x4(__mmask16 k, __m512i a, __m128i b, int imm8);
TEST(_mm512_maskz_inserti32x4, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512i, int32_t, __m128i, int32_t, __mmask16>("_mm512_maskz_inserti32x4",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_maskz_inserti64x2(__mmask8 k, __m256i a, __m128i b, int imm8);
TEST(_mm256_maskz_inserti64x2, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m256i, int64_t, __m128i, int64_t, __mmask8>("_mm256_maskz_inserti64x2",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_maskz_inserti64x2(__mmask8 k, __m512i a, __m128i b, int imm8);
TEST(_mm512_maskz_inserti64x2, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512i, int64_t, __m128i, int64_t, __mmask8>("_mm512_maskz_inserti64x2",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_maskz_inserti64x4(__mmask8 k, __m512i a, __m256i b, int imm8);
TEST(_mm512_maskz_inserti64x4, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512i, int64_t, __m256i, int64_t, __mmask8>("_mm512_maskz_inserti64x4",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_maskz_inserti32x8(__mmask16 k, __m512i a, __m256i b, int imm8);
TEST(_mm512_maskz_inserti32x8, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512i, int32_t, __m256i, int32_t, __mmask16>("_mm512_maskz_inserti32x8",
        AVX2KI_TEST_RANDOM_LEN);
}
// __m512d _mm512_maskz_insertf64x4(__mmask8 k, __m512d a, __m256d b, int imm8);
TEST(_mm512_maskz_insertf64x4, GENDATA_001)
{
    Random_Func_TThreeInFourSOneIOne<__m512d, float64_t, __m256d, float64_t, __mmask8>("_mm512_maskz_insertf64x4",
        AVX2KI_TEST_RANDOM_LEN);
}

// __mmask16 _mm512_kunpackb(__mmask16 a, __mmask16 b);
TEST(_mm512_kunpackb, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask16, __mmask16>("_mm512_kunpackb", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask32 _mm512_kunpackw(__mmask32 a, __mmask32 b);
TEST(_mm512_kunpackw, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask32, __mmask32>("_mm512_kunpackw", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask64 _mm512_kunpackd(__mmask64 a, __mmask64 b);
TEST(_mm512_kunpackd, GENDATA_001)
{
    Random_Func_TTwoInSTwo<uint64_t, uint64_t>("_mm512_kunpackd", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_maskz_set1_epi16(__mmask8 k, short a);
TEST(_mm_maskz_set1_epi16, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, short>("_mm_maskz_set1_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_maskz_set1_epi16(__mmask16 k, short a);
TEST(_mm256_maskz_set1_epi16, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask16, short>("_mm256_maskz_set1_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_maskz_set1_epi16(__mmask32 k, short a);
TEST(_mm512_maskz_set1_epi16, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask32, short>("_mm512_maskz_set1_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_maskz_set1_epi8(__mmask16 k, char a);
TEST(_mm_maskz_set1_epi8, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask16, char>("_mm_maskz_set1_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_maskz_set1_epi8(__mmask32 k, char a);
TEST(_mm256_maskz_set1_epi8, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask32, char>("_mm256_maskz_set1_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_maskz_set1_epi8(__mmask64 k, char a);
TEST(_mm512_maskz_set1_epi8, GENDATA_001)
{
    Random_Func_TTwoInSTwo<uint64_t, char>("_mm512_maskz_set1_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_maskz_set1_epi32(__mmask8 k, int a);
TEST(_mm_maskz_set1_epi32, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, int>("_mm_maskz_set1_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_maskz_set1_epi32(__mmask8 k, int a);
TEST(_mm256_maskz_set1_epi32, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, int>("_mm256_maskz_set1_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_maskz_set1_epi32(__mmask16 k, int a);
TEST(_mm512_maskz_set1_epi32, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask16, int>("_mm512_maskz_set1_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_maskz_set1_epi64(__mmask8 k, __int64 a);
TEST(_mm_maskz_set1_epi64, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, __int64>("_mm_maskz_set1_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_maskz_set1_epi64(__mmask8 k, __int64 a);
TEST(_mm256_maskz_set1_epi64, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, __int64>("_mm256_maskz_set1_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_maskz_set1_epi64(__mmask8 k, __int64 a);
TEST(_mm512_maskz_set1_epi64, GENDATA_001)
{
    Random_Func_TTwoInSTwo<__mmask8, __int64>("_mm512_maskz_set1_epi64", AVX2KI_TEST_RANDOM_LEN);
}


// __m512i _mm512_set4_epi32(int d, int c, int b, int a);
TEST(_mm512_set4_epi32, GENDATA_001)
{
    Random_Func_TFourInSFour<int, int, int, int>("_mm512_set4_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_set4_epi64(__int64 d, __int64 c, __int64 b, __int64 a);
TEST(_mm512_set4_epi64, GENDATA_001)
{
    Random_Func_TFourInSFour<__int64, __int64, __int64, __int64>("_mm512_set4_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// __m512d _mm512_set4_pd(double d, double c, double b, double a);
TEST(_mm512_set4_pd, GENDATA_001)
{
    Random_Func_TFourInSFour<double, double, double, double>("_mm512_set4_pd", AVX2KI_TEST_RANDOM_LEN);
}

// __mmask16 _mm512_int2mask(int mask);
TEST(_mm512_int2mask, GENDATA_001)
{
    Random_Func_TOneInSOne<int>("_mm512_int2mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask16 _mm512_kmov(__mmask16 a);
TEST(_mm512_kmov, GENDATA_001)
{
    Random_Func_TOneInSOne<__mmask16>("_mm512_kmov", AVX2KI_TEST_RANDOM_LEN);
}
// int _popcnt32(int a);
TEST(_popcnt32, GENDATA_001)
{
    Random_Func_TOneInSOne<int>("_popcnt32", AVX2KI_TEST_RANDOM_LEN);
}
// int _popcnt64(__int64 a);
TEST(_popcnt64, GENDATA_001)
{
    Random_Func_TOneInSOne<__int64>("_popcnt64", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_set1_epi16(short a);
TEST(_mm256_set1_epi16, GENDATA_001)
{
    Random_Func_TOneInSOne<short>("_mm256_set1_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_set1_epi16(short a);
TEST(_mm512_set1_epi16, GENDATA_001)
{
    Random_Func_TOneInSOne<short>("_mm512_set1_epi16", AVX2KI_TEST_RANDOM_LEN);
}


// __mmask8 _mm512_cmplt_epi64_mask(__m512i a, __m512i b);
TEST(_mm512_cmplt_epi64_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, int64_t, __m512i, int64_t>("_mm512_cmplt_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask16 _mm_cmplt_epi8_mask(__m128i a, __m128i b);
TEST(_mm_cmplt_epi8_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, int8_t, __m128i, int8_t>("_mm_cmplt_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask32 _mm256_cmplt_epi8_mask(__m256i a, __m256i b);
TEST(_mm256_cmplt_epi8_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, int8_t, __m256i, int8_t>("_mm256_cmplt_epi8_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm_cmplt_epu16_mask(__m128i a, __m128i b);
TEST(_mm_cmplt_epu16_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint16_t, __m128i, uint16_t>("_mm_cmplt_epu16_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask16 _mm256_cmplt_epu16_mask(__m256i a, __m256i b);
TEST(_mm256_cmplt_epu16_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint16_t, __m256i, uint16_t>("_mm256_cmplt_epu16_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask32 _mm512_cmplt_epu16_mask(__m512i a, __m512i b);
TEST(_mm512_cmplt_epu16_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint16_t, __m512i, uint16_t>("_mm512_cmplt_epu16_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm_cmplt_epu32_mask(__m128i a, __m128i b);
TEST(_mm_cmplt_epu32_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint32_t, __m128i, uint32_t>("_mm_cmplt_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm256_cmplt_epu32_mask(__m256i a, __m256i b);
TEST(_mm256_cmplt_epu32_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint32_t, __m256i, uint32_t>("_mm256_cmplt_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask16 _mm512_cmplt_epu32_mask(__m512i a, __m512i b);
TEST(_mm512_cmplt_epu32_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint32_t, __m512i, uint32_t>("_mm512_cmplt_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm_cmplt_epu64_mask(__m128i a, __m128i b);
TEST(_mm_cmplt_epu64_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint64_t, __m128i, uint64_t>("_mm_cmplt_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm256_cmplt_epi64_mask(__m256i a, __m256i b);
TEST(_mm256_cmplt_epi64_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, int64_t, __m256i, int64_t>("_mm256_cmplt_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm256_cmplt_epu64_mask(__m256i a, __m256i b);
TEST(_mm256_cmplt_epu64_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint64_t, __m256i, uint64_t>("_mm256_cmplt_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm512_cmplt_epu64_mask(__m512i a, __m512i b);
TEST(_mm512_cmplt_epu64_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint64_t, __m512i, uint64_t>("_mm512_cmplt_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask16 _mm_cmplt_epu8_mask(__m128i a, __m128i b);
TEST(_mm_cmplt_epu8_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint8_t, __m128i, uint8_t>("_mm_cmplt_epu8_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm_cmpeq_epi32_mask(__m128i a, __m128i b);
TEST(_mm_cmpeq_epi32_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, int32_t, __m128i, int32_t>("_mm_cmpeq_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm256_cmpeq_epi32_mask(__m256i a, __m256i b);
TEST(_mm256_cmpeq_epi32_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, int32_t, __m256i, int32_t>("_mm256_cmpeq_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm_cmpneq_epi32_mask(__m128i a, __m128i b);
TEST(_mm_cmpneq_epi32_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, int32_t, __m128i, int32_t>("_mm_cmpneq_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm256_cmpneq_epi32_mask(__m256i a, __m256i b);
TEST(_mm256_cmpneq_epi32_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, int32_t, __m256i, int32_t>("_mm256_cmpneq_epi32_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm_cmpeq_epu32_mask(__m128i a, __m128i b);
TEST(_mm_cmpeq_epu32_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint32_t, __m128i, uint32_t>("_mm_cmpeq_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask32 _mm256_cmplt_epu8_mask(__m256i a, __m256i b);
TEST(_mm256_cmplt_epu8_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint8_t, __m256i, uint8_t>("_mm256_cmplt_epu8_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask64 _mm512_cmplt_epu8_mask(__m512i a, __m512i b);
TEST(_mm512_cmplt_epu8_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint8_t, __m512i, uint8_t>("_mm512_cmplt_epu8_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm256_cmpeq_epu32_mask(__m256i a, __m256i b);
TEST(_mm256_cmpeq_epu32_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint32_t, __m256i, uint32_t>("_mm256_cmpeq_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask16 _mm512_cmpeq_epu32_mask(__m512i a, __m512i b);
TEST(_mm512_cmpeq_epu32_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint32_t, __m512i, uint32_t>("_mm512_cmpeq_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm_cmpeq_epu64_mask(__m128i a, __m128i b);
TEST(_mm_cmpeq_epu64_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint64_t, __m128i, uint64_t>("_mm_cmpeq_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm256_cmpeq_epu64_mask(__m256i a, __m256i b);
TEST(_mm256_cmpeq_epu64_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint64_t, __m256i, uint64_t>("_mm256_cmpeq_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm512_cmpeq_epu64_mask(__m512i a, __m512i b);
TEST(_mm512_cmpeq_epu64_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint64_t, __m512i, uint64_t>("_mm512_cmpeq_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm512_cmpeq_epi64_mask(__m512i a, __m512i b);
TEST(_mm512_cmpeq_epi64_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, int64_t, __m512i, int64_t>("_mm512_cmpeq_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm512_cmpneq_epi64_mask(__m512i a, __m512i b);
TEST(_mm512_cmpneq_epi64_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, int64_t, __m512i, int64_t>("_mm512_cmpneq_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm256_cmpeq_epi64_mask(__m256i a, __m256i b);
TEST(_mm256_cmpeq_epi64_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, int64_t, __m256i, int64_t>("_mm256_cmpeq_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm256_cmpneq_epi64_mask(__m256i a, __m256i b);
TEST(_mm256_cmpneq_epi64_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, int64_t, __m256i, int64_t>("_mm256_cmpneq_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm_cmpeq_epi64_mask(__m128i a, __m128i b);
TEST(_mm_cmpeq_epi64_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, int64_t, __m128i, int64_t>("_mm_cmpeq_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm_cmpneq_epi64_mask(__m128i a, __m128i b);
TEST(_mm_cmpneq_epi64_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, int64_t, __m128i, int64_t>("_mm_cmpneq_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm_cmpneq_epu32_mask(__m128i a, __m128i b);
TEST(_mm_cmpneq_epu32_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint32_t, __m128i, uint32_t>("_mm_cmpneq_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm256_cmpneq_epu32_mask(__m256i a, __m256i b);
TEST(_mm256_cmpneq_epu32_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint32_t, __m256i, uint32_t>("_mm256_cmpneq_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask16 _mm512_cmpneq_epu32_mask(__m512i a, __m512i b);
TEST(_mm512_cmpneq_epu32_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint32_t, __m512i, uint32_t>("_mm512_cmpneq_epu32_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm_cmpneq_epu64_mask(__m128i a, __m128i b);
TEST(_mm_cmpneq_epu64_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint64_t, __m128i, uint64_t>("_mm_cmpneq_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm256_cmpneq_epu64_mask(__m256i a, __m256i b);
TEST(_mm256_cmpneq_epu64_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint64_t, __m256i, uint64_t>("_mm256_cmpneq_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm512_cmpneq_epu64_mask(__m512i a, __m512i b);
TEST(_mm512_cmpneq_epu64_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint64_t, __m512i, uint64_t>("_mm512_cmpneq_epu64_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm512_cmplt_pd_mask(__m512d a, __m512d b);
TEST(_mm512_cmplt_pd_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512d, float64_t, __m512d, float64_t>("_mm512_cmplt_pd_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask16 _mm512_cmplt_ps_mask(__m512 a, __m512 b);
TEST(_mm512_cmplt_ps_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512, float32_t, __m512, float32_t>("_mm512_cmplt_ps_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm512_cmpnle_pd_mask(__m512d a, __m512d b);
TEST(_mm512_cmpnle_pd_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512d, float64_t, __m512d, float64_t>("_mm512_cmpnle_pd_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask16 _mm512_cmpnle_ps_mask(__m512 a, __m512 b);
TEST(_mm512_cmpnle_ps_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512, float32_t, __m512, float32_t>("_mm512_cmpnle_ps_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm512_cmpnlt_pd_mask(__m512d a, __m512d b);
TEST(_mm512_cmpnlt_pd_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512d, float64_t, __m512d, float64_t>("_mm512_cmpnlt_pd_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask16 _mm512_cmpnlt_ps_mask(__m512 a, __m512 b);
TEST(_mm512_cmpnlt_ps_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512, float32_t, __m512, float32_t>("_mm512_cmpnlt_ps_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm512_cmpneq_pd_mask(__m512d a, __m512d b);
TEST(_mm512_cmpneq_pd_mask, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512d, float64_t, __m512d, float64_t>("_mm512_cmpneq_pd_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_unpackhi_epi64(__m256i a, __m256i b);
TEST(_mm256_unpackhi_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, int64_t, __m256i, int64_t>("_mm256_unpackhi_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_unpackhi_epi64(__m512i a, __m512i b);
TEST(_mm512_unpackhi_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, int64_t, __m512i, int64_t>("_mm512_unpackhi_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// __m256d _mm256_unpackhi_pd(__m256d a, __m256d b);
TEST(_mm256_unpackhi_pd, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256d, float64_t, __m256d, float64_t>("_mm256_unpackhi_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m256 _mm256_unpackhi_ps(__m256 a, __m256 b);
TEST(_mm256_unpackhi_ps, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256, float32_t, __m256, float32_t>("_mm256_unpackhi_ps", AVX2KI_TEST_RANDOM_LEN);
}
// __m512 _mm512_unpackhi_ps(__m512 a, __m512 b);
TEST(_mm512_unpackhi_ps, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512, float32_t, __m512, float32_t>("_mm512_unpackhi_ps", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_unpacklo_epi16(__m256i a, __m256i b);
TEST(_mm256_unpacklo_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, int16_t, __m256i, int16_t>("_mm256_unpacklo_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_unpacklo_epi16(__m512i a, __m512i b);
TEST(_mm512_unpacklo_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, int16_t, __m512i, int16_t>("_mm512_unpacklo_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_unpacklo_epi32(__m256i a, __m256i b);
TEST(_mm256_unpacklo_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, int32_t, __m256i, int32_t>("_mm256_unpacklo_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_unpacklo_epi32(__m512i a, __m512i b);
TEST(_mm512_unpacklo_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, int32_t, __m512i, int32_t>("_mm512_unpacklo_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_unpacklo_epi64(__m256i a, __m256i b);
TEST(_mm256_unpacklo_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, int64_t, __m256i, int64_t>("_mm256_unpacklo_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_unpacklo_epi64(__m512i a, __m512i b);
TEST(_mm512_unpacklo_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, int64_t, __m512i, int64_t>("_mm512_unpacklo_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// __m256d _mm256_unpacklo_pd(__m256d a, __m256d b);
TEST(_mm256_unpacklo_pd, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256d, float64_t, __m256d, float64_t>("_mm256_unpacklo_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m512d _mm512_unpacklo_pd(__m512d a, __m512d b);
TEST(_mm512_unpacklo_pd, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512d, float64_t, __m512d, float64_t>("_mm512_unpacklo_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m128d _mm_atan2_pd(__m128d a, __m128d b);
TEST(_mm_atan2_pd, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128d, float64_t, __m128d, float64_t>("_mm_atan2_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m256d _mm256_atan2_pd(__m256d a, __m256d b);
TEST(_mm256_atan2_pd, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256d, float64_t, __m256d, float64_t>("_mm256_atan2_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m512d _mm512_atan2_pd(__m512d a, __m512d b);
TEST(_mm512_atan2_pd, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512d, float64_t, __m512d, float64_t>("_mm512_atan2_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m128 _mm_atan2_ps(__m128 a, __m128 b);
TEST(_mm_atan2_ps, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128, float32_t, __m128, float32_t>("_mm_atan2_ps", AVX2KI_TEST_RANDOM_LEN);
}
// __m256 _mm256_atan2_ps(__m256 a, __m256 b);
TEST(_mm256_atan2_ps, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256, float32_t, __m256, float32_t>("_mm256_atan2_ps", AVX2KI_TEST_RANDOM_LEN);
}
// __m512 _mm512_atan2_ps(__m512 a, __m512 b);
TEST(_mm512_atan2_ps, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512, float32_t, __m512, float32_t>("_mm512_atan2_ps", AVX2KI_TEST_RANDOM_LEN);
}
// __m512d _mm512_unpackhi_pd(__m512d a, __m512d b);
TEST(_mm512_unpackhi_pd, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512d, float64_t, __m512d, float64_t>("_mm512_unpackhi_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m256 _mm256_set_m128(__m128 hi, __m128 lo);
TEST(_mm256_set_m128, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128, float32_t, __m128, float32_t>("_mm256_set_m128", AVX2KI_TEST_RANDOM_LEN);
}
// __m256d _mm256_set_m128d(__m128d hi, __m128d lo);
TEST(_mm256_set_m128d, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128d, float64_t, __m128d, float64_t>("_mm256_set_m128d", AVX2KI_TEST_RANDOM_LEN);
}
// __m128 _mm_pow_ps(__m128 a, __m128 b);
TEST(_mm_pow_ps, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128, float32_t, __m128, float32_t>("_mm_pow_ps", AVX2KI_TEST_RANDOM_LEN);
}
// __m256 _mm256_pow_ps(__m256 a, __m256 b);
TEST(_mm256_pow_ps, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256, float32_t, __m256, float32_t>("_mm256_pow_ps", AVX2KI_TEST_RANDOM_LEN);
}
// __m512 _mm512_pow_ps(__m512 a, __m512 b);
TEST(_mm512_pow_ps, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512, float32_t, __m512, float32_t>("_mm512_pow_ps", AVX2KI_TEST_RANDOM_LEN);
}
// __m128d _mm_pow_pd(__m128d a, __m128d b);
TEST(_mm_pow_pd, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128d, float64_t, __m128d, float64_t>("_mm_pow_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m256d _mm256_pow_pd(__m256d a, __m256d b);
TEST(_mm256_pow_pd, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256d, float64_t, __m256d, float64_t>("_mm256_pow_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m512d _mm512_pow_pd(__m512d a, __m512d b);
TEST(_mm512_pow_pd, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512d, float64_t, __m512d, float64_t>("_mm512_pow_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_mullo_epi64(__m128i a, __m128i b);
TEST(_mm_mullo_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, int64_t, __m128i, int64_t>("_mm_mullo_epi64", AVX2KI_TEST_RANDOM_LEN);
}


// __m128i _mm_mask_unpackhi_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_unpackhi_epi64, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int64_t, __mmask8>("_mm_mask_unpackhi_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_mask_unpackhi_epi64(__m256i src, __mmask8 k, __m256i a, __m256i b);
TEST(_mm256_mask_unpackhi_epi64, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int64_t, __mmask8>("_mm256_mask_unpackhi_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_mask_unpackhi_epi64(__m512i src, __mmask8 k, __m512i a, __m512i b);
TEST(_mm512_mask_unpackhi_epi64, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int64_t, __mmask8>("_mm512_mask_unpackhi_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_mask_unpackhi_epi8(__m128i src, __mmask16 k, __m128i a, __m128i b);
TEST(_mm_mask_unpackhi_epi8, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int8_t, __mmask16>("_mm_mask_unpackhi_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// __m256d _mm256_mask_unpackhi_pd(__m256d src, __mmask8 k, __m256d a, __m256d b);
TEST(_mm256_mask_unpackhi_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256d, float64_t, __mmask8>("_mm256_mask_unpackhi_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m128 _mm_mask_unpackhi_ps(__m128 src, __mmask8 k, __m128 a, __m128 b);
TEST(_mm_mask_unpackhi_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_mask_unpackhi_ps", AVX2KI_TEST_RANDOM_LEN);
}
// __m256 _mm256_mask_unpackhi_ps(__m256 src, __mmask8 k, __m256 a, __m256 b);
TEST(_mm256_mask_unpackhi_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256, float32_t, __mmask8>("_mm256_mask_unpackhi_ps", AVX2KI_TEST_RANDOM_LEN);
}
// __m512 _mm512_mask_unpackhi_ps(__m512 src, __mmask16 k, __m512 a, __m512 b);
TEST(_mm512_mask_unpackhi_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512, float32_t, __mmask16>("_mm512_mask_unpackhi_ps", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_mask_unpacklo_epi16(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_unpacklo_epi16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int16_t, __mmask8>("_mm_mask_unpacklo_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_mask_unpacklo_epi16(__m256i src, __mmask16 k, __m256i a, __m256i b);
TEST(_mm256_mask_unpacklo_epi16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int16_t, __mmask16>("_mm256_mask_unpacklo_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_mask_unpacklo_epi16(__m512i src, __mmask32 k, __m512i a, __m512i b);
TEST(_mm512_mask_unpacklo_epi16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int16_t, __mmask32>("_mm512_mask_unpacklo_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_mask_unpacklo_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_unpacklo_epi32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int32_t, __mmask8>("_mm_mask_unpacklo_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_mask_unpacklo_epi32(__m256i src, __mmask8 k, __m256i a, __m256i b);
TEST(_mm256_mask_unpacklo_epi32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int32_t, __mmask8>("_mm256_mask_unpacklo_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_mask_unpacklo_epi32(__m512i src, __mmask16 k, __m512i a, __m512i b);
TEST(_mm512_mask_unpacklo_epi32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int32_t, __mmask16>("_mm512_mask_unpacklo_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_mask_unpacklo_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_unpacklo_epi64, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int64_t, __mmask8>("_mm_mask_unpacklo_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_mask_unpacklo_epi64(__m256i src, __mmask8 k, __m256i a, __m256i b);
TEST(_mm256_mask_unpacklo_epi64, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int64_t, __mmask8>("_mm256_mask_unpacklo_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_mask_unpacklo_epi64(__m512i src, __mmask8 k, __m512i a, __m512i b);
TEST(_mm512_mask_unpacklo_epi64, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int64_t, __mmask8>("_mm512_mask_unpacklo_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_mask_unpacklo_epi8(__m128i src, __mmask16 k, __m128i a, __m128i b);
TEST(_mm_mask_unpacklo_epi8, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int8_t, __mmask16>("_mm_mask_unpacklo_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_mask_unpacklo_epi8(__m256i src, __mmask32 k, __m256i a, __m256i b);
TEST(_mm256_mask_unpacklo_epi8, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int8_t, __mmask32>("_mm256_mask_unpacklo_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_mask_unpacklo_epi8(__m512i src, __mmask64 k, __m512i a, __m512i b);
TEST(_mm512_mask_unpacklo_epi8, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int8_t, uint64_t>("_mm512_mask_unpacklo_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// __m128d _mm_mask_unpacklo_pd(__m128d src, __mmask8 k, __m128d a, __m128d b);
TEST(_mm_mask_unpacklo_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_mask_unpacklo_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m256d _mm256_mask_unpacklo_pd(__m256d src, __mmask8 k, __m256d a, __m256d b);
TEST(_mm256_mask_unpacklo_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256d, float64_t, __mmask8>("_mm256_mask_unpacklo_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m512d _mm512_mask_unpacklo_pd(__m512d src, __mmask8 k, __m512d a, __m512d b);
TEST(_mm512_mask_unpacklo_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512d, float64_t, __mmask8>("_mm512_mask_unpacklo_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_mask_unpackhi_epi8(__m256i src, __mmask32 k, __m256i a, __m256i b);
TEST(_mm256_mask_unpackhi_epi8, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int8_t, __mmask32>("_mm256_mask_unpackhi_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_mask_unpackhi_epi8(__m512i src, __mmask64 k, __m512i a, __m512i b);
TEST(_mm512_mask_unpackhi_epi8, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int8_t, uint64_t>("_mm512_mask_unpackhi_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// __m128d _mm_mask_unpackhi_pd(__m128d src, __mmask8 k, __m128d a, __m128d b);
TEST(_mm_mask_unpackhi_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_mask_unpackhi_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m512d _mm512_mask_unpackhi_pd(__m512d src, __mmask8 k, __m512d a, __m512d b);
TEST(_mm512_mask_unpackhi_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512d, float64_t, __mmask8>("_mm512_mask_unpackhi_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m512d _mm512_mask_atan2_pd(__m512d src, __mmask8 k, __m512d a, __m512d b);
TEST(_mm512_mask_atan2_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512d, float64_t, __mmask8>("_mm512_mask_atan2_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m512 _mm512_mask_atan2_ps(__m512 src, __mmask16 k, __m512 a, __m512 b);
TEST(_mm512_mask_atan2_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512, float32_t, __mmask16>("_mm512_mask_atan2_ps", AVX2KI_TEST_RANDOM_LEN);
}
// __m128d _mm_mask_cvtss_sd(__m128d src, __mmask8 k, __m128d a, __m128 b);
TEST(_mm_mask_cvtss_sd, GENDATA_001){
    Random_Func_TFourInFourSOne<__m128d, float64_t, __m128d, float64_t, __m128, float, __mmask8>("_mm_mask_cvtss_sd", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_mask_max_epu32(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_max_epu32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, uint32_t, __mmask8>("_mm_mask_max_epu32", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_mask_min_epu32(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_min_epu32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, uint32_t, __mmask8>("_mm_mask_min_epu32", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_mask_mul_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_mul_epi32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int32_t, __mmask8>("_mm_mask_mul_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_mask_mul_epi32(__m256i src, __mmask8 k, __m256i a, __m256i b);
TEST(_mm256_mask_mul_epi32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int32_t, __mmask8>("_mm256_mask_mul_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_mask_mul_epi32(__m512i src, __mmask8 k, __m512i a, __m512i b);
TEST(_mm512_mask_mul_epi32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int32_t, __mmask8>("_mm512_mask_mul_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_mask_mul_epu32(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_mul_epu32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, uint32_t, __mmask8>("_mm_mask_mul_epu32", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_mask_mul_epu32(__m256i src, __mmask8 k, __m256i a, __m256i b);
TEST(_mm256_mask_mul_epu32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, uint32_t, __mmask8>("_mm256_mask_mul_epu32", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_mask_mul_epu32(__m512i src, __mmask8 k, __m512i a, __m512i b);
TEST(_mm512_mask_mul_epu32, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, uint32_t, __mmask8>("_mm512_mask_mul_epu32", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_mask_mulhi_epi16(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_mulhi_epi16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int16_t, __mmask8>("_mm_mask_mulhi_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_mask_mulhi_epi16(__m256i src, __mmask16 k, __m256i a, __m256i b);
TEST(_mm256_mask_mulhi_epi16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int16_t, __mmask16>("_mm256_mask_mulhi_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_mask_mulhi_epi16(__m512i src, __mmask32 k, __m512i a, __m512i b);
TEST(_mm512_mask_mulhi_epi16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int16_t, __mmask32>("_mm512_mask_mulhi_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_mask_mulhi_epu16(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_mulhi_epu16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, uint16_t, __mmask8>("_mm_mask_mulhi_epu16", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_mask_mulhi_epu16(__m256i src, __mmask16 k, __m256i a, __m256i b);
TEST(_mm256_mask_mulhi_epu16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, uint16_t, __mmask16>("_mm256_mask_mulhi_epu16", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_mask_mulhi_epu16(__m512i src, __mmask32 k, __m512i a, __m512i b);
TEST(_mm512_mask_mulhi_epu16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, uint16_t, __mmask32>("_mm512_mask_mulhi_epu16", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_mask_mullo_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_mullo_epi64, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int64_t, __mmask8>("_mm_mask_mullo_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_mask_mullo_epi64(__m256i src, __mmask8 k, __m256i a, __m256i b);
TEST(_mm256_mask_mullo_epi64, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int64_t, __mmask8>("_mm256_mask_mullo_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// __m512i _mm512_mask_mullo_epi64(__m512i src, __mmask8 k, __m512i a, __m512i b);
TEST(_mm512_mask_mullo_epi64, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512i, int64_t, __mmask8>("_mm512_mask_mullo_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// __m512d _mm512_mask_pow_pd(__m512d src, __mmask8 k, __m512d a, __m512d b);
TEST(_mm512_mask_pow_pd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512d, float64_t, __mmask8>("_mm512_mask_pow_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m512 _mm512_mask_pow_ps(__m512 src, __mmask16 k, __m512 a, __m512 b);
TEST(_mm512_mask_pow_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512, float32_t, __mmask16>("_mm512_mask_pow_ps", AVX2KI_TEST_RANDOM_LEN);
}
// __m512 _mm512_mask_mul_ps(__m512 src, __mmask16 k, __m512 a, __m512 b);
TEST(_mm512_mask_mul_ps, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m512, float32_t, __mmask16>("_mm512_mask_mul_ps", AVX2KI_TEST_RANDOM_LEN);
}
// __m128d _mm_mask_mul_sd(__m128d src, __mmask8 k, __m128d a, __m128d b);
TEST(_mm_mask_mul_sd, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128d, float64_t, __mmask8>("_mm_mask_mul_sd", AVX2KI_TEST_RANDOM_LEN);
}
// __m128 _mm_mask_mul_ss(__m128 src, __mmask8 k, __m128 a, __m128 b);
TEST(_mm_mask_mul_ss, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128, float32_t, __mmask8>("_mm_mask_mul_ss", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_mask_mullo_epi16(__m128i src, __mmask8 k, __m128i a, __m128i b);
TEST(_mm_mask_mullo_epi16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m128i, int16_t, __mmask8>("_mm_mask_mullo_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm256_mask_mullo_epi16(__m256i src, __mmask16 k, __m256i a, __m256i b);
TEST(_mm256_mask_mullo_epi16, GENDATA_001)
{
    Random_Func_TTwoInFourSOne<__m256i, int16_t, __mmask16>("_mm256_mask_mullo_epi16", AVX2KI_TEST_RANDOM_LEN);
}


// __m128d _mm_atan_pd(__m128d a);
TEST(_mm_atan_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_atan_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m256d _mm256_atan_pd(__m256d a);
TEST(_mm256_atan_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_atan_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m512d _mm512_atan_pd(__m512d a);
TEST(_mm512_atan_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_atan_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m128 _mm_atan_ps(__m128 a);
TEST(_mm_atan_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_atan_ps", AVX2KI_TEST_RANDOM_LEN);
}
// __m256 _mm256_atan_ps(__m256 a);
TEST(_mm256_atan_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_atan_ps", AVX2KI_TEST_RANDOM_LEN);
}
// __m512 _mm512_atan_ps(__m512 a);
TEST(_mm512_atan_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_atan_ps", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm512_cvtsepi32_epi8(__m512i a);
TEST(_mm512_cvtsepi32_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int32_t>("_mm512_cvtsepi32_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_cvtsepi64_epi16(__m128i a);
TEST(_mm_cvtsepi64_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int64_t>("_mm_cvtsepi64_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm256_cvtsepi64_epi16(__m256i a);
TEST(_mm256_cvtsepi64_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int64_t>("_mm256_cvtsepi64_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm512_cvtsepi64_epi16(__m512i a);
TEST(_mm512_cvtsepi64_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int64_t>("_mm512_cvtsepi64_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_cvtsepi64_epi32(__m128i a);
TEST(_mm_cvtsepi64_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int64_t>("_mm_cvtsepi64_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm256_cvtsepi64_epi32(__m256i a);
TEST(_mm256_cvtsepi64_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int64_t>("_mm256_cvtsepi64_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m256i _mm512_cvtsepi64_epi32 (__m512i a);
TEST(_mm512_cvtsepi64_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int64_t>("_mm512_cvtsepi64_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm_cvtsepi64_epi8(__m128i a);
TEST(_mm_cvtsepi64_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, int64_t>("_mm_cvtsepi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm256_cvtsepi64_epi8(__m256i a);
TEST(_mm256_cvtsepi64_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, int64_t>("_mm256_cvtsepi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// __m128i _mm512_cvtsepi64_epi8(__m512i a);
TEST(_mm512_cvtsepi64_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int64_t>("_mm512_cvtsepi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// __m128d _mm_atanh_pd(__m128d a);
TEST(_mm_atanh_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_atanh_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m256d _mm256_atanh_pd(__m256d a);
TEST(_mm256_atanh_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_atanh_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m512d _mm512_atanh_pd(__m512d a);
TEST(_mm512_atanh_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_atanh_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __m128 _mm_atanh_ps(__m128 a);
TEST(_mm_atanh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_atanh_ps", AVX2KI_TEST_RANDOM_LEN);
}
// __m256 _mm256_atanh_ps(__m256 a);
TEST(_mm256_atanh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_atanh_ps", AVX2KI_TEST_RANDOM_LEN);
}
// __m512 _mm512_atanh_ps(__m512 a);
TEST(_mm512_atanh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_atanh_ps", AVX2KI_TEST_RANDOM_LEN);
}
// int _mm_cvtss_si32(__m128 a);
TEST(_mm_cvtss_si32, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cvtss_si32", AVX2KI_TEST_RANDOM_LEN);
}
// __int64 _mm_cvtss_si64(__m128 a);
TEST(_mm_cvtss_si64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cvtss_si64", AVX2KI_TEST_RANDOM_LEN);
}
// unsigned int _mm_cvtss_u32(__m128 a);
TEST(_mm_cvtss_u32, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cvtss_u32", AVX2KI_TEST_RANDOM_LEN);
}
// unsigned __int64 _mm_cvtss_u64(__m128 a);
TEST(_mm_cvtss_u64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cvtss_u64", AVX2KI_TEST_RANDOM_LEN);
}
// __m64 _mm_cvtt_ps2pi(__m128 a);
TEST(_mm_cvtt_ps2pi, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cvtt_ps2pi", AVX2KI_TEST_RANDOM_LEN);
}
// int _mm_cvtss_i32(__m128 a);
TEST(_mm_cvtss_i32, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cvtss_i32", AVX2KI_TEST_RANDOM_LEN);
}
// __int64 _mm_cvtss_i64(__m128 a);
TEST(_mm_cvtss_i64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_cvtss_i64", AVX2KI_TEST_RANDOM_LEN);
}
// int _mm256_movemask_pd(__m256d a);
TEST(_mm256_movemask_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_movemask_pd", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask16 _mm_movepi8_mask(__m128i a);
TEST(_mm_movepi8_mask, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint8_t>("_mm_movepi8_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask32 _mm256_movepi8_mask(__m256i a);
TEST(_mm256_movepi8_mask, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint8_t>("_mm256_movepi8_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask64 _mm512_movepi8_mask(__m512i a);
TEST(_mm512_movepi8_mask, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint8_t>("_mm512_movepi8_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm_movepi16_mask(__m128i a);
TEST(_mm_movepi16_mask, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint16_t>("_mm_movepi16_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask16 _mm256_movepi16_mask(__m256i a);
TEST(_mm256_movepi16_mask, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint16_t>("_mm256_movepi16_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask32 _mm512_movepi16_mask(__m512i a);
TEST(_mm512_movepi16_mask, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint16_t>("_mm512_movepi16_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm_movepi32_mask(__m128i a);
TEST(_mm_movepi32_mask, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint32_t>("_mm_movepi32_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm256_movepi32_mask(__m256i a);
TEST(_mm256_movepi32_mask, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint32_t>("_mm256_movepi32_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask16 _mm512_movepi32_mask(__m512i a);
TEST(_mm512_movepi32_mask, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint32_t>("_mm512_movepi32_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm_movepi64_mask(__m128i a);
TEST(_mm_movepi64_mask, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm_movepi64_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm256_movepi64_mask(__m256i a);
TEST(_mm256_movepi64_mask, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint64_t>("_mm256_movepi64_mask", AVX2KI_TEST_RANDOM_LEN);
}
// __mmask8 _mm512_movepi64_mask(__m512i a);
TEST(_mm512_movepi64_mask, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_movepi64_mask", AVX2KI_TEST_RANDOM_LEN);
}
// int _mm512_reduce_mul_epi32(__m512i a);
TEST(_mm512_reduce_mul_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int32_t>("_mm512_reduce_mul_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// __int64 _mm512_reduce_mul_epi64(__m512i a);
TEST(_mm512_reduce_mul_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int64_t>("_mm512_reduce_mul_epi64", AVX2KI_TEST_RANDOM_LEN);
}
// float _mm512_reduce_mul_ps(__m512 a);
TEST(_mm512_reduce_mul_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_reduce_mul_ps", AVX2KI_TEST_RANDOM_LEN, 1.0, 9.9);
}
// double _mm512_reduce_mul_pd(__m512d a);
TEST(_mm512_reduce_mul_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_reduce_mul_pd", AVX2KI_TEST_RANDOM_LEN, 1.0, 9.9);
}