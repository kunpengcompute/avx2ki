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
#define fileSuffix _smm

GENMARCO_ONETYPE_INPUT(_mm_cvtepi16_epi32, __m128i, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtepu8_epi16, __m128i, uint8_t)
GENMARCO_ONETYPE_INPUT(_mm_ceil_pd, __m128i, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_ceil_ps, __m128d, float32_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_ceil_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_ceil_ss, __m128, float32_t)

GENMARCO_ONETYPE_INPUT(_mm_cvtepu8_epi32, __m128i, uint8_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtepu8_epi64, __m128i, uint8_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtepi16_epi64, __m128i, int16_t)

GENMARCO_1V1S_INPUT(_mm_insert_epi8, __m128i, int8_t, int32_t)
GENMARCO_1V1S_INPUT(_mm_insert_epi16, __m128i, int16_t, int32_t)
GENMARCO_1V1S_INPUT(_mm_insert_epi32, __m128i, int32_t, int32_t)
GENMARCO_1V1S_INPUT(_mm_insert_epi64, __m128i, int64_t, int64_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_insert_ps, __m128, float32_t)

GENMARCO_DIFFTYPEx3_INPUT(_mm_blendv_epi8, __m128i, int8_t, __m128i, int8_t, __m128i, int32_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm_blendv_pd, __m128d, float64_t, __m128d, float64_t, __m128d, float64_t)
GENMARCO_DIFFTYPEx3_INPUT(_mm_blendv_ps, __m128, float32_t, __m128, float32_t, __m128, float32_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_max_epi32, __m128i, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_max_epi8, __m128i, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_max_epu16, __m128i, uint16_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_min_epi32, __m128i, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_min_epi8, __m128i, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_min_epu16, __m128i, uint16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_mullo_epi32, __m128i, int32_t)

GENMARCO_ONETYPE_INPUT(_mm_floor_pd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_floor_ps, __m128, float32_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_floor_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_floor_ss, __m128, float32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_max_epu32, __m128i, uint32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_min_epu32, __m128i, uint32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_mul_epi32, __m128i, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmul_pch, __m128h, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmul_sch, __m128h, int16_t)

GENMARCO_ONETYPE_INPUT(_mm_minpos_epu16, __m128i, uint16_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_blend_epi16, __m128i, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_blend_pd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_blend_ps, __m128, float32_t)

GENMARCO_ONETYPE_INPUT(_mm_cvtepu32_epi64, __m128i, uint32_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtepu32_ph, __m128i, uint32_t)
GENMARCO_ONETYPE_INPUT(_mm_round_pd, __m128d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm256_round_pd, __m256d, float64_t)
GENMARCO_ONETYPE_INPUT(_mm_round_ps, __m128, float32_t)
GENMARCO_ONETYPE_INPUT(_mm256_round_ps, __m256, float32_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_round_sd, __m128d, float64_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_round_ss, __m128, float32_t)

GENMARCO_ONETYPE_INPUT(_mm_cvtepi8_epi64, __m128i, int8_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtepi8_epi32, __m128i, int8_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtepu16_epi32, __m128i, uint16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtepu16_epi64, __m128i, uint16_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtepu16_ph, __m128i, uint16_t)

GENMARCO_ONETYPE_INPUT(_mm_extract_epi8, __m128i, int8_t)
GENMARCO_ONETYPE_INPUT(_mm_extract_epi32, __m128i, int32_t)
GENMARCO_ONETYPE_INPUT(_mm_extract_epi64, __m128i, int64_t)

GENMARCO_ONETYPE_INPUT(_mm_stream_load_si128, __m128i, int64_t)
GENMARCO_ONETYPE_INPUT(_mm_test_all_ones, __m128i, uint32_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_test_all_zeros, __m128i, uint32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_test_mix_ones_zeros, __m128i, uint32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_mpsadbw_epu8, __m128i, uint8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm256_mpsadbw_epu8, __m256i, uint8_t)
