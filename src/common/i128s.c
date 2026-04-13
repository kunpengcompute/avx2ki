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
#include "i128s.h"

__m128i _mm_mask_adds_epi8(__m128i src, __mmask16 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i add_value;
    __mmask8 k8[0x2];

    k8[0] = (__mmask8)k;
    k8[1] = (__mmask8)(k >> 0x8);

    uint8x8_t vect_dup0 = vdup_n_u8(k8[0]);
    uint8x8_t vect_dup1 = vdup_n_u8(k8[1]);
    uint8x16_t combine = vcombine_u8(vect_dup0, vect_dup1);
    uint8x16_t mask_and = vld1q_u8(g_mask_epi8);
    uint8x16_t flag = vtstq_u8(mask_and, combine);

    add_value.vect_s8 = vqaddq_s8(a.vect_s8, b.vect_s8);
    res.vect_s8 = vbslq_s8(flag, add_value.vect_s8, src.vect_s8);

    return res;
}

__m128i _mm_mask_adds_epi16(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i add_value;
    uint16x8_t vect_dup = vdupq_n_u16(k);
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    uint16x8_t flag = vtstq_u16(maskAnd, vect_dup);

    add_value.vect_s16 = vqaddq_s16(a.vect_s16, b.vect_s16);
    res.vect_s16 = vbslq_s16(flag, add_value.vect_s16, src.vect_s16);

    return res;
}

__m128i _mm_mask_adds_epu8(__m128i src, __mmask16 k, __m128i a, __m128i b)
{
    __m128i res;
    uint8x16_t flag;
    uint8x16_t vectK;

    vectK = vcombine_u8(vdup_n_u8(k & 0xff), vdup_n_u8((k >> 0x8) & 0xff));
    flag = vtstq_u8(vectK, vld1q_u8(g_mask_epi8));
    res.vect_u8 = vbslq_u8(flag, vqaddq_u8(a.vect_u8, b.vect_u8), src.vect_u8);

    return res;
}

__m128i _mm_mask_adds_epu16(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    uint16x8_t flag;
    flag = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    res.vect_u16 = vbslq_u16(flag, vqaddq_u16(a.vect_u16, b.vect_u16), src.vect_u16);

    return res;
}

__m128i _mm_maskz_adds_epi8(__mmask16 k, __m128i a, __m128i b)
{
    __m128i t;
    t.vect_s8 = vmovq_n_s8(0);
    return _mm_mask_adds_epi8(t, k, a, b);
}

__m128i _mm_maskz_adds_epi16(__mmask8 k, __m128i a, __m128i b)
{
    __m128i t;
    t.vect_s16 = vmovq_n_s16(0);
    return _mm_mask_adds_epi16(t, k, a, b);
}

__m128i _mm_maskz_adds_epu8(__mmask16 k, __m128i a, __m128i b)
{
    __m128i vectZero;
    vectZero.vect_u8 = vdupq_n_u8(0);
    return _mm_mask_adds_epu8(vectZero, k, a, b);
}

__m128i _mm_maskz_adds_epu16(__mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    uint16x8_t flag;

    flag = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    res.vect_u16 = vbslq_u16(flag, vqaddq_u16(a.vect_u16, b.vect_u16), vdupq_n_u16(0));

    return res;
}

__mmask8 _mm_cmpge_epi16_mask(__m128i a, __m128i b)
{
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    __m128i tmp;
    tmp.vect_u16 = vandq_u16(vcgeq_s16(a.vect_s16, b.vect_s16), vectMask);
    __mmask8 res = vaddvq_u16(tmp.vect_u16);
    return res;
}

__mmask8 _mm_mask_cmpge_epi16_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpge_epi16_mask(a, b);
}

__mmask8 _mm_cmpge_epi32_mask(__m128i a, __m128i b)
{
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    __m128i tmp;
    tmp.vect_u32 = vandq_u32(vcgeq_s32(a.vect_s32, b.vect_s32), vectMask);
    __mmask8 res = vaddvq_u32(tmp.vect_u32);

    return res;
}

__mmask8 _mm_mask_cmpge_epi32_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpge_epi32_mask(a, b);
}

__mmask8 _mm_cmpge_epi64_mask(__m128i a, __m128i b)
{
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    __m128i tmp;
    tmp.vect_u64 = vandq_u64(vcgeq_s64(a.vect_s64, b.vect_s64), vectMask);
    __mmask8 res = vaddvq_u32(tmp.vect_u32);

    return res;
}

__mmask8 _mm_mask_cmpge_epi64_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpge_epi64_mask(a, b);
}

__mmask16 _mm_cmpge_epi8_mask(__m128i a, __m128i b)
{
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    __m128i tmp;
    tmp.vect_u8 = vandq_u8(vcgeq_s8(a.vect_s8, b.vect_s8), vectMask);
    __mmask16 res = vaddv_u8(vget_low_u8(tmp.vect_u8)) | (vaddv_u8(vget_high_u8(tmp.vect_u8)) << 0x8);
    return res;
}

__mmask16 _mm_mask_cmpge_epi8_mask(__mmask16 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpge_epi8_mask(a, b);
}

__mmask8 _mm_cmpge_epu16_mask(__m128i a, __m128i b)
{
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    __m128i tmp;
    tmp.vect_u16 = vandq_u16(vcgeq_u16(a.vect_u16, b.vect_u16), vectMask);
    __mmask8 res = vaddvq_u16(tmp.vect_u16);
    return res;
}

__mmask8 _mm_mask_cmpge_epu16_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpge_epu16_mask(a, b);
}

__mmask8 _mm_cmpge_epu32_mask(__m128i a, __m128i b)
{
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    __m128i tmp;
    tmp.vect_u32 = vandq_u32(vcgeq_u32(a.vect_u32, b.vect_u32), vectMask);
    __mmask8 res = vaddvq_u32(tmp.vect_u32);
    return res;
}

__mmask8 _mm_mask_cmpge_epu32_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpge_epu32_mask(a, b);
}

__mmask8 _mm_cmpge_epu64_mask(__m128i a, __m128i b)
{
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    __m128i tmp;
    tmp.vect_u64 = vandq_u64(vcgeq_u64(a.vect_u64, b.vect_u64), vectMask);
    __mmask8 res = vaddvq_u32(tmp.vect_u32);

    return res;
}

__mmask8 _mm_mask_cmpge_epu64_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpge_epu64_mask(a, b);
}

__mmask16 _mm_cmpge_epu8_mask(__m128i a, __m128i b)
{
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    __m128i tmp;
    tmp.vect_u8 = vandq_u8(vcgeq_u8(a.vect_u8, b.vect_u8), vectMask);
    __mmask16 res = vaddv_u8(vget_low_u8(tmp.vect_u8)) | (vaddv_u8(vget_high_u8(tmp.vect_u8)) << 0x8);

    return res;
}

__mmask16 _mm_mask_cmpge_epu8_mask(__mmask16 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpge_epu8_mask(a, b);
}

__mmask8 _mm_cmpgt_epi16_mask(__m128i a, __m128i b)
{
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    __m128i tmp;
    tmp.vect_u16 = vandq_u16(vcgtq_s16(a.vect_s16, b.vect_s16), vectMask);
    __mmask8 res = vaddvq_u16(tmp.vect_u16);
    return res;
}

__mmask8 _mm_mask_cmpgt_epi16_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpgt_epi16_mask(a, b);
}

__mmask8 _mm_cmpgt_epi32_mask(__m128i a, __m128i b)
{
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    __m128i tmp;
    tmp.vect_u32 = vandq_u32(vcgtq_s32(a.vect_s32, b.vect_s32), vectMask);
    __mmask8 res = vaddvq_u32(tmp.vect_u32);
    return res;
}

__mmask8 _mm_mask_cmpgt_epi32_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpgt_epi32_mask(a, b);
}

__mmask8 _mm_cmpgt_epi64_mask(__m128i a, __m128i b)
{
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    __m128i tmp;
    tmp.vect_u64 = vandq_u64(vcgtq_s64(a.vect_s64, b.vect_s64), vectMask);
    __mmask8 res = vaddvq_u32(tmp.vect_u32);
    return res;
}

__mmask8 _mm_mask_cmpgt_epi64_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpgt_epi64_mask(a, b);
}

__mmask8 _mm_cmpeq_epi64_mask(__m128i a, __m128i b)
{
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);

    __m128i tmp;
    tmp.vect_u64 = vandq_u64(vceqq_s64(a.vect_s64, b.vect_s64), vectMask);

    __mmask8 res = vaddvq_u8(tmp.vect_u8);

    return res;
}

__mmask8 _mm_mask_cmpeq_epi64_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpeq_epi64_mask(a, b);
}

__mmask16 _mm_cmplt_epi8_mask(__m128i a, __m128i b)
{
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);

    __m128i tmp;
    tmp.vect_u8 = vandq_u8(vcltq_s8(a.vect_s8, b.vect_s8), vectMask);
    __mmask16 res = vaddv_u8(vget_low_u8(tmp.vect_u8)) | (vaddv_u8(vget_high_u8(tmp.vect_u8)) << 0x8);
    return res;
}

__mmask16 _mm_mask_cmplt_epi8_mask(__mmask16 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmplt_epi8_mask(a, b);
}

__mmask8 _mm_mask_cmp_round_ss_mask(__mmask8 k1, __m128 a, __m128 b, const int imm8, const int sae)
{
    return (k1 & _mm_cmp_round_ss_mask_neon(a, b, imm8, sae));
}

__m128i _mm_mask_add_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, mask);

    res.vect_s64 = vaddq_s64(a.vect_s64, b.vect_s64);
    res.vect_s64 = vbslq_s64(flagK, res.vect_s64, src.vect_s64);
    return res;
}

__m128 _mm_mask_add_ss(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    __m128 dst = a;
    __m128 tmp;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, mask);

    tmp.vect_f32 = vaddq_f32(a.vect_f32, b.vect_f32);
    tmp.vect_f32 = vbslq_f32(flagK, tmp.vect_f32, src.vect_f32);
    dst.vect_f32[0] = tmp.vect_f32[0];
    return dst;
}

__m128d _mm_mask_add_pd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    __m128d res;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, mask);

    res.vect_f64 = vaddq_f64(a.vect_f64, b.vect_f64);
    res.vect_f64 = vbslq_f64(flagK, res.vect_f64, src.vect_f64);
    return res;
}

__m128d _mm_mask_add_sd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    __m128d res;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, mask);

    res.vect_f64 = vaddq_f64(a.vect_f64, b.vect_f64);
    res.vect_f64 = vbslq_f64(flagK, res.vect_f64, src.vect_f64);
    res.vect_f64[1] = a.vect_f64[1];
    return res;
}

__m128i _mm_mask_and_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, mask);

    res.vect_s64 = vandq_s64(a.vect_s64, b.vect_s64);
    res.vect_s64 = vbslq_s64(flagK, res.vect_s64, src.vect_s64);
    return res;
}

__m128d _mm_mask_and_pd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    __m128d res;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, mask);

    res.vect_f64 = (float64x2_t)(vandq_u64((uint64x2_t)a.vect_f64, (uint64x2_t)b.vect_f64));
    res.vect_f64 = vbslq_f64(flagK, res.vect_f64, src.vect_f64);
    return res;
}

__m128i _mm_mask_andnot_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, mask);

    res.vect_s64 = vandq_s64(~a.vect_s64, b.vect_s64);
    res.vect_s64 = vbslq_s64(flagK, res.vect_s64, src.vect_s64);
    return res;
}

__m128i _mm_maskz_broadcastd_epi32(__mmask8 k, __m128i a)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_128(a, 0);
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_broadcastq_epi64(__mmask8 k, __m128i a)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_128(a, 0);
            vsetq_s64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_maskz_broadcastss_ps(__mmask8 k, __m128 a)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_128(a, 0);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_broadcast_i32x2(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    __m128i tmp;
    tmp.vect_u64 = vcopyq_laneq_u64_inner(a.vect_u64, 1, a.vect_u64, 0);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vectMask);
    res.vect_u32 = vbslq_u32(flag, tmp.vect_u32, src.vect_u32);
    return res;
}

__m128i _mm_maskz_broadcast_i32x2(__mmask8 k, __m128i a)
{
    __m128i res;
    __m128i tmp;
    tmp.vect_u64 = vcopyq_laneq_u64_inner(a.vect_u64, 1, a.vect_u64, 0);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vectMask);
    res.vect_u32 = vbslq_u32(flag, tmp.vect_u32, vdupq_n_u32(0));
    return res;
}

__mmask8 _mm_cmpeq_epi16_mask(__m128i a, __m128i b)
{
    __mmask8 res;
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    __m128i tmp;
    tmp.vect_u16 = vandq_u16(vceqq_s16(a.vect_s16, b.vect_s16), vectMask);
    res = vaddvq_u16(tmp.vect_u16);
    return res;
}

__mmask8 _mm_mask_cmpeq_epi16_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpeq_epi16_mask(a, b);
}

__mmask16 _mm_cmpeq_epi8_mask(__m128i a, __m128i b)
{
    __mmask16 res;
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    __m128i tmp;
    tmp.vect_u8 = vandq_u8(vceqq_s8(a.vect_s8, b.vect_s8), vectMask);
    __mmask16 m0 = vaddv_u8(vget_low_u8(tmp.vect_u8));
    __mmask16 m1 = vaddv_u8(vget_high_u8(tmp.vect_u8));
    res = m0 | (m1 << 0x8);

    return res;
}

__mmask16 _mm_mask_cmpeq_epi8_mask(__mmask16 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpeq_epi8_mask(a, b);
}

__mmask8 _mm_cmpeq_epu16_mask(__m128i a, __m128i b)
{
    __mmask8 res;
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    __m128i tmp;
    tmp.vect_u16 = vandq_u16(vceqq_u16(a.vect_u16, b.vect_u16), vectMask);
    res = vaddvq_u16(tmp.vect_u16);
    return res;
}

__mmask8 _mm_mask_cmpeq_epu16_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpeq_epu16_mask(a, b);
}

__mmask16 _mm_cmpeq_epu8_mask(__m128i a, __m128i b)
{
    __mmask16 res;
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    __m128i tmp;
    tmp.vect_u8 = vandq_u8(vceqq_u8(a.vect_u8, b.vect_u8), vectMask);
    __mmask16 m0 = vaddv_u8(vget_low_u8(tmp.vect_u8));
    __mmask16 m1 = vaddv_u8(vget_high_u8(tmp.vect_u8));
    res = m0 | (m1 << 0x8);

    return res;
}

__mmask16 _mm_mask_cmpeq_epu8_mask(__mmask16 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpeq_epu8_mask(a, b);
}

__mmask8 _mm_cmpneq_epi16_mask(__m128i a, __m128i b)
{
    return ~_mm_cmpeq_epi16_mask(a, b);
}

__mmask8 _mm_mask_cmpneq_epi16_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpneq_epi16_mask(a, b);
}

__mmask16 _mm_cmpneq_epi8_mask(__m128i a, __m128i b)
{
    return ~_mm_cmpeq_epi8_mask(a, b);
}

__mmask16 _mm_mask_cmpneq_epi8_mask(__mmask16 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpneq_epi8_mask(a, b);
}

__m128i _mm_maskz_alignr_epi32(__mmask8 k, __m128i a, __m128i b, const int imm8)
{
    __m128i res;
    uint32x4_t vectMask = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    const int lane = imm8 & 0x3;
    switch (lane) {
        case 0:
            __asm__ __volatile__("ext %0.16b, %1.16b, %2.16b, #(0 << 2)"
                : "=w"(res.vect_s32)
                : "w"(b.vect_s32), "w"(a.vect_s32)
                : /* No clobbers */);
            break;
        case 1:
            __asm__ __volatile__("ext %0.16b, %1.16b, %2.16b, #(1 << 2)"
                : "=w"(res.vect_s32)
                : "w"(b.vect_s32), "w"(a.vect_s32)
                : /* No clobbers */);
            break;
        case 0x2:
            __asm__ __volatile__("ext %0.16b, %1.16b, %2.16b, #(0x2 << 2)"
                : "=w"(res.vect_s32)
                : "w"(b.vect_s32), "w"(a.vect_s32)
                : /* No clobbers */);
            break;
        case 0x3:
            __asm__ __volatile__("ext %0.16b, %1.16b, %2.16b, #(0x3 << 2)"
                : "=w"(res.vect_s32)
                : "w"(b.vect_s32), "w"(a.vect_s32)
                : /* No clobbers */);
            break;
        default:
            break;
    }
    res.vect_s32 = vbslq_s32(vectMask, res.vect_s32, vdupq_n_s32(0));

    return res;
}

__m128i _mm_maskz_alignr_epi64(__mmask8 k, __m128i a, __m128i b, const int imm8)
{
    __m128i res;
    uint64x2_t vectMask = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    const int lane = imm8 & 0x1;
    switch (lane) {
        case 0:
            __asm__ __volatile__("ext %0.16b, %1.16b, %2.16b, #(0 << 0x3)"
                : "=w"(res.vect_s64)
                : "w"(b.vect_s64), "w"(a.vect_s64)
                : /* No clobbers */);
            break;
        case 1:
            __asm__ __volatile__("ext %0.16b, %1.16b, %2.16b, #(1 << 0x3)"
                : "=w"(res.vect_s64)
                : "w"(b.vect_s64), "w"(a.vect_s64)
                : /* No clobbers */);
            break;
        default:
            break;
    }
    res.vect_s64 = vbslq_s64(vectMask, res.vect_s64, vdupq_n_s64(0));

    return res;
}

__mmask16 _mm_cmpgt_epi8_mask(__m128i a, __m128i b)
{
    __mmask16 res;
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    __m128i tmp;
    tmp.vect_u8 = vandq_u8(vcgtq_s8(a.vect_s8, b.vect_s8), vectMask);
    __mmask16 m0 = vaddv_u8(vget_low_u8(tmp.vect_u8));
    __mmask16 m1 = vaddv_u8(vget_high_u8(tmp.vect_u8));
    res = m0 | (m1 << 0x8);

    return res;
}

__mmask16 _mm_mask_cmpgt_epi8_mask(__mmask16 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpgt_epi8_mask(a, b);
}

__mmask8 _mm_cmpgt_epu16_mask(__m128i a, __m128i b)
{
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    __m128i tmp;
    tmp.vect_u16 = vandq_u16(vcgtq_u16(a.vect_u16, b.vect_u16), vectMask);
    __mmask8 res = vaddvq_u16(tmp.vect_u16);

    return res;
}

__mmask8 _mm_mask_cmpgt_epu16_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpgt_epu16_mask(a, b);
}

__mmask8 _mm_cmpgt_epu64_mask(__m128i a, __m128i b)
{
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    __m128i tmp;
    tmp.vect_u64 = vandq_u64(vcgtq_u64(a.vect_u64, b.vect_u64), vectMask);
    __mmask8 res = vaddvq_u64_inner(tmp.vect_u64);

    return res;
}

__mmask8 _mm_mask_cmpgt_epu64_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpgt_epu64_mask(a, b);
}

__mmask8 _mm_cmple_epi16_mask(__m128i a, __m128i b)
{
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    __m128i tmp;
    tmp.vect_u16 = vandq_u16(vcleq_s16(a.vect_s16, b.vect_s16), vectMask);
    __mmask8 res = vaddvq_u16(tmp.vect_u16);

    return res;
}

__mmask8 _mm_mask_cmple_epi16_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmple_epi16_mask(a, b);
}

__mmask8 _mm_cmple_epi32_mask(__m128i a, __m128i b)
{
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    __m128i tmp;
    tmp.vect_u32 = vandq_u32(vcleq_s32(a.vect_s32, b.vect_s32), vectMask);
    __mmask8 res = vaddvq_u32(tmp.vect_u32);

    return res;
}

__mmask8 _mm_mask_cmple_epi32_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmple_epi32_mask(a, b);
}

__mmask8 _mm_cmple_epi64_mask(__m128i a, __m128i b)
{
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    __m128i tmp;
    tmp.vect_u64 = vandq_u64(vcleq_s64(a.vect_s64, b.vect_s64), vectMask);
    __mmask8 res = vaddvq_u64_inner(tmp.vect_u64);

    return res;
}

__mmask8 _mm_mask_cmple_epi64_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmple_epi64_mask(a, b);
}

__mmask16 _mm_cmple_epi8_mask(__m128i a, __m128i b)
{
    return ~_mm_cmpgt_epi8_mask(a, b);
}

__mmask16 _mm_mask_cmple_epi8_mask(__mmask16 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmple_epi8_mask(a, b);
}

__mmask8 _mm_cmple_epu16_mask(__m128i a, __m128i b)
{
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    __m128i tmp;
    tmp.vect_u16 = vandq_u16(vcleq_u16(a.vect_u16, b.vect_u16), vectMask);
    __mmask8 res = vaddvq_u16(tmp.vect_u16);

    return res;
}

__mmask8 _mm_mask_cmple_epu16_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmple_epu16_mask(a, b);
}

__mmask8 _mm_cmple_epu64_mask(__m128i a, __m128i b)
{
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    __m128i tmp;
    tmp.vect_u64 = vandq_u64(vcleq_u64(a.vect_u64, b.vect_u64), vectMask);
    __mmask8 res = vaddvq_u64_inner(tmp.vect_u64);

    return res;
}

__mmask8 _mm_mask_cmple_epu64_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmple_epu64_mask(a, b);
}

__mmask8 _mm_cmplt_epi16_mask(__m128i a, __m128i b)
{
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    __m128i tmp;
    tmp.vect_u16 = vandq_u16(vcltq_s16(a.vect_s16, b.vect_s16), vectMask);
    __mmask8 res = vaddvq_u16(tmp.vect_u16);

    return res;
}

__mmask8 _mm_mask_cmplt_epi16_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmplt_epi16_mask(a, b);
}

__mmask8 _mm_cmplt_epu64_mask(__m128i a, __m128i b)
{
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    __m128i tmp;
    tmp.vect_u64 = vandq_u64(vcltq_u64(a.vect_u64, b.vect_u64), vectMask);
    __mmask8 res = vaddvq_u8(tmp.vect_u8);

    return res;
}

__mmask8 _mm_mask_cmplt_epu64_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmplt_epu64_mask(a, b);
}

__mmask8 _mm_cmpeq_epi32_mask(__m128i a, __m128i b)
{
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);

    __m128i tmp;
    tmp.vect_u32 = vandq_u32(vceqq_s32(a.vect_s32, b.vect_s32), vectMask);
    __mmask8 res = vaddvq_u8(tmp.vect_u8);

    return res;
}

__mmask8 _mm_mask_cmpeq_epi32_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpeq_epi32_mask(a, b);
}

__mmask8 _mm_cmpeq_epu32_mask(__m128i a, __m128i b)
{
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);

    __m128i tmp;
    tmp.vect_u32 = vandq_u32(vceqq_s32(a.vect_s32, b.vect_s32), vectMask);

    __mmask8 res = vaddvq_u8(tmp.vect_u8);

    return res;
}

__mmask8 _mm_mask_cmpeq_epu32_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpeq_epu32_mask(a, b);
}

__mmask8 _mm_cmpeq_epu64_mask(__m128i a, __m128i b)
{
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);

    __m128i tmp;
    tmp.vect_u64 = vandq_u64(vceqq_u64(a.vect_u64, b.vect_u64), vectMask);

    __mmask8 res = vaddvq_u8(tmp.vect_u8);

    return res;
}

__mmask8 _mm_mask_cmpeq_epu64_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpeq_epu64_mask(a, b);
}

__mmask8 _mm_cmpneq_epu64_mask(__m128i a, __m128i b)
{
    return (~_mm_cmpeq_epu64_mask(a, b)) & 0x03;
}

__mmask8 _mm_mask_cmpneq_epu64_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpneq_epu64_mask(a, b);
}

__mmask8 _mm_mask_cmplt_epi64_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmplt_epi64_mask(a, b);
}

__mmask8 _mm_mask_cmpgt_epu32_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpgt_epu32_mask(a, b);
}

__mmask8 _mm_mask_cmple_epu32_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmple_epu32_mask(a, b);
}

void _mm_mask_compressstoreu_epi64(void *base_addr, __mmask8 k, __m128i a)
{
    long long *p = (long long *)base_addr;
    compressstoreu_epi64(&p, k, a);
}

__mmask8 _mm_mask_cmplt_epi32_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmplt_epi32_mask(a, b);
}

__mmask8 _mm_mask_cmpneq_epi64_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpneq_epi64_mask(a, b);
}

__mmask8 _mm_mask_cmpneq_epu16_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpneq_epu16_mask(a, b);
}

__mmask16 _mm_mask_cmple_epu8_mask(__mmask16 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmple_epu8_mask(a, b);
}

__mmask8 _mm_mask_cmplt_epu32_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmplt_epu32_mask(a, b);
}

__mmask8 _mm_mask_cmpneq_epu32_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpneq_epu32_mask(a, b);
}

__mmask8 _mm_mask_cmplt_epu16_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmplt_epu16_mask(a, b);
}

__mmask16 _mm_mask_cmpgt_epu8_mask(__mmask16 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpgt_epu8_mask(a, b);
}

__mmask16 _mm_mask_cmplt_epu8_mask(__mmask16 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmplt_epu8_mask(a, b);
}

__mmask16 _mm_mask_cmpneq_epu8_mask(__mmask16 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpneq_epu8_mask(a, b);
}

void _mm_mask_cvtepi16_storeu_epi8(void *base_addr, __mmask8 k, __m128i a)
{
    int8x8_t dst = vmovn_s16(a.vect_s16);
    int8x8_t src = vld1_s8((int8_t *)base_addr);
    uint8x8_t flag = vtst_u8(vdup_n_u8(k), vld1_u8(g_mask_epi8));
    dst = vbsl_s8(flag, dst, src);
    vst1_s8((int8_t *)base_addr, dst);
}

void _mm_mask_cvtepi32_storeu_epi16(void *base_addr, __mmask8 k, __m128i a)
{
    int16x4_t dst = vmovn_s32(a.vect_s32);
    int16x4_t src = vld1_s16((int16_t *)base_addr);
    uint16x4_t flag = vtst_u16(vdup_n_u16(k), vld1_u16(g_mask_epi16));
    dst = vbsl_s16(flag, dst, src);
    vst1_s16((int16_t *)base_addr, dst);
}

__mmask8 _mm_mask_cmpneq_epi32_mask(__mmask8 k1, __m128i a, __m128i b)
{
    return k1 & _mm_cmpneq_epi32_mask(a, b);
}

void _mm_mask_compressstoreu_epi32(void *base_addr, __mmask8 k, __m128i a)
{
    int *p = (int *)base_addr;
    compressstoreu_epi32(&p, k, a);
}

void _mm_mask_cvtepi32_storeu_epi8(void *base_addr, __mmask8 k, __m128i a)
{
    int16x8_t tmp = vcombine_s16(vmovn_s32(a.vect_s32), vdup_n_s16(0));
    int8x8_t dst = vmovn_s16(tmp);
    int8x8_t src = vld1_s8((int8_t *)base_addr);
    uint8x8_t flag = vtst_u8(vdup_n_u8(k & 0xF), vld1_u8(g_mask_epi8));
    dst = vbsl_s8(flag, dst, src);
    vst1_s8((int8_t *)base_addr, dst);
}

__m128i _mm_mask_cvtepi16_epi32(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    res.vect_s32 = vbslq_s32(flag, vmovl_s16(vget_low_s16(a.vect_s16)), src.vect_s32);
    return res;
}

__m128i _mm_mask_cvtepi32_epi64(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res.vect_s64 = vbslq_s64(flag, vmovl_s32(vget_low_s32(a.vect_s32)), src.vect_s64);
    return res;
}

__m128i _mm_mask_cvtepi16_epi64(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    int64x2_t tmp = vmovl_s32(vget_low_s32(vmovl_s16(vget_low_s16(a.vect_s16))));
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res.vect_s64 = vbslq_s64(flag, tmp, src.vect_s64);
    return res;
}

void _mm_mask_compressstoreu_pd(void *base_addr, __mmask8 k, __m128d a)
{
    switch (k & 0x3) {
        case 0:
            break;
        case 1:
            vst1q_lane_f64((float64_t *)base_addr, a.vect_f64, 0);
            break;
        case 0x2:
            vst1q_lane_f64((float64_t *)base_addr, a.vect_f64, 1);
            break;
        case 0x3:
            vst1q_f64((float64_t *)base_addr, a.vect_f64);
            break;
        default:
            break;
    }
}

__mmask8 _mm_cmplt_epi64_mask(__m128i a, __m128i b)
{
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    __m128i tmp;
    tmp.vect_u64 = vandq_u64(vcltq_s64(a.vect_s64, b.vect_s64), vectMask);
    __mmask8 res = vaddvq_u64_inner(tmp.vect_u64);

    return res;
}

__m128i _mm_mask_compress_epi64(__m128i src, __mmask8 k, __m128i a)
{
    int64_t arrayA[0x2];
    int64_t arrayS[0x2];

    vst1q_s64(arrayA, a.vect_s64);
    vst1q_s64(arrayS, src.vect_s64);

    return _mm_mask_compress_array_epi64(arrayS, k, arrayA);
}

