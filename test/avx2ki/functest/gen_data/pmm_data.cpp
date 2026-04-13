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
#define fileSuffix _pmm

GENMARCO_SAMETYPEx2_INPUT(_mm_addsub_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_addsub_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_hadd_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_hadd_ps, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_hsub_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_hsub_ps, __m128, float32_t)

GENMARCO_ONETYPE_INPUT(_mm_movedup_pd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_movehdup_ps, __m128, float32_t)
GENMARCO_ONETYPE_INPUT(_mm_moveldup_ps, __m128, float32_t)
