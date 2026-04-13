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
#include "avxcommon.h"
#include "func_define_neon.h"
#include "avx2neon_common.h"
#include "avx2kiinitcheck.h"
#include "i512.h"

__m512d _mm512_mask_acosh_pd(__m512d src, __mmask8 k, __m512d a)
{
    __m512d res;
    for (int i = 0; i < SVE_DATA_CHANNEL_EIGHTH; i++) {
        if ((k >> i) & 0x1) {
            res.float64x8_ptr[i] = __builtin_acosh(a.float64x8_ptr[i]);
        } else {
            res.float64x8_ptr[i] = src.float64x8_ptr[i];
        }
    }
    return res;
}

__m512 _mm512_mask_acosh_ps(__m512 src, __mmask16 k, __m512 a)
{
    __m512 res;
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        if ((k >> i) & 0x1) {
            res.float32x16_ptr[i] = __builtin_acosh(a.float32x16_ptr[i]);
        } else {
            res.float32x16_ptr[i] = src.float32x16_ptr[i];
        }
    }
    return res;
}

__m512d _mm512_mask_acos_pd(__m512d src, __mmask8 k, __m512d a)
{
    __m512d res;
    for (int i = 0; i < SVE_DATA_CHANNEL_EIGHTH; i++) {
        if ((k >> i) & 0x1) {
            res.float64x8_ptr[i] = __builtin_acos(a.float64x8_ptr[i]);
        } else {
            res.float64x8_ptr[i] = src.float64x8_ptr[i];
        }
    }
    return res;
}

__m512 _mm512_mask_acos_ps(__m512 src, __mmask16 k, __m512 a)
{
    __m512 res;
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        if ((k >> i) & 0x1) {
            res.float32x16_ptr[i] = __builtin_acos(a.float32x16_ptr[i]);
        } else {
            res.float32x16_ptr[i] = src.float32x16_ptr[i];
        }
    }
    return res;
}

__m512i _mm512_broadcast_i32x4(__m128i a)
{
    __m512i ret;
    ret.vect_s32[0] = a.vect_s32;
    ret.vect_s32[1] = a.vect_s32;
    ret.vect_s32[0x2] = a.vect_s32;
    ret.vect_s32[0x3] = a.vect_s32;
    return ret;
}

__m512i _mm512_maskz_cvtepi16_epi32(__mmask16 k, __m256i a)
{
    __m512i res;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x4];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);
    flag[0x2] = vtstq_u32(vdupq_n_u32(k >> 0x8), vectMask);
    flag[0x3] = vtstq_u32(vdupq_n_u32(k >> 0xC), vectMask);
    int32x4_t vectZero = vdupq_n_s32(0);
    res.vect_s32[0] = vbslq_s32(flag[0], vmovl_s16(vget_low_s16(a.vect_s16[0])), vectZero);
    res.vect_s32[1] = vbslq_s32(flag[1], vmovl_s16(vget_high_s16(a.vect_s16[0])), vectZero);
    res.vect_s32[0x2] = vbslq_s32(flag[0x2], vmovl_s16(vget_low_s16(a.vect_s16[1])), vectZero);
    res.vect_s32[0x3] = vbslq_s32(flag[0x3], vmovl_s16(vget_high_s16(a.vect_s16[1])), vectZero);
    return res;
}

__m512i _mm512_cvt_roundps_epi64(__m256 a, int rounding)
{
    __m512d tmp;
    tmp.vect_f64[0] = vcvt_low_f64_f32(a.vect_f32[0]);
    tmp.vect_f64[1] = vcvt_high_f64_f32(a.vect_f32[0]);
    tmp.vect_f64[0x2] = vcvt_low_f64_f32(a.vect_f32[1]);
    tmp.vect_f64[0x3] = vcvt_high_f64_f32(a.vect_f32[1]);
    return _mm512_cvt_roundpd_epi64(tmp, rounding);
}

__m512d _mm512_maskz_cvt_roundepi64_pd(__mmask8 k, __m512i a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m512d res;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x4];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);
    flag[0x2] = vtstq_u64(vdupq_n_u64(k >> 0x4), vectMask);
    flag[0x3] = vtstq_u64(vdupq_n_u64(k >> 0x6), vectMask);

    float64x2_t vectZero = vdupq_n_f64(0.);
    res.vect_f64[0] = vbslq_f64(flag[0], vcvtq_f64_s64(a.vect_s64[0]), vectZero);
    res.vect_f64[1] = vbslq_f64(flag[1], vcvtq_f64_s64(a.vect_s64[1]), vectZero);
    res.vect_f64[0x2] = vbslq_f64(flag[0x2], vcvtq_f64_s64(a.vect_s64[0x2]), vectZero);
    res.vect_f64[0x3] = vbslq_f64(flag[0x3], vcvtq_f64_s64(a.vect_s64[0x3]), vectZero);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m512d _mm512_maskz_cvt_roundepu64_pd(__mmask8 k, __m512i a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m512d res;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x4];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);
    flag[0x2] = vtstq_u64(vdupq_n_u64(k >> 0x4), vectMask);
    flag[0x3] = vtstq_u64(vdupq_n_u64(k >> 0x6), vectMask);

    float64x2_t vectZero = vdupq_n_f64(0.);
    res.vect_f64[0] = vbslq_f64(flag[0], vcvtq_f64_u64(a.vect_u64[0]), vectZero);
    res.vect_f64[1] = vbslq_f64(flag[1], vcvtq_f64_u64(a.vect_u64[1]), vectZero);
    res.vect_f64[0x2] = vbslq_f64(flag[0x2], vcvtq_f64_u64(a.vect_u64[0x2]), vectZero);
    res.vect_f64[0x3] = vbslq_f64(flag[0x3], vcvtq_f64_u64(a.vect_u64[0x3]), vectZero);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

/*  sae parameter is not supported in this function */
__m256i _mm512_mask_cvt_roundps_ph(__m256i src, __mmask16 k, __m512 a, int sae)
{
    __m256i res = _mm512_cvt_roundps_ph_neon(a, sae);
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t flag[0x2];
    flag[0] = vtstq_u16(vdupq_n_u16(k), mask);
    flag[1] = vtstq_u16(vdupq_n_u16(k >> 0x8), mask);
    res.vect_s16[0] = vbslq_s16(flag[0], res.vect_s16[0], src.vect_s16[0]);
    res.vect_s16[1] = vbslq_s16(flag[1], res.vect_s16[1], src.vect_s16[1]);
    return res;
}

