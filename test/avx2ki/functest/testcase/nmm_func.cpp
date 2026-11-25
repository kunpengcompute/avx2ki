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

TEST(_mm_cmpgt_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmpgt_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_cmpistrz, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_CmpistrX, INT_MODE, _mm_cmpistrz, int32_t, m128iu8, __m128i);
}

TEST(_mm_cmpistrm, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Cmpistrm, INT_MODE, _mm_cmpistrm, m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_cmpistro, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_CmpistrX, INT_MODE, _mm_cmpistro, int32_t, m128is8, __m128i);
}

TEST(_mm_cmpistri, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_CmpistrX, INT_MODE, _mm_cmpistri, int32_t, m128is8, __m128i);
}

TEST(_mm_cmpistrc, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_CmpistrX, INT_MODE, _mm_cmpistrc, int32_t, m128is8, __m128i);
}

TEST(_mm_cmpistra, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_CmpistrX, INT_MODE, _mm_cmpistra, int32_t, m128is8, __m128i);
}

TEST(_mm_cmpestro, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Cmpestri, INT_MODE, _mm_cmpestro, int32_t, m128is8, __m128i, int32_t);
}

TEST(_mm_cmpestrc, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Cmpestri, INT_MODE, _mm_cmpestrc, int32_t, m128is8, __m128i, int32_t);
}

TEST(_mm_cmpestra, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Cmpestri, INT_MODE, _mm_cmpestra, int32_t, m128is8, __m128i, int32_t);
}
