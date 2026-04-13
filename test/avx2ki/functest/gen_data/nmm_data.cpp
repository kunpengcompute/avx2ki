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