void _mm_mask_compressstoreu_ps(void *base_addr, __mmask8 k, __m128 a)
{
    switch (k & 0xF) {
        case 0:
            break;
        case 1:
            vst1q_lane_f32((float32_t *)base_addr, a.vect_f32, 0);
            break;
        case 0x2:
            vst1q_lane_f32((float32_t *)base_addr, a.vect_f32, 1);
            break;
        case 0x3:
            vst1q_lane_f32((float32_t *)base_addr, a.vect_f32, 0);
            vst1q_lane_f32((float32_t *)base_addr + 1, a.vect_f32, 1);
            break;
        case 0x4:
            vst1q_lane_f32((float32_t *)base_addr, a.vect_f32, 0x2);
            break;
        case 0x5:
            vst1q_lane_f32((float32_t *)base_addr, a.vect_f32, 0);
            vst1q_lane_f32((float32_t *)base_addr + 1, a.vect_f32, 0x2);
            break;
        case 0x6:
            vst1q_lane_f32((float32_t *)base_addr, a.vect_f32, 1);
            vst1q_lane_f32((float32_t *)base_addr + 1, a.vect_f32, 0x2);
            break;
        case 0x7:
            vst1q_lane_f32((float32_t *)base_addr, a.vect_f32, 0);
            vst1q_lane_f32((float32_t *)base_addr + 1, a.vect_f32, 1);
            vst1q_lane_f32((float32_t *)base_addr + 0x2, a.vect_f32, 0x2);
            break;
        case 0x8:
            vst1q_lane_f32((float32_t *)base_addr, a.vect_f32, 0x3);
            break;
        case 0x9:
            vst1q_lane_f32((float32_t *)base_addr, a.vect_f32, 0);
            vst1q_lane_f32((float32_t *)base_addr + 1, a.vect_f32, 0x3);
            break;
        case 0xA:
            vst1q_lane_f32((float32_t *)base_addr, a.vect_f32, 1);
            vst1q_lane_f32((float32_t *)base_addr + 1, a.vect_f32, 0x3);
            break;
        case 0xB:
            vst1q_lane_f32((float32_t *)base_addr, a.vect_f32, 0);
            vst1q_lane_f32((float32_t *)base_addr + 1, a.vect_f32, 1);
            vst1q_lane_f32((float32_t *)base_addr + 0x2, a.vect_f32, 0x3);
            break;
        case 0xc:
            vst1q_lane_f32((float32_t *)base_addr, a.vect_f32, 0x2);
            vst1q_lane_f32((float32_t *)base_addr + 1, a.vect_f32, 0x3);
            break;
        case 0xd:
            vst1q_lane_f32((float32_t *)base_addr, a.vect_f32, 0);
            vst1q_lane_f32((float32_t *)base_addr + 1, a.vect_f32, 0x2);
            vst1q_lane_f32((float32_t *)base_addr + 0x2, a.vect_f32, 0x3);
            break;
        case 0xe:
            vst1q_lane_f32((float32_t *)base_addr, a.vect_f32, 1);
            vst1q_lane_f32((float32_t *)base_addr + 1, a.vect_f32, 0x2);
            vst1q_lane_f32((float32_t *)base_addr + 0x2, a.vect_f32, 0x3);
            break;
        case 0xF:
            vst1q_f32((float32_t *)base_addr, a.vect_f32);
            break;
        default:
            break;
    }
}

__mmask8 _mm_cmpgt_epu32_mask(__m128i a, __m128i b)
{
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    __m128i tmp;
    tmp.vect_u32 = vandq_u32(vcgtq_u32(a.vect_u32, b.vect_u32), vectMask);
    __mmask8 res = vaddvq_u32(tmp.vect_u32);

    return res;
}

__mmask8 _mm_cmple_epu32_mask(__m128i a, __m128i b)
{
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    __m128i tmp;
    tmp.vect_u32 = vandq_u32(vcleq_u32(a.vect_u32, b.vect_u32), vectMask);
    __mmask8 res = vaddvq_u32(tmp.vect_u32);

    return res;
}

__mmask8 _mm_cmpneq_epi64_mask(__m128i a, __m128i b)
{
    return (~_mm_cmpeq_epi64_mask(a, b)) & 0x03;
}

__mmask8 _mm_cmplt_epi32_mask(__m128i a, __m128i b)
{
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    __m128i tmp;
    tmp.vect_u32 = vandq_u32(vcltq_s32(a.vect_s32, b.vect_s32), vectMask);
    __mmask8 res = vaddvq_u32(tmp.vect_u32);

    return res;
}

__m128d _mm_mask_compress_pd(__m128d src, __mmask8 k, __m128d a)
{
    float64_t arrayA[0x2];
    float64_t arrayS[0x2];

    vst1q_f64(arrayA, a.vect_f64);
    vst1q_f64(arrayS, src.vect_f64);

    return _mm_mask_compress_array_pd(arrayS, k, arrayA);
}

__mmask8 _mm_cmplt_epu32_mask(__m128i a, __m128i b)
{
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    __m128i tmp;
    tmp.vect_u32 = vandq_u32(vcltq_u32(a.vect_u32, b.vect_u32), vectMask);
    __mmask8 res = vaddvq_u8(tmp.vect_u8);
    return res;
}

__mmask16 _mm_cmpgt_epu8_mask(__m128i a, __m128i b)
{
    __mmask16 res;
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    __m128i tmp;
    tmp.vect_u8 = vandq_u8(vcgtq_u8(a.vect_u8, b.vect_u8), vectMask);
    __mmask16 m0 = vaddv_u8(vget_low_u8(tmp.vect_u8));
    __mmask16 m1 = vaddv_u8(vget_high_u8(tmp.vect_u8));
    res = m0 | (m1 << 0x8);

    return res;
}

__mmask16 _mm_cmplt_epu8_mask(__m128i a, __m128i b)
{
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);

    __m128i tmp;
    tmp.vect_u8 = vandq_u8(vcltq_u8(a.vect_u8, b.vect_u8), vectMask);
    __mmask16 res = vaddv_u8(vget_low_u8(tmp.vect_u8)) | (vaddv_u8(vget_high_u8(tmp.vect_u8)) << 0x8);

    return res;
}

__mmask8 _mm_cmplt_epu16_mask(__m128i a, __m128i b)
{
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    __m128i tmp;
    tmp.vect_u16 = vandq_u16(vcltq_u16(a.vect_u16, b.vect_u16), vectMask);
    __mmask8 res = vaddvq_u8(tmp.vect_u8);
    return res;
}

__mmask8 _mm_cmpneq_epu16_mask(__m128i a, __m128i b)
{
    return ~_mm_cmpeq_epu16_mask(a, b);
}

__mmask8 _mm_cmpneq_epu32_mask(__m128i a, __m128i b)
{
    return (~_mm_cmpeq_epu32_mask(a, b)) & 0x0f;
}

__mmask16 _mm_cmpneq_epu8_mask(__m128i a, __m128i b)
{
    return ~_mm_cmpeq_epu8_mask(a, b);
}

__m128i _mm_mask_cvtepi8_epi16(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res = _mm_cvtepi8_epi16(a);

    uint16x8_t flag = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    res.vect_s16 = vbslq_s16(flag, res.vect_s16, src.vect_s16);

    return res;
}

__mmask16 _mm_cmple_epu8_mask(__m128i a, __m128i b)
{
    return ~_mm_cmpgt_epu8_mask(a, b);
}

__m128i _mm_mask_cvtepi16_epi8(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t flag = vtst_u8(vdup_n_u8(k), vectMask);
    int8x8_t low = vbsl_s8(flag, vmovn_s16(a.vect_s16), vget_low_s8(src.vect_s8));
    int8x8_t high = vdup_n_s8(0);
    res.vect_s8 = vcombine_s8(low, high);
    return res;
}

__m128i _mm_maskz_cvtepi8_epi16(__mmask8 k, __m128i a)
{
    __m128i res;

    uint16x8_t flag = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    res.vect_s16 = vbslq_s16(flag, vmovl_low_s8(a.vect_s8), vdupq_n_s16(0));

    return res;
}

__m128i _mm_mask_cvtepi32_epi16(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    uint16x4_t vectMask = vld1_u16(g_mask_epi16);
    uint16x4_t flag = vtst_u16(vdup_n_u16(k), vectMask);
    int16x4_t low = vbsl_s16(flag, vmovn_s32(a.vect_s32), vget_low_s16(src.vect_s16));
    int16x4_t high = vdup_n_s16(0);
    res.vect_s16 = vcombine_s16(low, high);
    return res;
}

__mmask8 _mm_cmpneq_epi32_mask(__m128i a, __m128i b)
{
    return (~_mm_cmpeq_epi32_mask(a, b)) & 0x0f;
}

__m128i _mm_mask_cvtepi8_epi32(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res = _mm_cvtepi8_epi32(a);

    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    res.vect_s32 = vbslq_s32(flag, res.vect_s32, src.vect_s32);

    return res;
}

__m128i _mm_maskz_cvtepi16_epi64(__mmask8 k, __m128i a)
{
    __m128i res;
    int64x2_t tmp = vmovl_s32(vget_low_s32(vmovl_s16(vget_low_s16(a.vect_s16))));
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res.vect_s64 = vbslq_s64(flag, tmp, vdupq_n_s64(0));
    return res;
}

void _mm_mask_cvtepi64_storeu_epi16(void *base_addr, __mmask8 k, __m128i a)
{
    a = _mm_cvtepi64_epi16(a);
    int16x8_t addr_val = vld1q_s16((int16_t *)base_addr);

    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    uint16x8_t flag = vtstq_u16(vdupq_n_u16(k & 0x03), vectMask);
    int16x8_t res = vbslq_s16(flag, a.vect_s16, addr_val);

    vst1q_s16((int16_t *)base_addr, res);
}

__m128i _mm_mask_cvtepi8_epi64(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res = _mm_cvtepi8_epi64(a);

    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res.vect_s64 = vbslq_s64(flag, res.vect_s64, src.vect_s64);

    return res;
}

void _mm_mask_cvtepi64_storeu_epi32(void *base_addr, __mmask8 k, __m128i a)
{
    a = _mm_cvtepi64_epi32(a);
    int32x4_t addr_val = vld1q_s32((int32_t *)base_addr);

    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k & 0x03), vectMask);
    int32x4_t res = vbslq_s32(flag, a.vect_s32, addr_val);

    vst1q_s32((int32_t *)base_addr, res);
}

__m128i _mm_maskz_cvtepi32_epi64(__mmask8 k, __m128i a)
{
    __m128i res;
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res.vect_s64 = vbslq_s64(flag, vmovl_s32(vget_low_s32(a.vect_s32)), vdupq_n_s64(0));
    return res;
}

__m128i _mm_mask_cvt_roundps_ph(__m128i src, __mmask8 k, __m128 a, int imm8)
{
    int rounding = (imm8 == 0x04) ? imm8 : (imm8 | 0x08);
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128i res;
    res.vect_s16 = vcvt_low_s16_f32(a.vect_f32);

    uint16x8_t flag = vtstq_u16(vdupq_n_u16(k | 0xf0), vld1q_u16(g_mask_epi16));
    res.vect_s16 = vbslq_s16(flag, res.vect_s16, src.vect_s16);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128i _mm_maskz_cvtepi16_epi32(__mmask8 k, __m128i a)
{
    __m128i res;
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    res.vect_s32 = vbslq_s32(flag, vmovl_s16(vget_low_s16(a.vect_s16)), vdupq_n_s32(0));
    return res;
}

__m128i _mm_maskz_cvtepi16_epi8(__mmask8 k, __m128i a)
{
    __m128i res;
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t flag = vtst_u8(vdup_n_u8(k), vectMask);
    int8x8_t low = vbsl_s8(flag, vmovn_s16(a.vect_s16), vdup_n_s8(0));
    int8x8_t high = vdup_n_s8(0);
    res.vect_s8 = vcombine_s8(low, high);
    return res;
}

__m128i _mm_maskz_cvtepi32_epi16(__mmask8 k, __m128i a)
{
    __m128i res;
    uint16x4_t vectMask = vld1_u16(g_mask_epi16);
    uint16x4_t flag = vtst_u16(vdup_n_u16(k), vectMask);
    int16x4_t low = vbsl_s16(flag, vmovn_s32(a.vect_s32), vdup_n_s16(0));
    int16x4_t high = vdup_n_s16(0);
    res.vect_s16 = vcombine_s16(low, high);
    return res;
}

__m128i _mm_mask_compress_epi32(__m128i src, __mmask8 k, __m128i a)
{
    int32_t arrayS[0x4];
    int32_t arrayA[0x4];

    vst1q_s32(arrayA, a.vect_s32);
    vst1q_s32(arrayS, src.vect_s32);

    return _mm_mask_compress_array_epi32(arrayS, k, arrayA);
}

__m128 _mm_mask_compress_ps(__m128 src, __mmask8 k, __m128 a)
{
    float32_t arrayA[0x4];
    float32_t arrayS[0x4];
    vst1q_f32(arrayA, a.vect_f32);
    vst1q_f32(arrayS, src.vect_f32);

    return _mm_mask_compress_array_ps(arrayS, k, arrayA);
}

__m128i _mm_mask_alignr_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b, const int imm8)
{
    __m128i res;
    uint64x2_t vectMask = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    const int lane = imm8 & 0x1;
    switch (lane) {
        case 0:
            __asm__ __volatile__("ext %0.16b, %1.16b, %2.16b, #(0 << 0x3)"
                : "=w"(res.vect_s64)
                : "w"(b.vect_s64), "w"(a.vect_s64)
                : /* No clobbers */);
            break;
        case 1:
            __asm__ __volatile__("ext %0.16b, %1.16b, %2.16b, #(1 << 0x3)"
                : "=w"(res.vect_s64)
                : "w"(b.vect_s64), "w"(a.vect_s64)
                : /* No clobbers */);
            break;
        default:
            break;
    }
    res.vect_s64 = vbslq_s64(vectMask, res.vect_s64, src.vect_s64);

    return res;
}

__m128d _mm_cvt_roundi64_sd(__m128d a, __int64 b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128d res;
    float64_t tmp = vgetq_lane_f64(vcvtq_f64_s64(vdupq_n_s64(b)), 0);
    res.vect_f64 = vsetq_lane_f64(tmp, a.vect_f64, 0);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128i _mm_maskz_conflict_epi32(__mmask8 k, __m128i a)
{
    return _mm_mask_conflict_epi32_neon(_mm_setzero_si128(), k, a);
}

__m128i _mm_maskz_alignr_epi8(__mmask16 k, __m128i a, __m128i b, const int imm8)
{
    __m128i res, tmp;
    tmp.vect_s8 = vdupq_n_s8(0);
    res = _mm_mask_alignr_epi8(tmp, k, a, b, imm8);

    return res;
}

__m128i _mm_mask_blend_epi64(__mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, mask);

    res.vect_s64 = vbslq_s64(flagK, b.vect_s64, a.vect_s64);
    return res;
}

__m128 _mm_rcp_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = vrecpeq_f32(a.vect_f32);
    res = vmulq_f32(vrecpsq_f32(a.vect_f32, res), res);
    res = vmulq_f32(vrecpsq_f32(a.vect_f32, res), res);
    ret.vect_f32 = res;
    return ret;
}

__m128 _mm_rcp14_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res;
    res = vrecpeq_f32(a.vect_f32);
    res = vmulq_f32(vrecpsq_f32(a.vect_f32, res), res);
    res = vmulq_f32(vrecpsq_f32(a.vect_f32, res), res);
    ret.vect_f32 = res;
    return ret;
}

__m128d _mm_rcp14_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res;
    res = vrecpeq_f64(a.vect_f64);
    res = vmulq_f64(vrecpsq_f64(a.vect_f64, res), res);
    res = vmulq_f64(vrecpsq_f64(a.vect_f64, res), res);
    ret.vect_f64 = res;
    return ret;
}

__m128i _mm_mpsadbw_epu8(__m128i a, __m128i b, const int imm8)
{
    __m128i res;
    uint8x16_t mpsadMaskLo = { 0, 1, 2, 3, 1, 2, 3, 4, 2, 3, 4, 5, 3, 4, 5, 6 };
    uint8x16_t mpsadMaskHi = { 4, 5, 6, 7, 5, 6, 7, 8, 6, 7, 8, 9, 7, 8, 9, 10 };
    uint8x16x2_t duplicate;

    vst1q_u8((uint8_t*)&duplicate, a.vect_u8);
    uint8x16_t aOffset = vld1q_u8((uint8_t*)&duplicate.val[0][(imm8 & 0x4)]);
    uint8x16_t bOffset = vreinterpretq_u8_u32(vdupq_n_u32(b.vect_u32[(imm8 & 0x3)]));
    uint8x16_t resLo = vabdq_u8(vqtbl1q_u8(aOffset, mpsadMaskLo), bOffset);
    uint8x16_t resHi = vabdq_u8(vqtbl1q_u8(aOffset, mpsadMaskHi), bOffset);
    res.vect_u16 =  vpaddq_u16(vpaddlq_u8(resLo), vpaddlq_u8(resHi));
    return res;
}

__m128i _mm_dbsad_epu8(__m128i a, __m128i b, int imm8)
{
    __m128i res, tmp;
    __m128i aLow, aHigh;
    uint8x16_t dbsadMaskLo = { 0, 1, 2, 3, 1, 2, 3, 4, 2, 3, 4, 5, 3, 4, 5, 6 };
    uint8x16_t dbsadMaskHi = { 8, 9, 10, 11, 9, 10, 11, 12, 10, 11, 12, 13, 11, 12, 13, 14 };
    int shiftTable[4] = {0, 2, 4, 6};
    tmp.vect_u32[SVE_DATA_CHANNEL_ZERO] = b.vect_u32[(imm8 >> (shiftTable[SVE_DATA_CHANNEL_ZERO])) & 0x3];
    tmp.vect_u32[SVE_DATA_CHANNEL_FIRST] = b.vect_u32[(imm8 >> (shiftTable[SVE_DATA_CHANNEL_FIRST])) & 0x3];
    tmp.vect_u32[SVE_DATA_CHANNEL_SECOND] = b.vect_u32[(imm8 >> (shiftTable[SVE_DATA_CHANNEL_SECOND])) & 0x3];
    tmp.vect_u32[SVE_DATA_CHANNEL_THIRD] = b.vect_u32[(imm8 >> (shiftTable[SVE_DATA_CHANNEL_THIRD])) & 0x3];
    aLow.vect_m64[0].vect_u32 = vdup_n_u32(a.vect_s32[SVE_DATA_CHANNEL_ZERO]);
    aLow.vect_m64[1].vect_u32 = vdup_n_u32(a.vect_s32[SVE_DATA_CHANNEL_FIRST]);
    aHigh.vect_m64[0].vect_u32 = vdup_n_u32(a.vect_s32[SVE_DATA_CHANNEL_SECOND]);
    aHigh.vect_m64[1].vect_u32 = vdup_n_u32(a.vect_s32[SVE_DATA_CHANNEL_THIRD]);
    uint8x16_t bLow = vqtbl1q_u8(tmp.vect_u8, dbsadMaskLo);
    uint8x16_t bHigh = vqtbl1q_u8(tmp.vect_u8, dbsadMaskHi);
    res.vect_u16 = vpaddq_u16(vpaddlq_u8(vabdq_u8(aLow.vect_u8, bLow)), vpaddlq_u8(vabdq_u8(aHigh.vect_u8, bHigh)));
    return res;
}

__m128 _mm_rsqrt_ps(__m128 a)
{
    return _mm_rcp_ps(_mm_sqrt_ps(a));
}

__m128d _mm_maskload_pd(double const * mem_addr, __m128i mask)
{
    __m128d res;
    uint64x2_t flagK = vcltq_s64(mask.vect_s64, vdupq_n_s64(0));
    res.vect_f64 = vbslq_f64(flagK, vld1q_f64((const float64_t *)mem_addr), vdupq_n_f64(0.0));
    return res;
}

__m128 _mm_maskload_ps(float const * mem_addr, __m128i mask)
{
    __m128 res;
    uint32x4_t flagK = vcltq_s32(mask.vect_s32, vdupq_n_s32(0));
    res.vect_f32 = vbslq_f32(flagK, vld1q_f32((const float32_t *)mem_addr), vdupq_n_f32(0.0));
    return res;
}

void _mm_maskstore_pd(double *mem_addr, __m128i mask, __m128d a)
{
    float64x2_t tmp;
    uint64x2_t flagK = vcltq_s64(mask.vect_s64, vdupq_n_s64(0));
    tmp = vbslq_f64(flagK, a.vect_f64, vld1q_f64((const float64_t *)mem_addr));
    vst1q_f64((float64_t *)mem_addr, tmp);
}

void _mm_maskstore_ps(float *mem_addr, __m128i mask, __m128 a)
{
    float32x4_t tmp;
    uint32x4_t flagK = vcltq_s32(mask.vect_s32, vdupq_n_s32(0));
    tmp = vbslq_f32(flagK, a.vect_f32, vld1q_f32((const float32_t *)mem_addr));
    vst1q_f32((float32_t *)mem_addr, tmp);
}

__m128i _mm_i32gather_epi32(int const * base_addr, __m128i vindex, const int scale)
{
    __m128i res = { 0 };
    res.vect_s32[0] = *((int32_t const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[0] * scale)));
    res.vect_s32[1] = *((int32_t const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[1] * scale)));
    res.vect_s32[0x2] = *((int32_t const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[0x2] * scale)));
    res.vect_s32[0x3] = *((int32_t const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[0x3] * scale)));
    return res;
}

__m128i _mm_mask_i32gather_epi32(__m128i src, int const * base_addr, __m128i vindex, __m128i mask, const int scale)
{
    __m128i res = { 0 };
    uint32x4_t vMask = vtstq_u32(mask.vect_u32, vdupq_n_u32(0x80000000));
    res.vect_s32[0] = *((int32_t const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[0] * scale)));
    res.vect_s32[1] = *((int32_t const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[1] * scale)));
    res.vect_s32[0x2] = *((int32_t const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[0x2] * scale)));
    res.vect_s32[0x3] = *((int32_t const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[0x3] * scale)));
    res.vect_s32 = vbslq_s32(vMask, res.vect_s32, src.vect_s32);
    return res;
}

__m128i _mm_i32gather_epi64(__int64 const * base_addr, __m128i vindex, const int scale)
{
    __m128i res = { 0 };
    res.vect_s64[0] = *((int64_t const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[0] * scale)));
    res.vect_s64[1] = *((int64_t const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[1] * scale)));
    return res;
}

__m128i _mm_mask_i32gather_epi64(__m128i src, __int64 const * base_addr, __m128i vindex, __m128i mask, const int scale)
{
    __m128i res = { 0 };
    uint64x2_t vMask = vtstq_u64(mask.vect_u64, vdupq_n_u64(0x8000000000000000));
    res.vect_s64[0] = *((int64_t const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[0] * scale)));
    res.vect_s64[1] = *((int64_t const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[1] * scale)));
    res.vect_s64 = vbslq_s64(vMask, res.vect_s64, src.vect_s64);
    return res;
}

__m128d _mm_i32gather_pd(double const * base_addr, __m128i vindex, const int scale)
{
    __m128d res = { 0.0 };
    res.vect_f64[0] = *((double const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[0] * scale)));
    res.vect_f64[1] = *((double const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[1] * scale)));
    return res;
}

__m128d _mm_mask_i32gather_pd(__m128d src, double const * base_addr, __m128i vindex, __m128d mask, const int scale)
{
    __m128d res = { 0.0 };
    uint64x2_t vMask = vtstq_u64(vreinterpretq_u64_f64(mask.vect_f64), vdupq_n_u64(0x8000000000000000));
    res.vect_f64[0] = *((double const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[0] * scale)));
    res.vect_f64[1] = *((double const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[1] * scale)));
    res.vect_f64 = vbslq_f64(vMask, res.vect_f64, src.vect_f64);
    return res;
}

__m128 _mm_i32gather_ps(float const * base_addr, __m128i vindex, const int scale)
{
    __m128 res = { 0.0f };
    res.vect_f32[0] = *((float const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[0] * scale)));
    res.vect_f32[1] = *((float const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[1] * scale)));
    res.vect_f32[0x2] = *((float const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[0x2] * scale)));
    res.vect_f32[0x3] = *((float const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[0x3] * scale)));
    return res;
}

__m128 _mm_mask_i32gather_ps(__m128 src, float const * base_addr, __m128i vindex, __m128 mask, const int scale)
{
    __m128 res = { 0.0f };
    uint32x4_t vMask = vtstq_u32(vreinterpretq_u32_f32(mask.vect_f32), vdupq_n_u32(0x80000000));
    res.vect_f32[0] = *((float const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[0] * scale)));
    res.vect_f32[1] = *((float const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[1] * scale)));
    res.vect_f32[0x2] = *((float const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[0x2] * scale)));
    res.vect_f32[0x3] = *((float const *)((char const *)base_addr + ((int64_t)vindex.vect_s32[0x3] * scale)));
    res.vect_f32 = vbslq_f32(vMask, res.vect_f32, src.vect_f32);
    return res;
}

__m128i _mm_i64gather_epi32(int const * base_addr, __m128i vindex, const int scale)
{
    __m128i res = { 0 };
    res.vect_s32[0] = *((int32_t const *)((char const *)base_addr + (vindex.vect_s64[0] * scale)));
    res.vect_s32[1] = *((int32_t const *)((char const *)base_addr + (vindex.vect_s64[1] * scale)));
    return res;
}

__m128i _mm_mask_i64gather_epi32(__m128i src, int const * base_addr, __m128i vindex, __m128i mask, const int scale)
{
    __m128i res = { 0 };
    uint32x4_t vMask = vtstq_u32(mask.vect_u32, vdupq_n_u32(0x80000000));
    res.vect_s32[0] = *((int32_t const *)((char const *)base_addr + (vindex.vect_s64[0] * scale)));
    res.vect_s32[1] = *((int32_t const *)((char const *)base_addr + (vindex.vect_s64[1] * scale)));
    vMask[0x2] = 0xffffffff;
    vMask[0x3] = 0xffffffff;
    res.vect_s32 = vbslq_s32(vMask, res.vect_s32, src.vect_s32);
    return res;
}

__m128i _mm_i64gather_epi64(__int64 const * base_addr, __m128i vindex, const int scale)
{
    __m128i res = { 0 };
    res.vect_s64[0] = *((int64_t const *)((char const *)base_addr + (vindex.vect_s64[0] * scale)));
    res.vect_s64[1] = *((int64_t const *)((char const *)base_addr + (vindex.vect_s64[1] * scale)));
    return res;
}

__m128i _mm_mask_i64gather_epi64(__m128i src, __int64 const * base_addr, __m128i vindex, __m128i mask, const int scale)
{
    __m128i res = { 0 };
    uint64x2_t vMask = vtstq_u64(mask.vect_u64, vdupq_n_u64(0x8000000000000000));
    res.vect_s64[0] = *((int64_t const *)((char const *)base_addr + (vindex.vect_s64[0] * scale)));
    res.vect_s64[1] = *((int64_t const *)((char const *)base_addr + (vindex.vect_s64[1] * scale)));
    res.vect_s64 = vbslq_s64(vMask, res.vect_s64, src.vect_s64);
    return res;
}

__m128d _mm_i64gather_pd(double const * base_addr, __m128i vindex, const int scale)
{
    __m128d res = { 0.0 };
    res.vect_f64[0] = *((double const *)((char const *)base_addr + (vindex.vect_s64[0] * scale)));
    res.vect_f64[1] = *((double const *)((char const *)base_addr + (vindex.vect_s64[1] * scale)));
    return res;
}

__m128d _mm_mask_i64gather_pd(__m128d src, double const * base_addr, __m128i vindex, __m128d mask, const int scale)
{
    __m128d res = { 0.0 };
    uint64x2_t vMask = vtstq_u64(vreinterpretq_u64_f64(mask.vect_f64), vdupq_n_u64(0x8000000000000000));
    res.vect_f64[0] = *((double const *)((char const *)base_addr + (vindex.vect_s64[0] * scale)));
    res.vect_f64[1] = *((double const *)((char const *)base_addr + (vindex.vect_s64[1] * scale)));
    res.vect_f64 = vbslq_f64(vMask, res.vect_f64, src.vect_f64);
    return res;
}

__m128 _mm_i64gather_ps(float const * base_addr, __m128i vindex, const int scale)
{
    __m128 res = { 0.0f };
    res.vect_f32[0] = *((float const *)((char const *)base_addr + (vindex.vect_s64[0] * scale)));
    res.vect_f32[1] = *((float const *)((char const *)base_addr + (vindex.vect_s64[1] * scale)));
    return res;
}

__m128 _mm_mask_i64gather_ps(__m128 src, float const * base_addr, __m128i vindex, __m128 mask, const int scale)
{
    __m128 res;
    uint32x4_t vMask = vtstq_u32(vreinterpretq_u32_f32(mask.vect_f32), vdupq_n_u32(0x80000000));
    res.vect_f32[0] = *((float const *)((char const *)base_addr + (vindex.vect_s64[0] * scale)));
    res.vect_f32[1] = *((float const *)((char const *)base_addr + (vindex.vect_s64[1] * scale)));
    vMask[0x2] = 0xffffffff;
    vMask[0x3] = 0xffffffff;
    res.vect_f32 = vbslq_f32(vMask, res.vect_f32, src.vect_f32);
    return res;
}

