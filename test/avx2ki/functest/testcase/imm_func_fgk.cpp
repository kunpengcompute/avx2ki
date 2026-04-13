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

TEST(_mm512_div_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_div_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i);
}

TEST(_mm512_div_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_div_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i);
}

TEST(_mm512_div_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_div_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm512_div_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_div_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i);
}

TEST(_mm512_div_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_div_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8,
        __m512i);
}

TEST(_mm512_div_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_div_epu16, m512iu16, __m512i, m512iu16, __m512i,
        m512iu16, __m512i);
}

TEST(_mm512_div_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_div_epu32, m512iu32, __m512i, m512iu32, __m512i,
        m512iu32, __m512i);
}

TEST(_mm512_div_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_div_epu64, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i);
}

TEST(_mm512_div_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_div_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512);
}

TEST(_mm512_div_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_div_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d);
}

TEST(_mm512_add_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_add_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i);
}

TEST(_mm512_add_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_add_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i);
}

TEST(_mm512_add_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_add_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm512_add_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_add_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i);
}

TEST(_mm512_adds_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_adds_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i);
}

TEST(_mm512_adds_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_adds_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i);
}

TEST(_mm512_adds_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_adds_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8,
        __m512i);
}

TEST(_mm512_adds_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_adds_epu16, m512iu16, __m512i, m512iu16, __m512i,
        m512iu16, __m512i);
}

TEST(_mm512_add_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_add_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512);
}

TEST(_mm512_add_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_add_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d);
}

TEST(_mm512_sub_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_sub_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i);
}

TEST(_mm512_sub_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_sub_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i);
}

TEST(_mm512_sub_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_sub_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm512_sub_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_sub_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i);
}

TEST(_mm512_sub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_sub_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512);
}

TEST(_mm512_sub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_sub_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d);
}

TEST(_mm512_subs_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_subs_epi8, m512is8, __m512i, m512is8, __m512i, m512is8,
        __m512i);
}

TEST(_mm512_subs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_subs_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i);
}

TEST(_mm512_subs_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_subs_epu8, m512iu8, __m512i, m512iu8, __m512i, m512iu8,
        __m512i);
}

TEST(_mm512_subs_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_subs_epu16, m512iu16, __m512i, m512iu16, __m512i,
        m512iu16, __m512i);
}

TEST(_mm512_permutexvar_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_permutexvar_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm512_permutexvar_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_permutexvar_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i);
}

TEST(_mm512_mul_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_mul_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm512_mul_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_mul_epu32, m512iu32, __m512i, m512iu32, __m512i,
        m512iu32, __m512i);
}

TEST(_mm512_mul_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_mul_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512);
}

TEST(_mm512_mul_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_mul_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d);
}

TEST(_mm512_mulhi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_mulhi_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i);
}

TEST(_mm512_mulhi_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_mulhi_epu16, m512iu16, __m512i, m512iu16, __m512i,
        m512iu16, __m512i);
}

TEST(_mm512_mullo_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_mullo_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i);
}

TEST(_mm512_mullo_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_mullo_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm512_mullo_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_mullo_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i);
}

TEST(_mm512_mullox_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_mullox_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i);
}

TEST(_mm512_mulhrs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_mulhrs_epi16, m512is16, __m512i, m512is16, __m512i,
        m512is16, __m512i);
}

TEST(_mm512_unpackhi_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_unpackhi_epi8, m512is8, __m512i, m512is8, __m512i,
        m512is8, __m512i);
}

TEST(_mm512_unpacklo_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_unpacklo_epi8, m512is8, __m512i, m512is8, __m512i,
        m512is8, __m512i);
}

TEST(_mm512_and_si512, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_and_si512, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm512_or_si512, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_or_si512, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm512_andnot_si512, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_andnot_si512, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm512_xor_si512, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_xor_si512, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm512_and_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_and_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm512_and_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_and_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i);
}

TEST(_mm512_or_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_or_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm512_or_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_or_epi64, m512is64, __m512i, m512is64, __m512i,
        m512is64, __m512i);
}

TEST(_mm512_or_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_or_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512);
}

TEST(_mm512_or_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_or_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d);
}

TEST(_mm512_xor_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_xor_ps, m512f32, __m512, m512f32, __m512,
        m512f32, __m512);
}

TEST(_mm512_xor_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_xor_pd, m512df64, __m512d, m512df64, __m512d,
        m512df64, __m512d);
}

TEST(_mm512_shuffle_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_shuffle_epi8, m512is8, __m512i, m512is8, __m512i,
        m512is8, __m512i);
}

TEST(_mm512_max_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_max_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm512_packs_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_packs_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm256_div_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_div_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i);
}

TEST(_mm256_div_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_div_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i);
}

TEST(_mm256_div_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_div_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8,
        __m256i);
}

TEST(_mm256_div_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_div_epu16, m256iu16, __m256i, m256iu16, __m256i,
        m256iu16, __m256i);
}

TEST(_mm256_div_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_div_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256);
}

TEST(_mm256_div_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_div_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d);
}

TEST(_mm256_add_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_add_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i);
}

TEST(_mm256_add_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_add_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i);
}

TEST(_mm256_add_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_add_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i);
}

TEST(_mm256_add_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_add_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i);
}

TEST(_mm256_adds_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_adds_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i);
}

TEST(_mm256_adds_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_adds_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i);
}

TEST(_mm256_adds_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_adds_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8,
        __m256i);
}

TEST(_mm256_adds_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_adds_epu16, m256iu16, __m256i, m256iu16, __m256i,
        m256iu16, __m256i);
}

TEST(_mm256_add_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_add_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256);
}

TEST(_mm256_add_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_add_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d);
}

TEST(_mm256_addsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_addsub_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256);
}

TEST(_mm256_addsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_addsub_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d);
}

TEST(_mm256_sub_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_sub_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i);
}

TEST(_mm256_sub_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_sub_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i);
}

TEST(_mm256_sub_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_sub_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i);
}

TEST(_mm256_sub_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_sub_epi64, m256is64, __m256i, m256is64, __m256i,
        m256is64, __m256i);
}

TEST(_mm256_sub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_sub_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256);
}

TEST(_mm256_sub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_sub_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d);
}

TEST(_mm256_subs_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_subs_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i);
}

TEST(_mm256_subs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_subs_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i);
}

TEST(_mm256_subs_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_subs_epu8, m256iu8, __m256i, m256iu8, __m256i, m256iu8,
        __m256i);
}

TEST(_mm256_subs_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_subs_epu16, m256iu16, __m256i, m256iu16, __m256i,
        m256iu16, __m256i);
}

TEST(_mm256_mul_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_mul_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i);
}

TEST(_mm256_mul_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_mul_epu32, m256iu32, __m256i, m256iu32, __m256i,
        m256iu32, __m256i);
}

TEST(_mm256_mul_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_mul_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256);
}

TEST(_mm256_mul_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_mul_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d);
}

TEST(_mm256_mullo_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_mullo_epi16, m256is16, __m256i, m256is16, __m256i,
        m256is16, __m256i);
}

TEST(_mm256_mullo_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_mullo_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i);
}

TEST(_mm256_unpackhi_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_unpackhi_epi8, m256is8, __m256i, m256is8, __m256i,
        m256is8, __m256i);
}

TEST(_mm256_unpacklo_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_unpacklo_epi8, m256is8, __m256i, m256is8, __m256i,
        m256is8, __m256i);
}

TEST(_mm256_and_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_and_si256, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i);
}

TEST(_mm256_andnot_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_andnot_si256, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i);
}

TEST(_mm256_xor_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_xor_si256, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i);
}

TEST(_mm256_or_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_or_si256, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i);
}

TEST(_mm256_or_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_or_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256);
}

TEST(_mm256_or_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_or_pd, m256df64, __m256d, m256df64, __m256d,
        m256df64, __m256d);
}

TEST(_mm256_shuffle_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_shuffle_epi8, m256is8, __m256i, m256is8, __m256i,
        m256is8, __m256i);
}

TEST(_mm256_cmpgt_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_cmpgt_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i);
}

TEST(_mm256_cmpeq_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_cmpeq_epi8, m256is8, __m256i, m256is8, __m256i, m256is8,
        __m256i);
}

TEST(_mm256_cmpeq_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_cmpeq_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i);
}

TEST(_mm256_max_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_max_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i);
}

TEST(_mm256_packs_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_packs_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is32, __m256i);
}

TEST(_mm_cmpord_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_cmpord_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cmpord_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmpord_pd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d);
}

TEST(_mm_cmpord_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_cmpord_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cmpord_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmpord_sd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d);
}

TEST(_mm_cmpunord_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_cmpunord_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cmpunord_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmpunord_pd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d);
}

TEST(_mm_cmpunord_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_cmpunord_ss, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_cmpunord_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmpunord_sd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d);
}

TEST(_mm512_castpd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_castpd_ps, m512f32, __m512, m512df64, __m512d);
}

TEST(_mm512_castpd_si512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_castpd_si512, m512is64, __m512i, m512df64, __m512d);
}

TEST(_mm512_castps_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_castps_pd, m512df64, __m512d, m512f32, __m512);
}

TEST(_mm512_castps_si512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_castps_si512, m512is64, __m512i, m512f32, __m512);
}

TEST(_mm512_castsi512_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_castsi512_pd, m512df64, __m512d, m512is64,
        __m512i);
}

TEST(_mm512_castsi512_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_castsi512_ps, m512f32, __m512, m512is64, __m512i);
}

