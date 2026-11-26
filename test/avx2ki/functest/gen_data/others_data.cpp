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
