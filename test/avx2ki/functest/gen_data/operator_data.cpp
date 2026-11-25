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