TEST(_mm512_castsi128_si512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_castsi128_si512, m512is64, __m512i, m128is64, __m128i);
}

TEST(_mm512_castsi512_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_castsi512_si128, m128is64, __m128i, m512is64, __m512i);
}

TEST(_mm512_castsi256_si512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_castsi256_si512, m512is64, __m512i, m256is64, __m256i);
}

TEST(_mm512_castsi512_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_castsi512_si256, m256is64, __m256i, m512is64, __m512i);
}

TEST(_mm512_castpd128_pd512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_castpd128_pd512, m512df64, __m512d, m128df64,
        __m128d);
}

TEST(_mm512_castpd512_pd128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_castpd512_pd128, m128df64, __m128d, m512df64,
        __m512d);
}

TEST(_mm512_castpd256_pd512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_castpd256_pd512, m512df64, __m512d, m256df64,
        __m256d);
}

TEST(_mm512_castpd512_pd256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_castpd512_pd256, m256df64, __m256d, m512df64,
        __m512d);
}

TEST(_mm512_castps128_ps512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_castps128_ps512, m512f32, __m512, m128f32,
        __m128);
}

TEST(_mm512_castps512_ps128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_castps512_ps128, m128f32, __m128, m512f32,
        __m512);
}

TEST(_mm512_castps256_ps512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_castps256_ps512, m512f32, __m512, m256f32,
        __m256);
}

TEST(_mm512_castps512_ps256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_castps512_ps256, m256f32, __m256, m512f32,
        __m512);
}

#ifdef __aarch64__
TEST(_mm512_cvtepi32_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cvtepi32_ps, m512f32, __m512, m512is32, __m512i);
}
#else
__m512 _mm512_cvtepi32_ps_function(__m512i a)
{
    return _mm512_cvtepi32_ps(a);
}

TEST(_mm512_cvtepi32_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cvtepi32_ps, _mm512_cvtepi32_ps_function,
        m512f32, __m512, m512is32, __m512i);
}
#endif
TEST(_mm512_cvtepi32_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_cvtepi32_pd, m512df64, __m512d, m256is32,
        __m256i);
}

TEST(_mm512_zextsi128_si512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_zextsi128_si512, m512is32, __m512i, m128is32, __m128i);
}

TEST(_mm512_zextsi256_si512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_zextsi256_si512, m512is32, __m512i, m256is32, __m256i);
}

TEST(_mm512_zextpd128_pd512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_zextpd128_pd512, m512df64, __m512d, m128df64,
        __m128d);
}

TEST(_mm512_zextpd256_pd512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_zextpd256_pd512, m512df64, __m512d, m256df64,
        __m256d);
}

TEST(_mm512_zextps128_ps512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_zextps128_ps512, m512f32, __m512, m128f32,
        __m128);
}

TEST(_mm512_zextps256_ps512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_zextps256_ps512, m512f32, __m512, m256f32,
        __m256);
}

TEST(_mm256_broadcastq_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_broadcastq_epi64, m256is64, __m256i, m128is64, __m128i);
}

TEST(_mm256_broadcastsi128_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_broadcastsi128_si256, m256is32, __m256i, m128is32,
        __m128i);
}

TEST(_mm256_castpd128_pd256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_castpd128_pd256, m256df64, __m256d, m128df64,
        __m128d);
}

TEST(_mm256_castpd256_pd128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_castpd256_pd128, m128df64, __m128d, m256df64,
        __m256d);
}

TEST(_mm256_castps128_ps256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_castps128_ps256, m256f32, __m256, m128f32,
        __m128);
}

TEST(_mm256_castps256_ps128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_castps256_ps128, m128f32, __m128, m256f32,
        __m256);
}

TEST(_mm256_castsi128_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_castsi128_si256, m256is32, __m256i, m128is32, __m128i);
}

TEST(_mm256_castsi256_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_castsi256_ps, m256f32, __m256, m256is32, __m256i);
}

TEST(_mm256_castsi256_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_castsi256_pd, m256df64, __m256d, m256is64,
        __m256i);
}

TEST(_mm256_castsi256_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_castsi256_si128, m128is32, __m128i, m256is32,
        __m256i);
}

TEST(_mm256_castpd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_castpd_ps, m256f32, __m256, m256df64, __m256d);
}

TEST(_mm256_castpd_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_castpd_si256, m256is64, __m256i, m256df64, __m256d);
}

TEST(_mm256_castps_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_castps_pd, m256df64, __m256d, m256f32, __m256);
}

TEST(_mm256_castps_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_castps_si256, m256is64, __m256i, m256f32, __m256);
}

TEST(_mm256_cvtepi32_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_cvtepi32_ps, m256f32, __m256, m256is32, __m256i);
}

TEST(_mm256_zextsi128_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_zextsi128_si256, m256is32, __m256i, m128is32, __m128i);
}

TEST(_mm256_zextpd128_pd256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_zextpd128_pd256, m256df64, __m256d, m128df64,
        __m128d);
}

TEST(_mm256_zextps128_ps256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_zextps128_ps256, m256f32, __m256, m128f32,
        __m128);
}

TEST(_mm256_exp10_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_exp10_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm_exp2_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_exp2_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm256_exp2_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_exp2_ps, m256f32, __m256, m256f32, __m256);
}

TEST(_mm512_exp2_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_exp2_ps, m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_abs_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_abs_epi8, m512is8, __m512i, m512is8, __m512i);
}

TEST(_mm512_broadcast_i32x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_broadcast_i32x4, m512is32, __m512i, m128is32, __m128i);
}

TEST(_mm512_broadcast_i64x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_broadcast_i64x4, m512is64, __m512i, m256is64, __m256i);
}

TEST(_mm_getexp_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_getexp_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm256_getexp_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_getexp_pd, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm512_div_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_div_round_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_add_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_add_round_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_add_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_add_round_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_sub_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_sub_round_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_sub_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_sub_round_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mul_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_mul_round_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mul_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_mul_round_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm256_sll_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_sll_epi64, m256is64, __m256i, m256is64, __m256i,
        m128is64, __m128i);
}

TEST(_mm512_slli_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm512_slli_epi64, m512is64, __m512i, m512is64, __m512i,
        uint32_t);
}

TEST(_mm512_srli_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm512_srli_epi64, m512iu64, __m512i, m512iu64, __m512i,
        uint32_t);
}

TEST(_mm512_bslli_epi128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm512_bslli_epi128, m512iu64, __m512i, m512iu64, __m512i,
        int32_t);
}

TEST(_mm512_bsrli_epi128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm512_bsrli_epi128, m512iu64, __m512i, m512iu64, __m512i,
        int32_t);
}

TEST(_mm512_extracti32x4_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm512_extracti32x4_epi32, m128is32, __m128i, m512is32,
        __m512i, int32_t);
}

TEST(_mm512_extractf32x8_ps_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT32_EPS_MODE, _mm512_extractf32x8_ps, m256f32, __m256, m512f32,
        __m512, int32_t);
}

TEST(_mm512_extractf64x4_pd_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT64_EPS_MODE, _mm512_extractf64x4_pd, m256df64, __m256d, m512df64,
        __m512d, int32_t);
}

TEST(_mm256_srli_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_srli_epi64, m256iu64, __m256i, m256iu64, __m256i,
        int32_t);
}

TEST(_mm256_extracti128_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_extracti128_si256, m128is32, __m128i, m256is32,
        __m256i, int32_t);
}

TEST(_mm256_extractf128_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT32_EPS_MODE, _mm256_extractf128_ps, m128f32, __m128, m256f32,
        __m256, int32_t);
}

TEST(_mm256_extractf128_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT64_EPS_MODE, _mm256_extractf128_pd, m128df64, __m128d, m256df64,
        __m256d, int32_t);
}

TEST(_mm256_permute4x64_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_permute4x64_epi64, m256is64, __m256i, m256is64,
        __m256i, int32_t);
}

TEST(_mm256_extractf128_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_extractf128_si256, m128is32, __m128i, m256is32,
        __m256i, int32_t);
}

TEST(_mm256_extractf32x4_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT32_EPS_MODE, _mm256_extractf32x4_ps, m128f32, __m128, m256f32,
        __m256, int32_t);
}

TEST(_mm512_extractf32x4_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT32_EPS_MODE, _mm512_extractf32x4_ps, m128f32, __m128, m512f32,
        __m512, int32_t);
}

TEST(_mm256_extractf64x2_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT64_EPS_MODE, _mm256_extractf64x2_pd, m128df64, __m128d, m256df64,
        __m256d, int32_t);
}

TEST(_mm512_extractf64x2_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT64_EPS_MODE, _mm512_extractf64x2_pd, m128df64, __m128d, m512df64,
        __m512d, int32_t);
}

TEST(_mm256_extracti32x4_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_extracti32x4_epi32, m128is32, __m128i, m256is32,
        __m256i, int32_t);
}

#ifdef __aarch64__
TEST(_mm512_cmpeq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpeq_epi32_mask, __mmask16, m512is32, __m512i,
        m512is32, __m512i);
}
#else
__mmask16 _mm512_cmpeq_epi32_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpeq_epi32_mask(a, b);
}

TEST(_mm512_cmpeq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpeq_epi32_mask,
        _mm512_cmpeq_epi32_mask_function, __mmask16, m512is32, __m512i, m512is32, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmplt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmplt_epi32_mask, __mmask16, m512is32, __m512i,
        m512is32, __m512i);
}
#else
__mmask16 _mm512_cmplt_epi32_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmplt_epi32_mask(a, b);
}

