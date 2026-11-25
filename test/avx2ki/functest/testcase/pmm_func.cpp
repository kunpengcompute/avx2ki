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

TEST(_mm_addsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_addsub_pd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d);
}

TEST(_mm_addsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_addsub_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_hadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_hadd_pd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d);
}

TEST(_mm_hadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_hadd_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_hsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_hsub_pd, m128df64, __m128d, m128df64, __m128d,
        m128df64, __m128d);
}

TEST(_mm_hsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_hsub_ps, m128f32, __m128, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_movedup_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT_NOEPS_MODE, _mm_movedup_pd, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_movehdup_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT_NOEPS_MODE, _mm_movehdup_ps, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_moveldup_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT_NOEPS_MODE, _mm_moveldup_ps, m128f32, __m128, m128f32, __m128);
}