__m512i _mm512_maskz_cvtepi32_epi64(__mmask8 k, __m256i a)
{
    __m512i res;

    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x4];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);
    flag[0x2] = vtstq_u64(vdupq_n_u64(k >> 0x4), vectMask);
    flag[0x3] = vtstq_u64(vdupq_n_u64(k >> 0x6), vectMask);

    int64x2_t vectZero = vdupq_n_s64(0);
    res.vect_s64[0] = vbslq_s64(flag[0], vmovl_s32(vget_low_s32(a.vect_s32[0])), vectZero);
    res.vect_s64[1] = vbslq_s64(flag[1], vmovl_s32(vget_high_s32(a.vect_s32[0])), vectZero);
    res.vect_s64[0x2] = vbslq_s64(flag[0x2], vmovl_s32(vget_low_s32(a.vect_s32[1])), vectZero);
    res.vect_s64[0x3] = vbslq_s64(flag[0x3], vmovl_s32(vget_high_s32(a.vect_s32[1])), vectZero);

    return res;
}

__m256i _mm512_mask_cvtepi16_epi8(__m256i src, __mmask32 k, __m512i a)
{
    __m256i res;

    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t flag[0x4];
    flag[0] = vtst_u8(vdup_n_u8(k), vectMask);
    flag[1] = vtst_u8(vdup_n_u8(k >> 0x8), vectMask);
    flag[0x2] = vtst_u8(vdup_n_u8(k >> 0x10), vectMask);
    flag[0x3] = vtst_u8(vdup_n_u8(k >> 0x18), vectMask);

    int8x8_t low0 = vbsl_s8(flag[0], vmovn_s16(a.vect_s16[0]), vget_low_s8(src.vect_s8[0]));
    int8x8_t high0 = vbsl_s8(flag[1], vmovn_s16(a.vect_s16[1]), vget_high_s8(src.vect_s8[0]));
    int8x8_t low1 = vbsl_s8(flag[0x2], vmovn_s16(a.vect_s16[0x2]), vget_low_s8(src.vect_s8[1]));
    int8x8_t high1 = vbsl_s8(flag[0x3], vmovn_s16(a.vect_s16[0x3]), vget_high_s8(src.vect_s8[1]));

    res.vect_s8[0] = vcombine_s8(low0, high0);
    res.vect_s8[1] = vcombine_s8(low1, high1);

    return res;
}

__m256i _mm512_maskz_cvtepi16_epi8(__mmask32 k, __m512i a)
{
    __m256i res;

    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t flag[0x4];
    flag[0] = vtst_u8(vdup_n_u8(k), vectMask);
    flag[1] = vtst_u8(vdup_n_u8(k >> 0x8), vectMask);
    flag[0x2] = vtst_u8(vdup_n_u8(k >> 0x10), vectMask);
    flag[0x3] = vtst_u8(vdup_n_u8(k >> 0x18), vectMask);

    int8x8_t vectZero = vdup_n_s8(0);
    int8x8_t low0 = vbsl_s8(flag[0], vmovn_s16(a.vect_s16[0]), vectZero);
    int8x8_t high0 = vbsl_s8(flag[1], vmovn_s16(a.vect_s16[1]), vectZero);
    int8x8_t low1 = vbsl_s8(flag[0x2], vmovn_s16(a.vect_s16[0x2]), vectZero);
    int8x8_t high1 = vbsl_s8(flag[0x3], vmovn_s16(a.vect_s16[0x3]), vectZero);

    res.vect_s8[0] = vcombine_s8(low0, high0);
    res.vect_s8[1] = vcombine_s8(low1, high1);

    return res;
}

__m512i _mm512_maskz_cvtepi16_epi64(__mmask8 k, __m128i a)
{
    __m512i res;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x4];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);
    flag[0x2] = vtstq_u64(vdupq_n_u64(k >> 0x4), vectMask);
    flag[0x3] = vtstq_u64(vdupq_n_u64(k >> 0x6), vectMask);
    int32x4_t vectLowMovl = vmovl_s16(vget_low_s16(a.vect_s16));
    int32x4_t vectHighMovl = vmovl_s16(vget_high_s16(a.vect_s16));
    int64x2_t vectZero = vdupq_n_s64(0);
    res.vect_s64[0] = vbslq_s64(flag[0], vmovl_s32(vget_low_s32(vectLowMovl)), vectZero);
    res.vect_s64[1] = vbslq_s64(flag[1], vmovl_s32(vget_high_s32(vectLowMovl)), vectZero);
    res.vect_s64[0x2] = vbslq_s64(flag[0x2], vmovl_s32(vget_low_s32(vectHighMovl)), vectZero);
    res.vect_s64[0x3] = vbslq_s64(flag[0x3], vmovl_s32(vget_high_s32(vectHighMovl)), vectZero);
    return res;
}

__m512 _mm512_maskz_cvt_roundepi32_ps(__mmask16 k, __m512i a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m512 res;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x4];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);
    flag[0x2] = vtstq_u32(vdupq_n_u32(k >> 0x8), vectMask);
    flag[0x3] = vtstq_u32(vdupq_n_u32(k >> 0xC), vectMask);

    float32x4_t vectZero = vdupq_n_f32(0.);
    res.vect_f32[0] = vbslq_f32(flag[0], vcvtq_f32_s32(a.vect_s32[0]), vectZero);
    res.vect_f32[1] = vbslq_f32(flag[1], vcvtq_f32_s32(a.vect_s32[1]), vectZero);
    res.vect_f32[0x2] = vbslq_f32(flag[0x2], vcvtq_f32_s32(a.vect_s32[0x2]), vectZero);
    res.vect_f32[0x3] = vbslq_f32(flag[0x3], vcvtq_f32_s32(a.vect_s32[0x3]), vectZero);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m256i _mm512_mask_cvtepi32_epi16(__m256i src, __mmask16 k, __m512i a)
{
    __m256i res;

    uint16x4_t vectMask = vld1_u16(g_mask_epi16);
    uint16x4_t flag[0x4];
    flag[0] = vtst_u16(vdup_n_u16(k), vectMask);
    flag[1] = vtst_u16(vdup_n_u16(k >> 0x4), vectMask);
    flag[0x2] = vtst_u16(vdup_n_u16(k >> 0x8), vectMask);
    flag[0x3] = vtst_u16(vdup_n_u16(k >> 0xC), vectMask);

    int16x4_t low0 = vbsl_s16(flag[0], vmovn_s32(a.vect_s32[0]), vget_low_s16(src.vect_s16[0]));
    int16x4_t high0 = vbsl_s16(flag[1], vmovn_s32(a.vect_s32[1]), vget_high_s16(src.vect_s16[0]));
    int16x4_t low1 = vbsl_s16(flag[0x2], vmovn_s32(a.vect_s32[0x2]), vget_low_s16(src.vect_s16[1]));
    int16x4_t high1 = vbsl_s16(flag[0x3], vmovn_s32(a.vect_s32[0x3]), vget_high_s16(src.vect_s16[1]));

    res.vect_s16[0] = vcombine_s16(low0, high0);
    res.vect_s16[1] = vcombine_s16(low1, high1);

    return res;
}

