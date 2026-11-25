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
#ifndef I256_H
#define I256_H

#include "avxcommon.h"
#include "func_define_neon.h"
#include "avx2neon_common.h"

FUNC_HIDDEN __m256 _mm256_setzero_ps_neon(void);
FUNC_HIDDEN __m256 _mm256_cvtepi32_ps_neon(__m256i a);
FUNC_HIDDEN __m256i _mm256_cvtepi8_epi16_neon(__m128i a);
FUNC_HIDDEN __m256i _mm256_setzero_si256_neon(void);
FUNC_HIDDEN __m256i _mm256_cvtepi8_epi32_neon(__m128i a);
FUNC_HIDDEN __m256i _mm256_alignr_epi8_neon(__m256i a, __m256i b, const int count);

#endif