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
TEST(_mm512_reduce_min_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, double>("_mm512_reduce_min_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_reduce_max_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_reduce_max_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_reduce_max_epu64, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_reduce_max_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_reduce_min_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_reduce_min_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_reduce_min_epu64, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_reduce_min_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_reduce_max_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_reduce_max_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_reduce_min_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_reduce_min_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_abs_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm_abs_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_abs_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m128h, int16_t>("_mm_abs_ph", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_abs_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint64_t>("_mm256_abs_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_abs_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_abs_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_abs_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm_abs_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_abs_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint64_t>("_mm256_abs_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_abs_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_abs_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_abs_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm_abs_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_abs_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint64_t>("_mm256_abs_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_abs_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_abs_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_abs_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm_abs_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_abs_epi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint64_t>("_mm256_abs_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_abs_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m256h, int16_t>("_mm256_abs_ph", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_abs_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, double>("_mm512_abs_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_abs_pi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m64, uint64_t>("_mm_abs_pi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_abs_pi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m64, uint64_t>("_mm_abs_pi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_abs_pi8, GENDATA_001)
{
    Random_Func_TOneInOne<__m64, uint64_t>("_mm_abs_pi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_abs_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_abs_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_abs_ph, GENDATA_001)
{
    Random_Func_TOneInOne<__m512h, int16_t>("_mm512_abs_ph", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_rint_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, double>("_mm512_rint_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_rint_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_rint_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_aesimc_si128, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm_aesimc_si128", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_acos_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, double>("_mm_acos_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_acos_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, double>("_mm256_acos_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_acos_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, double>("_mm512_acos_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_acos_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float>("_mm_acos_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_acos_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float>("_mm256_acos_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_acos_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_acos_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_acosh_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, double>("_mm_acosh_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_acosh_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, double>("_mm256_acosh_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_acosh_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, double>("_mm512_acosh_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_acosh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float>("_mm_acosh_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_acosh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float>("_mm256_acosh_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_acosh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_acosh_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_asin_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, double>("_mm_asin_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_asin_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, double>("_mm256_asin_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_asin_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, double>("_mm512_asin_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_asin_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float>("_mm_asin_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_asin_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float>("_mm256_asin_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_asin_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_asin_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_asinh_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, double>("_mm_asinh_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_asinh_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, double>("_mm256_asinh_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_asinh_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, double>("_mm512_asinh_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_asinh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float>("_mm_asinh_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_asinh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float>("_mm256_asinh_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_asinh_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_asinh_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_erf_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float>("_mm_erf_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_erf_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float>("_mm256_erf_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_erf_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_erf_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_erf_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, double>("_mm_erf_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_erf_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, double>("_mm256_erf_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_erf_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, double>("_mm512_erf_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_erfc_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float>("_mm_erfc_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_erfc_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float>("_mm256_erfc_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_erfc_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_erfc_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_erfc_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, double>("_mm_erfc_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_erfc_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, double>("_mm256_erfc_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_erfc_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, double>("_mm512_erfc_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_cvtps_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float>("_mm256_cvtps_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvtps_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_cvtps_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_cvtepi8_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm256_cvtepi8_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvtepi8_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm512_cvtepi8_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_cvtepi8_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm_cvtepi8_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_cvtepi8_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm256_cvtepi8_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvtepi8_epi16, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint64_t>("_mm512_cvtepi8_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_cvtepi8_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm256_cvtepi8_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvtepi8_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm512_cvtepi8_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_cvtepu16_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm256_cvtepu16_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvtepu16_epi32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint64_t>("_mm512_cvtepu16_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_cvtepi64_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm_cvtepi64_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_cvtepi64_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint64_t>("_mm256_cvtepi64_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvtepi64_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_cvtepi64_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_cvtps_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float>("_mm_cvtps_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_cvtps_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float>("_mm256_cvtps_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvtps_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float>("_mm512_cvtps_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_cvtps_epu32, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float>("_mm_cvtps_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_cvtps_epu32, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float>("_mm256_cvtps_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvtps_epu32, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_cvtps_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvtpd_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, double>("_mm512_cvtpd_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_cvtph_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm256_cvtph_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvtph_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint64_t>("_mm512_cvtph_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvtpd_pslo, GENDATA_001)
{
	Random_Func_TOneInOne<__m512d, double>("_mm512_cvtpd_pslo", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvt_roundsi64_sd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128d, double, __int64>("_mm_cvt_roundsi64_sd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvt_roundsi64_ss, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128, float, __int64>("_mm_cvt_roundsi64_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvt_roundss_i64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float>("_mm_cvt_roundss_i64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_cvt_roundss_si64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float>("_mm_cvt_roundss_si64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_cvt_roundss_u64, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float>("_mm_cvt_roundss_u64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_cvt_roundu32_ss, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128, float, unsigned int>("_mm_cvt_roundu32_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvt_roundu32_sh, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m128h, int16_t, unsigned int>("_mm_cvt_roundu32_sh", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvt_roundu64_sd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128d, double, unsigned __int64>("_mm_cvt_roundu64_sd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_cvt_roundu64_ss, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128, float, unsigned __int64>("_mm_cvt_roundu64_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cvt_roundu64_sh, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m128h, int16_t, unsigned __int64>("_mm_cvt_roundu64_sh", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_cvt_roundps_epi64, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float>("_mm512_cvt_roundps_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvt_roundps_epu64, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float>("_mm512_cvt_roundps_epu64", AVX2KI_TEST_RANDOM_LEN);
}
// S1 func(S2, V)
TEST(_mm512_mask_reduce_max_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int, __mmask16>("_mm512_mask_reduce_max_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_reduce_max_epu32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int, __mmask16>("_mm512_mask_reduce_max_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_reduce_min_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int, __mmask16>("_mm512_mask_reduce_min_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_reduce_min_epu32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int, __mmask16>("_mm512_mask_reduce_min_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_reduce_max_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int, __mmask16>("_mm512_mask_reduce_max_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_reduce_min_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512d, double, __mmask8>("_mm512_mask_reduce_min_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_reduce_max_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, __int64, __mmask8>("_mm512_mask_reduce_max_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_reduce_max_epu64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, unsigned __int64, __mmask8>("_mm512_mask_reduce_max_epu64",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_reduce_min_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, __int64, __mmask8>("_mm512_mask_reduce_min_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_reduce_min_epu64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, unsigned __int64, __mmask8>("_mm512_mask_reduce_min_epu64",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_reduce_max_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_mask_reduce_max_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_reduce_min_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_mask_reduce_min_ps", AVX2KI_TEST_RANDOM_LEN);
}


TEST(_mm_maskz_abs_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, __int16, __mmask8>("_mm_maskz_abs_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_abs_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, __int16, __mmask16>("_mm256_maskz_abs_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_abs_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, __int16, __mmask32>("_mm512_maskz_abs_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_abs_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, __int32, __mmask8>("_mm_maskz_abs_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_abs_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, __int32, __mmask8>("_mm256_maskz_abs_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_abs_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, __int32, __mmask16>("_mm512_maskz_abs_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_abs_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, __int64, __mmask8>("_mm_maskz_abs_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_abs_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, __int64, __mmask8>("_mm256_maskz_abs_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_abs_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, __int64, __mmask8>("_mm512_maskz_abs_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_abs_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, __int8, __mmask16>("_mm_maskz_abs_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_abs_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, __int8, __mmask32>("_mm256_maskz_abs_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_abs_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, __int8, uint64_t>("_mm512_maskz_abs_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_cvtps_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128, float, __mmask8>("_mm_maskz_cvtps_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_cvtps_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256, float, __mmask8>("_mm256_maskz_cvtps_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_cvtps_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_maskz_cvtps_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_cvtepi8_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm_maskz_cvtepi8_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_cvtepi8_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm256_maskz_cvtepi8_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_cvtepi8_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask16>("_mm512_maskz_cvtepi8_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_cvtepi8_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm_maskz_cvtepi8_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_cvtepi8_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm256_maskz_cvtepi8_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_cvtepi8_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm_maskz_cvtepi8_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_cvtepi8_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask16>("_mm256_maskz_cvtepi8_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_cvtepi8_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask32>("_mm512_maskz_cvtepi8_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_cvtepi8_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm512_maskz_cvtepi8_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_cvtepu16_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm_maskz_cvtepu16_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_cvtepu16_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm256_maskz_cvtepu16_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_cvtepu16_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask16>("_mm512_maskz_cvtepu16_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_cvtepi64_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm_maskz_cvtepi64_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_cvtepi64_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask8>("_mm256_maskz_cvtepi64_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_cvtepi64_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, uint64_t, __mmask8>("_mm512_maskz_cvtepi64_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_cvtepi64_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, uint64_t, __mmask8>("_mm512_maskz_cvtepi64_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_cvtps_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128, float, __mmask8>("_mm_maskz_cvtps_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_cvtps_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128, float, __mmask8>("_mm256_maskz_cvtps_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_cvtps_epi64, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256, float, __mmask8>("_mm512_maskz_cvtps_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_cvtps_epu32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128, float, __mmask8>("_mm_maskz_cvtps_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_cvtps_epu32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256, float, __mmask8>("_mm256_maskz_cvtps_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_cvtps_epu32, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_maskz_cvtps_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_cvtpd_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256d, double, __mmask8>("_mm256_maskz_cvtpd_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_cvtpd_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512d, double, __mmask8>("_mm512_maskz_cvtpd_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_cvtph_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm_maskz_cvtph_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_cvtph_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm256_maskz_cvtph_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_rem_epu16, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128i, uint16_t>("_mm_rem_epu16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_rem_epu16, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256i, uint16_t>("_mm256_rem_epu16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_rem_epu16, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512i, uint16_t>("_mm512_rem_epu16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_rem_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128i, int16_t>("_mm_rem_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_rem_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256i, int16_t>("_mm256_rem_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_rem_epi16, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512i, int16_t>("_mm512_rem_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_rem_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128i, uint32_t>("_mm_rem_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_rem_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256i, uint32_t>("_mm256_rem_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_rem_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512i, uint32_t>("_mm512_rem_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_rem_epu32, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128i, uint32_t>("_mm_rem_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_rem_epu32, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256i, uint32_t>("_mm256_rem_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_rem_epu32, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512i, uint32_t>("_mm512_rem_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_rem_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128i, uint64_t>("_mm_rem_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_rem_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256i, uint64_t>("_mm256_rem_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_rem_epi64, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512i, uint64_t>("_mm512_rem_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_rem_epu64, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128i, uint64_t>("_mm_rem_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_rem_epu64, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256i, uint64_t>("_mm256_rem_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_rem_epu64, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512i, uint64_t>("_mm512_rem_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_rem_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128i, int8_t>("_mm_rem_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_rem_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256i, int8_t>("_mm256_rem_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_rem_epi8, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512i, int8_t>("_mm512_rem_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_rem_epu8, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128i, uint8_t>("_mm_rem_epu8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_rem_epu8, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256i, uint8_t>("_mm256_rem_epu8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_rem_epu8, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m512i, uint8_t>("_mm512_rem_epu8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_aesdeclast_si128, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint64_t, __m128i, uint64_t>("_mm_aesdeclast_si128", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_aesenclast_si128, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint64_t, __m128i, uint64_t>("_mm_aesenclast_si128", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_aesdec_si128, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint64_t, __m128i, uint64_t>("_mm_aesdec_si128", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_aesenc_si128, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint64_t, __m128i, uint64_t>("_mm_aesenc_si128", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_or_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint64_t, __m256i, uint64_t>("_mm256_or_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_unpacklo_ps, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128, float, __m128, float>("_mm_unpacklo_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_unpacklo_ps, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256, float, __m256, float>("_mm256_unpacklo_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_unpacklo_ps, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512, float, __m512, float>("_mm512_unpacklo_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_urem_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m128i, uint32_t>("_mm_urem_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_urem_epi32, GENDATA_001)
{
    Random_Func_TOneInTwo_NoZero<__m256i, uint32_t>("_mm256_urem_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_permutexvar_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint64_t, __m128i, uint64_t>("_mm_permutexvar_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_or_epi32, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint64_t, __m128i, uint64_t>("_mm_or_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// vsv
TEST(_mm_mask_abs_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_mask_abs_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_abs_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask16>("_mm256_mask_abs_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_abs_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, __mmask32>("_mm512_mask_abs_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_abs_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_mask_abs_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_abs_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask8>("_mm256_mask_abs_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_abs_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, __mmask16>("_mm512_mask_abs_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_abs_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_mask_abs_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_abs_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask8>("_mm256_mask_abs_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_abs_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, __mmask8>("_mm512_mask_abs_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtpd_pslo, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float, __m512d, double, __mmask8>("_mm512_mask_cvtpd_pslo",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_abs_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask16>("_mm_mask_abs_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_abs_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask32>("_mm256_mask_abs_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_abs_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, uint64_t>("_mm512_mask_abs_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_abs_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_abs_pd",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_abs_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_abs_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_rint_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_rint_pd",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_rint_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_rint_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_acos_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_acos_pd",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_acos_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_acos_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_acosh_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_acosh_pd",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_acosh_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_acosh_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_asin_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_asin_pd",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_asin_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_asin_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_asinh_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_asinh_pd",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_asinh_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_asinh_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_erf_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_erf_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_erf_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_erf_pd",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_erfc_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_erfc_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_erfc_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_erfc_pd",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_cvtps_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128, float, __mmask8>("_mm_mask_cvtps_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_cvtps_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256, float, __mmask8>("_mm256_mask_cvtps_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtps_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512, float, __mmask16>("_mm512_mask_cvtps_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_cvtepi8_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_mask_cvtepi8_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_cvtepi8_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m128i, uint64_t, __mmask8>("_mm256_mask_cvtepi8_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtepi8_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m128i, uint64_t, __mmask16>("_mm512_mask_cvtepi8_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_cvtepi8_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_mask_cvtepi8_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_cvtepi8_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m128i, uint64_t, __mmask8>("_mm256_mask_cvtepi8_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_cvtepi8_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_mask_cvtepi8_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_cvtepi8_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m128i, uint64_t, __mmask16>("_mm256_mask_cvtepi8_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtepi8_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m256i, uint64_t, __mmask32>("_mm512_mask_cvtepi8_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtepi8_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m128i, uint64_t, __mmask8>("_mm512_mask_cvtepi8_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_cvtepu16_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_mask_cvtepu16_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_cvtepu16_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m128i, uint64_t, __mmask8>("_mm256_mask_cvtepu16_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtepu16_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m256i, uint64_t, __mmask16>("_mm512_mask_cvtepu16_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_cvtepi64_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float, __m128i, uint64_t, __mmask8>("_mm_mask_cvtepi64_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_cvtepi64_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float, __m256i, uint64_t, __mmask8>("_mm256_mask_cvtepi64_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtepi64_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, double, __m512i, uint64_t, __mmask8>("_mm512_mask_cvtepi64_pd",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtepi64_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256, float, __m512i, uint64_t, __mmask8>("_mm512_mask_cvtepi64_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_cvtps_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128, float, __mmask8>("_mm_mask_cvtps_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_cvtps_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m128, float, __mmask8>("_mm256_mask_cvtps_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtps_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m256, float, __mmask8>("_mm512_mask_cvtps_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_cvtps_epu32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128, float, __mmask8>("_mm_mask_cvtps_epu32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_cvtps_epu32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256, float, __mmask8>("_mm256_mask_cvtps_epu32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtps_epu32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512, float, __mmask16>("_mm512_mask_cvtps_epu32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtpd_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256, float, __m512d, double, __mmask8>("_mm512_mask_cvtpd_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_cvtph_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256, float, __m128i, uint64_t, __mmask8>("_mm256_mask_cvtph_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtph_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float, __m256i, uint64_t, __mmask16>("_mm512_mask_cvtph_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
// svv
TEST(_mm512_maskz_or_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, __mmask16>("_mm512_maskz_or_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_adds_epu16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_maskz_adds_epu16",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_adds_epu16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask16>("_mm256_maskz_adds_epu16",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_adds_epu16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, __mmask32>("_mm512_maskz_adds_epu16",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_unpacklo_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_maskz_unpacklo_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_unpacklo_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256, float, __m256, float, __mmask8>("_mm256_maskz_unpacklo_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_unpacklo_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_maskz_unpacklo_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_adds_epu8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask16>("_mm_maskz_adds_epu8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_adds_epu8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask32>("_mm256_maskz_adds_epu8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_adds_epu8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, uint64_t>("_mm512_maskz_adds_epu8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_adds_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, uint64_t>("_mm512_maskz_adds_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_or_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_maskz_or_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_or_epi32, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask8>("_mm256_maskz_or_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_or_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_maskz_or_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
// vimm
GENMARCO_ONETYPE_INPUT(_mm_reduce_pd, __m128d, double)
GENMARCO_ONETYPE_INPUT(_mm256_reduce_pd, __m256d, double)
GENMARCO_ONETYPE_INPUT(_mm512_reduce_pd, __m512d, double)
GENMARCO_ONETYPE_INPUT(_mm_reduce_ps, __m128, float)
GENMARCO_ONETYPE_INPUT(_mm256_reduce_ps, __m256, float)
GENMARCO_ONETYPE_INPUT(_mm512_reduce_ps, __m512, float)
GENMARCO_ONETYPE_INPUT(_mm_aeskeygenassist_si128, __m128i, uint64_t)
GENMARCO_ONETYPE_INPUT(_mm_roundscale_pd, __m128d, double)
GENMARCO_ONETYPE_INPUT(_mm256_roundscale_pd, __m256d, double)
GENMARCO_ONETYPE_INPUT(_mm512_roundscale_pd, __m512d, double)
GENMARCO_ONETYPE_INPUT(_mm_roundscale_ps, __m128, float)
GENMARCO_ONETYPE_INPUT(_mm256_roundscale_ps, __m256, float)
GENMARCO_ONETYPE_INPUT(_mm512_roundscale_ps, __m512, float)
// vsvv
TEST(_mm_mask_or_epi64, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask8>(
        "_mm_mask_or_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_rem_epi32, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint32_t, __m512i, uint32_t, __m512i, uint32_t, __mmask16>(
        "_mm512_mask_rem_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_rem_epu32, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint32_t, __m512i, uint32_t, __m512i, uint32_t, __mmask16>(
        "_mm512_mask_rem_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_adds_epu16, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t, __mmask16>(
        "_mm256_mask_adds_epu16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_adds_epu16, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, __mmask32>(
        "_mm512_mask_adds_epu16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_adds_epu8, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask16>(
        "_mm_mask_adds_epu8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_unpacklo_ps, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128, float, __m128, float, __m128, float, __mmask8>("_mm_mask_unpacklo_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_unpacklo_ps, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256, float, __m256, float, __m256, float, __mmask8>("_mm256_mask_unpacklo_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_unpacklo_ps, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512, float, __m512, float, __m512, float, __mmask16>("_mm512_mask_unpacklo_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_adds_epu8, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t, __mmask32>(
        "_mm256_mask_adds_epu8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_adds_epu8, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, uint64_t>(
        "_mm512_mask_adds_epu8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_adds_epi8, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, uint64_t>(
        "_mm512_mask_adds_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_permutex2var_pd, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256d, double, __m256i, uint64_t, __m256d, double, __mmask8>(
        "_mm256_mask_permutex2var_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_permutex2var_pd, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512d, double, __m512i, uint64_t, __m512d, double, __mmask8>(
        "_mm512_mask_permutex2var_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_permutex2var_ps, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128, float, __m128i, uint64_t, __m128, float, __mmask8>("_mm_mask_permutex2var_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_permutex2var_ps, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256, float, __m256i, uint64_t, __m256, float, __mmask8>(
        "_mm256_mask_permutex2var_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_permutex2var_ps, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512, float, __m512i, uint64_t, __m512, float, __mmask16>(
        "_mm512_mask_permutex2var_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_permutexvar_epi16, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask8>(
        "_mm_mask_permutexvar_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_or_epi32, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_mask_or_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_or_epi32, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t, __mmask8>(
        "_mm256_mask_or_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_or_epi32, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, __mmask16>(
        "_mm512_mask_or_epi32", AVX2KI_TEST_RANDOM_LEN);
}

// svvv
TEST(_mm256_maskz_permutex2var_pd, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256d, double, __m256i, uint64_t, __m256d, double, __mmask8>(
        "_mm256_maskz_permutex2var_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_permutex2var_ps, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512, float, __m512i, uint64_t, __m512, float, __mmask16>(
        "_mm512_maskz_permutex2var_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_permutex2var_pd, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512d, double, __m512i, uint64_t, __m512d, double, __mmask8>(
        "_mm512_maskz_permutex2var_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_permutex2var_ps, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128, float, __m128i, uint64_t, __m128, float, __mmask8>("_mm_maskz_permutex2var_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_permutex2var_ps, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256, float, __m256i, uint64_t, __m256, float, __mmask8>(
        "_mm256_maskz_permutex2var_ps", AVX2KI_TEST_RANDOM_LEN);
}
// vvsv
TEST(_mm_mask2_permutex2var_pd, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128d, double, __m128i, uint64_t, __m128d, double, __mmask8>(
        "_mm_mask2_permutex2var_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask2_permutex2var_pd, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256d, double, __m256i, uint64_t, __m256d, double, __mmask8>(
        "_mm256_mask2_permutex2var_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask2_permutex2var_pd, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512d, double, __m512i, uint64_t, __m512d, double, __mmask8>(
        "_mm512_mask2_permutex2var_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask2_permutex2var_ps, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128, float, __m128i, uint64_t, __m128, float, __mmask8>("_mm_mask2_permutex2var_ps",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask2_permutex2var_ps, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256, float, __m256i, uint64_t, __m256, float, __mmask8>(
        "_mm256_mask2_permutex2var_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask2_permutex2var_ps, GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512, float, __m512i, uint64_t, __m512, float, __mmask16>(
        "_mm512_mask2_permutex2var_ps", AVX2KI_TEST_RANDOM_LEN);
}
// vimmsae
TEST(_mm512_roundscale_round_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, double>("_mm512_roundscale_round_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_roundscale_round_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_roundscale_round_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_reduce_round_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, double>("_mm512_reduce_round_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_reduce_round_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float>("_mm512_reduce_round_ps", AVX2KI_TEST_RANDOM_LEN);
}
// vvimmsae
TEST(_mm_reduce_round_sd, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128d, double, __m128d, double>("_mm_reduce_round_sd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_reduce_round_ss, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128, float, __m128, float>("_mm_reduce_round_ss", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_roundscale_round_sd, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128d, double, __m128d, double>("_mm_roundscale_round_sd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_roundscale_round_ss, GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128, float, __m128, float>("_mm_roundscale_round_ss", AVX2KI_TEST_RANDOM_LEN);
}
// svimmsae
TEST(_mm512_maskz_roundscale_round_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512d, double, __mmask8>("_mm512_maskz_roundscale_round_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_roundscale_round_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_maskz_roundscale_round_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_reduce_round_pd, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512d, double, __mmask8>("_mm512_maskz_reduce_round_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_reduce_round_ps, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_maskz_reduce_round_ps", AVX2KI_TEST_RANDOM_LEN);
}

// svimm
TEST(_mm_maskz_reduce_pd, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m128d, double, __mmask8>("_mm_maskz_reduce_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_reduce_pd, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m256d, double, __mmask8>("_mm256_maskz_reduce_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_reduce_pd, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m512d, double, __mmask8>("_mm512_maskz_reduce_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_reduce_ps, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m128, float, __mmask8>("_mm_maskz_reduce_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_reduce_ps, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m256, float, __mmask8>("_mm256_maskz_reduce_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_reduce_ps, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_maskz_reduce_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_roundscale_pd, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m256d, double, __mmask8>("_mm256_maskz_roundscale_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_roundscale_pd, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m512d, double, __mmask8>("_mm512_maskz_roundscale_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_roundscale_ps, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m128, float, __mmask8>("_mm_maskz_roundscale_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_roundscale_ps, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m256, float, __mmask8>("_mm256_maskz_roundscale_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_roundscale_ps, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_maskz_roundscale_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_roundscale_pd, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m128d, double, __mmask8>("_mm_maskz_roundscale_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_cvt_roundps_ph, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m128, float, __mmask8>("_mm_maskz_cvt_roundps_ph", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_cvt_roundps_ph, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m256, float, __mmask8>("_mm256_maskz_cvt_roundps_ph", AVX2KI_TEST_RANDOM_LEN);
}

//svsae
TEST(_mm512_maskz_cvtt_roundpd_epi32, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m512d, double, __mmask8>("_mm512_maskz_cvtt_roundpd_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_cvtt_roundpd_epi64, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m512d, double, __mmask8>("_mm512_maskz_cvtt_roundpd_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_cvtt_roundpd_epu32, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m512d, double, __mmask8>("_mm512_maskz_cvtt_roundpd_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_cvtt_roundpd_epu64, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m512d, double, __mmask8>("_mm512_maskz_cvtt_roundpd_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_cvtt_roundps_epi32, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_maskz_cvtt_roundps_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_cvtt_roundps_epi64, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m256, float, __mmask8>("_mm512_maskz_cvtt_roundps_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_cvtt_roundps_epu32, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_maskz_cvtt_roundps_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_cvtt_roundps_epu64, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m256, float, __mmask8>("_mm512_maskz_cvtt_roundps_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_cvt_roundph_ps, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask16>("_mm512_maskz_cvt_roundph_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_cvt_roundps_ph, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_maskz_cvt_roundps_ph", AVX2KI_TEST_RANDOM_LEN);
}
// vvimm
TEST(_mm_reduce_sd, GENDATA_001)
{
        Random_Func_TTwoInTwo<__m128d, double, __m128d, double>("_mm_reduce_sd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_reduce_ss, GENDATA_001)
{
        Random_Func_TTwoInTwo<__m128, float, __m128, float>("_mm_reduce_ss", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_roundscale_sd, GENDATA_001)
{
        Random_Func_TTwoInTwo<__m128d, double, __m128d, double>("_mm_roundscale_sd", AVX2KI_TEST_RANDOM_LEN);
}
// vsvimmsae
TEST(_mm512_mask_roundscale_round_pd, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_roundscale_round_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_roundscale_round_ps, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_roundscale_round_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_reduce_round_pd, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_reduce_round_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_reduce_round_ps, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_reduce_round_ps", AVX2KI_TEST_RANDOM_LEN);
}
// vsvimm
TEST(_mm_mask_reduce_pd, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m128d, double, __m128d, double, __mmask8>("_mm_mask_reduce_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_reduce_pd, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m256d, double, __m256d, double, __mmask8>("_mm256_mask_reduce_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_reduce_pd, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_reduce_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_reduce_ps, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_mask_reduce_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_reduce_ps, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m256, float, __m256, float, __mmask8>("_mm256_mask_reduce_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_reduce_ps, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_reduce_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_roundscale_pd, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m256d, double, __m256d, double, __mmask8>("_mm256_mask_roundscale_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_roundscale_pd, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_roundscale_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_roundscale_ps, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_mask_roundscale_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_roundscale_ps, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m256, float, __m256, float, __mmask8>("_mm256_mask_roundscale_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_roundscale_ps, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_roundscale_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_roundscale_pd, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m128d, double, __m128d, double, __mmask8>("_mm_mask_roundscale_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_cvt_roundps_ph, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128, float, __mmask8>("_mm_mask_cvt_roundps_ph", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_cvt_roundps_ph, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m256, float, __mmask8>("_mm256_mask_cvt_roundps_ph", AVX2KI_TEST_RANDOM_LEN);
}
// vsvsae
TEST(_mm512_mask_cvtt_roundpd_epi32, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m512d, double, __mmask8>("_mm512_mask_cvtt_roundpd_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtt_roundpd_epi64, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512d, double, __mmask8>("_mm512_mask_cvtt_roundpd_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtt_roundpd_epu32, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m512d, double, __mmask8>("_mm512_mask_cvtt_roundpd_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtt_roundpd_epu64, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512d, double, __mmask8>("_mm512_mask_cvtt_roundpd_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtt_roundps_epi32, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512, float, __mmask16>("_mm512_mask_cvtt_roundps_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtt_roundps_epi64, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m256, float, __mmask8>("_mm512_mask_cvtt_roundps_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtt_roundps_epu32, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512, float, __mmask16>("_mm512_mask_cvtt_roundps_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtt_roundps_epu64, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m256, float, __mmask8>("_mm512_mask_cvtt_roundps_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvt_roundph_ps, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m512, float, __m256i, uint64_t, __mmask16>("_mm512_mask_cvt_roundph_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvt_roundps_ph, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m512, float, __mmask16>("_mm512_mask_cvt_roundps_ph", AVX2KI_TEST_RANDOM_LEN);
}

// svvimmsae
TEST(_mm_maskz_reduce_round_sd, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m128d, double, __m128d, double, __mmask8>("_mm_maskz_reduce_round_sd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_reduce_round_ss, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_maskz_reduce_round_ss", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_roundscale_round_sd, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m128d, double, __m128d, double, __mmask8>("_mm_maskz_roundscale_round_sd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_roundscale_round_ss, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_maskz_roundscale_round_ss", AVX2KI_TEST_RANDOM_LEN);
}
// svvimm
TEST(_mm_maskz_roundscale_sd, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m128d, double, __m128d, double, __mmask8>("_mm_maskz_roundscale_sd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_reduce_ss, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_maskz_reduce_ss", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_reduce_sd, GENDATA_001)
{
        Random_Func_TThreeInThreeSOne<__m128d, double, __m128d, double, __mmask8>("_mm_maskz_reduce_sd", AVX2KI_TEST_RANDOM_LEN);
}
// vvv
TEST(_mm256_permutex2var_pd, GENDATA_001)
{
        Random_Func_TThreeInThree<__m256d, double, __m256i, uint64_t, __m256d, double>("_mm256_permutex2var_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_permutex2var_pd, GENDATA_001)
{
        Random_Func_TThreeInThree<__m512d, double, __m512i, uint64_t, __m512d, double>("_mm512_permutex2var_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_permutex2var_ps, GENDATA_001)
{
        Random_Func_TThreeInThree<__m128, float, __m128i, uint64_t, __m128, float>("_mm_permutex2var_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_permutex2var_ps, GENDATA_001)
{
        Random_Func_TThreeInThree<__m256, float, __m256i, uint64_t, __m256, float>("_mm256_permutex2var_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_permutex2var_ps, GENDATA_001)
{
        Random_Func_TThreeInThree<__m512, float, __m512i, uint64_t, __m512, float>("_mm512_permutex2var_ps", AVX2KI_TEST_RANDOM_LEN);
}
// vsvvimmsae
TEST(_mm_mask_roundscale_round_sd, GENDATA_001)
{
        Random_Func_TFourInFourSOne<__m128d, double, __m128d, double, __m128d, double, __mmask8>("_mm_mask_roundscale_round_sd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_roundscale_round_ss, GENDATA_001)
{
        Random_Func_TFourInFourSOne<__m128, float, __m128, float, __m128, float, __mmask8>("_mm_mask_roundscale_round_ss", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_reduce_round_sd, GENDATA_001)
{
        Random_Func_TFourInFourSOne<__m128d, double, __m128d, double, __m128d, double, __mmask8>("_mm_mask_reduce_round_sd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_reduce_round_ss, GENDATA_001)
{
        Random_Func_TFourInFourSOne<__m128, float, __m128, float, __m128, float, __mmask8>("_mm_mask_reduce_round_ss", AVX2KI_TEST_RANDOM_LEN);
}
// vsvvimm
TEST(_mm_mask_roundscale_sd, GENDATA_001)
{
        Random_Func_TFourInFourSOne<__m128d, double, __m128d, double, __m128d, double, __mmask8>("_mm_mask_roundscale_sd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_reduce_ss, GENDATA_001)
{
        Random_Func_TFourInFourSOne<__m128, float, __m128, float, __m128, float, __mmask8>("_mm_mask_reduce_ss", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_reduce_sd, GENDATA_001)
{
        Random_Func_TFourInFourSOne<__m128d, double, __m128d, double, __m128d, double, __mmask8>("_mm_mask_reduce_sd", AVX2KI_TEST_RANDOM_LEN);
}
// vsae
TEST(_mm512_cvt_roundph_ps, GENDATA_001)
{
        Random_Func_TOneInTwo<__m256i, uint64_t>("_mm512_cvt_roundph_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvt_roundps_ph, GENDATA_001)
{
        Random_Func_TOneInTwo<__m512, float>("_mm512_cvt_roundps_ph", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvtt_roundpd_epi32, GENDATA_001)
{
        Random_Func_TOneInTwo<__m512d, double>("_mm512_cvtt_roundpd_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvtt_roundpd_epi64, GENDATA_001)
{
        Random_Func_TOneInTwo<__m512d, double>("_mm512_cvtt_roundpd_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvtt_roundpd_epu32, GENDATA_001)
{
        Random_Func_TOneInTwo<__m512d, double>("_mm512_cvtt_roundpd_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvtt_roundpd_epu64, GENDATA_001)
{
        Random_Func_TOneInTwo<__m512d, double>("_mm512_cvtt_roundpd_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvtt_roundps_epi32, GENDATA_001)
{
        Random_Func_TOneInTwo<__m512, float>("_mm512_cvtt_roundps_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvtt_roundps_epi64, GENDATA_001)
{
        Random_Func_TOneInTwo<__m256, float>("_mm512_cvtt_roundps_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvtt_roundps_epu32, GENDATA_001)
{
        Random_Func_TOneInTwo<__m512, float>("_mm512_cvtt_roundps_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_cvtt_roundps_epu64, GENDATA_001)
{
        Random_Func_TOneInTwo<__m256, float>("_mm512_cvtt_roundps_epu64", AVX2KI_TEST_RANDOM_LEN);
}
// svrounding
TEST(_mm512_maskz_cvt_roundps_epi64, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m256, float, __mmask8>(
        "_mm512_maskz_cvt_roundps_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_cvt_roundps_epu64, GENDATA_001)
{
    Random_Func_TTwoInThreeSOneIOne<__m256, float, __mmask8>(
        "_mm512_maskz_cvt_roundps_epu64", AVX2KI_TEST_RANDOM_LEN);
}
// vsvrounding
TEST(_mm512_mask_cvt_roundps_epi64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m256, float, __mmask8>(
        "_mm512_mask_cvt_roundps_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvt_roundps_epu64, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m256, float, __mmask8>(
        "_mm512_mask_cvt_roundps_epu64", AVX2KI_TEST_RANDOM_LEN);
}
// voidsv
TEST(_mm_mask_cvtepi16_storeu_epi8, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm_mask_cvtepi16_storeu_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_cvtepi16_storeu_epi8, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask16>("_mm256_mask_cvtepi16_storeu_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtepi16_storeu_epi8, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m512i, uint64_t, __mmask32>("_mm512_mask_cvtepi16_storeu_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_cvtepi32_storeu_epi16, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm_mask_cvtepi32_storeu_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_cvtepi32_storeu_epi16, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask8>("_mm256_mask_cvtepi32_storeu_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtepi32_storeu_epi16, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m512i, uint64_t, __mmask16>("_mm512_mask_cvtepi32_storeu_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_cvtepi32_storeu_epi8, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm_mask_cvtepi32_storeu_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_cvtepi32_storeu_epi8, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask8>("_mm256_mask_cvtepi32_storeu_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtepi32_storeu_epi8, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m512i, uint64_t, __mmask16>("_mm512_mask_cvtepi32_storeu_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_cvtepi64_storeu_epi16, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm_mask_cvtepi64_storeu_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_cvtepi64_storeu_epi16, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask8>("_mm256_mask_cvtepi64_storeu_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtepi64_storeu_epi16, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m512i, uint64_t, __mmask8>("_mm512_mask_cvtepi64_storeu_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_cvtepi64_storeu_epi32, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm_mask_cvtepi64_storeu_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_cvtepi64_storeu_epi32, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask8>("_mm256_mask_cvtepi64_storeu_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtepi64_storeu_epi32, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m512i, uint64_t, __mmask8>("_mm512_mask_cvtepi64_storeu_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_cvtepi64_storeu_epi8, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm_mask_cvtepi64_storeu_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_cvtepi64_storeu_epi8, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask8>("_mm256_mask_cvtepi64_storeu_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtepi64_storeu_epi8, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m512i, uint64_t, __mmask8>("_mm512_mask_cvtepi64_storeu_epi8", AVX2KI_TEST_RANDOM_LEN);
}

// vvsvvoidpscale
TEST(_mm512_mask_i64gather_pd, GENDATA_001)
{
        Random_Func_MaskGather0<__m512d, double, __m512i, uint64_t,__mmask8>("_mm512_mask_i64gather_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mmask_i64gather_ps, GENDATA_001)
{
        Random_Func_MaskGather0<__m128, float, __m256i, uint64_t,__mmask8>("_mm256_mmask_i64gather_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_i64gather_ps, GENDATA_001)
{
        Random_Func_MaskGather0<__m256, float, __m512i, uint64_t,__mmask8>("_mm512_mask_i64gather_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mmask_i64gather_pd, GENDATA_001)
{
        Random_Func_MaskGather0<__m128d, double, __m128i, uint64_t,__mmask8>("_mm_mmask_i64gather_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mmask_i64gather_pd, GENDATA_001)
{
        Random_Func_MaskGather0<__m256d, double, __m256i, uint64_t,__mmask8>("_mm256_mmask_i64gather_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mmask_i64gather_ps, GENDATA_001)
{
        Random_Func_MaskGather0<__m128, float, __m128i, uint64_t,__mmask8>("_mm_mmask_i64gather_ps", AVX2KI_TEST_RANDOM_LEN);
}

// vspvvscale
TEST(_mm_mask_i64gather_pd, GENDATA_001)
{
        Random_Func_MaskGather1<__m128d, double, __m128i, uint64_t,__m128d, double>("_mm_mask_i64gather_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_i64gather_ps, GENDATA_001)
{
        Random_Func_MaskGather1<__m128, float, __m128i, uint64_t,__m128, float>("_mm_mask_i64gather_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_i64gather_ps, GENDATA_001)
{
        Random_Func_MaskGather1<__m128, float, __m256i, uint64_t,__m128, float>("_mm256_mask_i64gather_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_i64gather_pd, GENDATA_001)
{
        Random_Func_MaskGather1<__m256d, double, __m256i, uint64_t,__m256d, double>("_mm256_mask_i64gather_pd", AVX2KI_TEST_RANDOM_LEN);
}
// vvoidscale
TEST(_mm512_i64gather_pd, GENDATA_001)
{
    Random_Func_Gather0<__m512i, uint64_t>("_mm512_i64gather_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_i64gather_ps, GENDATA_001)
{
    Random_Func_Gather0<__m512i, uint64_t>("_mm512_i64gather_ps", AVX2KI_TEST_RANDOM_LEN);
}
// spvscale
TEST(_mm_i64gather_ps, GENDATA_001)
{
        Random_Func_Gather0<__m128i, uint64_t>("_mm_i64gather_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_i64gather_ps, GENDATA_001)
{
        Random_Func_Gather0<__m256i, uint64_t>("_mm256_i64gather_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_i64gather_pd, GENDATA_001)
{
        Random_Func_Gather0<__m128i, uint64_t>("_mm_i64gather_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_i64gather_pd, GENDATA_001)
{
        Random_Func_Gather0<__m256i, uint64_t>("_mm256_i64gather_pd", AVX2KI_TEST_RANDOM_LEN);
}

// s

TEST(_mm512_mask2int, GENDATA_001)
{
        Random_Func_TOneInSOne<__mmask16>("_mm512_mask2int", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_tzcnt_32, GENDATA_001)
{
        Random_Func_TOneInSOne<unsigned int>("_mm_tzcnt_32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_tzcnt_64, GENDATA_001)
{
        Random_Func_TOneInSOne<uint64_t>("_mm_tzcnt_64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_tzcnt_u32, GENDATA_001)
{
        Random_Func_TOneInSOne<unsigned int>("_tzcnt_u32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_tzcnt_u64, GENDATA_001)
{
        Random_Func_TOneInSOne<uint64_t>("_tzcnt_u64", AVX2KI_TEST_RANDOM_LEN);
}
// ss
TEST(_mm512_kxnor, GENDATA_001)
{
        Random_Func_TTwoInSTwo<__mmask16, __mmask16>("_mm512_kxnor", AVX2KI_TEST_RANDOM_LEN);
}
// sv

TEST(_mm512_maskz_cvtph_ps, GENDATA_001)
{
        Random_Func_TTwoInTwoSOne<__m256i, int16_t, __mmask8>("_mm512_maskz_cvtph_ps", AVX2KI_TEST_RANDOM_LEN);
}