/*  sae parameter is not supported in this function */
__m512 _mm512_cvt_roundph_ps(__m256i a, int sae)
{
    (void)sae;
    __m512 res;
    res.vect_f32[0] = vcvt_low_f32_s16(a.vect_s16[0]);
    res.vect_f32[1] = vcvt_high_f32_s16(a.vect_s16[0]);
    res.vect_f32[0x2] = vcvt_low_f32_s16(a.vect_s16[1]);
    res.vect_f32[0x3] = vcvt_high_f32_s16(a.vect_s16[1]);
    return res;
}

/*  sae parameter is not supported in this function */
__m512d _mm512_cvt_roundps_pd(__m256 a, int sae)
{
    (void)sae;
    __m512d res;
    res.vect_f64[0] = vcvt_low_f64_f32(a.vect_f32[0]);
    res.vect_f64[1] = vcvt_high_f64_f32(a.vect_f32[0]);
    res.vect_f64[0x2] = vcvt_low_f64_f32(a.vect_f32[1]);
    res.vect_f64[0x3] = vcvt_high_f64_f32(a.vect_f32[1]);
    return res;
}

__m512 _mm512_mask_cvt_roundepu32_ps(__m512 src, __mmask16 k, __m512i a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m512 res;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x4];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);
    flag[0x2] = vtstq_u32(vdupq_n_u32(k >> 0x8), vectMask);
    flag[0x3] = vtstq_u32(vdupq_n_u32(k >> 0xC), vectMask);

    res.vect_f32[0] = vbslq_f32(flag[0], vcvtq_f32_u32(a.vect_u32[0]), src.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(flag[1], vcvtq_f32_u32(a.vect_u32[1]), src.vect_f32[1]);
    res.vect_f32[0x2] = vbslq_f32(flag[0x2], vcvtq_f32_u32(a.vect_u32[0x2]), src.vect_f32[0x2]);
    res.vect_f32[0x3] = vbslq_f32(flag[0x3], vcvtq_f32_u32(a.vect_u32[0x3]), src.vect_f32[0x3]);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m256 _mm512_mask_cvt_roundepi64_ps(__m256 src, __mmask8 k, __m512i a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m256 res;
    float32x2_t low0 = vcvt_f32_f64(vcvtq_f64_s64(a.vect_s64[0]));
    float32x2_t high0 = vcvt_f32_f64(vcvtq_f64_s64(a.vect_s64[1]));
    float32x2_t low1 = vcvt_f32_f64(vcvtq_f64_s64(a.vect_s64[0x2]));
    float32x2_t high1 = vcvt_f32_f64(vcvtq_f64_s64(a.vect_s64[0x3]));
    res.vect_f32[0] = vcombine_f32(low0, high0);
    res.vect_f32[1] = vcombine_f32(low1, high1);

    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x4];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);

    res.vect_f32[0] = vbslq_f32(flag[0], res.vect_f32[0], src.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(flag[1], res.vect_f32[1], src.vect_f32[1]);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m512 _mm512_maskz_cvt_roundepu32_ps(__mmask16 k, __m512i a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m512 res;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x4];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);
    flag[0x2] = vtstq_u32(vdupq_n_u32(k >> 0x8), vectMask);
    flag[0x3] = vtstq_u32(vdupq_n_u32(k >> 0xC), vectMask);

    float32x4_t vectZero = vdupq_n_f32(0.);
    res.vect_f32[0] = vbslq_f32(flag[0], vcvtq_f32_u32(a.vect_u32[0]), vectZero);
    res.vect_f32[1] = vbslq_f32(flag[1], vcvtq_f32_u32(a.vect_u32[1]), vectZero);
    res.vect_f32[0x2] = vbslq_f32(flag[0x2], vcvtq_f32_u32(a.vect_u32[0x2]), vectZero);
    res.vect_f32[0x3] = vbslq_f32(flag[0x3], vcvtq_f32_u32(a.vect_u32[0x3]), vectZero);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m512i _mm512_broadcast_i64x4(__m256i a)
{
    __m512i ret;
    ret.vect_i256[0] = a;
    ret.vect_i256[1] = a;
    return ret;
}

