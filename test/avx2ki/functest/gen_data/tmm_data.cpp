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
#define fileSuffix _tmm

GENMARCO_SAMETYPEx2_INPUT(_mm_hadd_epi16, __m128i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_hadd_epi32, __m128i, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_hsub_epi16, __m128i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_hsub_epi32, __m128i, int32_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_sign_pi8, __m64, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_sign_pi16, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_sign_pi32, __m64, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_sign_epi8, __m128i, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_sign_epi16, __m128i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_sign_epi32, __m128i, int32_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_hadd_pi16, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_hadd_pi32, __m64, int32_t)

GENMARCO_DIFFTYPEx2_INPUT(_mm_maddubs_epi16, __m128i, uint8_t, __m128i, int8_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_hadds_pi16, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_hadds_epi16, __m128i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm256_hadds_epi16, __m256i, int16_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_hsubs_pi16, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_hsubs_epi16, __m128i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm256_hsubs_epi16, __m256i, int16_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_mulhrs_epi16, __m128i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_mulhrs_pi16, __m64, int16_t)
