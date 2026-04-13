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
