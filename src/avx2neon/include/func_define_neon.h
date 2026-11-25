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
