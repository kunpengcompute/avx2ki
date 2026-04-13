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