TEST(_mm512_cmplt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmplt_epi32_mask,
        _mm512_cmplt_epi32_mask_function, __mmask16, m512is32, __m512i, m512is32, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpgt_epi32_mask_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpgt_epi32_mask, __mmask16, m512is32, __m512i,
        m512is32, __m512i);
}
#else
__mmask16 _mm512_cmpgt_epi32_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpgt_epi32_mask(a, b);
}

TEST(_mm512_cmpgt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpgt_epi32_mask,
        _mm512_cmpgt_epi32_mask_function, __mmask16, m512is32, __m512i, m512is32, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmple_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmple_epi32_mask, __mmask16, m512is32, __m512i,
        m512is32, __m512i);
}
#else
__mmask16 _mm512_cmple_epi32_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmple_epi32_mask(a, b);
}

TEST(_mm512_cmple_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmple_epi32_mask,
        _mm512_cmple_epi32_mask_function, __mmask16, m512is32, __m512i, m512is32, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpneq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpneq_epi32_mask, __mmask16, m512is32, __m512i,
        m512is32, __m512i);
}
#else
__mmask16 _mm512_cmpneq_epi32_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpneq_epi32_mask(a, b);
}

TEST(_mm512_cmpneq_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpneq_epi32_mask,
        _mm512_cmpneq_epi32_mask_function, __mmask16, m512is32, __m512i, m512is32, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpeq_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpeq_epi8_mask, __mmask64, m512is8, __m512i, m512is8,
        __m512i);
}
#else
__mmask64 _mm512_cmpeq_epi8_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpeq_epi8_mask(a, b);
}

TEST(_mm512_cmpeq_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpeq_epi8_mask,
        _mm512_cmpeq_epi8_mask_function, __mmask64, m512is8, __m512i, m512is8, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmplt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmplt_epi8_mask, __mmask64, m512is8, __m512i, m512is8,
        __m512i);
}
#else
__mmask64 _mm512_cmplt_epi8_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmplt_epi8_mask(a, b);
}

TEST(_mm512_cmplt_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmplt_epi8_mask,
        _mm512_cmplt_epi8_mask_function, __mmask64, m512is8, __m512i, m512is8, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmple_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmple_epi8_mask, __mmask64, m512is8, __m512i, m512is8,
        __m512i);
}
#else
__mmask64 _mm512_cmple_epi8_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmple_epi8_mask(a, b);
}

TEST(_mm512_cmple_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmple_epi8_mask,
        _mm512_cmple_epi8_mask_function, __mmask64, m512is8, __m512i, m512is8, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpneq_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpneq_epi8_mask, __mmask64, m512is8, __m512i, m512is8,
        __m512i);
}
#else
__mmask64 _mm512_cmpneq_epi8_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpneq_epi8_mask(a, b);
}

TEST(_mm512_cmpneq_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpneq_epi8_mask,
        _mm512_cmpneq_epi8_mask_function, __mmask64, m512is8, __m512i, m512is8, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpeq_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpeq_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512);
}
#else
__mmask16 _mm512_cmpeq_ps_mask_function(__m512 a, __m512 b)
{
    return _mm512_cmpeq_ps_mask(a, b);
}

TEST(_mm512_cmpeq_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpeq_ps_mask, _mm512_cmpeq_ps_mask_function,
        __mmask16, m512f32, __m512, m512f32, __m512);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpge_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpge_epi16_mask, __mmask8, m128is16, __m128i, m128is16,
        __m128i);
}
#else
__mmask8 _mm_cmpge_epi16_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpge_epi16_mask(a, b);
}

TEST(_mm_cmpge_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpge_epi16_mask, _mm_cmpge_epi16_mask_function,
        __mmask8, m128is16, __m128i, m128is16, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpge_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpge_epi16_mask, __mmask16, m256is16, __m256i,
        m256is16, __m256i);
}
#else
__mmask16 _mm256_cmpge_epi16_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpge_epi16_mask(a, b);
}

TEST(_mm256_cmpge_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpge_epi16_mask,
        _mm256_cmpge_epi16_mask_function, __mmask16, m256is16, __m256i, m256is16, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpge_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpge_epi16_mask, __mmask32, m512is16, __m512i,
        m512is16, __m512i);
}
#else
__mmask32 _mm512_cmpge_epi16_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpge_epi16_mask(a, b);
}

TEST(_mm512_cmpge_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpge_epi16_mask,
        _mm512_cmpge_epi16_mask_function, __mmask32, m512is16, __m512i, m512is16, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpge_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpge_epi32_mask, __mmask8, m128is32, __m128i, m128is32,
        __m128i);
}
#else
__mmask8 _mm_cmpge_epi32_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpge_epi32_mask(a, b);
}

TEST(_mm_cmpge_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpge_epi32_mask, _mm_cmpge_epi32_mask_function,
        __mmask8, m128is32, __m128i, m128is32, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpge_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpge_epi32_mask, __mmask8, m256is32, __m256i,
        m256is32, __m256i);
}
#else
__mmask8 _mm256_cmpge_epi32_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpge_epi32_mask(a, b);
}

TEST(_mm256_cmpge_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpge_epi32_mask,
        _mm256_cmpge_epi32_mask_function, __mmask8, m256is32, __m256i, m256is32, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpge_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpge_epi32_mask, __mmask16, m512is32, __m512i,
        m512is32, __m512i);
}
#else
__mmask16 _mm512_cmpge_epi32_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpge_epi32_mask(a, b);
}

TEST(_mm512_cmpge_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpge_epi32_mask,
        _mm512_cmpge_epi32_mask_function, __mmask16, m512is32, __m512i, m512is32, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpge_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpge_epi64_mask, __mmask8, m128is64, __m128i, m128is64,
        __m128i);
}
#else
__mmask8 _mm_cmpge_epi64_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpge_epi64_mask(a, b);
}

TEST(_mm_cmpge_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpge_epi64_mask, _mm_cmpge_epi64_mask_function,
        __mmask8, m128is64, __m128i, m128is64, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpge_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpge_epi64_mask, __mmask8, m256is64, __m256i,
        m256is64, __m256i);
}
#else
__mmask8 _mm256_cmpge_epi64_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpge_epi64_mask(a, b);
}

TEST(_mm256_cmpge_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpge_epi64_mask,
        _mm256_cmpge_epi64_mask_function, __mmask8, m256is64, __m256i, m256is64, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpge_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpge_epi64_mask, __mmask8, m512is64, __m512i,
        m512is64, __m512i);
}
#else
__mmask8 _mm512_cmpge_epi64_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpge_epi64_mask(a, b);
}

TEST(_mm512_cmpge_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpge_epi64_mask,
        _mm512_cmpge_epi64_mask_function, __mmask8, m512is64, __m512i, m512is64, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpge_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpge_epi8_mask, __mmask16, m128is8, __m128i, m128is8,
        __m128i);
}
#else
__mmask16 _mm_cmpge_epi8_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpge_epi8_mask(a, b);
}

TEST(_mm_cmpge_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpge_epi8_mask, _mm_cmpge_epi8_mask_function,
        __mmask16, m128is8, __m128i, m128is8, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpge_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpge_epi8_mask, __mmask32, m256is8, __m256i, m256is8,
        __m256i);
}
#else
__mmask32 _mm256_cmpge_epi8_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpge_epi8_mask(a, b);
}

TEST(_mm256_cmpge_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpge_epi8_mask,
        _mm256_cmpge_epi8_mask_function, __mmask32, m256is8, __m256i, m256is8, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpge_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpge_epi8_mask, __mmask64, m512is8, __m512i, m512is8,
        __m512i);
}
#else
__mmask64 _mm512_cmpge_epi8_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpge_epi8_mask(a, b);
}

TEST(_mm512_cmpge_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpge_epi8_mask,
        _mm512_cmpge_epi8_mask_function, __mmask64, m512is8, __m512i, m512is8, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpge_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpge_epu16_mask, __mmask8, m128iu16, __m128i, m128iu16,
        __m128i);
}
#else
__mmask8 _mm_cmpge_epu16_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpge_epu16_mask(a, b);
}

TEST(_mm_cmpge_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpge_epu16_mask, _mm_cmpge_epu16_mask_function,
        __mmask8, m128iu16, __m128i, m128iu16, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpge_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpge_epu16_mask, __mmask16, m256iu16, __m256i,
        m256iu16, __m256i);
}
#else
__mmask16 _mm256_cmpge_epu16_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpge_epu16_mask(a, b);
}

TEST(_mm256_cmpge_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpge_epu16_mask,
        _mm256_cmpge_epu16_mask_function, __mmask16, m256iu16, __m256i, m256iu16, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpge_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpge_epu16_mask, __mmask32, m512iu16, __m512i,
        m512iu16, __m512i);
}
#else
__mmask32 _mm512_cmpge_epu16_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpge_epu16_mask(a, b);
}

TEST(_mm512_cmpge_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpge_epu16_mask,
        _mm512_cmpge_epu16_mask_function, __mmask32, m512iu16, __m512i, m512iu16, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpge_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpge_epu32_mask, __mmask8, m128iu32, __m128i, m128iu32,
        __m128i);
}
#else
__mmask8 _mm_cmpge_epu32_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpge_epu32_mask(a, b);
}

TEST(_mm_cmpge_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpge_epu32_mask, _mm_cmpge_epu32_mask_function,
        __mmask8, m128iu32, __m128i, m128iu32, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpge_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpge_epu32_mask, __mmask8, m256iu32, __m256i,
        m256iu32, __m256i);
}
#else
__mmask8 _mm256_cmpge_epu32_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpge_epu32_mask(a, b);
}

