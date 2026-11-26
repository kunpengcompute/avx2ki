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

#include "func_test_precomp.h"

TEST(_mm_tand_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_tand_pd, m128df64, __m128d,
        m128df64, __m128d);
}

TEST(_mm_tand_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_tand_ps, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm256_tand_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_tand_pd, m256df64, __m256d,
        m256df64, __m256d);
}

TEST(_mm256_tand_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_tand_ps, m256f32, __m256,
        m256f32, __m256);
}

TEST(_mm512_tand_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_tand_pd, m512df64, __m512d,
        m512df64, __m512d);
}

TEST(_mm512_tand_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_tand_ps, m512f32, __m512,
        m512f32, __m512);
}

TEST(_mm512_mask_tand_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_tand_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_tand_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_tand_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm_csqrt_ps, BASIC_FUNC_001)
{
    string dataFileName = getDataFileNameFromFuncName("_mm_csqrt_ps");
    DataFile dateFile(dataFileName, FLOAT_EPS_MODE, 0.01);
    dateFile.Open();
    AVX2KI_Func_TTwoInOneOutOne<m128f32, __m128, m128f32, __m128, _mm_csqrt_ps>
        instance(FLOAT_EPS_MODE);
    instance.Func_Test(dateFile.GetIfstream(), dateFile.GetOfstream());
    dateFile.CompareData();
}

TEST(_mm256_rcp_ps, BASIC_FUNC_001)
{
    string dataFileName = getDataFileNameFromFuncName("_mm256_rcp_ps");
    DataFile dateFile(dataFileName, FLOAT_EPS_MODE, 0.01);
    dateFile.Open();
    AVX2KI_Func_TTwoInOneOutOne<m256f32, __m256, m256f32, __m256, _mm256_rcp_ps>
        instance(FLOAT_EPS_MODE);
    instance.Func_Test(dateFile.GetIfstream(), dateFile.GetOfstream());
    dateFile.CompareData();
}

TEST(_mm_rcp_ps, BASIC_FUNC_001)
{
    string dataFileName = getDataFileNameFromFuncName("_mm_rcp_ps");
    DataFile dateFile(dataFileName, FLOAT_EPS_MODE, 0.01);
    dateFile.Open();
    AVX2KI_Func_TTwoInOneOutOne<m128f32, __m128, m128f32, __m128, _mm_rcp_ps>
        instance(FLOAT_EPS_MODE);
    instance.Func_Test(dateFile.GetIfstream(), dateFile.GetOfstream());
    dateFile.CompareData();
}

TEST(_mm256_csqrt_ps, BASIC_FUNC_001)
{
    string dataFileName = getDataFileNameFromFuncName("_mm256_csqrt_ps");
    DataFile dateFile(dataFileName, FLOAT_EPS_MODE, 0.01);
    dateFile.Open();
    AVX2KI_Func_TTwoInOneOutOne<m256f32, __m256, m256f32, __m256, _mm256_csqrt_ps>
        instance(FLOAT_EPS_MODE);
    instance.Func_Test(dateFile.GetIfstream(), dateFile.GetOfstream());
    dateFile.CompareData();
}

TEST(_mm_rsqrt_ps, BASIC_FUNC_001)
{
    string dataFileName = getDataFileNameFromFuncName("_mm_rsqrt_ps");
    DataFile dateFile(dataFileName, FLOAT_EPS_MODE, 0.01);
    dateFile.Open();
    AVX2KI_Func_TTwoInOneOutOne<m128f32, __m128, m128f32, __m128, _mm_rsqrt_ps>
        instance(FLOAT_EPS_MODE);
    instance.Func_Test(dateFile.GetIfstream(), dateFile.GetOfstream());
    dateFile.CompareData();
}

TEST(_mm256_rsqrt_ps, BASIC_FUNC_001)
{
    string dataFileName = getDataFileNameFromFuncName("_mm256_rsqrt_ps");
    DataFile dateFile(dataFileName, FLOAT_EPS_MODE, 0.01);
    dateFile.Open();
    AVX2KI_Func_TTwoInOneOutOne<m256f32, __m256, m256f32, __m256, _mm256_rsqrt_ps>
        instance(FLOAT_EPS_MODE);
    instance.Func_Test(dateFile.GetIfstream(), dateFile.GetOfstream());
    dateFile.CompareData();
}

#ifdef __aarch64__
TEST(_mm_fixupimm_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Imm, FLOAT64_EPS_MODE, _mm_fixupimm_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128is64, __m128i, int);
}
#else
TEST(_mm_fixupimm_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_Fixupimm_ImmSae, FLOAT64_EPS_MODE, _mm_fixupimm_sd,
        _mm_fixupimm_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128is64, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm_fixupimm_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Imm, FLOAT32_EPS_MODE, _mm_fixupimm_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128is32, __m128i, int);
}
#else
TEST(_mm_fixupimm_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_Fixupimm_ImmSae, FLOAT32_EPS_MODE, _mm_fixupimm_ss,
        _mm_fixupimm_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128is32, __m128i);
}
#endif
