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
#ifndef I128S_H
#define I128S_H

#include "avxcommon.h"
#include "func_define_neon.h"
#include "avx2neon_common.h"

FUNC_HIDDEN __mmask8 _mm_cmp_round_ss_mask_neon(__m128 a, __m128 b, const int imm8, const int sae);
__m128i _mm_mask_compress_array_epi64(int64_t *arrayS, __mmask8 k, int64_t *arrayA);
__m128d _mm_mask_compress_array_pd(float64_t *arrayS, __mmask8 k, float64_t *arrayA);
__m128i _mm_mask_compress_array_epi32(int32_t *arrayS, __mmask8 k, int32_t *arrayA);
__m128 _mm_mask_compress_array_ps(float32_t *arrayS, __mmask8 k, float32_t *arrayA);
FUNC_HIDDEN __m128i _mm_mask_conflict_epi32_neon(__m128i src, __mmask8 k, __m128i a);

#if defined(GCC_VERSION) && GCC_VERSION >= GCC_VERSION_1000
FORCE_INLINE __m128i _neon_check_ph_to_s16(__m128h a)
{
    __m128i res;
    uint16x8_t val = vdupq_n_u16(IEEE_BINARY16_POS_INF);
    uint16x8_t flagMax = vcgeq_f16(a.vect_f16, vdupq_n_f16((float16_t)INT16_MAX));
    uint16x8_t flagInf = vceqq_u16(vandq_u16(val, vreinterpretq_u16_f16(a.vect_f16)), val);
    res.vect_u16 = vorrq_u16(flagMax, flagInf);
    return res;
}

FORCE_INLINE __m128i _neon_check_ph_to_u16(__m128h a)
{
    __m128i res;
    uint16x8_t val = vdupq_n_u16(IEEE_BINARY16_POS_INF);
    uint16x8_t flagInf = vceqq_u16(vandq_u16(val, vreinterpretq_u16_f16(a.vect_f16)), val);
    uint16x8_t flagZero = vcltq_f16(a.vect_f16, vdupq_n_f16(0.0));
    res.vect_u16 = vorrq_u16(flagInf, flagZero);
    return res;
}

FORCE_INLINE __m128i _neon_check_ph_to_s32(__m128h a)
{
    __m128i res;
    uint16x8_t val = vdupq_n_u16(IEEE_BINARY16_POS_INF);
    res.vect_u16 = vceqq_u16(vandq_u16(val, vreinterpretq_u16_f16(a.vect_f16)), val);
    return res;
}

FORCE_INLINE __m128i _neon_check_ph_to_u32(__m128h a)
{
    __m128i res;
    uint16x8_t val = vdupq_n_u16(IEEE_BINARY16_POS_INF);
    uint16x8_t flagInf = vceqq_u16(vandq_u16(val, vreinterpretq_u16_f16(a.vect_f16)), val);
    uint16x8_t flagZero = vcltq_f16(a.vect_f16, vdupq_n_f16(0.0));
    res.vect_u16 = vorrq_u16(flagInf, flagZero);
    return res;
}

FORCE_INLINE __m128i _neon_check_ph_to_s64(__m128h a)
{
    __m128i res;
    uint16x8_t val = vdupq_n_u16(IEEE_BINARY16_POS_INF);
    res.vect_u16 = vceqq_u16(vandq_u16(val, vreinterpretq_u16_f16(a.vect_f16)), val);
    return res;
}

FORCE_INLINE __m128i _neon_check_ph_to_u64(__m128h a)
{
    __m128i res;
    uint16x8_t val = vdupq_n_u16(IEEE_BINARY16_POS_INF);
    uint16x8_t flagInf = vceqq_u16(vandq_u16(val, vreinterpretq_u16_f16(a.vect_f16)), val);
    uint16x8_t flagZero = vcltq_f16(a.vect_f16, vdupq_n_f16(0.0));
    res.vect_u16 = vorrq_u16(flagInf, flagZero);
    return res;
}
#endif