__m128i _mm_maskload_epi32(int const * mem_addr, __m128i mask)
{
    __m128i res;
    uint32x4_t flagK = vcltq_s32(mask.vect_s32, vdupq_n_s32(0));
    res.vect_s32 = vbslq_s32(flagK, vld1q_s32((const int32_t *)mem_addr), vdupq_n_s32(0));
    return res;
}

__m128i _mm_maskload_epi64(__int64 const * mem_addr, __m128i mask)
{
    __m128i res;
    uint64x2_t flagK = vcltq_s64(mask.vect_s64, vdupq_n_s64(0));
    res.vect_s64 = vbslq_s64(flagK, vld1q_s64((const int64_t *)mem_addr), vdupq_n_s64(0));
    return res;
}

void _mm_maskstore_epi32(int *mem_addr, __m128i mask, __m128i a)
{
    __m128i tmp;
    uint32x4_t flagK = vcltq_s32(mask.vect_s32, vdupq_n_s32(0));
    tmp.vect_s32 = vbslq_s32(flagK, a.vect_s32, vld1q_s32((const int32_t *)mem_addr));
    vst1q_s32((int32_t *)mem_addr, tmp.vect_s32);
}

void _mm_maskstore_epi64(__int64 *mem_addr, __m128i mask, __m128i a)
{
    __m128i tmp;
    uint64x2_t flagK = vcltq_s64(mask.vect_s64, vdupq_n_s64(0));
    tmp.vect_s64 = vbslq_s64(flagK, a.vect_s64, vld1q_s64((const int64_t *)mem_addr));
    vst1q_s64((int64_t *)mem_addr, tmp.vect_s64);
}

__m128i _mm_srlv_epi64(__m128i a, __m128i count)
{
    __m128i res;
    uint64x2_t vectImm = vdupq_n_u64(0x40);
    uint64x2_t flag = vcltq_u64(count.vect_u64, vectImm);

    res.vect_u64 = vbslq_u64(flag, vshlq_u64(a.vect_u64, vnegq_s64(count.vect_s64)), vdupq_n_u64(0));
    return res;
}

int _mm_testc_pd(__m128d a, __m128d b)
{
    union {
        NZCVRegisterBitfield field;
        uint32_t val;
    } nz;
    int zf = 1;
    int cf = 1;
    __m128i vecA, vecB, res;
    vecA.vect_s64 = vreinterpretq_s64_f64(a.vect_f64);
    vecB.vect_s64 = vreinterpretq_s64_f64(b.vect_f64);
    res.vect_s64 = vandq_s64(vecA.vect_s64, vecB.vect_s64);
    int64_t tmp = vgetq_lane_s64(res.vect_s64, 0) | vgetq_lane_s64(res.vect_s64, 1);
    if (tmp < 0) {
        zf = 0;
    }

    res.vect_s64 = vbicq_s64(vecB.vect_s64, vecA.vect_s64);
    tmp = vgetq_lane_s64(res.vect_s64, 0) | vgetq_lane_s64(res.vect_s64, 1);
    if (tmp < 0) {
        cf = 0;
    }
    __asm__ __volatile__("mrs %0, nzcv" : "=r"(nz.val));
    nz.field.bit29 = cf;
    nz.field.bit30 = zf;
    __asm__ __volatile__("msr nzcv, %0" ::"r"(nz.val));
    return cf;
}

int _mm_testc_ps(__m128 a, __m128 b)
{
    union {
        NZCVRegisterBitfield field;
        uint32_t val;
    } nz;
    int zf = 1;
    int cf = 1;
    __m128i vecA, vecB, res;
    vecA.vect_s32 = vreinterpretq_s32_f32(a.vect_f32);
    vecB.vect_s32 = vreinterpretq_s32_f32(b.vect_f32);
    res.vect_s32 = vandq_s32(vecA.vect_s32, vecB.vect_s32);
    int32_t tmp = vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_ZERO) |
        vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_FIRST) | vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_SECOND) |
        vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_THIRD);
    if (tmp < 0) {
        zf = 0;
    }

    res.vect_s32 = vbicq_s32(vecB.vect_s32, vecA.vect_s32);
    tmp = vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_ZERO) | vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_FIRST) |
        vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_SECOND) | vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_THIRD);
    if (tmp < 0) {
        cf = 0;
    }
    __asm__ __volatile__("mrs %0, nzcv" : "=r"(nz.val));
    nz.field.bit29 = cf;
    nz.field.bit30 = zf;
    __asm__ __volatile__("msr nzcv, %0" ::"r"(nz.val));
    return cf;
}

int _mm_testnzc_pd(__m128d a, __m128d b)
{
    union {
        NZCVRegisterBitfield field;
        uint32_t val;
    } nz;
    int zf = 1;
    int cf = 1;
    __m128i vecA, vecB, res;
    vecA.vect_s64 = vreinterpretq_s64_f64(a.vect_f64);
    vecB.vect_s64 = vreinterpretq_s64_f64(b.vect_f64);
    res.vect_s64 = vandq_s64(vecA.vect_s64, vecB.vect_s64);
    int64_t tmp = vgetq_lane_s64(res.vect_s64, 0) | vgetq_lane_s64(res.vect_s64, 1);
    if (tmp < 0) {
        zf = 0;
    }

    res.vect_s64 = vbicq_s64(vecB.vect_s64, vecA.vect_s64);
    tmp = vgetq_lane_s64(res.vect_s64, 0) | vgetq_lane_s64(res.vect_s64, 1);
    if (tmp < 0) {
        cf = 0;
    }
    __asm__ __volatile__("mrs %0, nzcv" : "=r"(nz.val));
    nz.field.bit29 = cf;
    nz.field.bit30 = zf;
    __asm__ __volatile__("msr nzcv, %0" ::"r"(nz.val));
    if (zf == 0 && cf == 0) {
        return 1;
    }
    return 0;
}

int _mm_testnzc_ps(__m128 a, __m128 b)
{
    union {
        NZCVRegisterBitfield field;
        uint32_t val;
    } nz;
    int zf = 1;
    int cf = 1;
    __m128i vecA, vecB, res;
    vecA.vect_s32 = vreinterpretq_s32_f32(a.vect_f32);
    vecB.vect_s32 = vreinterpretq_s32_f32(b.vect_f32);
    res.vect_s32 = vandq_s32(vecA.vect_s32, vecB.vect_s32);
    int32_t tmp = vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_ZERO) |
        vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_FIRST) | vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_SECOND) |
        vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_THIRD);
    if (tmp < 0) {
        zf = 0;
    }

    res.vect_s32 = vbicq_s32(vecB.vect_s32, vecA.vect_s32);
    tmp = vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_ZERO) | vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_FIRST) |
        vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_SECOND) | vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_THIRD);
    if (tmp < 0) {
        cf = 0;
    }
    __asm__ __volatile__("mrs %0, nzcv" : "=r"(nz.val));
    nz.field.bit29 = cf;
    nz.field.bit30 = zf;
    __asm__ __volatile__("msr nzcv, %0" ::"r"(nz.val));
    if (zf == 0 && cf == 0) {
        return 1;
    }
    return 0;
}

int _mm_testz_pd(__m128d a, __m128d b)
{
    union {
        NZCVRegisterBitfield field;
        uint32_t val;
    } nz;
    int zf = 1;
    int cf = 1;
    __m128i vecA, vecB, res;
    vecA.vect_s64 = vreinterpretq_s64_f64(a.vect_f64);
    vecB.vect_s64 = vreinterpretq_s64_f64(b.vect_f64);
    res.vect_s64 = vandq_s64(vecA.vect_s64, vecB.vect_s64);
    int64_t tmp = vgetq_lane_s64(res.vect_s64, 0) | vgetq_lane_s64(res.vect_s64, 1);
    if (tmp < 0) {
        zf = 0;
    }

    res.vect_s64 = vbicq_s64(vecB.vect_s64, vecA.vect_s64);
    tmp = vgetq_lane_s64(res.vect_s64, 0) | vgetq_lane_s64(res.vect_s64, 1);
    if (tmp < 0) {
        cf = 0;
    }
    __asm__ __volatile__("mrs %0, nzcv" : "=r"(nz.val));
    nz.field.bit29 = cf;
    nz.field.bit30 = zf;
    __asm__ __volatile__("msr nzcv, %0" ::"r"(nz.val));
    return zf;
}

int _mm_testz_ps(__m128 a, __m128 b)
{
    union {
        NZCVRegisterBitfield field;
        uint32_t val;
    } nz;
    int zf = 1;
    int cf = 1;
    __m128i vecA, vecB, res;
    vecA.vect_s32 = vreinterpretq_s32_f32(a.vect_f32);
    vecB.vect_s32 = vreinterpretq_s32_f32(b.vect_f32);
    res.vect_s32 = vandq_s32(vecA.vect_s32, vecB.vect_s32);
    int32_t tmp = vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_ZERO) |
        vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_FIRST) | vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_SECOND) |
        vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_THIRD);
    if (tmp < 0) {
        zf = 0;
    }

    res.vect_s32 = vbicq_s32(vecB.vect_s32, vecA.vect_s32);
    tmp = vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_ZERO) | vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_FIRST) |
        vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_SECOND) | vgetq_lane_s32(res.vect_s32, SVE_DATA_CHANNEL_THIRD);
    if (tmp < 0) {
        cf = 0;
    }
    __asm__ __volatile__("mrs %0, nzcv" : "=r"(nz.val));
    nz.field.bit29 = cf;
    nz.field.bit30 = zf;
    __asm__ __volatile__("msr nzcv, %0" ::"r"(nz.val));
    return zf;
}

__m128i _mm_sllv_epi64(__m128i a, __m128i count)
{
    __m128i res;
    uint64x2_t vectImm = vdupq_n_u64(0x40);
    uint64x2_t flag = vcltq_u64(count.vect_u64, vectImm);

    res.vect_u64 = vbslq_u64(flag, vshlq_u64(a.vect_u64, count.vect_s64), vdupq_n_u64(0));
    return res;
}

__m128i _mm_srav_epi32(__m128i a, __m128i count)
{
    __m128i res;
    uint32x4_t vectImm = vdupq_n_u32(0x20);
    uint32x4_t flag = vcltq_u32(count.vect_u32, vectImm);

    res.vect_s32 =
        vbslq_s32(flag, vshlq_s32(a.vect_s32, vnegq_s32(count.vect_s32)), vshrq_n_s32(a.vect_s32, 0x1F));
    return res;
}

void _mm_2intersect_epi32(__m128i a, __m128i b, __mmask8 *k1, __mmask8 *k2)
{
    int i, j;
    *k1 = *k2 = 0;

    unsigned *pa = (unsigned *)&a;
    unsigned *pb = (unsigned *)&b;

    for (i = 0; i < 0x4; ++i) {
        for (j = 0; j < 0x4; ++j) {
            if (pa[i] == pb[j]) {
                *k1 |= (1 << i);
                *k2 |= (1 << j);
            }
        }
    }
}

void _mm_2intersect_epi64(__m128i a, __m128i b, __mmask8 *k1, __mmask8 *k2)
{
    int i, j;
    *k1 = *k2 = 0;

    uint64_t *pa = (uint64_t *)&a;
    uint64_t *pb = (uint64_t *)&b;

    for (i = 0; i < 0x2; ++i) {
        for (j = 0; j < 0x2; ++j) {
            if (pa[i] == pb[j]) {
                *k1 |= (1 << i);
                *k2 |= (1 << j);
            }
        }
    }
}

__m128d _mm_cvtepu32_pd(__m128i a)
{
    __m128d res;
    uint64x2_t halfEpu32 = vmovl_u32(vget_low_u32(a.vect_u32));
    res.vect_f64 = vcvtq_f64_u64(halfEpu32);
    return res;
}

__m128d _mm_cvtepu64_pd(__m128i a)
{
    __m128d res;
    res.vect_f64 = vcvtq_f64_u64(a.vect_u64);
    return res;
}

__m128 _mm_cvtepu64_ps(__m128i a)
{
    __m128 res;
    res.vect_f32 = vdupq_n_f32(0);
    res.vect_f32[0] = (float32_t)a.vect_u64[0];
    res.vect_f32[1] = (float32_t)a.vect_u64[1];
    return res;
}

__m128d _mm_cvti32_sd(__m128d a, int b)
{
    __m128d res;
    int64_t val = b;
    res.vect_f64 = vsetq_lane_f64(vcvtd_f64_s64(val), a.vect_f64, 0);
    return res;
}

__m128 _mm_cvti32_ss(__m128 a, int b)
{
    __m128 res;
    float32_t val = vcvts_f32_s32(b);
    res.vect_f32 = vsetq_lane_f32(val, a.vect_f32, 0);
    return res;
}

__m128d _mm_cvti64_sd(__m128d a, __int64 b)
{
    __m128d res;
    float64_t val = vcvtd_f64_s64(b);
    res.vect_f64 = vsetq_lane_f64(val, a.vect_f64, 0);
    return res;
}

__m128 _mm_cvti64_ss(__m128 a, __int64 b)
{
    __m128 res;
    float32_t val = (float32_t)b;
    res.vect_f32 = vsetq_lane_f32(val, a.vect_f32, 0);
    return res;
}

__m128i _mm_cvtpd_epi64(__m128d a)
{
    __m128i res, flag;
    a.vect_f64 = vrndiq_f64(a.vect_f64);
    res.vect_s64 = vcvtq_s64_f64(a.vect_f64);
    flag = _mm_check_pd_to_s64(a);
    res.vect_u64 = vbslq_u64(flag.vect_u64, vdupq_n_u64(IEEE_BINARY64_SIGN_BIT), res.vect_u64);
    return res;
}

__m128i _mm_cvtpd_epu32(__m128d a)
{
    __m128i res, flag;
    a.vect_f64 = vrndiq_f64(a.vect_f64);
    res.vect_s64 = vcvtq_s64_f64(a.vect_f64);
    flag = _mm_check_pd_to_u32(a);
    res.vect_u64 = vbslq_u64(flag.vect_u64, vdupq_n_u64(UINT32_MAX), res.vect_u64);
    res.vect_u32 = vuzp1q_u32(res.vect_u32, vdupq_n_u32(0));
    return res;
}

__m128i _mm_cvtpd_epu64(__m128d a)
{
    __m128i res, flag;
    a.vect_f64 = vrndiq_f64(a.vect_f64);
    res.vect_u64 = vcvtq_u64_f64(a.vect_f64);
    flag = _mm_check_pd_to_u64(a);
    res.vect_u64 = vbslq_u64(flag.vect_u64, vdupq_n_u64(UINT64_MAX), res.vect_u64);
    return res;
}

__m128i _mm_cvtps_epi64(__m128 a)
{
    __m128i res, flag;
    __m128d tmp;
    a.vect_f32 = vrndiq_f32(a.vect_f32);
    tmp.vect_f64 = vcvt_f64_f32(vget_low_f32(a.vect_f32));
    res.vect_s64 = vcvtq_s64_f64(tmp.vect_f64);
    flag = _mm_check_pd_to_s64(tmp);
    res.vect_u64 = vbslq_u64(flag.vect_u64, vdupq_n_u64(IEEE_BINARY64_SIGN_BIT), res.vect_u64);
    return res;
}

__m128i _mm_cvtps_epu32(__m128 a)
{
    __m128i res, flag;
    a.vect_f32 = vrndiq_f32(a.vect_f32);
    res.vect_u32 = vcvtq_u32_f32(a.vect_f32);
    flag = _mm_check_ps_to_u32(a);
    res.vect_u32 = vbslq_u32(flag.vect_u32, vdupq_n_u32(UINT32_MAX), res.vect_u32);
    return res;
}

__m128i _mm_cvtps_epu64(__m128 a)
{
    __m128i res, flag;
    __m128d tmp;
    a.vect_f32 = vrndiq_f32(a.vect_f32);
    tmp.vect_f64 = vcvt_f64_f32(vget_low_f32(a.vect_f32));
    res.vect_u64 = vcvtq_u64_f64(tmp.vect_f64);
    flag = _mm_check_pd_to_u64(tmp);
    res.vect_u64 = vbslq_u64(flag.vect_u64, vdupq_n_u64(UINT64_MAX), res.vect_u64);
    return res;
}

int _mm_cvtsd_i32(__m128d a)
{
    int res;
    a.vect_f64 = vrndiq_f64(a.vect_f64);
    Type64 val;
    val.f = vgetq_lane_f64(a.vect_f64, 0);
    res = (int)val.f;
    float64_t op2 = (float64_t)INT32_MAX;
    if ((val.u & IEEE_BINARY64_POS_INF) == IEEE_BINARY64_POS_INF ||
        __builtin_fabs(val.f) > op2) {
        res = IEEE_BINARY32_SIGN_BIT;
    }
    return res;
}

__int64 _mm_cvtsd_i64(__m128d a)
{
    a.vect_f64 = vrndiq_f64(a.vect_f64);
    Type64 val;
    val.f = vgetq_lane_f64(a.vect_f64, 0);
    int64_t res = vcvtd_s64_f64(val.f);
    float64_t op2 = (float64_t)INT64_MAX;
    if ((val.u & IEEE_BINARY64_POS_INF) == IEEE_BINARY64_POS_INF ||
        __builtin_fabs(val.f) >= op2) {
        res = IEEE_BINARY64_SIGN_BIT;
    }
    return res;
}

unsigned int _mm_cvtsd_u32(__m128d a)
{
    a.vect_f64 = vrndiq_f64(a.vect_f64);
    Type64 val;
    val.f = vgetq_lane_f64(a.vect_f64, 0);
    uint32_t res = (uint32_t)val.f;
    float64_t op2 = (float64_t)UINT32_MAX;
    if ((val.u & IEEE_BINARY64_POS_INF) == IEEE_BINARY64_POS_INF ||
        __builtin_fabs(val.f) > op2 || val.f < 0.0) {
        res = UINT32_MAX;
    }
    return res;
}

unsigned __int64 _mm_cvtsd_u64(__m128d a)
{
    a.vect_f64 = vrndiq_f64(a.vect_f64);
    Type64 val;
    val.f = vgetq_lane_f64(a.vect_f64, 0);
    uint64_t res = vcvtd_u64_f64(val.f);
    float64_t op2 = (float64_t)UINT64_MAX;
    if ((val.u & IEEE_BINARY64_POS_INF) == IEEE_BINARY64_POS_INF ||
        __builtin_fabs(val.f) >= op2 || val.f < 0.0) {
        res = UINT64_MAX;
    }
    return res;
}

__m128i _mm_cvtsepi16_epi8(__m128i a)
{
    __m128i res;
    int8x8_t tmp1 = vdup_n_s8(0);
    int8x8_t tmp2 = vqmovn_s16(a.vect_s16);
    res.vect_s8 = vcombine_s8(tmp2, tmp1);
    return res;
}

__m128i _mm_cvtsepi32_epi16(__m128i a)
{
    __m128i res;
    int16x4_t tmp1 = vdup_n_s16(0);
    int16x4_t tmp2 = vqmovn_s32(a.vect_s32);
    res.vect_s16 = vcombine_s16(tmp2, tmp1);
    return res;
}

__m128i _mm_cvtsepi32_epi8(__m128i a)
{
    return _mm_cvtsepi16_epi8(_mm_cvtsepi32_epi16(a));
}

__m128i _mm_cvtsepi64_epi16(__m128i a)
{
    __m128i res;
    __m128i zero;
    zero.vect_s16 = vdupq_n_s16(0);
    res.vect_s32 = vqmovnq_s64(a.vect_s64, zero.vect_s64);
    res.vect_s16 = vqmovnq_s32(res.vect_s32, zero.vect_s32);
    return res;
}

__m128i _mm_cvtsepi64_epi32(__m128i a)
{
    __m128i res;
    res.vect_s32 = vcombine_s32(vqmovn_s64(a.vect_s64), vdup_n_s32(0));
    return res;
}

__m128i _mm_cvtsepi64_epi8(__m128i a)
{
    __m64 zeroMask;
    zeroMask.vect_s16 = vdup_n_s16(0);
    __m128i res;
    res = _mm_cvtsepi64_epi32(a);
    int16x8_t tmp;
    tmp = vcombine_s16(vqmovn_s32(res.vect_s32), zeroMask.vect_s16);
    res.vect_s8 = vcombine_s8(vqmovn_s16(tmp), zeroMask.vect_s8);
    return res;
}

int _mm_cvtss_i32(__m128 a)
{
    a.vect_f32 = vrndiq_f32(a.vect_f32);
    Type32 val;
    val.f = vgetq_lane_f32(a.vect_f32, 0);
    int res = vcvts_s32_f32(val.f);
    float32_t op2 = (float32_t)INT32_MAX;
    if ((val.u & IEEE_BINARY32_POS_INF) == IEEE_BINARY32_POS_INF ||
        __builtin_fabsf(val.f) >= op2) {
        res = IEEE_BINARY32_SIGN_BIT;
    }
    return res;
}

__int64 _mm_cvtss_i64(__m128 a)
{
    a.vect_f32 = vrndiq_f32(a.vect_f32);
    Type32 val;
    val.f = vgetq_lane_f32(a.vect_f32, 0);
    int64_t res = (int64_t)(val.f);
    float32_t op2 = (float32_t)INT64_MAX;
    if ((val.u & IEEE_BINARY32_POS_INF) == IEEE_BINARY32_POS_INF ||
        __builtin_fabsf(val.f) > op2) {
        res = IEEE_BINARY64_SIGN_BIT;
    }
    return res;
}

unsigned int _mm_cvtss_u32(__m128 a)
{
    a.vect_f32 = vrndiq_f32(a.vect_f32);
    Type32 val;
    val.f = vgetq_lane_f32(a.vect_f32, 0);
    uint32_t res = vcvts_u32_f32(val.f);
    float32_t op2 = (float32_t)UINT32_MAX;
    if ((val.u & IEEE_BINARY32_POS_INF) == IEEE_BINARY32_POS_INF ||
        __builtin_fabsf(val.f) >= op2 || val.f < 0.0f) {
        res = UINT32_MAX;
    }
    return res;
}

unsigned __int64 _mm_cvtss_u64(__m128 a)
{
    a.vect_f32 = vrndiq_f32(a.vect_f32);
    Type32 val;
    val.f = vgetq_lane_f32(a.vect_f32, 0);
    uint64_t res = (uint64_t)val.f;
    float32_t op2 = (float32_t)UINT64_MAX;
    if ((val.u & IEEE_BINARY32_POS_INF) == IEEE_BINARY32_POS_INF ||
        __builtin_fabsf(val.f) > op2 || val.f < 0.0f) {
        res = UINT64_MAX;
    }
    return res;
}

__m128i _mm_cvttpd_epi64(__m128d a)
{
    __m128i res, flag;
    res.vect_s64 = vcvtq_s64_f64(a.vect_f64);
    flag = _mm_check_pd_to_s64(a);
    res.vect_u64 = vbslq_u64(flag.vect_u64, vdupq_n_u64(IEEE_BINARY64_SIGN_BIT), res.vect_u64);
    return res;
}

__m128i _mm_cvttpd_epu32(__m128d a)
{
    __m128i res, flag;
    res.vect_s64 = vcvtq_s64_f64(a.vect_f64);
    a.vect_f64 = vrndq_f64(a.vect_f64);
    flag = _mm_check_pd_to_u32(a);
    res.vect_u64 = vbslq_u64(flag.vect_u64, vdupq_n_u64(UINT32_MAX), res.vect_u64);
    res.vect_u32 = vuzp1q_u32(res.vect_u32, vdupq_n_u32(0));
    return res;
}

__m128i _mm_cvttpd_epu64(__m128d a)
{
    __m128i res, flag;
    res.vect_u64 = vcvtq_u64_f64(a.vect_f64);
    a.vect_f64 = vrndq_f64(a.vect_f64);
    flag = _mm_check_pd_to_u64(a);
    res.vect_u64 = vbslq_u64(flag.vect_u64, vdupq_n_u64(UINT64_MAX), res.vect_u64);
    return res;
}

__m128i _mm_cvttps_epi64(__m128 a)
{
    __m128i res, flag;
    __m128d tmp;
    tmp.vect_f64 = vcvt_f64_f32(vget_low_f32(a.vect_f32));
    res.vect_s64 = vcvtq_s64_f64(tmp.vect_f64);
    flag = _mm_check_pd_to_s64(tmp);
    res.vect_u64 = vbslq_u64(flag.vect_u64, vdupq_n_u64(IEEE_BINARY64_SIGN_BIT), res.vect_u64);
    return res;
}

__m128i _mm_cvttps_epu32(__m128 a)
{
    __m128i res, flag;
    res.vect_u32 = vcvtq_u32_f32(a.vect_f32);
    a.vect_f32 = vrndq_f32(a.vect_f32);
    flag = _mm_check_ps_to_u32(a);
    res.vect_u32 = vbslq_u32(flag.vect_u32, vdupq_n_u32(UINT32_MAX), res.vect_u32);
    return res;
}

__m128i _mm_cvttps_epu64(__m128 a)
{
    __m128i res, flag;
    __m128d tmp;
    tmp.vect_f64 = vcvt_f64_f32(vget_low_f32(a.vect_f32));
    res.vect_u64 = vcvtq_u64_f64(tmp.vect_f64);
    tmp.vect_f64 = vrndq_f64(tmp.vect_f64);
    flag = _mm_check_pd_to_u64(tmp);
    res.vect_u64 = vbslq_u64(flag.vect_u64, vdupq_n_u64(UINT64_MAX), res.vect_u64);
    return res;
}

int _mm_cvtt_roundsd_i32(__m128d a, int sae)
{
    UNUSED(sae);
    a.vect_f64 = vrndq_f64(a.vect_f64);
    Type64 val;
    val.f = vgetq_lane_f64(a.vect_f64, 0);
    int32_t res = (int32_t)val.f;
    float64_t op2 = (float64_t)INT32_MAX;
    if ((val.u & IEEE_BINARY64_POS_INF) == IEEE_BINARY64_POS_INF ||
        __builtin_fabs(val.f) > op2) {
        res = IEEE_BINARY32_SIGN_BIT;
    }
    return res;
}

__int64 _mm_cvtt_roundsd_i64(__m128d a, int sae)
{
    UNUSED(sae);
    a.vect_f64 = vrndq_f64(a.vect_f64);
    Type64 val;
    val.f = vgetq_lane_f64(a.vect_f64, 0);
    int64_t res = vcvtd_s64_f64(val.f);
    float64_t op2 = (float64_t)INT64_MAX;
    if ((val.u & IEEE_BINARY64_POS_INF) == IEEE_BINARY64_POS_INF ||
        __builtin_fabs(val.f) >= op2) {
        res = IEEE_BINARY64_SIGN_BIT;
    }
    return res;
}

int _mm_cvtt_roundsd_si32(__m128d a, int sae)
{
    UNUSED(sae);
    a.vect_f64 = vrndq_f64(a.vect_f64);
    Type64 val;
    val.f = vgetq_lane_f64(a.vect_f64, 0);
    int32_t res = (int32_t)val.f;
    float64_t op2 = (float64_t)INT32_MAX;
    if ((val.u & IEEE_BINARY64_POS_INF) == IEEE_BINARY64_POS_INF ||
        __builtin_fabs(val.f) > op2) {
        res = IEEE_BINARY32_SIGN_BIT;
    }
    return res;
}

__int64 _mm_cvtt_roundsd_si64(__m128d a, int sae)
{
    UNUSED(sae);
    a.vect_f64 = vrndq_f64(a.vect_f64);
    Type64 val;
    val.f = vgetq_lane_f64(a.vect_f64, 0);
    int64_t res = vcvtd_s64_f64(val.f);
    float64_t op2 = (float64_t)INT64_MAX;
    if ((val.u & IEEE_BINARY64_POS_INF) == IEEE_BINARY64_POS_INF ||
        __builtin_fabs(val.f) >= op2) {
        res = IEEE_BINARY64_SIGN_BIT;
    }
    return res;
}

unsigned int _mm_cvtt_roundsd_u32(__m128d a, int sae)
{
    UNUSED(sae);
    a.vect_f64 = vrndq_f64(a.vect_f64);
    Type64 val;
    val.f = vgetq_lane_f64(a.vect_f64, 0);
    uint32_t res = (uint32_t)val.f;
    float64_t op2 = (float64_t)UINT32_MAX;
    if ((val.u & IEEE_BINARY64_POS_INF) == IEEE_BINARY64_POS_INF ||
        __builtin_fabs(val.f) > op2 || val.f < 0.0) {
        res = UINT32_MAX;
    }
    return res;
}

unsigned __int64 _mm_cvtt_roundsd_u64(__m128d a, int sae)
{
    UNUSED(sae);
    a.vect_f64 = vrndq_f64(a.vect_f64);
    Type64 val;
    val.f = vgetq_lane_f64(a.vect_f64, 0);
    uint64_t res = vcvtd_u64_f64(val.f);
    float64_t op2 = (float64_t)UINT64_MAX;
    if ((val.u & IEEE_BINARY64_POS_INF) == IEEE_BINARY64_POS_INF ||
        __builtin_fabs(val.f) >= op2 || val.f < 0.0) {
        res = UINT64_MAX;
    }
    return res;
}

int _mm_cvtt_roundss_i32(__m128 a, int sae)
{
    UNUSED(sae);
    a.vect_f32 = vrndq_f32(a.vect_f32);
    Type32 val;
    val.f = vgetq_lane_f32(a.vect_f32, 0);
    int32_t res = vcvts_s32_f32(val.f);
    float32_t op2 = (float32_t)INT32_MAX;
    if ((val.u & IEEE_BINARY32_POS_INF) == IEEE_BINARY32_POS_INF ||
        __builtin_fabsf(val.f) >= op2) {
        res = IEEE_BINARY32_SIGN_BIT;
    }
    return res;
}