__m256 _mm512_maskz_cvt_roundepi64_ps(__mmask8 k, __m512i a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m256 res;
    float32x2_t low0 = vcvt_f32_f64(vcvtq_f64_s64(a.vect_s64[0]));
    float32x2_t high0 = vcvt_f32_f64(vcvtq_f64_s64(a.vect_s64[1]));
    float32x2_t low1 = vcvt_f32_f64(vcvtq_f64_s64(a.vect_s64[0x2]));
    float32x2_t high1 = vcvt_f32_f64(vcvtq_f64_s64(a.vect_s64[0x3]));
    res.vect_f32[0] = vcombine_f32(low0, high0);
    res.vect_f32[1] = vcombine_f32(low1, high1);

    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x4];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);

    float32x4_t vectZero = vdupq_n_f32(0.);
    res.vect_f32[0] = vbslq_f32(flag[0], res.vect_f32[0], vectZero);
    res.vect_f32[1] = vbslq_f32(flag[1], res.vect_f32[1], vectZero);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m256 _mm512_mask_cvt_roundepu64_ps(__m256 src, __mmask8 k, __m512i a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m256 res;
    float32x2_t low0 = vcvt_f32_f64(vcvtq_f64_u64(a.vect_u64[0]));
    float32x2_t high0 = vcvt_f32_f64(vcvtq_f64_u64(a.vect_u64[1]));
    float32x2_t low1 = vcvt_f32_f64(vcvtq_f64_u64(a.vect_u64[0x2]));
    float32x2_t high1 = vcvt_f32_f64(vcvtq_f64_u64(a.vect_u64[0x3]));
    res.vect_f32[0] = vcombine_f32(low0, high0);
    res.vect_f32[1] = vcombine_f32(low1, high1);

    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x4];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);

    res.vect_f32[0] = vbslq_f32(flag[0], res.vect_f32[0], src.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(flag[1], res.vect_f32[1], src.vect_f32[1]);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m512 _mm512_mask_cvt_roundepi32_ps(__m512 src, __mmask16 k, __m512i a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m512 res;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x4];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);
    flag[0x2] = vtstq_u32(vdupq_n_u32(k >> 0x8), vectMask);
    flag[0x3] = vtstq_u32(vdupq_n_u32(k >> 0xC), vectMask);

    res.vect_f32[0] = vbslq_f32(flag[0], vcvtq_f32_s32(a.vect_s32[0]), src.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(flag[1], vcvtq_f32_s32(a.vect_s32[1]), src.vect_f32[1]);
    res.vect_f32[0x2] = vbslq_f32(flag[0x2], vcvtq_f32_s32(a.vect_s32[0x2]), src.vect_f32[0x2]);
    res.vect_f32[0x3] = vbslq_f32(flag[0x3], vcvtq_f32_s32(a.vect_s32[0x3]), src.vect_f32[0x3]);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m512i _mm512_mask_cvtepi8_epi32(__m512i src, __mmask16 k, __m128i a)
{
    __m512i res = _mm512_cvtepi8_epi32_neon(a);

    uint32x4_t flag[0x4];
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(k);

    flag[0] = vtstq_u32(vectImm, vectMask);
    flag[1] = vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask);
    flag[0x2] = vtstq_u32(vshrq_n_u32(vectImm, 0x8), vectMask);
    flag[0x3] = vtstq_u32(vshrq_n_u32(vectImm, 0xC), vectMask);

    res.vect_s32[0] = vbslq_s32(flag[0], res.vect_s32[0], src.vect_s32[0]);
    res.vect_s32[1] = vbslq_s32(flag[1], res.vect_s32[1], src.vect_s32[1]);
    res.vect_s32[0x2] = vbslq_s32(flag[0x2], res.vect_s32[0x2], src.vect_s32[0x2]);
    res.vect_s32[0x3] = vbslq_s32(flag[0x3], res.vect_s32[0x3], src.vect_s32[0x3]);

    return res;
}

__m256 _mm512_maskz_cvt_roundepu64_ps(__mmask8 k, __m512i a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m256 res;
    float32x2_t low0 = vcvt_f32_f64(vcvtq_f64_u64(a.vect_u64[0]));
    float32x2_t high0 = vcvt_f32_f64(vcvtq_f64_u64(a.vect_u64[1]));
    float32x2_t low1 = vcvt_f32_f64(vcvtq_f64_u64(a.vect_u64[0x2]));
    float32x2_t high1 = vcvt_f32_f64(vcvtq_f64_u64(a.vect_u64[0x3]));
    res.vect_f32[0] = vcombine_f32(low0, high0);
    res.vect_f32[1] = vcombine_f32(low1, high1);

    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x4];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);

    float32x4_t vectZero = vdupq_n_f32(0.);
    res.vect_f32[0] = vbslq_f32(flag[0], res.vect_f32[0], vectZero);
    res.vect_f32[1] = vbslq_f32(flag[1], res.vect_f32[1], vectZero);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m512i _mm512_mask_cvtepi8_epi16(__m512i src, __mmask32 k, __m256i a)
{
    __m512i res = _mm512_cvtepi8_epi16_neon(a);

    uint16x8_t flag[0x4];
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectImm = vdupq_n_u16(k);

    flag[0] = vtstq_u16(vectImm, vectMask);
    flag[1] = vtstq_u16(vdupq_n_u16(k >> 0x8), vectMask);
    flag[0x2] = vtstq_u16(vdupq_n_u16(k >> 0x10), vectMask);
    flag[0x3] = vtstq_u16(vdupq_n_u16(k >> 0x18), vectMask);

    res.vect_s16[0] = vbslq_s16(flag[0], res.vect_s16[0], src.vect_s16[0]);
    res.vect_s16[1] = vbslq_s16(flag[1], res.vect_s16[1], src.vect_s16[1]);
    res.vect_s16[0x2] = vbslq_s16(flag[0x2], res.vect_s16[0x2], src.vect_s16[0x2]);
    res.vect_s16[0x3] = vbslq_s16(flag[0x3], res.vect_s16[0x3], src.vect_s16[0x3]);

    return res;
}

__m512i _mm512_mask_cvtepi8_epi64(__m512i src, __mmask8 k, __m128i a)
{
    __m512i res = _mm512_cvtepi8_epi64_neon(a);

    uint64x2_t flag[0x4];
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);

    flag[0] = vtstq_u64(vectImm, vectMask);
    flag[1] = vtstq_u64(vshrq_n_u64(vectImm, 0x2), vectMask);
    flag[0x2] = vtstq_u64(vshrq_n_u64(vectImm, 0x4), vectMask);
    flag[0x3] = vtstq_u64(vshrq_n_u64(vectImm, 0x6), vectMask);

    res.vect_s64[0] = vbslq_s64(flag[0], res.vect_s64[0], src.vect_s64[0]);
    res.vect_s64[1] = vbslq_s64(flag[1], res.vect_s64[1], src.vect_s64[1]);
    res.vect_s64[0x2] = vbslq_s64(flag[0x2], res.vect_s64[0x2], src.vect_s64[0x2]);
    res.vect_s64[0x3] = vbslq_s64(flag[0x3], res.vect_s64[0x3], src.vect_s64[0x3]);

    return res;
}

__m512i _mm512_cvt_roundps_epi32(__m512 a, int rounding)
{
    rounding = get_fpcr_rm(rounding);
    __m512i res = mm512_switch_round_s32(a, rounding);
    res = mm512_adjust_ps_s32(a, res);
    return res;
}