FORCE_INLINE __m128i _neon_check_ps_to_s16(__m128 a)
{
    __m128i res;
    uint32x4_t val = vdupq_n_u32(IEEE_BINARY32_POS_INF);
    uint32x4_t flagMax = vcgeq_f32(a.vect_f32, vdupq_n_f32((float32_t)INT16_MAX));
    uint32x4_t flagInf = vceqq_u32(vandq_u32(val, vreinterpretq_u32_f32(a.vect_f32)), val);
    res.vect_u32 = vorrq_u32(flagMax, flagInf);
    return res;
}

FORCE_INLINE __m128i _neon_check_ps_to_u16(__m128 a)
{
    __m128i res;
    uint32x4_t val = vdupq_n_u32(IEEE_BINARY32_POS_INF);
    uint32x4_t flagInf = vceqq_u32(vandq_u32(val, vreinterpretq_u32_f32(a.vect_f32)), val);
    uint32x4_t flagMax = vcgeq_f32(a.vect_f32, vdupq_n_f32((float32_t)UINT16_MAX));
    uint32x4_t flagZero = vcltq_f32(a.vect_f32, vdupq_n_f32(0.0));
    res.vect_u32 = vorrq_u32(flagInf, vorrq_u32(flagMax, flagZero));
    return res;
}

FORCE_INLINE __m128i _neon_check_ps_to_s32(__m128 a)
{
    __m128i res;
    uint32x4_t val = vdupq_n_u32(IEEE_BINARY32_POS_INF);
    uint32x4_t flagMax = vcgeq_f32(a.vect_f32, vdupq_n_f32((float32_t)INT32_MAX));
    uint32x4_t flagInf = vceqq_u32(vandq_u32(val, vreinterpretq_u32_f32(a.vect_f32)), val);
    res.vect_u32 = vorrq_u32(flagMax, flagInf);
    return res;
}

FORCE_INLINE __m128i _neon_check_ps_to_u32(__m128 a)
{
    __m128i res;
    uint32x4_t val = vdupq_n_u32(IEEE_BINARY32_POS_INF);
    uint32x4_t flagInf = vceqq_u32(vandq_u32(val, vreinterpretq_u32_f32(a.vect_f32)), val);
    uint32x4_t flagMax = vcgeq_f32(a.vect_f32, vdupq_n_f32((float32_t)UINT32_MAX));
    uint32x4_t flagZero = vcltq_f32(a.vect_f32, vdupq_n_f32(0.0));
    res.vect_u32 = vorrq_u32(flagInf, vorrq_u32(flagMax, flagZero));
    return res;
}

FORCE_INLINE __m128i _neon_check_ps_to_s64(__m128 a)
{
    __m128i res;
    uint32x4_t val = vdupq_n_u32(IEEE_BINARY32_POS_INF);
    uint32x4_t flagMax = vcgeq_f32(a.vect_f32, vdupq_n_f32((float32_t)INT64_MAX));
    uint32x4_t flagInf = vceqq_u32(vandq_u32(val, vreinterpretq_u32_f32(a.vect_f32)), val);
    res.vect_u32 = vorrq_u32(flagMax, flagInf);
    return res;
}

FORCE_INLINE __m128i _neon_check_ps_to_u64(__m128 a)
{
    __m128i res;
    uint32x4_t val = vdupq_n_u32(IEEE_BINARY32_POS_INF);
    uint32x4_t flagInf = vceqq_u32(vandq_u32(val, vreinterpretq_u32_f32(a.vect_f32)), val);
    uint32x4_t flagMax = vcgeq_f32(a.vect_f32, vdupq_n_f32((float32_t)UINT64_MAX));
    uint32x4_t flagZero = vcltq_f32(a.vect_f32, vdupq_n_f32(0.0));
    res.vect_u32 = vorrq_u32(flagInf, vorrq_u32(flagMax, flagZero));
    return res;
}

FORCE_INLINE __m128i _neon_check_pd_to_s16(__m128d a)
{
    __m128i res;
    uint64x2_t val = vdupq_n_u64(IEEE_BINARY64_POS_INF);
    uint64x2_t flagMax = vcgeq_f64(a.vect_f64, vdupq_n_f64((double)INT16_MAX));
    uint64x2_t flagInf = vceqq_u64(vandq_u64(val, vreinterpretq_u64_f64(a.vect_f64)), val);
    res.vect_u64 = vorrq_u64(flagMax, flagInf);
    return res;
}