TEST(_mm256_cmpge_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpge_epu32_mask,
        _mm256_cmpge_epu32_mask_function, __mmask8, m256iu32, __m256i, m256iu32, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpge_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpge_epu32_mask, __mmask16, m512iu32, __m512i,
        m512iu32, __m512i);
}
#else
__mmask16 _mm512_cmpge_epu32_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpge_epu32_mask(a, b);
}

TEST(_mm512_cmpge_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpge_epu32_mask,
        _mm512_cmpge_epu32_mask_function, __mmask16, m512iu32, __m512i, m512iu32, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpge_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpge_epu64_mask, __mmask8, m128iu64, __m128i, m128iu64,
        __m128i);
}
#else
__mmask8 _mm_cmpge_epu64_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpge_epu64_mask(a, b);
}

TEST(_mm_cmpge_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpge_epu64_mask, _mm_cmpge_epu64_mask_function,
        __mmask8, m128iu64, __m128i, m128iu64, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpge_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpge_epu64_mask, __mmask8, m256iu64, __m256i,
        m256iu64, __m256i);
}
#else
__mmask8 _mm256_cmpge_epu64_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpge_epu64_mask(a, b);
}

TEST(_mm256_cmpge_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpge_epu64_mask,
        _mm256_cmpge_epu64_mask_function, __mmask8, m256iu64, __m256i, m256iu64, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpge_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpge_epu64_mask, __mmask8, m512iu64, __m512i,
        m512iu64, __m512i);
}
#else
__mmask8 _mm512_cmpge_epu64_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpge_epu64_mask(a, b);
}

TEST(_mm512_cmpge_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpge_epu64_mask,
        _mm512_cmpge_epu64_mask_function, __mmask8, m512iu64, __m512i, m512iu64, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpge_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpge_epu8_mask, __mmask16, m128iu8, __m128i, m128iu8,
        __m128i);
}
#else
__mmask16 _mm_cmpge_epu8_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpge_epu8_mask(a, b);
}

TEST(_mm_cmpge_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpge_epu8_mask, _mm_cmpge_epu8_mask_function,
        __mmask16, m128iu8, __m128i, m128iu8, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpge_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpge_epu8_mask, __mmask32, m256iu8, __m256i, m256iu8,
        __m256i);
}
#else
__mmask32 _mm256_cmpge_epu8_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpge_epu8_mask(a, b);
}

TEST(_mm256_cmpge_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpge_epu8_mask,
        _mm256_cmpge_epu8_mask_function, __mmask32, m256iu8, __m256i, m256iu8, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpge_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpge_epu8_mask, __mmask64, m512iu8, __m512i, m512iu8,
        __m512i);
}
#else
__mmask64 _mm512_cmpge_epu8_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpge_epu8_mask(a, b);
}

TEST(_mm512_cmpge_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpge_epu8_mask,
        _mm512_cmpge_epu8_mask_function, __mmask64, m512iu8, __m512i, m512iu8, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpgt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpgt_epi16_mask, __mmask8, m128is16, __m128i, m128is16,
        __m128i);
}
#else
__mmask8 _mm_cmpgt_epi16_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpgt_epi16_mask(a, b);
}

TEST(_mm_cmpgt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpgt_epi16_mask, _mm_cmpgt_epi16_mask_function,
        __mmask8, m128is16, __m128i, m128is16, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpgt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpgt_epi16_mask, __mmask16, m256is16, __m256i,
        m256is16, __m256i);
}
#else
__mmask16 _mm256_cmpgt_epi16_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpgt_epi16_mask(a, b);
}

TEST(_mm256_cmpgt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpgt_epi16_mask,
        _mm256_cmpgt_epi16_mask_function, __mmask16, m256is16, __m256i, m256is16, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpgt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpgt_epi16_mask, __mmask32, m512is16, __m512i,
        m512is16, __m512i);
}
#else
__mmask32 _mm512_cmpgt_epi16_mask_function(__m512i a, __m512i b)
{
    return _mm512_cmpgt_epi16_mask(a, b);
}

TEST(_mm512_cmpgt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpgt_epi16_mask,
        _mm512_cmpgt_epi16_mask_function, __mmask32, m512is16, __m512i, m512is16, __m512i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpgt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpgt_epi32_mask, __mmask8, m128is32, __m128i, m128is32,
        __m128i);
}
#else
__mmask8 _mm_cmpgt_epi32_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpgt_epi32_mask(a, b);
}

TEST(_mm_cmpgt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpgt_epi32_mask, _mm_cmpgt_epi32_mask_function,
        __mmask8, m128is32, __m128i, m128is32, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpgt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpgt_epi32_mask, __mmask8, m256is32, __m256i,
        m256is32, __m256i);
}
#else
__mmask8 _mm256_cmpgt_epi32_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpgt_epi32_mask(a, b);
}

TEST(_mm256_cmpgt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpgt_epi32_mask,
        _mm256_cmpgt_epi32_mask_function, __mmask8, m256is32, __m256i, m256is32, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpgt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpgt_epi64_mask, __mmask8, m128is64, __m128i, m128is64,
        __m128i);
}
#else
__mmask8 _mm_cmpgt_epi64_mask_function(__m128i a, __m128i b)
{
    return _mm_cmpgt_epi64_mask(a, b);
}

TEST(_mm_cmpgt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_cmpgt_epi64_mask, _mm_cmpgt_epi64_mask_function,
        __mmask8, m128is64, __m128i, m128is64, __m128i);
}
#endif

#ifdef __aarch64__
TEST(_mm256_cmpgt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpgt_epi64_mask, __mmask8, m256is64, __m256i,
        m256is64, __m256i);
}
#else
__mmask8 _mm256_cmpgt_epi64_mask_function(__m256i a, __m256i b)
{
    return _mm256_cmpgt_epi64_mask(a, b);
}

TEST(_mm256_cmpgt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_cmpgt_epi64_mask,
        _mm256_cmpgt_epi64_mask_function, __mmask8, m256is64, __m256i, m256is64, __m256i);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpneq_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpneq_ps_mask, __mmask16, m512f32, __m512, m512f32,
        __m512);
}
#else
__mmask16 _mm512_cmpneq_ps_mask_function(__m512 a, __m512 b)
{
    return _mm512_cmpneq_ps_mask(a, b);
}

TEST(_mm512_cmpneq_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpneq_ps_mask, _mm512_cmpneq_ps_mask_function,
        __mmask16, m512f32, __m512, m512f32, __m512);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpord_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpord_pd_mask, __mmask8, m512df64, __m512d, m512df64,
        __m512d);
}
#else
__mmask8 _mm512_cmpord_pd_mask_function(__m512d a, __m512d b)
{
    return _mm512_cmpord_pd_mask(a, b);
}

TEST(_mm512_cmpord_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpord_pd_mask, _mm512_cmpord_pd_mask_function,
        __mmask8, m512df64, __m512d, m512df64, __m512d);
}
#endif

#ifdef __aarch64__
TEST(_mm512_cmpunord_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpunord_pd_mask, __mmask8, m512df64, __m512d,
        m512df64, __m512d);
}
#else
__mmask8 _mm512_cmpunord_pd_mask_function(__m512d a, __m512d b)
{
    return _mm512_cmpunord_pd_mask(a, b);
}

TEST(_mm512_cmpunord_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_cmpunord_pd_mask,
        _mm512_cmpunord_pd_mask_function, __mmask8, m512df64, __m512d, m512df64, __m512d);
}
#endif

TEST(_mm256_testz_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm256_testz_si256, int32_t, m256iu32, __m256i, m256iu32,
        __m256i);
}

#ifdef __aarch64__
TEST(_mm256_set1_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm256_set1_epi8, m256is8, __m256i, int8_t);
}
#else
TEST(_mm256_set1_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm256_set1_epi8, m256is8, __m256i, char);
}
#endif

TEST(_mm256_set1_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm256_set1_epi32, m256is32, __m256i, int32_t);
}

TEST(_mm256_set1_epi64x, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm256_set1_epi64x, m256is64, __m256i, __int64);
}

TEST(_mm256_set1_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, FLOAT64_EPS_MODE, _mm256_set1_pd, m256df64, __m256d, float64_t);
}

TEST(_mm256_set1_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, FLOAT32_EPS_MODE, _mm256_set1_ps, m256f32, __m256, float32_t);
}

TEST(_mm512_set1_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm512_set1_epi32, m512is32, __m512i, int32_t);
}

TEST(_mm512_set1_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm512_set1_epi64, m512is64, __m512i, __int64);
}

TEST(_mm512_set1_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm512_set1_epi8, m512is8, __m512i, char);
}

TEST(_mm512_set1_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, FLOAT32_EPS_MODE, _mm512_set1_ps, m512f32, __m512, float32_t);
}

TEST(_mm512_set1_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, FLOAT64_EPS_MODE, _mm512_set1_pd, m512df64, __m512d, float64_t);
}

TEST(_mm512_movm_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm512_movm_epi8, m512iu8, __m512i, __mmask64);
}

TEST(_mm512_movm_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm512_movm_epi32, m512iu32, __m512i, __mmask16);
}

TEST(_mm256_movemask_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm256_movemask_epi8, int32_t, m256is8, __m256i);
}

TEST(_mm256_movemask_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, FLOAT32_EPS_MODE, _mm256_movemask_ps, int32_t, m256f32, __m256);
}