__int64 _mm_cvtt_roundss_i64(__m128 a, int sae)
{
    UNUSED(sae);
    a.vect_f32 = vrndq_f32(a.vect_f32);
    Type32 val;
    val.f = vgetq_lane_f32(a.vect_f32, 0);
    int64_t res = (int64_t)(val.f);
    float32_t op2 = (float32_t)INT64_MAX;
    if ((val.u & IEEE_BINARY32_POS_INF) == IEEE_BINARY32_POS_INF ||
        __builtin_fabsf(val.f) > op2) {
        res = IEEE_BINARY64_SIGN_BIT;
    }
    return res;
}

int _mm_cvtt_roundss_si32(__m128 a, int sae)
{
    UNUSED(sae);
    a.vect_f32 = vrndq_f32(a.vect_f32);
    Type32 val;
    val.f = vgetq_lane_f32(a.vect_f32, 0);
    int res = vcvts_s32_f32(val.f);
    float32_t op2 = (float32_t)INT32_MAX;
    if ((val.u & IEEE_BINARY32_POS_INF) == IEEE_BINARY32_POS_INF ||
        __builtin_fabsf(val.f) >= op2) {
        res = IEEE_BINARY32_SIGN_BIT;
    }
    return res;
}

__int64 _mm_cvtt_roundss_si64(__m128 a, int sae)
{
    UNUSED(sae);
    a.vect_f32 = vrndq_f32(a.vect_f32);
    Type32 val;
    val.f = vgetq_lane_f32(a.vect_f32, 0);
    int64_t res = (int64_t)(val.f);
    float32_t op2 = (float32_t)INT64_MAX;
    if ((val.u & IEEE_BINARY32_POS_INF) == IEEE_BINARY32_POS_INF ||
        __builtin_fabsf(val.f) > op2) {
        res = IEEE_BINARY64_SIGN_BIT;
    }
    return res;
}

unsigned int _mm_cvtt_roundss_u32(__m128 a, int sae)
{
    UNUSED(sae);
    a.vect_f32 = vrndq_f32(a.vect_f32);
    Type32 val;
    val.f = vgetq_lane_f32(a.vect_f32, 0);
    uint32_t res = vcvts_u32_f32(val.f);
    float32_t op2 = (float32_t)UINT32_MAX;
    if ((val.u & IEEE_BINARY32_POS_INF) == IEEE_BINARY32_POS_INF ||
        __builtin_fabsf(val.f) >= op2 || val.f < 0.0f) {
        res = UINT32_MAX;
    }
    return res;
}

unsigned __int64 _mm_cvtt_roundss_u64(__m128 a, int sae)
{
    UNUSED(sae);
    a.vect_f32 = vrndq_f32(a.vect_f32);
    Type32 val;
    val.f = vgetq_lane_f32(a.vect_f32, 0);
    uint64_t res = (uint64_t)val.f;
    float32_t op2 = (float32_t)UINT64_MAX;
    if ((val.u & IEEE_BINARY32_POS_INF) == IEEE_BINARY32_POS_INF ||
        __builtin_fabsf(val.f) > op2 || val.f < 0.0f) {
        res = UINT64_MAX;
    }
    return res;
}

int _mm_cvttsd_i32(__m128d a)
{
    a.vect_f64 = vrndq_f64(a.vect_f64);
    Type64 val;
    val.f = vgetq_lane_f64(a.vect_f64, 0);
    int32_t res = (int32_t)val.f;
    float64_t op2 = (float64_t)INT32_MAX;
    if ((val.u & IEEE_BINARY64_POS_INF) == IEEE_BINARY64_POS_INF ||
        __builtin_fabs(val.f) > op2) {
        res = IEEE_BINARY32_SIGN_BIT;
    }
    return res;
}

__int64 _mm_cvttsd_i64(__m128d a)
{
    a.vect_f64 = vrndq_f64(a.vect_f64);
    Type64 val;
    val.f = vgetq_lane_f64(a.vect_f64, 0);
    int64_t res = vcvtd_s64_f64(val.f);
    float64_t op2 = (float64_t)INT64_MAX;
    if ((val.u & IEEE_BINARY64_POS_INF) == IEEE_BINARY64_POS_INF ||
        __builtin_fabs(val.f) >= op2) {
        res = IEEE_BINARY64_SIGN_BIT;
    }
    return res;
}

unsigned int _mm_cvttsd_u32(__m128d a)
{
    a.vect_f64 = vrndq_f64(a.vect_f64);
    Type64 val;
    val.f = vgetq_lane_f64(a.vect_f64, 0);
    uint32_t res = (uint32_t)val.f;
    float64_t op2 = (float64_t)UINT32_MAX;
    if ((val.u & IEEE_BINARY64_POS_INF) == IEEE_BINARY64_POS_INF ||
        __builtin_fabs(val.f) > op2 || val.f < 0.0) {
        res = UINT32_MAX;
    }
    return res;
}

unsigned __int64 _mm_cvttsd_u64(__m128d a)
{
    a.vect_f64 = vrndq_f64(a.vect_f64);
    Type64 val;
    val.f = vgetq_lane_f64(a.vect_f64, 0);
    uint64_t res = vcvtd_u64_f64(val.f);
    float64_t op2 = (float64_t)UINT64_MAX;
    if ((val.u & IEEE_BINARY64_POS_INF) == IEEE_BINARY64_POS_INF ||
        __builtin_fabs(val.f) >= op2 || val.f < 0.0) {
        res = UINT64_MAX;
    }
    return res;
}

int _mm_cvttss_i32(__m128 a)
{
    a.vect_f32 = vrndq_f32(a.vect_f32);
    Type32 val;
    val.f = vgetq_lane_f32(a.vect_f32, 0);
    int32_t res = vcvts_s32_f32(val.f);
    float32_t op2 = (float32_t)INT32_MAX;
    if ((val.u & IEEE_BINARY32_POS_INF) == IEEE_BINARY32_POS_INF ||
        __builtin_fabsf(val.f) >= op2) {
        res = IEEE_BINARY32_SIGN_BIT;
    }
    return res;
}

__int64 _mm_cvttss_i64(__m128 a)
{
    a.vect_f32 = vrndq_f32(a.vect_f32);
    Type32 val;
    val.f = vgetq_lane_f32(a.vect_f32, 0);
    int64_t res = (int64_t)(val.f);
    float32_t op2 = (float32_t)INT64_MAX;
    if ((val.u & IEEE_BINARY32_POS_INF) == IEEE_BINARY32_POS_INF ||
        __builtin_fabsf(val.f) > op2) {
        res = IEEE_BINARY64_SIGN_BIT;
    }
    return res;
}

unsigned int _mm_cvttss_u32(__m128 a)
{
    a.vect_f32 = vrndq_f32(a.vect_f32);
    Type32 val;
    val.f = vgetq_lane_f32(a.vect_f32, 0);
    uint32_t res = vcvts_u32_f32(val.f);
    float32_t op2 = (float32_t)UINT32_MAX;
    if ((val.u & IEEE_BINARY32_POS_INF) == IEEE_BINARY32_POS_INF ||
        __builtin_fabsf(val.f) >= op2 || val.f < 0.0f) {
        res = UINT32_MAX;
    }
    return res;
}

unsigned __int64 _mm_cvttss_u64(__m128 a)
{
    a.vect_f32 = vrndq_f32(a.vect_f32);
    Type32 val;
    val.f = vgetq_lane_f32(a.vect_f32, 0);
    uint64_t res = (uint64_t)val.f;
    float32_t op2 = (float32_t)UINT64_MAX;
    if ((val.u & IEEE_BINARY32_POS_INF) == IEEE_BINARY32_POS_INF ||
        __builtin_fabsf(val.f) > op2 || val.f < 0.0f) {
        res = UINT64_MAX;
    }
    return res;
}

__m128d _mm_cvtu32_sd(__m128d a, unsigned int b)
{
    __m128d res;
    res.vect_f64 = vsetq_lane_f64(vcvtd_f64_u64(b), a.vect_f64, 0);
    return res;
}

__m128 _mm_cvtu32_ss(__m128 a, unsigned int b)
{
    __m128 res;
    res.vect_f32 = vsetq_lane_f32(vcvts_f32_u32(b), a.vect_f32, 0);
    return res;
}

__m128d _mm_cvtu64_sd(__m128d a, unsigned __int64 b)
{
    __m128d res;
    res.vect_f64 = vsetq_lane_f64(vcvtd_f64_u64(b), a.vect_f64, 0);
    return res;
}

__m128 _mm_cvtu64_ss(__m128 a, unsigned __int64 b)
{
    __m128 res;
    res.vect_f32 = vsetq_lane_f32((float32_t)b, a.vect_f32, 0);
    return res;
}

__m128i _mm_cvtusepi16_epi8(__m128i a)
{
    __m128i res;
    res.vect_u8 = vcombine_u8(vqmovn_u16(a.vect_u16), vdup_n_u8(0));
    return res;
}

__m128i _mm_cvtusepi32_epi16(__m128i a)
{
    __m128i res;
    res.vect_u16 = vcombine_u16(vqmovn_u32(a.vect_u32), vdup_n_u16(0));
    return res;
}

__m128i _mm_cvtusepi32_epi8(__m128i a)
{
    __m128i res;
    __m128i zero;
    zero.vect_u8 = vdupq_n_u8(0);
    res.vect_u16 = vqmovnq_u32(a.vect_u32, zero.vect_u32);
    res.vect_u8 = vqmovnq_u16(res.vect_u16, zero.vect_u16);
    return res;
}

__m128i _mm_cvtusepi64_epi16(__m128i a)
{
    __m128i res;
    __m128i zero;
    zero.vect_u16 = vdupq_n_u16(0);
    res.vect_u32 = vqmovnq_u64(a.vect_u64, zero.vect_u64);
    res.vect_u16 = vqmovnq_u32(res.vect_u32, zero.vect_u32);
    return res;
}

__m128i _mm_cvtusepi64_epi32(__m128i a)
{
    __m128i res;
    res.vect_u32 = vqmovnq_u64(a.vect_u64, vdupq_n_u64(0));
    return res;
}

__m128i _mm_cvtusepi64_epi8(__m128i a)
{
    __m128i res;
    __m128i zero;
    zero.vect_u32 = vdupq_n_u32(0);
    res.vect_u32 = vqmovnq_u64(a.vect_u64, zero.vect_u64);
    res.vect_u16 = vqmovnq_u32(res.vect_u32, zero.vect_u32);
    res.vect_u8 = vqmovnq_u16(res.vect_u16, zero.vect_u16);
    return res;
}

__m128i _mm_dpwssd_epi32(__m128i src, __m128i a, __m128i b)
{
    __m128i res;
    int32x4_t lo = vmull_s16(vget_low_s16(a.vect_s16), vget_low_s16(b.vect_s16));
    int32x4_t hi = vmull_high_s16(a.vect_s16, b.vect_s16);
    res.vect_s32 = vaddq_s32(src.vect_s32, vpaddq_s32(lo, hi));
    return res;
}

__m128i _mm_dpwssds_epi32(__m128i src, __m128i a, __m128i b)
{
    __m128i res;
    int32x4_t lo = vmull_s16(vget_low_s16(a.vect_s16), vget_low_s16(b.vect_s16));
    int32x4_t hi = vmull_high_s16(a.vect_s16, b.vect_s16);
    int32x4_t al = vuzp1q_s32(lo, hi);
    int32x4_t ah = vuzp2q_s32(lo, hi);
    int64x2_t tmp1 = vaddw_s32(vaddl_s32(vget_low_s32(al), vget_low_s32(ah)), vget_low_s32(src.vect_s32));
    int64x2_t tmp2 = vaddw_s32(vaddl_high_s32(al, ah), vget_high_s32(src.vect_s32));
    res.vect_s32 = vcombine_s32(vqmovn_s64(tmp1), vqmovn_s64(tmp2));
    return res;
}

__m128d _mm_fixupimm_pd(__m128d a, __m128d b, __m128i c, int imm8)
{
    (void)imm8;
    __m128d res;
    res.vect_f64[0] =
        fixupimm_pd(vgetq_lane_f64(a.vect_f64, 0), vgetq_lane_f64(b.vect_f64, 0), vgetq_lane_s64(c.vect_s64, 0));
    res.vect_f64[1] =
        fixupimm_pd(vgetq_lane_f64(a.vect_f64, 1), vgetq_lane_f64(b.vect_f64, 1), vgetq_lane_s64(c.vect_s64, 1));
    return res;
}

__m128 _mm_fixupimm_ps(__m128 a, __m128 b, __m128i c, int imm8)
{
    (void)imm8;
    __m128 res;
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        res.vect_f32[i] = fixupimm_ps(a.vect_f32[i], b.vect_f32[i], c.vect_s32[i]);
    }
    return res;
}

__m128d _mm_fixupimm_sd(__m128d a, __m128d b, __m128i c, int imm8)
{
    (void)imm8;
    __m128d res = b;
    res.vect_f64 = vsetq_lane_f64(
        fixupimm_pd(vgetq_lane_f64(a.vect_f64, 0), vgetq_lane_f64(b.vect_f64, 0), vgetq_lane_s64(c.vect_s64, 0)),
        res.vect_f64, 0);
    return res;
}

__m128d _mm_fixupimm_round_sd(__m128d a, __m128d b, __m128i c, int imm8, int sae)
{
    (void)sae;
    return _mm_fixupimm_sd(a, b, c, imm8);
}

__m128 _mm_fixupimm_ss(__m128 a, __m128 b, __m128i c, int imm8)
{
    (void)imm8;
    __m128 res = b;
    res.vect_f32 = vsetq_lane_f32(
        fixupimm_ps(vgetq_lane_f32(a.vect_f32, 0), vgetq_lane_f32(b.vect_f32, 0), vgetq_lane_s32(c.vect_s32, 0)),
        res.vect_f32, 0);
    return res;
}

__m128 _mm_fixupimm_round_ss(__m128 a, __m128 b, __m128i c, int imm8, int sae)
{
    (void)sae;
    return _mm_fixupimm_ss(a, b, c, imm8);
}

__m128d _mm_fmadd_round_sd(__m128d a, __m128d b, __m128d c, int rounding)
{
    __m128d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f64 = vfmaq_f64(c.vect_f64, a.vect_f64, b.vect_f64);
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), res.vect_f64, 1);
    reset_fpcr_rm(recVal);
    return res;
}

__m128 _mm_fmadd_round_ss(__m128 a, __m128 b, __m128 c, int rounding)
{
    __m128 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f32 = vfmaq_f32(c.vect_f32, a.vect_f32, b.vect_f32);
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(res.vect_f32, 0), a.vect_f32, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__m128d _mm_fmsub_round_sd(__m128d a, __m128d b, __m128d c, int rounding)
{
    __m128d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f64 = vfmaq_f64(vnegq_f64(c.vect_f64), a.vect_f64, b.vect_f64);
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(res.vect_f64, 0), a.vect_f64, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__m128 _mm_fmsub_round_ss(__m128 a, __m128 b, __m128 c, int rounding)
{
    __m128 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f32 = vfmaq_f32(vnegq_f32(c.vect_f32), a.vect_f32, b.vect_f32);
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(res.vect_f32, 0), a.vect_f32, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__m128d _mm_fnmadd_round_sd(__m128d a, __m128d b, __m128d c, int rounding)
{
    __m128d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f64 = vfmsq_f64(c.vect_f64, a.vect_f64, b.vect_f64);
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(res.vect_f64, 0), a.vect_f64, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__m128 _mm_fnmadd_round_ss(__m128 a, __m128 b, __m128 c, int rounding)
{
    __m128 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f32 = vfmsq_f32(c.vect_f32, a.vect_f32, b.vect_f32);
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(res.vect_f32, 0), a.vect_f32, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__m128d _mm_fnmsub_round_sd(__m128d a, __m128d b, __m128d c, int rounding)
{
    __m128d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f64 = vfmsq_f64(vnegq_f64(c.vect_f64), a.vect_f64, b.vect_f64);
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(res.vect_f64, 0), a.vect_f64, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__m128 _mm_fnmsub_round_ss(__m128 a, __m128 b, __m128 c, int rounding)
{
    __m128 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f32 = vfmsq_f32(vnegq_f32(c.vect_f32), a.vect_f32, b.vect_f32);
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(res.vect_f32, 0), a.vect_f32, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__m128d _mm_getexp_pd(__m128d a)
{
    __m128d res;
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    for (int i = 0; i < SVE_DATA_CHANNEL_SECOND; i++) {
        res.vect_f64[i] = __builtin_log2(__builtin_fabs(a.vect_f64[i]));
    }
    res.vect_f64 = vrndmq_f64(res.vect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

__m128 _mm_getexp_ps(__m128 a)
{
    __m128 res;
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        res.vect_f32[i] = __builtin_log2(__builtin_fabsf(a.vect_f32[i]));
    }
    res.vect_f32 = vrndmq_f32(res.vect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

__m128d _mm_getexp_sd(__m128d a, __m128d b)
{
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    b.vect_f64[0] = __builtin_log2(__builtin_fabs(b.vect_f64[0]));
    b.vect_f64 = vrndmq_f64(b.vect_f64);
    a.vect_f64[0] = b.vect_f64[0];
    reset_fpcr_rm(recVal);
    return a;
}

__m128 _mm_getexp_ss(__m128 a, __m128 b)
{
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    b.vect_f32[0] = __builtin_log2(__builtin_fabsf(b.vect_f32[0]));
    b.vect_f32 = vrndmq_f32(b.vect_f32);
    a.vect_f32[0] = b.vect_f32[0];
    reset_fpcr_rm(recVal);
    return a;
}

__m128d _mm_getexp_round_sd(__m128d a, __m128d b, int sae)
{
    (void)sae;
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    b.vect_f64[0] = __builtin_log2(__builtin_fabs(b.vect_f64[0]));
    b.vect_f64 = vrndmq_f64(b.vect_f64);
    a.vect_f64[0] = b.vect_f64[0];
    reset_fpcr_rm(recVal);
    return a;
}

__m128 _mm_getexp_round_ss(__m128 a, __m128 b, int sae)
{
    (void)sae;
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    b.vect_f32[0] = __builtin_log2(__builtin_fabsf(b.vect_f32[0]));
    b.vect_f32 = vrndmq_f32(b.vect_f32);
    a.vect_f32[0] = b.vect_f32[0];
    reset_fpcr_rm(recVal);
    return a;
}

__m128d _mm_getmant_pd(__m128d ma, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc)
{
    __m128d res;
    res = getmant_pd(ma, interv, sc);
    return res;
}

__m128 _mm_getmant_ps(__m128 ma, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc)
{
    __m128 res;
    res = getmant_ps(ma, interv, sc);
    return res;
}

__m128d _mm_getmant_sd(__m128d ma, __m128d mb, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc)
{
    __m128d res = ma;
    __m128d tmp = getmant_pd(mb, interv, sc);
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(tmp.vect_f64, 0), res.vect_f64, 0);
    return res;
}

__m128d _mm_getmant_round_sd(__m128d ma, __m128d mb, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc, int sae)
{
    (void)sae;
    return _mm_getmant_sd(ma, mb, interv, sc);
}

__m128 _mm_getmant_ss(__m128 ma, __m128 mb, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc)
{
    __m128 res = ma;
    __m128 tmp = getmant_ps(mb, interv, sc);
    res.vect_f32[0] = tmp.vect_f32[0];
    return res;
}

__m128 _mm_getmant_round_ss(__m128 ma, __m128 mb, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc, int sae)
{
    (void)sae;
    return _mm_getmant_ss(ma, mb, interv, sc);
}

void _mm_i32scatter_epi32(void *base_addr, __m128i vindex, __m128i a, const int scale)
{
    *((int32_t *)((int8_t *)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, SVE_DATA_CHANNEL_ZERO) * scale)) =
        vgetq_lane_s32(a.vect_s32, SVE_DATA_CHANNEL_ZERO);
    *((int32_t *)((int8_t *)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, SVE_DATA_CHANNEL_FIRST) * scale)) =
        vgetq_lane_s32(a.vect_s32, SVE_DATA_CHANNEL_FIRST);
    *((int32_t *)((int8_t *)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, SVE_DATA_CHANNEL_SECOND) * scale)) =
        vgetq_lane_s32(a.vect_s32, SVE_DATA_CHANNEL_SECOND);
    *((int32_t *)((int8_t *)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, SVE_DATA_CHANNEL_THIRD) * scale)) =
        vgetq_lane_s32(a.vect_s32, SVE_DATA_CHANNEL_THIRD);
}

void _mm_i32scatter_epi64(void *base_addr, __m128i vindex, __m128i a, const int scale)
{
    *((int64_t *)((int8_t *)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, SVE_DATA_CHANNEL_ZERO) * scale)) =
        vgetq_lane_s64(a.vect_s64, SVE_DATA_CHANNEL_ZERO);
    *((int64_t *)((int8_t *)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, SVE_DATA_CHANNEL_FIRST) * scale)) =
        vgetq_lane_s64(a.vect_s64, SVE_DATA_CHANNEL_FIRST);
}

void _mm_i32scatter_pd(void *base_addr, __m128i vindex, __m128d a, const int scale)
{
    *((float64_t *)((int8_t *)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, SVE_DATA_CHANNEL_ZERO) * scale)) =
        vgetq_lane_f64(a.vect_f64, SVE_DATA_CHANNEL_ZERO);
    *((float64_t *)((int8_t *)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, SVE_DATA_CHANNEL_FIRST) * scale)) =
        vgetq_lane_f64(a.vect_f64, SVE_DATA_CHANNEL_FIRST);
}

void _mm_i32scatter_ps(void *base_addr, __m128i vindex, __m128 a, const int scale)
{
    *((float32_t *)((int8_t *)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, SVE_DATA_CHANNEL_ZERO) * scale)) =
        vgetq_lane_f32(a.vect_f32, SVE_DATA_CHANNEL_ZERO);
    *((float32_t *)((int8_t *)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, SVE_DATA_CHANNEL_FIRST) * scale)) =
        vgetq_lane_f32(a.vect_f32, SVE_DATA_CHANNEL_FIRST);
    *((float32_t *)((int8_t *)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, SVE_DATA_CHANNEL_SECOND) * scale)) =
        vgetq_lane_f32(a.vect_f32, SVE_DATA_CHANNEL_SECOND);
    *((float32_t *)((int8_t *)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, SVE_DATA_CHANNEL_THIRD) * scale)) =
        vgetq_lane_f32(a.vect_f32, SVE_DATA_CHANNEL_THIRD);
}

void _mm_i64scatter_epi32(void *base_addr, __m128i vindex, __m128i a, const int scale)
{
    *((int32_t *)((int8_t *)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64, SVE_DATA_CHANNEL_ZERO) * scale)) =
        vgetq_lane_s32(a.vect_s32, SVE_DATA_CHANNEL_ZERO);
    *((int32_t *)((int8_t *)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64, SVE_DATA_CHANNEL_FIRST) * scale)) =
        vgetq_lane_s32(a.vect_s32, SVE_DATA_CHANNEL_FIRST);
}

void _mm_i64scatter_epi64(void *base_addr, __m128i vindex, __m128i a, const int scale)
{
    *((int64_t *)((int8_t *)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64, SVE_DATA_CHANNEL_ZERO) * scale)) =
        vgetq_lane_s64(a.vect_s64, SVE_DATA_CHANNEL_ZERO);
    *((int64_t *)((int8_t *)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64, SVE_DATA_CHANNEL_FIRST) * scale)) =
        vgetq_lane_s64(a.vect_s64, SVE_DATA_CHANNEL_FIRST);
}

void _mm_i64scatter_pd(void *base_addr, __m128i vindex, __m128d a, const int scale)
{
    *((float64_t *)((int8_t *)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64, SVE_DATA_CHANNEL_ZERO) * scale)) =
        vgetq_lane_f64(a.vect_f64, SVE_DATA_CHANNEL_ZERO);
    *((float64_t *)((int8_t *)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64, SVE_DATA_CHANNEL_FIRST) * scale)) =
        vgetq_lane_f64(a.vect_f64, SVE_DATA_CHANNEL_FIRST);
}

void _mm_i64scatter_ps(void *base_addr, __m128i vindex, __m128 a, const int scale)
{
    *((float32_t *)((int8_t *)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64, SVE_DATA_CHANNEL_ZERO) * scale)) =
        vgetq_lane_f32(a.vect_f32, SVE_DATA_CHANNEL_ZERO);
    *((float32_t *)((int8_t *)base_addr + (int64_t)vgetq_lane_s64(vindex.vect_s64, SVE_DATA_CHANNEL_FIRST) * scale)) =
        vgetq_lane_f32(a.vect_f32, SVE_DATA_CHANNEL_FIRST);
}

__m128i _mm_loadu_epi16(void const * mem_addr)
{
    __m128i res;
    res.vect_s16 = vld1q_s16((const int16_t *)mem_addr);
    return res;
}

__m128i _mm_loadu_epi32(void const * mem_addr)
{
    __m128i res;
    res.vect_s32 = vld1q_s32((int32_t const *)mem_addr);
    return res;
}

__m128i _mm_loadu_epi64(void const * mem_addr)
{
    __m128i res;
    res.vect_s64 = vld1q_s64((const int64_t *)mem_addr);
    return res;
}

__m128i _mm_loadu_epi8(void const * mem_addr)
{
    __m128i res;
    res.vect_s8 = vld1q_s8((const int8_t *)mem_addr);
    return res;
}

__m128i _mm_lzcnt_epi32(__m128i a)
{
    __m128i dst;
    dst.vect_s32 = vclzq_s32(a.vect_s32);
    return dst;
}

FORCE_INLINE uint64_t _mm_mul_madd52hi(uint64_t a, uint64_t b)
{
    int fracBit = 52;
    int extBit = 12;
    uint64_t resHigh = 0;
    uint64_t resLow = 0;
    __asm__ __volatile__("umulh %[high], %[x], %[y] \n\t"
        "mul %[low], %[x], %[y]    \n\t"
        : [ high ] "+r"(resHigh), [ low ] "+r"(resLow)
        : [ x ] "r"(a), [ y ] "r"(b));
    uint64_t res = (resLow >> fracBit) | (resHigh << extBit);
    return (res & FP64_SIGNIF_MASK);
}

__m128i _mm_madd52hi_epu64(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u64 = vdupq_n_u64(FP64_SIGNIF_MASK);
    b.vect_u64 = vandq_u64(b.vect_u64, tmp1.vect_u64);
    c.vect_u64 = vandq_u64(c.vect_u64, tmp1.vect_u64);
    tmp2.vect_u64[0] = _mm_mul_madd52hi(b.vect_u64[0], c.vect_u64[0]);
    tmp2.vect_u64[1] = _mm_mul_madd52hi(b.vect_u64[1], c.vect_u64[1]);
    res.vect_u64 = vaddq_u64(a.vect_u64, tmp2.vect_u64);
    return res;
}

__m128i _mm_madd52lo_epu64(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u64 = vdupq_n_u64(FP64_SIGNIF_MASK);
    b.vect_u64 = vandq_u64(b.vect_u64, tmp1.vect_u64);
    c.vect_u64 = vandq_u64(c.vect_u64, tmp1.vect_u64);
    tmp2.vect_u64[0] = b.vect_u64[0] * c.vect_u64[0];
    tmp2.vect_u64[1] = b.vect_u64[1] * c.vect_u64[1];
    tmp2.vect_u64 = vandq_u64(tmp2.vect_u64, tmp1.vect_u64);
    res.vect_u64 = vaddq_u64(a.vect_u64, tmp2.vect_u64);
    return res;
}

__m128i _mm_max_epi64(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_s64[0] = a.vect_s64[0] > b.vect_s64[0] ? a.vect_s64[0] : b.vect_s64[0];
    dst.vect_s64[1] = a.vect_s64[1] > b.vect_s64[1] ? a.vect_s64[1] : b.vect_s64[1];
    return dst;
}

__m128i _mm_max_epu64(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_u64[0] = a.vect_u64[0] > b.vect_u64[0] ? a.vect_u64[0] : b.vect_u64[0];
    dst.vect_u64[1] = a.vect_u64[1] > b.vect_u64[1] ? a.vect_u64[1] : b.vect_u64[1];
    return dst;
}

__m128i _mm_min_epi64(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_s64[0] = a.vect_s64[0] < b.vect_s64[0] ? a.vect_s64[0] : b.vect_s64[0];
    dst.vect_s64[1] = a.vect_s64[1] < b.vect_s64[1] ? a.vect_s64[1] : b.vect_s64[1];
    return dst;
}

__m128i _mm_min_epu64(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_u64[0] = a.vect_u64[0] < b.vect_u64[0] ? a.vect_u64[0] : b.vect_u64[0];
    dst.vect_u64[1] = a.vect_u64[1] < b.vect_u64[1] ? a.vect_u64[1] : b.vect_u64[1];
    return dst;
}

/* sae parameter is not supported in this function */
__m128d _mm_max_round_sd(__m128d a, __m128d b, int sae)
{
    (void)sae;
    __m128d res;
    res.vect_f64 = vmaxq_f64(a.vect_f64, b.vect_f64);
    res.vect_f64 = vcopyq_laneq_f64_inner(res.vect_f64, 1, a.vect_f64, 1);
    return res;
}

