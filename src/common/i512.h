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