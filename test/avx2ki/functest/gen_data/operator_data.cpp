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

GENMARCO_SAMETYPEx2_INPUT(_m128i_and, __m128i, uint32_t)

GENMARCO_SAMETYPEx2_INPUT(_m128_and, __m128, float)

GENMARCO_SAMETYPEx2_INPUT(_m128d_and, __m128d, double)

GENMARCO_SAMETYPEx2_INPUT(_m256i_and, __m256i, uint32_t)

GENMARCO_SAMETYPEx2_INPUT(_m256_and, __m256, float)

GENMARCO_SAMETYPEx2_INPUT(_m256d_and, __m256d, double)

GENMARCO_SAMETYPEx2_INPUT(_m512i_and, __m512i, uint32_t)

GENMARCO_SAMETYPEx2_INPUT(_m512_and, __m512, float)

GENMARCO_SAMETYPEx2_INPUT(_m512d_and, __m512d, double)

GENMARCO_SAMETYPEx2_INPUT(_m128i_selfand, __m128i, uint32_t)

GENMARCO_SAMETYPEx2_INPUT(_m128_selfand, __m128, float)

GENMARCO_SAMETYPEx2_INPUT(_m128d_selfand, __m128d, double)

GENMARCO_SAMETYPEx2_INPUT(_m256i_selfand, __m256i, uint32_t)

GENMARCO_SAMETYPEx2_INPUT(_m256_selfand, __m256, float)

GENMARCO_SAMETYPEx2_INPUT(_m256d_selfand, __m256d, double)

GENMARCO_SAMETYPEx2_INPUT(_m512i_selfand, __m512i, uint32_t)

GENMARCO_SAMETYPEx2_INPUT(_m512_selfand, __m512, float)

GENMARCO_SAMETYPEx2_INPUT(_m512d_selfand, __m512d, double)


GENMARCO_SAMETYPEx2_INPUT(_m128i_or, __m128i, uint32_t)

GENMARCO_SAMETYPEx2_INPUT(_m128_or, __m128, float)

GENMARCO_SAMETYPEx2_INPUT(_m128d_or, __m128d, double)

GENMARCO_SAMETYPEx2_INPUT(_m256i_or, __m256i, uint32_t)

GENMARCO_SAMETYPEx2_INPUT(_m256_or, __m256, float)

GENMARCO_SAMETYPEx2_INPUT(_m256d_or, __m256d, double)

GENMARCO_SAMETYPEx2_INPUT(_m512i_or, __m512i, uint32_t)

GENMARCO_SAMETYPEx2_INPUT(_m512_or, __m512, float)

GENMARCO_SAMETYPEx2_INPUT(_m512d_or, __m512d, double)

GENMARCO_SAMETYPEx2_INPUT(_m128i_selfor, __m128i, uint32_t)

GENMARCO_SAMETYPEx2_INPUT(_m128_selfor, __m128, float)

GENMARCO_SAMETYPEx2_INPUT(_m128d_selfor, __m128d, double)

GENMARCO_SAMETYPEx2_INPUT(_m256i_selfor, __m256i, uint32_t)

GENMARCO_SAMETYPEx2_INPUT(_m256_selfor, __m256, float)

GENMARCO_SAMETYPEx2_INPUT(_m256d_selfor, __m256d, double)

GENMARCO_SAMETYPEx2_INPUT(_m512i_selfor, __m512i, uint32_t)

GENMARCO_SAMETYPEx2_INPUT(_m512_selfor, __m512, float)

GENMARCO_SAMETYPEx2_INPUT(_m512d_selfor, __m512d, double)


GENMARCO_SAMETYPEx2_INPUT(_m128i_xor, __m128i, uint32_t)

GENMARCO_SAMETYPEx2_INPUT(_m128_xor, __m128, float)

GENMARCO_SAMETYPEx2_INPUT(_m128d_xor, __m128d, double)

GENMARCO_SAMETYPEx2_INPUT(_m256i_xor, __m256i, uint32_t)

GENMARCO_SAMETYPEx2_INPUT(_m256_xor, __m256, float)

GENMARCO_SAMETYPEx2_INPUT(_m256d_xor, __m256d, double)

GENMARCO_SAMETYPEx2_INPUT(_m512i_xor, __m512i, uint32_t)

GENMARCO_SAMETYPEx2_INPUT(_m512_xor, __m512, float)

GENMARCO_SAMETYPEx2_INPUT(_m512d_xor, __m512d, double)

GENMARCO_SAMETYPEx2_INPUT(_m128i_selfxor, __m128i, uint32_t)

GENMARCO_SAMETYPEx2_INPUT(_m128_selfxor, __m128, float)

GENMARCO_SAMETYPEx2_INPUT(_m128d_selfxor, __m128d, double)

GENMARCO_SAMETYPEx2_INPUT(_m256i_selfxor, __m256i, uint32_t)

GENMARCO_SAMETYPEx2_INPUT(_m256_selfxor, __m256, float)

GENMARCO_SAMETYPEx2_INPUT(_m256d_selfxor, __m256d, double)

GENMARCO_SAMETYPEx2_INPUT(_m512i_selfxor, __m512i, uint32_t)

GENMARCO_SAMETYPEx2_INPUT(_m512_selfxor, __m512, float)

GENMARCO_SAMETYPEx2_INPUT(_m512d_selfxor, __m512d, double)
