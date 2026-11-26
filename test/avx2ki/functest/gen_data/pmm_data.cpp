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
