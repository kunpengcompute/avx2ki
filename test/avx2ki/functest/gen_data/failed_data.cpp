/*
 * Copyright (c) 2026 Huawei Technologies Co., Ltd.
 *
 * AVX2KI is licensed under Mulan PSL v2.
 * You can use this software according to the terms and conditions of the Mulan PSL v2.
 * You may obtain a copy of Mulan PSL v2 at:
 *          http://license.coscl.org.cn/MulanPSL2
 * THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
 * EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
 * MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
 * See the Mulan PSL v2 for more details.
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