FORCE_INLINE __m128i _neon_check_pd_to_u16(__m128d a)
{
    __m128i res;
    uint64x2_t val = vdupq_n_u64(IEEE_BINARY64_POS_INF);
    uint64x2_t flagInf = vceqq_u64(vandq_u64(val, vreinterpretq_u64_f64(a.vect_f64)), val);
    uint64x2_t flagMax = vcgeq_f64(a.vect_f64, vdupq_n_f64((double)UINT16_MAX));
    uint64x2_t flagZero = vcltq_f64(a.vect_f64, vdupq_n_f64(0.0));
    res.vect_u64 = vorrq_u64(flagInf, vorrq_u64(flagMax, flagZero));
    return res;
}

FORCE_INLINE __m128i _neon_check_pd_to_s32(__m128d a)
{
    __m128i res;
    uint64x2_t val = vdupq_n_u64(IEEE_BINARY64_POS_INF);
    uint64x2_t flagMax = vcgeq_f64(a.vect_f64, vdupq_n_f64((double)INT32_MAX));
    uint64x2_t flagInf = vceqq_u64(vandq_u64(val, vreinterpretq_u64_f64(a.vect_f64)), val);
    res.vect_u64 = vorrq_u64(flagMax, flagInf);
    return res;
}

FORCE_INLINE __m128i _neon_check_pd_to_u32(__m128d a)
{
    __m128i res;
    uint64x2_t val = vdupq_n_u64(IEEE_BINARY64_POS_INF);
    uint64x2_t flagInf = vceqq_u64(vandq_u64(val, vreinterpretq_u64_f64(a.vect_f64)), val);
    uint64x2_t flagMax = vcgeq_f64(a.vect_f64, vdupq_n_f64((double)UINT32_MAX));
    uint64x2_t flagZero = vcltq_f64(a.vect_f64, vdupq_n_f64(0.0));
    res.vect_u64 = vorrq_u64(flagInf, vorrq_u64(flagMax, flagZero));
    return res;
}

FORCE_INLINE __m128i _neon_check_pd_to_s64(__m128d a)
{
    __m128i res;
    uint64x2_t val = vdupq_n_u64(IEEE_BINARY64_POS_INF);
    uint64x2_t flagMax = vcgeq_f64(a.vect_f64, vdupq_n_f64((double)INT64_MAX));
    uint64x2_t flagInf = vceqq_u64(vandq_u64(val, vreinterpretq_u64_f64(a.vect_f64)), val);
    res.vect_u64 = vorrq_u64(flagMax, flagInf);
    return res;
}

FORCE_INLINE __m128i _neon_check_pd_to_u64(__m128d a)
{
    __m128i res;
    uint64x2_t val = vdupq_n_u64(IEEE_BINARY64_POS_INF);
    uint64x2_t flagInf = vceqq_u64(vandq_u64(val, vreinterpretq_u64_f64(a.vect_f64)), val);
    uint64x2_t flagMax = vcgeq_f64(a.vect_f64, vdupq_n_f64((double)UINT64_MAX));
    uint64x2_t flagZero = vcltq_f64(a.vect_f64, vdupq_n_f64(0.0));
    res.vect_u64 = vorrq_u64(flagInf, vorrq_u64(flagMax, flagZero));
    return res;
}

#if defined(GCC_VERSION) && GCC_VERSION >= GCC_VERSION_1000
FORCE_INLINE __m128h _neon_round_ph(__m128h a, int rounding)
{
    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC):
        case (_MM_FROUND_TO_NEAREST_INT):
            a.vect_f16 = vrndnq_f16(a.vect_f16);
            break;
        case (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC):
        case (_MM_FROUND_TO_NEG_INF):
            a.vect_f16 = vrndmq_f16(a.vect_f16);
            break;
        case (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC):
        case (_MM_FROUND_TO_POS_INF):
            a.vect_f16 = vrndpq_f16(a.vect_f16);
            break;
        case (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC):
        case (_MM_FROUND_TO_ZERO):
            a.vect_f16 = vrndq_f16(a.vect_f16);
            break;
        default:
            a.vect_f16 = vrndiq_f16(a.vect_f16);
            break;
    }
    return a;
}
#endif

#endif