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