TEST(_blsi_u32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _blsi_u32, uint32_t, uint32_t);
}

TEST(_blsi_u64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _blsi_u64, unsigned __int64, unsigned __int64);
}

TEST(_blsmsk_u32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _blsmsk_u32, uint32_t, uint32_t);
}

TEST(_blsmsk_u64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _blsmsk_u64, unsigned __int64, unsigned __int64);
}

TEST(_blsr_u32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _blsr_u32, uint32_t, uint32_t);
}

TEST(_blsr_u64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _blsr_u64, unsigned __int64, unsigned __int64);
}

TEST(_mm512_knot, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _mm512_knot, __mmask16, __mmask16);
}

TEST(_knot_mask16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _knot_mask16, __mmask16, __mmask16);
}

TEST(_knot_mask32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _knot_mask32, __mmask32, __mmask32);
}

TEST(_knot_mask64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _knot_mask64, __mmask64, __mmask64);
}

TEST(_knot_mask8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _knot_mask8, __mmask8, __mmask8);
}

TEST(_bit_scan_forward, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _bit_scan_forward, int32_t, int32_t);
}

TEST(_bit_scan_reverse, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _bit_scan_reverse, int32_t, int32_t);
}

TEST(_mm512_kand, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _mm512_kand, __mmask16, __mmask16, __mmask16);
}

TEST(_kand_mask16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kand_mask16, __mmask16, __mmask16, __mmask16);
}

TEST(_kand_mask32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kand_mask32, __mmask32, __mmask32, __mmask32);
}

TEST(_kand_mask64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kand_mask64, __mmask64, __mmask64, __mmask64);
}

TEST(_kand_mask8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kand_mask8, __mmask8, __mmask8, __mmask8);
}

TEST(_mm512_kandn, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _mm512_kandn, __mmask16, __mmask16, __mmask16);
}

TEST(_kandn_mask16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kandn_mask16, __mmask16, __mmask16, __mmask16);
}

TEST(_kandn_mask32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kandn_mask32, __mmask32, __mmask32, __mmask32);
}

TEST(_kandn_mask64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kandn_mask64, __mmask64, __mmask64, __mmask64);
}

TEST(_kandn_mask8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kandn_mask8, __mmask8, __mmask8, __mmask8);
}

TEST(_mm512_kor, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _mm512_kor, __mmask16, __mmask16, __mmask16);
}

TEST(_mm512_kortestz, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _mm512_kortestz, int, __mmask16, __mmask16);
}

TEST(_mm512_kortestc, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _mm512_kortestc, int, __mmask16, __mmask16);
}

TEST(_kor_mask16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kor_mask16, __mmask16, __mmask16, __mmask16);
}

TEST(_kor_mask32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kor_mask32, __mmask32, __mmask32, __mmask32);
}

TEST(_kor_mask64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kor_mask64, __mmask64, __mmask64, __mmask64);
}

TEST(_kor_mask8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kor_mask8, __mmask8, __mmask8, __mmask8);
}

TEST(_mm512_kxor, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _mm512_kxor, __mmask16, __mmask16, __mmask16);
}

TEST(_kortestc_mask16_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kortestc_mask16_u8, uint8_t, __mmask16, __mmask16);
}

TEST(_kortestc_mask32_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kortestc_mask32_u8, uint8_t, __mmask32, __mmask32);
}

TEST(_kortestc_mask64_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kortestc_mask64_u8, uint8_t, __mmask64, __mmask64);
}

TEST(_kortestc_mask8_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kortestc_mask8_u8, uint8_t, __mmask8, __mmask8);
}

TEST(_kortestz_mask16_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kortestz_mask16_u8, uint8_t, __mmask16, __mmask16);
}

TEST(_kortestz_mask32_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kortestz_mask32_u8, uint8_t, __mmask32, __mmask32);
}

TEST(_kortestz_mask64_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kortestz_mask64_u8, uint8_t, __mmask64, __mmask64);
}

TEST(_kortestz_mask8_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _kortestz_mask8_u8, uint8_t, __mmask8, __mmask8);
}

TEST(_ktestc_mask16_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _ktestc_mask16_u8, uint8_t, __mmask16, __mmask16);
}

TEST(_ktestc_mask32_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _ktestc_mask32_u8, uint8_t, __mmask32, __mmask32);
}

TEST(_ktestc_mask64_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _ktestc_mask64_u8, uint8_t, __mmask64, __mmask64);
}

TEST(_ktestc_mask8_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _ktestc_mask8_u8, uint8_t, __mmask8, __mmask8);
}

TEST(_ktestz_mask16_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _ktestz_mask16_u8, uint8_t, __mmask16, __mmask16);
}

TEST(_ktestz_mask32_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _ktestz_mask32_u8, uint8_t, __mmask32, __mmask32);
}

TEST(_ktestz_mask64_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _ktestz_mask64_u8, uint8_t, __mmask64, __mmask64);
}

TEST(_ktestz_mask8_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _ktestz_mask8_u8, uint8_t, __mmask8, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_cmp_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm512_cmp_epi32_mask, __mmask16, m512is32, __m512i,
        m512is32, __m512i, _MM_CMPINT_ENUM);
}
#else
TEST(_mm512_cmp_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Cmp, INT_MODE, _mm512_cmp_epi32_mask, __mmask16, m512is32, __m512i,
        m512is32, __m512i, uint32_t);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpeq_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpeq_epi8_mask, __mmask64, m512is8,
        __m512i, m512is8, __m512i, __mmask64);
}
#else
__mmask64 _mm512_mask_cmpeq_epi8_mask_function(__mmask64 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpeq_epi8_mask(k1, a, b);
}

TEST(_mm512_mask_cmpeq_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpeq_epi8_mask,
        _mm512_mask_cmpeq_epi8_mask_function, __mmask64, m512is8, __m512i, m512is8, __m512i, __mmask64);
}
#endif

TEST(_mm512_cmp_epi8_mask, BASIC_FUNC_001) // imm8 0,1,2,4,5,6
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x0, INT_MODE, _mm512_cmp_epi8_mask, __mmask64, m512is8,
        __m512i, m512is8, __m512i, int32_t, 0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x1, INT_MODE, _mm512_cmp_epi8_mask, __mmask64, m512is8,
        __m512i, m512is8, __m512i, int32_t, 0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x2, INT_MODE, _mm512_cmp_epi8_mask, __mmask64, m512is8,
        __m512i, m512is8, __m512i, int32_t, 0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x3, INT_MODE, _mm512_cmp_epi8_mask, __mmask64, m512is8,
        __m512i, m512is8, __m512i, int32_t, 0x4, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x4, INT_MODE, _mm512_cmp_epi8_mask, __mmask64, m512is8,
        __m512i, m512is8, __m512i, int32_t, 0x5, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeIOneOutSOne, 0x5, INT_MODE, _mm512_cmp_epi8_mask, __mmask64, m512is8,
        __m512i, m512is8, __m512i, int32_t, 0x6, 0x1);
}

TEST(_mm512_mask_broadcast_i64x4, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_broadcast_i64x4, m512is64, __m512i, m512is64,
        __m512i, m256is64, __m256i, __mmask8);
}

TEST(_mm512_maskz_shuffle_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_shuffle_epi8, m512iu8, __m512i, m512iu8,
        __m512i, m512iu8, __m512i, __mmask64);
}

TEST(_mm512_mask_blend_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_mask_blend_epi32, m512is32, __m512i, m512is32,
        __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_mask_blend_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_mask_blend_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask_blend_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm512_mask_blend_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm_mask_getexp_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_getexp_pd, m128df64, __m128d, m128df64,
        __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm256_mask_getexp_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_getexp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm512_maskz_or_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_or_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm_maskz_or_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_or_ps, m128f32, __m128, m128f32,
        __m128, m128f32, __m128, __mmask8);
}

TEST(_mm256_maskz_or_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_or_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, __mmask8);
}

TEST(_mm512_maskz_or_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_or_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, __mmask16);
}

TEST(_mm_maskz_getexp_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_getexp_pd, m128df64, __m128d, m128df64,
        __m128d, __mmask8);
}

TEST(_mm256_maskz_getexp_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_getexp_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_mask_cmpord_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, FLOAT64_EPS_MODE, _mm512_mask_cmpord_pd_mask, __mmask8, m512df64,
        __m512d, m512df64, __m512d, __mmask8);
}
#else
__mmask8 _mm512_mask_cmpord_pd_mask_function(__mmask8 k1, __m512d a, __m512d b)
{
    return _mm512_mask_cmpord_pd_mask(k1, a, b);
}

TEST(_mm512_mask_cmpord_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, FLOAT64_EPS_MODE, _mm512_mask_cmpord_pd_mask,
        _mm512_mask_cmpord_pd_mask_function, __mmask8, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpunord_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, FLOAT64_EPS_MODE, _mm512_mask_cmpunord_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__mmask8 _mm512_mask_cmpunord_pd_mask_function(__mmask8 k1, __m512d a, __m512d b)
{
    return _mm512_mask_cmpunord_pd_mask(k1, a, b);
}

TEST(_mm512_mask_cmpunord_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, FLOAT64_EPS_MODE, _mm512_mask_cmpunord_pd_mask,
        _mm512_mask_cmpunord_pd_mask_function, __mmask8, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm512_insertf32x8, BASIC_FUNC_001) // imm8 0,1
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x0, FLOAT32_EPS_MODE, _mm512_insertf32x8, m512f32, __m512,
        m512f32, __m512, m256f32, __m256, int32_t, 0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1, FLOAT32_EPS_MODE, _mm512_insertf32x8, m512f32, __m512,
        m512f32, __m512, m256f32, __m256, int32_t, 0x1, 0x1);
}