__m256i _mm512_maskz_cvtepi32_epi16(__mmask16 k, __m512i a)
{
    __m256i res;

    uint16x4_t vectMask = vld1_u16(g_mask_epi16);
    uint16x4_t flag[0x4];
    flag[0] = vtst_u16(vdup_n_u16(k), vectMask);
    flag[1] = vtst_u16(vdup_n_u16(k >> 0x4), vectMask);
    flag[0x2] = vtst_u16(vdup_n_u16(k >> 0x8), vectMask);
    flag[0x3] = vtst_u16(vdup_n_u16(k >> 0xC), vectMask);

    int16x4_t vectZero = vdup_n_s16(0);
    int16x4_t low0 = vbsl_s16(flag[0], vmovn_s32(a.vect_s32[0]), vectZero);
    int16x4_t high0 = vbsl_s16(flag[1], vmovn_s32(a.vect_s32[1]), vectZero);
    int16x4_t low1 = vbsl_s16(flag[0x2], vmovn_s32(a.vect_s32[0x2]), vectZero);
    int16x4_t high1 = vbsl_s16(flag[0x3], vmovn_s32(a.vect_s32[0x3]), vectZero);

    res.vect_s16[0] = vcombine_s16(low0, high0);
    res.vect_s16[1] = vcombine_s16(low1, high1);

    return res;
}

__m512i _mm512_mask_cvtepi16_epi64(__m512i src, __mmask8 k, __m128i a)
{
    __m512i res;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x4];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);
    flag[0x2] = vtstq_u64(vdupq_n_u64(k >> 0x4), vectMask);
    flag[0x3] = vtstq_u64(vdupq_n_u64(k >> 0x6), vectMask);
    int32x4_t vectLowMovl = vmovl_s16(vget_low_s16(a.vect_s16));
    int32x4_t vectHighMovl = vmovl_s16(vget_high_s16(a.vect_s16));
    res.vect_s64[0] = vbslq_s64(flag[0], vmovl_s32(vget_low_s32(vectLowMovl)), src.vect_s64[0]);
    res.vect_s64[1] = vbslq_s64(flag[1], vmovl_s32(vget_high_s32(vectLowMovl)), src.vect_s64[1]);
    res.vect_s64[0x2] = vbslq_s64(flag[0x2], vmovl_s32(vget_low_s32(vectHighMovl)), src.vect_s64[0x2]);
    res.vect_s64[0x3] = vbslq_s64(flag[0x3], vmovl_s32(vget_high_s32(vectHighMovl)), src.vect_s64[0x3]);
    return res;
}

__m512d _mm512_mask_cvt_roundepu64_pd(__m512d src, __mmask8 k, __m512i a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m512d res;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x4];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);
    flag[0x2] = vtstq_u64(vdupq_n_u64(k >> 0x4), vectMask);
    flag[0x3] = vtstq_u64(vdupq_n_u64(k >> 0x6), vectMask);

    res.vect_f64[0] = vbslq_f64(flag[0], vcvtq_f64_u64(a.vect_u64[0]), src.vect_f64[0]);
    res.vect_f64[1] = vbslq_f64(flag[1], vcvtq_f64_u64(a.vect_u64[1]), src.vect_f64[1]);
    res.vect_f64[0x2] = vbslq_f64(flag[0x2], vcvtq_f64_u64(a.vect_u64[0x2]), src.vect_f64[0x2]);
    res.vect_f64[0x3] = vbslq_f64(flag[0x3], vcvtq_f64_u64(a.vect_u64[0x3]), src.vect_f64[0x3]);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m512i _mm512_mask_cvtepi16_epi32(__m512i src, __mmask16 k, __m256i a)
{
    __m512i res;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x4];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);
    flag[0x2] = vtstq_u32(vdupq_n_u32(k >> 0x8), vectMask);
    flag[0x3] = vtstq_u32(vdupq_n_u32(k >> 0xC), vectMask);
    res.vect_s32[0] = vbslq_s32(flag[0], vmovl_s16(vget_low_s16(a.vect_s16[0])), src.vect_s32[0]);
    res.vect_s32[1] = vbslq_s32(flag[1], vmovl_s16(vget_high_s16(a.vect_s16[0])), src.vect_s32[1]);
    res.vect_s32[0x2] = vbslq_s32(flag[0x2], vmovl_s16(vget_low_s16(a.vect_s16[1])), src.vect_s32[0x2]);
    res.vect_s32[0x3] = vbslq_s32(flag[0x3], vmovl_s16(vget_high_s16(a.vect_s16[1])), src.vect_s32[0x3]);
    return res;
}

__m512i _mm512_cvt_roundpd_epi64(__m512d a, int rounding)
{
    rounding = get_fpcr_rm(rounding);
    __m512i res = mm512_switch_round_s64(a, rounding);
    res = mm512_adjust_pd_s64(a, res);
    return res;
}