/* sae parameter is not supported in this function */
__m128 _mm_max_round_ss(__m128 a, __m128 b, int sae)
{
    (void)sae;
    float32_t aLane0 = vgetq_lane_f32(a.vect_f32, 0);
    float32_t bLane0 = vgetq_lane_f32(b.vect_f32, 0);
    float32_t tmp = aLane0 > bLane0 ? aLane0 : bLane0;
    a.vect_f32 = vsetq_lane_f32(tmp, a.vect_f32, 0);
    return a;
}

/* sae parameter is not supported in this function */
__m128d _mm_min_round_sd(__m128d a, __m128d b, int sae)
{
    (void)sae;
    __m128d ret;
    float64x2_t res = vminq_f64(a.vect_f64, b.vect_f64);
    res = vcopyq_laneq_f64_inner(res, 1, a.vect_f64, 1);
    ret.vect_f64 = res;
    return ret;
}

/* sae parameter is not supported in this function */
__m128 _mm_min_round_ss(__m128 a, __m128 b, int sae)
{
    (void)sae;
    float32_t aLane0 = vgetq_lane_f32(a.vect_f32, 0);
    float32_t bLane0 = vgetq_lane_f32(b.vect_f32, 0);
    float32_t tmp = aLane0 < bLane0 ? aLane0 : bLane0;
    a.vect_f32 = vsetq_lane_f32(tmp, a.vect_f32, 0);
    return a;
}

__m128i _mm_movm_epi8(__mmask16 k)
{
    __m128i res, vecMask1, vecMask2, vecMask;
    uint16_t mask2[0x8] = {0x100, 0x200, 0x400, 0x800, 0x1000, 0x2000, 0x4000, 0x8000};
    vecMask1.vect_u16 = vld1q_u16(g_mask_epi16);
    vecMask2.vect_u16 = vld1q_u16(mask2);
    vecMask1.vect_u16 = vtstq_u16(vdupq_n_u16(k), vecMask1.vect_u16);
    vecMask2.vect_u16 = vtstq_u16(vdupq_n_u16(k), vecMask2.vect_u16);
    vecMask.vect_u8 = vuzp1q_u8(vecMask1.vect_u8, vecMask2.vect_u8);
    res.vect_u8 = vbslq_u8(vecMask.vect_u8, vdupq_n_u8(-1), vdupq_n_u8(0));
    return res;
}

__m128i _mm_movm_epi16(__mmask8 k)
{
    __m128i res;
    uint16x8_t flag = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    res.vect_s16 = vbslq_s16(flag, vdupq_n_s16(-1), vdupq_n_s16(0));
    return res;
}

__m128i _mm_movm_epi32(__mmask8 k)
{
    __m128i res;
    res.vect_s32 = vdupq_n_s32(0);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    res.vect_s32 = vbslq_s32(flag, vdupq_n_s32(-1), res.vect_s32);
    return res;
}

__m128i _mm_movm_epi64(__mmask8 k)
{
    __m128i res;
    res.vect_s64 = vdupq_n_s64(0);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res.vect_s64 = vbslq_s64(flag, vdupq_n_s64(-1), res.vect_s64);
    return res;
}

__m128d _mm_mul_round_sd(__m128d a, __m128d b, int rounding)
{
    __m128d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f64 = vmulq_f64(a.vect_f64, b.vect_f64);
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(res.vect_f64, 0), a.vect_f64, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__m128 _mm_mul_round_ss(__m128 a, __m128 b, int rounding)
{
    __m128 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f32 = vmulq_f32(a.vect_f32, b.vect_f32);
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(res.vect_f32, 0), a.vect_f32, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__m128i _mm_or_epi32(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_s32 = vorrq_s32(a.vect_s32, b.vect_s32);
    return dst;
}

__m128i _mm_or_epi64(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_s64 = vorrq_s64(a.vect_s64, b.vect_s64);
    return dst;
}

__m128i _mm_permutex2var_epi8(__m128i a, __m128i idx, __m128i b)
{
    __m128i res;
    uint8x16_t vectOff = vandq_u8(idx.vect_u8, vdupq_n_u8(0x0f));
    int8x16_t vectA = vqtbl1q_s8(a.vect_s8, vectOff);
    int8x16_t vectB = vqtbl1q_s8(b.vect_s8, vectOff);
    uint8x16_t mask = vtstq_u8(idx.vect_u8, vdupq_n_u8(0x10));
    res.vect_s8 = vbslq_s8(mask, vectB, vectA);
    return res;
}

__m128i _mm_permutex2var_epi16(__m128i a, __m128i idx, __m128i b)
{
    __m128i tmp1, tmp2, res;
    tmp1.vect_u16 = vmulq_u16(vandq_u16(idx.vect_u16, vdupq_n_u16(0x7)), vdupq_n_u16(0x2));
    tmp2.vect_u16 = vaddq_u16(tmp1.vect_u16, vdupq_n_u16(0x1));
    tmp2.vect_u8 = vtrn1q_u8(tmp1.vect_u8, tmp2.vect_u8);
    a.vect_u8 = vqtbl1q_u8(a.vect_u8, tmp2.vect_u8);
    b.vect_u8 = vqtbl1q_u8(b.vect_u8, tmp2.vect_u8);
    idx.vect_u16 = vceqzq_u16(vandq_u16(idx.vect_u16, vdupq_n_u16(0x8)));
    res.vect_s16 = vbslq_s16(idx.vect_u16, a.vect_s16, b.vect_s16);
    return res;
}

__m128i _mm_permutex2var_epi32(__m128i a, __m128i idx, __m128i b)
{
    __m128i res, tmp;
    tmp.vect_u32 = vandq_u32(idx.vect_u32, vdupq_n_u32(0x3));
    idx.vect_u32 = vandq_u32(idx.vect_u32, vdupq_n_u32(0x4));
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        res.vect_s32[i] = (idx.vect_u32[i] == 0x4 ? b.vect_s32[tmp.vect_u32[i]] : a.vect_s32[tmp.vect_u32[i]]);
    }
    return res;
}

__m128i _mm_permutex2var_epi64(__m128i a, __m128i idx, __m128i b)
{
    __m128i res, tmp;
    tmp.vect_u64 = vandq_u64(idx.vect_u64, vdupq_n_u64(0x1));
    idx.vect_u64 = vandq_u64(idx.vect_u64, vdupq_n_u64(0x2));
    res.vect_s64[0] = (idx.vect_u64[0] == 0x2 ? b.vect_s64[tmp.vect_u64[0]] : a.vect_s64[tmp.vect_u64[0]]);
    res.vect_s64[1] = (idx.vect_u64[1] == 0x2 ? b.vect_s64[tmp.vect_u64[1]] : a.vect_s64[tmp.vect_u64[1]]);
    return res;
}

__m128 _mm_permutex2var_ps(__m128 a, __m128i idx, __m128 b)
{
    __m128 res;
    __m128i tmp;
    tmp.vect_u32 = vandq_u32(idx.vect_u32, vdupq_n_u32(0x3));
    idx.vect_u32 = vandq_u32(idx.vect_u32, vdupq_n_u32(0x4));
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        res.vect_f32[i] = (idx.vect_u32[i] == 0x4 ? b.vect_f32[tmp.vect_u32[i]] : a.vect_f32[tmp.vect_u32[i]]);
    }
    return res;
}

__m128d _mm_permutex2var_pd(__m128d a, __m128i idx, __m128d b)
{
    __m128d res;
    __m128i tmp;
    tmp.vect_u64 = vandq_u64(idx.vect_u64, vdupq_n_u64(0x1));
    idx.vect_u64 = vandq_u64(idx.vect_u64, vdupq_n_u64(0x2));
    res.vect_f64[0] = (idx.vect_u64[0] == 0x2 ? b.vect_f64[tmp.vect_u64[0]] : a.vect_f64[tmp.vect_u64[0]]);
    res.vect_f64[1] = (idx.vect_u64[1] == 0x2 ? b.vect_f64[tmp.vect_u64[1]] : a.vect_f64[tmp.vect_u64[1]]);
    return res;
}

__m128i _mm_permutexvar_epi8(__m128i idx, __m128i a)
{
    __m128i res;

#if defined(GCC_VERSION) && GCC_VERSION < 730
    int8x16_t vectOff = vandq_s8(idx.vect_s8, vdupq_n_s8(0x0f));
#else
    uint8x16_t vectOff = vandq_u8(idx.vect_u8, vdupq_n_u8(0x0f));
#endif
    res.vect_s8 = vqtbl1q_s8(a.vect_s8, vectOff);

    return res;
}

__m128i _mm_permutexvar_epi16(__m128i idx, __m128i a)
{
    __m128i tmp, tmpA;
    idx.vect_u16 = vmulq_u16(vandq_u16(idx.vect_u16, vdupq_n_u16(0x7)), vdupq_n_u16(0x2));
    tmp.vect_u16 = vaddq_u16(idx.vect_u16, vdupq_n_u16(0x1));
    idx.vect_u8 = vtrn1q_u8(idx.vect_u8, tmp.vect_u8);
    tmpA.vect_u8 = vqtbl1q_u8(a.vect_u8, idx.vect_u8);
    return tmpA;
}

__m128i _mm_popcnt_epi8(__m128i a)
{
    __m128i res;
    res.vect_u8 = vcntq_u8(a.vect_u8);
    return res;
}

__m128i _mm_popcnt_epi16(__m128i a)
{
    __m128i res;
    res.vect_u8 = vcntq_u8(a.vect_u8);
    res.vect_u16 = vpaddlq_u8(res.vect_u8);
    return res;
}

__m128i _mm_popcnt_epi32(__m128i a)
{
    __m128i res;
    res.vect_u8 = vcntq_u8(a.vect_u8);
    res.vect_u16 = vpaddlq_u8(res.vect_u8);
    res.vect_u32 = vpaddlq_u16(res.vect_u16);
    return res;
}

__m128i _mm_popcnt_epi64(__m128i a)
{
    __m128i res;
    res.vect_u8 = vcntq_u8(a.vect_u8);
    res.vect_u16 = vpaddlq_u8(res.vect_u8);
    res.vect_u32 = vpaddlq_u16(res.vect_u16);
    res.vect_u64 = vpaddlq_u32(res.vect_u32);
    return res;
}

__m128 _mm_range_ps(__m128 a, __m128 b, int imm8)
{
    float32x4_t tmp128 = vdupq_n_f32(0.0f);
    __m128 result_m128;
    RANGE_PS(tmp128, a.vect_f32, b.vect_f32, imm8);
    result_m128.vect_f32 = tmp128;
    return result_m128;
}

__m128d _mm_range_pd(__m128d a, __m128d b, int imm8)
{
    float64x2_t temp = vdupq_n_f64(0.0);
    __m128d res = { 0.0 };
    RANGE_PD(temp, a.vect_f64, b.vect_f64, imm8);
    res.vect_f64 = temp;
    return res;
}

__m128 _mm_range_round_ss(__m128 a, __m128 b, int imm8, int sae)
{
    (void)sae;
    __m128 dst = { 0.0f };
    RANGE_PS(dst.vect_f32, a.vect_f32, b.vect_f32, imm8);
    a.vect_f32 = vcopyq_laneq_f32_inner(a.vect_f32, 0, dst.vect_f32, 0);
    return a;
}

__m128d _mm_range_round_sd(__m128d a, __m128d b, int imm8, int sae)
{
    (void)sae;
    __m128d dst = { 0.0 };

    RANGE_PD(dst.vect_f64, a.vect_f64, b.vect_f64, imm8);
    a.vect_f64 = vcopyq_laneq_f64_inner(a.vect_f64, 0, dst.vect_f64, 0);
    return a;
}

__m128 _mm_rcp14_ss(__m128 a, __m128 b)
{
    __m128 res = _mm_rcp14_ps(b);
    uint32x4_t flag = vld1q_u32(g_mask_load_si32);
    res.vect_f32 = vbslq_f32(flag, res.vect_f32, a.vect_f32);
    return res;
}

__m128 _mm_reduce_ps(__m128 a, int imm8)
{
    return reduce_argument_ps(a, imm8);
}

__m128d _mm_reduce_pd(__m128d a, int imm8)
{
    return reduce_argument_pd(a, imm8);
}

__m128 _mm_reduce_ss(__m128 a, __m128 b, int imm8)
{
    __m128 res = a;
    __m128 tempB;
    tempB = reduce_argument_ps(b, imm8);
    res.vect_f32[0] = tempB.vect_f32[0];
    return res;
}

__m128d _mm_reduce_sd(__m128d a, __m128d b, int imm8)
{
    __m128d res = a;
    __m128d temp_b;
    temp_b = reduce_argument_pd(b, imm8);
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(temp_b.vect_f64, 0), res.vect_f64, 0);
    return res;
}

/* sae parameter is not supported in this function */
__m128 _mm_reduce_round_ss(__m128 a, __m128 b, int imm8, int sae)
{
    (void)sae;
    return _mm_reduce_ss(a, b, imm8);
}

/* sae parameter is not supported in this function */
__m128d _mm_reduce_round_sd(__m128d a, __m128d b, int imm8, int sae)
{
    (void)sae;
    return _mm_reduce_sd(a, b, imm8);
}

__m128i _mm_rol_epi32(__m128i a, int imm8)
{
    __m128i res;
    int32x4_t leftShift = vdupq_n_s32(imm8 & 0x1f);
    int32x4_t rightShift = vdupq_n_s32((imm8 & 0x1f) - 0x20);
    res.vect_u32 = vorrq_u32(vshlq_u32(a.vect_u32, leftShift), vshlq_u32(a.vect_u32, rightShift));
    return res;
}

__m128i _mm_rol_epi64(__m128i a, const int imm8)
{
    __m128i res;
    int64x2_t leftShift = vdupq_n_s64(imm8 & 0x3f);
    int64x2_t rightShift = vdupq_n_s64((imm8 & 0x3f) - 0x40);
    res.vect_u64 = vorrq_u64(vshlq_u64(a.vect_u64, leftShift), vshlq_u64(a.vect_u64, rightShift));
    return res;
}

__m128i _mm_rolv_epi32(__m128i a, __m128i b)
{
    __m128i res;
    int32x4_t count = vandq_s32(b.vect_s32, vdupq_n_s32(0x1f));
    int32x4_t tmp = vsubq_s32(count, vdupq_n_s32(0x20));
    res.vect_u32 = vorrq_u32(vshlq_u32(a.vect_u32, count), vshlq_u32(a.vect_u32, tmp));
    return res;
}

__m128i _mm_rolv_epi64(__m128i a, __m128i b)
{
    __m128i res;
    int64x2_t leftShift = vandq_s64(b.vect_s64, vdupq_n_s64(0x3F));
    int64x2_t rightShift = vsubq_s64(leftShift, vdupq_n_s64(0x40));
    res.vect_u64 = vorrq_u64(vshlq_u64(a.vect_u64, leftShift), vshlq_u64(a.vect_u64, rightShift));
    return res;
}

__m128i _mm_ror_epi32(__m128i a, int imm8)
{
    __m128i res;
    int32x4_t rightShift = vdupq_n_s32(-(imm8 & 0x1f));
    int32x4_t leftShift = vdupq_n_s32(0x20 - (imm8 & 0x1f));
    res.vect_u32 = vorrq_u32(vshlq_u32(a.vect_u32, leftShift), vshlq_u32(a.vect_u32, rightShift));
    return res;
}

__m128i _mm_ror_epi64(__m128i a, const int imm8)
{
    __m128i res;
    int64x2_t rightShift = vdupq_n_s64(-(imm8 & 0x3f));
    int64x2_t leftShift = vdupq_n_s64(0x40 - (imm8 & 0x3f));
    res.vect_u64 = vorrq_u64(vshlq_u64(a.vect_u64, leftShift), vshlq_u64(a.vect_u64, rightShift));
    return res;
}

__m128i _mm_rorv_epi32(__m128i a, __m128i b)
{
    __m128i res;
    int32x4_t count = vandq_s32(b.vect_s32, vdupq_n_s32(0x1f));
    int32x4_t tmp = vsubq_s32(vdupq_n_s32(0x20), count);
    res.vect_u32 = vorrq_u32(vshlq_u32(a.vect_u32, vnegq_s32(count)), vshlq_u32(a.vect_u32, tmp));
    return res;
}

__m128i _mm_rorv_epi64(__m128i a, __m128i b)
{
    __m128i res;
    int64x2_t rightShift = vandq_s64(b.vect_s64, vdupq_n_s64(0x3f));
    int64x2_t leftShift = vsubq_s64(vdupq_n_s64(0x40), rightShift);
    res.vect_u64 = vorrq_u64(vshlq_u64(a.vect_u64, vnegq_s64(rightShift)), vshlq_u64(a.vect_u64, leftShift));
    return res;
}

__m128d _mm_roundscale_pd(__m128d a, int imm8)
{
    return round_scale_f64(a, imm8);
}

__m128 _mm_roundscale_ps(__m128 a, int imm8)
{
    return round_scale_f32(a, imm8);
}

__m128 _mm_roundscale_ss(__m128 a, __m128 b, const int imm8)
{
    __m128 ret = round_scale_f32(b, imm8);
    float32x4_t res = ret.vect_f32;
    res = vsetq_lane_f32(vgetq_lane_f32(a.vect_f32, 1), res, 1);
    res = vsetq_lane_f32(vgetq_lane_f32(a.vect_f32, 0x2), res, 0x2);
    res = vsetq_lane_f32(vgetq_lane_f32(a.vect_f32, 0x3), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

__m128d _mm_roundscale_sd(__m128d a, __m128d b, const int imm8)
{
    __m128d res = { 0.0 };
    __m128d tmp = round_scale_f64(b, imm8);
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(tmp.vect_f64, 0), res.vect_f64, 0);
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), res.vect_f64, 1);

    return res;
}

/*  sae parameter is not supported in this function */
__m128 _mm_roundscale_round_ss(__m128 a, __m128 b, const int imm8, const int sae)
{
    (void)sae;
    __m128 tmp = round_scale_f32(b, imm8);
    __m128 res;
    res.vect_f32 = vcopyq_laneq_f32_inner(a.vect_f32, 0, tmp.vect_f32, 0);
    return res;
}

/*  sae parameter is not supported in this function */
__m128d _mm_roundscale_round_sd(__m128d a, __m128d b, const int imm8, const int sae)
{
    (void)sae;
    __m128d res = a;
    __m128d tmp = round_scale_f64(b, imm8);
    res.vect_f64 = vcopyq_laneq_f64_inner(res.vect_f64, 0, tmp.vect_f64, 0);
    return res;
}

__m128 _mm_rsqrt14_ps(__m128 a)
{
    __m128 res;
    Type32 dst32, src32;
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        src32.f = a.float32x4_ptr[i];
        Rsqrt14Float(&dst32, src32);
        res.float32x4_ptr[i] = dst32.f;
    }
    return res;
}

__m128d _mm_rsqrt14_pd(__m128d a)
{
    __m128d res;
    Type64 dst64, src64;
    for (int i = 0; i < SVE_DATA_CHANNEL_SECOND; i++) {
        src64.f = a.float64x2_ptr[i];
        Rsqrt14Double(&dst64, src64);
        res.float64x2_ptr[i] = dst64.f;
    }
    return res;
}

__m128 _mm_rsqrt14_ss(__m128 a, __m128 b)
{
    __m128 ret;
    Type32 dst32, src32;
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        src32.f = b.float32x4_ptr[i];
        Rsqrt14Float(&dst32, src32);
        ret.float32x4_ptr[i] = dst32.f;
    }
    uint32x4_t flag = vld1q_u32(g_mask_load_si32);
    ret.vect_f32 = vbslq_f32(flag, ret.vect_f32, a.vect_f32);
    return ret;
}

__m128i _mm_shldi_epi16(__m128i a, __m128i b, int imm8)
{
    __m128i res;
    imm8 = imm8 & 0xf;
    a.vect_s16 = vshlq_n_s16(a.vect_s16, imm8);
    imm8 = 0x10 - imm8;
    b.vect_u16 = vshrq_n_u16(b.vect_u16, imm8);
    res.vect_s16 = vorrq_s16(a.vect_s16, b.vect_s16);
    return res;
}

__m128i _mm_shldi_epi32(__m128i a, __m128i b, int imm8)
{
    __m128i res;
    imm8 = imm8 & 0x1f;
    a.vect_s32 = vshlq_n_s32(a.vect_s32, imm8);
    imm8 = 0x20 - imm8;
    b.vect_u32 = vshrq_n_u32(b.vect_u32, imm8);
    res.vect_s32 = vorrq_s32(a.vect_s32, b.vect_s32);
    return res;
}

__m128i _mm_shldi_epi64(__m128i a, __m128i b, int imm8)
{
    __m128i res;
    imm8 = imm8 & 0x3f;
    a.vect_s64 = vshlq_n_s64(a.vect_s64, imm8);
    imm8 = 0x40 - imm8;
    b.vect_u64 = vshrq_n_u64(b.vect_u64, imm8);
    res.vect_s64 = vorrq_s64(a.vect_s64, b.vect_s64);
    return res;
}

__m128i _mm_shldv_epi16(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    c.vect_s16 = vandq_s16(c.vect_s16, vdupq_n_s16(0xf));
    a.vect_s16 = vshlq_s16(a.vect_s16, c.vect_s16);
    c.vect_s16 = vsubq_s16(vdupq_n_s16(0x10), c.vect_s16);
    b.vect_u16 = vshlq_u16(b.vect_u16, vnegq_s16(c.vect_s16));
    res.vect_s16 = vorrq_s16(a.vect_s16, b.vect_s16);
    return res;
}

__m128i _mm_shldv_epi32(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    c.vect_s32 = vandq_s32(c.vect_s32, vdupq_n_s32(0x1f));
    a.vect_s32 = vshlq_s32(a.vect_s32, c.vect_s32);
    c.vect_s32 = vsubq_s32(vdupq_n_s32(0x20), c.vect_s32);
    b.vect_u32 = vshlq_u32(b.vect_u32, vnegq_s32(c.vect_s32));
    res.vect_s32 = vorrq_s32(a.vect_s32, b.vect_s32);
    return res;
}

__m128i _mm_shldv_epi64(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    c.vect_s64 = vandq_s64(c.vect_s64, vdupq_n_s64(0x3f));
    a.vect_s64 = vshlq_s64(a.vect_s64, c.vect_s64);
    c.vect_s64 = vsubq_s64(vdupq_n_s64(0x40), c.vect_s64);
    b.vect_u64 = vshlq_u64(b.vect_u64, vnegq_s64(c.vect_s64));
    res.vect_s64 = vorrq_s64(a.vect_s64, b.vect_s64);
    return res;
}

__m128i _mm_shrdi_epi16(__m128i a, __m128i b, int imm8)
{
    __m128i res;
    imm8 = imm8 & 0xf;
    a.vect_u16 = vshrq_n_u16(a.vect_u16, imm8);
    imm8 = 0x10 - imm8;
    b.vect_s16 = vshlq_n_s16(b.vect_s16, imm8);
    res.vect_s16 = vorrq_s16(a.vect_s16, b.vect_s16);
    return res;
}

__m128i _mm_shrdi_epi32(__m128i a, __m128i b, int imm8)
{
    __m128i res;
    imm8 = imm8 & 0x1f;
    a.vect_u32 = vshrq_n_u32(a.vect_u32, imm8);
    imm8 = 0x20 - imm8;
    b.vect_s32 = vshlq_n_s32(b.vect_s32, imm8);
    res.vect_s32 = vorrq_s32(a.vect_s32, b.vect_s32);
    return res;
}

__m128i _mm_shrdi_epi64(__m128i a, __m128i b, int imm8)
{
    __m128i res;
    imm8 = imm8 & 0x3f;
    a.vect_u64 = vshrq_n_u64(a.vect_u64, imm8);
    imm8 = 0x40 - imm8;
    b.vect_s64 = vshlq_n_s64(b.vect_s64, imm8);
    res.vect_s64 = vorrq_s64(a.vect_s64, b.vect_s64);
    return res;
}

__m128i _mm_shrdv_epi16(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    c.vect_s16 = vandq_s16(c.vect_s16, vdupq_n_s16(0xf));
    a.vect_u16 = vshlq_u16(a.vect_u16, vnegq_s16(c.vect_s16));
    c.vect_s16 = vsubq_s16(vdupq_n_s16(0x10), c.vect_s16);
    b.vect_s16 = vshlq_s16(b.vect_s16, c.vect_s16);
    res.vect_s16 = vorrq_s16(a.vect_s16, b.vect_s16);
    return res;
}

__m128i _mm_shrdv_epi32(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    c.vect_s32 = vandq_s32(c.vect_s32, vdupq_n_s32(0x1f));
    a.vect_u32 = vshlq_u32(a.vect_u32, vnegq_s32(c.vect_s32));
    c.vect_s32 = vsubq_s32(vdupq_n_s32(0x20), c.vect_s32);
    b.vect_s32 = vshlq_s32(b.vect_s32, c.vect_s32);
    res.vect_s32 = vorrq_s32(a.vect_s32, b.vect_s32);
    return res;
}

__m128i _mm_shrdv_epi64(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    c.vect_s64 = vandq_s64(c.vect_s64, vdupq_n_s64(0x3f));
    a.vect_u64 = vshlq_u64(a.vect_u64, vnegq_s64(c.vect_s64));
    c.vect_s64 = vsubq_s64(vdupq_n_s64(0x40), c.vect_s64);
    b.vect_s64 = vshlq_s64(b.vect_s64, c.vect_s64);
    res.vect_s64 = vorrq_s64(a.vect_s64, b.vect_s64);
    return res;
}

__m128i _mm_sllv_epi16(__m128i a, __m128i count)
{
    __m128i res;
    uint16x8_t vectImm = vdupq_n_u16(0x10);
    uint16x8_t flag = vcltq_u16(count.vect_u16, vectImm);
    res.vect_u16 = vbslq_u16(flag, vshlq_u16(a.vect_u16, count.vect_s16), vdupq_n_u16(0));
    return res;
}

__m128 _mm_sqrt_round_ss(__m128 a, __m128 b, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    b.vect_f32 = vsqrtq_f32(b.vect_f32);
    a.vect_f32[0] = b.vect_f32[0];
    reset_fpcr_rm(recVal);
    return a;
}

__m128d _mm_sqrt_round_sd(__m128d a, __m128d b, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    b.vect_f64 = vsqrtq_f64(b.vect_f64);
    a.vect_f64[0] = b.vect_f64[0];
    reset_fpcr_rm(recVal);
    return a;
}

__m128i _mm_sra_epi64(__m128i a, __m128i count)
{
#if defined(GCC_VERSION) && GCC_VERSION >= GCC_VERSION_1000
    __m128i res;
    if (LIKELY(count.vect_s64[0] >= 0 && count.vect_s64[0] < 0x40)) {
        res.vect_s64 = vshrq_n_s64(a.vect_s64, count.vect_s64[0]);
    } else {
        res.vect_s64 = vshrq_n_s64(a.vect_s64, 0x3f);
    }
    return res;

#else
    int64_t imm8 = vgetq_lane_s64(count.vect_s64, 0);
    __m128i resultM128i;
 
    if (LIKELY(imm8 >= 0 && imm8 < 0x40)) {
        int64x2_t vectImm = vdupq_n_s64(-imm8);
        resultM128i.vect_s64 = vshlq_s64(a.vect_s64, vectImm);
    } else {
        resultM128i.vect_s64 = vshrq_n_s64(a.vect_s64, 0x3F);
    }
    return resultM128i;
#endif
}

__m128i _mm_srai_epi64(__m128i a, unsigned int imm8)
{
    __m128i res;
    if (LIKELY(imm8 < 0x40)) {
        res.vect_s64 = vshrq_n_s64(a.vect_s64, imm8);
    } else {
        res.vect_s64 = vshrq_n_s64(a.vect_s64, 0x3f);
    }
    return res;
}

__m128i _mm_srav_epi16(__m128i a, __m128i count)
{
    __m128i res;
    uint16x8_t vectImm = vdupq_n_u16(0x10);
    uint16x8_t flag = vcltq_u16(count.vect_u16, vectImm);

    res.vect_s16 =
        vbslq_s16(flag, vshlq_s16(a.vect_s16, vnegq_s16(count.vect_s16)), vshrq_n_s16(a.vect_s16, 0xF));
    return res;
}

__m128i _mm_srav_epi64(__m128i a, __m128i count)
{
    __m128i res;
    uint64x2_t vectImm = vdupq_n_u64(0x40);
    uint64x2_t flag = vcltq_u64(count.vect_u64, vectImm);
    res.vect_s64 = vbslq_s64(flag, vshlq_s64(a.vect_s64, vnegq_s64(count.vect_s64)), vshrq_n_s64(a.vect_s64, 0x3F));
    return res;
}

void _mm_storeu_epi8(void *mem_addr, __m128i a)
{
    vst1q_s8((int8_t *)mem_addr, a.vect_s8);
}

void _mm_storeu_epi32(void *mem_addr, __m128i a)
{
    vst1q_s32((int32_t *)mem_addr, a.vect_s32);
}

void _mm_storeu_epi16(void *mem_addr, __m128i a)
{
    vst1q_s16((int16_t *)mem_addr, a.vect_s16);
}

