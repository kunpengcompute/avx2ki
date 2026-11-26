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
#define fileSuffix _nmm

GENMARCO_SAMETYPEx2_INPUT(_mm_cmpgt_epi64, __m128i, int64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpistrz, __m128i, uint8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpistrm, __m128i, uint8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpistro, __m128i, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpistri, __m128i, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpistrc, __m128i, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpistra, __m128i, int8_t)

TEST(_mm_cmpestro, GENDATA_001)
{
    Random_Func_TTwoInFiveSTwoIOne<__m128i, int8_t, int32_t>("_mm_cmpestro", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpestrc, GENDATA_001)
{
    Random_Func_TTwoInFiveSTwoIOne<__m128i, int8_t, int32_t>("_mm_cmpestrc", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_cmpestra, GENDATA_001)
{
    Random_Func_TTwoInFiveSTwoIOne<__m128i, int8_t, int32_t>("_mm_cmpestra", AVX2KI_TEST_RANDOM_LEN);
}
