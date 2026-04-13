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
