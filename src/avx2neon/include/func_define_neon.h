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
#ifndef FUNC_DEFINE_NEON_H
#define FUNC_DEFINE_NEON_H

#include "typedefs.h"
#include "avx2ki_type.h"

FUNC_HIDDEN __m128i _mm_mask_abs_epi16_neon(__m128i src, __mmask8 k, __m128i a);
FUNC_HIDDEN __m128i _mm_mask_abs_epi32_neon(__m128i src, __mmask8 k, __m128i a);
FUNC_HIDDEN __m128i _mm_mask_abs_epi64_neon(__m128i src, __mmask8 k, __m128i a);
FUNC_HIDDEN __m128i _mm_mask_abs_epi8_neon(__m128i src, __mmask16 k, __m128i a);

FUNC_HIDDEN __m256i _mm256_mask_adds_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b);
FUNC_HIDDEN __m256i _mm256_mask_abs_epi16_neon(__m256i src, __mmask16 k, __m256i a);
FUNC_HIDDEN __m256i _mm256_mask_abs_epi32_neon(__m256i src, __mmask8 k, __m256i a);
FUNC_HIDDEN __m256i _mm256_mask_abs_epi64_neon(__m256i src, __mmask8 k, __m256i a);
FUNC_HIDDEN __m256i _mm256_mask_abs_epi8_neon(__m256i src, __mmask32 k, __m256i a);

#endif // FUNC_DEFINE_NEON_H
