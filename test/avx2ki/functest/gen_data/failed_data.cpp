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
#define fileSuffix _fmm

TEST(_mm_tand_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m128d, float64_t>("_mm_tand_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_tand_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_tand_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_tand_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m256d, float64_t>("_mm256_tand_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_tand_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_tand_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_tand_pd, GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, float64_t>("_mm512_tand_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_tand_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m512, float32_t>("_mm512_tand_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_tand_pd, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512d, float64_t, __m512d, float64_t, __mmask8>(
        "_mm512_mask_tand_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_tand_ps, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512, float32_t, __m512, float32_t, __mmask16>(
        "_mm512_mask_tand_ps", AVX2KI_TEST_RANDOM_LEN);
}

//2. __m128 _mm_csqrt_ps(__m128 a);
TEST(_mm_csqrt_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m128, float32_t>("_mm_csqrt_ps", AVX2KI_TEST_RANDOM_LEN, 1.0, 9.9);
}

//3. __m256 _mm256_csqrt_ps(__m256 a);
TEST(_mm256_csqrt_ps, GENDATA_001)
{
    Random_Func_TOneInOne<__m256, float32_t>("_mm256_csqrt_ps", AVX2KI_TEST_RANDOM_LEN, 1.0, 9.9);
}

//3. __m256 _mm256_rcp_ps(__m256 a);
TEST(_mm256_rcp_ps, GENDATA_001)
{
    Random_Func_TOneInOne_NoZero<__m256, float32_t>("_mm256_rcp_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_rcp_ps, GENDATA_001)
{
    Random_Func_TOneInOne_NoZero<__m128, float32_t>("_mm_rcp_ps", AVX2KI_TEST_RANDOM_LEN);
}

//7. __m128d _mm_fixupimm_sd(__m128d a, __m128d b, __m128i c, int imm8);
TEST(_mm_fixupimm_sd, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128d, float64_t, __m128d, float64_t, __m128i, int64_t>(
        "_mm_fixupimm_sd", AVX2KI_TEST_RANDOM_LEN);
}

//3. __m128 _mm_fixupimm_ss(__m128 a, __m128 b, __m128i c, int imm8);
TEST(_mm_fixupimm_ss, GENDATA_001)
{
    Random_Func_TThreeInThree<__m128, float32_t, __m128, float32_t, __m128i, int32_t>(
        "_mm_fixupimm_ss", AVX2KI_TEST_RANDOM_LEN);
}

//1. __m128 _mm_rsqrt_ps(__m128 a);
TEST(_mm_rsqrt_ps, GENDATA_001)
{
    Random_Func_TOneInOne_NoZero<__m128, float32_t>("_mm_rsqrt_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_rsqrt_ps, GENDATA_001)
{
    Random_Func_TOneInOne_NoZero<__m256, float32_t>("_mm256_rsqrt_ps", AVX2KI_TEST_RANDOM_LEN);
}