void _mm_storeu_epi64(void *mem_addr, __m128i a)
{
    vst1q_s64((int64_t *)mem_addr, a.vect_s64);
}

__m128 _mm_sub_round_ss(__m128 a, __m128 b, int rounding)
{
    __m128 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f32 = vsubq_f32(a.vect_f32, b.vect_f32);
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(res.vect_f32, 0), a.vect_f32, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__m128d _mm_sub_round_sd(__m128d a, __m128d b, int rounding)
{
    __m128d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f64 = vsubq_f64(a.vect_f64, b.vect_f64);
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(res.vect_f64, 0), a.vect_f64, 0);
    reset_fpcr_rm(recVal);
    return res;
}

AVX2KI_API_LOCAL const FuncListMMTernarylogic g_fun_list_mm_ternarylogic[256] = {
    {0x0, _mm_ternarylogic_func0}, {0x1, _mm_ternarylogic_func1}, {0x2, _mm_ternarylogic_func2},
    {0x3, _mm_ternarylogic_func3}, {0x4, _mm_ternarylogic_func4}, {0x5, _mm_ternarylogic_func5},
    {0x6, _mm_ternarylogic_func6}, {0x7, _mm_ternarylogic_func7}, {0x8, _mm_ternarylogic_func8},
    {0x9, _mm_ternarylogic_func9}, {0xa, _mm_ternarylogic_func10}, {0xb, _mm_ternarylogic_func11},
    {0xc, _mm_ternarylogic_func12}, {0xd, _mm_ternarylogic_func13}, {0xe, _mm_ternarylogic_func14},
    {0xf, _mm_ternarylogic_func15}, {0x10, _mm_ternarylogic_func16}, {0x11, _mm_ternarylogic_func17},
    {0x12, _mm_ternarylogic_func18}, {0x13, _mm_ternarylogic_func19}, {0x14, _mm_ternarylogic_func20},
    {0x15, _mm_ternarylogic_func21}, {0x16, _mm_ternarylogic_func22}, {0x17, _mm_ternarylogic_func23},
    {0x18, _mm_ternarylogic_func24}, {0x19, _mm_ternarylogic_func25}, {0x1a, _mm_ternarylogic_func26},
    {0x1b, _mm_ternarylogic_func27}, {0x1c, _mm_ternarylogic_func28}, {0x1d, _mm_ternarylogic_func29},
    {0x1e, _mm_ternarylogic_func30}, {0x1f, _mm_ternarylogic_func31}, {0x20, _mm_ternarylogic_func32},
    {0x21, _mm_ternarylogic_func33}, {0x22, _mm_ternarylogic_func34}, {0x23, _mm_ternarylogic_func35},
    {0x24, _mm_ternarylogic_func36}, {0x25, _mm_ternarylogic_func37}, {0x26, _mm_ternarylogic_func38},
    {0x27, _mm_ternarylogic_func39}, {0x28, _mm_ternarylogic_func40}, {0x29, _mm_ternarylogic_func41},
    {0x2a, _mm_ternarylogic_func42}, {0x2b, _mm_ternarylogic_func43}, {0x2c, _mm_ternarylogic_func44},
    {0x2d, _mm_ternarylogic_func45}, {0x2e, _mm_ternarylogic_func46}, {0x2f, _mm_ternarylogic_func47},
    {0x30, _mm_ternarylogic_func48}, {0x31, _mm_ternarylogic_func49}, {0x32, _mm_ternarylogic_func50},
    {0x33, _mm_ternarylogic_func51}, {0x34, _mm_ternarylogic_func52}, {0x35, _mm_ternarylogic_func53},
    {0x36, _mm_ternarylogic_func54}, {0x37, _mm_ternarylogic_func55}, {0x38, _mm_ternarylogic_func56},
    {0x39, _mm_ternarylogic_func57}, {0x3a, _mm_ternarylogic_func58}, {0x3b, _mm_ternarylogic_func59},
    {0x3c, _mm_ternarylogic_func60}, {0x3d, _mm_ternarylogic_func61}, {0x3e, _mm_ternarylogic_func62},
    {0x3f, _mm_ternarylogic_func63}, {0x40, _mm_ternarylogic_func64}, {0x41, _mm_ternarylogic_func65},
    {0x42, _mm_ternarylogic_func66}, {0x43, _mm_ternarylogic_func67}, {0x44, _mm_ternarylogic_func68},
    {0x45, _mm_ternarylogic_func69}, {0x46, _mm_ternarylogic_func70}, {0x47, _mm_ternarylogic_func71},
    {0x48, _mm_ternarylogic_func72}, {0x49, _mm_ternarylogic_func73}, {0x4a, _mm_ternarylogic_func74},
    {0x4b, _mm_ternarylogic_func75}, {0x4c, _mm_ternarylogic_func76}, {0x4d, _mm_ternarylogic_func77},
    {0x4e, _mm_ternarylogic_func78}, {0x4f, _mm_ternarylogic_func79}, {0x50, _mm_ternarylogic_func80},
    {0x51, _mm_ternarylogic_func81}, {0x52, _mm_ternarylogic_func82}, {0x53, _mm_ternarylogic_func83},
    {0x54, _mm_ternarylogic_func84}, {0x55, _mm_ternarylogic_func85}, {0x56, _mm_ternarylogic_func86},
    {0x57, _mm_ternarylogic_func87}, {0x58, _mm_ternarylogic_func88}, {0x59, _mm_ternarylogic_func89},
    {0x5a, _mm_ternarylogic_func90}, {0x5b, _mm_ternarylogic_func91}, {0x5c, _mm_ternarylogic_func92},
    {0x5d, _mm_ternarylogic_func93}, {0x5e, _mm_ternarylogic_func94}, {0x5f, _mm_ternarylogic_func95},
    {0x60, _mm_ternarylogic_func96}, {0x61, _mm_ternarylogic_func97}, {0x62, _mm_ternarylogic_func98},
    {0x63, _mm_ternarylogic_func99}, {0x64, _mm_ternarylogic_func100}, {0x65, _mm_ternarylogic_func101},
    {0x66, _mm_ternarylogic_func102}, {0x67, _mm_ternarylogic_func103}, {0x68, _mm_ternarylogic_func104},
    {0x69, _mm_ternarylogic_func105}, {0x6a, _mm_ternarylogic_func106}, {0x6b, _mm_ternarylogic_func107},
    {0x6c, _mm_ternarylogic_func108}, {0x6d, _mm_ternarylogic_func109}, {0x6e, _mm_ternarylogic_func110},
    {0x6f, _mm_ternarylogic_func111}, {0x70, _mm_ternarylogic_func112}, {0x71, _mm_ternarylogic_func113},
    {0x72, _mm_ternarylogic_func114}, {0x73, _mm_ternarylogic_func115}, {0x74, _mm_ternarylogic_func116},
    {0x75, _mm_ternarylogic_func117}, {0x76, _mm_ternarylogic_func118}, {0x77, _mm_ternarylogic_func119},
    {0x78, _mm_ternarylogic_func120}, {0x79, _mm_ternarylogic_func121}, {0x7a, _mm_ternarylogic_func122},
    {0x7b, _mm_ternarylogic_func123}, {0x7c, _mm_ternarylogic_func124}, {0x7d, _mm_ternarylogic_func125},
    {0x7e, _mm_ternarylogic_func126}, {0x7f, _mm_ternarylogic_func127}, {0x80, _mm_ternarylogic_func128},
    {0x81, _mm_ternarylogic_func129}, {0x82, _mm_ternarylogic_func130}, {0x83, _mm_ternarylogic_func131},
    {0x84, _mm_ternarylogic_func132}, {0x85, _mm_ternarylogic_func133}, {0x86, _mm_ternarylogic_func134},
    {0x87, _mm_ternarylogic_func135}, {0x88, _mm_ternarylogic_func136}, {0x89, _mm_ternarylogic_func137},
    {0x8a, _mm_ternarylogic_func138}, {0x8b, _mm_ternarylogic_func139}, {0x8c, _mm_ternarylogic_func140},
    {0x8d, _mm_ternarylogic_func141}, {0x8e, _mm_ternarylogic_func142}, {0x8f, _mm_ternarylogic_func143},
    {0x90, _mm_ternarylogic_func144}, {0x91, _mm_ternarylogic_func145}, {0x92, _mm_ternarylogic_func146},
    {0x93, _mm_ternarylogic_func147}, {0x94, _mm_ternarylogic_func148}, {0x95, _mm_ternarylogic_func149},
    {0x96, _mm_ternarylogic_func150}, {0x97, _mm_ternarylogic_func151}, {0x98, _mm_ternarylogic_func152},
    {0x99, _mm_ternarylogic_func153}, {0x9a, _mm_ternarylogic_func154}, {0x9b, _mm_ternarylogic_func155},
    {0x9c, _mm_ternarylogic_func156}, {0x9d, _mm_ternarylogic_func157}, {0x9e, _mm_ternarylogic_func158},
    {0x9f, _mm_ternarylogic_func159}, {0xa0, _mm_ternarylogic_func160}, {0xa1, _mm_ternarylogic_func161},
    {0xa2, _mm_ternarylogic_func162}, {0xa3, _mm_ternarylogic_func163}, {0xa4, _mm_ternarylogic_func164},
    {0xa5, _mm_ternarylogic_func165}, {0xa6, _mm_ternarylogic_func166}, {0xa7, _mm_ternarylogic_func167},
    {0xa8, _mm_ternarylogic_func168}, {0xa9, _mm_ternarylogic_func169}, {0xaa, _mm_ternarylogic_func170},
    {0xab, _mm_ternarylogic_func171}, {0xac, _mm_ternarylogic_func172}, {0xad, _mm_ternarylogic_func173},
    {0xae, _mm_ternarylogic_func174}, {0xaf, _mm_ternarylogic_func175}, {0xb0, _mm_ternarylogic_func176},
    {0xb1, _mm_ternarylogic_func177}, {0xb2, _mm_ternarylogic_func178}, {0xb3, _mm_ternarylogic_func179},
    {0xb4, _mm_ternarylogic_func180}, {0xb5, _mm_ternarylogic_func181}, {0xb6, _mm_ternarylogic_func182},
    {0xb7, _mm_ternarylogic_func183}, {0xb8, _mm_ternarylogic_func184}, {0xb9, _mm_ternarylogic_func185},
    {0xba, _mm_ternarylogic_func186}, {0xbb, _mm_ternarylogic_func187}, {0xbc, _mm_ternarylogic_func188},
    {0xbd, _mm_ternarylogic_func189}, {0xbe, _mm_ternarylogic_func190}, {0xbf, _mm_ternarylogic_func191},
    {0xc0, _mm_ternarylogic_func192}, {0xc1, _mm_ternarylogic_func193}, {0xc2, _mm_ternarylogic_func194},
    {0xc3, _mm_ternarylogic_func195}, {0xc4, _mm_ternarylogic_func196}, {0xc5, _mm_ternarylogic_func197},
    {0xc6, _mm_ternarylogic_func198}, {0xc7, _mm_ternarylogic_func199}, {0xc8, _mm_ternarylogic_func200},
    {0xc9, _mm_ternarylogic_func201}, {0xca, _mm_ternarylogic_func202}, {0xcb, _mm_ternarylogic_func203},
    {0xcc, _mm_ternarylogic_func204}, {0xcd, _mm_ternarylogic_func205}, {0xce, _mm_ternarylogic_func206},
    {0xcf, _mm_ternarylogic_func207}, {0xd0, _mm_ternarylogic_func208}, {0xd1, _mm_ternarylogic_func209},
    {0xd2, _mm_ternarylogic_func210}, {0xd3, _mm_ternarylogic_func211}, {0xd4, _mm_ternarylogic_func212},
    {0xd5, _mm_ternarylogic_func213}, {0xd6, _mm_ternarylogic_func214}, {0xd7, _mm_ternarylogic_func215},
    {0xd8, _mm_ternarylogic_func216}, {0xd9, _mm_ternarylogic_func217}, {0xda, _mm_ternarylogic_func218},
    {0xdb, _mm_ternarylogic_func219}, {0xdc, _mm_ternarylogic_func220}, {0xdd, _mm_ternarylogic_func221},
    {0xde, _mm_ternarylogic_func222}, {0xdf, _mm_ternarylogic_func223}, {0xe0, _mm_ternarylogic_func224},
    {0xe1, _mm_ternarylogic_func225}, {0xe2, _mm_ternarylogic_func226}, {0xe3, _mm_ternarylogic_func227},
    {0xe4, _mm_ternarylogic_func228}, {0xe5, _mm_ternarylogic_func229}, {0xe6, _mm_ternarylogic_func230},
    {0xe7, _mm_ternarylogic_func231}, {0xe8, _mm_ternarylogic_func232}, {0xe9, _mm_ternarylogic_func233},
    {0xea, _mm_ternarylogic_func234}, {0xeb, _mm_ternarylogic_func235}, {0xec, _mm_ternarylogic_func236},
    {0xed, _mm_ternarylogic_func237}, {0xee, _mm_ternarylogic_func238}, {0xef, _mm_ternarylogic_func239},
    {0xf0, _mm_ternarylogic_func240}, {0xf1, _mm_ternarylogic_func241}, {0xf2, _mm_ternarylogic_func242},
    {0xf3, _mm_ternarylogic_func243}, {0xf4, _mm_ternarylogic_func244}, {0xf5, _mm_ternarylogic_func245},
    {0xf6, _mm_ternarylogic_func246}, {0xf7, _mm_ternarylogic_func247}, {0xf8, _mm_ternarylogic_func248},
    {0xf9, _mm_ternarylogic_func249}, {0xfa, _mm_ternarylogic_func250}, {0xfb, _mm_ternarylogic_func251},
    {0xfc, _mm_ternarylogic_func252}, {0xfd, _mm_ternarylogic_func253}, {0xfe, _mm_ternarylogic_func254},
    {0xff, _mm_ternarylogic_func255}
};

__m128i _mm_ternarylogic_epi32(__m128i a, __m128i b, __m128i c, int imm8)
{
    __m128i res;
    int index = imm8 & 0xff;
    res = g_fun_list_mm_ternarylogic[index].logicFun(a, b, c);
    return res;
}

__m128i _mm_ternarylogic_epi64(__m128i a, __m128i b, __m128i c, int imm8)
{
    __m128i res;
    int index = imm8 & 0xff;
    res = g_fun_list_mm_ternarylogic[index].logicFun(a, b, c);
    return res;
}

#if (defined(TARGET_AVX2SVE) && (TARGET_AVX2SVE == 1)) ||\
    (defined(TARGET_AVX2SVE512) && TARGET_AVX2SVE512 == 1)
__m128h _mm_abs_ph(__m128h v2)
{
    __m128h res;
    res.vect_f16 = vabsq_f16(v2.vect_f16);
    return res;
}

__m128h _mm_add_ph(__m128h a, __m128h b)
{
    __m128h res;
    res.vect_f16 = vaddq_f16(a.vect_f16, b.vect_f16);
    return res;
}

__m128h _mm_add_sh(__m128h a, __m128h b)
{
    __m128h res;
    res.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(vaddq_f16(a.vect_f16, b.vect_f16), 0), a.vect_f16, 0);
    return res;
}

__attribute__((optimize("O0"))) __m128h _mm_add_round_sh(__m128h a, __m128h b, int rounding)
{
    __m128h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(vaddq_f16(a.vect_f16, b.vect_f16), 0), a.vect_f16, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__m128h _mm_castpd_ph(__m128d a)
{
    __m128h res;
    res.vect_f16 = vreinterpretq_f16_f64(a.vect_f64);
    return res;
}

__m128d _mm_castph_pd(__m128h a)
{
    __m128d res;
    res.vect_f64 = vreinterpretq_f64_f16(a.vect_f16);
    return res;
}

__m128 _mm_castph_ps(__m128h a)
{
    __m128 res;
    res.vect_f32 = vreinterpretq_f32_f16(a.vect_f16);
    return res;
}

__m128i _mm_castph_si128(__m128h a)
{
    __m128i res;
    res.vect_s16 = vreinterpretq_s16_f16(a.vect_f16);
    return res;
}

__m128h _mm_castps_ph(__m128 a)
{
    __m128h res;
    res.vect_f16 = vreinterpretq_f16_f32(a.vect_f32);
    return res;
}

__m128h _mm_castsi128_ph(__m128i a)
{
    __m128h res;
    res.vect_f16 = vreinterpretq_f16_s16(a.vect_s16);
    return res;
}

__m128h _mm_cmul_pch(__m128h a, __m128h b)
{
    __m128h res, tmp;
    tmp.vect_f16 = vcmlaq_f16(vdupq_n_f16(-0.0), b.vect_f16, a.vect_f16);
    res.vect_f16 = vcmlaq_rot270_f16(tmp.vect_f16, b.vect_f16, a.vect_f16);
    return res;
}

__m128h _mm_cmul_sch(__m128h a, __m128h b)
{
    __m128h tmp;
    tmp = _mm_cmul_pch(a, b);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 0), a.vect_f16, 0);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 1), a.vect_f16, 1);
    return a;
}

__m128h _mm_cmul_round_sch(__m128h a, __m128h b, const int rounding)
{
    __m128h tmp;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    tmp = _mm_cmul_pch(a, b);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 0), a.vect_f16, 0);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 1), a.vect_f16, 1);
    reset_fpcr_rm(recVal);
    return a;
}

int _mm_comieq_sh(__m128h a, __m128h b)
{
    int res;
    __m128i tmp;
    tmp.vect_u16 = vceqq_f16(a.vect_f16, b.vect_f16);
    res = vgetq_lane_u16(tmp.vect_u16, 0) == 0x0 ? 0 : 1;
    return res;
}

int _mm_comige_sh(__m128h a, __m128h b)
{
    int res;
    __m128i tmp;
    tmp.vect_u16 = vcgeq_f16(a.vect_f16, b.vect_f16);
    res = vgetq_lane_u16(tmp.vect_u16, 0) == 0x0 ? 0 : 1;
    return res;
}

int _mm_comigt_sh(__m128h a, __m128h b)
{
    int res;
    __m128i tmp;
    tmp.vect_u16 = vcgtq_f16(a.vect_f16, b.vect_f16);
    res = vgetq_lane_u16(tmp.vect_u16, 0) == 0x0 ? 0 : 1;
    return res;
}

int _mm_comile_sh(__m128h a, __m128h b)
{
    int res;
    __m128i tmp;
    tmp.vect_u16 = vcleq_f16(a.vect_f16, b.vect_f16);
    res = vgetq_lane_u16(tmp.vect_u16, 0) == 0x0 ? 0 : 1;
    return res;
}

int _mm_comilt_sh(__m128h a, __m128h b)
{
    int res;
    __m128i tmp;
    tmp.vect_u16 = vcltq_f16(a.vect_f16, b.vect_f16);
    res = vgetq_lane_u16(tmp.vect_u16, 0) == 0x0 ? 0 : 1;
    return res;
}

int _mm_comineq_sh(__m128h a, __m128h b)
{
    int res;
    __m128i tmp;
    tmp.vect_u16 = vceqq_f16(a.vect_f16, b.vect_f16);
    res = vgetq_lane_u16(tmp.vect_u16, 0) == 0x0 ? 1 : 0;
    return res;
}

__m128h _mm_conj_pch(__m128h a)
{
    __m128h res;
    res.vect_f16 =
        vreinterpretq_f16_u32(veorq_u32(vreinterpretq_u32_f16(a.vect_f16), vdupq_n_u32(IEEE_BINARY32_SIGN_BIT)));
    return res;
}

__m128h _mm_cvtepi16_ph(__m128i a)
{
    __m128h res;
    res.vect_f16 = vcvtq_f16_s16(a.vect_s16);
    return res;
}

__m128h _mm_cvtepi32_ph(__m128i a)
{
    __m128h res;
    res.vect_f16 = vdupq_n_f16(0);
    res.vect_f16[SVE_DATA_CHANNEL_ZERO] = vcvth_f16_s32(a.vect_s32[SVE_DATA_CHANNEL_ZERO]);
    res.vect_f16[SVE_DATA_CHANNEL_FIRST] = vcvth_f16_s32(a.vect_s32[SVE_DATA_CHANNEL_FIRST]);
    res.vect_f16[SVE_DATA_CHANNEL_SECOND] = vcvth_f16_s32(a.vect_s32[SVE_DATA_CHANNEL_SECOND]);
    res.vect_f16[SVE_DATA_CHANNEL_THIRD] = vcvth_f16_s32(a.vect_s32[SVE_DATA_CHANNEL_THIRD]);
    return res;
}

__m128h _mm_cvtepi64_ph(__m128i a)
{
    __m128h res;
    res.vect_f16 = vdupq_n_f16(0);
    res.vect_f16[0] = vcvth_f16_s64(a.vect_s64[0]);
    res.vect_f16[1] = vcvth_f16_s64(a.vect_s64[1]);
    return res;
}

__m128h _mm_cvtepu16_ph(__m128i a)
{
    __m128h res;
    res.vect_f16 = vcvtq_f16_u16(a.vect_u16);
    return res;
}

__m128h _mm_cvtepu32_ph(__m128i a)
{
    __m128h res;
    res.vect_f16 = vdupq_n_f16(0);
    res.vect_f16[SVE_DATA_CHANNEL_ZERO] = vcvth_f16_u32(a.vect_u32[SVE_DATA_CHANNEL_ZERO]);
    res.vect_f16[SVE_DATA_CHANNEL_FIRST] = vcvth_f16_u32(a.vect_u32[SVE_DATA_CHANNEL_FIRST]);
    res.vect_f16[SVE_DATA_CHANNEL_SECOND] = vcvth_f16_u32(a.vect_u32[SVE_DATA_CHANNEL_SECOND]);
    res.vect_f16[SVE_DATA_CHANNEL_THIRD] = vcvth_f16_u32(a.vect_u32[SVE_DATA_CHANNEL_THIRD]);
    return res;
}

__m128h _mm_cvtepu64_ph(__m128i a)
{
    __m128h res;
    res.vect_f16 = vdupq_n_f16(0);
    res.vect_f16[0] = vcvth_f16_u64(a.vect_u64[0]);
    res.vect_f16[1] = vcvth_f16_u64(a.vect_u64[1]);
    return res;
}

__m128h _mm_cvti32_sh(__m128h a, int b)
{
    __m128h res;
    float16_t val = vcvth_f16_s32(b);
    res.vect_f16 = vsetq_lane_f16(val, a.vect_f16, 0);
    return res;
}

__m128h _mm_cvti64_sh(__m128h a, __int64 b)
{
    __m128h res;
    float16_t val = vcvth_f16_s64(b);
    res.vect_f16 = vsetq_lane_f16(val, a.vect_f16, 0);
    return res;
}

__m128bh _mm_cvtne2ps_pbh(__m128 a, __m128 b)
{
    __m128bh res;
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    uint32_t recVal = 0;
    fpcr.val = get_fpcr_status();
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    reset_fpcr_rm(fpcr.val);
    res.vect_bf16 = vcombine_bf16(vcvt_bf16_f32(b.vect_f32), vcvt_bf16_f32(a.vect_f32));
    reset_fpcr_rm(recVal);
    return res;
}

__m128bh _mm_cvtneps_pbh(__m128 a)
{
    __m128bh res;
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    uint32_t recVal = 0;
    fpcr.val = get_fpcr_status();
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    reset_fpcr_rm(fpcr.val);
    res.vect_bf16 = vcombine_bf16(vcvt_bf16_f32(a.vect_f32), vreinterpret_bf16_s16(vdup_n_s16(0)));
    reset_fpcr_rm(recVal);
    return res;
}

__m128 _mm_cvtpbh_ps(__m128bh a)
{
    __m128 res;
    res.vect_f32 = vcvtq_low_f32_bf16(a.vect_bf16);
    return res;
}

__m128h _mm_cvtpd_ph(__m128d a)
{
    __m128h res;
    res.vect_f16 = vdupq_n_f16(0);
    res.vect_f16[0] = (float16_t)a.vect_f64[0];
    res.vect_f16[1] = (float16_t)a.vect_f64[1];
    return res;
}

__m128i _mm_cvtph_epi16(__m128h a)
{
    __m128i res, flag;
    a.vect_f16 = vrndiq_f16(a.vect_f16);
    res.vect_s16 = vcvtq_s16_f16(a.vect_f16);
    flag = _neon_check_ph_to_s16(a);
    res.vect_u16 = vbslq_u16(flag.vect_u16, vdupq_n_u16(0x8000), res.vect_u16);
    return res;
}

__m128i _mm_cvtph_epi32(__m128h a)
{
    __m128i res, flag;
    a.vect_f16 = vrndiq_f16(a.vect_f16);
    res.vect_s32[SVE_DATA_CHANNEL_ZERO] = vcvth_s32_f16(a.vect_f16[SVE_DATA_CHANNEL_ZERO]);
    res.vect_s32[SVE_DATA_CHANNEL_FIRST] = vcvth_s32_f16(a.vect_f16[SVE_DATA_CHANNEL_FIRST]);
    res.vect_s32[SVE_DATA_CHANNEL_SECOND] = vcvth_s32_f16(a.vect_f16[SVE_DATA_CHANNEL_SECOND]);
    res.vect_s32[SVE_DATA_CHANNEL_THIRD] = vcvth_s32_f16(a.vect_f16[SVE_DATA_CHANNEL_THIRD]);
    flag = _neon_check_ph_to_s32(a);
    flag.vect_u16 = vzip1q_u16(flag.vect_u16, flag.vect_u16);
    res.vect_u32 = vbslq_u32(flag.vect_u32, vdupq_n_u32(0x80000000), res.vect_u32);
    return res;
}

__m128i _mm_cvtph_epi64(__m128h a)
{
    __m128i res, flag;
    a.vect_f16 = vrndiq_f16(a.vect_f16);
    res.vect_s64[0] = vcvth_s64_f16(a.vect_f16[0]);
    res.vect_s64[1] = vcvth_s64_f16(a.vect_f16[1]);
    flag = _neon_check_ph_to_s64(a);
    flag.vect_u16 = vzip1q_u16(flag.vect_u16, flag.vect_u16);
    flag.vect_u16 = vzip1q_u16(flag.vect_u16, flag.vect_u16);
    res.vect_u64 = vbslq_u64(flag.vect_u64, vdupq_n_u64(IEEE_BINARY64_SIGN_BIT), res.vect_u64);
    return res;
}

__m128i _mm_cvtph_epu16(__m128h a)
{
    __m128i res, flag;
    a.vect_f16 = vrndiq_f16(a.vect_f16);
    res.vect_u16 = vcvtq_u16_f16(a.vect_f16);
    flag = _neon_check_ph_to_u16(a);
    res.vect_u16 = vbslq_u16(flag.vect_u16, vdupq_n_u16(0xffff), res.vect_u16);
    return res;
}

__m128i _mm_cvtph_epu32(__m128h a)
{
    __m128i res, flag;
    a.vect_f16 = vrndiq_f16(a.vect_f16);
    res.vect_u32[SVE_DATA_CHANNEL_ZERO] = vcvth_u32_f16(a.vect_f16[SVE_DATA_CHANNEL_ZERO]);
    res.vect_u32[SVE_DATA_CHANNEL_FIRST] = vcvth_u32_f16(a.vect_f16[SVE_DATA_CHANNEL_FIRST]);
    res.vect_u32[SVE_DATA_CHANNEL_SECOND] = vcvth_u32_f16(a.vect_f16[SVE_DATA_CHANNEL_SECOND]);
    res.vect_u32[SVE_DATA_CHANNEL_THIRD] = vcvth_u32_f16(a.vect_f16[SVE_DATA_CHANNEL_THIRD]);
    flag = _neon_check_ph_to_u32(a);
    flag.vect_u16 = vzip1q_u16(flag.vect_u16, flag.vect_u16);
    res.vect_u32 = vbslq_u32(flag.vect_u32, vdupq_n_u32(0xffffffff), res.vect_u32);
    return res;
}

__m128i _mm_cvtph_epu64(__m128h a)
{
    __m128i res, flag;
    a.vect_f16 = vrndiq_f16(a.vect_f16);
    res.vect_u64[0] = vcvth_u64_f16(a.vect_f16[0]);
    res.vect_u64[1] = vcvth_u64_f16(a.vect_f16[1]);
    flag = _neon_check_ph_to_u64(a);
    flag.vect_u16 = vzip1q_u16(flag.vect_u16, flag.vect_u16);
    flag.vect_u16 = vzip1q_u16(flag.vect_u16, flag.vect_u16);
    res.vect_u64 = vbslq_u64(flag.vect_u64, vdupq_n_u64(UINT64_MAX), res.vect_u64);
    return res;
}

__m128d _mm_cvtph_pd(__m128h a)
{
    __m128d res;
    res.vect_f64[0] = (double)a.vect_f16[0];
    res.vect_f64[1] = (double)a.vect_f16[1];
    return res;
}