__m512 _mm512_cvt_roundepi32_ps(__m512i a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m512 res;
    res.vect_f32[0] = vcvtq_f32_s32(a.vect_s32[0]);
    res.vect_f32[1] = vcvtq_f32_s32(a.vect_s32[1]);
    res.vect_f32[0x2] = vcvtq_f32_s32(a.vect_s32[0x2]);
    res.vect_f32[0x3] = vcvtq_f32_s32(a.vect_s32[0x3]);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m256 _mm512_cvt_roundpd_ps(__m512d a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m256 res;
    res.vect_f32[0] = vcombine_f32(vcvt_f32_f64(a.vect_f64[0]), vcvt_f32_f64(a.vect_f64[1]));
    res.vect_f32[1] = vcombine_f32(vcvt_f32_f64(a.vect_f64[0x2]), vcvt_f32_f64(a.vect_f64[0x3]));

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m512i _mm512_bsrli_epi128(__m512i a, const int imm8)
{
    if (imm8 < 0) {
        return _mm512_setzero_si512();
    }

    __m512i res_m512i;
    int tmp = imm8 % 0x100;
    if (tmp == 0) {
        res_m512i = a;
    } else if (tmp > 0xF && tmp < 0x100) {
        res_m512i = _mm512_setzero_si512();
    } else {
        int shift = tmp * 0x8;
        int iCount;
        for (iCount = 0; iCount < 0x4; iCount++) {
            uint64_t *p_a = (uint64_t *)&(a.vect_u64[iCount]);
            uint64_t *p_res = (uint64_t *)&(res_m512i.vect_u64[iCount]);
            if (shift < 0x40) {
                p_res[1] = p_a[1] >> shift;
                p_res[0] = (p_a[1] << (0x40 - shift)) ^ (p_a[0] >> shift);
            } else {
                p_res[1] = 0;
                p_res[0] = p_a[1] >> (shift - 0x40);
            }
        }
    }
    return res_m512i;
}

__mmask8 _mm512_mask_fpclass_pd_mask(__mmask8 k1, __m512d a, const int imm8)
{
    return k1 & _mm512_fpclass_pd_mask(a, imm8);
}

__mmask16 _mm512_mask_fpclass_ps_mask(__mmask16 k1, __m512 a, int imm8)
{
    return k1 & _mm512_fpclass_ps_mask(a, imm8);
}

__m512 _mm512_getmant_ps(__m512 a, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc)
{
    __m512 res;
    res.vect_f256[0] = _mm256_getmant_ps(a.vect_f256[0], interv, sc);
    res.vect_f256[1] = _mm256_getmant_ps(a.vect_f256[1], interv, sc);
    return res;
}

__m512 _mm512_getmant_round_ps(__m512 a, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc, int sae)
{
    (void)sae;
    return _mm512_getmant_ps(a, interv, sc);
}

double _mm512_reduce_min_pd(__m512d a)
{
    double res;
    float64x2_t tempValue[0x3];
    float64_t tempDouble[0x2];

    tempValue[0] = vminq_f64(a.vect_f64[0], a.vect_f64[1]);
    tempValue[1] = vminq_f64(a.vect_f64[0x2], a.vect_f64[0x3]);
    tempValue[0x2] = vminq_f64(tempValue[0], tempValue[1]);
    tempDouble[0] = vgetq_lane_f64(tempValue[0x2], 0);
    tempDouble[1] = vgetq_lane_f64(tempValue[0x2], 1);
    res = tempDouble[0] < tempDouble[1] ? tempDouble[0] : tempDouble[1];

    return res;
}

float _mm512_reduce_min_ps(__m512 a)
{
    float32_t res;
    float32x4_t tempValue[0x2];
    tempValue[0] = vminq_f32(a.vect_f32[0], a.vect_f32[1]);
    tempValue[1] = vminq_f32(a.vect_f32[0x2], a.vect_f32[0x3]);
    res = vminvq_f32(vminq_f32(tempValue[0], tempValue[1]));
    return res;
}

__m512 _mm512_range_ps(__m512 a, __m512 b, int imm8)
{
    __m512 result_m512;

    RANGE_PS(result_m512.vect_f32[0], a.vect_f32[0], b.vect_f32[0], imm8);
    RANGE_PS(result_m512.vect_f32[1], a.vect_f32[1], b.vect_f32[1], imm8);
    RANGE_PS(result_m512.vect_f32[0x2], a.vect_f32[0x2], b.vect_f32[0x2], imm8);
    RANGE_PS(result_m512.vect_f32[0x3], a.vect_f32[0x3], b.vect_f32[0x3], imm8);

    return result_m512;
}

__m512 _mm512_range_round_ps(__m512 a, __m512 b, int imm8, int sae)
{
    (void)sae;
    __m512 result_m512;
    RANGE_PS(result_m512.vect_f32[0], a.vect_f32[0], b.vect_f32[0], imm8);
    RANGE_PS(result_m512.vect_f32[1], a.vect_f32[1], b.vect_f32[1], imm8);
    RANGE_PS(result_m512.vect_f32[0x2], a.vect_f32[0x2], b.vect_f32[0x2], imm8);
    RANGE_PS(result_m512.vect_f32[0x3], a.vect_f32[0x3], b.vect_f32[0x3], imm8);

    return result_m512;
}

__m512d _mm512_range_round_pd(__m512d a, __m512d b, int imm8, int sae)
{
    (void)sae;
    __m512d result_m512d;

    RANGE_PD(result_m512d.vect_f64[0], a.vect_f64[0], b.vect_f64[0], imm8);
    RANGE_PD(result_m512d.vect_f64[1], a.vect_f64[1], b.vect_f64[1], imm8);
    RANGE_PD(result_m512d.vect_f64[0x2], a.vect_f64[0x2], b.vect_f64[0x2], imm8);
    RANGE_PD(result_m512d.vect_f64[0x3], a.vect_f64[0x3], b.vect_f64[0x3], imm8);

    return result_m512d;
}

void _mm512_i32loscatter_epi64(void *baseAddr, __m512i vindex, __m512i a, int scale)
{
    int64x2_t add0 = vmlal_n_s32(vdupq_n_s64((int64_t)baseAddr), vget_low_s32(vindex.vect_s32[0]), scale);
    int64x2_t add1 = vmlal_n_s32(vdupq_n_s64((int64_t)baseAddr), vget_high_s32(vindex.vect_s32[0]), scale);
    int64x2_t add2 = vmlal_n_s32(vdupq_n_s64((int64_t)baseAddr), vget_low_s32(vindex.vect_s32[1]), scale);
    int64x2_t add3 = vmlal_n_s32(vdupq_n_s64((int64_t)baseAddr), vget_high_s32(vindex.vect_s32[1]), scale);
    vst1q_lane_s64((int64_t *)vgetq_lane_s64(add0, 0), a.vect_s64[0], 0);
    vst1q_lane_s64((int64_t *)vgetq_lane_s64(add0, 1), a.vect_s64[0], 1);
    vst1q_lane_s64((int64_t *)vgetq_lane_s64(add1, 0), a.vect_s64[1], 0);
    vst1q_lane_s64((int64_t *)vgetq_lane_s64(add1, 1), a.vect_s64[1], 1);
    vst1q_lane_s64((int64_t *)vgetq_lane_s64(add2, 0), a.vect_s64[0x2], 0);
    vst1q_lane_s64((int64_t *)vgetq_lane_s64(add2, 1), a.vect_s64[0x2], 1);
    vst1q_lane_s64((int64_t *)vgetq_lane_s64(add3, 0), a.vect_s64[0x3], 0);
    vst1q_lane_s64((int64_t *)vgetq_lane_s64(add3, 1), a.vect_s64[0x3], 1);
}

void _mm512_i32loscatter_pd(void *baseAddr, __m512i vindex, __m512d a, int scale)
{
    int64x2_t add0 = vmlal_n_s32(vdupq_n_s64((int64_t)baseAddr), vget_low_s32(vindex.vect_s32[0]), scale);
    int64x2_t add1 = vmlal_n_s32(vdupq_n_s64((int64_t)baseAddr), vget_high_s32(vindex.vect_s32[0]), scale);
    int64x2_t add2 = vmlal_n_s32(vdupq_n_s64((int64_t)baseAddr), vget_low_s32(vindex.vect_s32[1]), scale);
    int64x2_t add3 = vmlal_n_s32(vdupq_n_s64((int64_t)baseAddr), vget_high_s32(vindex.vect_s32[1]), scale);
    vst1q_lane_f64((float64_t *)vgetq_lane_s64(add0, 0), a.vect_f64[0], 0);
    vst1q_lane_f64((float64_t *)vgetq_lane_s64(add0, 1), a.vect_f64[0], 1);
    vst1q_lane_f64((float64_t *)vgetq_lane_s64(add1, 0), a.vect_f64[1], 0);
    vst1q_lane_f64((float64_t *)vgetq_lane_s64(add1, 1), a.vect_f64[1], 1);
    vst1q_lane_f64((float64_t *)vgetq_lane_s64(add2, 0), a.vect_f64[0x2], 0);
    vst1q_lane_f64((float64_t *)vgetq_lane_s64(add2, 1), a.vect_f64[0x2], 1);
    vst1q_lane_f64((float64_t *)vgetq_lane_s64(add3, 0), a.vect_f64[0x3], 0);
    vst1q_lane_f64((float64_t *)vgetq_lane_s64(add3, 1), a.vect_f64[0x3], 1);
}

void _mm512_i64scatter_epi64(void *baseAddr, __m512i vindex, __m512i a, const int scale)
{
    int64_t addr[0x8];
    addr[0] = (int64_t)baseAddr + vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[1] = (int64_t)baseAddr + vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)baseAddr + vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)baseAddr + vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    addr[0x4] = (int64_t)baseAddr + vgetq_lane_s64(vindex.vect_s64[0x2], 0) * scale;
    addr[0x5] = (int64_t)baseAddr + vgetq_lane_s64(vindex.vect_s64[0x2], 1) * scale;
    addr[0x6] = (int64_t)baseAddr + vgetq_lane_s64(vindex.vect_s64[0x3], 0) * scale;
    addr[0x7] = (int64_t)baseAddr + vgetq_lane_s64(vindex.vect_s64[0x3], 1) * scale;
    vst1q_lane_s64((int64_t *)addr[0], a.vect_s64[0], 0);
    vst1q_lane_s64((int64_t *)addr[1], a.vect_s64[0], 1);
    vst1q_lane_s64((int64_t *)addr[0x2], a.vect_s64[1], 0);
    vst1q_lane_s64((int64_t *)addr[0x3], a.vect_s64[1], 1);
    vst1q_lane_s64((int64_t *)addr[0x4], a.vect_s64[0x2], 0);
    vst1q_lane_s64((int64_t *)addr[0x5], a.vect_s64[0x2], 1);
    vst1q_lane_s64((int64_t *)addr[0x6], a.vect_s64[0x3], 0);
    vst1q_lane_s64((int64_t *)addr[0x7], a.vect_s64[0x3], 1);
}