TEST(_mm512_insertf64x4, BASIC_FUNC_001) // imm8 0,1
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x0, FLOAT64_EPS_MODE, _mm512_insertf64x4, m512df64,
        __m512d, m512df64, __m512d, m256df64, __m256d, int32_t, 0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1, FLOAT64_EPS_MODE, _mm512_insertf64x4, m512df64,
        __m512d, m512df64, __m512d, m256df64, __m256d, int32_t, 0x1, 0x1);
}

TEST(_mm512_inserti32x8, BASIC_FUNC_001) // imm8 0,1
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x0, INT_MODE, _mm512_inserti32x8, m512is32, __m512i,
        m512is32, __m512i, m256is32, __m256i, int32_t, 0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1, INT_MODE, _mm512_inserti32x8, m512is32, __m512i,
        m512is32, __m512i, m256is32, __m256i, int32_t, 0x1, 0x1);
}

TEST(_mm512_inserti64x4, BASIC_FUNC_001) // imm8 0,1
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x0, INT_MODE, _mm512_inserti64x4, m512is64, __m512i,
        m512is64, __m512i, m256is64, __m256i, int32_t, 0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1, INT_MODE, _mm512_inserti64x4, m512is64, __m512i,
        m512is64, __m512i, m256is64, __m256i, int32_t, 0x1, 0x1);
}

TEST(_mm256_permute2f128_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm256_permute2f128_si256, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_blendv_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm256_blendv_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_blendv_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm256_blendv_ps, m256f32, __m256, m256f32, __m256,
        m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_blend_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, FLOAT32_EPS_MODE, _mm256_blend_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256);
}

TEST(_mm256_blend_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, FLOAT64_EPS_MODE, _mm256_blend_pd, m256df64, __m256d, m256df64,
        __m256d, m256df64, __m256d);
}

TEST(_mm256_inserti128_si256, BASIC_FUNC_001) // imm8 0,1
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x0, INT_MODE, _mm256_inserti128_si256, m256is32, __m256i,
        m256is32, __m256i, m128is32, __m128i, int32_t, 0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1, INT_MODE, _mm256_inserti128_si256, m256is32, __m256i,
        m256is32, __m256i, m128is32, __m128i, int32_t, 0x1, 0x1);
}

TEST(_mm256_insertf128_pd, BASIC_FUNC_001) // imm8 0,1
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x0, FLOAT32_EPS_MODE, _mm256_insertf128_pd, m256df64,
        __m256d, m256df64, __m256d, m128df64, __m128d, int32_t, 0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1, FLOAT32_EPS_MODE, _mm256_insertf128_pd, m256df64,
        __m256d, m256df64, __m256d, m128df64, __m128d, int32_t, 0x1, 0x1);
}

TEST(_mm256_insertf128_ps, BASIC_FUNC_001) // imm8 0,1
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x0, FLOAT32_EPS_MODE, _mm256_insertf128_ps, m256f32,
        __m256, m256f32, __m256, m128f32, __m128, int32_t, 0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1, FLOAT32_EPS_MODE, _mm256_insertf128_ps, m256f32,
        __m256, m256f32, __m256, m128f32, __m128, int32_t, 0x1, 0x1);
}

#ifdef __aarch64__
TEST(_mm512_mask_cmpeq_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, FLOAT32_EPS_MODE, _mm512_mask_cmpeq_ps_mask, __mmask16, m512f32,
        __m512, m512f32, __m512, __mmask16);
}
#else
__mmask16 _mm512_mask_cmpeq_ps_mask_function(__mmask16 k1, __m512 a, __m512 b)
{
    return _mm512_mask_cmpeq_ps_mask(k1, a, b);
}

TEST(_mm512_mask_cmpeq_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, FLOAT32_EPS_MODE, _mm512_mask_cmpeq_ps_mask,
        _mm512_mask_cmpeq_ps_mask_function, __mmask16, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpge_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpge_epi16_mask, __mmask8, m128is16, __m128i,
        m128is16, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpge_epi16_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpge_epi16_mask(k1, a, b);
}

TEST(_mm_mask_cmpge_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpge_epi16_mask,
        _mm_mask_cmpge_epi16_mask_function, __mmask8, m128is16, __m128i, m128is16, __m128i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpge_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpge_epi16_mask, __mmask16, m256is16,
        __m256i, m256is16, __m256i, __mmask16);
}
#else
__mmask16 _mm256_mask_cmpge_epi16_mask_function(__mmask16 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpge_epi16_mask(k1, a, b);
}

TEST(_mm256_mask_cmpge_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpge_epi16_mask,
        _mm256_mask_cmpge_epi16_mask_function, __mmask16, m256is16, __m256i, m256is16, __m256i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpge_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpge_epi16_mask, __mmask32, m512is16,
        __m512i, m512is16, __m512i, __mmask32);
}
#else
__mmask32 _mm512_mask_cmpge_epi16_mask_function(__mmask32 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpge_epi16_mask(k1, a, b);
}

TEST(_mm512_mask_cmpge_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpge_epi16_mask,
        _mm512_mask_cmpge_epi16_mask_function, __mmask32, m512is16, __m512i, m512is16, __m512i, __mmask32);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpge_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpge_epi32_mask, __mmask8, m128is32, __m128i,
        m128is32, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpge_epi32_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpge_epi32_mask(k1, a, b);
}

TEST(_mm_mask_cmpge_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpge_epi32_mask,
        _mm_mask_cmpge_epi32_mask_function, __mmask8, m128is32, __m128i, m128is32, __m128i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpge_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpge_epi32_mask, __mmask8, m256is32,
        __m256i, m256is32, __m256i, __mmask8);
}
#else
__mmask8 _mm256_mask_cmpge_epi32_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpge_epi32_mask(k1, a, b);
}

TEST(_mm256_mask_cmpge_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpge_epi32_mask,
        _mm256_mask_cmpge_epi32_mask_function, __mmask8, m256is32, __m256i, m256is32, __m256i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpge_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpge_epi32_mask, __mmask16, m512is32,
        __m512i, m512is32, __m512i, __mmask16);
}
#else
__mmask16 _mm512_mask_cmpge_epi32_mask_function(__mmask16 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpge_epi32_mask(k1, a, b);
}

TEST(_mm512_mask_cmpge_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpge_epi32_mask,
        _mm512_mask_cmpge_epi32_mask_function, __mmask16, m512is32, __m512i, m512is32, __m512i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpge_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpge_epi64_mask, __mmask8, m128is64, __m128i,
        m128is64, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpge_epi64_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpge_epi64_mask(k1, a, b);
}

TEST(_mm_mask_cmpge_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpge_epi64_mask,
        _mm_mask_cmpge_epi64_mask_function, __mmask8, m128is64, __m128i, m128is64, __m128i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpge_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpge_epi64_mask, __mmask8, m256is64,
        __m256i, m256is64, __m256i, __mmask8);
}
#else
__mmask8 _mm256_mask_cmpge_epi64_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpge_epi64_mask(k1, a, b);
}

TEST(_mm256_mask_cmpge_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpge_epi64_mask,
        _mm256_mask_cmpge_epi64_mask_function, __mmask8, m256is64, __m256i, m256is64, __m256i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpge_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpge_epi64_mask, __mmask8, m512is64,
        __m512i, m512is64, __m512i, __mmask8);
}
#else
__mmask8 _mm512_mask_cmpge_epi64_mask_function(__mmask8 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpge_epi64_mask(k1, a, b);
}

TEST(_mm512_mask_cmpge_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpge_epi64_mask,
        _mm512_mask_cmpge_epi64_mask_function, __mmask8, m512is64, __m512i, m512is64, __m512i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpge_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpge_epi8_mask, __mmask16, m128is8, __m128i,
        m128is8, __m128i, __mmask16);
}
#else
__mmask16 _mm_mask_cmpge_epi8_mask_function(__mmask16 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpge_epi8_mask(k1, a, b);
}

TEST(_mm_mask_cmpge_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpge_epi8_mask,
        _mm_mask_cmpge_epi8_mask_function, __mmask16, m128is8, __m128i, m128is8, __m128i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpge_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpge_epi8_mask, __mmask32, m256is8,
        __m256i, m256is8, __m256i, __mmask32);
}
#else
__mmask32 _mm256_mask_cmpge_epi8_mask_function(__mmask32 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpge_epi8_mask(k1, a, b);
}

TEST(_mm256_mask_cmpge_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpge_epi8_mask,
        _mm256_mask_cmpge_epi8_mask_function, __mmask32, m256is8, __m256i, m256is8, __m256i, __mmask32);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpge_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpge_epi8_mask, __mmask64, m512is8,
        __m512i, m512is8, __m512i, __mmask64);
}
#else
__mmask64 _mm512_mask_cmpge_epi8_mask_function(__mmask64 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpge_epi8_mask(k1, a, b);
}

TEST(_mm512_mask_cmpge_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpge_epi8_mask,
        _mm512_mask_cmpge_epi8_mask_function, __mmask64, m512is8, __m512i, m512is8, __m512i, __mmask64);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpge_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpge_epu16_mask, __mmask8, m128iu16, __m128i,
        m128iu16, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpge_epu16_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpge_epu16_mask(k1, a, b);
}