__m128h _mm_cvt_roundi32_sh(__m128h a, int b, int rounding)
{
    __m128h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    float16_t val = vcvth_f16_s32(b);
    res.vect_f16 = vsetq_lane_f16(val, a.vect_f16, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__m128h _mm_cvt_roundi64_sh(__m128h a, __int64 b, int rounding)
{
    __m128h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    float16_t val = vcvth_f16_s64(b);
    res.vect_f16 = vsetq_lane_f16(val, a.vect_f16, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__attribute__((optimize("O0"))) __m128h _mm_cvt_roundsd_sh(__m128h a, __m128d b, const int rounding)
{
    __m128h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    float16_t val = (float16_t)b.vect_f64[0];
    res.vect_f16 = vsetq_lane_f16(val, a.vect_f16, 0);
    reset_fpcr_rm(recVal);
    return res;
}

int _mm_cvt_roundsh_i32(__m128h a, int rounding)
{
    union {
        uint16_t uval;
        float16_t val;
    } fpv;
    a = _neon_round_ph(a, rounding);
    fpv.val = vgetq_lane_f16(a.vect_f16, 0);
    int32_t res = vcvth_s32_f16(fpv.val);
    if (IEEE_BINARY16_POS_INF == (fpv.uval & IEEE_BINARY16_POS_INF)) {
        res = IEEE_BINARY32_SIGN_BIT;
    }
    return res;
}

__int64 _mm_cvt_roundsh_i64(__m128h a, int rounding)
{
    union {
        uint16_t uval;
        float16_t val;
    } fpv;
    a = _neon_round_ph(a, rounding);
    fpv.val = vgetq_lane_f16(a.vect_f16, 0);
    int64_t res = vcvth_s64_f16(fpv.val);
    if (IEEE_BINARY16_POS_INF == (fpv.uval & IEEE_BINARY16_POS_INF)) {
        res = IEEE_BINARY64_SIGN_BIT;
    }
    return res;
}

__m128d _mm_cvt_roundsh_sd(__m128d a, __m128h b, const int sae)
{
    UNUSED(sae);
    __m128d res;
    float64_t val = (float64_t)b.vect_f16[0];
    res.vect_f64 = vsetq_lane_f64(val, a.vect_f64, 0);
    return res;
}

__m128 _mm_cvt_roundsh_ss(__m128 a, __m128h b, const int sae)
{
    UNUSED(sae);
    __m128 res;
    float32x4_t tmp = vcvt_f32_f16(vget_low_f16(b.vect_f16));
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(tmp, 0), a.vect_f32, 0);
    return res;
}

unsigned int _mm_cvt_roundsh_u32(__m128h a, int sae)
{
    UNUSED(sae);
    union {
        uint16_t uval;
        float16_t val;
    } fpv;
    a.vect_f16 = vrndiq_f16(a.vect_f16);
    fpv.val = vgetq_lane_f16(a.vect_f16, 0);
    unsigned int res = vcvth_u32_f16(fpv.val);
    if (IEEE_BINARY16_POS_INF == (fpv.uval & IEEE_BINARY16_POS_INF) || fpv.val < 0.0) {
        res = UINT32_MAX;
    }
    return res;
}

unsigned __int64 _mm_cvt_roundsh_u64(__m128h a, int rounding)
{
    union {
        uint16_t uval;
        float16_t val;
    } fpv;
    a = _neon_round_ph(a, rounding);
    fpv.val = vgetq_lane_f16(a.vect_f16, 0);
    uint64_t res = vcvth_u64_f16(fpv.val);
    if (IEEE_BINARY16_POS_INF == (fpv.uval & IEEE_BINARY16_POS_INF) || fpv.val < 0.0) {
        res = UINT64_MAX;
    }
    return res;
}

__m128h _mm_cvt_roundss_sh(__m128h a, __m128 b, const int rounding)
{
    __m128h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    float16x4_t c = vcvt_f16_f32(b.vect_f32);
    res.vect_f16 = vsetq_lane_f16(vget_lane_f16(c, 0), a.vect_f16, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__m128h _mm_cvt_roundu32_sh(__m128h a, unsigned int b, int rounding)
{
    __m128h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    float16_t val = vcvth_f16_u32(b);
    res.vect_f16 = vsetq_lane_f16(val, a.vect_f16, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__m128h _mm_cvt_roundu64_sh(__m128h a, unsigned __int64 b, int rounding)
{
    __m128h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    float16_t val = vcvth_f16_u64(b);
    res.vect_f16 = vsetq_lane_f16(val, a.vect_f16, 0);
    reset_fpcr_rm(recVal);
    return res;
}

float _mm_cvtsbh_ss(__bfloat16 a)
{
    float res = vcvtah_f32_bf16(a);
    return res;
}

__m128h _mm_cvtsd_sh(__m128h a, __m128d b)
{
    __m128h res;
    float16_t val = (float16_t)b.vect_f64[0];
    res.vect_f16 = vsetq_lane_f16(val, a.vect_f16, 0);
    return res;
}

_Float16 _mm_cvtsh_h(__m128h a)
{
    _Float16 res = vgetq_lane_f16(a.vect_f16, 0);
    return res;
}

int _mm_cvtsh_i32(__m128h a)
{
    union {
        uint16_t uval;
        float16_t val;
    } fpv;
    int res;
    a.vect_f16 = vrndiq_f16(a.vect_f16);
    fpv.val = vgetq_lane_f16(a.vect_f16, 0);
    res = vcvth_s32_f16(fpv.val);
    if (IEEE_BINARY16_POS_INF == (fpv.uval & IEEE_BINARY16_POS_INF)) {
        res = IEEE_BINARY32_SIGN_BIT;
    }
    return res;
}

__int64 _mm_cvtsh_i64(__m128h a)
{
    union {
        uint16_t uval;
        float16_t val;
    } fpv;
    int64_t res;
    a.vect_f16 = vrndiq_f16(a.vect_f16);
    fpv.val = vgetq_lane_f16(a.vect_f16, 0);
    res = vcvth_s64_f16(fpv.val);
    if (IEEE_BINARY16_POS_INF == (fpv.uval & IEEE_BINARY16_POS_INF)) {
        res = IEEE_BINARY64_SIGN_BIT;
    }
    return res;
}

__m128d _mm_cvtsh_sd(__m128d a, __m128h b)
{
    __m128d res;
    double val = (double)vgetq_lane_f16(b.vect_f16, 0);
    res.vect_f64 = vsetq_lane_f64(val, a.vect_f64, 0);
    return res;
}

__m128 _mm_cvtsh_ss(__m128 a, __m128h b)
{
    __m128 res;
    float32x4_t val = vcvt_f32_f16(vget_low_f16(b.vect_f16));
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(val, 0), a.vect_f32, 0);
    return res;
}

unsigned int _mm_cvtsh_u32(__m128h a)
{
    union {
        uint16_t uval;
        float16_t val;
    } fpv;
    uint32_t res;
    a.vect_f16 = vrndiq_f16(a.vect_f16);
    fpv.val = vgetq_lane_f16(a.vect_f16, 0);
    res = vcvth_u32_f16(fpv.val);
    if (IEEE_BINARY16_POS_INF == (fpv.uval & IEEE_BINARY16_POS_INF) || fpv.val < 0.0) {
        res = UINT32_MAX;
    }
    return res;
}

unsigned __int64 _mm_cvtsh_u64(__m128h a)
{
    union {
        uint16_t uval;
        float16_t val;
    } fpv;
    uint64_t res;
    a.vect_f16 = vrndiq_f16(a.vect_f16);
    fpv.val = vgetq_lane_f16(a.vect_f16, 0);
    res = vcvth_u64_f16(fpv.val);
    if (IEEE_BINARY16_POS_INF == (fpv.uval & IEEE_BINARY16_POS_INF) || fpv.val < 0.0) {
        res = UINT64_MAX;
    }
    return res;
}

short _mm_cvtsi128_si16(__m128i a)
{
    int16_t res = vgetq_lane_s16(a.vect_s16, 0);
    return res;
}

__m128i _mm_cvtsi16_si128(short a)
{
    __m128i res;
    res.vect_s16 = vdupq_n_s16(0);
    res.vect_s16 = vsetq_lane_s16(a, res.vect_s16, 0);
    return res;
}

__m128h _mm_cvtss_sh(__m128h a, __m128 b)
{
    __m128h res;
    float16x4_t b1 = vcvt_f16_f32(b.vect_f32);
    res.vect_f16 = vsetq_lane_f16(vget_lane_f16(b1, 0), a.vect_f16, 0);
    return res;
}

__m128i _mm_cvttph_epi16(__m128h a)
{
    __m128i res, flag;
    res.vect_s16 = vcvtq_s16_f16(a.vect_f16);
    flag = _neon_check_ph_to_s16(a);
    res.vect_u16 = vbslq_u16(flag.vect_u16, vdupq_n_u16(FP16_SIGN_BIT), res.vect_u16);
    return res;
}

__m128i _mm_cvttph_epi32(__m128h a)
{
    __m128i res, flag;
    res.vect_s32[SVE_DATA_CHANNEL_ZERO] = vcvth_s32_f16(a.vect_f16[SVE_DATA_CHANNEL_ZERO]);
    res.vect_s32[SVE_DATA_CHANNEL_FIRST] = vcvth_s32_f16(a.vect_f16[SVE_DATA_CHANNEL_FIRST]);
    res.vect_s32[SVE_DATA_CHANNEL_SECOND] = vcvth_s32_f16(a.vect_f16[SVE_DATA_CHANNEL_SECOND]);
    res.vect_s32[SVE_DATA_CHANNEL_THIRD] = vcvth_s32_f16(a.vect_f16[SVE_DATA_CHANNEL_THIRD]);
    flag = _neon_check_ph_to_s32(a);
    flag.vect_u16 = vzip1q_u16(flag.vect_u16, flag.vect_u16);
    res.vect_u32 = vbslq_u32(flag.vect_u32, vdupq_n_u32(IEEE_BINARY32_SIGN_BIT), res.vect_u32);
    return res;
}

__m128i _mm_cvttph_epi64(__m128h a)
{
    __m128i res, flag;
    res.vect_s64[0] = vcvth_s64_f16(a.vect_f16[0]);
    res.vect_s64[1] = vcvth_s64_f16(a.vect_f16[1]);
    flag = _neon_check_ph_to_s64(a);
    flag.vect_u16 = vzip1q_u16(flag.vect_u16, flag.vect_u16);
    flag.vect_u16 = vzip1q_u16(flag.vect_u16, flag.vect_u16);
    res.vect_u64 = vbslq_u64(flag.vect_u64, vdupq_n_u64(IEEE_BINARY64_SIGN_BIT), res.vect_u64);
    return res;
}

__m128i _mm_cvttph_epu16(__m128h a)
{
    __m128i res, flag;
    res.vect_u16 = vcvtq_u16_f16(a.vect_f16);
    a.vect_f16 = vrndq_f16(a.vect_f16);
    flag = _neon_check_ph_to_u16(a);
    res.vect_u16 = vbslq_u16(flag.vect_u16, vdupq_n_u16(UINT16_MAX), res.vect_u16);
    return res;
}

__m128i _mm_cvttph_epu32(__m128h a)
{
    __m128i res, flag;
    res.vect_u32[SVE_DATA_CHANNEL_ZERO] = vcvth_u32_f16(a.vect_f16[SVE_DATA_CHANNEL_ZERO]);
    res.vect_u32[SVE_DATA_CHANNEL_FIRST] = vcvth_u32_f16(a.vect_f16[SVE_DATA_CHANNEL_FIRST]);
    res.vect_u32[SVE_DATA_CHANNEL_SECOND] = vcvth_u32_f16(a.vect_f16[SVE_DATA_CHANNEL_SECOND]);
    res.vect_u32[SVE_DATA_CHANNEL_THIRD] = vcvth_u32_f16(a.vect_f16[SVE_DATA_CHANNEL_THIRD]);
    a.vect_f16 = vrndq_f16(a.vect_f16);
    flag = _neon_check_ph_to_u32(a);
    flag.vect_u16 = vzip1q_u16(flag.vect_u16, flag.vect_u16);
    res.vect_u32 = vbslq_u32(flag.vect_u32, vdupq_n_u32(UINT32_MAX), res.vect_u32);
    return res;
}

__m128i _mm_cvttph_epu64(__m128h a)
{
    __m128i res, flag;
    res.vect_u64[0] = vcvth_u64_f16(a.vect_f16[0]);
    res.vect_u64[1] = vcvth_u64_f16(a.vect_f16[1]);
    a.vect_f16 = vrndq_f16(a.vect_f16);
    flag = _neon_check_ph_to_u64(a);
    flag.vect_u16 = vzip1q_u16(flag.vect_u16, flag.vect_u16);
    flag.vect_u16 = vzip1q_u16(flag.vect_u16, flag.vect_u16);
    res.vect_u64 = vbslq_u64(flag.vect_u64, vdupq_n_u64(UINT64_MAX), res.vect_u64);
    return res;
}

int _mm_cvtt_roundsh_i32(__m128h a, int sae)
{
    UNUSED(sae);
    union {
        uint16_t uval;
        float16_t val;
    } fpv;
    a.vect_f16 = vrndq_f16(a.vect_f16);
    fpv.val = vgetq_lane_f16(a.vect_f16, 0);
    int32_t res = vcvth_s32_f16(fpv.val);
    if (IEEE_BINARY16_POS_INF == (fpv.uval & IEEE_BINARY16_POS_INF)) {
        res = IEEE_BINARY32_SIGN_BIT;
    }
    return res;
}

__int64 _mm_cvtt_roundsh_i64(__m128h a, int sae)
{
    UNUSED(sae);
    union {
        uint16_t uval;
        float16_t val;
    } fpv;
    a.vect_f16 = vrndq_f16(a.vect_f16);
    fpv.val = vgetq_lane_f16(a.vect_f16, 0);
    int64_t res = vcvth_s64_f16(fpv.val);
    if (IEEE_BINARY16_POS_INF == (fpv.uval & IEEE_BINARY16_POS_INF)) {
        res = IEEE_BINARY64_SIGN_BIT;
    }
    return res;
}

unsigned int _mm_cvtt_roundsh_u32(__m128h a, int sae)
{
    UNUSED(sae);
    union {
        uint16_t uval;
        float16_t val;
    } fpv;
    a.vect_f16 = vrndq_f16(a.vect_f16);
    fpv.val = vgetq_lane_f16(a.vect_f16, 0);
    uint32_t res = vcvth_u32_f16(fpv.val);
    if (IEEE_BINARY16_POS_INF == (fpv.uval & IEEE_BINARY16_POS_INF) || fpv.val < 0.0) {
        res = UINT32_MAX;
    }
    return res;
}

unsigned __int64 _mm_cvtt_roundsh_u64(__m128h a, int sae)
{
    UNUSED(sae);
    union {
        uint16_t uval;
        float16_t val;
    } fpv;
    a.vect_f16 = vrndq_f16(a.vect_f16);
    fpv.val = vgetq_lane_f16(a.vect_f16, 0);
    uint64_t res = vcvth_u64_f16(fpv.val);
    if (IEEE_BINARY16_POS_INF == (fpv.uval & IEEE_BINARY16_POS_INF) || fpv.val < 0.0) {
        res = UINT64_MAX;
    }
    return res;
}

int _mm_cvttsh_i32(__m128h a)
{
    union {
        uint16_t uval;
        float16_t val;
    } fpv;
    a.vect_f16 = vrndq_f16(a.vect_f16);
    fpv.val = vgetq_lane_f16(a.vect_f16, 0);
    int32_t res = vcvth_s32_f16(fpv.val);
    if (IEEE_BINARY16_POS_INF == (fpv.uval & IEEE_BINARY16_POS_INF)) {
        res = IEEE_BINARY32_SIGN_BIT;
    }
    return res;
}

__int64 _mm_cvttsh_i64(__m128h a)
{
    union {
        uint16_t uval;
        float16_t val;
    } fpv;
    a.vect_f16 = vrndq_f16(a.vect_f16);
    fpv.val = vgetq_lane_f16(a.vect_f16, 0);
    int64_t res = vcvth_s64_f16(fpv.val);
    if (IEEE_BINARY16_POS_INF == (fpv.uval & IEEE_BINARY16_POS_INF)) {
        res = IEEE_BINARY64_SIGN_BIT;
    }
    return res;
}

unsigned int _mm_cvttsh_u32(__m128h a)
{
    union {
        uint16_t uval;
        float16_t val;
    } fpv;
    a.vect_f16 = vrndq_f16(a.vect_f16);
    fpv.val = vgetq_lane_f16(a.vect_f16, 0);
    uint32_t res = vcvth_u32_f16(fpv.val);
    if (IEEE_BINARY16_POS_INF == (fpv.uval & IEEE_BINARY16_POS_INF) || fpv.val < 0.0) {
        res = UINT32_MAX;
    }
    return res;
}

unsigned __int64 _mm_cvttsh_u64(__m128h a)
{
    union {
        uint16_t uval;
        float16_t val;
    } fpv;
    a.vect_f16 = vrndq_f16(a.vect_f16);
    fpv.val = vgetq_lane_f16(a.vect_f16, 0);
    uint64_t res = vcvth_u64_f16(fpv.val);
    if (IEEE_BINARY16_POS_INF == (fpv.uval & IEEE_BINARY16_POS_INF) || fpv.val < 0.0) {
        res = UINT64_MAX;
    }
    return res;
}

__m128h _mm_cvtu32_sh(__m128h a, unsigned int b)
{
    __m128h res;
    float16_t val = vcvth_f16_u32(b);
    res.vect_f16 = vsetq_lane_f16(val, a.vect_f16, 0);
    return res;
}

__m128h _mm_cvtu64_sh(__m128h a, unsigned __int64 b)
{
    __m128h res;
    float16_t val = vcvth_f16_u64(b);
    res.vect_f16 = vsetq_lane_f16(val, a.vect_f16, 0);
    return res;
}

__m128 _mm_cvtxph_ps(__m128h a)
{
    __m128 res;
    res.vect_f32 = vcvt_f32_f16(vget_low_f16(a.vect_f16));
    return res;
}

__m128h _mm_cvtxps_ph(__m128 a)
{
    __m128h res;
    float16x4_t tmp1 = vdup_n_f16(0);
    float16x4_t tmp2 = vcvt_f16_f32(a.vect_f32);
    res.vect_f16 = vcombine_f16(tmp2, tmp1);
    return res;
}

__m128h _mm_div_ph(__m128h a, __m128h b)
{
    __m128h res;
    res.vect_f16 = vdivq_f16(a.vect_f16, b.vect_f16);
    return res;
}

__attribute__((optimize("O0"))) __m128h _mm_div_round_sh(__m128h a, __m128h b, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    float16x8_t tmp = vdivq_f16(a.vect_f16, b.vect_f16);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp, 0), a.vect_f16, 0);
    reset_fpcr_rm(recVal);
    return a;
}

__m128h _mm_div_sh(__m128h a, __m128h b)
{
    float16x8_t tmp = vdivq_f16(a.vect_f16, b.vect_f16);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp, 0), a.vect_f16, 0);
    return a;
}

AVX2KI_API_LOCAL const FuncListMM128CompareToInt g_FuncListMM128CompareToInt[32] = {
    {0x0, _mm_cmpeq_ordered}, {0x1, _mm_cmplt_ordered}, {0x2, _mm_cmple_ordered},
    {0x3, _mm_unordered}, {0x4, _mm_cmpneq_unordered}, {0x5, _mm_cmpnlt_unordered},
    {0x6, _mm_cmpnle_unordered}, {0x7, _mm_ordered}, {0x8, _mm_cmpeq_unordered},
    {0x9, _mm_cmpnge_unordered}, {0xa, _mm_cmpngt_unordered}, {0xb, _mm_false_ordered},
    {0xc, _mm_cmpneq_ordered}, {0xd, _mm_cmpge_ordered}, {0xe, _mm_cmpgt_ordered},
    {0xf, _mm_true_unordered}, {0x10, _mm_cmpeq_ordered}, {0x11, _mm_cmplt_ordered},
    {0x12, _mm_cmple_ordered}, {0x13, _mm_unordered}, {0x14, _mm_cmpneq_unordered},
    {0x15, _mm_cmpnlt_unordered}, {0x16, _mm_cmpnle_unordered}, {0x17, _mm_ordered},
    {0x18, _mm_cmpeq_unordered}, {0x19, _mm_cmpnge_unordered}, {0x1a, _mm_cmpngt_unordered},
    {0x1b, _mm_false_ordered}, {0x1c, _mm_cmpneq_ordered}, {0x1d, _mm_cmpge_ordered},
    {0x1e, _mm_cmpgt_ordered}, {0x1f, _mm_true_unordered}
};

int _mm_comi_sh(__m128h a, __m128h b, const int imm8)
{
    __m128i tmp, res;
    int index = imm8 & 0xf;
    tmp.vect_u16 = g_FuncListMM128CompareToInt[index].cmpFunc(a, b);
    res.vect_u16 = vbslq_u16(tmp.vect_u16, vdupq_n_u16(1), vdupq_n_u16(0));
    return res.vect_u16[0];
}

int _mm_comi_round_sh(__m128h a, __m128h b, const int imm8, const int sae)
{
    (void)sae;
    __m128i tmp, res;
    int index = imm8 & 0xf;
    tmp.vect_u16 = g_FuncListMM128CompareToInt[index].cmpFunc(a, b);
    res.vect_u16 = vbslq_u16(tmp.vect_u16, vdupq_n_u16(1), vdupq_n_u16(0));
    return res.vect_u16[0];
}

__m128 _mm_dpbf16_ps(__m128 src, __m128bh a, __m128bh b)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    __m128 res;
    __m128i tmp, a1, a2, b1, b2;
    tmp.vect_u16 = vdupq_n_u16(0);
    a1.vect_u16 = vtrn1q_u16(tmp.vect_u16, vreinterpretq_u16_bf16(a.vect_bf16));
    b1.vect_u16 = vtrn1q_u16(tmp.vect_u16, vreinterpretq_u16_bf16(b.vect_bf16));
    a2.vect_u16 = vtrn2q_u16(tmp.vect_u16, vreinterpretq_u16_bf16(a.vect_bf16));
    b2.vect_u16 = vtrn2q_u16(tmp.vect_u16, vreinterpretq_u16_bf16(b.vect_bf16));
    uint32_t recVal = 0;
    __asm__ __volatile__("mrs %0, FPCR" : "=r"(fpcr.val)); /* read */
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    __asm__ __volatile__("msr FPCR, %0" ::"r"(fpcr.val)); /* write */
    res.vect_f32 = vfmaq_f32(src.vect_f32, vreinterpretq_f32_u16(a2.vect_u16), vreinterpretq_f32_u16(b2.vect_u16));
    res.vect_f32 = vfmaq_f32(res.vect_f32, vreinterpretq_f32_u16(a1.vect_u16), vreinterpretq_f32_u16(b1.vect_u16));
    __asm__ __volatile__("msr FPCR, %0" ::"r"(recVal)); /* write */
    return res;
}

__m128h _mm_fcmadd_pch(__m128h a, __m128h b, __m128h c)
{
    __m128h tmp, res;
    tmp.vect_f16 = vcmlaq_f16(c.vect_f16, b.vect_f16, a.vect_f16);
    res.vect_f16 = vcmlaq_rot270_f16(tmp.vect_f16, b.vect_f16, a.vect_f16);
    return res;
}

__m128h _mm_fcmadd_round_sch(__m128h a, __m128h b, __m128h c, const int rounding)
{
    __m128h tmp;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    tmp = _mm_fcmadd_pch(a, b, c);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 0), a.vect_f16, 0);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 1), a.vect_f16, 1);
    reset_fpcr_rm(recVal);
    return a;
}

__m128h _mm_fcmadd_sch(__m128h a, __m128h b, __m128h c)
{
    __m128h tmp;
    tmp = _mm_fcmadd_pch(a, b, c);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 0), a.vect_f16, 0);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 1), a.vect_f16, 1);
    return a;
}

__m128h _mm_fcmul_pch(__m128h a, __m128h b)
{
    __m128h res, tmp;
    tmp.vect_f16 = vcmlaq_f16(vdupq_n_f16(-0.0), b.vect_f16, a.vect_f16);
    res.vect_f16 = vcmlaq_rot270_f16(tmp.vect_f16, b.vect_f16, a.vect_f16);
    return res;
}

__m128h _mm_fcmul_round_sch(__m128h a, __m128h b, const int rounding)
{
    __m128h tmp;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    tmp = _mm_fcmul_pch(a, b);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 0), a.vect_f16, 0);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 1), a.vect_f16, 1);
    reset_fpcr_rm(recVal);
    return a;
}

__m128h _mm_fcmul_sch(__m128h a, __m128h b)
{
    __m128h tmp;
    tmp = _mm_fcmul_pch(a, b);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 0), a.vect_f16, 0);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 1), a.vect_f16, 1);
    return a;
}

__m128h _mm_fmadd_pch(__m128h a, __m128h b, __m128h c)
{
    __m128h res, tmp;
    tmp.vect_f16 = vcmlaq_f16(c.vect_f16, b.vect_f16, a.vect_f16);
    res.vect_f16 = vcmlaq_rot90_f16(tmp.vect_f16, b.vect_f16, a.vect_f16);
    return res;
}

__m128h _mm_fmadd_ph(__m128h a, __m128h b, __m128h c)
{
    __m128h res;
    res.vect_f16 = vfmaq_f16(c.vect_f16, a.vect_f16, b.vect_f16);
    return res;
}

__m128h _mm_fmadd_round_sch(__m128h a, __m128h b, __m128h c, const int rounding)
{
    __m128h tmp;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    tmp = _mm_fmadd_pch(a, b, c);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 0), a.vect_f16, 0);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 1), a.vect_f16, 1);
    reset_fpcr_rm(recVal);
    return a;
}

__m128h _mm_fmadd_round_sh(__m128h a, __m128h b, __m128h c, const int rounding)
{
    __m128h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f16 = vfmaq_f16(c.vect_f16, a.vect_f16, b.vect_f16);
    res.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(res.vect_f16, 0), a.vect_f16, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__m128h _mm_fmadd_sch(__m128h a, __m128h b, __m128h c)
{
    __m128h tmp;
    tmp = _mm_fmadd_pch(a, b, c);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 0), a.vect_f16, 0);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 1), a.vect_f16, 1);
    return a;
}

__m128h _mm_fmadd_sh(__m128h a, __m128h b, __m128h c)
{
    __m128h res;
    res.vect_f16 = vfmaq_f16(c.vect_f16, a.vect_f16, b.vect_f16);
    res.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(res.vect_f16, 0), a.vect_f16, 0);
    return res;
}

__m128h _mm_fmaddsub_ph(__m128h a, __m128h b, __m128h c)
{
    __m128h res, tmp1, tmp2;
    tmp1.vect_f16 = vfmaq_f16(vnegq_f16(c.vect_f16), a.vect_f16, b.vect_f16);
    tmp2.vect_f16 = vfmaq_f16(c.vect_f16, a.vect_f16, b.vect_f16);
    tmp1.vect_f16 = vuzp1q_f16(tmp1.vect_f16, tmp1.vect_f16);
    tmp2.vect_f16 = vuzp2q_f16(tmp2.vect_f16, tmp2.vect_f16);
    res.vect_f16 = vzip1q_f16(tmp1.vect_f16, tmp2.vect_f16);
    return res;
}

__m128h _mm_fmsubadd_ph(__m128h a, __m128h b, __m128h c)
{
    __m128h res, tmp1, tmp2;
    tmp1.vect_f16 = vfmaq_f16(vnegq_f16(c.vect_f16), a.vect_f16, b.vect_f16);
    tmp2.vect_f16 = vfmaq_f16(c.vect_f16, a.vect_f16, b.vect_f16);
    tmp1.vect_f16 = vuzp2q_f16(tmp1.vect_f16, tmp1.vect_f16);
    tmp2.vect_f16 = vuzp1q_f16(tmp2.vect_f16, tmp2.vect_f16);
    res.vect_f16 = vzip1q_f16(tmp2.vect_f16, tmp1.vect_f16);
    return res;
}

__m128h _mm_fmsub_ph(__m128h a, __m128h b, __m128h c)
{
    __m128h res;
    res.vect_f16 = vfmaq_f16(vnegq_f16(c.vect_f16), a.vect_f16, b.vect_f16);
    return res;
}

__m128h _mm_fmsub_round_sh(__m128h a, __m128h b, __m128h c, const int rounding)
{
    __m128h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f16 = vfmaq_f16(vnegq_f16(c.vect_f16), a.vect_f16, b.vect_f16);
    res.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(res.vect_f16, 0), a.vect_f16, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__m128h _mm_fmsub_sh(__m128h a, __m128h b, __m128h c)
{
    __m128h res;
    res.vect_f16 = vfmaq_f16(vnegq_f16(c.vect_f16), a.vect_f16, b.vect_f16);
    res.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(res.vect_f16, 0), a.vect_f16, 0);
    return res;
}

__m128h _mm_fmul_pch(__m128h a, __m128h b)
{
    __m128h res, tmp;
    tmp.vect_f16 = vcmlaq_f16(vdupq_n_f16(-0.0), b.vect_f16, a.vect_f16);
    res.vect_f16 = vcmlaq_rot90_f16(tmp.vect_f16, b.vect_f16, a.vect_f16);
    return res;
}

__m128h _mm_fmul_round_sch(__m128h a, __m128h b, const int rounding)
{
    __m128h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res = _mm_fmul_sch(a, b);
    reset_fpcr_rm(recVal);
    return res;
}

__m128h _mm_fmul_sch(__m128h a, __m128h b)
{
    __m128h tmp;
    tmp = _mm_fmul_pch(a, b);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 0), a.vect_f16, 0);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 1), a.vect_f16, 1);
    return a;
}