__m512i _mm512_setr_epi32(int e15, int e14, int e13, int e12, int e11, int e10, int e9, int e8, int e7, int e6, int e5,
    int e4, int e3, int e2, int e1, int e0)
{
    return (__m512i) {
        .int32x16_ptr = { e15, e14, e13, e12, e11, e10, e9, e8, e7, e6, e5, e4, e3, e2, e1, e0 }
    };
}

__m512i _mm512_setr_epi64(__int64 e7, __int64 e6, __int64 e5, __int64 e4, __int64 e3, __int64 e2, __int64 e1,
    __int64 e0)
{
    return (__m512i) {
        .int64x8_ptr = { e7, e6, e5, e4, e3, e2, e1, e0 }
    };
}

__m512 _mm512_setr_ps(float e15, float e14, float e13, float e12, float e11, float e10, float e9, float e8, float e7,
    float e6, float e5, float e4, float e3, float e2, float e1, float e0)
{
    return (__m512) {
        .float32x16_ptr = { e15, e14, e13, e12, e11, e10, e9, e8, e7, e6, e5, e4, e3, e2, e1, e0 }
    };
}

__m512d _mm512_setr_pd(double e7, double e6, double e5, double e4,
    double e3, double e2, double e1, double e0)
{
    return (__m512d) {
        .float64x8_ptr = { e7, e6, e5, e4, e3, e2, e1, e0 }
    };
}

__m512i _mm512_set_epi8(char e63, char e62, char e61, char e60, char e59, char e58, char e57, char e56, char e55,
    char e54, char e53, char e52, char e51, char e50, char e49, char e48, char e47, char e46, char e45, char e44,
    char e43, char e42, char e41, char e40, char e39, char e38, char e37, char e36, char e35, char e34, char e33,
    char e32, char e31, char e30, char e29, char e28, char e27, char e26, char e25, char e24, char e23, char e22,
    char e21, char e20, char e19, char e18, char e17, char e16, char e15, char e14, char e13, char e12, char e11,
    char e10, char e9, char e8, char e7, char e6, char e5, char e4, char e3, char e2, char e1, char e0)
{
    return (__m512i) {
        .int8x64_ptr = { e0, e1, e2, e3, e4, e5, e6, e7, e8, e9, e10, e11, e12, e13, e14, e15,
                         e16, e17, e18, e19, e20, e21, e22, e23, e24, e25, e26, e27, e28, e29,
                         e30, e31, e32, e33, e34, e35, e36, e37, e38, e39, e40, e41, e42, e43,
                         e44, e45, e46, e47, e48, e49, e50, e51, e52, e53, e54, e55, e56, e57,
                         e58, e59, e60, e61, e62, e63 }
    };
}

__m512i _mm512_set_epi16(short e31, short e30, short e29, short e28, short e27, short e26, short e25, short e24,
    short e23, short e22, short e21, short e20, short e19, short e18, short e17, short e16, short e15, short e14,
    short e13, short e12, short e11, short e10, short e9, short e8, short e7, short e6, short e5, short e4, short e3,
    short e2, short e1, short e0)
{
    return (__m512i) {
        .int16x32_ptr = { e0, e1, e2, e3, e4, e5, e6, e7, e8, e9, e10, e11, e12, e13, e14, e15,
                          e16, e17, e18, e19, e20, e21, e22, e23, e24, e25, e26, e27, e28, e29,
                          e30, e31 }
    };
}

__m512i _mm512_set_epi32(int e15, int e14, int e13, int e12, int e11, int e10, int e9, int e8, int e7, int e6, int e5,
    int e4, int e3, int e2, int e1, int e0)
{
    return (__m512i) {
        .int32x16_ptr = { e0, e1, e2, e3, e4, e5, e6, e7, e8, e9, e10, e11, e12, e13, e14, e15 }
    };
}

