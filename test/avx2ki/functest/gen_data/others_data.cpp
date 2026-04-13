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
#define fileSuffix _others

//  common.c
TEST(_mm_rcp14_ps, GENDATA_001)
{
    Random_Func_TOneInOne_NoZero<__m128, float32_t>("_mm_rcp14_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_rcp14_pd, GENDATA_001)
{
    Random_Func_TOneInOne_NoZero<__m128d, float64_t>("_mm_rcp14_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_rcp14_pd, GENDATA_001)
{
    Random_Func_TOneInOne_NoZero<__m256d, float64_t>("_mm256_rcp14_pd", AVX2KI_TEST_RANDOM_LEN);
}

GENMARCO_ONETYPE_INPUT(_mm_slli_si128, __m128i, int8_t)
GENMARCO_ONETYPE_INPUT(_mm_srli_si128, __m128i, int8_t)
GENMARCO_ONETYPE_INPUT(_mm_bslli_si128, __m128i, int8_t)
GENMARCO_ONETYPE_INPUT(_mm_bsrli_si128, __m128i, int8_t)

GENMARCO_ONETYPE_INPUT(_mm256_slli_si256, __m256i, int8_t)
GENMARCO_ONETYPE_INPUT(_mm256_srli_si256, __m256i, int8_t)
GENMARCO_ONETYPE_INPUT(_mm256_bslli_epi128, __m256i, int8_t)
GENMARCO_ONETYPE_INPUT(_mm256_bsrli_epi128, __m256i, int8_t)