TEST(_mm_mask_cmpge_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpge_epu16_mask,
        _mm_mask_cmpge_epu16_mask_function, __mmask8, m128iu16, __m128i, m128iu16, __m128i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpge_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpge_epu16_mask, __mmask16, m256iu16,
        __m256i, m256iu16, __m256i, __mmask16);
}
#else
__mmask16 _mm256_mask_cmpge_epu16_mask_function(__mmask16 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpge_epu16_mask(k1, a, b);
}

TEST(_mm256_mask_cmpge_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpge_epu16_mask,
        _mm256_mask_cmpge_epu16_mask_function, __mmask16, m256iu16, __m256i, m256iu16, __m256i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpge_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpge_epu16_mask, __mmask32, m512iu16,
        __m512i, m512iu16, __m512i, __mmask32);
}
#else
__mmask32 _mm512_mask_cmpge_epu16_mask_function(__mmask32 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpge_epu16_mask(k1, a, b);
}

TEST(_mm512_mask_cmpge_epu16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpge_epu16_mask,
        _mm512_mask_cmpge_epu16_mask_function, __mmask32, m512iu16, __m512i, m512iu16, __m512i, __mmask32);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpge_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpge_epu32_mask, __mmask8, m128iu32, __m128i,
        m128iu32, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpge_epu32_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpge_epu32_mask(k1, a, b);
}

TEST(_mm_mask_cmpge_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpge_epu32_mask,
        _mm_mask_cmpge_epu32_mask_function, __mmask8, m128iu32, __m128i, m128iu32, __m128i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpge_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpge_epu32_mask, __mmask8, m256iu32,
        __m256i, m256iu32, __m256i, __mmask8);
}
#else
__mmask8 _mm256_mask_cmpge_epu32_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpge_epu32_mask(k1, a, b);
}

TEST(_mm256_mask_cmpge_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpge_epu32_mask,
        _mm256_mask_cmpge_epu32_mask_function, __mmask8, m256iu32, __m256i, m256iu32, __m256i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpge_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpge_epu32_mask, __mmask16, m512iu32,
        __m512i, m512iu32, __m512i, __mmask16);
}
#else
__mmask16 _mm512_mask_cmpge_epu32_mask_function(__mmask16 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpge_epu32_mask(k1, a, b);
}

TEST(_mm512_mask_cmpge_epu32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpge_epu32_mask,
        _mm512_mask_cmpge_epu32_mask_function, __mmask16, m512iu32, __m512i, m512iu32, __m512i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpge_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpge_epu64_mask, __mmask8, m128iu64, __m128i,
        m128iu64, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpge_epu64_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpge_epu64_mask(k1, a, b);
}

TEST(_mm_mask_cmpge_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpge_epu64_mask,
        _mm_mask_cmpge_epu64_mask_function, __mmask8, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpge_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpge_epu64_mask, __mmask8, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}
#else
__mmask8 _mm256_mask_cmpge_epu64_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpge_epu64_mask(k1, a, b);
}

TEST(_mm256_mask_cmpge_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpge_epu64_mask,
        _mm256_mask_cmpge_epu64_mask_function, __mmask8, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpge_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpge_epu64_mask, __mmask8, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8);
}
#else
__mmask8 _mm512_mask_cmpge_epu64_mask_function(__mmask8 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpge_epu64_mask(k1, a, b);
}

TEST(_mm512_mask_cmpge_epu64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpge_epu64_mask,
        _mm512_mask_cmpge_epu64_mask_function, __mmask8, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpge_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpge_epu8_mask, __mmask16, m128iu8, __m128i,
        m128iu8, __m128i, __mmask16);
}
#else
__mmask16 _mm_mask_cmpge_epu8_mask_function(__mmask16 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpge_epu8_mask(k1, a, b);
}

TEST(_mm_mask_cmpge_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpge_epu8_mask,
        _mm_mask_cmpge_epu8_mask_function, __mmask16, m128iu8, __m128i, m128iu8, __m128i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpge_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpge_epu8_mask, __mmask32, m256iu8,
        __m256i, m256iu8, __m256i, __mmask32);
}
#else
__mmask32 _mm256_mask_cmpge_epu8_mask_function(__mmask32 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpge_epu8_mask(k1, a, b);
}

TEST(_mm256_mask_cmpge_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpge_epu8_mask,
        _mm256_mask_cmpge_epu8_mask_function, __mmask32, m256iu8, __m256i, m256iu8, __m256i, __mmask32);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpge_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpge_epu8_mask, __mmask64, m512iu8,
        __m512i, m512iu8, __m512i, __mmask64);
}
#else
__mmask64 _mm512_mask_cmpge_epu8_mask_function(__mmask64 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpge_epu8_mask(k1, a, b);
}

TEST(_mm512_mask_cmpge_epu8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpge_epu8_mask,
        _mm512_mask_cmpge_epu8_mask_function, __mmask64, m512iu8, __m512i, m512iu8, __m512i, __mmask64);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpgt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpgt_epi16_mask, __mmask8, m128is16, __m128i,
        m128is16, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpgt_epi16_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpgt_epi16_mask(k1, a, b);
}

TEST(_mm_mask_cmpgt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpgt_epi16_mask,
        _mm_mask_cmpgt_epi16_mask_function, __mmask8, m128is16, __m128i, m128is16, __m128i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpgt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpgt_epi16_mask, __mmask16, m256is16,
        __m256i, m256is16, __m256i, __mmask16);
}
#else
__mmask16 _mm256_mask_cmpgt_epi16_mask_function(__mmask16 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpgt_epi16_mask(k1, a, b);
}

TEST(_mm256_mask_cmpgt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpgt_epi16_mask,
        _mm256_mask_cmpgt_epi16_mask_function, __mmask16, m256is16, __m256i, m256is16, __m256i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpgt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpgt_epi16_mask, __mmask32, m512is16,
        __m512i, m512is16, __m512i, __mmask32);
}
#else
__mmask32 _mm512_mask_cmpgt_epi16_mask_function(__mmask32 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpgt_epi16_mask(k1, a, b);
}

TEST(_mm512_mask_cmpgt_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpgt_epi16_mask,
        _mm512_mask_cmpgt_epi16_mask_function, __mmask32, m512is16, __m512i, m512is16, __m512i, __mmask32);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpgt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpgt_epi32_mask, __mmask8, m128is32, __m128i,
        m128is32, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpgt_epi32_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpgt_epi32_mask(k1, a, b);
}

TEST(_mm_mask_cmpgt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpgt_epi32_mask,
        _mm_mask_cmpgt_epi32_mask_function, __mmask8, m128is32, __m128i, m128is32, __m128i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpgt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpgt_epi32_mask, __mmask8, m256is32,
        __m256i, m256is32, __m256i, __mmask8);
}
#else
__mmask8 _mm256_mask_cmpgt_epi32_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpgt_epi32_mask(k1, a, b);
}

TEST(_mm256_mask_cmpgt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpgt_epi32_mask,
        _mm256_mask_cmpgt_epi32_mask_function, __mmask8, m256is32, __m256i, m256is32, __m256i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpgt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpgt_epi32_mask, __mmask16, m512is32,
        __m512i, m512is32, __m512i, __mmask16);
}
#else
__mmask16 _mm512_mask_cmpgt_epi32_mask_function(__mmask16 k1, __m512i a, __m512i b)
{
    return _mm512_mask_cmpgt_epi32_mask(k1, a, b);
}

TEST(_mm512_mask_cmpgt_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_cmpgt_epi32_mask,
        _mm512_mask_cmpgt_epi32_mask_function, __mmask16, m512is32, __m512i, m512is32, __m512i, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_cmpgt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpgt_epi64_mask, __mmask8, m128is64, __m128i,
        m128is64, __m128i, __mmask8);
}
#else
__mmask8 _mm_mask_cmpgt_epi64_mask_function(__mmask8 k1, __m128i a, __m128i b)
{
    return _mm_mask_cmpgt_epi64_mask(k1, a, b);
}

TEST(_mm_mask_cmpgt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_cmpgt_epi64_mask,
        _mm_mask_cmpgt_epi64_mask_function, __mmask8, m128is64, __m128i, m128is64, __m128i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm256_mask_cmpgt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpgt_epi64_mask, __mmask8, m256is64,
        __m256i, m256is64, __m256i, __mmask8);
}
#else
__mmask8 _mm256_mask_cmpgt_epi64_mask_function(__mmask8 k1, __m256i a, __m256i b)
{
    return _mm256_mask_cmpgt_epi64_mask(k1, a, b);
}

TEST(_mm256_mask_cmpgt_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_cmpgt_epi64_mask,
        _mm256_mask_cmpgt_epi64_mask_function, __mmask8, m256is64, __m256i, m256is64, __m256i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_cmpneq_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, FLOAT32_EPS_MODE, _mm512_mask_cmpneq_ps_mask, __mmask16, m512f32,
        __m512, m512f32, __m512, __mmask16);
}
#else
__mmask16 _mm512_mask_cmpneq_ps_mask_function(__mmask16 k1, __m512 a, __m512 b)
{
    return _mm512_mask_cmpneq_ps_mask(k1, a, b);
}