__m512i _mm512_set_epi64(__int64 e7, __int64 e6, __int64 e5, __int64 e4, __int64 e3, __int64 e2, __int64 e1,
    __int64 e0)
{
    return (__m512i) {
        .int64x8_ptr = { e0, e1, e2, e3, e4, e5, e6, e7 }
    };
}

__m512 _mm512_set_ps(float e15, float e14, float e13, float e12, float e11, float e10, float e9, float e8, float e7,
    float e6, float e5, float e4, float e3, float e2, float e1, float e0)
{
    return (__m512) {
        .float32x16_ptr = { e0, e1, e2, e3, e4, e5, e6, e7, e8, e9, e10, e11, e12, e13, e14, e15 }
    };
}

__m512d _mm512_set_pd(double e7, double e6, double e5, double e4,
    double e3, double e2, double e1, double e0)
{
    return (__m512d) {
        .float64x8_ptr = { e0, e1, e2, e3, e4, e5, e6, e7 }
    };
}

__m512i _mm512_set4_epi32(int d, int c, int b, int a)
{
    return (__m512i) {
        .int32x16_ptr = { a, b, c, d, a, b, c, d, a, b, c, d, a, b, c, d }
    };
}

__m512i _mm512_set4_epi64(__int64 d, __int64 c, __int64 b, __int64 a)
{
    return (__m512i) {
        .int64x8_ptr = { a, b, c, d, a, b, c, d }
    };
}

__m512d _mm512_set4_pd(double d, double c, double b, double a)
{
    return (__m512d) {
        .float64x8_ptr = { a, b, c, d, a, b, c, d }
    };
}

__m512 _mm512_set4_ps(float d, float c, float b, float a)
{
    return (__m512) {
        .float32x16_ptr = { a, b, c, d, a, b, c, d, a, b, c, d, a, b, c, d }
    };
}

__m512i _mm512_setr4_epi32(int d, int c, int b, int a)
{
    return (__m512i) {
        .int32x16_ptr = { d, c, b, a, d, c, b, a, d, c, b, a, d, c, b, a }
    };
}

__m512i _mm512_setr4_epi64(__int64 d, __int64 c, __int64 b, __int64 a)
{
    return (__m512i) {
        .int64x8_ptr = { d, c, b, a, d, c, b, a }
    };
}

__m512d _mm512_setr4_pd(double d, double c, double b, double a)
{
    return (__m512d) {
        .float64x8_ptr = { d, c, b, a, d, c, b, a }
    };
}

__m512 _mm512_setr4_ps(float d, float c, float b, float a)
{
    return (__m512) {
        .float32x16_ptr = { d, c, b, a, d, c, b, a, d, c, b, a, d, c, b, a }
    };
}

void _mm512_mask_compressstoreu_epi8(void *base_addr, __mmask64 k, __m512i a)
{
    const int stage = 64;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            *((int8_t *)base_addr + count) = a.int8x64_ptr[i];
            count++;
        }
    }
}

void _mm512_mask_compressstoreu_epi16(void *base_addr, __mmask32 k, __m512i a)
{
    const int stage = 32;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            *((int16_t *)base_addr + count) = a.int16x32_ptr[i];
            count++;
        }
    }
}

__m512d _mm512_sincos_pd(__m512d * mem_addr, __m512d a)
{
    __m512d res;
    float64_t *p = (float64_t *)mem_addr;
    for (int i = 0; i < 0x8; i++) {
        *(p + i) = __builtin_cos(a.float64x8_ptr[i]);
        res.float64x8_ptr[i] = __builtin_sin(a.float64x8_ptr[i]);
    }
    return res;
}

__m512 _mm512_sincos_ps(__m512 * mem_addr, __m512 a)
{
    __m512 res;
    float32_t *p = (float32_t *)mem_addr;
    for (int i = 0; i < 0x10; i++) {
        *(p + i) = __builtin_cos(a.float32x16_ptr[i]);
        res.float32x16_ptr[i] = __builtin_sin(a.float32x16_ptr[i]);
    }
    return res;
}

__m512d _mm512_sin_pd(__m512d a)
{
    __m512d res;
    for (int i = 0; i < 0x8; i++) {
        res.float64x8_ptr[i] = __builtin_sin(a.float64x8_ptr[i]);
    }
    return res;
}

__m512 _mm512_sin_ps(__m512 a)
{
    __m512 res;
    for (int i = 0; i < 0x10; i++) {
        res.float32x16_ptr[i] = __builtin_sin(a.float32x16_ptr[i]);
    }
    return res;
}

__m512d _mm512_cos_pd(__m512d a)
{
    __m512d res;
    for (int i = 0; i < 0x8; i++) {
        res.float64x8_ptr[i] = __builtin_cos(a.float64x8_ptr[i]);
    }
    return res;
}

__m512 _mm512_cos_ps(__m512 a)
{
    __m512 res;
    for (int i = 0; i < 0x10; i++) {
        res.float32x16_ptr[i] = __builtin_cos(a.float32x16_ptr[i]);
    }
    return res;
}

int _mm512_kortestz(__mmask16 k1, __mmask16 k2)
{
    union {
        NZCVRegisterBitfield field;
        uint32_t val;
    } nz;
    int zf = 0;
    __asm__ __volatile__("mrs %0, nzcv" : "=r"(nz.val));
    zf = ((k1 | k2) == 0 ? 1 : 0);
    nz.field.bit30 = zf;
    __asm__ __volatile__("msr nzcv, %0" ::"r"(nz.val));
    return zf;
}

int _mm512_kortestc(__mmask16 k1, __mmask16 k2)
{
    union {
        NZCVRegisterBitfield field;
        uint32_t val;
    } nz;
    int cf = 0;
    __asm__ __volatile__("mrs %0, nzcv" : "=r"(nz.val));
    cf = ((k1 | k2) == UINT16_MAX ? 1 : 0);
    nz.field.bit29 = cf;
    __asm__ __volatile__("msr nzcv, %0" ::"r"(nz.val));
    return cf;
}

__m512d _mm512_rsqrt14_pd(__m512d a)
{
    __m512d res;
    Type64 dst64, src64;
    for (int i = 0; i < SVE_DATA_CHANNEL_EIGHTH; i++) {
        src64.f = a.float64x8_ptr[i];
        Rsqrt14Double(&dst64, src64);
        res.float64x8_ptr[i] = dst64.f;
    }
    return res;
}