__m128h _mm_fnmadd_ph(__m128h a, __m128h b, __m128h c)
{
    __m128h res;
    res.vect_f16 = vfmsq_f16(c.vect_f16, a.vect_f16, b.vect_f16);
    return res;
}

__m128h _mm_fnmadd_round_sh(__m128h a, __m128h b, __m128h c, const int rounding)
{
    __m128h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f16 = vfmsq_f16(c.vect_f16, a.vect_f16, b.vect_f16);
    res.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(res.vect_f16, 0), a.vect_f16, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__m128h _mm_fnmadd_sh(__m128h a, __m128h b, __m128h c)
{
    __m128h res;
    res.vect_f16 = vfmsq_f16(c.vect_f16, a.vect_f16, b.vect_f16);
    res.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(res.vect_f16, 0), a.vect_f16, 0);
    return res;
}

__m128h _mm_fnmsub_ph(__m128h a, __m128h b, __m128h c)
{
    __m128h res;
    res.vect_f16 = vfmsq_f16(vnegq_f16(c.vect_f16), a.vect_f16, b.vect_f16);
    return res;
}

__m128h _mm_fnmsub_round_sh(__m128h a, __m128h b, __m128h c, const int rounding)
{
    __m128h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f16 = vfmsq_f16(vnegq_f16(c.vect_f16), a.vect_f16, b.vect_f16);
    res.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(res.vect_f16, 0), a.vect_f16, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__m128h _mm_fnmsub_sh(__m128h a, __m128h b, __m128h c)
{
    __m128h res;
    res.vect_f16 = vfmsq_f16(vnegq_f16(c.vect_f16), a.vect_f16, b.vect_f16);
    res.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(res.vect_f16, 0), a.vect_f16, 0);
    return res;
}

__m128h _mm_getexp_ph(__m128h a)
{
    __m128h res;
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    for (int i = 0; i < SVE_DATA_CHANNEL_EIGHTH; i++) {
        res.vect_f16[i] = __builtin_log2(__builtin_fabsf(a.vect_f16[i]));
    }
    res.vect_f16 = vrndmq_f16(res.vect_f16);
    reset_fpcr_rm(recVal);
    return res;
}

__m128h _mm_getexp_round_sh(__m128h a, __m128h b, const int sae)
{
    (void)sae;
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    b.vect_f16[0] = __builtin_log2(__builtin_fabsf(b.vect_f16[0]));
    b.vect_f16 = vrndmq_f16(b.vect_f16);
    a.vect_f16[0] = b.vect_f16[0];
    reset_fpcr_rm(recVal);
    return a;
}

__m128h _mm_getexp_sh(__m128h a, __m128h b)
{
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    b.vect_f16[0] = __builtin_log2(__builtin_fabsf(b.vect_f16[0]));
    b.vect_f16 = vrndmq_f16(b.vect_f16);
    a.vect_f16[0] = b.vect_f16[0];
    reset_fpcr_rm(recVal);
    return a;
}

__m128h _mm_getmant_ph(__m128h a, _MM_MANTISSA_NORM_ENUM norm, _MM_MANTISSA_SIGN_ENUM sign)
{
    __m128h res;
    for (int i = 0; i < SVE_DATA_CHANNEL_EIGHTH; i++) {
        PhBitfield ph;
        ph.fVal = a.vect_f16[i];
        res.vect_f16[i] = getmant_fp16(ph, sign, norm);
    }
    return res;
}

__m128h _mm_getmant_round_sh(__m128h a, __m128h b, _MM_MANTISSA_NORM_ENUM norm,
    _MM_MANTISSA_SIGN_ENUM sign, const int sae)
{
    (void)sae;
    PhBitfield ph;
    ph.fVal = b.vect_f16[0];
    a.vect_f16[0] = getmant_fp16(ph, sign, norm);
    return a;
}

__m128h _mm_getmant_sh(__m128h a, __m128h b, _MM_MANTISSA_NORM_ENUM norm, _MM_MANTISSA_SIGN_ENUM sign)
{
    PhBitfield ph;
    ph.fVal = b.vect_f16[0];
    a.vect_f16[0] = getmant_fp16(ph, sign, norm);
    return a;
}

__m128h _mm_load_ph(void const *mem_addr)
{
    __m128h res;
    res.vect_f16 = vld1q_f16((const float16_t *)mem_addr);
    return res;
}

__m128h _mm_load_sh(void const *mem_addr)
{
    __m128h res;
    res.vect_f16 = vdupq_n_f16(0);
    res.vect_f16[0] = *(float16_t *)mem_addr;
    return res;
}

__m128h _mm_loadu_ph(void const *mem_addr)
{
    __m128h res;
    res.vect_f16 = vld1q_f16((const float16_t *)mem_addr);
    return res;
}

__m128h _mm_max_ph(__m128h a, __m128h b)
{
    __m128h res;
    uint16x8_t tmpA = vreinterpretq_u16_f16(a.vect_f16);
    uint16x8_t expNan = vdupq_n_u16(FP16_POS_INF);
    uint16x8_t mantNan = vdupq_n_u16(FP16_MANT_MASK);
    uint16x8_t flagExp = vceqq_u16(vandq_u16(tmpA, expNan), expNan);
    uint16x8_t flagMant = vcgtq_u16(vandq_u16(tmpA, mantNan), vdupq_n_u16(0));
    uint16x8_t flagNan = vandq_u16(flagExp, flagMant);

    uint16x8_t tmpB = vreinterpretq_u16_f16(b.vect_f16);
    uint16x8_t Bit15 = vdupq_n_u16(FP16_LOW_15_BITS);
    uint16x8_t flagA = vceqzq_u16(vandq_u16(tmpA, Bit15));
    uint16x8_t flagB = vceqzq_u16(vandq_u16(tmpB, Bit15));
    uint16x8_t flagZero = vandq_u16(flagA, flagB);

    uint16x8_t flag = vorrq_u16(flagNan, flagZero);
    res.vect_f16 = vmaxq_f16(a.vect_f16, b.vect_f16);
    res.vect_f16 = vbslq_f16(flag, b.vect_f16, res.vect_f16);
    return res;
}

__m128h _mm_max_round_sh(__m128h a, __m128h b, int sae)
{
    __m128h tmp;
    UNUSED(sae);
    tmp = _mm_max_ph(a, b);
    a.vect_f16[0] = tmp.vect_f16[0];
    return a;
}

__m128h _mm_max_sh(__m128h a, __m128h b)
{
    __m128h tmp;
    tmp = _mm_max_ph(a, b);
    a.vect_f16[0] = tmp.vect_f16[0];
    return a;
}

__m128h _mm_min_ph(__m128h a, __m128h b)
{
    __m128h res;
    uint16x8_t tmpA = vreinterpretq_u16_f16(a.vect_f16);
    uint16x8_t expNan = vdupq_n_u16(FP16_POS_INF);
    uint16x8_t mantNan = vdupq_n_u16(FP16_MANT_MASK);
    uint16x8_t flagExp = vceqq_u16(vandq_u16(tmpA, expNan), expNan);
    uint16x8_t flagMant = vcgtq_u16(vandq_u16(tmpA, mantNan), vdupq_n_u16(0));
    uint16x8_t flagNan = vandq_u16(flagExp, flagMant);

    uint16x8_t tmpB = vreinterpretq_u16_f16(b.vect_f16);
    uint16x8_t Bit15 = vdupq_n_u16(FP16_LOW_15_BITS);
    uint16x8_t flagA = vceqzq_u16(vandq_u16(tmpA, Bit15));
    uint16x8_t flagB = vceqzq_u16(vandq_u16(tmpB, Bit15));
    uint16x8_t flagZero = vandq_u16(flagA, flagB);

    uint16x8_t flag = vorrq_u16(flagNan, flagZero);
    res.vect_f16 = vminq_f16(a.vect_f16, b.vect_f16);
    res.vect_f16 = vbslq_f16(flag, b.vect_f16, res.vect_f16);
    return res;
}

__m128h _mm_min_round_sh(__m128h a, __m128h b, int sae)
{
    __m128h tmp;
    UNUSED(sae);
    tmp = _mm_min_ph(a, b);
    a.vect_f16[0] = tmp.vect_f16[0];
    return a;
}

__m128h _mm_min_sh(__m128h a, __m128h b)
{
    __m128h tmp;
    tmp = _mm_min_ph(a, b);
    a.vect_f16[0] = tmp.vect_f16[0];
    return a;
}

__m128h _mm_move_sh(__m128h a, __m128h b)
{
    float16_t val = vgetq_lane_f16(b.vect_f16, 0);
    a.vect_f16 = vsetq_lane_f16(val, a.vect_f16, 0);
    return a;
}

__m128h _mm_mul_pch(__m128h a, __m128h b)
{
    __m128h res, tmp;
    tmp.vect_f16 = vcmlaq_f16(vdupq_n_f16(-0.0), b.vect_f16, a.vect_f16);
    res.vect_f16 = vcmlaq_rot90_f16(tmp.vect_f16, b.vect_f16, a.vect_f16);
    return res;
}

__m128h _mm_mul_ph(__m128h a, __m128h b)
{
    __m128h res;
    res.vect_f16 = vmulq_f16(a.vect_f16, b.vect_f16);
    return res;
}

__m128h _mm_mul_round_sch(__m128h a, __m128h b, const int rounding)
{
    __m128h tmp;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    tmp = _mm_mul_pch(a, b);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 0), a.vect_f16, 0);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 1), a.vect_f16, 1);
    reset_fpcr_rm(recVal);
    return a;
}

__attribute__((optimize("O0"))) __m128h _mm_mul_round_sh(__m128h a, __m128h b, int rounding)
{
    __m128h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f16 = vmulq_f16(a.vect_f16, b.vect_f16);
    res.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(res.vect_f16, 0), a.vect_f16, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__m128h _mm_mul_sch(__m128h a, __m128h b)
{
    __m128h tmp;
    tmp = _mm_mul_pch(a, b);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 0), a.vect_f16, 0);
    a.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(tmp.vect_f16, 1), a.vect_f16, 1);
    return a;
}

__m128h _mm_mul_sh(__m128h a, __m128h b)
{
    __m128h res;
    res.vect_f16 = vmulq_f16(a.vect_f16, b.vect_f16);
    res.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(res.vect_f16, 0), a.vect_f16, 0);
    return res;
}

__m128h _mm_permutexvar_ph(__m128i idx, __m128h a)
{
    __m128h res;
    __m128i tmp, tmpA;
    idx.vect_u16 = vmulq_u16(vandq_u16(idx.vect_u16, vdupq_n_u16(0x7)), vdupq_n_u16(0x2));
    tmp.vect_u16 = vaddq_u16(idx.vect_u16, vdupq_n_u16(0x1));
    idx.vect_u8 = vtrn1q_u8(idx.vect_u8, tmp.vect_u8);
    tmpA.vect_u16 = vreinterpretq_u16_f16(a.vect_f16);
    tmpA.vect_u8 = vqtbl1q_u8(tmpA.vect_u8, idx.vect_u8);
    res.vect_f16 = vreinterpretq_f16_u16(tmpA.vect_u16);
    return res;
}

__m128h _mm_permutex2var_ph(__m128h a, __m128i idx, __m128h b)
{
    __m128h res;
    __m128i tmp, tmpA, tmpB, sel;
    sel = idx;
    idx.vect_u16 = vmulq_u16(vandq_u16(idx.vect_u16, vdupq_n_u16(0x7)), vdupq_n_u16(0x2));
    tmp.vect_u16 = vaddq_u16(idx.vect_u16, vdupq_n_u16(0x1));
    tmp.vect_u8 = vtrn1q_u8(idx.vect_u8, tmp.vect_u8);
    tmpA.vect_u16 = vreinterpretq_u16_f16(a.vect_f16);
    tmpB.vect_u16 = vreinterpretq_u16_f16(b.vect_f16);
    tmpA.vect_u8 = vqtbl1q_u8(tmpA.vect_u8, tmp.vect_u8);
    tmpB.vect_u8 = vqtbl1q_u8(tmpB.vect_u8, tmp.vect_u8);
    a.vect_f16 = vreinterpretq_f16_u16(tmpA.vect_u16);
    b.vect_f16 = vreinterpretq_f16_u16(tmpB.vect_u16);
    sel.vect_u16 = vceqzq_u16(vandq_u16(sel.vect_u16, vdupq_n_u16(0x8)));
    res.vect_f16 = vbslq_f16(sel.vect_u16, a.vect_f16, b.vect_f16);
    return res;
}

__m128h _mm_rcp_ph(__m128h a)
{
    __m128h res;
    res.vect_f16 = vdivq_f16(vdupq_n_f16(1.0), a.vect_f16);
    return res;
}

__m128h _mm_rcp_sh(__m128h a, __m128h b)
{
    a.vect_f16[0] = 1.0 / b.vect_f16[0];
    return a;
}

_Float16 _mm_reduce_add_ph(__m128h a)
{
    _Float16 arr[4] = {0};
    _Float16 res, res1, res2;
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        arr[i] = a.vect_f16[i] + a.vect_f16[i + SVE_DATA_CHANNEL_FOURTH];
    }
    res1 = arr[SVE_DATA_CHANNEL_ZERO] + arr[SVE_DATA_CHANNEL_SECOND];
    res2 = arr[SVE_DATA_CHANNEL_FIRST] + arr[SVE_DATA_CHANNEL_THIRD];
    res = res1 + res2;
    return res;
}

_Float16 _mm_reduce_max_ph(__m128h a)
{
    _Float16 res;
    _Float16 tmp[4] = {0};
    tmp[SVE_DATA_CHANNEL_ZERO] = compare_ph_max(a.vect_f16[SVE_DATA_CHANNEL_ZERO], a.vect_f16[SVE_DATA_CHANNEL_SECOND]);
    tmp[SVE_DATA_CHANNEL_FIRST] =
        compare_ph_max(a.vect_f16[SVE_DATA_CHANNEL_FIRST], a.vect_f16[SVE_DATA_CHANNEL_THIRD]);
    tmp[SVE_DATA_CHANNEL_SECOND] =
        compare_ph_max(a.vect_f16[SVE_DATA_CHANNEL_FOURTH], a.vect_f16[SVE_DATA_CHANNEL_SIXTH]);
    tmp[SVE_DATA_CHANNEL_THIRD] =
        compare_ph_max(a.vect_f16[SVE_DATA_CHANNEL_FIFTH], a.vect_f16[SVE_DATA_CHANNEL_SEVENTH]);
    tmp[SVE_DATA_CHANNEL_ZERO] = compare_ph_max(tmp[SVE_DATA_CHANNEL_ZERO], tmp[SVE_DATA_CHANNEL_SECOND]);
    tmp[SVE_DATA_CHANNEL_FIRST] = compare_ph_max(tmp[SVE_DATA_CHANNEL_FIRST], tmp[SVE_DATA_CHANNEL_THIRD]);
    res = compare_ph_max(tmp[SVE_DATA_CHANNEL_ZERO], tmp[SVE_DATA_CHANNEL_FIRST]);
    return res;
}

_Float16 _mm_reduce_min_ph(__m128h a)
{
    _Float16 res;
    _Float16 tmp[4] = {0};
    tmp[SVE_DATA_CHANNEL_ZERO] = compare_ph_min(a.vect_f16[SVE_DATA_CHANNEL_ZERO], a.vect_f16[SVE_DATA_CHANNEL_SECOND]);
    tmp[SVE_DATA_CHANNEL_FIRST] =
        compare_ph_min(a.vect_f16[SVE_DATA_CHANNEL_FIRST], a.vect_f16[SVE_DATA_CHANNEL_THIRD]);
    tmp[SVE_DATA_CHANNEL_SECOND] =
        compare_ph_min(a.vect_f16[SVE_DATA_CHANNEL_FOURTH], a.vect_f16[SVE_DATA_CHANNEL_SIXTH]);
    tmp[SVE_DATA_CHANNEL_THIRD] =
        compare_ph_min(a.vect_f16[SVE_DATA_CHANNEL_FIFTH], a.vect_f16[SVE_DATA_CHANNEL_SEVENTH]);
    tmp[SVE_DATA_CHANNEL_ZERO] = compare_ph_min(tmp[SVE_DATA_CHANNEL_ZERO], tmp[SVE_DATA_CHANNEL_SECOND]);
    tmp[SVE_DATA_CHANNEL_FIRST] = compare_ph_min(tmp[SVE_DATA_CHANNEL_FIRST], tmp[SVE_DATA_CHANNEL_THIRD]);
    res = compare_ph_min(tmp[SVE_DATA_CHANNEL_ZERO], tmp[SVE_DATA_CHANNEL_FIRST]);
    return res;
}

_Float16 _mm_reduce_mul_ph(__m128h a)
{
    _Float16 arr[4] = {0};
    _Float16 res, res1, res2;
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        arr[i] = a.vect_f16[i] * a.vect_f16[i + SVE_DATA_CHANNEL_FOURTH];
    }
    res1 = arr[SVE_DATA_CHANNEL_ZERO] * arr[SVE_DATA_CHANNEL_SECOND];
    res2 = arr[SVE_DATA_CHANNEL_FIRST] * arr[SVE_DATA_CHANNEL_THIRD];
    res = res1 * res2;
    return res;
}

__attribute__((optimize("O0"))) __m128h _mm_reduce_ph(__m128h a, int imm8)
{
    __m128h res;
    float base = 2.0;
    int32_t m = (imm8 & 0xf0) >> 0x4;
    int32_t rounding = imm8 & 0x7;
    res.vect_f16 = vmulq_n_f16(a.vect_f16, __builtin_powif(base, m));
    res = _neon_round_ph(res, rounding);
    res.vect_f16 = vmulq_n_f16(res.vect_f16, __builtin_powif(base, -m));
    uint16x8_t pg = vceqq_u16(vandq_u16(vreinterpretq_u16_f16(a.vect_f16), vdupq_n_u16(FP16_LOW_15_BITS)),
        vdupq_n_u16(FP16_POS_INF));
    uint16x8_t pg1 = vceqq_u16(vandq_u16(vreinterpretq_u16_f16(res.vect_f16), vdupq_n_u16(FP16_LOW_15_BITS)),
        vdupq_n_u16(FP16_POS_INF));
    uint32_t recVal = set_fpcr_rm(rounding);
    res.vect_f16 = vsubq_f16(a.vect_f16, res.vect_f16);
    reset_fpcr_rm(recVal);
    uint16x8_t pg2 = vceqq_u16(vandq_u16(vreinterpretq_u16_f16(res.vect_f16), vdupq_n_u16(FP16_LOW_15_BITS)),
        vdupq_n_u16(FP16_POS_INF));
    if (rounding != _MM_FROUND_TO_NEG_INF) {
        pg = vorrq_u16(pg, pg2);
        res.vect_f16 = vbslq_f16(pg, vdupq_n_f16(0.0), res.vect_f16);
    } else {
        pg1 = vandq_u16(pg, pg1);
        pg = vorrq_u16(pg, pg2);
        res.vect_f16 = vbslq_f16(pg, vdupq_n_f16(-0.0), res.vect_f16);
        res.vect_f16 = vbslq_f16(pg1, vdupq_n_f16(0.0), res.vect_f16);
    }
    return res;
}

__m128h _mm_reduce_round_sh(__m128h a, __m128h b, int imm8, const int sae)
{
    UNUSED(sae);
    __m128h res = _mm_reduce_sh(a, b, imm8);
    return res;
}

__m128h _mm_reduce_sh(__m128h a, __m128h b, int imm8)
{
    __m128h tmpB;
    float base = 2.0;
    int32_t m = (imm8 >> 0x4) & 0xf;
    int rounding = imm8 & 0x7;
    tmpB.vect_f16 = vmulq_n_f16(b.vect_f16, __builtin_powif(base, m));
    tmpB = _neon_round_ph(tmpB, rounding);
    tmpB.vect_f16 = vmulq_n_f16(tmpB.vect_f16, __builtin_powif(base, -m));
    union {
        float16_t f;
        uint16_t u;
    } ufp1, ufp2;

    ufp1.f = tmpB.vect_f16[0];
    ufp2.f = b.vect_f16[0];
    if ((ufp1.u & FP16_LOW_15_BITS) != FP16_POS_INF) {
        uint32_t recVal = set_fpcr_rm(rounding);
        a.vect_f16[0] = b.vect_f16[0] - tmpB.vect_f16[0];
        reset_fpcr_rm(recVal);
    } else {
        if ((rounding == _MM_FROUND_TO_NEG_INF) && ((ufp2.u & FP16_LOW_15_BITS) != FP16_POS_INF)) {
            a.vect_f16[0] = -0.0;
        } else {
            a.vect_f16[0] = 0.0;
        }
    }
    return a;
}

__m128h _mm_roundscale_ph(__m128h a, int imm8)
{
    __m128h res, tmp;
    float m = (float)((imm8 & 0xf0) >> 0x4);
    const float base = 2.0;
    int rounding = imm8 & 0xf;
    tmp.vect_f16 = vmulq_n_f16(a.vect_f16, __builtin_powf(base, m));
    tmp = _neon_round_ph(tmp, rounding);
    res.vect_f16 = vmulq_n_f16(tmp.vect_f16, __builtin_powf(base, -m));
    uint16x8_t pg = vceqq_u16(vandq_u16(vreinterpretq_u16_f16(res.vect_f16), vdupq_n_u16(FP16_LOW_15_BITS)),
        vdupq_n_u16(FP16_POS_INF));
    res.vect_f16 = vbslq_f16(pg, a.vect_f16, res.vect_f16);
    return res;
}

__m128h _mm_roundscale_round_sh(__m128h a, __m128h b, int imm8, const int sae)
{
    __m128h res, tmp;
    UNUSED(sae);
    float m = (float)((imm8 & 0xf0) >> 0x4);
    const float base = 2.0;
    int rounding = imm8 & 0xf;
    tmp.vect_f16 = vmulq_n_f16(b.vect_f16, __builtin_powf(base, m));
    tmp = _neon_round_ph(tmp, rounding);
    res.vect_f16 = vmulq_n_f16(tmp.vect_f16, __builtin_powf(base, -m));
    union {
        float16_t f;
        uint16_t u;
    } ufp;

    ufp.f = res.vect_f16[0];
    if ((ufp.u & FP16_LOW_15_BITS) != FP16_POS_INF) {
        a.vect_f16[0] = res.vect_f16[0];
    } else {
        a.vect_f16[0] = b.vect_f16[0];
    }
    return a;
}

__m128h _mm_roundscale_sh(__m128h a, __m128h b, const int imm8)
{
    __m128h res, tmp;
    float m = (float)((imm8 & 0xf0) >> 0x4);
    const float base = 2.0;
    int rounding = imm8 & 0xf;
    tmp.vect_f16 = vmulq_n_f16(b.vect_f16, __builtin_powf(base, m));
    tmp = _neon_round_ph(tmp, rounding);
    res.vect_f16 = vmulq_n_f16(tmp.vect_f16, __builtin_powf(base, -m));
    union {
        float16_t f;
        uint16_t u;
    } ufp;

    ufp.f = res.vect_f16[0];
    if ((ufp.u & FP16_LOW_15_BITS) != FP16_POS_INF) {
        a.vect_f16[0] = res.vect_f16[0];
    } else {
        a.vect_f16[0] = b.vect_f16[0];
    }
    return a;
}

__m128h _mm_rsqrt_ph(__m128h a)
{
    __m128h res;
    res.vect_f16 = vdivq_f16(vdupq_n_f16(1.0), vsqrtq_f16(a.vect_f16));
    return res;
}

__m128h _mm_rsqrt_sh(__m128h a, __m128h b)
{
    b = _mm_rsqrt_ph(b);
    a.vect_f16[0] = b.vect_f16[0];
    return a;
}

__m128h _mm_scalef_ph(__m128h a, __m128h b)
{
    __m256h res, tmpA, tmpB;
    tmpA.vect_f128h[0] = a;
    tmpB.vect_f128h[0] = b;
    res = _mm256_scalef_ph(tmpA, tmpB);
    return res.vect_f128h[0];
}

__m128h _mm_set1_pch(_Float16 _Complex a)
{
    __m128h res;
    __m128 tmp;
    Fp16Cpx f;
    f.cpx = a;
    tmp.vect_f32 = vdupq_n_f32(f.ft);
    res.vect_f16 = vreinterpretq_f16_f32(tmp.vect_f32);
    return res;
}

__m128h _mm_set1_ph(_Float16 a)
{
    __m128h res;
    res.vect_f16 = vdupq_n_f16(a);
    return res;
}

__m128h _mm_set_ph (_Float16 e7, _Float16 e6, _Float16 e5, _Float16 e4, _Float16 e3, _Float16 e2,
    _Float16 e1, _Float16 e0)
{
    return (__m128h) {
        .float16x8_ptr = { e0, e1, e2, e3, e4, e5, e6, e7 }
    };
}

__m128h _mm_setr_ph (_Float16 e7, _Float16 e6, _Float16 e5, _Float16 e4, _Float16 e3, _Float16 e2,
    _Float16 e1, _Float16 e0)
{
    return (__m128h) {
        .float16x8_ptr = { e7, e6, e5, e4, e3, e2, e1, e0 }
    };
}

__m128h _mm_set_sh(_Float16 a)
{
    __m128h res;
    res.vect_f16 = vdupq_n_f16(0);
    res.vect_f16 = vsetq_lane_f16(a, res.vect_f16, 0);
    return res;
}

__m128h _mm_setzero_ph(void)
{
    __m128h res;
    res.vect_f16 = vdupq_n_f16(0);
    return res;
}

__m128h _mm_sqrt_ph(__m128h a)
{
    __m128h res;
    res.vect_f16 = vsqrtq_f16(a.vect_f16);
    return res;
}

__m128h _mm_sqrt_round_sh(__m128h a, __m128h b, const int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    b.vect_f16 = vsqrtq_f16(b.vect_f16);
    a.vect_f16[0] = b.vect_f16[0];
    reset_fpcr_rm(recVal);
    return a;
}

__m128h _mm_sqrt_sh(__m128h a, __m128h b)
{
    b.vect_f16 = vsqrtq_f16(b.vect_f16);
    a.vect_f16[0] = b.vect_f16[0];
    return a;
}

void _mm_store_ph(void *mem_addr, __m128h a)
{
    vst1q_f16((float16_t *)mem_addr, a.vect_f16);
}

void _mm_store_sh(void *mem_addr, __m128h a)
{
    float16_t val = vgetq_lane_f16(a.vect_f16, 0);
    *(float16_t *)mem_addr = val;
}

void _mm_storeu_ph(void *mem_addr, __m128h a)
{
    vst1q_f16((float16_t *)mem_addr, a.vect_f16);
}

__m128h _mm_sub_ph(__m128h a, __m128h b)
{
    __m128h res;
    res.vect_f16 = vsubq_f16(a.vect_f16, b.vect_f16);
    return res;
}

__attribute__((optimize("O0"))) __m128h _mm_sub_round_sh(__m128h a, __m128h b, int rounding)
{
    __m128h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f16 = vsubq_f16(a.vect_f16, b.vect_f16);
    res.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(res.vect_f16, 0), a.vect_f16, 0);
    reset_fpcr_rm(recVal);
    return res;
}

__m128h _mm_sub_sh(__m128h a, __m128h b)
{
    __m128h res;
    res.vect_f16 = vsubq_f16(a.vect_f16, b.vect_f16);
    res.vect_f16 = vsetq_lane_f16(vgetq_lane_f16(res.vect_f16, 0), a.vect_f16, 0);
    return res;
}

int _mm_ucomieq_sh(__m128h a, __m128h b)
{
    int res;
    __m128i tmp;
    tmp.vect_u16 = vceqq_f16(a.vect_f16, b.vect_f16);
    res = vgetq_lane_u16(tmp.vect_u16, 0) & 0x1;
    return res;
}

int _mm_ucomige_sh(__m128h a, __m128h b)
{
    int res;
    __m128i tmp;
    tmp.vect_u16 = vcgeq_f16(a.vect_f16, b.vect_f16);
    res = vgetq_lane_u16(tmp.vect_u16, 0) & 0x1;
    return res;
}

int _mm_ucomigt_sh(__m128h a, __m128h b)
{
    int res;
    __m128i tmp;
    tmp.vect_u16 = vcgtq_f16(a.vect_f16, b.vect_f16);
    res = vgetq_lane_u16(tmp.vect_u16, 0) & 0x1;
    return res;
}

int _mm_ucomile_sh(__m128h a, __m128h b)
{
    int res;
    __m128i tmp;
    tmp.vect_u16 = vcleq_f16(a.vect_f16, b.vect_f16);
    res = vgetq_lane_u16(tmp.vect_u16, 0) & 0x1;
    return res;
}

int _mm_ucomilt_sh(__m128h a, __m128h b)
{
    int res;
    __m128i tmp;
    tmp.vect_u16 = vcltq_f16(a.vect_f16, b.vect_f16);
    res = vgetq_lane_u16(tmp.vect_u16, 0) & 0x1;
    return res;
}

int _mm_ucomineq_sh(__m128h a, __m128h b)
{
    int res;
    __m128i tmp;
    tmp.vect_u16 = vceqq_f16(a.vect_f16, b.vect_f16);
    res = vgetq_lane_u16(tmp.vect_u16, 0) == 0x0 ? 1 : 0;
    return res;
}

__m128h _mm_undefined_ph(void)
{
    __m128h res = { 0 };
    return res;
}

#endif
