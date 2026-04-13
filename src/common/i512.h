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
#ifndef I512_H
#define I512_H

#include "avxcommon.h"
#include "func_define_neon.h"
#include "avx2neon_common.h"

FUNC_HIDDEN __m256i _mm512_cvt_roundps_ph_neon(__m512 a, int sae);
FUNC_HIDDEN __mmask64 _mm512_cmpneq_epu8_mask(__m512i a, __m512i b);
FUNC_HIDDEN __mmask64 _mm512_cmpeq_epi8_mask_neon(__m512i a, __m512i b);
FUNC_HIDDEN __mmask64 _mm512_cmple_epi8_mask_neon(__m512i a, __m512i b);
FUNC_HIDDEN __mmask64 _mm512_cmplt_epi8_mask_neon(__m512i a, __m512i b);
FUNC_HIDDEN __mmask64 _mm512_cmpneq_epu8_mask_neon(__m512i a, __m512i b);
FUNC_HIDDEN __m512i _mm512_cvtepi8_epi32_neon(__m128i a);
FUNC_HIDDEN __m512i _mm512_cvtepi8_epi16_neon(__m256i a);
FUNC_HIDDEN __m512i _mm512_cvtepi8_epi64_neon(__m128i a);

#endif