TEST(_mm512_mask_cmpneq_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutSOne0, FLOAT32_EPS_MODE, _mm512_mask_cmpneq_ps_mask,
        _mm512_mask_cmpneq_ps_mask_function, __mmask16, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

TEST(_mm512_mask_or_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_or_pd, m512df64, __m512d, m512df64,
        __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm_mask_or_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_or_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm256_mask_or_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_or_ps, m256f32, __m256, m256f32,
        __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm512_mask_or_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_or_ps, m512f32, __m512, m512f32,
        __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_set_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TSeventeenInSixteenSSixteenOutOne, INT_MODE, _mm512_set_epi32, m512is32, __m512i, int32_t,
        int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t,
        int32_t, int32_t, int32_t);
}

TEST(_mm512_set_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TNineInEightSEightOutOne, INT_MODE, _mm512_set_epi64, m512is64, __m512i, __int64, __int64,
        __int64, __int64, __int64, __int64, __int64, __int64);
}

TEST(_mm512_set_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TSeventeenInSixteenSSixteenOutOne, FLOAT32_EPS_MODE, _mm512_set_ps, m512f32, __m512,
        float32_t, float32_t, float32_t, float32_t, float32_t, float32_t, float32_t, float32_t, float32_t, float32_t,
        float32_t, float32_t, float32_t, float32_t, float32_t, float32_t);
}

TEST(_mm512_set_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TNineInEightSEightOutOne, FLOAT64_EPS_MODE, _mm512_set_pd, m512df64, __m512d, float64_t,
        float64_t, float64_t, float64_t, float64_t, float64_t, float64_t, float64_t);
}

TEST(_mm256_set_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TNineInEightSEightOutOne, FLOAT32_EPS_MODE, _mm256_set_ps, m256f32, __m256, float32_t,
        float32_t, float32_t, float32_t, float32_t, float32_t, float32_t, float32_t);
}

TEST(_mm256_set_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSFourOutOne, FLOAT64_EPS_MODE, _mm256_set_pd, m256df64, __m256d, float64_t,
        float64_t, float64_t, float64_t);
}

TEST(_mm256_insert_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x0, INT_MODE, _mm256_insert_epi32, m256is32,
        __m256i, m256is32, __m256i, int32_t, const int32_t, 0x0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x1, INT_MODE, _mm256_insert_epi32, m256is32,
        __m256i, m256is32, __m256i, int32_t, const int32_t, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x2, INT_MODE, _mm256_insert_epi32, m256is32,
        __m256i, m256is32, __m256i, int32_t, const int32_t, 0x2);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x3, INT_MODE, _mm256_insert_epi32, m256is32,
        __m256i, m256is32, __m256i, int32_t, const int32_t, 0x3);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, -0x1, INT_MODE, _mm256_insert_epi32, m256is32,
        __m256i, m256is32, __m256i, int32_t, const int32_t, -0x1);
}

TEST(_mm256_insert_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x0, INT_MODE, _mm256_insert_epi64, m256is64,
        __m256i, m256is64, __m256i, __int64, const int32_t, 0x0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x1, INT_MODE, _mm256_insert_epi64, m256is64,
        __m256i, m256is64, __m256i, __int64, const int32_t, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, -0x1, INT_MODE, _mm256_insert_epi64, m256is64,
        __m256i, m256is64, __m256i, __int64, const int32_t, -0x1);
}

TEST(_mm256_mask_extractf32x4_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Imm, FLOAT32_EPS_MODE, _mm256_mask_extractf32x4_ps, m128f32,
        __m128, m128f32, __m128, m256f32, __m256, __mmask8);
}

TEST(_mm512_mask_extractf32x4_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Imm, FLOAT32_EPS_MODE, _mm512_mask_extractf32x4_ps, m128f32,
        __m128, m128f32, __m128, m512f32, __m512, __mmask8);
}

TEST(_mm512_mask_extractf32x8_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Imm, FLOAT32_EPS_MODE, _mm512_mask_extractf32x8_ps, m256f32,
        __m256, m256f32, __m256, m512f32, __m512, __mmask8);
}

TEST(_mm256_mask_extractf64x2_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Imm, FLOAT64_EPS_MODE, _mm256_mask_extractf64x2_pd, m128df64,
        __m128d, m128df64, __m128d, m256df64, __m256d, __mmask8);
}

TEST(_mm512_mask_extractf64x2_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Imm, FLOAT64_EPS_MODE, _mm512_mask_extractf64x2_pd, m128df64,
        __m128d, m128df64, __m128d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_mask_extractf64x4_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Imm, FLOAT64_EPS_MODE, _mm512_mask_extractf64x4_pd, m256df64,
        __m256d, m256df64, __m256d, m512df64, __m512d, __mmask8);
}

TEST(_mm256_maskz_extractf32x4_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0_Imm, FLOAT32_EPS_MODE, _mm256_maskz_extractf32x4_ps, m128f32,
        __m128, m256f32, __m256, __mmask8, int32_t);
}

TEST(_mm512_maskz_extractf32x4_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0_Imm, FLOAT32_EPS_MODE, _mm512_maskz_extractf32x4_ps, m128f32,
        __m128, m512f32, __m512, __mmask8, int32_t);
}

TEST(_mm512_maskz_extractf32x8_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0_Imm, FLOAT32_EPS_MODE, _mm512_maskz_extractf32x8_ps, m256f32,
        __m256, m512f32, __m512, __mmask8, int32_t);
}

TEST(_mm256_maskz_extractf64x2_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0_Imm, FLOAT64_EPS_MODE, _mm256_maskz_extractf64x2_pd, m128df64,
        __m128d, m256df64, __m256d, __mmask8, int32_t);
}

TEST(_mm512_maskz_extractf64x2_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0_Imm, FLOAT64_EPS_MODE, _mm512_maskz_extractf64x2_pd, m128df64,
        __m128d, m512df64, __m512d, __mmask8, int32_t);
}

TEST(_mm512_maskz_extractf64x4_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0_Imm, FLOAT64_EPS_MODE, _mm512_maskz_extractf64x4_pd, m256df64,
        __m256d, m512df64, __m512d, __mmask8, int32_t);
}

TEST(_mm512_range_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInFourITwoOutOne_ImmSae, FLOAT64_EPS_MODE, _mm512_range_round_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_range_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInSixSOneITwoOutOne_ImmSae, FLOAT64_EPS_MODE, _mm512_mask_range_round_pd, m512df64,
        __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_range_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFiveSOneITwoOutOne_ImmSae, FLOAT64_EPS_MODE, _mm512_maskz_range_round_pd, m512df64,
        __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm256_cmp_pd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x0, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x2, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x3, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x4, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x4, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x5, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x5, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x6, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x6, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x7, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x8, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x8, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x9, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x9, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0xA, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0xA, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0xB, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0xB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0xC, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0xC, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0xD, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0xD, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0xE, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0xE, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0xF, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0xF, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x10, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x10, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x11, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x11, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x12, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x12, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x13, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x13, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x14, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x14, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x15, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x16, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x16, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x17, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x17, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x18, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x18, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x19, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x19, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1A, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x1A, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1B, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x1B, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1C, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x1C, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1D, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x1D, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1E, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x1E, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1F, FLOAT64_EPS_MODE, _mm256_cmp_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, const int32_t, 0x1F, 0x1);
}

TEST(_mm512_cmp_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x0, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x1, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x2, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x3, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x4, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x4, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x5, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x5, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x6, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x6, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x7, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x8, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x8, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x9, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x9, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0xA, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0xA, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0xB, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0xB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0xC, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0xC, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0xD, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0xD, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0xE, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0xE, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0xF, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0xF, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x10, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x10, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x11, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x11, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x12, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x12, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x13, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x13, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x14, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x14, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x15, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x16, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x16, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x17, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x17, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x18, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x18, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x19, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x19, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x1A, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x1A, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x1B, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x1B, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x1C, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x1C, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x1D, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x1D, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x1E, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x1E, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x1F, FLOAT64_EPS_MODE, _mm512_cmp_pd_mask, __mmask8,
        m512df64, __m512d, m512df64, __m512d, const int32_t, 0x1F, 0x1);
}

TEST(_mm256_cmp_ps, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x0, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x2, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x3, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x4, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x4, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x5, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x5, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x6, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x6, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x7, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x8, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x8, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x9, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x9, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0xA, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0xA, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0xB, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0xB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0xC, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0xC, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0xD, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0xD, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0xE, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0xE, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0xF, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0xF, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x10, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x10, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x11, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x11, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x12, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x12, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x13, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x13, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x14, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x14, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x15, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x16, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x16, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x17, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x17, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x18, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x18, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x19, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x19, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1A, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x1A, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1B, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x1B, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1C, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x1C, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1D, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x1D, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1E, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x1E, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutOne2, 0x1F, FLOAT32_EPS_MODE, _mm256_cmp_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, const int32_t, 0x1F, 0x1);
}

TEST(_mm512_cmp_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x0, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x0, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x1, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x1, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x2, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x2, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x3, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x3, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x4, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x4, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x5, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x5, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x6, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x6, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x7, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x7, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x8, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x8, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x9, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x9, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0xA, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0xA, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0xB, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0xB, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0xC, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0xC, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0xD, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0xD, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0xE, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0xE, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0xF, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0xF, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x10, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x10, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x11, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x11, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x12, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x12, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x13, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x13, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x14, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x14, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x15, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x15, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x16, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x16, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x17, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x17, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x18, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x18, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x19, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x19, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x1A, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x1A, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x1B, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x1B, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x1C, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x1C, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x1D, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x1D, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x1E, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x1E, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInThreeIOneOutSOne2_Imm, 0x1F, FLOAT32_EPS_MODE, _mm512_cmp_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, const int32_t, 0x1F, 0x1);
}