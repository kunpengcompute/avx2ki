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

int _mm_movemask_pd(__m128d a)
{
    uint64x2_t tmp = vtstq_u64((uint64x2_t)a.vect_f64, vdupq_n_u64(0x8000000000000000));
    uint64x2_t mask = vandq_u64(tmp, vld1q_u64(g_mask_epi64));
    int res = vgetq_lane_u64(mask, 0) | vgetq_lane_u64(mask, 1);
    return res;
}

__m128 _mm_mask_cvtph_ps(__m128 src, __mmask8 k, __m128i a)
{
    __m128 res = _mm_cvtph_ps(a);

    uint32x4_t vect_mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vect_imm = vdupq_n_u32(k);
    uint32x4_t flag = vtstq_u32(vect_imm, vect_mask);

    res.vect_f32 = vbslq_f32(flag, res.vect_f32, src.vect_f32);
    return res;
}

void _mm_maskmoveu_si128(__m128i a, __m128i mask, char *mem_addr)
{
    __m128i tmp;
    uint8x16_t flag = vcltq_s8(mask.vect_s8, vdupq_n_s8(0));
    tmp.vect_s8 = vbslq_s8(flag, a.vect_s8, vld1q_s8((const int8_t *)mem_addr));
    vst1q_s8((int8_t *)mem_addr, tmp.vect_s8);
}

__m128i _mm_maskz_dpbusd_epi32(__mmask8 k, __m128i src, __m128i a, __m128i b)
{
    __m128i ret;
    int16x8_t a16l = vreinterpretq_s16_u16(vmovl_u8(vget_low_u8(a.vect_u8)));
    int16x8_t a16h = vreinterpretq_s16_u16(vmovl_u8(vget_high_u8(a.vect_u8)));
    int16x8_t b16l = vmovl_s8(vget_low_s8(b.vect_s8));
    int16x8_t b16h = vmovl_s8(vget_high_s8(b.vect_s8));

    int32x4_t s32l = vpaddlq_s16(vmulq_s16(a16l, b16l));
    int32x4_t s32h = vpaddlq_s16(vmulq_s16(a16h, b16h));
    ret.vect_s32 = vaddq_s32(src.vect_s32, vpaddq_s32(s32l, s32h));

    if (!(k & 0x01)) {
        ret.vect_s32[0] = 0;
    }
    if (!(k & 0x02)) {
        ret.vect_s32[1] = 0;
    }
    if (!(k & 0x04)) {
        ret.vect_s32[0x2] = 0;
    }
    if (!(k & 0x08)) {
        ret.vect_s32[0x3] = 0;
    }

    return ret;
}

__m128i _mm_maskz_popcnt_epi8(__mmask16 k, __m128i a)
{
    __m128i res;
    uint8x16_t mask = vld1q_u8(g_mask_epi8);
    uint8x16_t vectK = vcombine_u8(vdup_n_u8(k & 0xff), vdup_n_u8((k >> 0x8) & 0xff));
    uint8x16_t flagK = vtstq_u8(vectK, mask);

    res.vect_u8 = vcntq_u8(a.vect_u8);
    res.vect_u8 = vbslq_u8(flagK, res.vect_u8, vdupq_n_u8(0));
    return res;
}

__m128i _mm_maskz_popcnt_epi64(__mmask8 k, __m128i a)
{
    __m128i res;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, mask);

    res.vect_u8 = vcntq_u8(a.vect_u8);
    res.vect_u16 = vpaddlq_u8(res.vect_u8);
    res.vect_u32 = vpaddlq_u16(res.vect_u16);
    res.vect_u64 = vpaddlq_u32(res.vect_u32);
    res.vect_u64 = vbslq_u64(flagK, res.vect_u64, vdupq_n_u64(0));
    return res;
}

__m128i _mm_maskz_popcnt_epi32(__mmask8 k, __m128i a)
{
    __m128i res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, mask);

    res.vect_u8 = vcntq_u8(a.vect_u8);
    res.vect_u16 = vpaddlq_u8(res.vect_u8);
    res.vect_u32 = vpaddlq_u16(res.vect_u16);
    res.vect_u32 = vbslq_u32(flagK, res.vect_u32, vdupq_n_u32(0));
    return res;
}

__m128i _mm_maskz_popcnt_epi16(__mmask8 k, __m128i a)
{
    __m128i res;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectK = vdupq_n_u16(k);
    uint16x8_t flagK = vtstq_u16(vectK, mask);

    res.vect_u8 = vcntq_u8(a.vect_u8);
    res.vect_u16 = vpaddlq_u8(res.vect_u8);
    res.vect_u16 = vbslq_u16(flagK, res.vect_u16, vdupq_n_u16(0));
    return res;
}

__m128i _mm_maskz_gf2p8affineinv_epi64_epi8(__mmask16 k, __m128i x, __m128i a, int b)
{
    __m128i res = _mm_gf2p8affineinv_epi64_epi8(x, a, b);
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t maskLow = vtst_u8(vdup_n_u8(k & 0xff), vectMask);
    uint8x8_t maskHigh = vtst_u8(vdup_n_u8(k >> 0x8), vectMask);
    uint8x16_t flagK = vcombine_u8(maskLow, maskHigh);

    res.vect_s8 = vbslq_s8(flagK, res.vect_s8, vdupq_n_s8(0));
    return res;
}

__m128i _mm_maskz_gf2p8affine_epi64_epi8(__mmask16 k, __m128i x, __m128i a, int b)
{
    __m128i res = _mm_gf2p8affine_epi64_epi8(x, a, b);
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t maskLow = vtst_u8(vdup_n_u8(k & 0xff), vectMask);
    uint8x8_t maskHigh = vtst_u8(vdup_n_u8(k >> 0x8), vectMask);
    uint8x16_t flagK = vcombine_u8(maskLow, maskHigh);

    res.vect_s8 = vbslq_s8(flagK, res.vect_s8, vdupq_n_s8(0));
    return res;
}

__m128i _mm_maskz_expandloadu_epi8(__mmask16 k, const void *mem_addr)
{
    return _mm_mask_expandloadu_epi8(_mm_setzero_si128(), k, mem_addr);
}

__m128i _mm_maskz_expandloadu_epi16(__mmask8 k, const void *mem_addr)
{
    return _mm_mask_expandloadu_epi16(_mm_setzero_si128(), k, mem_addr);
}

__m128i _mm_maskz_dpwssd_epi32(__mmask8 k, __m128i src, __m128i a, __m128i b)
{
    __m128i ret;
    int32x4_t a16l = vmovl_s16(vget_low_s16(a.vect_s16));
    int32x4_t a16h = vmovl_s16(vget_high_s16(a.vect_s16));
    int32x4_t b16l = vmovl_s16(vget_low_s16(b.vect_s16));
    int32x4_t b16h = vmovl_s16(vget_high_s16(b.vect_s16));
    int32x4_t ls = vmulq_s32(a16l, b16l);
    int32x4_t hs = vmulq_s32(a16h, b16h);
    ret.vect_s32 = vaddq_s32(src.vect_s32, vpaddq_s32(ls, hs));

    if (!(k & 0x01)) {
        ret.vect_s32[0] = 0;
    }
    if (!(k & 0x02)) {
        ret.vect_s32[1] = 0;
    }
    if (!(k & 0x04)) {
        ret.vect_s32[0x2] = 0;
    }
    if (!(k & 0x08)) {
        ret.vect_s32[0x3] = 0;
    }

    return ret;
}

__m128i _mm_mask_popcnt_epi8(__m128i src, __mmask16 k, __m128i a)
{
    __m128i res;
    uint8x16_t mask = vld1q_u8(g_mask_epi8);
    uint8x16_t vectK = vcombine_u8(vdup_n_u8(k & 0xff), vdup_n_u8((k >> 0x8) & 0xff));
    uint8x16_t flagK = vtstq_u8(vectK, mask);

    res.vect_u8 = vcntq_u8(a.vect_u8);
    res.vect_u8 = vbslq_u8(flagK, res.vect_u8, src.vect_u8);
    return res;
}

__m128i _mm_mask_popcnt_epi64(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, mask);

    res.vect_u8 = vcntq_u8(a.vect_u8);
    res.vect_u16 = vpaddlq_u8(res.vect_u8);
    res.vect_u32 = vpaddlq_u16(res.vect_u16);
    res.vect_u64 = vpaddlq_u32(res.vect_u32);
    res.vect_u64 = vbslq_u64(flagK, res.vect_u64, src.vect_u64);
    return res;
}

__m128i _mm_mask_popcnt_epi32(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, mask);

    res.vect_u8 = vcntq_u8(a.vect_u8);
    res.vect_u16 = vpaddlq_u8(res.vect_u8);
    res.vect_u32 = vpaddlq_u16(res.vect_u16);
    res.vect_u32 = vbslq_u32(flagK, res.vect_u32, src.vect_u32);
    return res;
}

__m128i _mm_mask_popcnt_epi16(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectK = vdupq_n_u16(k);
    uint16x8_t flagK = vtstq_u16(vectK, mask);

    res.vect_u8 = vcntq_u8(a.vect_u8);
    res.vect_u16 = vpaddlq_u8(res.vect_u8);
    res.vect_u16 = vbslq_u16(flagK, res.vect_u16, src.vect_u16);
    return res;
}

__m128i _mm_mask_gf2p8affineinv_epi64_epi8(__m128i src, __mmask16 k, __m128i x, __m128i a, int b)
{
    __m128i res = _mm_gf2p8affineinv_epi64_epi8(x, a, b);
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t maskLow = vtst_u8(vdup_n_u8(k & 0xff), vectMask);
    uint8x8_t maskHigh = vtst_u8(vdup_n_u8(k >> 0x8), vectMask);
    uint8x16_t flagK = vcombine_u8(maskLow, maskHigh);

    res.vect_s8 = vbslq_s8(flagK, res.vect_s8, src.vect_s8);
    return res;
}

__m128i _mm_mask_gf2p8affine_epi64_epi8(__m128i src, __mmask16 k, __m128i x, __m128i a, int b)
{
    __m128i res = _mm_gf2p8affine_epi64_epi8(x, a, b);
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t maskLow = vtst_u8(vdup_n_u8(k & 0xff), vectMask);
    uint8x8_t maskHigh = vtst_u8(vdup_n_u8(k >> 0x8), vectMask);
    uint8x16_t flagK = vcombine_u8(maskLow, maskHigh);

    res.vect_s8 = vbslq_s8(flagK, res.vect_s8, src.vect_s8);
    return res;
}

__m128i _mm_mask_expandloadu_epi8(__m128i src, __mmask16 k, const void *mem_addr)
{
    int8_t srcArr[0x10] = {0};
    int8_t resArr[0x10] = {0};
    _mm_store_si128((__m128i *)srcArr, src);
    int i;
    int m = 0;
    for (i = 0; i < 0x10; i++) {
        if (k & 1) {
            resArr[i] = ((const int8_t *)mem_addr)[m];
            m++;
        } else {
            resArr[i] = srcArr[i];
        }
        k = k >> 1;
    }
    __m128i res = _mm_load_si128((__m128i *)resArr);
    return res;
}

__m128i _mm_mask_expandloadu_epi16(__m128i src, __mmask8 k, const void *mem_addr)
{
    int16_t srcArr[0x8] = {0};
    int16_t resArr[0x8] = {0};
    _mm_store_si128((__m128i *)srcArr, src);
    int i;
    int m = 0;
    for (i = 0; i < 0x8; i++) {
        if (k & 1) {
            resArr[i] = ((const int16_t *)mem_addr)[m];
            m++;
        } else {
            resArr[i] = srcArr[i];
        }
        k = k >> 1;
    }
    __m128i res = _mm_load_si128((__m128i *)resArr);
    return res;
}

__m128i _mm_mask_dpwssd_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i ret;
    int32x4_t a16l = vmovl_s16(vget_low_s16(a.vect_s16));
    int32x4_t a16h = vmovl_s16(vget_high_s16(a.vect_s16));
    int32x4_t b16l = vmovl_s16(vget_low_s16(b.vect_s16));
    int32x4_t b16h = vmovl_s16(vget_high_s16(b.vect_s16));
    int32x4_t ls = vmulq_s32(a16l, b16l);
    int32x4_t hs = vmulq_s32(a16h, b16h);
    ret.vect_s32 = vaddq_s32(src.vect_s32, vpaddq_s32(ls, hs));

    if (!(k & 0x01)) {
        ret.vect_s32[0] = vgetq_lane_s32(src.vect_s32, 0);
    }
    if (!(k & 0x02)) {
        ret.vect_s32[1] = vgetq_lane_s32(src.vect_s32, 1);
    }
    if (!(k & 0x04)) {
        ret.vect_s32[0x2] = vgetq_lane_s32(src.vect_s32, 0x2);
    }
    if (!(k & 0x08)) {
        ret.vect_s32[0x3] = vgetq_lane_s32(src.vect_s32, 0x3);
    }

    return ret;
}

__m128i _mm_mask_dpbusd_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i ret;
    int16x8_t a16l = vreinterpretq_s16_u16(vmovl_u8(vget_low_u8(a.vect_u8)));
    int16x8_t a16h = vreinterpretq_s16_u16(vmovl_u8(vget_high_u8(a.vect_u8)));
    int16x8_t b16l = vmovl_s8(vget_low_s8(b.vect_s8));
    int16x8_t b16h = vmovl_s8(vget_high_s8(b.vect_s8));

    int32x4_t s32l = vpaddlq_s16(vmulq_s16(a16l, b16l));
    int32x4_t s32h = vpaddlq_s16(vmulq_s16(a16h, b16h));
    ret.vect_s32 = vaddq_s32(src.vect_s32, vpaddq_s32(s32l, s32h));

    if (!(k & 0x01)) {
        ret.vect_s32[0] = vgetq_lane_s32(src.vect_s32, 0);
    }
    if (!(k & 0x02)) {
        ret.vect_s32[1] = vgetq_lane_s32(src.vect_s32, 1);
    }
    if (!(k & 0x04)) {
        ret.vect_s32[0x2] = vgetq_lane_s32(src.vect_s32, 0x2);
    }
    if (!(k & 0x08)) {
        ret.vect_s32[0x3] = vgetq_lane_s32(src.vect_s32, 0x3);
    }

    return ret;
}

void _mm_mask_compressstoreu_epi8(void *base_addr, __mmask16 k, __m128i a)
{
    char *p = (char *)base_addr;
    compressstoreu_epi8(&p, k, a);
}

void _mm_mask_compressstoreu_epi16(void *base_addr, __mmask8 k, __m128i a)
{
    short *p = (short *)base_addr;
    compressstoreu_epi16(&p, k, a);
}

__mmask16 _mm_bitshuffle_epi64_mask(__m128i b, __m128i c)
{
    __mmask8 res1 = 0;
    int i;
    uint64_t *m = (uint64_t *)&b;
    unsigned char *n = (unsigned char *)&c;

    for (i = 0; i < 0x8; ++i, ++n) {
        uint64_t bit = 1ULL << (*n & 0x3f);
        if (*m & bit)
            res1 |= (1 << i);
    }

    m += 1;

    __mmask8 res2 = 0;
    for (i = 0; i < 0x8; ++i, ++n) {
        uint64_t bit = 1ULL << (*n & 0x3f);
        if (*m & bit)
            res2 |= (1 << i);
    }

    return res1 | (res2 << 0x8);
}

__mmask16 _mm_mask_bitshuffle_epi64_mask(__mmask16 k, __m128i b, __m128i c)
{
    __mmask16 res = _mm_bitshuffle_epi64_mask(b, c);
    return res & k;
}

__m128i _mm_mask_permutex2var_epi8(__m128i a, __mmask16 k, __m128i idx, __m128i b)
{
    __m128i tmp, res;
    uint8x16_t vectMask;
    uint8x8_t vectImm[0x2];

    tmp = _mm_permutex2var_epi8(a, idx, b);
    vectMask = vld1q_u8(g_mask_epi8);
    vectImm[0] = vdup_n_u8(k);
    vectImm[1] = vdup_n_u8(k >> 0x8);
    res.vect_s8 = vbslq_s8(vtstq_u8(vcombine_u8(vectImm[0], vectImm[1]), vectMask), tmp.vect_s8, a.vect_s8);

    return res;
}

__m128i _mm_maskz_permutex2var_epi8(__mmask16 k, __m128i a, __m128i idx, __m128i b)
{
    __m128i tmp, res;
    uint8x16_t vectMask;
    uint8x8_t vectImm[0x2];
    int8x16_t flag;

    tmp = _mm_permutex2var_epi8(a, idx, b);
    flag = vdupq_n_s8(0);
    vectMask = vld1q_u8(g_mask_epi8);
    vectImm[0] = vdup_n_u8(k);
    vectImm[1] = vdup_n_u8(k >> 0x8);
    res.vect_s8 = vbslq_s8(vtstq_u8(vcombine_u8(vectImm[0], vectImm[1]), vectMask), tmp.vect_s8, flag);

    return res;
}

__m128i _mm_mask2_permutex2var_epi8(__m128i a, __m128i idx, __mmask16 k, __m128i b)
{
    __m128i tmp, res;
    uint8x16_t vectMask;
    uint8x8_t vectImm[0x2];

    tmp = _mm_permutex2var_epi8(a, idx, b);
    vectMask = vld1q_u8(g_mask_epi8);
    vectImm[0] = vdup_n_u8(k);
    vectImm[1] = vdup_n_u8(k >> 0x8);
    res.vect_s8 = vbslq_s8(vtstq_u8(vcombine_u8(vectImm[0], vectImm[1]), vectMask), tmp.vect_s8, idx.vect_s8);

    return res;
}

__m128i _mm_mask_permutexvar_epi8(__m128i src, __mmask16 k, __m128i idx, __m128i a)
{
    __m128i tmp, res;
    uint8x16_t vectMask;
    uint8x8_t vectImm[0x2];

    tmp = _mm_permutexvar_epi8(idx, a);
    vectMask = vld1q_u8(g_mask_epi8);
    vectImm[0] = vdup_n_u8(k);
    vectImm[1] = vdup_n_u8(k >> 0x8);
    res.vect_s8 = vbslq_s8(vtstq_u8(vcombine_u8(vectImm[0], vectImm[1]), vectMask), tmp.vect_s8, src.vect_s8);

    return res;
}

__m128i _mm_maskz_permutexvar_epi8(__mmask16 k, __m128i idx, __m128i a)
{
    __m128i tmp, res;
    int8x16_t flag;
    uint8x16_t vectMask;
    uint8x8_t vectImm[0x2];

    tmp = _mm_permutexvar_epi8(idx, a);
    flag = vdupq_n_s8(0);
    vectMask = vld1q_u8(g_mask_epi8);
    vectImm[0] = vdup_n_u8(k);
    vectImm[1] = vdup_n_u8(k >> 0x8);
    res.vect_s8 = vbslq_s8(vtstq_u8(vcombine_u8(vectImm[0], vectImm[1]), vectMask), tmp.vect_s8, flag);

    return res;
}

__m128i _mm_mask_madd52hi_epu64(__m128i a, __mmask8 k, __m128i b, __m128i c)
{
    __m128i res, resTmp;
    __m128i flag;

    flag.vect_u64 = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    resTmp = _mm_madd52hi_epu64(a, b, c);
    res.vect_u64 = vbslq_u64(flag.vect_u64, resTmp.vect_u64, a.vect_u64);

    return res;
}

__m128i _mm_maskz_madd52hi_epu64(__mmask8 k, __m128i a, __m128i b, __m128i c)
{
    __m128i res, resTmp;
    __m128i flag;
    __m128i vectZero;

    vectZero.vect_u64 = vdupq_n_u64(0);
    flag.vect_u64 = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    resTmp = _mm_madd52hi_epu64(a, b, c);
    res.vect_u64 = vbslq_u64(flag.vect_u64, resTmp.vect_u64, vectZero.vect_u64);

    return res;
}

__m128i _mm_mask_madd52lo_epu64(__m128i a, __mmask8 k, __m128i b, __m128i c)
{
    __m128i res, resTmp;
    __m128i flag;

    flag.vect_u64 = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    resTmp = _mm_madd52lo_epu64(a, b, c);
    res.vect_u64 = vbslq_u64(flag.vect_u64, resTmp.vect_u64, a.vect_u64);

    return res;
}

__m128i _mm_maskz_madd52lo_epu64(__mmask8 k, __m128i a, __m128i b, __m128i c)
{
    __m128i res, resTmp;
    __m128i flag;
    __m128i vectZero;

    vectZero.vect_u64 = vdupq_n_u64(0);
    flag.vect_u64 = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    resTmp = _mm_madd52lo_epu64(a, b, c);
    res.vect_u64 = vbslq_u64(flag.vect_u64, resTmp.vect_u64, vectZero.vect_u64);

    return res;
}

__m128i _mm_mask_dpwssds_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    uint32x4_t vectMask;
    uint32x4_t vectImm;
    __m128i res;
    res = _mm_dpwssds_epi32(src, a, b);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_s32 = vbslq_s32(vtstq_u32(vectImm, vectMask), res.vect_s32, src.vect_s32);
    return res;
}

__m128i _mm_maskz_dpwssds_epi32(__mmask8 k, __m128i src, __m128i a, __m128i b)
{
    uint32x4_t vectMask;
    uint32x4_t vectImm;
    __m128i res;
    __m128i tmp;
    tmp = _mm_setzero_si128();
    res = _mm_dpwssds_epi32(src, a, b);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_s32 = vbslq_s32(vtstq_u32(vectImm, vectMask), res.vect_s32, tmp.vect_s32);
    return res;
}

__m128i _mm_mask_dpbusds_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    uint32x4_t vectMask;
    uint32x4_t vectImm;
    __m128i res;
    res = _mm_dpbusds_epi32(src, a, b);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_s32 = vbslq_s32(vtstq_u32(vectImm, vectMask), res.vect_s32, src.vect_s32);
    return res;
}

__m128i _mm_maskz_dpbusds_epi32(__mmask8 k, __m128i src, __m128i a, __m128i b)
{
    uint32x4_t vectMask;
    uint32x4_t vectImm;
    __m128i res;
    __m128i tmp;
    tmp = _mm_setzero_si128();
    res = _mm_dpbusds_epi32(src, a, b);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_s32 = vbslq_s32(vtstq_u32(vectImm, vectMask), res.vect_s32, tmp.vect_s32);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_compress_epi8_neon(__m128i src, __mmask16 k, __m128i a)
{
    int8_t arrayA[0x10];
    int8_t arrayS[0x10];

    vst1q_s8(arrayA, a.vect_s8);
    vst1q_s8(arrayS, src.vect_s8);

    return mask_compress_array_epi8(arrayS, k, arrayA);
}

FUNC_HIDDEN __m128i _mm_maskz_compress_epi8_neon(__mmask16 k, __m128i a)
{
    int8_t arrayA[0x10];
    int8_t arrayS[0x10] = {0};

    vst1q_s8(arrayA, a.vect_s8);

    return mask_compress_array_epi8(arrayS, k, arrayA);
}

FUNC_HIDDEN __m128i _mm_mask_compress_epi16_neon(__m128i src, __mmask8 k, __m128i a)
{
    int16_t arrayA[0x8];
    int16_t arrayS[0x8];

    vst1q_s16(arrayA, a.vect_s16);
    vst1q_s16(arrayS, src.vect_s16);

    return mask_compress_array_epi16(arrayS, k, arrayA);
}

FUNC_HIDDEN __m128i _mm_maskz_compress_epi16_neon(__mmask8 k, __m128i a)
{
    int16_t arrayA[0x8];
    int16_t arrayS[0x8] = {0};

    vst1q_s16(arrayA, a.vect_s16);

    return mask_compress_array_epi16(arrayS, k, arrayA);
}

__m128i _mm_mask_expand_epi8(__m128i src, __mmask16 k, __m128i a)
{
    int8_t arrayS[0x10];
    int8_t arrayA[0x10];

    vst1q_s8(arrayS, src.vect_s8);
    vst1q_s8(arrayA, a.vect_s8);

    return mask_expand_array_epi8(arrayS, k, arrayA);
}

__m128i _mm_maskz_expand_epi8(__mmask16 k, __m128i a)
{
    int8_t arrayA[0x10];
    int8_t arrayS[0x10] = {0};

    vst1q_s8(arrayA, a.vect_s8);

    return mask_expand_array_epi8(arrayS, k, arrayA);
}

__m128i _mm_mask_expand_epi16(__m128i src, __mmask8 k, __m128i a)
{
    int16_t arrayS[0x8];
    int16_t arrayA[0x8];

    vst1q_s16(arrayS, src.vect_s16);
    vst1q_s16(arrayA, a.vect_s16);

    return mask_expand_array_epi16(arrayS, k, arrayA);
}

__m128i _mm_maskz_expand_epi16(__mmask8 k, __m128i a)
{
    int16_t arrayA[0x8];
    int16_t arrayS[0x8] = {0};

    vst1q_s16(arrayA, a.vect_s16);

    return mask_expand_array_epi16(arrayS, k, arrayA);
}

__m128i _mm_mask_multishift_epi64_epi8(__m128i src, __mmask16 k, __m128i a, __m128i b)
{
    __m128i dst = _mm_multishift_epi64_epi8(a, b);
    uint8x8_t maskLow = vtst_u8(vdup_n_u8(k), vld1_u8(g_mask_epi8));
    uint8x8_t maskHigh = vtst_u8(vdup_n_u8(k >> 0x8), vld1_u8(g_mask_epi8));
    uint8x16_t vectMask = vcombine_u8(maskLow, maskHigh);
    dst.vect_u8 = vbslq_u8(vectMask, dst.vect_u8, src.vect_u8);
    return dst;
}

__m128i _mm_maskz_multishift_epi64_epi8(__mmask16 k, __m128i a, __m128i b)
{
    __m128i vectZero = _mm_setzero_si128();
    return _mm_mask_multishift_epi64_epi8(vectZero, k, a, b);
}

__m128i _mm_maskz_sll_epi32(__mmask8 k, __m128i a, __m128i count)
{
    return _mm_mask_sll_epi32(_mm_setzero_si128(), k, a, count);
}

__m128 _mm_maskz_cvtepu64_ps(__mmask8 k, __m128i a)
{
    __m128 res;
    __m128 temp;
    float32x4_t vectZero = vdupq_n_f32(0);
    temp = _mm_cvtepu64_ps(a);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag;
    flag = vtstq_u32(vdupq_n_u32(k), vectMask);
    res.vect_f32 = vbslq_f32(flag, temp.vect_f32, vectZero);

    return res;
}

void _mm_mask_cvtsepi16_storeu_epi8(void *base_addr, __mmask8 k, __m128i a)
{
    int8_t *tmp_addr = (int8_t *)base_addr;
    int8x8_t narrow_a = vqmovn_s16(a.vect_s16);
    int8x8_t addr_val = vld1_s8(tmp_addr);
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t flag = vtst_u8(vdup_n_u8(k), vectMask);
    int8x8_t res = vbsl_s8(flag, narrow_a, addr_val);
    vst1_s8(tmp_addr, res);
}

__m128i _mm_mask_cvtps_epi32(__m128i src, __mmask8 k, __m128 a)
{
    __m128i res = _mm_cvtps_epi32(a);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    res.vect_s32 = vbslq_s32(flag, res.vect_s32, src.vect_s32);

    return res;
}

__m128i _mm_maskz_cvtps_epi32(__mmask8 k, __m128 a)
{
    return _mm_mask_cvtps_epi32(_mm_setzero_si128(), k, a);
}

FUNC_HIDDEN __mmask8 _mm_cmp_epu64_mask_neon(__m128i a, __m128i b, _MM_CMPINT_ENUM imm8)
{
    return cmp_epu64(a, b, imm8);
}

FUNC_HIDDEN __mmask16 _mm_cmp_epi8_mask_neon(__m128i a, __m128i b, const int imm8)
{
    return cmp_epi8(a, b, imm8);
}

FUNC_HIDDEN __mmask16 _mm_mask_cmp_epi8_mask_neon(__mmask16 k1, __m128i a, __m128i b, const int imm8)
{
    return _mm_cmp_epi8_mask_neon(a, b, imm8) & k1;
}

FUNC_HIDDEN __mmask8 _mm_cmp_epu16_mask_neon(__m128i a, __m128i b, const int imm8)
{
    return cmp_epu16(a, b, imm8);
}

FUNC_HIDDEN __mmask8 _mm_cmp_epu32_mask_neon(__m128i a, __m128i b, _MM_CMPINT_ENUM imm8)
{
    return cmp_epu32(a, b, imm8);
}

FUNC_HIDDEN __mmask8 _mm_mask_cmp_epu32_mask_neon(__mmask8 k1, __m128i a, __m128i b, _MM_CMPINT_ENUM imm8)
{
    return _mm_cmp_epu32_mask_neon(a, b, imm8) & k1;
}

FUNC_HIDDEN __mmask8 _mm_mask_cmp_epu64_mask_neon(__mmask8 k1, __m128i a, __m128i b, _MM_CMPINT_ENUM imm8)
{
    return _mm_cmp_epu64_mask_neon(a, b, imm8) & k1;
}

FUNC_HIDDEN __mmask8 _mm_mask_cmp_epu16_mask_neon(__mmask8 k1, __m128i a, __m128i b, const int imm8)
{
    return _mm_cmp_epu16_mask_neon(a, b, imm8) & k1;
}

FUNC_HIDDEN __mmask8 _mm_cmp_round_ss_mask_neon(__m128 a, __m128 b, const int imm8, const int sae)
{
    (void)sae;
    __m128 dst;
    dst.vect_f32 = vreinterpretq_f32_u32(g_FunListCmpPs[imm8 & 0x1f].cmpFun(a, b));
    __mmask8 res = 0;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32_t r0 = vaddvq_u32(vandq_u32(vreinterpretq_u32_f32(dst.vect_f32), vectMask));
    res = (r0 & 1);
    return res;
}

FUNC_HIDDEN __mmask8 _mm_cmp_round_sd_mask_neon(__m128d a, __m128d b, const int imm8, const int sae)
{
    (void)sae;
    __m128d dst;
    dst.vect_f64 = (float64x2_t)g_FunListCmpPd[imm8 & 0x1f].cmpFun(a, b);
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    __mmask8 res = 0;
    __m128i tmp = {0};
    uint64_t r;
    __asm__ __volatile__("and %[t0].16b, %[d0].16b, %[mask].16b      \n\t"
        "addp %d[r0], %[t0].2d                       \n\t"
        : [ t0 ] "+w"(tmp.vect_u64), [ r0 ] "=w"(r)
        : [ d0 ] "w"(dst.vect_f64), [ mask ] "w"(vectMask));
    res = (r & 0x1);
    return res;
}

__m128 _mm_mask_permutevar_ps(__m128 src, __mmask8 k, __m128 a, __m128i b)
{
    __m128 res;
    uint32x4_t vectMask, vectImm;

    __m128 tmp = _mm_permutevar_ps(a, b);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_f32 = vbslq_f32(vtstq_u32(vectImm, vectMask), tmp.vect_f32, src.vect_f32);

    return res;
}

__m128 _mm_maskz_permutevar_ps(__mmask8 k, __m128 a, __m128i b)
{
    __m128 res;
    float32x4_t flag;
    uint32x4_t vectMask, vectImm;

    __m128 tmp = _mm_permutevar_ps(a, b);
    flag = vdupq_n_f32(0.0);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_f32 = vbslq_f32(vtstq_u32(vectImm, vectMask), tmp.vect_f32, flag);

    return res;
}

__m128d _mm_mask_permute_pd(__m128d src, __mmask8 k, __m128d a, const int imm8)
{
    __m128d res;
    float64x2_t tmp = vdupq_n_f64(0.0);
    if (imm8 & 0x1) {
        tmp = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), tmp, 0);
    } else {
        tmp = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 0), tmp, 0);
    }
    if (imm8 & 0x2) {
        tmp = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), tmp, 1);
    } else {
        tmp = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 0), tmp, 1);
    }
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);
    res.vect_f64 = vbslq_f64(vtstq_u64(vectImm, vectMask), tmp, src.vect_f64);
    return res;
}

__m128d _mm_maskz_permute_pd(__mmask8 k, __m128d a, const int imm8)
{
    __m128d res;
    float64x2_t tmp = vdupq_n_f64(0.0);
    float64x2_t flag = vdupq_n_f64(0.0);
    if (imm8 & 0x1) {
        tmp = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), tmp, 0);
    } else {
        tmp = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 0), tmp, 0);
    }
    if (imm8 & 0x2) {
        tmp = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), tmp, 1);
    } else {
        tmp = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 0), tmp, 1);
    }
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);
    res.vect_f64 = vbslq_f64(vtstq_u64(vectImm, vectMask), tmp, flag);
    return res;
}

__m128d _mm_mask_fmadd_pd(__m128d a, __mmask8 k, __m128d b, __m128d c)
{
    __m128d res = _mm_fmadd_pd(a, b, c);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), mask);
    res.vect_f64 = vbslq_f64(flag, res.vect_f64, a.vect_f64);
    return res;
}

__m128d _mm_mask3_fmadd_pd(__m128d a, __m128d b, __m128d c, __mmask8 k)
{
    __m128d res = _mm_fmadd_pd(a, b, c);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), mask);
    res.vect_f64 = vbslq_f64(flag, res.vect_f64, c.vect_f64);
    return res;
}

__m128d _mm_maskz_fmadd_pd(__mmask8 k, __m128d a, __m128d b, __m128d c)
{
    __m128d res = _mm_fmadd_pd(a, b, c);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), mask);
    res.vect_f64 = vbslq_f64(flag, res.vect_f64, vdupq_n_f64(0));
    return res;
}

__m128 _mm_mask_fmadd_ps(__m128 a, __mmask8 k, __m128 b, __m128 c)
{
    __m128 res = _mm_fmadd_ps(a, b, c);
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), mask);
    res.vect_f32 = vbslq_f32(flag, res.vect_f32, a.vect_f32);
    return res;
}

__m128 _mm_mask3_fmadd_ps(__m128 a, __m128 b, __m128 c, __mmask8 k)
{
    __m128 res = _mm_fmadd_ps(a, b, c);
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), mask);
    res.vect_f32 = vbslq_f32(flag, res.vect_f32, c.vect_f32);
    return res;
}

__m128 _mm_maskz_fmadd_ps(__mmask8 k, __m128 a, __m128 b, __m128 c)
{
    __m128 res = _mm_fmadd_ps(a, b, c);
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), mask);
    res.vect_f32 = vbslq_f32(flag, res.vect_f32, vdupq_n_f32(0));
    return res;
}

__m128d _mm_mask_fmadd_sd(__m128d a, __mmask8 k, __m128d b, __m128d c)
{
    __m128d res = _mm_mask_fmadd_pd(a, k, b, c);
    res.vect_f64[1] = vgetq_lane_f64(a.vect_f64, 1);
    return res;
}

__m128d _mm_mask3_fmadd_sd(__m128d a, __m128d b, __m128d c, __mmask8 k)
{
    __m128d res = _mm_mask3_fmadd_pd(a, b, c, k);
    res.vect_f64[1] = vgetq_lane_f64(c.vect_f64, 1);
    return res;
}

__m128d _mm_maskz_fmadd_sd(__mmask8 k, __m128d a, __m128d b, __m128d c)
{
    __m128d res = _mm_maskz_fmadd_pd(k, a, b, c);
    res.vect_f64[1] = vgetq_lane_f64(a.vect_f64, 1);
    return res;
}

__m128 _mm_mask_fmadd_ss(__m128 a, __mmask8 k, __m128 b, __m128 c)
{
    __m128 res = a;
    __m128 ret = _mm_mask_fmadd_ps(a, k, b, c);
    res.vect_f32[0] = vgetq_lane_f32(ret.vect_f32, 0);
    return res;
}

__m128 _mm_mask3_fmadd_ss(__m128 a, __m128 b, __m128 c, __mmask8 k)
{
    __m128 res = c;
    __m128 ret = _mm_mask3_fmadd_ps(a, b, c, k);
    res.vect_f32[0] = vgetq_lane_f32(ret.vect_f32, 0);
    return res;
}

__m128 _mm_maskz_fmadd_ss(__mmask8 k, __m128 a, __m128 b, __m128 c)
{
    __m128 res = a;
    __m128 ret = _mm_maskz_fmadd_ps(k, a, b, c);
    res.vect_f32[0] = vgetq_lane_f32(ret.vect_f32, 0);
    return res;
}

__m128d _mm_mask_fmaddsub_pd(__m128d a, __mmask8 k, __m128d b, __m128d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) - vgetq_f64_128(c, i);
                vsetq_f64_128(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) + vgetq_f64_128(c, i);
                vsetq_f64_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_f64_128(a, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask3_fmaddsub_pd(__m128d a, __m128d b, __m128d c, __mmask8 k)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) - vgetq_f64_128(c, i);
                vsetq_f64_128(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) + vgetq_f64_128(c, i);
                vsetq_f64_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_f64_128(c, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_maskz_fmaddsub_pd(__mmask8 k, __m128d a, __m128d b, __m128d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) - vgetq_f64_128(c, i);
                vsetq_f64_128(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) + vgetq_f64_128(c, i);
                vsetq_f64_128(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mmask_i32gather_epi32(__m128i src, __mmask8 k, __m128i vindex, void const * base_addr, const int scale)
{
    __m128i res, tmp;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(k);

    tmp = _mm_i32gather_epi32((int const *)base_addr, vindex, scale);
    res.vect_s32 = vbslq_s32(vtstq_u32(vectImm, vectMask), tmp.vect_s32, src.vect_s32);

    return res;
}

void _mm_mask_i32scatter_epi32(void *base_addr, __mmask8 k, __m128i vindex, __m128i a, const int scale)
{
    int32_t arry[0x4];
    int64x2_t tmpLow = vmull_low_n_s32_inner(vindex.vect_s32, scale << 0x3);
    int64x2_t tmpHigh = vmull_high_n_s32(vindex.vect_s32, scale << 0x3);

    vst1q_s32(arry, a.vect_s32);

    if (k & 0x01) {
        *((int32_t *)((char *)base_addr + (vgetq_lane_s64(tmpLow, 0) >> 0x3))) = arry[0];
    }
    if (k & 0x02) {
        *((int32_t *)((char *)base_addr + (vgetq_lane_s64(tmpLow, 1) >> 0x3))) = arry[1];
    }
    if (k & 0x04) {
        *((int32_t *)((char *)base_addr + (vgetq_lane_s64(tmpHigh, 0) >> 0x3))) = arry[0x2];
    }
    if (k & 0x08) {
        *((int32_t *)((char *)base_addr + (vgetq_lane_s64(tmpHigh, 1) >> 0x3))) = arry[0x3];
    }
}

__m128i _mm_mask_permutex2var_epi16(__m128i a, __mmask8 k, __m128i idx, __m128i b)
{
    __m128i tmp, res;
    uint16x8_t vectMask, vectImm;

    tmp = _mm_permutex2var_epi16(a, idx, b);
    vectMask = vld1q_u16(g_mask_epi16);
    vectImm = vdupq_n_u16(k);
    res.vect_s16 = vbslq_s16(vtstq_u16(vectImm, vectMask), tmp.vect_s16, a.vect_s16);

    return res;
}

__m128i _mm_maskz_permutex2var_epi16(__mmask8 k, __m128i a, __m128i idx, __m128i b)
{
    __m128i tmp, res;
    uint16x8_t vectMask, vectImm;
    int16x8_t flag;

    tmp = _mm_permutex2var_epi16(a, idx, b);
    flag = vdupq_n_s16(0);
    vectMask = vld1q_u16(g_mask_epi16);
    vectImm = vdupq_n_u16(k);
    res.vect_s16 = vbslq_s16(vtstq_u16(vectImm, vectMask), tmp.vect_s16, flag);

    return res;
}

__m128i _mm_mask2_permutex2var_epi16(__m128i a, __m128i idx, __mmask8 k, __m128i b)
{
    __m128i tmp, res;
    uint16x8_t vectMask, vectImm;

    tmp = _mm_permutex2var_epi16(a, idx, b);
    vectMask = vld1q_u16(g_mask_epi16);
    vectImm = vdupq_n_u16(k);
    res.vect_s16 = vbslq_s16(vtstq_u16(vectImm, vectMask), tmp.vect_s16, idx.vect_s16);

    return res;
}

__m128i _mm_mask_permutex2var_epi32(__m128i a, __mmask8 k, __m128i idx, __m128i b)
{
    __m128i tmp, res;
    uint32x4_t vectMask, vectImm;

    tmp = _mm_permutex2var_epi32(a, idx, b);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_s32 = vbslq_s32(vtstq_u32(vectImm, vectMask), tmp.vect_s32, a.vect_s32);

    return res;
}

__m128i _mm_maskz_permutex2var_epi32(__mmask8 k, __m128i a, __m128i idx, __m128i b)
{
    __m128i tmp, res;
    uint32x4_t vectMask, vectImm;
    int32x4_t flag;

    tmp = _mm_permutex2var_epi32(a, idx, b);
    flag = vdupq_n_s32(0);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_s32 = vbslq_s32(vtstq_u32(vectImm, vectMask), tmp.vect_s32, flag);

    return res;
}

__m128i _mm_mask2_permutex2var_epi32(__m128i a, __m128i idx, __mmask8 k, __m128i b)
{
    __m128i tmp, res;
    uint32x4_t vectMask, vectImm;

    tmp = _mm_permutex2var_epi32(a, idx, b);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_s32 = vbslq_s32(vtstq_u32(vectImm, vectMask), tmp.vect_s32, idx.vect_s32);

    return res;
}

FUNC_HIDDEN __m128i _mm_mask_add_epi8_neon(__m128i src, __mmask16 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s8_128(a, i) + vgetq_s8_128(b, i);
            vsetq_s8_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s8_128(src, i);
            vsetq_s8_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128i _mm_mask_add_epi16_neon(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s16_128(a, i) + vgetq_s16_128(b, i);
            vsetq_s16_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s16_128(src, i);
            vsetq_s16_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128i _mm_mask_add_epi32_neon(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_128(a, i) + vgetq_s32_128(b, i);
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_128(src, i);
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128 _mm_mask_add_ps_neon(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    __m128 dst;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, mask);

    dst.vect_f32 = vaddq_f32(a.vect_f32, b.vect_f32);
    dst.vect_f32 = vbslq_f32(flagK, dst.vect_f32, src.vect_f32);
    return dst;
}

FUNC_HIDDEN __m128 _mm_mask_add_round_ss_neon(__m128 src, __mmask8 k, __m128 a, __m128 b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 res = a;
    if (k & 1) {
        res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(vaddq_f32(a.vect_f32, b.vect_f32), 0), res.vect_f32, 0);
    } else {
        res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32, 0), res.vect_f32, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

FUNC_HIDDEN __m128d _mm_mask_add_round_sd_neon(__m128d src, __mmask8 k, __m128d a, __m128d b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128d res = a;
    if (k & 1) {
        res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(vaddq_f64(a.vect_f64, b.vect_f64), 0), res.vect_f64, 0);
    } else {
        res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(src.vect_f64, 0), res.vect_f64, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);

    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_add_epi8_neon(__mmask16 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s8_128(a, i) + vgetq_s8_128(b, i);
            vsetq_s8_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s8_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128i _mm_maskz_add_epi16_neon(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s16_128(a, i) + vgetq_s16_128(b, i);
            vsetq_s16_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s16_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128i _mm_maskz_add_epi32_neon(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_128(a, i) + vgetq_s32_128(b, i);
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128i _mm_maskz_add_epi64_neon(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_128(a, i) + vgetq_s64_128(b, i);
            vsetq_s64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128 _mm_maskz_add_ps_neon(__mmask8 k, __m128 a, __m128 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_128(a, i) + vgetq_f32_128(b, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128 _mm_maskz_add_ss_neon(__mmask8 k, __m128 a, __m128 b)
{
    float32_t tempValue;
    __m128 dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = vgetq_f32_128(a, 0) + vgetq_f32_128(b, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    } else {
        tempValue = 0;
        vsetq_f32_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);

    return dst;
}

FUNC_HIDDEN __m128d _mm_maskz_add_pd_neon(__mmask8 k, __m128d a, __m128d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_128(a, i) + vgetq_f64_128(b, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128d _mm_maskz_add_sd_neon(__mmask8 k, __m128d a, __m128d b)
{
    float64_t tempValue;
    __m128d dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = vgetq_f64_128(a, 0) + vgetq_f64_128(b, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    } else {
        tempValue = 0;
        vsetq_f64_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f64_128(a, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);

    return dst;
}

FUNC_HIDDEN __m128 _mm_maskz_add_round_ss_neon(__mmask8 k, __m128 a, __m128 b, int rounding)
{
    return _mm_mask_add_round_ss_neon(_mm_setzero_ps(), k, a, b, rounding);
}

FUNC_HIDDEN __m128d _mm_maskz_add_round_sd_neon(__mmask8 k, __m128d a, __m128d b, int rounding)
{
    return _mm_mask_add_round_sd_neon(_mm_setzero_pd(), k, a, b, rounding);
}

FUNC_HIDDEN __m128i _mm_mask_and_epi32_neon(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_128(a, i) & vgetq_s32_128(b, i);
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_128(src, i);
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128i _mm_maskz_and_epi32_neon(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_128(a, i) & vgetq_s32_128(b, i);
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128i _mm_maskz_and_epi64_neon(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_128(a, i) & vgetq_s64_128(b, i);
            vsetq_s64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128d _mm_maskz_and_pd_neon(__mmask8 k, __m128d a, __m128d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (double_and(vgetq_f64_128(a, i), vgetq_f64_128(b, i)));
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128 _mm_mask_and_ps_neon(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (float_and(vgetq_f32_128(a, i), vgetq_f32_128(b, i)));
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_128(src, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128 _mm_maskz_and_ps_neon(__mmask8 k, __m128 a, __m128 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (float_and(vgetq_f32_128(a, i), vgetq_f32_128(b, i)));
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128i _mm_mask_andnot_epi32_neon(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = ((~vgetq_s32_128(a, i)) & vgetq_s32_128(b, i));
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_128(src, i);
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128i _mm_maskz_andnot_epi32_neon(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (~vgetq_s32_128(a, i)) & vgetq_s32_128(b, i);
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128i _mm_maskz_andnot_epi64_neon(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (~vgetq_s64_128(a, i)) & vgetq_s64_128(b, i);
            vsetq_s64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128 _mm_mask_andnot_ps_neon(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    uint32x4_t vectMask;
    uint32x4_t vectImm;
    a = _mm_andnot_ps(a, b);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    __m128 ret;
    ret.vect_f32 = vbslq_f32(vtstq_u32(vectImm, vectMask), a.vect_f32, src.vect_f32);
    return ret;
}

FUNC_HIDDEN __m128 _mm_maskz_andnot_ps_neon(__mmask8 k, __m128 a, __m128 b)
{
    uint32x4_t vectMask;
    uint32x4_t vectImm;
    float32x4_t flag;
    flag = vdupq_n_f32(0.0);
    a = _mm_andnot_ps(a, b);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    __m128 ret;
    ret.vect_f32 = vbslq_f32(vtstq_u32(vectImm, vectMask), a.vect_f32, flag);
    return ret;
}

FUNC_HIDDEN __m128d _mm_mask_andnot_pd_neon(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    uint64x2_t vectMask;
    uint64x2_t vectImm;
    a = _mm_andnot_pd(a, b);
    vectMask = vld1q_u64(g_mask_epi64);
    vectImm = vdupq_n_u64(k);
    __m128d ret;
    ret.vect_f64 = vbslq_f64(vtstq_u64(vectImm, vectMask), a.vect_f64, src.vect_f64);
    return ret;
}

FUNC_HIDDEN __m128d _mm_maskz_andnot_pd_neon(__mmask8 k, __m128d a, __m128d b)
{
    uint64x2_t vectMask;
    uint64x2_t vectImm;
    float64x2_t flag;
    flag = vdupq_n_f64(0.0);
    a = _mm_andnot_pd(a, b);
    vectMask = vld1q_u64(g_mask_epi64);
    vectImm = vdupq_n_u64(k);
    __m128d ret;
    ret.vect_f64 = vbslq_f64(vtstq_u64(vectImm, vectMask), a.vect_f64, flag);
    return ret;
}

FUNC_HIDDEN __m128i _mm_mask_blend_epi8_neon(__mmask16 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s8_128(b, i);
            vsetq_s8_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s8_128(a, i);
            vsetq_s8_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128i _mm_mask_blend_epi16_neon(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s16_128(b, i);
            vsetq_s16_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s16_128(a, i);
            vsetq_s16_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128i _mm_mask_blend_epi32_neon(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_128(b, i);
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_128(a, i);
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128 _mm_mask_blend_ps_neon(__mmask8 k, __m128 a, __m128 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_128(b, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_128(a, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128d _mm_mask_blend_pd_neon(__mmask8 k, __m128d a, __m128d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_128(b, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_128(a, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128i _mm_mask_broadcastb_epi8_neon(__m128i src, __mmask16 k, __m128i a)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s8_128(a, 0);
            vsetq_s8_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s8_128(src, i);
            vsetq_s8_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128i _mm_maskz_broadcastb_epi8_neon(__mmask16 k, __m128i a)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s8_128(a, 0);
            vsetq_s8_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s8_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128i _mm_mask_broadcastw_epi16_neon(__m128i src, __mmask8 k, __m128i a)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s16_128(a, 0);
            vsetq_s16_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s16_128(src, i);
            vsetq_s16_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128i _mm_mask_broadcastd_epi32_neon(__m128i src, __mmask8 k, __m128i a)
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
            tempValue = vgetq_s32_128(src, i);
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128i _mm_mask_broadcastq_epi64_neon(__m128i src, __mmask8 k, __m128i a)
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
            tempValue = vgetq_s64_128(src, i);
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128 _mm_mask_broadcastss_ps_neon(__m128 src, __mmask8 k, __m128 a)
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
            tempValue = vgetq_f32_128(src, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128i _mm_maskz_broadcastw_epi16_neon(__mmask8 k, __m128i a)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s16_128(a, 0);
            vsetq_s16_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s16_128(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m128i _mm_mask_conflict_epi32_neon(__m128i src, __mmask8 k, __m128i a)
{
    __m128i dst = _mm_conflict_epi32(a);
    uint32x4_t vectMask = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    dst.vect_s32 = vbslq_s32(vectMask, dst.vect_s32, src.vect_s32);
    return dst;
}

FUNC_HIDDEN __m128i _mm_mask_conflict_epi64_neon(__m128i src, __mmask8 k, __m128i a)
{
    __m128i dst = _mm_conflict_epi64(a);
    uint64x2_t vectMask = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    dst.vect_s64 = vbslq_s64(vectMask, dst.vect_s64, src.vect_s64);
    return dst;
}

FUNC_HIDDEN __m128i _mm_maskz_conflict_epi64_neon(__mmask8 k, __m128i a)
{
    return _mm_mask_conflict_epi64_neon(_mm_setzero_si128(), k, a);
}

__m128d _mm_mask_div_pd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = 0x40 * j;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_128(a, i) / vgetq_f64_128(b, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_128(src, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_maskz_div_pd(__mmask8 k, __m128d a, __m128d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = 0x40 * j;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_128(a, i) / vgetq_f64_128(b, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_mask_div_ps(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = 0x20 * j;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_128(a, i) / vgetq_f32_128(b, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_128(src, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_maskz_div_ps(__mmask8 k, __m128 a, __m128 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = 0x20 * j;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_128(a, i) / vgetq_f32_128(b, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask_div_sd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    float64_t tempValue;
    __m128d dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = vgetq_f64_128(a, 0) / vgetq_f64_128(b, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    } else {
        tempValue = vgetq_f64_128(src, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f64_128(a, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);

    return dst;
}

__m128d _mm_maskz_div_sd(__mmask8 k, __m128d a, __m128d b)
{
    float64_t tempValue;
    __m128d dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = vgetq_f64_128(a, 0) / vgetq_f64_128(b, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    } else {
        tempValue = 0;
        vsetq_f64_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f64_128(a, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);

    return dst;
}

__m128 _mm_mask_div_ss(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    float32_t tempValue;
    __m128 dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = vgetq_f32_128(a, 0) / vgetq_f32_128(b, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    } else {
        tempValue = vgetq_f32_128(src, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);

    return dst;
}

__m128 _mm_maskz_div_ss(__mmask8 k, __m128 a, __m128 b)
{
    float32_t tempValue;
    __m128 dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = vgetq_f32_128(a, 0) / vgetq_f32_128(b, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    } else {
        tempValue = 0;
        vsetq_f32_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);

    return dst;
}

__m128i _mm_mask_expand_epi64(__m128i src, __mmask8 k, __m128i a)
{
    int32_t m;
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m128i dst;
    m = 0;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_128(a, m);
            vsetq_s64_128(&dst, i, tempValue);
            m = m + 0x40;
        } else {
            tempValue = vgetq_s64_128(src, i);
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_expand_epi64(__mmask8 k, __m128i a)
{
    int32_t m;
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m128i dst;
    m = 0;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_128(a, m);
            vsetq_s64_128(&dst, i, tempValue);
            m = m + 0x40;
        } else {
            tempValue = 0;
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask_expand_pd(__m128d src, __mmask8 k, __m128d a)
{
    int32_t m;
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    m = 0;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_128(a, m);
            vsetq_f64_128(&dst, i, tempValue);
            m = m + 0x40;
        } else {
            tempValue = vgetq_f64_128(src, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_maskz_expand_pd(__mmask8 k, __m128d a)
{
    int32_t m;
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    m = 0;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_128(a, m);
            vsetq_f64_128(&dst, i, tempValue);
            m = m + 0x40;
        } else {
            tempValue = 0;
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_mask_expand_ps(__m128 src, __mmask8 k, __m128 a)
{
    int32_t m;
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    m = 0;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_128(a, m);
            vsetq_f32_128(&dst, i, tempValue);
            m = m + 0x20;
        } else {
            tempValue = vgetq_f32_128(src, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_maskz_expand_ps(__mmask8 k, __m128 a)
{
    int32_t m;
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    m = 0;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_128(a, m);
            vsetq_f32_128(&dst, i, tempValue);
            m = m + 0x20;
        } else {
            tempValue = 0;
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_mask_fmaddsub_ps(__m128 a, __mmask8 k, __m128 b, __m128 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) - vgetq_f32_128(c, i);
                vsetq_f32_128(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) + vgetq_f32_128(c, i);
                vsetq_f32_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_f32_128(a, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_mask3_fmaddsub_ps(__m128 a, __m128 b, __m128 c, __mmask8 k)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) - vgetq_f32_128(c, i);
                vsetq_f32_128(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) + vgetq_f32_128(c, i);
                vsetq_f32_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_f32_128(c, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_maskz_fmaddsub_ps(__mmask8 k, __m128 a, __m128 b, __m128 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) - vgetq_f32_128(c, i);
                vsetq_f32_128(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) + vgetq_f32_128(c, i);
                vsetq_f32_128(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask_fmsub_pd(__m128d a, __mmask8 k, __m128d b, __m128d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) - vgetq_f64_128(c, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_128(a, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask3_fmsub_pd(__m128d a, __m128d b, __m128d c, __mmask8 k)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) - vgetq_f64_128(c, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_128(c, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_maskz_fmsub_pd(__mmask8 k, __m128d a, __m128d b, __m128d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) - vgetq_f64_128(c, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_mask_fmsub_ps(__m128 a, __mmask8 k, __m128 b, __m128 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) - vgetq_f32_128(c, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_128(a, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_mask3_fmsub_ps(__m128 a, __m128 b, __m128 c, __mmask8 k)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) - vgetq_f32_128(c, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_128(c, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_maskz_fmsub_ps(__mmask8 k, __m128 a, __m128 b, __m128 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) - vgetq_f32_128(c, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask_fmsub_sd(__m128d a, __mmask8 k, __m128d b, __m128d c)
{
    float64_t tempValue;
    __m128d dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = (vgetq_f64_128(a, 0) * vgetq_f64_128(b, 0)) - vgetq_f64_128(c, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    } else {
        tempValue = vgetq_f64_128(a, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f64_128(a, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);

    return dst;
}

__m128d _mm_mask3_fmsub_sd(__m128d a, __m128d b, __m128d c, __mmask8 k)
{
    float64_t tempValue;
    __m128d dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = (vgetq_f64_128(a, 0) * vgetq_f64_128(b, 0)) - vgetq_f64_128(c, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    } else {
        tempValue = vgetq_f64_128(c, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f64_128(c, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);

    return dst;
}

__m128d _mm_maskz_fmsub_sd(__mmask8 k, __m128d a, __m128d b, __m128d c)
{
    float64_t tempValue;
    __m128d dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = (vgetq_f64_128(a, 0) * vgetq_f64_128(b, 0)) - vgetq_f64_128(c, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    } else {
        tempValue = 0;
        vsetq_f64_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f64_128(a, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);

    return dst;
}

__m128 _mm_mask_fmsub_ss(__m128 a, __mmask8 k, __m128 b, __m128 c)
{
    float32_t tempValue;
    __m128 dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = (vgetq_f32_128(a, 0) * vgetq_f32_128(b, 0)) - vgetq_f32_128(c, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    } else {
        tempValue = vgetq_f32_128(a, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);

    return dst;
}

__m128 _mm_mask3_fmsub_ss(__m128 a, __m128 b, __m128 c, __mmask8 k)
{
    float32_t tempValue;
    __m128 dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = (vgetq_f32_128(a, 0) * vgetq_f32_128(b, 0)) - vgetq_f32_128(c, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    } else {
        tempValue = vgetq_f32_128(c, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f32_128(c, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(c, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(c, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);

    return dst;
}

__m128 _mm_maskz_fmsub_ss(__mmask8 k, __m128 a, __m128 b, __m128 c)
{
    float32_t tempValue;
    __m128 dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = (vgetq_f32_128(a, 0) * vgetq_f32_128(b, 0)) - vgetq_f32_128(c, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    } else {
        tempValue = 0;
        vsetq_f32_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);

    return dst;
}

__m128d _mm_mask_fmsubadd_pd(__m128d a, __mmask8 k, __m128d b, __m128d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) + vgetq_f64_128(c, i);
                vsetq_f64_128(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) - vgetq_f64_128(c, i);
                vsetq_f64_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_f64_128(a, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask3_fmsubadd_pd(__m128d a, __m128d b, __m128d c, __mmask8 k)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) + vgetq_f64_128(c, i);
                vsetq_f64_128(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) - vgetq_f64_128(c, i);
                vsetq_f64_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_f64_128(c, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_maskz_fmsubadd_pd(__mmask8 k, __m128d a, __m128d b, __m128d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) + vgetq_f64_128(c, i);
                vsetq_f64_128(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) - vgetq_f64_128(c, i);
                vsetq_f64_128(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_mask_fmsubadd_ps(__m128 a, __mmask8 k, __m128 b, __m128 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) + vgetq_f32_128(c, i);
                vsetq_f32_128(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) - vgetq_f32_128(c, i);
                vsetq_f32_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_f32_128(a, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_mask3_fmsubadd_ps(__m128 a, __m128 b, __m128 c, __mmask8 k)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) + vgetq_f32_128(c, i);
                vsetq_f32_128(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) - vgetq_f32_128(c, i);
                vsetq_f32_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_f32_128(c, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_maskz_fmsubadd_ps(__mmask8 k, __m128 a, __m128 b, __m128 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) + vgetq_f32_128(c, i);
                vsetq_f32_128(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) - vgetq_f32_128(c, i);
                vsetq_f32_128(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask_fnmadd_pd(__m128d a, __mmask8 k, __m128d b, __m128d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) + vgetq_f64_128(c, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_128(a, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask3_fnmadd_pd(__m128d a, __m128d b, __m128d c, __mmask8 k)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) + vgetq_f64_128(c, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_128(c, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_maskz_fnmadd_pd(__mmask8 k, __m128d a, __m128d b, __m128d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) + vgetq_f64_128(c, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_mask_fnmadd_ps(__m128 a, __mmask8 k, __m128 b, __m128 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) + vgetq_f32_128(c, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_128(a, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_mask3_fnmadd_ps(__m128 a, __m128 b, __m128 c, __mmask8 k)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) + vgetq_f32_128(c, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_128(c, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_maskz_fnmadd_ps(__mmask8 k, __m128 a, __m128 b, __m128 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) + vgetq_f32_128(c, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask_fnmadd_sd(__m128d a, __mmask8 k, __m128d b, __m128d c)
{
    float64_t tempValue;
    __m128d dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = -(vgetq_f64_128(a, 0) * vgetq_f64_128(b, 0)) + vgetq_f64_128(c, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    } else {
        tempValue = vgetq_f64_128(a, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f64_128(a, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);

    return dst;
}

__m128d _mm_mask3_fnmadd_sd(__m128d a, __m128d b, __m128d c, __mmask8 k)
{
    float64_t tempValue;
    __m128d dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = -(vgetq_f64_128(a, 0) * vgetq_f64_128(b, 0)) + vgetq_f64_128(c, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    } else {
        tempValue = vgetq_f64_128(c, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f64_128(c, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);

    return dst;
}

__m128d _mm_maskz_fnmadd_sd(__mmask8 k, __m128d a, __m128d b, __m128d c)
{
    float64_t tempValue;
    __m128d dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = -(vgetq_f64_128(a, 0) * vgetq_f64_128(b, 0)) + vgetq_f64_128(c, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    } else {
        tempValue = 0;
        vsetq_f64_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f64_128(a, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);

    return dst;
}

__m128 _mm_mask_fnmadd_ss(__m128 a, __mmask8 k, __m128 b, __m128 c)
{
    float32_t tempValue;
    __m128 dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = -(vgetq_f32_128(a, 0) * vgetq_f32_128(b, 0)) + vgetq_f32_128(c, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    } else {
        tempValue = vgetq_f32_128(a, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);

    return dst;
}

__m128 _mm_mask3_fnmadd_ss(__m128 a, __m128 b, __m128 c, __mmask8 k)
{
    float32_t tempValue;
    __m128 dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = -(vgetq_f32_128(a, 0) * vgetq_f32_128(b, 0)) + vgetq_f32_128(c, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    } else {
        tempValue = vgetq_f32_128(c, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f32_128(c, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(c, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(c, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);

    return dst;
}

__m128 _mm_maskz_fnmadd_ss(__mmask8 k, __m128 a, __m128 b, __m128 c)
{
    float32_t tempValue;
    __m128 dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = -(vgetq_f32_128(a, 0) * vgetq_f32_128(b, 0)) + vgetq_f32_128(c, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    } else {
        tempValue = 0;
        vsetq_f32_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);

    return dst;
}

__m128d _mm_mask_fnmsub_pd(__m128d a, __mmask8 k, __m128d b, __m128d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) - vgetq_f64_128(c, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_128(a, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask3_fnmsub_pd(__m128d a, __m128d b, __m128d c, __mmask8 k)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) - vgetq_f64_128(c, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_128(c, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_maskz_fnmsub_pd(__mmask8 k, __m128d a, __m128d b, __m128d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f64_128(a, i) * vgetq_f64_128(b, i)) - vgetq_f64_128(c, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_mask_fnmsub_ps(__m128 a, __mmask8 k, __m128 b, __m128 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) - vgetq_f32_128(c, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_128(a, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_mask3_fnmsub_ps(__m128 a, __m128 b, __m128 c, __mmask8 k)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) - vgetq_f32_128(c, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_128(c, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_maskz_fnmsub_ps(__mmask8 k, __m128 a, __m128 b, __m128 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f32_128(a, i) * vgetq_f32_128(b, i)) - vgetq_f32_128(c, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask_fnmsub_sd(__m128d a, __mmask8 k, __m128d b, __m128d c)
{
    float64_t tempValue;
    __m128d dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = -(vgetq_f64_128(a, 0) * vgetq_f64_128(b, 0)) - vgetq_f64_128(c, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    } else {
        tempValue = vgetq_f64_128(a, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f64_128(a, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);

    return dst;
}

__m128d _mm_mask3_fnmsub_sd(__m128d a, __m128d b, __m128d c, __mmask8 k)
{
    float64_t tempValue;
    __m128d dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = -(vgetq_f64_128(a, 0) * vgetq_f64_128(b, 0)) - vgetq_f64_128(c, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    } else {
        tempValue = vgetq_f64_128(c, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f64_128(c, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);

    return dst;
}

__m128d _mm_maskz_fnmsub_sd(__mmask8 k, __m128d a, __m128d b, __m128d c)
{
    float64_t tempValue;
    __m128d dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = -(vgetq_f64_128(a, 0) * vgetq_f64_128(b, 0)) - vgetq_f64_128(c, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    } else {
        tempValue = 0;
        vsetq_f64_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f64_128(a, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);

    return dst;
}

__m128 _mm_mask_fnmsub_ss(__m128 a, __mmask8 k, __m128 b, __m128 c)
{
    float32_t tempValue;
    __m128 dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = -(vgetq_f32_128(a, 0) * vgetq_f32_128(b, 0)) - vgetq_f32_128(c, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    } else {
        tempValue = vgetq_f32_128(a, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);

    return dst;
}

__m128 _mm_mask3_fnmsub_ss(__m128 a, __m128 b, __m128 c, __mmask8 k)
{
    float32_t tempValue;
    __m128 dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = -(vgetq_f32_128(a, 0) * vgetq_f32_128(b, 0)) - vgetq_f32_128(c, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    } else {
        tempValue = vgetq_f32_128(c, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f32_128(c, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(c, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(c, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);

    return dst;
}

__m128 _mm_maskz_fnmsub_ss(__mmask8 k, __m128 a, __m128 b, __m128 c)
{
    float32_t tempValue;
    __m128 dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = -(vgetq_f32_128(a, 0) * vgetq_f32_128(b, 0)) - vgetq_f32_128(c, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    } else {
        tempValue = 0;
        vsetq_f32_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);

    return dst;
}

__m128i _mm_mask_lzcnt_epi32(__m128i src, __mmask8 k, __m128i a)
{
    int32_t j;
    int32_t i;
    int32_t tmpValue;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tmpValue = 0x1F;
            tempValue = 0;
            vsetq_s32_128(&dst, i, tempValue);
            while ((tmpValue >= 0) && (get_val_bit((int *)&a, i + tmpValue) == 0)) {
                tmpValue = tmpValue - 1;
                tempValue = vgetq_s32_128(dst, i) + 1;
                vsetq_s32_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_s32_128(src, i);
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_lzcnt_epi32(__mmask8 k, __m128i a)
{
    int32_t j;
    int32_t i;
    int32_t tmpValue;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tmpValue = 0x1F;
            tempValue = 0;
            vsetq_s32_128(&dst, i, tempValue);
            while ((tmpValue >= 0) && (get_val_bit((int *)&a, i + tmpValue) == 0)) {
                tmpValue = tmpValue - 1;
                tempValue = vgetq_s32_128(dst, i) + 1;
                vsetq_s32_128(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_lzcnt_epi64(__m128i src, __mmask8 k, __m128i a)
{
    int32_t j;
    int32_t i;
    int32_t tmpValue;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tmpValue = 0x3F;
            tempValue = 0;
            vsetq_s64_128(&dst, i, tempValue);
            while ((tmpValue >= 0) && (get_val_bit((int *)&a, i + tmpValue) == 0)) {
                tmpValue = tmpValue - 1;
                tempValue = vgetq_s64_128(dst, i) + 1;
                vsetq_s64_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_s64_128(src, i);
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_lzcnt_epi64(__mmask8 k, __m128i a)
{
    int32_t j;
    int32_t i;
    int32_t tmpValue;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tmpValue = 0x3F;
            tempValue = 0;
            vsetq_s64_128(&dst, i, tempValue);
            while ((tmpValue >= 0) && (get_val_bit((int *)&a, i + tmpValue) == 0)) {
                tmpValue = tmpValue - 1;
                tempValue = vgetq_s64_128(dst, i) + 1;
                vsetq_s64_128(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_max_epi16(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s16_128(a, i) > vgetq_s16_128(b, i)) {
                tempValue = vgetq_s16_128(a, i);
                vsetq_s16_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s16_128(b, i);
                vsetq_s16_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_s16_128(src, i);
            vsetq_s16_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_max_epi16(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s16_128(a, i) > vgetq_s16_128(b, i)) {
                tempValue = vgetq_s16_128(a, i);
                vsetq_s16_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s16_128(b, i);
                vsetq_s16_128(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_s16_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_max_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s32_128(a, i) > vgetq_s32_128(b, i)) {
                tempValue = vgetq_s32_128(a, i);
                vsetq_s32_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s32_128(b, i);
                vsetq_s32_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_s32_128(src, i);
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_max_epi32(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s32_128(a, i) > vgetq_s32_128(b, i)) {
                tempValue = vgetq_s32_128(a, i);
                vsetq_s32_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s32_128(b, i);
                vsetq_s32_128(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_max_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s64_128(a, i) > vgetq_s64_128(b, i)) {
                tempValue = vgetq_s64_128(a, i);
                vsetq_s64_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s64_128(b, i);
                vsetq_s64_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_s64_128(src, i);
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_max_epi64(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s64_128(a, i) > vgetq_s64_128(b, i)) {
                tempValue = vgetq_s64_128(a, i);
                vsetq_s64_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s64_128(b, i);
                vsetq_s64_128(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_max_epi8(__m128i src, __mmask16 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s8_128(a, i) > vgetq_s8_128(b, i)) {
                tempValue = vgetq_s8_128(a, i);
                vsetq_s8_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s8_128(b, i);
                vsetq_s8_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_s8_128(src, i);
            vsetq_s8_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_max_epi8(__mmask16 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s8_128(a, i) > vgetq_s8_128(b, i)) {
                tempValue = vgetq_s8_128(a, i);
                vsetq_s8_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s8_128(b, i);
                vsetq_s8_128(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_s8_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_max_epu16(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    uint16_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u16_128(a, i) > vgetq_u16_128(b, i)) {
                tempValue = vgetq_u16_128(a, i);
                vsetq_u16_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u16_128(b, i);
                vsetq_u16_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_u16_128(src, i);
            vsetq_u16_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_max_epu16(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    uint16_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u16_128(a, i) > vgetq_u16_128(b, i)) {
                tempValue = vgetq_u16_128(a, i);
                vsetq_u16_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u16_128(b, i);
                vsetq_u16_128(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_u16_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_max_epu64(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    uint64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u64_128(a, i) > vgetq_u64_128(b, i)) {
                tempValue = vgetq_u64_128(a, i);
                vsetq_u64_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u64_128(b, i);
                vsetq_u64_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_u64_128(src, i);
            vsetq_u64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_max_epu64(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    uint64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u64_128(a, i) > vgetq_u64_128(b, i)) {
                tempValue = vgetq_u64_128(a, i);
                vsetq_u64_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u64_128(b, i);
                vsetq_u64_128(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_u64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_max_epu8(__m128i src, __mmask16 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    uint8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u8_128(a, i) > vgetq_u8_128(b, i)) {
                tempValue = vgetq_u8_128(a, i);
                vsetq_u8_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u8_128(b, i);
                vsetq_u8_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_u8_128(src, i);
            vsetq_u8_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_max_epu8(__mmask16 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    uint8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u8_128(a, i) > vgetq_u8_128(b, i)) {
                tempValue = vgetq_u8_128(a, i);
                vsetq_u8_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u8_128(b, i);
                vsetq_u8_128(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_u8_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_min_epi16(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s16_128(a, i) < vgetq_s16_128(b, i)) {
                tempValue = vgetq_s16_128(a, i);
                vsetq_s16_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s16_128(b, i);
                vsetq_s16_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_s16_128(src, i);
            vsetq_s16_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_min_epi16(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s16_128(a, i) < vgetq_s16_128(b, i)) {
                tempValue = vgetq_s16_128(a, i);
                vsetq_s16_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s16_128(b, i);
                vsetq_s16_128(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_s16_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_min_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s32_128(a, i) < vgetq_s32_128(b, i)) {
                tempValue = vgetq_s32_128(a, i);
                vsetq_s32_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s32_128(b, i);
                vsetq_s32_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_s32_128(src, i);
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_min_epi32(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s32_128(a, i) < vgetq_s32_128(b, i)) {
                tempValue = vgetq_s32_128(a, i);
                vsetq_s32_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s32_128(b, i);
                vsetq_s32_128(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_min_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s64_128(a, i) < vgetq_s64_128(b, i)) {
                tempValue = vgetq_s64_128(a, i);
                vsetq_s64_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s64_128(b, i);
                vsetq_s64_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_s64_128(src, i);
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_min_epi64(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s64_128(a, i) < vgetq_s64_128(b, i)) {
                tempValue = vgetq_s64_128(a, i);
                vsetq_s64_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s64_128(b, i);
                vsetq_s64_128(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_min_epi8(__m128i src, __mmask16 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s8_128(a, i) < vgetq_s8_128(b, i)) {
                tempValue = vgetq_s8_128(a, i);
                vsetq_s8_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s8_128(b, i);
                vsetq_s8_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_s8_128(src, i);
            vsetq_s8_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_min_epi8(__mmask16 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s8_128(a, i) < vgetq_s8_128(b, i)) {
                tempValue = vgetq_s8_128(a, i);
                vsetq_s8_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s8_128(b, i);
                vsetq_s8_128(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_s8_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_min_epu16(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    uint16_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u16_128(a, i) < vgetq_u16_128(b, i)) {
                tempValue = vgetq_u16_128(a, i);
                vsetq_u16_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u16_128(b, i);
                vsetq_u16_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_u16_128(src, i);
            vsetq_u16_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_min_epu16(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    uint16_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u16_128(a, i) < vgetq_u16_128(b, i)) {
                tempValue = vgetq_u16_128(a, i);
                vsetq_u16_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u16_128(b, i);
                vsetq_u16_128(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_u16_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_min_epu64(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    uint64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u64_128(a, i) < vgetq_u64_128(b, i)) {
                tempValue = vgetq_u64_128(a, i);
                vsetq_u64_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u64_128(b, i);
                vsetq_u64_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_u64_128(src, i);
            vsetq_u64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_min_epu64(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    uint64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u64_128(a, i) < vgetq_u64_128(b, i)) {
                tempValue = vgetq_u64_128(a, i);
                vsetq_u64_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u64_128(b, i);
                vsetq_u64_128(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_u64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_min_epu8(__m128i src, __mmask16 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    uint8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u8_128(a, i) < vgetq_u8_128(b, i)) {
                tempValue = vgetq_u8_128(a, i);
                vsetq_u8_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u8_128(b, i);
                vsetq_u8_128(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_u8_128(src, i);
            vsetq_u8_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_min_epu8(__mmask16 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    uint8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u8_128(a, i) < vgetq_u8_128(b, i)) {
                tempValue = vgetq_u8_128(a, i);
                vsetq_u8_128(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u8_128(b, i);
                vsetq_u8_128(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_u8_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_mov_epi16(__m128i src, __mmask8 k, __m128i a)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s16_128(a, i);
            vsetq_s16_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s16_128(src, i);
            vsetq_s16_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_mov_epi16(__mmask8 k, __m128i a)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s16_128(a, i);
            vsetq_s16_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s16_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_mov_epi32(__m128i src, __mmask8 k, __m128i a)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_128(a, i);
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_128(src, i);
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_mov_epi32(__mmask8 k, __m128i a)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_128(a, i);
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_mov_epi64(__m128i src, __mmask8 k, __m128i a)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_128(a, i);
            vsetq_s64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s64_128(src, i);
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_mov_epi64(__mmask8 k, __m128i a)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_128(a, i);
            vsetq_s64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_mov_epi8(__m128i src, __mmask16 k, __m128i a)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s8_128(a, i);
            vsetq_s8_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s8_128(src, i);
            vsetq_s8_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_mov_epi8(__mmask16 k, __m128i a)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s8_128(a, i);
            vsetq_s8_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s8_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask_mov_pd(__m128d src, __mmask8 k, __m128d a)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_128(a, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_128(src, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_maskz_mov_pd(__mmask8 k, __m128d a)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_128(a, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_mask_mov_ps(__m128 src, __mmask8 k, __m128 a)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_128(a, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_128(src, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_maskz_mov_ps(__mmask8 k, __m128 a)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_128(a, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask_move_sd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    float64_t tempValue;
    __m128d dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = vgetq_f64_128(b, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    } else {
        tempValue = vgetq_f64_128(src, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f64_128(a, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);

    return dst;
}

__m128d _mm_maskz_move_sd(__mmask8 k, __m128d a, __m128d b)
{
    float64_t tempValue;
    __m128d dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = vgetq_f64_128(b, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    } else {
        tempValue = 0;
        vsetq_f64_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f64_128(a, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);

    return dst;
}

__m128 _mm_mask_move_ss(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    float32_t tempValue;
    __m128 dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = vgetq_f32_128(b, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    } else {
        tempValue = vgetq_f32_128(src, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);

    return dst;
}

__m128 _mm_maskz_move_ss(__mmask8 k, __m128 a, __m128 b)
{
    float32_t tempValue;
    __m128 dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = vgetq_f32_128(b, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    } else {
        tempValue = 0;
        vsetq_f32_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);

    return dst;
}

__m128d _mm_mask_movedup_pd(__m128d src, __mmask8 k, __m128d a)
{
    float64_t tempValue;
    __m128d tmp;
    int32_t j;
    int32_t i;
    __m128d dst;
    tempValue = vgetq_f64_128(a, 0);
    vsetq_f64_128(&tmp, 0, tempValue);
    tempValue = vgetq_f64_128(a, 0);
    vsetq_f64_128(&tmp, 0x40, tempValue);
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_128(tmp, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_128(src, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_maskz_movedup_pd(__mmask8 k, __m128d a)
{
    float64_t tempValue;
    __m128d tmp;
    int32_t j;
    int32_t i;
    __m128d dst;
    tempValue = vgetq_f64_128(a, 0);
    vsetq_f64_128(&tmp, 0, tempValue);
    tempValue = vgetq_f64_128(a, 0);
    vsetq_f64_128(&tmp, 0x40, tempValue);
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_128(tmp, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_mask_movehdup_ps(__m128 src, __mmask8 k, __m128 a)
{
    float32_t tempValue;
    __m128 tmp;
    int32_t j;
    int32_t i;
    __m128 dst;
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&tmp, 0, tempValue);
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&tmp, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&tmp, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&tmp, 0x60, tempValue);
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_128(tmp, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_128(src, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_maskz_movehdup_ps(__mmask8 k, __m128 a)
{
    float32_t tempValue;
    __m128 tmp;
    int32_t j;
    int32_t i;
    __m128 dst;
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&tmp, 0, tempValue);
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&tmp, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&tmp, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&tmp, 0x60, tempValue);
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_128(tmp, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_mask_moveldup_ps(__m128 src, __mmask8 k, __m128 a)
{
    float32_t tempValue;
    __m128 tmp;
    int32_t j;
    int32_t i;
    __m128 dst;
    tempValue = vgetq_f32_128(a, 0);
    vsetq_f32_128(&tmp, 0, tempValue);
    tempValue = vgetq_f32_128(a, 0);
    vsetq_f32_128(&tmp, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&tmp, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&tmp, 0x60, tempValue);
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_128(tmp, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_128(src, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_maskz_moveldup_ps(__mmask8 k, __m128 a)
{
    float32_t tempValue;
    __m128 tmp;
    int32_t j;
    int32_t i;
    __m128 dst;
    tempValue = vgetq_f32_128(a, 0);
    vsetq_f32_128(&tmp, 0, tempValue);
    tempValue = vgetq_f32_128(a, 0);
    vsetq_f32_128(&tmp, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&tmp, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&tmp, 0x60, tempValue);
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_128(tmp, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask_mul_pd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_128(a, i) * vgetq_f64_128(b, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_128(src, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_maskz_mul_pd(__mmask8 k, __m128d a, __m128d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_128(a, i) * vgetq_f64_128(b, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_mask_mul_ps(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_128(a, i) * vgetq_f32_128(b, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_128(src, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_maskz_mul_ps(__mmask8 k, __m128 a, __m128 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_128(a, i) * vgetq_f32_128(b, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask_mul_sd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    float64_t tempValue;
    __m128d dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = vgetq_f64_128(a, 0) * vgetq_f64_128(b, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    } else {
        tempValue = vgetq_f64_128(src, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f64_128(a, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);

    return dst;
}

__m128d _mm_maskz_mul_sd(__mmask8 k, __m128d a, __m128d b)
{
    float64_t tempValue;
    __m128d dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = vgetq_f64_128(a, 0) * vgetq_f64_128(b, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    } else {
        tempValue = 0;
        vsetq_f64_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f64_128(a, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);

    return dst;
}

__m128 _mm_mask_mul_ss(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    float32_t tempValue;
    __m128 dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = vgetq_f32_128(a, 0) * vgetq_f32_128(b, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    } else {
        tempValue = vgetq_f32_128(src, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);

    return dst;
}

__m128 _mm_maskz_mul_ss(__mmask8 k, __m128 a, __m128 b)
{
    float32_t tempValue;
    __m128 dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = vgetq_f32_128(a, 0) * vgetq_f32_128(b, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    } else {
        tempValue = 0;
        vsetq_f32_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);

    return dst;
}

__m128i _mm_mask_mullo_epi16(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m128i tmp;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s16_128(a, i) * vgetq_s16_128(b, i);
            vsetq_s16_128(&tmp, 0, tempValue);
            tempValue = vgetq_s16_128(tmp, 0);
            vsetq_s16_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s16_128(src, i);
            vsetq_s16_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_mullo_epi16(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m128i tmp;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s16_128(a, i) * vgetq_s16_128(b, i);
            vsetq_s16_128(&tmp, 0, tempValue);
            tempValue = vgetq_s16_128(tmp, 0);
            vsetq_s16_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s16_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_mullo_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i tmp;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_128(a, i) * vgetq_s32_128(b, i);
            vsetq_s32_128(&tmp, 0, tempValue);
            tempValue = vgetq_s32_128(tmp, 0);
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_128(src, i);
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_mullo_epi32(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i tmp;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_128(a, i) * vgetq_s32_128(b, i);
            vsetq_s32_128(&tmp, 0, tempValue);
            tempValue = vgetq_s32_128(tmp, 0);
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_or_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_128(a, i) | vgetq_s32_128(b, i);
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_128(src, i);
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_or_epi32(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_128(a, i) | vgetq_s32_128(b, i);
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_or_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_128(a, i) | vgetq_s64_128(b, i);
            vsetq_s64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s64_128(src, i);
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_or_epi64(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_128(a, i) | vgetq_s64_128(b, i);
            vsetq_s64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask_or_pd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = double_or(vgetq_f64_128(a, i), vgetq_f64_128(b, i));
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_128(src, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_maskz_or_pd(__mmask8 k, __m128d a, __m128d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = double_or(vgetq_f64_128(a, i), vgetq_f64_128(b, i));
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_mask_or_ps(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = float_or(vgetq_f32_128(a, i), vgetq_f32_128(b, i));
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_128(src, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_maskz_or_ps(__mmask8 k, __m128 a, __m128 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = float_or(vgetq_f32_128(a, i), vgetq_f32_128(b, i));
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask_permutevar_pd(__m128d src, __mmask8 k, __m128d a, __m128i b)
{
    float64_t tempValue;
    __m128d tmpDst;
    int32_t j;
    int32_t i;
    __m128d dst;
    if (get_val_bit((int *)&b, 1) == 0) {
        tempValue = vgetq_f64_128(a, 0);
        vsetq_f64_128(&tmpDst, 0, tempValue);
    }

    if (get_val_bit((int *)&b, 1) == 1) {
        tempValue = vgetq_f64_128(a, 0x40);
        vsetq_f64_128(&tmpDst, 0, tempValue);
    }

    if (get_val_bit((int *)&b, 0x41) == 0) {
        tempValue = vgetq_f64_128(a, 0);
        vsetq_f64_128(&tmpDst, 0x40, tempValue);
    }

    if (get_val_bit((int *)&b, 0x41) == 1) {
        tempValue = vgetq_f64_128(a, 0x40);
        vsetq_f64_128(&tmpDst, 0x40, tempValue);
    }

    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_128(tmpDst, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_128(src, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_maskz_permutevar_pd(__mmask8 k, __m128d a, __m128i b)
{
    float64_t tempValue;
    __m128d tmpDst;
    int32_t j;
    int32_t i;
    __m128d dst;
    if (get_val_bit((int *)&b, 1) == 0) {
        tempValue = vgetq_f64_128(a, 0);
        vsetq_f64_128(&tmpDst, 0, tempValue);
    }

    if (get_val_bit((int *)&b, 1) == 1) {
        tempValue = vgetq_f64_128(a, 0x40);
        vsetq_f64_128(&tmpDst, 0, tempValue);
    }

    if (get_val_bit((int *)&b, 0x41) == 0) {
        tempValue = vgetq_f64_128(a, 0);
        vsetq_f64_128(&tmpDst, 0x40, tempValue);
    }

    if (get_val_bit((int *)&b, 0x41) == 1) {
        tempValue = vgetq_f64_128(a, 0x40);
        vsetq_f64_128(&tmpDst, 0x40, tempValue);
    }

    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_128(tmpDst, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_permutex2var_epi64(__m128i a, __mmask8 k, __m128i idx, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t off;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        off = get_val_bit((int *)&idx, i) * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = get_val_bit((int *)&idx, i + 1) ? vgetq_s64_128(b, off) : vgetq_s64_128(a, off);
            vsetq_s64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s64_128(a, i);
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask2_permutex2var_epi64(__m128i a, __m128i idx, __mmask8 k, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t off;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        off = get_val_bit((int *)&idx, i) * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = get_val_bit((int *)&idx, i + 1) ? vgetq_s64_128(b, off) : vgetq_s64_128(a, off);
            vsetq_s64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s64_128(idx, i);
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_permutex2var_epi64(__mmask8 k, __m128i a, __m128i idx, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t off;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        off = get_val_bit((int *)&idx, i) * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (get_val_bit((int *)&idx, i + 1)) ? vgetq_s64_128(b, off) : vgetq_s64_128(a, off);
            vsetq_s64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask_permutex2var_pd(__m128d a, __mmask8 k, __m128i idx, __m128d b)
{
    int32_t j;
    int32_t i;
    int32_t off;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        off = get_val_bit((int *)&idx, i) * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = get_val_bit((int *)&idx, i + 1) ? vgetq_f64_128(b, off) : vgetq_f64_128(a, off);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_128(a, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_maskz_permutex2var_pd(__mmask8 k, __m128d a, __m128i idx, __m128d b)
{
    int32_t j;
    int32_t i;
    int32_t off;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        off = get_val_bit((int *)&idx, i) * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (get_val_bit((int *)&idx, i + 1)) ? vgetq_f64_128(b, off) : vgetq_f64_128(a, off);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_sub_epi16(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s16_128(a, i) - vgetq_s16_128(b, i);
            vsetq_s16_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s16_128(src, i);
            vsetq_s16_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_sub_epi16(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s16_128(a, i) - vgetq_s16_128(b, i);
            vsetq_s16_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s16_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_sub_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_128(a, i) - vgetq_s32_128(b, i);
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_128(src, i);
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_sub_epi32(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_128(a, i) - vgetq_s32_128(b, i);
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_sub_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_128(a, i) - vgetq_s64_128(b, i);
            vsetq_s64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s64_128(src, i);
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_sub_epi64(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_128(a, i) - vgetq_s64_128(b, i);
            vsetq_s64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_sub_epi8(__m128i src, __mmask16 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s8_128(a, i) - vgetq_s8_128(b, i);
            vsetq_s8_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s8_128(src, i);
            vsetq_s8_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_sub_epi8(__mmask16 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s8_128(a, i) - vgetq_s8_128(b, i);
            vsetq_s8_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s8_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask_sub_pd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_128(a, i) - vgetq_f64_128(b, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_128(src, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_maskz_sub_pd(__mmask8 k, __m128d a, __m128d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_128(a, i) - vgetq_f64_128(b, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_mask_sub_ps(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_128(a, i) - vgetq_f32_128(b, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_128(src, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_maskz_sub_ps(__mmask8 k, __m128 a, __m128 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_128(a, i) - vgetq_f32_128(b, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask_sub_sd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    float64_t tempValue;
    __m128d dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = vgetq_f64_128(a, 0) - vgetq_f64_128(b, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    } else {
        tempValue = vgetq_f64_128(src, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f64_128(a, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);

    return dst;
}

__m128d _mm_maskz_sub_sd(__mmask8 k, __m128d a, __m128d b)
{
    float64_t tempValue;
    __m128d dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = vgetq_f64_128(a, 0) - vgetq_f64_128(b, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    } else {
        tempValue = 0;
        vsetq_f64_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f64_128(a, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);

    return dst;
}

__m128 _mm_mask_sub_ss(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    float32_t tempValue;
    __m128 dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = vgetq_f32_128(a, 0) - vgetq_f32_128(b, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    } else {
        tempValue = vgetq_f32_128(src, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);

    return dst;
}

__m128 _mm_maskz_sub_ss(__mmask8 k, __m128 a, __m128 b)
{
    float32_t tempValue;
    __m128 dst;
    if (get_val_bit((int *)&k, 0)) {
        tempValue = vgetq_f32_128(a, 0) - vgetq_f32_128(b, 0);
        vsetq_f32_128(&dst, 0, tempValue);
    } else {
        tempValue = 0;
        vsetq_f32_128(&dst, 0, tempValue);
    }
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);

    return dst;
}

__m128i _mm_mask_xor_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_128(a, i) ^ vgetq_s32_128(b, i);
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_128(src, i);
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_xor_epi32(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_128(a, i) ^ vgetq_s32_128(b, i);
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_xor_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_128(a, i) ^ vgetq_s64_128(b, i);
            vsetq_s64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s64_128(src, i);
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_maskz_xor_epi64(__mmask8 k, __m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_128(a, i) ^ vgetq_s64_128(b, i);
            vsetq_s64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_mask_xor_pd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = double_xor(vgetq_f64_128(a, i), vgetq_f64_128(b, i));
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_128(src, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128d _mm_maskz_xor_pd(__mmask8 k, __m128d a, __m128d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = double_xor(vgetq_f64_128(a, i), vgetq_f64_128(b, i));
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_mask_xor_ps(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = float_xor(vgetq_f32_128(a, i), vgetq_f32_128(b, i));
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_128(src, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128 _mm_maskz_xor_ps(__mmask8 k, __m128 a, __m128 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = float_xor(vgetq_f32_128(a, i), vgetq_f32_128(b, i));
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_128(&dst, i, tempValue);
        }
    }

    return dst;
}

__m128i _mm_mask_compress_array_epi32(int32_t *arrayS, __mmask8 k, int32_t *arrayA)
{
    __m128i res;

    uint32_t arrayK[0x4];
    uint32x4_t maskK = vdupq_n_u32(k);
    uint32x4_t maskBit = vld1q_u32(g_mask_epi32);
    maskK = vandq_u32(maskK, maskBit);
    vst1q_u32(arrayK, maskK);

    int indexK;
    int indexS = 0;
    for (indexK = 0; indexK < 0x4; ++indexK) {
        if (arrayK[indexK] > 0) {
            arrayS[indexS] = arrayA[indexK];
            ++indexS;
        }
    }

    res.vect_s32 = vld1q_s32(arrayS);

    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_compress_epi32_neon(__mmask8 k, __m128i a)
{
    int32_t arrayA[0x4];
    int32_t arrayS[0x4] = {0};

    vst1q_s32(arrayA, a.vect_s32);

    return _mm_mask_compress_array_epi32(arrayS, k, arrayA);
}

__m128i _mm_mask_compress_array_epi64(int64_t *arrayS, __mmask8 k, int64_t *arrayA)
{
    __m128i res;

    uint64_t arrayK[0x2];
    uint64x2_t maskK = vdupq_n_u64(k);
    uint64x2_t maskBit = vld1q_u64(g_mask_epi64);
    maskK = vandq_u64(maskK, maskBit);

    vst1q_u64(arrayK, maskK);

    int indexS = 0;
    if (arrayK[0] > 0) {
        arrayS[indexS] = arrayA[0];
        ++indexS;
    }

    if (arrayK[1] > 0) {
        arrayS[indexS] = arrayA[1];
        ++indexS;
    }

    res.vect_s64 = vld1q_s64(arrayS);

    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_compress_epi64_neon(__mmask8 k, __m128i a)
{
    int64_t arrayA[0x2];
    int64_t arrayS[0x2] = {0};

    vst1q_s64(arrayA, a.vect_s64);

    return _mm_mask_compress_array_epi64(arrayS, k, arrayA);
}

__m128 _mm_mask_compress_array_ps(float32_t *arrayS, __mmask8 k, float32_t *arrayA)
{
    uint32_t arrayK[0x4];
    uint32x4_t maskK = vdupq_n_u32(k);
    uint32x4_t maskBit = vld1q_u32(g_mask_epi32);
    maskK = vandq_u32(maskK, maskBit);

    vst1q_u32(arrayK, maskK);

    int indexK;
    int indexS = 0;
    for (indexK = 0; indexK < 0x4; ++indexK) {
        if (arrayK[indexK] > 0) {
            arrayS[indexS] = arrayA[indexK];
            ++indexS;
        }
    }
    __m128 res;
    res.vect_f32 = vld1q_f32(arrayS);
    return res;
}

FUNC_HIDDEN __m128 _mm_maskz_compress_ps_neon(__mmask8 k, __m128 a)
{
    float32_t arrayA[0x4];
    float32_t arrayS[0x4] = {0};

    vst1q_f32(arrayA, a.vect_f32);

    return _mm_mask_compress_array_ps(arrayS, k, arrayA);
}

__m128d _mm_mask_compress_array_pd(float64_t *arrayS, __mmask8 k, float64_t *arrayA)
{
    uint64_t arrayK[0x2];
    uint64x2_t maskK = vdupq_n_u64(k);
    uint64x2_t maskBit = vld1q_u64(g_mask_epi64);
    maskK = vandq_u64(maskK, maskBit);
    vst1q_u64(arrayK, maskK);

    int indexS = 0;
    if (arrayK[0] > 0) {
        arrayS[indexS] = arrayA[0];
        ++indexS;
    }

    if (arrayK[1] > 0) {
        arrayS[indexS] = arrayA[1];
        ++indexS;
    }
    __m128d res;
    res.vect_f64 = vld1q_f64(arrayS);
    return res;
}

FUNC_HIDDEN __m128d _mm_maskz_compress_pd_neon(__mmask8 k, __m128d a)
{
    float64_t arrayA[0x2];
    float64_t arrayS[0x2] = {0};

    vst1q_f64(arrayA, a.vect_f64);

    return _mm_mask_compress_array_pd(arrayS, k, arrayA);
}

FORCE_INLINE __m128i _mm_mask_expand_array_epi32(int32_t *arrayS, __mmask8 k, int32_t *arrayA)
{
    __m128i res;

    uint32_t arrayK[0x4];
    uint32x4_t maskK = vdupq_n_u32(k);
    uint32x4_t maskBit = vld1q_u32(g_mask_epi32);
    maskK = vandq_u32(maskK, maskBit);

    vst1q_u32(arrayK, maskK);

    int index_a = 0;
    int indexK;
    for (indexK = 0; indexK < 0x4; ++indexK) {
        if (arrayK[indexK] > 0) {
            arrayS[indexK] = arrayA[index_a];
            ++index_a;
        }
    }

    res.vect_s32 = vld1q_s32(arrayS);

    return res;
}

__m128i _mm_mask_expand_epi32(__m128i src, __mmask8 k, __m128i a)
{
    int32_t arrayS[0x4];
    int32_t arrayA[0x4];

    vst1q_s32(arrayS, src.vect_s32);
    vst1q_s32(arrayA, a.vect_s32);

    return _mm_mask_expand_array_epi32(arrayS, k, arrayA);
}

__m128i _mm_maskz_expand_epi32(__mmask8 k, __m128i a)
{
    int32_t arrayA[0x4];
    int32_t arrayS[0x4] = {0};

    vst1q_s32(arrayA, a.vect_s32);

    return _mm_mask_expand_array_epi32(arrayS, k, arrayA);
}

__mmask16 _mm_test_epi8_mask(__m128i a, __m128i b)
{
    uint8x16_t maskBit = vld1q_u8(g_mask_epi8);

    uint8x16_t test_res = vtstq_s8(a.vect_s8, b.vect_s8);
    test_res = vandq_u8(test_res, maskBit);

    uint8_t mask_res_low = vaddv_u8(vget_low_u8(test_res));
    uint8_t mask_res_high = vaddv_u8(vget_high_u8(test_res));

    return ((mask_res_high << 0x8) | mask_res_low);
}

__mmask16 _mm_mask_test_epi8_mask(__mmask16 k, __m128i a, __m128i b)
{
    return k & _mm_test_epi8_mask(a, b);
}

__mmask16 _mm_testn_epi8_mask(__m128i a, __m128i b)
{
    uint8x16_t maskBit = vld1q_u8(g_mask_epi8);
    uint8x16_t test_res = vtstq_s8(a.vect_s8, b.vect_s8);

    test_res = vmvnq_u8(test_res);
    test_res = vandq_u8(test_res, maskBit);

    uint8_t mask_res_low = vaddv_u8(vget_low_u8(test_res));
    uint8_t mask_res_high = vaddv_u8(vget_high_u8(test_res));

    return ((mask_res_high << 0x8) | mask_res_low);
}

__mmask16 _mm_mask_testn_epi8_mask(__mmask16 k, __m128i a, __m128i b)
{
    return k & _mm_testn_epi8_mask(a, b);
}

__mmask8 _mm_test_epi16_mask(__m128i a, __m128i b)
{
    uint16x8_t maskBit = vld1q_u16(g_mask_epi16);

    uint16x8_t test_res = vtstq_s16(a.vect_s16, b.vect_s16);
    test_res = vandq_u16(test_res, maskBit);

    return vaddvq_u16(test_res);
}

__mmask8 _mm_mask_test_epi16_mask(__mmask8 k, __m128i a, __m128i b)
{
    return k & _mm_test_epi16_mask(a, b);
}

__mmask8 _mm_testn_epi16_mask(__m128i a, __m128i b)
{
    uint16x8_t maskBit = vld1q_u16(g_mask_epi16);

    uint16x8_t test_res = vtstq_s16(a.vect_s16, b.vect_s16);
    test_res = vmvnq_u16(test_res);
    test_res = vandq_u16(test_res, maskBit);

    return vaddvq_u16(test_res);
}

__mmask8 _mm_mask_testn_epi16_mask(__mmask8 k, __m128i a, __m128i b)
{
    return k & _mm_testn_epi16_mask(a, b);
}

__mmask8 _mm_test_epi32_mask(__m128i a, __m128i b)
{
    uint32x4_t maskBit = vld1q_u32(g_mask_epi32);

    uint32x4_t test_res = vtstq_s32(a.vect_s32, b.vect_s32);
    test_res = vandq_u32(test_res, maskBit);

    return vaddvq_u32(test_res);
}

__mmask8 _mm_mask_test_epi32_mask(__mmask8 k, __m128i a, __m128i b)
{
    return k & _mm_test_epi32_mask(a, b);
}

__mmask8 _mm_testn_epi32_mask(__m128i a, __m128i b)
{
    uint32x4_t maskBit = vld1q_u32(g_mask_epi32);

    uint32x4_t test_res = vtstq_s32(a.vect_s32, b.vect_s32);
    test_res = vmvnq_u32(test_res);
    test_res = vandq_u32(test_res, maskBit);

    return vaddvq_u32(test_res);
}

__mmask8 _mm_mask_testn_epi32_mask(__mmask8 k, __m128i a, __m128i b)
{
    return k & _mm_testn_epi32_mask(a, b);
}

__mmask8 _mm_test_epi64_mask(__m128i a, __m128i b)
{
    __mmask8 res;
    __asm__ __volatile__("ld1 {v0.2D}, [%[maskBit]]                         \n\t"
        "cmtst v1.2D, %[in_a].2D, %[in_b].2D            \n\t"
        "and v2.16B, v0.16B, v1.16B                     \n\t"
        "addp d0, v2.2D                                 \n\t"
        "str b0, %[res]                                 \n\t"
        : [ res ] "=m"(res)
        : [ maskBit ] "r"(g_mask_epi64), [ in_a ] "w"(a), [ in_b ] "w"(b)
        : "v0", "v1", "v2");
    return res;
}

__mmask8 _mm_mask_test_epi64_mask(__mmask8 k, __m128i a, __m128i b)
{
    return k & _mm_test_epi64_mask(a, b);
}

__mmask8 _mm_testn_epi64_mask(__m128i a, __m128i b)
{
    __mmask8 res;
    __asm__ __volatile__("ld1 {v0.2D}, [%[maskBit]]                     \n\t"
        "cmtst v1.2D, %[in_a].2D, %[in_b].2D            \n\t"
        "mvn v1.16B, v1.16B                             \n\t"
        "and v2.16B, v0.16B, v1.16B                     \n\t"
        "addp d0, v2.2D                                 \n\t"
        "str b0, %[res]                                 \n\t"
        : [ res ] "=m"(res)
        : [ maskBit ] "r"(g_mask_epi64), [ in_a ] "w"(a), [ in_b ] "w"(b)
        : "v0", "v1", "v2");
    return res;
}

__mmask8 _mm_mask_testn_epi64_mask(__mmask8 k, __m128i a, __m128i b)
{
    return k & _mm_testn_epi64_mask(a, b);
}

__m128i _mm_mask_shuffle_epi8(__m128i src, __mmask16 k, __m128i a, __m128i b)
{
    __m128i res;

    uint8x16_t maskK;
    uint8x16_t maskBit = vld1q_u8(g_mask_epi8);
    maskK = vcombine_u8(vdup_n_u8(k), vdup_n_u8(k >> 0x8));
    maskK = vtstq_u8(maskBit, maskK);

    maskBit = vdupq_n_u8(0x8F);
    res.vect_u8 = vqtbl1q_u8(a.vect_u8, vandq_u8(b.vect_u8, maskBit));
    res.vect_u8 = vbslq_u8(maskK, res.vect_u8, src.vect_u8);

    return res;
}

__m128i _mm_maskz_shuffle_epi8(__mmask16 k, __m128i a, __m128i b)
{
    __m128i res;

    uint8x16_t maskK;
    uint8x16_t maskBit = vld1q_u8(g_mask_epi8);
    maskK = vcombine_u8(vdup_n_u8(k), vdup_n_u8(k >> 0x8));
    maskK = vtstq_u8(maskBit, maskK);

    maskBit = vdupq_n_u8(0x8F);
    res.vect_u8 = vqtbl1q_u8(a.vect_u8, vandq_u8(b.vect_u8, maskBit));
    res.vect_u8 = vminq_u8(res.vect_u8, maskK);

    return res;
}

__m128 _mm_mask_shuffle_ps(__m128 src, __mmask8 k, __m128 a, __m128 b, const int imm8)
{
    __m128 res = _mm_shuffle_ps(a, b, imm8);
    uint32x4_t maskK = vdupq_n_u32(k);
    uint32x4_t maskBit = vld1q_u32(g_mask_epi32);

    maskK = vtstq_u32(maskBit, maskK);
    res.vect_f32 = vbslq_f32(maskK, res.vect_f32, src.vect_f32);

    return res;
}

__m128 _mm_maskz_shuffle_ps(__mmask8 k, __m128 a, __m128 b, const int imm8)
{
    __m128 tmp;
    tmp.vect_f32 = vdupq_n_f32(0);
    return _mm_mask_shuffle_ps(tmp, k, a, b, imm8);
}

__m128d _mm_mask_shuffle_pd(__m128d src, __mmask8 k, __m128d a, __m128d b, const int imm8)
{
    __m128d res = _mm_shuffle_pd(a, b, imm8);

    uint64x2_t maskK = vdupq_n_u64(k);
    uint64x2_t maskBit = vld1q_u64(g_mask_epi64);

    maskK = vtstq_u64(maskBit, maskK);
    res.vect_f64 = vbslq_f64(maskK, res.vect_f64, src.vect_f64);

    return res;
}

__m128d _mm_maskz_shuffle_pd(__mmask8 k, __m128d a, __m128d b, const int imm8)
{
    __m128d tmp;
    tmp.vect_f64 = vdupq_n_f64(0);
    return _mm_mask_shuffle_pd(tmp, k, a, b, imm8);
}

__m128i _mm_mask_madd_epi16(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i tmp, res;
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    tmp.vect_s32 = vmull_s16(vmovn_s32(vshrq_n_s32(a.vect_s32, 0x10)), vmovn_s32(vshrq_n_s32(b.vect_s32, 0x10))) +
        vmull_s16(vmovn_s32(a.vect_s32), vmovn_s32(b.vect_s32));
    res.vect_s32 = vbslq_s32(flag, tmp.vect_s32, src.vect_s32);
    return res;
}

__m128i _mm_maskz_madd_epi16(__mmask8 k, __m128i a, __m128i b)
{
    __m128i tmp, res;
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    tmp.vect_s32 = vmull_s16(vmovn_s32(vshrq_n_s32(a.vect_s32, 0x10)), vmovn_s32(vshrq_n_s32(b.vect_s32, 0x10))) +
        vmull_s16(vmovn_s32(a.vect_s32), vmovn_s32(b.vect_s32));
    res.vect_s32 = vbslq_s32(flag, tmp.vect_s32, vdupq_n_s32(0));
    return res;
}

__m128i _mm_mask_srav_epi16(__m128i src, __mmask8 k, __m128i a, __m128i count)
{
    __m128i resultM128i = _mm_srav_epi16(a, count);
    uint16x8_t flag = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    resultM128i.vect_s16 = vbslq_s16(flag, resultM128i.vect_s16, src.vect_s16);
    return resultM128i;
}

__m128i _mm_maskz_srav_epi16(__mmask8 k, __m128i a, __m128i count)
{
    return _mm_mask_srav_epi16(_mm_setzero_si128(), k, a, count);
}

__m128i _mm_mask_srav_epi32(__m128i src, __mmask8 k, __m128i a, __m128i count)
{
    __m128i resultM128i = _mm_srav_epi32(a, count);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    resultM128i.vect_s32 = vbslq_s32(flag, resultM128i.vect_s32, src.vect_s32);
    return resultM128i;
}

__m128i _mm_maskz_srav_epi32(__mmask8 k, __m128i a, __m128i count)
{
    return _mm_mask_srav_epi32(_mm_setzero_si128(), k, a, count);
}

__m128i _mm_mask_srav_epi64(__m128i src, __mmask8 k, __m128i a, __m128i count)
{
    __m128i res = _mm_srav_epi64(a, count);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res.vect_s64 = vbslq_s64(flag, res.vect_s64, src.vect_s64);
    return res;
}

__m128i _mm_maskz_srav_epi64(__mmask8 k, __m128i a, __m128i count)
{
    return _mm_mask_srav_epi64(_mm_setzero_si128(), k, a, count);
}

__m128i _mm_mask_srl_epi16(__m128i src, __mmask8 k, __m128i a, __m128i count)
{
    __m128i res = _mm_srl_epi16(a, count);
    uint16x8_t flag = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    res.vect_u16 = vbslq_u16(flag, res.vect_u16, src.vect_u16);
    return res;
}

__m128i _mm_maskz_srl_epi16(__mmask8 k, __m128i a, __m128i count)
{
    return _mm_mask_srl_epi16(_mm_setzero_si128(), k, a, count);
}

__m128i _mm_mask_srli_epi64(__m128i src, __mmask8 k, __m128i a, unsigned int imm8)
{
    __m128i res = _mm_srli_epi64(a, imm8);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res.vect_u64 = vbslq_u64(flag, res.vect_u64, src.vect_u64);
    return res;
}

__m128i _mm_maskz_srli_epi64(__mmask8 k, __m128i a, unsigned int imm8)
{
    return _mm_mask_srli_epi64(_mm_setzero_si128(), k, a, imm8);
}

__m128i _mm_mask_srli_epi32(__m128i src, __mmask8 k, __m128i a, unsigned int imm8)
{
    __m128i res = _mm_srli_epi32(a, imm8);
    uint32x4_t flag = vtstq_u32(vld1q_u32(g_mask_epi32), vdupq_n_u32(k));
    res.vect_u32 = vbslq_u32(flag, res.vect_u32, src.vect_u32);
    return res;
}

__m128i _mm_maskz_srli_epi32(__mmask8 k, __m128i a, unsigned int imm8)
{
    return _mm_mask_srli_epi32(_mm_setzero_si128(), k, a, imm8);
}

__m128i _mm_mask_srli_epi16(__m128i src, __mmask8 k, __m128i a, int imm8)
{
    __m128i res = _mm_srli_epi16(a, imm8);
    uint16x8_t flag = vtstq_u16(vld1q_u16(g_mask_epi16), vdupq_n_u16(k));
    res.vect_u16 = vbslq_u16(flag, res.vect_u16, src.vect_u16);
    return res;
}

__m128i _mm_maskz_srli_epi16(__mmask8 k, __m128i a, int imm8)
{
    return _mm_mask_srli_epi16(_mm_setzero_si128(), k, a, imm8);
}

__m128i _mm_mask_srl_epi32(__m128i src, __mmask8 k, __m128i a, __m128i count)
{
    __m128i resultM128i = _mm_srl_epi32(a, count);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    resultM128i.vect_u32 = vbslq_u32(flag, resultM128i.vect_u32, src.vect_u32);
    return resultM128i;
}

__m128i _mm_maskz_srl_epi32(__mmask8 k, __m128i a, __m128i count)
{
    return _mm_mask_srl_epi32(_mm_setzero_si128(), k, a, count);
}

__m128i _mm_mask_srl_epi64(__m128i src, __mmask8 k, __m128i a, __m128i count)
{
    __m128i resultM128i = _mm_srl_epi64(a, count);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    resultM128i.vect_u64 = vbslq_u64(flag, resultM128i.vect_u64, src.vect_u64);
    return resultM128i;
}

__m128i _mm_maskz_srl_epi64(__mmask8 k, __m128i a, __m128i count)
{
    return _mm_mask_srl_epi64(_mm_setzero_si128(), k, a, count);
}

__m128i _mm_mask_srlv_epi16(__m128i src, __mmask8 k, __m128i a, __m128i count)
{
    __m128i resultM128i = _mm_srlv_epi16(a, count);
    uint16x8_t flag = vtstq_u16(vld1q_u16(g_mask_epi16), vdupq_n_u16(k));
    resultM128i.vect_u16 = vbslq_u16(flag, resultM128i.vect_u16, src.vect_u16);
    return resultM128i;
}

__m128i _mm_maskz_srlv_epi16(__mmask8 k, __m128i a, __m128i count)
{
    return _mm_mask_srlv_epi16(_mm_setzero_si128(), k, a, count);
}

__m128i _mm_mask_sllv_epi16(__m128i src, __mmask8 k, __m128i a, __m128i count)
{
    __m128i res = _mm_sllv_epi16(a, count);
    uint16x8_t flag = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    res.vect_u16 = vbslq_u16(flag, res.vect_u16, src.vect_u16);
    return res;
}

__m128i _mm_maskz_sllv_epi16(__mmask8 k, __m128i a, __m128i count)
{
    return _mm_mask_sllv_epi16(_mm_setzero_si128(), k, a, count);
}

__m128i _mm_mask_sll_epi32(__m128i src, __mmask8 k, __m128i a, __m128i count)
{
    __m128i res = _mm_sll_epi32(a, count);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    res.vect_u32 = vbslq_u32(flag, res.vect_u32, src.vect_u32);
    return res;
}

__m128i _mm_mask_sllv_epi32(__m128i src, __mmask8 k, __m128i a, __m128i count)
{
    __m128i res = _mm_sllv_epi32(a, count);
    uint32x4_t flagK = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    res.vect_u32 = vbslq_u32(flagK, res.vect_u32, src.vect_u32);
    return res;
}

__m128i _mm_maskz_sllv_epi32(__mmask8 k, __m128i a, __m128i count)
{
    return _mm_mask_sllv_epi32(_mm_setzero_si128(), k, a, count);
}

__m128i _mm_mask_sllv_epi64(__m128i src, __mmask8 k, __m128i a, __m128i count)
{
    __m128i res = _mm_sllv_epi64(a, count);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res.vect_u64 = vbslq_u64(flag, res.vect_u64, src.vect_u64);
    return res;
}

__m128i _mm_maskz_sllv_epi64(__mmask8 k, __m128i a, __m128i count)
{
    return _mm_mask_sllv_epi64(_mm_setzero_si128(), k, a, count);
}

__m128i _mm_mask_sll_epi16(__m128i src, __mmask8 k, __m128i a, __m128i count)
{
    __m128i res = _mm_sll_epi16(a, count);
    uint16x8_t flag = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    res.vect_u16 = vbslq_u16(flag, res.vect_u16, src.vect_u16);
    return res;
}

__m128i _mm_maskz_sll_epi16(__mmask8 k, __m128i a, __m128i count)
{
    return _mm_mask_sll_epi16(_mm_setzero_si128(), k, a, count);
}

__m128i _mm_mask_sll_epi64(__m128i src, __mmask8 k, __m128i a, __m128i count)
{
    __m128i resultM128i = _mm_sll_epi64(a, count);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    resultM128i.vect_u64 = vbslq_u64(flag, resultM128i.vect_u64, src.vect_u64);
    return resultM128i;
}

__m128i _mm_maskz_sll_epi64(__mmask8 k, __m128i a, __m128i count)
{
    return _mm_mask_sll_epi64(_mm_setzero_si128(), k, a, count);
}

__m128i _mm_mask_slli_epi16(__m128i src, __mmask8 k, __m128i a, unsigned int imm8)
{
    __m128i resultM128i = _mm_slli_epi16(a, imm8);
    uint16x8_t flag = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    resultM128i.vect_u16 = vbslq_u16(flag, resultM128i.vect_u16, src.vect_u16);
    return resultM128i;
}

__m128i _mm_maskz_slli_epi16(__mmask8 k, __m128i a, unsigned int imm8)
{
    return _mm_mask_slli_epi16(_mm_setzero_si128(), k, a, imm8);
}

__m128i _mm_mask_slli_epi32(__m128i src, __mmask8 k, __m128i a, unsigned int imm8)
{
    __m128i resultM128i = _mm_slli_epi32(a, imm8);
    uint32x4_t flagK = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    resultM128i.vect_s32 = vbslq_s32(flagK, resultM128i.vect_s32, src.vect_s32);
    return resultM128i;
}

__m128i _mm_mask_slli_epi64(__m128i src, __mmask8 k, __m128i a, unsigned int imm8)
{
    __m128i resultM128i = _mm_slli_epi64(a, imm8);
    uint64x2_t flagK = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    resultM128i.vect_s64 = vbslq_s64(flagK, resultM128i.vect_s64, src.vect_s64);
    return resultM128i;
}

__m128i _mm_mask_sra_epi16(__m128i src, __mmask8 k, __m128i a, __m128i count)
{
    __m128i resultM128i = _mm_sra_epi16(a, count);
    uint16x8_t flagK = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    resultM128i.vect_s16 = vbslq_s16(flagK, resultM128i.vect_s16, src.vect_s16);
    return resultM128i;
}

__m128i _mm_maskz_sra_epi16(__mmask8 k, __m128i a, __m128i count)
{
    return _mm_mask_sra_epi16(_mm_setzero_si128(), k, a, count);
}

__m128i _mm_mask_srai_epi16(__m128i src, __mmask8 k, __m128i a, unsigned int imm8)
{
    __m128i resultM128i = _mm_srai_epi16(a, imm8);
    uint16x8_t flagK = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    resultM128i.vect_s16 = vbslq_s16(flagK, resultM128i.vect_s16, src.vect_s16);
    return resultM128i;
}

__m128i _mm_maskz_srai_epi16(__mmask8 k, __m128i a, unsigned int imm8)
{
    return _mm_mask_srai_epi16(_mm_setzero_si128(), k, a, imm8);
}

__m128i _mm_mask_sra_epi32(__m128i src, __mmask8 k, __m128i a, __m128i count)
{
    __m128i resultM128i = _mm_sra_epi32(a, count);
    uint32x4_t flagK = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    resultM128i.vect_s32 = vbslq_s32(flagK, resultM128i.vect_s32, src.vect_s32);
    return resultM128i;
}

__m128i _mm_maskz_sra_epi32(__mmask8 k, __m128i a, __m128i count)
{
    return _mm_mask_sra_epi32(_mm_setzero_si128(), k, a, count);
}

__m128i _mm_mask_srai_epi32(__m128i src, __mmask8 k, __m128i a, unsigned int imm8)
{
    __m128i resultM128i = _mm_srai_epi32(a, imm8);
    uint32x4_t flagK = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    resultM128i.vect_s32 = vbslq_s32(flagK, resultM128i.vect_s32, src.vect_s32);
    return resultM128i;
}

__m128i _mm_maskz_srai_epi32(__mmask8 k, __m128i a, unsigned int imm8)
{
    return _mm_mask_srai_epi32(_mm_setzero_si128(), k, a, imm8);
}

__m128i _mm_mask_sra_epi64(__m128i src, __mmask8 k, __m128i a, __m128i count)
{
    __m128i resultM128i = _mm_sra_epi64(a, count);
    uint64x2_t flagK = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    resultM128i.vect_s64 = vbslq_s64(flagK, resultM128i.vect_s64, src.vect_s64);
    return resultM128i;
}

__m128i _mm_maskz_sra_epi64(__mmask8 k, __m128i a, __m128i count)
{
    return _mm_mask_sra_epi64(_mm_setzero_si128(), k, a, count);
}

__m128i _mm_mask_srai_epi64(__m128i src, __mmask8 k, __m128i a, unsigned int imm8)
{
    __m128i resultM128i = _mm_srai_epi64(a, imm8);
    uint64x2_t flagK = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    resultM128i.vect_s64 = vbslq_s64(flagK, resultM128i.vect_s64, src.vect_s64);
    return resultM128i;
}

__m128i _mm_maskz_srai_epi64(__mmask8 k, __m128i a, unsigned int imm8)
{
    return _mm_mask_srai_epi64(_mm_setzero_si128(), k, a, imm8);
}

__m128i _mm_mask_rolv_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i resultM128i = _mm_rolv_epi64(a, b);
    uint64x2_t flagK = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    resultM128i.vect_u64 = vbslq_u64(flagK, resultM128i.vect_u64, src.vect_u64);
    return resultM128i;
}

__m128i _mm_maskz_rolv_epi64(__mmask8 k, __m128i a, __m128i b)
{
    return _mm_mask_rolv_epi64(_mm_setzero_si128(), k, a, b);
}

__m128i _mm_mask_rol_epi32(__m128i src, __mmask8 k, __m128i a, const int imm8)
{
    __m128i resultM128i = _mm_rol_epi32(a, imm8);
    uint32x4_t flagK = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    resultM128i.vect_s32 = vbslq_s32(flagK, resultM128i.vect_s32, src.vect_s32);
    return resultM128i;
}

__m128i _mm_maskz_rol_epi32(__mmask8 k, __m128i a, const int imm8)
{
    return _mm_mask_rol_epi32(_mm_setzero_si128(), k, a, imm8);
}

__m128i _mm_mask_rol_epi64(__m128i src, __mmask8 k, __m128i a, const int imm8)
{
    __m128i resultM128i = _mm_rol_epi64(a, imm8);
    uint64x2_t flagK = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    resultM128i.vect_u64 = vbslq_u64(flagK, resultM128i.vect_u64, src.vect_u64);
    return resultM128i;
}

__m128i _mm_maskz_rol_epi64(__mmask8 k, __m128i a, const int imm8)
{
    return _mm_mask_rol_epi64(_mm_setzero_si128(), k, a, imm8);
}

__m128i _mm_mask_rolv_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i resultM128i = _mm_rolv_epi32(a, b);
    uint32x4_t flagK = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    resultM128i.vect_u32 = vbslq_u32(flagK, resultM128i.vect_u32, src.vect_u32);
    return resultM128i;
}

__m128i _mm_maskz_rolv_epi32(__mmask8 k, __m128i a, __m128i b)
{
    return _mm_mask_rolv_epi32(_mm_setzero_si128(), k, a, b);
}

__m128i _mm_mask_rorv_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i resultM128i = _mm_rorv_epi64(a, b);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    resultM128i.vect_u64 = vbslq_u64(flag, resultM128i.vect_u64, src.vect_u64);
    return resultM128i;
}

__m128i _mm_maskz_rorv_epi64(__mmask8 k, __m128i a, __m128i b)
{
    return _mm_mask_rorv_epi64(_mm_setzero_si128(), k, a, b);
}

__m128i _mm_mask_ror_epi32(__m128i src, __mmask8 k, __m128i a, const int imm8)
{
    __m128i resultM128i = _mm_ror_epi32(a, imm8);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, vectMask);
    resultM128i.vect_u32 = vbslq_u32(flagK, resultM128i.vect_u32, src.vect_u32);
    return resultM128i;
}

__m128i _mm_mask_ror_epi64(__m128i src, __mmask8 k, __m128i a, const int imm8)
{
    __m128i resultM128i = _mm_ror_epi64(a, imm8);
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, vectMask);
    resultM128i.vect_u64 = vbslq_u64(flagK, resultM128i.vect_u64, src.vect_u64);
    return resultM128i;
}

__m128i _mm_maskz_ror_epi64(__mmask8 k, __m128i a, const int imm8)
{
    return _mm_mask_ror_epi64(_mm_setzero_si128(), k, a, imm8);
}

__m128i _mm_mask_rorv_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i resultM128i = _mm_rorv_epi32(a, b);
    uint32x4_t flagK = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    resultM128i.vect_u32 = vbslq_u32(flagK, resultM128i.vect_u32, src.vect_u32);
    return resultM128i;
}

__m128i _mm_maskz_rorv_epi32(__mmask8 k, __m128i a, __m128i b)
{
    return _mm_mask_rorv_epi32(_mm_setzero_si128(), k, a, b);
}

__m128 _mm_mask_range_ps(__m128 src, __mmask8 k, __m128 a, __m128 b, int imm8)
{
    __m128 resultM128 = _mm_range_ps(a, b, imm8);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, vectMask);

    resultM128.vect_f32 = vbslq_f32(flagK, resultM128.vect_f32, src.vect_f32);

    return resultM128;
}

__m128 _mm_maskz_range_ps(__mmask8 k, __m128 a, __m128 b, int imm8)
{
    return _mm_mask_range_ps(_mm_setzero_ps(), k, a, b, imm8);
}

__m128i _mm_mask_srlv_epi32(__m128i src, __mmask8 k, __m128i a, __m128i count)
{
    __m128i resultM128i = _mm_srlv_epi32(a, count);
    uint32x4_t flagK = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    resultM128i.vect_s32 = vbslq_s32(flagK, resultM128i.vect_s32, src.vect_s32);
    return resultM128i;
}

__m128i _mm_maskz_srlv_epi32(__mmask8 k, __m128i a, __m128i count)
{
    return _mm_mask_srlv_epi32(_mm_setzero_si128(), k, a, count);
}

__m128i _mm_maskz_slli_epi32(__mmask8 k, __m128i a, unsigned int imm8)
{
    return _mm_mask_slli_epi32(_mm_setzero_si128(), k, a, imm8);
}

__m128i _mm_maskz_slli_epi64(__mmask8 k, __m128i a, unsigned int imm8)
{
    return _mm_mask_slli_epi64(_mm_setzero_si128(), k, a, imm8);
}

__m128i _mm_maskz_ror_epi32(__mmask8 k, __m128i a, const int imm8)
{
    return _mm_mask_ror_epi32(_mm_setzero_si128(), k, a, imm8);
}

__m128 _mm_mask_range_ss(__m128 src, __mmask8 k, __m128 a, __m128 b, int imm8)
{
    __m128 dst;
    uint32x4_t flagK = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    RANGE_PS(dst.vect_f32, a.vect_f32, b.vect_f32, imm8);
    dst.vect_f32 = vbslq_f32(flagK, dst.vect_f32, src.vect_f32);
    a.vect_f32 = vcopyq_laneq_f32_inner(a.vect_f32, 0, dst.vect_f32, 0);
    return a;
}

__m128 _mm_maskz_range_ss(__mmask8 k, __m128 a, __m128 b, int imm8)
{
    return _mm_mask_range_ss(_mm_setzero_ps(), k, a, b, imm8);
}

__m128d _mm_mask_range_sd(__m128d src, __mmask8 k, __m128d a, __m128d b, int imm8)
{
    __m128d dst;
    uint64x2_t flagK = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    RANGE_PD(dst.vect_f64, a.vect_f64, b.vect_f64, imm8);
    dst.vect_f64 = vbslq_f64(flagK, dst.vect_f64, src.vect_f64);
    a.vect_f64 = vcopyq_laneq_f64_inner(a.vect_f64, 0, dst.vect_f64, 0);
    return a;
}

__m128d _mm_maskz_range_sd(__mmask8 k, __m128d a, __m128d b, int imm8)
{
    return _mm_mask_range_sd(_mm_setzero_pd(), k, a, b, imm8);
}

__m128d _mm_mask_range_pd(__m128d src, __mmask8 k, __m128d a, __m128d b, int imm8)
{
    __m128d resultM128d = _mm_range_pd(a, b, imm8);
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, vectMask);

    resultM128d.vect_f64 = vbslq_f64(flagK, resultM128d.vect_f64, src.vect_f64);

    return resultM128d;
}

__m128d _mm_maskz_range_pd(__mmask8 k, __m128d a, __m128d b, int imm8)
{
    return _mm_mask_range_pd(_mm_setzero_pd(), k, a, b, imm8);
}

__m128d _mm_mask_getexp_pd(__m128d src, __mmask8 k, __m128d a)
{
    __m128d res;
    __m128d tmp;
    tmp = _mm_getexp_pd(a);
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);
    uint64x2_t flag;
    flag = vtstq_u64(vectImm, vectMask);
    res.vect_f64 = vbslq_f64(flag, tmp.vect_f64, src.vect_f64);
    return res;
}

__m128d _mm_maskz_getexp_pd(__mmask8 k, __m128d a)
{
    __m128d t;
    t = _mm_setzero_pd();
    return _mm_mask_getexp_pd(t, k, a);
}

__m128 _mm_mask_getexp_ps(__m128 src, __mmask8 k, __m128 a)
{
    __m128 res;
    __m128 tmp;
    tmp = _mm_getexp_ps(a);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(k);
    uint32x4_t flag;
    flag = vtstq_u32(vectImm, vectMask);
    res.vect_f32 = vbslq_f32(flag, tmp.vect_f32, src.vect_f32);
    return res;
}

__m128 _mm_maskz_getexp_ps(__mmask8 k, __m128 a)
{
    __m128 t;
    t = _mm_setzero_ps();
    return _mm_mask_getexp_ps(t, k, a);
}

__m128d _mm_mask_getexp_sd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    __m128d res;
    res = _mm_mask_getexp_pd(src, k, b);
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), res.vect_f64, 1);
    return res;
}

__m128d _mm_maskz_getexp_sd(__mmask8 k, __m128d a, __m128d b)
{
    __m128d t;
    t = _mm_setzero_pd();
    return _mm_mask_getexp_sd(t, k, a, b);
}

/* sae parameter is not supported in this function */
__m128d _mm_mask_getexp_round_sd(__m128d src, __mmask8 k, __m128d a, __m128d b, int sae)
{
    (void)sae;
    return _mm_mask_getexp_sd(src, k, a, b);
}

/* sae parameter is not supported in this function */
__m128d _mm_maskz_getexp_round_sd(__mmask8 k, __m128d a, __m128d b, int sae)
{
    (void)sae;
    return _mm_maskz_getexp_sd(k, a, b);
}

__m128 _mm_mask_getexp_ss(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    __m128 res;
    res = _mm_mask_getexp_ps(src, k, b);
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(res.vect_f32, 0), a.vect_f32, 0);
    return res;
}

__m128 _mm_maskz_getexp_ss(__mmask8 k, __m128 a, __m128 b)
{
    __m128 t;
    t = _mm_setzero_ps();
    return _mm_mask_getexp_ss(t, k, a, b);
}

/* sae parameter is not supported in this function */
__m128 _mm_mask_getexp_round_ss(__m128 src, __mmask8 k, __m128 a, __m128 b, int sae)
{
    (void)sae;
    return _mm_mask_getexp_ss(src, k, a, b);
}

/* sae parameter is not supported in this function */
__m128 _mm_maskz_getexp_round_ss(__mmask8 k, __m128 a, __m128 b, int sae)
{
    (void)sae;
    return _mm_maskz_getexp_ss(k, a, b);
}

__m128i _mm_mask_cvtpd_epi32(__m128i src, __mmask8 k, __m128d a)
{
    __m128i res = _mm_cvtpd_epi32(a);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k | 0x0c), vld1q_u32(g_mask_epi32));
    res.vect_s32 = vbslq_s32(flag, res.vect_s32, src.vect_s32);

    return res;
}

__m128i _mm_maskz_cvtpd_epi32(__mmask8 k, __m128d a)
{
    return _mm_mask_cvtpd_epi32(_mm_setzero_si128(), k, a);
}

__m128i _mm_mask_cvtpd_epu32(__m128i src, __mmask8 k, __m128d a)
{
    __m128i res = _mm_cvtpd_epu32(a);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k | 0x0c), vld1q_u32(g_mask_epi32));
    res.vect_u32 = vbslq_u32(flag, res.vect_u32, src.vect_u32);

    return res;
}

__m128i _mm_maskz_cvtpd_epu32(__mmask8 k, __m128d a)
{
    return _mm_mask_cvtpd_epu32(_mm_setzero_si128(), k, a);
}

__m128d _mm_mask_cvtepu64_pd(__m128d src, __mmask8 k, __m128i a)
{
    __m128d res;
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res.vect_f64 = vbslq_f64(flag, vcvtq_f64_u64(a.vect_u64), src.vect_f64);

    return res;
}

__m128d _mm_maskz_cvtepu64_pd(__mmask8 k, __m128i a)
{
    __m128d res;
    float64x2_t vectZero = vdupq_n_f64(0);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res.vect_f64 = vbslq_f64(flag, vcvtq_f64_u64(a.vect_u64), vectZero);

    return res;
}

__m128i _mm_mask_cvtepu8_epi32(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res = {0};
    __m128i tmp = {0};
    uint8_t tmp1 = vgetq_lane_u8(a.vect_u8, 0);
    uint8_t tmp2 = vgetq_lane_u8(a.vect_u8, 1);
    uint8_t tmp3 = vgetq_lane_u8(a.vect_u8, 0x2);
    uint8_t tmp4 = vgetq_lane_u8(a.vect_u8, 0x3);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);

    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vectMask);
    tmp.vect_u8 = vsetq_lane_u8(tmp1, tmp.vect_u8, 0);
    tmp.vect_u8 = vsetq_lane_u8(tmp2, tmp.vect_u8, 0x4);
    tmp.vect_u8 = vsetq_lane_u8(tmp3, tmp.vect_u8, 0x8);
    tmp.vect_u8 = vsetq_lane_u8(tmp4, tmp.vect_u8, 0xc);
    res.vect_s32 = vbslq_s32(flag, tmp.vect_s32, src.vect_s32);

    return res;
}

__m128i _mm_maskz_cvtepu8_epi32(__mmask8 k, __m128i a)
{
    __m128i res = {0};
    __m128i tmp = {0};
    int32x4_t vectZero = vdupq_n_s32(0);
    uint8_t tmp1 = vgetq_lane_u8(a.vect_u8, 0);
    uint8_t tmp2 = vgetq_lane_u8(a.vect_u8, 1);
    uint8_t tmp3 = vgetq_lane_u8(a.vect_u8, 0x2);
    uint8_t tmp4 = vgetq_lane_u8(a.vect_u8, 0x3);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);

    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vectMask);
    tmp.vect_u8 = vsetq_lane_u8(tmp1, tmp.vect_u8, 0);
    tmp.vect_u8 = vsetq_lane_u8(tmp2, tmp.vect_u8, 0x4);
    tmp.vect_u8 = vsetq_lane_u8(tmp3, tmp.vect_u8, 0x8);
    tmp.vect_u8 = vsetq_lane_u8(tmp4, tmp.vect_u8, 0xc);
    res.vect_s32 = vbslq_s32(flag, tmp.vect_s32, vectZero);

    return res;
}

__m128i _mm_mask_cvtepu8_epi64(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res = {0};
    __m128i tmp = {0};
    uint8_t tmp1 = vgetq_lane_u8(a.vect_u8, 0);
    uint8_t tmp2 = vgetq_lane_u8(a.vect_u8, 1);
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);

    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vectMask);
    tmp.vect_u8 = vsetq_lane_u8(tmp1, tmp.vect_u8, 0);
    tmp.vect_u8 = vsetq_lane_u8(tmp2, tmp.vect_u8, 0x8);
    res.vect_s64 = vbslq_s64(flag, tmp.vect_s64, src.vect_s64);

    return res;
}

__m128i _mm_maskz_cvtepu8_epi64(__mmask8 k, __m128i a)
{
    __m128i res = {0};
    __m128i tmp = {0};
    int64x2_t vectZero = vdupq_n_s64(0);
    uint8_t tmp1 = vgetq_lane_u8(a.vect_u8, 0);
    uint8_t tmp2 = vgetq_lane_u8(a.vect_u8, 1);
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);

    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vectMask);
    tmp.vect_u8 = vsetq_lane_u8(tmp1, tmp.vect_u8, 0);
    tmp.vect_u8 = vsetq_lane_u8(tmp2, tmp.vect_u8, 0x8);
    res.vect_s64 = vbslq_s64(flag, tmp.vect_s64, vectZero);

    return res;
}

__m128 _mm_mask_cvtepu64_ps(__m128 src, __mmask8 k, __m128i a)
{
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k | 0x0c), vld1q_u32(g_mask_epi32));
    __m128 res = _mm_cvtepu64_ps(a);
    res.vect_f32 = vbslq_f32(flag, res.vect_f32, src.vect_f32);

    return res;
}

__m128i _mm_mask_cvtepu8_epi16(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    __m128i tmp;
    uint16x8_t flag;
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    flag = vtstq_u16(vdupq_n_u16(k), vectMask);
    tmp = _mm_cvtepu8_epi16(a);
    res.vect_s16 = vbslq_s16(flag, tmp.vect_s16, src.vect_s16);

    return res;
}

__m128i _mm_maskz_cvtepu8_epi16(__mmask8 k, __m128i a)
{
    __m128i res;
    __m128i tmp;
    int16x8_t vectZero = vdupq_n_s16(0);
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    uint16x8_t flag;
    flag = vtstq_u16(vdupq_n_u16(k), vectMask);
    uint8x8_t temp = vget_low_u8(a.vect_u8);
    tmp.vect_u16 = vmovl_u8(temp);
    res.vect_s16 = vbslq_s16(flag, tmp.vect_s16, vectZero);

    return res;
}

__m128i _mm_mask_cvtpd_epu64(__m128i src, __mmask8 k, __m128d a)
{
    __m128i res;
    __m128i temp = _mm_cvtpd_epu64(a);
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vectMask);
    res.vect_u64 = vbslq_u64(flag, temp.vect_u64, src.vect_u64);

    return res;
}

__m128i _mm_maskz_cvtpd_epu64(__mmask8 k, __m128d a)
{
    __m128i res;
    uint64x2_t vectZero = vdupq_n_u64(0);
    __m128i temp = _mm_cvtpd_epu64(a);
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vectMask);
    res.vect_u64 = vbslq_u64(flag, temp.vect_u64, vectZero);

    return res;
}

__m128 _mm_mask_cvtpd_ps(__m128 src, __mmask8 k, __m128d a)
{
    __m128 res = _mm_cvtpd_ps(a);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k | 0x0c), vld1q_u32(g_mask_epi32));
    res.vect_f32 = vbslq_f32(flag, res.vect_f32, src.vect_f32);

    return res;
}

__m128 _mm_maskz_cvtpd_ps(__mmask8 k, __m128d a)
{
    __m128 res;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    float32x2_t low = vcvt_f32_f64(a.vect_f64);
    float32x4_t tmp = vdupq_n_f32(0);
    float32x2_t high = vget_low_f32(tmp);
    float32x4_t vectZero = vdupq_n_f32(0);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vectMask);
    res.vect_f32 = vbslq_f32(flag, vcombine_f32(low, high), vectZero);

    return res;
}

__m128i _mm_mask_cvtpd_epi64(__m128i src, __mmask8 k, __m128d a)
{
    __m128i res;
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res = _mm_cvtpd_epi64(a);
    res.vect_s64 = vbslq_s64(flag, res.vect_s64, src.vect_s64);

    return res;
}

__m128i _mm_maskz_cvtpd_epi64(__mmask8 k, __m128d a)
{
    __m128i res;
    res = _mm_cvtpd_epi64(a);
    int64x2_t vectZero = vdupq_n_s64(0);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res.vect_s64 = vbslq_s64(flag, res.vect_s64, vectZero);

    return res;
}

__m128i _mm_mask_maddubs_epi16(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i res, resTmp;
    __m128i aLow, aHigh, bLow, bHigh;
    __m128i tmp1, tmp2;
    int16x8x2_t add;
    __m128i flag;

    flag.vect_u16 = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));

    aLow.vect_s16 = vreinterpretq_s16_u16(vmovl_u8(vget_low_u8(a.vect_u8)));
    aHigh.vect_s16 = vreinterpretq_s16_u16(vmovl_u8(vget_high_u8(a.vect_u8)));
    bLow.vect_s16 = vmovl_s8(vget_low_s8(b.vect_s8));
    bHigh.vect_s16 = vmovl_s8(vget_high_s8(b.vect_s8));

    tmp1.vect_s16 = vmulq_s16(aLow.vect_s16, bLow.vect_s16);
    tmp2.vect_s16 = vmulq_s16(aHigh.vect_s16, bHigh.vect_s16);

    add = vuzpq_s16(tmp1.vect_s16, tmp2.vect_s16);

    resTmp.vect_s16 = vqaddq_s16(add.val[0], add.val[1]);

    res.vect_s16 = vbslq_s16(flag.vect_u16, resTmp.vect_s16, src.vect_s16);

    return res;
}

__m128i _mm_maskz_maddubs_epi16(__mmask8 k, __m128i a, __m128i b)
{
    __m128i vectZero;
    vectZero.vect_s16 = vdupq_n_s16(0);
    return _mm_mask_maddubs_epi16(vectZero, k, a, b);
}

__m128d _mm_mask_max_pd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    __m128d res;
    float64x2_t max;
    __m128i flag;

    max = vmaxq_f64(a.vect_f64, b.vect_f64);
    flag.vect_u64 = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res.vect_f64 = vbslq_f64(flag.vect_u64, max, src.vect_f64);

    return res;
}

__m128d _mm_maskz_max_pd(__mmask8 k, __m128d a, __m128d b)
{
    float64x2_t vectZero = vdupq_n_f64(0);
    __m128d tmp;
    tmp.vect_f64 = vectZero;
    return _mm_mask_max_pd(tmp, k, a, b);
}

__m128 _mm_mask_max_ps(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    __m128 res;
    float32x4_t max;
    __m128i flag;

    max = vmaxq_f32(a.vect_f32, b.vect_f32);
    flag.vect_u32 = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    res.vect_f32 = vbslq_f32(flag.vect_u32, max, src.vect_f32);

    return res;
}

__m128 _mm_maskz_max_ps(__mmask8 k, __m128 a, __m128 b)
{
    __m128 tmp;
    float32x4_t vectZero = vdupq_n_f32(0);
    tmp.vect_f32 = vectZero;
    return _mm_mask_max_ps(tmp, k, a, b);
}

__m128d _mm_mask_max_sd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    __m128d res = a;
    float64x2_t max;

    if (k & g_mask_epi8[0]) {
        max = vmaxq_f64(a.vect_f64, b.vect_f64);
        res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(max, 0), res.vect_f64, 0);
    } else {
        res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(src.vect_f64, 0), res.vect_f64, 0);
    }

    return res;
}

__m128d _mm_maskz_max_sd(__mmask8 k, __m128d a, __m128d b)
{
    __m128d tmp;
    float64x2_t vectZero = vdupq_n_f64(0);
    tmp.vect_f64 = vectZero;
    return _mm_mask_max_sd(tmp, k, a, b);
}

__m128 _mm_mask_max_ss(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    __m128 res = a;
    float32x4_t max;

    if (k & g_mask_epi8[0]) {
        max = vmaxq_f32(a.vect_f32, b.vect_f32);
        res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(max, 0), res.vect_f32, 0);
    } else {
        res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32, 0), res.vect_f32, 0);
    }

    return res;
}

__m128 _mm_maskz_max_ss(__mmask8 k, __m128 a, __m128 b)
{
    __m128 tmp;
    float32x4_t vectZero = vdupq_n_f32(0);
    tmp.vect_f32 = vectZero;
    return _mm_mask_max_ss(tmp, k, a, b);
}

__m128d _mm_mask_min_pd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    __m128d res;
    float64x2_t min;
    __m128i flag;

    min = vminq_f64(a.vect_f64, b.vect_f64);
    flag.vect_u64 = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res.vect_f64 = vbslq_f64(flag.vect_u64, min, src.vect_f64);

    return res;
}

__m128d _mm_maskz_min_pd(__mmask8 k, __m128d a, __m128d b)
{
    __m128d tmp;
    float64x2_t vectZero = vdupq_n_f64(0);
    tmp.vect_f64 = vectZero;
    return _mm_mask_min_pd(tmp, k, a, b);
}

__m128 _mm_mask_min_ps(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    __m128 res;
    __m128i flag;

    float32x4_t min = vminq_f32(a.vect_f32, b.vect_f32);
    flag.vect_u32 = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    res.vect_f32 = vbslq_f32(flag.vect_u32, min, src.vect_f32);

    return res;
}

__m128 _mm_maskz_min_ps(__mmask8 k, __m128 a, __m128 b)
{
    __m128 tmp;
    float32x4_t vectZero = vdupq_n_f32(0);
    tmp.vect_f32 = vectZero;
    return _mm_mask_min_ps(tmp, k, a, b);
}

__m128d _mm_mask_min_sd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    __m128d res = a;
    float64x2_t min;

    if (k & g_mask_epi8[0]) {
        min = vminq_f64(a.vect_f64, b.vect_f64);
        res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(min, 0), res.vect_f64, 0);
    } else {
        res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(src.vect_f64, 0), res.vect_f64, 0);
    }

    return res;
}

__m128d _mm_maskz_min_sd(__mmask8 k, __m128d a, __m128d b)
{
    __m128d tmp;
    float64x2_t vectZero = vdupq_n_f64(0);
    tmp.vect_f64 = vectZero;
    return _mm_mask_min_sd(tmp, k, a, b);
}

__m128 _mm_mask_min_ss(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    __m128 res = a;
    float32x4_t min;

    if (k & g_mask_epi8[0]) {
        min = vminq_f32(a.vect_f32, b.vect_f32);
        res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(min, 0), res.vect_f32, 0);
    } else {
        res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32, 0), res.vect_f32, 0);
    }

    return res;
}

__m128 _mm_maskz_min_ss(__mmask8 k, __m128 a, __m128 b)
{
    __m128 tmp;
    float32x4_t vectZero = vdupq_n_f32(0);
    tmp.vect_f32 = vectZero;
    return _mm_mask_min_ss(tmp, k, a, b);
}

__m128d _mm_mask_div_round_sd(__m128d src, __mmask8 k, __m128d a, __m128d b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128d res;
    if (k & g_mask_epi8[0]) {
        res.vect_f64 = vdivq_f64(a.vect_f64, b.vect_f64);
    } else {
        res = src;
    }
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), res.vect_f64, 1);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128d _mm_maskz_div_round_sd(__mmask8 k, __m128d a, __m128d b, int rounding)
{
    __m128d tmp;
    float64x2_t vectZero = vdupq_n_f64(0);
    tmp.vect_f64 = vectZero;
    return _mm_mask_div_round_sd(tmp, k, a, b, rounding);
}

__m128 _mm_mask_div_round_ss(__m128 src, __mmask8 k, __m128 a, __m128 b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 res = a;
    float32x4_t tmp;
    if (k & g_mask_epi8[0]) {
        tmp = vdivq_f32(a.vect_f32, b.vect_f32);
    } else {
        tmp = src.vect_f32;
    }
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(tmp, 0), res.vect_f32, 0);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128 _mm_maskz_div_round_ss(__mmask8 k, __m128 a, __m128 b, int rounding)
{
    __m128 tmp;
    float32x4_t vectZero = vdupq_n_f32(0);
    tmp.vect_f32 = vectZero;
    return _mm_mask_div_round_ss(tmp, k, a, b, rounding);
}

FUNC_HIDDEN __m128i _mm_mask_cvtepi32_epi8_neon(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res = _mm_cvtepi32_epi8(a);

    k = k | 0xF0;
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t flag = vtst_u8(vdup_n_u8(k), vectMask);
    int8x8_t low = vbsl_s8(flag, vget_low_s8(res.vect_s8), vget_low_s8(src.vect_s8));
    int8x8_t high = vdup_n_s8(0);
    res.vect_s8 = vcombine_s8(low, high);

    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_cvtepi32_epi8_neon(__mmask8 k, __m128i a)
{
    return _mm_mask_cvtepi32_epi8_neon(_mm_setzero_si128(), k, a);
}

FUNC_HIDDEN __m128i _mm_mask_cvtepi64_epi16_neon(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res = _mm_cvtepi64_epi16(a);

    k = k | 0xFC;
    uint16x4_t vectMask = vld1_u16(g_mask_epi16);
    uint16x4_t flag = vtst_u16(vdup_n_u16(k), vectMask);
    int16x4_t low = vbsl_s16(flag, vget_low_s16(res.vect_s16), vget_low_s16(src.vect_s16));
    int16x4_t high = vdup_n_s16(0);
    res.vect_s16 = vcombine_s16(low, high);

    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_cvtepi64_epi16_neon(__mmask8 k, __m128i a)
{
    return _mm_mask_cvtepi64_epi16_neon(_mm_setzero_si128(), k, a);
}

FUNC_HIDDEN __m128i _mm_mask_cvtepi64_epi32_neon(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res = _mm_cvtepi64_epi32(a);

    uint32x2_t vectMask = vld1_u32(g_mask_epi32);
    uint32x2_t flag = vtst_u32(vdup_n_u32(k), vectMask);
    int32x2_t low = vbsl_s32(flag, vget_low_s32(res.vect_s32), vget_low_s32(src.vect_s32));
    int32x2_t high = vdup_n_s32(0);
    res.vect_s32 = vcombine_s32(low, high);

    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_cvtepi64_epi32_neon(__mmask8 k, __m128i a)
{
    return _mm_mask_cvtepi64_epi32_neon(_mm_setzero_si128(), k, a);
}

FUNC_HIDDEN __m128d _mm_mask_cvtepi32_pd_neon(__m128d src, __mmask8 k, __m128i a)
{
    __m128d res = _mm_cvtepi32_pd(a);

    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vectMask);
    res.vect_f64 = vbslq_f64(flag, res.vect_f64, src.vect_f64);

    return res;
}

FUNC_HIDDEN __m128d _mm_maskz_cvtepi32_pd_neon(__mmask8 k, __m128i a)
{
    float64x2_t v = vdupq_n_f64(0.0);
    __m128d tmp;
    tmp.vect_f64 = v;
    return _mm_mask_cvtepi32_pd_neon(tmp, k, a);
}

FUNC_HIDDEN __m128 _mm_mask_cvtepi32_ps_neon(__m128 src, __mmask8 k, __m128i a)
{
    __m128 res = _mm_cvtepi32_ps(a);

    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vectMask);
    res.vect_f32 = vbslq_f32(flag, res.vect_f32, src.vect_f32);

    return res;
}

FUNC_HIDDEN __m128 _mm_maskz_cvtepi32_ps_neon(__mmask8 k, __m128i a)
{
    __m128 tmp;
    tmp.vect_f32 = vdupq_n_f32(0.0);
    return _mm_mask_cvtepi32_ps_neon(tmp, k, a);
}

FUNC_HIDDEN __m128i _mm_mask_cvtepi64_epi8_neon(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res = _mm_cvtepi64_epi8(a);

    k = k | 0xFC;
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t flag = vtst_u8(vdup_n_u8(k), vectMask);
    int8x8_t low = vbsl_s8(flag, vget_low_s8(res.vect_s8), vget_low_s8(src.vect_s8));
    int8x8_t high = vdup_n_s8(0);
    res.vect_s8 = vcombine_s8(low, high);

    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_cvtepi64_epi8_neon(__mmask8 k, __m128i a)
{
    return _mm_mask_cvtepi64_epi8_neon(_mm_setzero_si128(), k, a);
}

FUNC_HIDDEN __m128d _mm_mask_cvtepi64_pd_neon(__m128d src, __mmask8 k, __m128i a)
{
    __m128d res = _mm_cvtepi64_pd(a);

    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vectMask);
    res.vect_f64 = vbslq_f64(flag, res.vect_f64, src.vect_f64);

    return res;
}

FUNC_HIDDEN __m128d _mm_maskz_cvtepi64_pd_neon(__mmask8 k, __m128i a)
{
    __m128d tmp;
    tmp.vect_f64 = vdupq_n_f64(0.0);
    return _mm_mask_cvtepi64_pd_neon(tmp, k, a);
}

__m128i _mm_mask_cvttpd_epi64(__m128i src, __mmask8 k, __m128d a)
{
    __m128i res = _mm_cvttpd_epi64(a);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res.vect_s64 = vbslq_s64(flag, res.vect_s64, src.vect_s64);
    return res;
}

__m128i _mm_maskz_cvttpd_epi64(__mmask8 k, __m128d a)
{
    return _mm_mask_cvttpd_epi64(_mm_setzero_si128(), k, a);
}

__m128i _mm_mask_cvttps_epi32(__m128i src, __mmask8 k, __m128 a)
{
    __m128i res = _mm_cvttps_epi32(a);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    res.vect_s32 = vbslq_s32(flag, res.vect_s32, src.vect_s32);
    return res;
}

__m128i _mm_maskz_cvttps_epi32(__mmask8 k, __m128 a)
{
    return _mm_mask_cvttps_epi32(_mm_setzero_si128(), k, a);
}

__m128i _mm_mask_cvttpd_epu64(__m128i src, __mmask8 k, __m128d a)
{
    __m128i res = _mm_cvttpd_epu64(a);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res.vect_u64 = vbslq_u64(flag, res.vect_u64, src.vect_u64);
    return res;
}

__m128i _mm_maskz_cvttpd_epu64(__mmask8 k, __m128d a)
{
    return _mm_mask_cvttpd_epu64(_mm_setzero_si128(), k, a);
}

__m128i _mm_mask_cvttps_epu32(__m128i src, __mmask8 k, __m128 a)
{
    __m128i res = _mm_cvttps_epu32(a);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    res.vect_u32 = vbslq_u32(flag, res.vect_u32, src.vect_u32);
    return res;
}

__m128i _mm_maskz_cvttps_epu32(__mmask8 k, __m128 a)
{
    return _mm_mask_cvttps_epu32(_mm_setzero_si128(), k, a);
}

__m128i _mm_mask_cvttpd_epi32(__m128i src, __mmask8 k, __m128d a)
{
    __m128i res = _mm_cvttpd_epi32(a);
    uint32x4_t vectMask = vtstq_u32(vld1q_u32(g_mask_epi32), vdupq_n_u32(k | 0x0c));
    res.vect_s32 = vbslq_s32(vectMask, res.vect_s32, src.vect_s32);
    return res;
}

__m128i _mm_maskz_cvttpd_epi32(__mmask8 k, __m128d a)
{
    return _mm_mask_cvttpd_epi32(_mm_setzero_si128(), k, a);
}

__m128i _mm_mask_cvttpd_epu32(__m128i src, __mmask8 k, __m128d a)
{
    __m128i res = _mm_cvttpd_epu32(a);
    uint32x4_t vectMask = vtstq_u32(vld1q_u32(g_mask_epi32), vdupq_n_u32(k | 0x0c));
    res.vect_u32 = vbslq_u32(vectMask, res.vect_u32, src.vect_u32);
    return res;
}

__m128i _mm_maskz_cvttpd_epu32(__mmask8 k, __m128d a)
{
    return _mm_mask_cvttpd_epu32(_mm_setzero_si128(), k, a);
}

__m128i _mm_mask_cvttps_epi64(__m128i src, __mmask8 k, __m128 a)
{
    __m128i res = _mm_cvttps_epi64(a);
    uint64x2_t vectMask = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res.vect_s64 = vbslq_s64(vectMask, res.vect_s64, src.vect_s64);
    return res;
}

__m128i _mm_maskz_cvttps_epi64(__mmask8 k, __m128 a)
{
    return _mm_mask_cvttps_epi64(_mm_setzero_si128(), k, a);
}

__m128i _mm_mask_cvttps_epu64(__m128i src, __mmask8 k, __m128 a)
{
    __m128i res = _mm_cvttps_epu64(a);
    uint64x2_t vectMask = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res.vect_u64 = vbslq_u64(vectMask, res.vect_u64, src.vect_u64);
    return res;
}

__m128i _mm_maskz_cvttps_epu64(__mmask8 k, __m128 a)
{
    return _mm_mask_cvttps_epu64(_mm_setzero_si128(), k, a);
}

/*  sae parameter is not supported in this function */
FUNC_HIDDEN __m128d _mm_mask_cvt_roundss_sd_neon(__m128d src, __mmask8 k, __m128d a, __m128 b, int sae)
{
    __m128d res = _mm_cvt_roundss_sd(a, b, sae);
    uint64x2_t mask = vtstq_u64(vdupq_n_u64(k | 0x02), vld1q_u64(g_mask_epi64));
    res.vect_f64 = vbslq_f64(mask, res.vect_f64, src.vect_f64);
    return res;
}

/*  sae parameter is not supported in this function */
FUNC_HIDDEN __m128d _mm_maskz_cvt_roundss_sd_neon(__mmask8 k, __m128d a, __m128 b, int sae)
{
    return _mm_mask_cvt_roundss_sd_neon(_mm_setzero_pd(), k, a, b, sae);
}

FUNC_HIDDEN __m128 _mm_mask_cvt_roundsd_ss_neon(__m128 src, __mmask8 k, __m128 a, __m128d b, int rounding)
{
    __m128 res = _mm_cvt_roundsd_ss(a, b, rounding);
    uint32x4_t mask = vtstq_u32(vdupq_n_u32(k | 0x0e), vld1q_u32(g_mask_epi32));
    res.vect_f32 = vbslq_f32(mask, res.vect_f32, src.vect_f32);
    return res;
}

FUNC_HIDDEN __m128 _mm_maskz_cvt_roundsd_ss_neon(__mmask8 k, __m128 a, __m128d b, int rounding)
{
    return _mm_mask_cvt_roundsd_ss_neon(_mm_setzero_ps(), k, a, b, rounding);
}

FUNC_HIDDEN __m128i _mm_maskz_cvt_roundps_ph_neon(__mmask8 k, __m128 a, int imm8)
{
    return _mm_mask_cvt_roundps_ph(_mm_setzero_si128(), k, a, imm8);
}

FUNC_HIDDEN __m128i _mm_mask_abs_epi16_neon(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    __m128i tempA;
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectImm = vdupq_n_u16(k);
    uint16x8_t flag;

    tempA = _mm_abs_epi16(a);
    flag = vtstq_u16(vectImm, vectMask);
    res.vect_s16 = vbslq_s16(flag, tempA.vect_s16, src.vect_s16);

    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_abs_epi16_neon(__mmask8 k, __m128i a)
{
    __m128i res;
    res = _mm_mask_abs_epi16_neon(_mm_setzero_si128(), k, a);
    return res;
}

__m128i _mm_mask_abs_epi32_neon(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    __m128i tempA;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(k);
    uint32x4_t flag;

    tempA = _mm_abs_epi32(a);
    flag = vtstq_u32(vectImm, vectMask);
    res.vect_s32 = vbslq_s32(flag, tempA.vect_s32, src.vect_s32);

    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_abs_epi32_neon(__mmask8 k, __m128i a)
{
    __m128i res;
    res = _mm_mask_abs_epi32_neon(_mm_setzero_si128(), k, a);
    return res;
}

__m128i _mm_mask_abs_epi64_neon(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    __m128i tempA;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);
    uint64x2_t flag;

    tempA = _mm_abs_epi64(a);
    flag = vtstq_u64(vectImm, vectMask);
    res.vect_s64 = vbslq_s64(flag, tempA.vect_s64, src.vect_s64);

    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_abs_epi64_neon(__mmask8 k, __m128i a)
{
    __m128i res;
    res = _mm_mask_abs_epi64_neon(_mm_setzero_si128(), k, a);
    return res;
}

__m128i _mm_mask_abs_epi8_neon(__m128i src, __mmask16 k, __m128i a)
{
    __m128i res;
    __m128i tempA;
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    uint8x16_t vectImm = vcombine_u8(vdup_n_u8(k), vdup_n_u8(k >> 0x8));
    uint8x16_t flag;

    tempA = _mm_abs_epi8(a);
    flag = vtstq_u8(vectImm, vectMask);
    res.vect_s8 = vbslq_s8(flag, tempA.vect_s8, src.vect_s8);

    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_abs_epi8_neon(__mmask16 k, __m128i a)
{
    __m128i res;
    res = _mm_mask_abs_epi8_neon(_mm_setzero_si128(), k, a);
    return res;
}

__m128d _mm_mask_reduce_pd(__m128d src, __mmask8 k, __m128d a, int imm8)
{
    __m128d res;
    __m128d tempA;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);
    uint64x2_t flag;

    tempA = _mm_reduce_pd(a, imm8);
    flag = vtstq_u64(vectImm, vectMask);
    res.vect_f64 = vbslq_f64(flag, tempA.vect_f64, src.vect_f64);

    return res;
}

__m128d _mm_maskz_reduce_pd(__mmask8 k, __m128d a, int imm8)
{
    __m128d res;
    __m128d vectZero;
    vectZero.vect_f64 = vdupq_n_f64(0.0);
    res = _mm_mask_reduce_pd(vectZero, k, a, imm8);
    return res;
}

__m128 _mm_mask_reduce_ps(__m128 src, __mmask8 k, __m128 a, int imm8)
{
    __m128 res;
    __m128 tempA;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(k);
    uint32x4_t flag;

    tempA = _mm_reduce_ps(a, imm8);
    flag = vtstq_u32(vectImm, vectMask);
    res.vect_f32 = vbslq_f32(flag, tempA.vect_f32, src.vect_f32);

    return res;
}

__m128 _mm_maskz_reduce_ps(__mmask8 k, __m128 a, int imm8)
{
    __m128 res;
    res.vect_f32 = vdupq_n_f32(0.0f);
    return _mm_mask_reduce_ps(res, k, a, imm8);
}

__m128d _mm_mask_reduce_sd(__m128d src, __mmask8 k, __m128d a, __m128d b, int imm8)
{
    __m128d res = _mm_reduce_sd(a, b, imm8);

    if (!(k & 0x1)) {
        res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(src.vect_f64, 0), res.vect_f64, 0);
    }

    return res;
}

__m128d _mm_maskz_reduce_sd(__mmask8 k, __m128d a, __m128d b, int imm8)
{
    __m128d res = _mm_reduce_sd(a, b, imm8);

    if (!(k & 0x1)) {
        res.vect_f64 = vsetq_lane_f64(0.0, res.vect_f64, 0);
    }

    return res;
}

/* sae parameter is not supported in this function */
__m128d _mm_mask_reduce_round_sd(__m128d src, __mmask8 k, __m128d a, __m128d b, int imm8, int sae)
{
    (void)sae;
    return _mm_mask_reduce_sd(src, k, a, b, imm8);
}

/* sae parameter is not supported in this function */
__m128d _mm_maskz_reduce_round_sd(__mmask8 k, __m128d a, __m128d b, int imm8, int sae)
{
    (void)sae;
    return _mm_maskz_reduce_sd(k, a, b, imm8);
}

__m128 _mm_mask_reduce_ss(__m128 src, __mmask8 k, __m128 a, __m128 b, int imm8)
{
    __m128 res = _mm_reduce_ss(a, b, imm8);

    if (!(k & 0x1)) {
        res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32, 0), res.vect_f32, 0);
    }

    return res;
}

__m128 _mm_maskz_reduce_ss(__mmask8 k, __m128 a, __m128 b, int imm8)
{
    __m128 res = _mm_reduce_ss(a, b, imm8);

    if (!(k & 0x1)) {
        res.vect_f32 = vsetq_lane_f32(0.0f, res.vect_f32, 0);
    }

    return res;
}

/* sae parameter is not supported in this function */
__m128 _mm_mask_reduce_round_ss(__m128 src, __mmask8 k, __m128 a, __m128 b, int imm8, int sae)
{
    (void)sae;
    return _mm_mask_reduce_ss(src, k, a, b, imm8);
}

/* sae parameter is not supported in this function */
__m128 _mm_maskz_reduce_round_ss(__mmask8 k, __m128 a, __m128 b, int imm8, int sae)
{
    (void)sae;
    return _mm_maskz_reduce_ss(k, a, b, imm8);
}

__m128 _mm_mask_unpacklo_ps(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    __m128 res, temp;
    uint32x4_t flag;

    temp = interlevel_dwords(a, b);
    flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    res.vect_f32 = vbslq_f32(flag, temp.vect_f32, src.vect_f32);

    return res;
}

__m128 _mm_maskz_unpacklo_ps(__mmask8 k, __m128 a, __m128 b)
{
    __m128 res, temp;
    uint32x4_t flag;

    temp = interlevel_dwords(a, b);
    flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    res.vect_f32 = vbslq_f32(flag, temp.vect_f32, vdupq_n_f32(0));

    return res;
}

__m128d _mm_mask_roundscale_pd(__m128d src, __mmask8 k, __m128d a, int imm8)
{
    __m128d res;
    uint64x2_t flag;

    flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64((const uint64_t *)g_mask_epi64));
    res = round_scale_f64(a, imm8);
    res.vect_f64 = vbslq_f64(flag, res.vect_f64, src.vect_f64);

    return res;
}

__m128d _mm_maskz_roundscale_pd(__mmask8 k, __m128d a, int imm8)
{
    __m128d res;
    uint64x2_t flag;

    flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64((const uint64_t *)g_mask_epi64));
    res = round_scale_f64(a, imm8);
    res.vect_f64 = vbslq_f64(flag, res.vect_f64, vdupq_n_f64(0.0));

    return res;
}

__m128 _mm_mask_roundscale_ps(__m128 src, __mmask8 k, __m128 a, int imm8)
{
    __m128 res;
    uint32x4_t flag;

    flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32((const uint32_t *)g_mask_epi32));
    res = round_scale_f32(a, imm8);
    res.vect_f32 = vbslq_f32(flag, res.vect_f32, src.vect_f32);

    return res;
}

__m128 _mm_maskz_roundscale_ps(__mmask8 k, __m128 a, int imm8)
{
    __m128 tmp;
    tmp.vect_f32 = vdupq_n_f32(0);
    return _mm_mask_roundscale_ps(tmp, k, a, imm8);
}

__m128d _mm_mask_roundscale_sd(__m128d src, __mmask8 k, __m128d a, __m128d b, const int imm8)
{
    __m128d res = {0};

    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64((const uint64_t *)(g_mask_epi64)));
    __m128d tmp = round_scale_f64(b, imm8);
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(vbslq_f64(flag, tmp.vect_f64, src.vect_f64), 0), res.vect_f64, 0);
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), res.vect_f64, 1);

    return res;
}

__m128d _mm_maskz_roundscale_sd(__mmask8 k, __m128d a, __m128d b, const int imm8)
{
    __m128d tmp;
    tmp.vect_f64 = vdupq_n_f64(0);
    return _mm_mask_roundscale_sd(tmp, k, a, b, imm8);
}

__m128d _mm_mmask_i64gather_pd(__m128d src, __mmask8 k, __m128i vindex, void const * base_addr, const int scale)
{
    uint64x2_t flag;

    flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    __m128d res = _mm_i64gather_pd((double const *)base_addr, vindex, scale);
    res.vect_f64 = vbslq_f64(flag, res.vect_f64, src.vect_f64);

    return res;
}

__m128 _mm_mmask_i64gather_ps(__m128 src, __mmask8 k, __m128i vindex, void const * base_addr, const int scale)
{
    uint32x4_t flag;
    float32x4_t temp;

    flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    __m128 res = _mm_i64gather_ps((float const *)base_addr, vindex, scale);
    temp = vbslq_f32(flag, res.vect_f32, src.vect_f32);
    res.vect_f32 = vcombine_f32(vget_low_f32(temp), vdup_n_f32(0));

    return res;
}

/*  sae parameter is not supported in this function */
__m128d _mm_mask_roundscale_round_sd(__m128d src, __mmask8 k, __m128d a, __m128d b, const int imm8, const int sae)
{
    (void)sae;
    __m128d res = a;
    uint64x2_t flag;

    flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    __m128d temp = round_scale_f64(b, imm8);
    temp.vect_f64 = vbslq_f64(flag, temp.vect_f64, src.vect_f64);

    res.vect_f64 = vcopyq_laneq_f64_inner(res.vect_f64, 0, temp.vect_f64, 0);
    return res;
}

/*  sae parameter is not supported in this function */
__m128d _mm_maskz_roundscale_round_sd(__mmask8 k, __m128d a, __m128d b, const int imm8, const int sae)
{
    return _mm_mask_roundscale_round_sd(_mm_setzero_pd(), k, a, b, imm8, sae);
}

/*  sae parameter is not supported in this function */
__m128 _mm_mask_roundscale_round_ss(__m128 src, __mmask8 k, __m128 a, __m128 b, const int imm8, const int sae)
{
    (void)sae;
    uint32x4_t flag;

    flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    __m128 temp = round_scale_f32(b, imm8);
    temp.vect_f32 = vbslq_f32(flag, temp.vect_f32, src.vect_f32);
    __m128 res;
    res.vect_f32 = vcopyq_laneq_f32_inner(a.vect_f32, 0, temp.vect_f32, 0);

    return res;
}
/*  sae parameter is not supported in this function */
__m128 _mm_maskz_roundscale_round_ss(__mmask8 k, __m128 a, __m128 b, const int imm8, const int sae)
{
    return _mm_mask_roundscale_round_ss(_mm_setzero_ps(), k, a, b, imm8, sae);
}

FUNC_HIDDEN __m128i _mm_maskz_cvtepi8_epi32_neon(__mmask8 k, __m128i a)
{
    return _mm_mask_cvtepi8_epi32(_mm_setzero_si128(), k, a);
}

FUNC_HIDDEN __m128i _mm_maskz_cvtepi8_epi64_neon(__mmask8 k, __m128i a)
{
    return _mm_mask_cvtepi8_epi64(_mm_setzero_si128(), k, a);
}

__m128i _mm_mask_cvtepu16_epi32(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res = _mm_cvtepu16_epi32(a);

    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vectMask);
    res.vect_s32 = vbslq_s32(flag, res.vect_s32, src.vect_s32);

    return res;
}

__m128i _mm_maskz_cvtepu16_epi32(__mmask8 k, __m128i a)
{
    __m128i res = _mm_cvtepu16_epi32(a);

    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vectMask);
    res.vect_s32 = vbslq_s32(flag, res.vect_s32, vdupq_n_s32(0));

    return res;
}

FUNC_HIDDEN __m128 _mm_mask_cvtepi64_ps_neon(__m128 src, __mmask8 k, __m128i a)
{
    __m128 res = _mm_cvtepi64_ps(a);
    k = k | 0x0c;

    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag = vtstq_u32(vectMask, vdupq_n_u32(k));
    res.vect_f32 = vbslq_f32(flag, res.vect_f32, src.vect_f32);

    return res;
}

FUNC_HIDDEN __m128 _mm_maskz_cvtepi64_ps_neon(__mmask8 k, __m128i a)
{
    return _mm_mask_cvtepi64_ps_neon(_mm_setzero_ps(), k, a);
}

__m128i _mm_mask_cvtps_epi64(__m128i src, __mmask8 k, __m128 a)
{
    __m128i res = _mm_cvtps_epi64(a);

    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);
    uint64x2_t flag = vtstq_u64(vectImm, vectMask);
    res.vect_s64 = vbslq_s64(flag, res.vect_s64, src.vect_s64);

    return res;
}

__m128i _mm_maskz_cvtps_epi64(__mmask8 k, __m128 a)
{
    return _mm_mask_cvtps_epi64(_mm_setzero_si128(), k, a);
}

__m128i _mm_mask_cvtps_epu32(__m128i src, __mmask8 k, __m128 a)
{
    __m128i res = _mm_cvtps_epu32(a);

    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(k);
    uint32x4_t flag = vtstq_u32(vectImm, vectMask);
    res.vect_u32 = vbslq_u32(flag, res.vect_u32, src.vect_u32);

    return res;
}

__m128i _mm_maskz_cvtps_epu32(__mmask8 k, __m128 a)
{
    return _mm_mask_cvtps_epu32(_mm_setzero_si128(), k, a);
}

FUNC_HIDDEN void _mm_mask_cvtepi64_storeu_epi8_neon(void *base_addr, __mmask8 k, __m128i a)
{
    a = _mm_cvtepi64_epi8(a);

    int8x16_t addr_val = vld1q_s8((int8_t *)base_addr);
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    uint8x16_t flag = vtstq_u8(vdupq_n_u8(k & 0x03), vectMask);
    int8x16_t res = vbslq_s8(flag, a.vect_s8, addr_val);

    vst1q_s8((int8_t *)base_addr, res);
}

__m128 _mm_maskz_cvtph_ps(__mmask8 k, __m128i a)
{
    __m128 res = _mm_setzero_ps();
    return _mm_mask_cvtph_ps(res, k, a);
}

__m128d _mm_mask2_permutex2var_pd(__m128d a, __m128i idx, __mmask8 k, __m128d b)
{
    __m128d tmp, res;
    uint64x2_t vectMask, vectImm;

    tmp = _mm_permutex2var_pd(a, idx, b);
    vectMask = vld1q_u64(g_mask_epi64);
    vectImm = vdupq_n_u64(k);
    res.vect_f64 = vbslq_f64(vtstq_u64(vectImm, vectMask), tmp.vect_f64, (float64x2_t)idx.vect_s64);

    return res;
}

__m128 _mm_mask_permutex2var_ps(__m128 a, __mmask8 k, __m128i idx, __m128 b)
{
    __m128 tmp, res;
    uint32x4_t vectMask, vectImm;

    tmp = _mm_permutex2var_ps(a, idx, b);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_f32 = vbslq_f32(vtstq_u32(vectImm, vectMask), tmp.vect_f32, a.vect_f32);

    return res;
}

__m128 _mm_maskz_permutex2var_ps(__mmask8 k, __m128 a, __m128i idx, __m128 b)
{
    __m128 tmp, res;
    uint32x4_t vectMask, vectImm;
    float32x4_t flag;

    tmp = _mm_permutex2var_ps(a, idx, b);
    flag = vdupq_n_f32(0.0);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_f32 = vbslq_f32(vtstq_u32(vectImm, vectMask), tmp.vect_f32, flag);

    return res;
}

__m128 _mm_mask2_permutex2var_ps(__m128 a, __m128i idx, __mmask8 k, __m128 b)
{
    __m128 tmp, res;
    uint32x4_t vectMask, vectImm;

    tmp = _mm_permutex2var_ps(a, idx, b);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_f32 = vbslq_f32(vtstq_u32(vectImm, vectMask), tmp.vect_f32, (float32x4_t)idx.vect_s32);

    return res;
}

__m128i _mm_mask_permutexvar_epi16(__m128i src, __mmask8 k, __m128i idx, __m128i a)
{
    __m128i tmp, res;
    uint16x8_t vectMask, vectImm;

    tmp = _mm_permutexvar_epi16(idx, a);
    vectMask = vld1q_u16(g_mask_epi16);
    vectImm = vdupq_n_u16(k);
    res.vect_s16 = vbslq_s16(vtstq_u16(vectImm, vectMask), tmp.vect_s16, src.vect_s16);

    return res;
}

__m128i _mm_maskz_permutexvar_epi16(__mmask8 k, __m128i idx, __m128i a)
{
    __m128i tmp, res;
    int16x8_t flag;
    uint16x8_t vectMask, vectImm;

    tmp = _mm_permutexvar_epi16(idx, a);
    flag = vdupq_n_s16(0);
    vectMask = vld1q_u16(g_mask_epi16);
    vectImm = vdupq_n_u16(k);
    res.vect_s16 = vbslq_s16(vtstq_u16(vectImm, vectMask), tmp.vect_s16, flag);

    return res;
}

FUNC_HIDDEN __m128i _mm_mask_alignr_epi8_neon(__m128i src, __mmask16 k, __m128i a, __m128i b, const int imm8)
{
    __m128i res, tmp;
    uint8x16_t vectMask;
    uint8x8_t vectImm[0x2];

    tmp = _mm_alignr_epi8(a, b, imm8);
    vectMask = vld1q_u8(g_mask_epi8);
    vectImm[0] = vdup_n_u8(k);
    vectImm[1] = vdup_n_u8(k >> 0x8);
    res.vect_s8 = vbslq_s8(vtstq_u8(vcombine_u8(vectImm[0], vectImm[1]), vectMask), tmp.vect_s8, src.vect_s8);

    return res;
}

FUNC_HIDDEN __m128i _mm_mask_alignr_epi32_neon(__m128i src, __mmask8 k, __m128i a, __m128i b, const int imm8)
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
    res.vect_s32 = vbslq_s32(vectMask, res.vect_s32, src.vect_s32);

    return res;
}

__m128i _mm_mask_ternarylogic_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b, int imm8)
{
    __m128i res;
    __m128i tmp;
    tmp = _mm_ternarylogic_epi32(src, a, b, imm8);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vectMask);
    res.vect_u32 = vbslq_u32(flag, tmp.vect_u32, src.vect_u32);

    return res;
}

__m128i _mm_maskz_ternarylogic_epi32(__mmask8 k, __m128i a, __m128i b, __m128i c, int imm8)
{
    __m128i res;
    __m128i tmp;
    tmp = _mm_ternarylogic_epi32(a, b, c, imm8);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vectMask);
    res.vect_u32 = vbslq_u32(flag, tmp.vect_u32, vdupq_n_u32(0));

    return res;
}

__m128i _mm_mask_ternarylogic_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b, int imm8)
{
    __m128i res;
    __m128i tmp;
    tmp = _mm_ternarylogic_epi64(src, a, b, imm8);
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vectMask);
    res.vect_u64 = vbslq_u64(flag, tmp.vect_u64, src.vect_u64);

    return res;
}

__m128i _mm_maskz_ternarylogic_epi64(__mmask8 k, __m128i a, __m128i b, __m128i c, int imm8)
{
    __m128i res;
    __m128i tmp;
    tmp = _mm_ternarylogic_epi64(a, b, c, imm8);
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vectMask);
    res.vect_u64 = vbslq_u64(flag, tmp.vect_u64, vdupq_n_u64(0));

    return res;
}

__m128i _mm_mask_cvtusepi16_epi8(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res = _mm_cvtusepi16_epi8(a);
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    uint8x16_t flag = vtstq_u8(vdupq_n_u8(k), vectMask);
    res.vect_u8 = vbslq_u8(flag, res.vect_u8, src.vect_u8);
    res.vect_u64 = vsetq_lane_u64(0, res.vect_u64, 1);

    return res;
}

__m128i _mm_maskz_cvtusepi16_epi8(__mmask8 k, __m128i a)
{
    __m128i res;
    __m128i zero;
    zero.vect_u8 = vdupq_n_u8(0);
    res = _mm_mask_cvtusepi16_epi8(zero, k, a);

    return res;
}

__m128i _mm_mask_cvtusepi32_epi16(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res = _mm_cvtusepi32_epi16(a);
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    uint16x8_t flag = vtstq_u16(vdupq_n_u16(k), vectMask);
    res.vect_u16 = vbslq_u16(flag, res.vect_u16, src.vect_u16);
    res.vect_u64 = vsetq_lane_u64(0, res.vect_u64, 1);

    return res;
}

__m128i _mm_maskz_cvtusepi32_epi16(__mmask8 k, __m128i a)
{
    __m128i res;
    __m128i zero;
    zero.vect_u16 = vdupq_n_u16(0);
    res = _mm_mask_cvtusepi32_epi16(zero, k, a);

    return res;
}

__m128i _mm_mask_cvtusepi32_epi8(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    __m128i tmp = _mm_cvtusepi32_epi8(a);
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    uint8x16_t flag = vtstq_u8(vdupq_n_u8(k), vectMask);
    tmp.vect_u8 = vbslq_u8(flag, tmp.vect_u8, src.vect_u8);
    res.vect_u32 = vdupq_n_u32(0);
    res.vect_u32 = vcopyq_laneq_u32_inner(res.vect_u32, 0, tmp.vect_u32, 0);

    return res;
}

__m128i _mm_maskz_cvtusepi32_epi8(__mmask8 k, __m128i a)
{
    __m128i res;
    __m128i zero;
    zero.vect_u32 = vdupq_n_u32(0);
    res = _mm_mask_cvtusepi32_epi8(zero, k, a);

    return res;
}

__m128i _mm_mask_cvtusepi64_epi32(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    __m128i tmp = _mm_cvtusepi64_epi32(a);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vectMask);
    res.vect_u32 = vbslq_u32(flag, tmp.vect_u32, src.vect_u32);
    res.vect_u64 = vsetq_lane_u64(0, res.vect_u64, 1);

    return res;
}

__m128i _mm_maskz_cvtusepi64_epi32(__mmask8 k, __m128i a)
{
    __m128i res;
    __m128i zero;
    zero.vect_u64 = vdupq_n_u64(0);
    res = _mm_mask_cvtusepi64_epi32(zero, k, a);

    return res;
}

__m128i _mm_mask_cvtusepi64_epi16(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    __m128i tmp = _mm_cvtusepi64_epi16(a);
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    uint16x8_t flag = vtstq_u16(vdupq_n_u16(k), vectMask);
    tmp.vect_u16 = vbslq_u16(flag, tmp.vect_u16, src.vect_u16);
    res.vect_u32 = vdupq_n_u32(0);
    res.vect_u32 = vcopyq_laneq_u32_inner(res.vect_u32, 0, tmp.vect_u32, 0);

    return res;
}

__m128i _mm_maskz_cvtusepi64_epi16(__mmask8 k, __m128i a)
{
    __m128i res;
    __m128i zero;
    zero.vect_u64 = vdupq_n_u64(0);
    res = _mm_mask_cvtusepi64_epi16(zero, k, a);

    return res;
}

__m128i _mm_mask_cvtusepi64_epi8(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    __m128i tmp = _mm_cvtusepi64_epi8(a);
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    uint8x16_t flag = vtstq_u8(vdupq_n_u8(k), vectMask);
    tmp.vect_u8 = vbslq_u8(flag, tmp.vect_u8, src.vect_u8);
    res.vect_u16 = vdupq_n_u16(0);
    res.vect_u16 = vcopyq_laneq_u16_inner(res.vect_u16, 0, tmp.vect_u16, 0);

    return res;
}

__m128i _mm_maskz_cvtusepi64_epi8(__mmask8 k, __m128i a)
{
    __m128i res;
    __m128i zero;
    zero.vect_u64 = vdupq_n_u64(0);
    res = _mm_mask_cvtusepi64_epi8(zero, k, a);

    return res;
}

__m128i _mm_mask_packus_epi16(__m128i src, __mmask16 k, __m128i a, __m128i b)
{
    __m128i res = _mm_packus_epi16(a, b);
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    uint8x16_t vectK = vcombine_u8(vdup_n_u8(k), vdup_n_u8(k >> 0x8));
    uint8x16_t flag = vtstq_u8(vectK, vectMask);
    res.vect_u8 = vbslq_u8(flag, res.vect_u8, src.vect_u8);

    return res;
}

__m128i _mm_maskz_packus_epi16(__mmask16 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i zero;
    zero.vect_u16 = vdupq_n_u16(0);
    res = _mm_mask_packus_epi16(zero, k, a, b);

    return res;
}

__m128i _mm_mask_packus_epi32(__m128i src, __mmask16 k, __m128i a, __m128i b)
{
    __m128i res = _mm_packus_epi32(a, b);
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    uint16x8_t flag = vtstq_u16(vdupq_n_u16(k), vectMask);
    res.vect_u16 = vbslq_u16(flag, res.vect_u16, src.vect_u16);

    return res;
}

__m128i _mm_maskz_packus_epi32(__mmask16 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i zero;
    zero.vect_u16 = vdupq_n_u16(0);
    res = _mm_mask_packus_epi32(zero, k, a, b);

    return res;
}

__m128i _mm_mask_cvtepu16_epi64(__m128i src, __mmask8 k, __m128i a)
{
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);

    __m128i res;
    res = _mm_cvtepu16_epi64(a);
    res.vect_s64 = vbslq_s64(vtstq_u64(vectImm, vectMask), res.vect_s64, src.vect_s64);
    return res;
}

__m128i _mm_maskz_cvtepu16_epi64(__mmask8 k, __m128i a)
{
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);

    __m128i res;
    res = _mm_cvtepu16_epi64(a);
    res.vect_s64 = vbslq_s64(vtstq_u64(vectImm, vectMask), res.vect_s64, vdupq_n_s64(0));
    return res;
}

__m128i _mm_mask_cvtepu32_epi64(__m128i src, __mmask8 k, __m128i a)
{
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);

    __m128i res;
    res = _mm_cvtepu32_epi64(a);
    res.vect_s64 = vbslq_s64(vtstq_u64(vectImm, vectMask), res.vect_s64, src.vect_s64);
    return res;
}

__m128i _mm_maskz_cvtepu32_epi64(__mmask8 k, __m128i a)
{
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);

    __m128i res;
    res = _mm_cvtepu32_epi64(a);
    res.vect_s64 = vbslq_s64(vtstq_u64(vectImm, vectMask), res.vect_s64, vdupq_n_s64(0));
    return res;
}

__m128d _mm_mask_cvtepu32_pd(__m128d src, __mmask8 k, __m128i a)
{
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);

    __m128d res;
    res = _mm_cvtepu32_pd(a);
    res.vect_f64 = vbslq_f64(vtstq_u64(vectImm, vectMask), res.vect_f64, src.vect_f64);
    return res;
}

__m128d _mm_maskz_cvtepu32_pd(__mmask8 k, __m128i a)
{
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);

    __m128d res;
    res = _mm_cvtepu32_pd(a);
    res.vect_f64 = vbslq_f64(vtstq_u64(vectImm, vectMask), res.vect_f64, vdupq_n_f64(0));
    return res;
}

__m128 _mm_mask_cvtsd_ss(__m128 src, __mmask8 k, __m128 a, __m128d b)
{
    __m128 res = _mm_cvtsd_ss(a, b);
    float32_t tmp = vgetq_lane_f32(res.vect_f32, 0);
    res.vect_f32 = vsetq_lane_f32((k & 0x1) ? tmp : vgetq_lane_f32(src.vect_f32, 0), a.vect_f32, 0);
    return res;
}

__m128 _mm_maskz_cvtsd_ss(__mmask8 k, __m128 a, __m128d b)
{
    __m128 res;
    res.vect_f32 = vdupq_n_f32(0.0);
    res = _mm_mask_cvtsd_ss(res, k, a, b);
    return res;
}

__m128i _mm_mask_cvtsepi16_epi8(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res = _mm_cvtsepi16_epi8(a);
    uint8x8_t mask = vld1_u8(g_mask_epi8);
    uint8x8_t flag_low = vtst_u8(vdup_n_u8(k), mask);
    uint8x8_t flag_high = vdup_n_u8(0xff);
    res.vect_s8 = vbslq_s8(vcombine_u8(flag_low, flag_high), res.vect_s8, src.vect_s8);
    return res;
}

__m128i _mm_maskz_cvtsepi16_epi8(__mmask8 k, __m128i a)
{
    __m128i tmp;
    tmp.vect_s8 = vdupq_n_s8(0);
    return _mm_mask_cvtsepi16_epi8(tmp, k, a);
}

__m128i _mm_mask_cvtsepi32_epi16(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res = _mm_cvtsepi32_epi16(a);
    __mmask8 k_extend = k | 0xf0;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t flag = vtstq_u16(vdupq_n_u16(k_extend), mask);
    res.vect_s16 = vbslq_s16(flag, res.vect_s16, src.vect_s16);
    return res;
}

__m128i _mm_maskz_cvtsepi32_epi16(__mmask8 k, __m128i a)
{
    __m128i tmp;
    tmp.vect_s16 = vdupq_n_s16(0);
    return _mm_mask_cvtsepi32_epi16(tmp, k, a);
}

__m128i _mm_mask_cvtsepi32_epi8(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res = _mm_cvtsepi32_epi8(a);
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    uint8x16_t vectK = vcombine_u8(vdup_n_u8(k | 0xf0), vdup_n_u8(0xff));
    uint8x16_t flag = vtstq_u8(vectK, vectMask);
    res.vect_s8 = vbslq_s8(flag, res.vect_s8, src.vect_s8);
    return res;
}

__m128i _mm_maskz_cvtsepi32_epi8(__mmask8 k, __m128i a)
{
    __m128i tmp;
    tmp.vect_s8 = vdupq_n_s8(0);
    return _mm_mask_cvtsepi32_epi8(tmp, k, a);
}

/* sae parameter is not supported in this function */
__m128d _mm_mask_max_round_sd(__m128d src, __mmask8 k, __m128d a, __m128d b, int sae)
{
    (void)sae;
    __m128d res;
    res.vect_f64 = vmaxq_f64(a.vect_f64, b.vect_f64);
    res.vect_f64 = vcopyq_laneq_f64_inner(res.vect_f64, 1, a.vect_f64, 1);
    if (!(k & 0x01)) {
        res.vect_f64 = vcopyq_laneq_f64_inner(res.vect_f64, 0, src.vect_f64, 0);
    }
    return res;
}

/* sae parameter is not supported in this function */
__m128d _mm_maskz_max_round_sd(__mmask8 k, __m128d a, __m128d b, int sae)
{
    return _mm_mask_max_round_sd(_mm_setzero_pd(), k, a, b, sae);
}

/* sae parameter is not supported in this function */
__m128 _mm_mask_max_round_ss(__m128 src, __mmask8 k, __m128 a, __m128 b, int sae)
{
    (void)sae;
    float32_t aLane0 = vgetq_lane_f32(a.vect_f32, 0);
    float32_t bLane0 = vgetq_lane_f32(b.vect_f32, 0);
    float32_t tmp = aLane0 > bLane0 ? aLane0 : bLane0;
    tmp = k & 0x01 ? tmp : vgetq_lane_f32(src.vect_f32, 0);
    a.vect_f32 = vsetq_lane_f32(tmp, a.vect_f32, 0);
    return a;
}

/* sae parameter is not supported in this function */
__m128 _mm_maskz_max_round_ss(__mmask8 k, __m128 a, __m128 b, int sae)
{
    return _mm_mask_max_round_ss(_mm_setzero_ps(), k, a, b, sae);
}

/* sae parameter is not supported in this function */
__m128d _mm_mask_min_round_sd(__m128d src, __mmask8 k, __m128d a, __m128d b, int sae)
{
    (void)sae;
    __m128d res;
    res.vect_f64 = vminq_f64(a.vect_f64, b.vect_f64);
    res.vect_f64 = vcopyq_laneq_f64_inner(res.vect_f64, 1, a.vect_f64, 1);
    if (!(k & 0x01)) {
        res.vect_f64 = vcopyq_laneq_f64_inner(res.vect_f64, 0, src.vect_f64, 0);
    }
    return res;
}

/* sae parameter is not supported in this function */
__m128d _mm_maskz_min_round_sd(__mmask8 k, __m128d a, __m128d b, int sae)
{
    return _mm_mask_min_round_sd(_mm_setzero_pd(), k, a, b, sae);
}

/* sae parameter is not supported in this function */
__m128 _mm_mask_min_round_ss(__m128 src, __mmask8 k, __m128 a, __m128 b, int sae)
{
    (void)sae;
    float32_t aLane0 = vgetq_lane_f32(a.vect_f32, 0);
    float32_t bLane0 = vgetq_lane_f32(b.vect_f32, 0);
    float32_t tmp = aLane0 < bLane0 ? aLane0 : bLane0;
    tmp = k & 0x01 ? tmp : vgetq_lane_f32(src.vect_f32, 0);
    a.vect_f32 = vsetq_lane_f32(tmp, a.vect_f32, 0);
    return a;
}

/* sae parameter is not supported in this function */
__m128 _mm_maskz_min_round_ss(__mmask8 k, __m128 a, __m128 b, int sae)
{
    return _mm_mask_min_round_ss(_mm_setzero_ps(), k, a, b, sae);
}

void _mm_mask_i32scatter_epi64(void *base_addr, __mmask8 k, __m128i vindex, __m128i a, const int scale)
{
    int64x2_t tmpLow = vmull_low_n_s32_inner(vindex.vect_s32, scale << 0x3);
    if (k & 0x01) {
        *((int64_t *)((char *)base_addr + (vgetq_lane_s64(tmpLow, 0) >> 0x3))) = vgetq_lane_s64(a.vect_s64, 0);
    }
    if (k & 0x02) {
        *((int64_t *)((char *)base_addr + (vgetq_lane_s64(tmpLow, 1) >> 0x3))) = vgetq_lane_s64(a.vect_s64, 1);
    }
}

__m128i _mm_mmask_i32gather_epi64(__m128i src, __mmask8 k, __m128i vindex, void const * base_addr, const int scale)
{
    __m128i res, tmp;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);

    tmp = _mm_i32gather_epi64((const __int64 *)base_addr, vindex, scale);
    res.vect_s64 = vbslq_s64(vtstq_u64(vectImm, vectMask), tmp.vect_s64, src.vect_s64);

    return res;
}

__m128d _mm_mmask_i32gather_pd(__m128d src, __mmask8 k, __m128i vindex, void const * base_addr, const int scale)
{
    __m128d res, tmp;

    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);
    tmp = _mm_i32gather_pd((const double *)base_addr, vindex, scale);
    res.vect_f64 = vbslq_f64(vtstq_u64(vectImm, vectMask), tmp.vect_f64, src.vect_f64);

    return res;
}

__m128 _mm_mmask_i32gather_ps(__m128 src, __mmask8 k, __m128i vindex, void const * base_addr, const int scale)
{
    __m128 res, tmp;

    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(k);
    tmp = _mm_i32gather_ps((const float *)base_addr, vindex, scale);
    res.vect_f32 = vbslq_f32(vtstq_u32(vectImm, vectMask), tmp.vect_f32, src.vect_f32);

    return res;
}

__m128i _mm_mask_cvtps_epu64(__m128i src, __mmask8 k, __m128 a)
{
    uint64x2_t vectMask;
    uint64x2_t vectImm;
    __m128i res;
    __m128i tmp;
    tmp = _mm_cvtps_epu64(a);
    vectMask = vld1q_u64(g_mask_epi64);
    vectImm = vdupq_n_u64(k);
    res.vect_u64 = vbslq_u64(vtstq_u64(vectImm, vectMask), tmp.vect_u64, src.vect_u64);
    return res;
}

__m128i _mm_maskz_cvtps_epu64(__mmask8 k, __m128 a)
{
    return _mm_mask_cvtps_epu64(_mm_setzero_si128(), k, a);
}

__m128i _mm_mask_cvtps_ph(__m128i src, __mmask8 k, __m128 a, int imm8)
{
    int rounding = imm8 | 0x08;
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    uint16x8_t vectMask;
    uint16x8_t vectImm;
    __m128i res;
    res.vect_s16 = vcvt_low_s16_f32(a.vect_f32);
    vectMask = vld1q_u16(g_mask_epi16);
    vectImm = vdupq_n_u16(k | 0xf0);
    res.vect_s16 = vbslq_s16(vtstq_u16(vectImm, vectMask), res.vect_s16, src.vect_s16);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128i _mm_maskz_cvtps_ph(__mmask8 k, __m128 a, int imm8)
{
    return _mm_mask_cvtps_ph(_mm_setzero_si128(), k, a, imm8);
}

__m128i _mm_mask_unpackhi_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    uint64x2_t flag;
    int64x2_t vectMask = vld1q_s64((const int64_t *)g_mask_epi64);
    int64x2_t vectImm = vdupq_n_s64(k);
    flag = vtstq_s64(vectImm, vectMask);

    __m128i res;
    res = _mm_unpackhi_epi64(a, b);
    res.vect_s64 = vbslq_s64(flag, res.vect_s64, src.vect_s64);

    return res;
}

__m128i _mm_maskz_unpackhi_epi64(__mmask8 k, __m128i a, __m128i b)
{
    uint64x2_t flag;
    int64x2_t vectMask = vld1q_s64((const int64_t *)g_mask_epi64);
    int64x2_t vectImm = vdupq_n_s64(k);
    int64x2_t zeroMask = vdupq_n_s64(0);
    flag = vtstq_s64(vectImm, vectMask);

    __m128i res;
    res = _mm_unpackhi_epi64(a, b);
    res.vect_s64 = vbslq_s64(flag, res.vect_s64, zeroMask);

    return res;
}

__m128i _mm_mask_unpackhi_epi8(__m128i src, __mmask16 k, __m128i a, __m128i b)
{
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t t_lo = vtst_u8(vdup_n_u8(k & 0xff), vectMask);
    uint8x8_t t_hi = vtst_u8(vdup_n_u8(k >> 0x8), vectMask);
    uint8x16_t flag = vcombine_u8(t_lo, t_hi);

    __m128i res;
    res = _mm_unpackhi_epi8(a, b);
    res.vect_s8 = vbslq_s8(flag, res.vect_s8, src.vect_s8);

    return res;
}

__m128i _mm_maskz_unpackhi_epi8(__mmask16 k, __m128i a, __m128i b)
{
    int8x16_t zeroMask = vdupq_n_s8(0);
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t t_lo = vtst_u8(vdup_n_u8(k & 0xff), vectMask);
    uint8x8_t t_hi = vtst_u8(vdup_n_u8(k >> 0x8), vectMask);
    uint8x16_t flag = vcombine_u8(t_lo, t_hi);

    __m128i res;
    res = _mm_unpackhi_epi8(a, b);
    res.vect_s8 = vbslq_s8(flag, res.vect_s8, zeroMask);

    return res;
}

__m128 _mm_mask_unpackhi_ps(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    uint32x4_t flag;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(k);
    flag = vtstq_u32(vectImm, vectMask);

    __m128 res;
    res = _mm_unpackhi_ps(a, b);
    res.vect_f32 = vbslq_f32(flag, res.vect_f32, src.vect_f32);

    return res;
}

__m128 _mm_maskz_unpackhi_ps(__mmask8 k, __m128 a, __m128 b)
{
    uint32x4_t flag;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(k);
    float32x4_t zeroMask = vdupq_n_f32(0);
    flag = vtstq_u32(vectImm, vectMask);

    __m128 res;
    res = _mm_unpackhi_ps(a, b);
    res.vect_f32 = vbslq_f32(flag, res.vect_f32, zeroMask);

    return res;
}

__m128i _mm_mask_unpacklo_epi16(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    uint16x8_t flag;
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectImm = vdupq_n_u16(k);
    flag = vtstq_u16(vectImm, vectMask);

    __m128i res;
    res = _mm_unpacklo_epi16(a, b);
    res.vect_s16 = vbslq_s16(flag, res.vect_s16, src.vect_s16);

    return res;
}

__m128i _mm_maskz_unpacklo_epi16(__mmask8 k, __m128i a, __m128i b)
{
    uint16x8_t flag;
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectImm = vdupq_n_u16(k);
    int16x8_t zeroMask = vdupq_n_s16(0);
    flag = vtstq_u16(vectImm, vectMask);

    __m128i res;
    res = _mm_unpacklo_epi16(a, b);
    res.vect_s16 = vbslq_s16(flag, res.vect_s16, zeroMask);

    return res;
}

__m128i _mm_mask_unpacklo_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    uint32x4_t flag;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(k);
    flag = vtstq_u32(vectImm, vectMask);

    __m128i res;
    res = _mm_unpacklo_epi32(a, b);
    res.vect_s32 = vbslq_s32(flag, res.vect_s32, src.vect_s32);

    return res;
}

__m128i _mm_maskz_unpacklo_epi32(__mmask8 k, __m128i a, __m128i b)
{
    uint32x4_t flag;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(k);
    int32x4_t zeroMask = vdupq_n_s32(0);
    flag = vtstq_u32(vectImm, vectMask);

    __m128i res;
    res = _mm_unpacklo_epi32(a, b);
    res.vect_s32 = vbslq_s32(flag, res.vect_s32, zeroMask);

    return res;
}

__m128i _mm_mask_unpacklo_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    uint64x2_t flag;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);
    flag = vtstq_u64(vectImm, vectMask);

    __m128i res;
    res = _mm_unpacklo_epi64(a, b);
    res.vect_s64 = vbslq_s64(flag, res.vect_s64, src.vect_s64);

    return res;
}

__m128i _mm_maskz_unpacklo_epi64(__mmask8 k, __m128i a, __m128i b)
{
    uint64x2_t flag;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);
    int64x2_t zeroMask = vdupq_n_s64(0);
    flag = vtstq_u64(vectImm, vectMask);

    __m128i res;
    res = _mm_unpacklo_epi64(a, b);
    res.vect_s64 = vbslq_s64(flag, res.vect_s64, zeroMask);

    return res;
}

__m128i _mm_mask_unpacklo_epi8(__m128i src, __mmask16 k, __m128i a, __m128i b)
{
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t t_lo = vtst_u8(vdup_n_u8(k & 0xff), vectMask);
    uint8x8_t t_hi = vtst_u8(vdup_n_u8(k >> 0x8), vectMask);
    uint8x16_t flag = vcombine_u8(t_lo, t_hi);

    __m128i res;
    res = _mm_unpacklo_epi8(a, b);
    res.vect_s8 = vbslq_s8(flag, res.vect_s8, src.vect_s8);

    return res;
}

__m128i _mm_maskz_unpacklo_epi8(__mmask16 k, __m128i a, __m128i b)
{
    int8x16_t zeroMask = vdupq_n_s8(0);
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t t_lo = vtst_u8(vdup_n_u8(k & 0xff), vectMask);
    uint8x8_t t_hi = vtst_u8(vdup_n_u8(k >> 0x8), vectMask);
    uint8x16_t flag = vcombine_u8(t_lo, t_hi);

    __m128i res;
    res = _mm_unpacklo_epi8(a, b);
    res.vect_s8 = vbslq_s8(flag, res.vect_s8, zeroMask);

    return res;
}

__m128d _mm_mask_unpacklo_pd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    uint64x2_t flag;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);
    flag = vtstq_u64(vectImm, vectMask);

    __m128d res;
    res = _mm_unpacklo_pd(a, b);
    res.vect_f64 = vbslq_f64(flag, res.vect_f64, src.vect_f64);

    return res;
}

__m128d _mm_maskz_unpacklo_pd(__mmask8 k, __m128d a, __m128d b)
{
    uint64x2_t flag;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);
    float64x2_t zeroMask = vdupq_n_f64(0);
    flag = vtstq_u64(vectImm, vectMask);

    __m128d res;
    res = _mm_unpacklo_pd(a, b);
    res.vect_f64 = vbslq_f64(flag, res.vect_f64, zeroMask);

    return res;
}

__m128d _mm_mask_unpackhi_pd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    uint64x2_t flag;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);
    flag = vtstq_u64(vectImm, vectMask);

    __m128d res;
    res = _mm_unpackhi_pd(a, b);
    res.vect_f64 = vbslq_f64(flag, res.vect_f64, src.vect_f64);

    return res;
}

__m128d _mm_maskz_unpackhi_pd(__mmask8 k, __m128d a, __m128d b)
{
    uint64x2_t flag;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);
    float64x2_t zeroMask = vdupq_n_f64(0);
    flag = vtstq_u64(vectImm, vectMask);

    __m128d res;
    res = _mm_unpackhi_pd(a, b);
    res.vect_f64 = vbslq_f64(flag, res.vect_f64, zeroMask);

    return res;
}

void _mm_mask_cvtsepi64_storeu_epi16(void *base_addr, __mmask8 k, __m128i a)
{
    int32x2_t zero_mask_32x2 = vdup_n_s32(0);

    int32x4_t tmp = vcombine_s32(vqmovn_s64(a.vect_s64), zero_mask_32x2);
    int16x4_t res = vqmovn_s32(tmp);

    int16x4_t src = vld1_s16((int16_t *)base_addr);
    uint16x4_t flag = vtst_u16(vdup_n_u16(k & 0x3), vld1_u16(g_mask_epi16));
    res = vbsl_s16(flag, res, src);
    vst1_s16((int16_t *)base_addr, res);

    return;
}

void _mm_mask_cvtsepi64_storeu_epi32(void *base_addr, __mmask8 k, __m128i a)
{
    int32x2_t res = vqmovn_s64(a.vect_s64);

    int32x2_t src = vld1_s32((int32_t *)base_addr);
    uint32x2_t flag = vtst_u32(vdup_n_u32(k & 0x3), vld1_u32(g_mask_epi32));
    res = vbsl_s32(flag, res, src);
    vst1_s32((int32_t *)base_addr, res);

    return;
}

void _mm_mask_cvtsepi64_storeu_epi8(void *base_addr, __mmask8 k, __m128i a)
{
    __m64 zeroMask;
    zeroMask.vect_s16 = vdup_n_s16(0);

    __m128i tmp;
    tmp.vect_s32 = vcombine_s32(vqmovn_s64(a.vect_s64), zeroMask.vect_s32);
    tmp.vect_s16 = vcombine_s16(vqmovn_s32(tmp.vect_s32), zeroMask.vect_s16);

    int8x8_t res = vqmovn_s16(tmp.vect_s16);

    int8x8_t src = vld1_s8((int8_t *)base_addr);
    uint8x8_t flag = vtst_u8(vdup_n_u8(k & 0x3), vld1_u8(g_mask_epi8));
    res = vbsl_s8(flag, res, src);
    vst1_s8((int8_t *)base_addr, res);

    return;
}

void _mm_mask_cvtsepi32_storeu_epi16(void *base_addr, __mmask8 k, __m128i a)
{
    int16x4_t res = vqmovn_s32(a.vect_s32);

    int16x4_t src = vld1_s16((int16_t *)base_addr);
    uint16x4_t flag = vtst_u16(vdup_n_u16(k & 0xF), vld1_u16(g_mask_epi16));
    res = vbsl_s16(flag, res, src);
    vst1_s16((int16_t *)base_addr, res);

    return;
}

void _mm_mask_cvtsepi32_storeu_epi8(void *base_addr, __mmask8 k, __m128i a)
{
    int16x4_t zero_mask_16x4 = vdup_n_s16(0);

    __m128i tmp;
    tmp.vect_s16 = vcombine_s16(vqmovn_s32(a.vect_s32), zero_mask_16x4);

    int8x8_t res = vqmovn_s16(tmp.vect_s16);

    int8x8_t src = vld1_s8((int8_t *)base_addr);
    uint8x8_t flag = vtst_u8(vdup_n_u8(k & 0xF), vld1_u8(g_mask_epi8));
    res = vbsl_s8(flag, res, src);
    vst1_s8((int8_t *)base_addr, res);

    return;
}

__m128i _mm_mask_cvtsepi64_epi16(__m128i src, __mmask8 k, __m128i a)
{
    uint16x8_t flag;
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectImm = vdupq_n_u16(k | 0xfc);
    flag = vtstq_u16(vectImm, vectMask);

    __m128i res;
    res = _mm_cvtsepi64_epi16(a);
    res.vect_s16 = vbslq_s16(flag, res.vect_s16, src.vect_s16);

    return res;
}

__m128i _mm_maskz_cvtsepi64_epi16(__mmask8 k, __m128i a)
{
    return _mm_mask_cvtsepi64_epi16(_mm_setzero_si128(), k, a);
}

__m128i _mm_mask_cvtsepi64_epi32(__m128i src, __mmask8 k, __m128i a)
{
    uint32x4_t flag;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(k | 0xfc);
    flag = vtstq_u32(vectImm, vectMask);

    __m128i res;
    res = _mm_cvtsepi64_epi32(a);
    res.vect_s32 = vbslq_s32(flag, res.vect_s32, src.vect_s32);

    return res;
}

__m128i _mm_maskz_cvtsepi64_epi32(__mmask8 k, __m128i a)
{
    return _mm_mask_cvtsepi64_epi32(_mm_setzero_si128(), k, a);
}

__m128i _mm_mask_cvtsepi64_epi8(__m128i src, __mmask8 k, __m128i a)
{
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t t_lo = vtst_u8(vdup_n_u8(k | 0xfc), vectMask);
    uint8x8_t t_hi = vtst_u8(vdup_n_u8(0xff), vectMask);
    uint8x16_t flag = vcombine_u8(t_lo, t_hi);

    __m128i res;
    res = _mm_cvtsepi64_epi8(a);
    res.vect_s8 = vbslq_s8(flag, res.vect_s8, src.vect_s8);

    return res;
}

__m128i _mm_maskz_cvtsepi64_epi8(__mmask8 k, __m128i a)
{
    return _mm_mask_cvtsepi64_epi8(_mm_setzero_si128(), k, a);
}

__m128d _mm_mask_cvtss_sd(__m128d src, __mmask8 k, __m128d a, __m128 b)
{
    if (k & 0x01) {
        a = _mm_cvtss_sd(a, b);
    } else {
        a.vect_f64 = vcopyq_laneq_f64_inner(a.vect_f64, 0, src.vect_f64, 0);
    }

    return a;
}

__m128d _mm_maskz_cvtss_sd(__mmask8 k, __m128d a, __m128 b)
{
    if (k & 0x01) {
        a = _mm_cvtss_sd(a, b);
    } else {
        float64x2_t zeroMask = vdupq_n_f64(0);
        a.vect_f64 = vcopyq_laneq_f64_inner(a.vect_f64, 0, zeroMask, 0);
    }

    return a;
}

__m128i _mm_mask_max_epu32(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    uint32x4_t maskK = vtstq_u32(vld1q_u32(g_mask_epi32), vdupq_n_u32(k));
    __m128i res;
    res.vect_u32 = vbslq_u32(maskK, vmaxq_u32(a.vect_u32, b.vect_u32), src.vect_u32);
    return res;
}

__m128i _mm_maskz_max_epu32(__mmask8 k, __m128i a, __m128i b)
{
    uint32x4_t maskK = vtstq_u32(vld1q_u32(g_mask_epi32), vdupq_n_u32(k));
    __m128i res;
    res.vect_u32 = vbslq_u32(maskK, vmaxq_u32(a.vect_u32, b.vect_u32), vdupq_n_u32(0));
    return res;
}

__m128i _mm_mask_min_epu32(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    uint32x4_t maskK = vtstq_u32(vld1q_u32(g_mask_epi32), vdupq_n_u32(k));
    __m128i res;
    res.vect_u32 = vbslq_u32(maskK, vminq_u32(a.vect_u32, b.vect_u32), src.vect_u32);
    return res;
}

__m128i _mm_maskz_min_epu32(__mmask8 k, __m128i a, __m128i b)
{
    uint32x4_t maskK = vtstq_u32(vld1q_u32(g_mask_epi32), vdupq_n_u32(k));
    __m128i res;
    res.vect_u32 = vbslq_u32(maskK, vminq_u32(a.vect_u32, b.vect_u32), vdupq_n_u32(0));
    return res;
}

__mmask16 _mm_movepi8_mask(__m128i a)
{
    uint8x16_t tmp = vtstq_u8(a.vect_u8, vdupq_n_u8(0x80));
    uint8x16_t mask = vandq_u8(tmp, vld1q_u8(g_mask_epi8));
    __mmask16 res = vaddv_u8(vget_low_u8(mask)) | (vaddv_u8(vget_high_u8(mask)) << 0x8);
    return res;
}

__mmask8 _mm_movepi16_mask(__m128i a)
{
    uint16x8_t tmp = vtstq_u16(a.vect_u16, vdupq_n_u16(0x8000));
    uint16x8_t mask = vandq_u16(tmp, vld1q_u16(g_mask_epi16));
    return vaddvq_u16(mask);
}

__mmask8 _mm_movepi32_mask(__m128i a)
{
    uint32x4_t tmp = vtstq_u32(a.vect_u32, vdupq_n_u32(0x80000000));
    uint32x4_t mask = vandq_u32(tmp, vld1q_u32(g_mask_epi32));
    return vaddvq_u32(mask);
}

__mmask8 _mm_movepi64_mask(__m128i a)
{
    uint64x2_t tmp = vtstq_u64(a.vect_u64, vdupq_n_u64(0x8000000000000000));
    uint64x2_t mask = vandq_u64(tmp, vld1q_u64(g_mask_epi64));
    __mmask8 res = vgetq_lane_u64(mask, 0) | vgetq_lane_u64(mask, 1);
    return res;
}

__m128i _mm_mask_mul_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    a = _mm_mul_epi32(a, b);
    uint64x2_t vectMask = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    a.vect_s64 = vbslq_s64(vectMask, a.vect_s64, src.vect_s64);
    return a;
}

__m128i _mm_maskz_mul_epi32(__mmask8 k, __m128i a, __m128i b)
{
    __m128i vectZero;
    vectZero.vect_s64 = vdupq_n_s64(0);
    return _mm_mask_mul_epi32(vectZero, k, a, b);
}

__m128i _mm_mask_mul_epu32(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    a = _mm_mul_epu32(a, b);
    uint64x2_t vectMask = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    a.vect_u64 = vbslq_u64(vectMask, a.vect_u64, src.vect_u64);
    return a;
}

__m128i _mm_maskz_mul_epu32(__mmask8 k, __m128i a, __m128i b)
{
    __m128i vectZero;
    vectZero.vect_u64 = vdupq_n_u64(0);
    return _mm_mask_mul_epu32(vectZero, k, a, b);
}

__m128i _mm_mask_mulhi_epi16(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    a = _mm_mulhi_epi16(a, b);
    uint16x8_t vectMask = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    a.vect_s16 = vbslq_s16(vectMask, a.vect_s16, src.vect_s16);
    return a;
}

__m128i _mm_maskz_mulhi_epi16(__mmask8 k, __m128i a, __m128i b)
{
    __m128i vectZero;
    vectZero.vect_s16 = vdupq_n_s16(0);
    return _mm_mask_mulhi_epi16(vectZero, k, a, b);
}

__m128i _mm_mask_mulhi_epu16(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    a = _mm_mulhi_epu16(a, b);
    uint16x8_t vectMask = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    a.vect_u16 = vbslq_u16(vectMask, a.vect_u16, src.vect_u16);
    return a;
}

__m128i _mm_maskz_mulhi_epu16(__mmask8 k, __m128i a, __m128i b)
{
    __m128i vectZero;
    vectZero.vect_u16 = vdupq_n_u16(0);
    return _mm_mask_mulhi_epu16(vectZero, k, a, b);
}

__m128i _mm_mask_mullo_epi64(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i dst = _mm_mullo_epi64(a, b);
    uint64x2_t vectMask = vtstq_u64(vld1q_u64(g_mask_epi64), vdupq_n_u64(k));
    dst.vect_u64 = vbslq_u64(vectMask, dst.vect_u64, src.vect_u64);
    return dst;
}

__m128i _mm_maskz_mullo_epi64(__mmask8 k, __m128i a, __m128i b)
{
    __m128i vectZero;
    vectZero.vect_u64 = vdupq_n_u64(0);
    return _mm_mask_mullo_epi64(vectZero, k, a, b);
}

__m128i _mm_mask_set1_epi16(__m128i src, __mmask8 k, short a)
{
    uint16x8_t mask = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    src.vect_s16 = vbslq_s16(mask, vdupq_n_s16(a), src.vect_s16);
    return src;
}

__m128i _mm_maskz_set1_epi16(__mmask8 k, short a)
{
    __m128i vectZero = _mm_setzero_si128();
    return _mm_mask_set1_epi16(vectZero, k, a);
}

__m128i _mm_mask_set1_epi8(__m128i src, __mmask16 k, char a)
{
    int8x8_t lo, hi;
    uint8x8_t mask_lo = vtst_u8(vdup_n_u8(k), vld1_u8(g_mask_epi8));
    uint8x8_t mask_hi = vtst_u8(vdup_n_u8(k >> 0x8), vld1_u8(g_mask_epi8));
    lo = vbsl_s8(mask_lo, vdup_n_s8(a), vget_low_s8(src.vect_s8));
    hi = vbsl_s8(mask_hi, vdup_n_s8(a), vget_high_s8(src.vect_s8));
    __m128i res;
    res.vect_s8 = vcombine_s8(lo, hi);
    return res;
}
__m128i _mm_maskz_set1_epi8(__mmask16 k, char a)
{
    __m128i vectZero = _mm_setzero_si128();
    return _mm_mask_set1_epi8(vectZero, k, a);
}

__m128i _mm_mask_set1_epi32(__m128i src, __mmask8 k, int a)
{
    uint32x4_t mask = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    src.vect_s32 = vbslq_s32(mask, vdupq_n_s32(a), src.vect_s32);
    return src;
}

__m128i _mm_maskz_set1_epi32(__mmask8 k, int a)
{
    __m128i vectZero = _mm_setzero_si128();
    return _mm_mask_set1_epi32(vectZero, k, a);
}

__m128i _mm_mask_set1_epi64(__m128i src, __mmask8 k, __int64 a)
{
    uint64x2_t mask = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    src.vect_s64 = vbslq_s64(mask, vdupq_n_s64(a), src.vect_s64);
    return src;
}

__m128i _mm_maskz_set1_epi64(__mmask8 k, __int64 a)
{
    __m128i vectZero = _mm_setzero_si128();
    return _mm_mask_set1_epi64(vectZero, k, a);
}

__m128i _mm_mask_load_epi32(__m128i src, __mmask8 k, void const * mem_addr)
{
    __m128i res;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, vectMask);

    res.vect_s32 = vld1q_s32((const int32_t *)mem_addr);
    res.vect_s32 = vbslq_s32(flagK, res.vect_s32, src.vect_s32);
    return res;
}

__m128i _mm_maskz_load_epi32(__mmask8 k, void const * mem_addr)
{
    __m128i temp, res;

    temp = _mm_setzero_si128();
    res = _mm_mask_load_epi32(temp, k, mem_addr);

    return res;
}

__m128i _mm_mask_load_epi64(__m128i src, __mmask8 k, void const * mem_addr)
{
    __m128i res;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, vectMask);

    res.vect_s64 = vld1q_s64((const int64_t *)mem_addr);
    res.vect_s64 = vbslq_s64(flagK, res.vect_s64, src.vect_s64);
    return res;
}

__m128i _mm_maskz_load_epi64(__mmask8 k, void const * mem_addr)
{
    __m128i temp, res;

    temp = _mm_setzero_si128();
    res = _mm_mask_load_epi64(temp, k, mem_addr);

    return res;
}

__m128d _mm_mask_load_pd(__m128d src, __mmask8 k, void const * mem_addr)
{
    __m128d res;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, vectMask);

    res.vect_f64 = vld1q_f64((const float64_t *)mem_addr);
    res.vect_f64 = vbslq_f64(flagK, res.vect_f64, src.vect_f64);
    return res;
}

__m128d _mm_maskz_load_pd(__mmask8 k, void const * mem_addr)
{
    __m128d temp, res;

    temp = _mm_setzero_pd();
    res = _mm_mask_load_pd(temp, k, mem_addr);

    return res;
}

__m128 _mm_mask_load_ps(__m128 src, __mmask8 k, void const * mem_addr)
{
    __m128 res;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, vectMask);

    res.vect_f32 = vld1q_f32((const float32_t *)mem_addr);
    res.vect_f32 = vbslq_f32(flagK, res.vect_f32, src.vect_f32);
    return res;
}

__m128 _mm_maskz_load_ps(__mmask8 k, void const * mem_addr)
{
    __m128 temp, res;

    temp = _mm_setzero_ps();
    res = _mm_mask_load_ps(temp, k, mem_addr);

    return res;
}

__m128i _mm_mask_loadu_epi16(__m128i src, __mmask8 k, void const * mem_addr)
{
    __m128i res;
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectK = vdupq_n_u16(k);
    uint16x8_t flagK = vtstq_u16(vectK, vectMask);

    res.vect_s16 = vld1q_s16((const int16_t *)mem_addr);
    res.vect_s16 = vbslq_s16(flagK, res.vect_s16, src.vect_s16);
    return res;
}

__m128i _mm_maskz_loadu_epi16(__mmask8 k, void const * mem_addr)
{
    __m128i temp, res;
    temp = _mm_setzero_si128();
    res = _mm_mask_loadu_epi16(temp, k, mem_addr);
    return res;
}

__m128i _mm_mask_loadu_epi32(__m128i src, __mmask8 k, void const * mem_addr)
{
    __m128i res;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, vectMask);

    res.vect_s32 = vld1q_s32((const int32_t *)mem_addr);
    res.vect_s32 = vbslq_s32(flagK, res.vect_s32, src.vect_s32);
    return res;
}

__m128i _mm_maskz_loadu_epi32(__mmask8 k, void const * mem_addr)
{
    __m128i temp, res;
    temp = _mm_setzero_si128();
    res = _mm_mask_loadu_epi32(temp, k, mem_addr);
    return res;
}

__m128i _mm_mask_loadu_epi64(__m128i src, __mmask8 k, void const * mem_addr)
{
    __m128i res;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, vectMask);

    res.vect_s64 = vld1q_s64((const int64_t *)mem_addr);
    res.vect_s64 = vbslq_s64(flagK, res.vect_s64, src.vect_s64);
    return res;
}

__m128i _mm_maskz_loadu_epi64(__mmask8 k, void const * mem_addr)
{
    __m128i temp, res;
    temp = _mm_setzero_si128();
    res = _mm_mask_loadu_epi64(temp, k, mem_addr);
    return res;
}

__m128i _mm_mask_loadu_epi8(__m128i src, __mmask16 k, void const * mem_addr)
{
    __m128i res;
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t mask_l = vtst_u8(vdup_n_u8(k & 0xff), vectMask);
    uint8x8_t mask_h = vtst_u8(vdup_n_u8(k >> 0x8), vectMask);
    uint8x16_t flagK = vcombine_u8(mask_l, mask_h);

    res.vect_s8 = vld1q_s8((const int8_t *)mem_addr);
    res.vect_s8 = vbslq_s8(flagK, res.vect_s8, src.vect_s8);
    return res;
}

__m128i _mm_maskz_loadu_epi8(__mmask16 k, void const * mem_addr)
{
    __m128i temp, res;
    temp = _mm_setzero_si128();
    res = _mm_mask_loadu_epi8(temp, k, mem_addr);
    return res;
}

__m128d _mm_mask_loadu_pd(__m128d src, __mmask8 k, void const * mem_addr)
{
    __m128d res;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, vectMask);

    res.vect_f64 = vld1q_f64((const float64_t *)mem_addr);
    res.vect_f64 = vbslq_f64(flagK, res.vect_f64, src.vect_f64);
    return res;
}

__m128d _mm_maskz_loadu_pd(__mmask8 k, void const * mem_addr)
{
    __m128d temp, res;
    temp = _mm_setzero_pd();
    res = _mm_mask_loadu_pd(temp, k, mem_addr);
    return res;
}

__m128 _mm_mask_loadu_ps(__m128 src, __mmask8 k, void const * mem_addr)
{
    __m128 res;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, vectMask);

    res.vect_f32 = vld1q_f32((const float32_t *)mem_addr);
    res.vect_f32 = vbslq_f32(flagK, res.vect_f32, src.vect_f32);
    return res;
}

__m128 _mm_maskz_loadu_ps(__mmask8 k, void const * mem_addr)
{
    __m128 temp, res;
    temp = _mm_setzero_ps();
    res = _mm_mask_loadu_ps(temp, k, mem_addr);
    return res;
}

__m128i _mm_mask_srlv_epi64(__m128i src, __mmask8 k, __m128i a, __m128i count)
{
    __m128i resultM128i;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, vectMask);

    uint64x2_t vectImm = vdupq_n_u64(0x40);
    uint64x2_t flag = vcltq_u64(count.vect_u64, vectImm);

    resultM128i.vect_u64 = vbslq_u64(flag, vshlq_u64(a.vect_u64, vnegq_s64(count.vect_s64)), vdupq_n_u64(0));
    resultM128i.vect_u64 = vbslq_u64(flagK, resultM128i.vect_u64, src.vect_u64);
    return resultM128i;
}

__m128i _mm_maskz_srlv_epi64(__mmask8 k, __m128i a, __m128i count)
{
    __m128i temp, res;

    temp = _mm_setzero_si128();
    res = _mm_mask_srlv_epi64(temp, k, a, count);

    return res;
}

FUNC_HIDDEN __mmask8 _mm_cmp_epi16_mask_neon(__m128i a, __m128i b, const int imm8)
{
    __m128i ret;
    switch (imm8 & 0x07) {
        case 0:
            ret.vect_u16 = vceqq_s16(a.vect_s16, b.vect_s16);
            break;
        case 1:
            ret.vect_u16 = vcltq_s16(a.vect_s16, b.vect_s16);
            break;
        case 0x2:
            ret.vect_u16 = vcleq_s16(a.vect_s16, b.vect_s16);
            break;
        case 0x3:
            return 0x00;
        case 0x4:
            ret.vect_u16 = vceqq_s16(a.vect_s16, b.vect_s16);
            ret.vect_u16 = vmvnq_u16(ret.vect_u16);
            break;
        case 0x5:
            ret.vect_u16 = vcgeq_s16(a.vect_s16, b.vect_s16);
            break;
        case 0x6:
            ret.vect_u16 = vcgtq_s16(a.vect_s16, b.vect_s16);
            break;
        case 0x7:
            return 0xff;
    }

    return (__mmask8)(___CombMask_16i(ret.int16x8_ptr, 0));
}

FUNC_HIDDEN __mmask8 _mm_mask_cmp_epi16_mask_neon(__mmask8 k1, __m128i a, __m128i b, const int imm8)
{
    return _mm_cmp_epi16_mask_neon(a, b, imm8) & k1;
}

FUNC_HIDDEN __mmask8 _mm_mask_cmp_epi32_mask_neon(__mmask8 k1, __m128i a, __m128i b, _MM_CMPINT_ENUM imm8)
{
    __m128i ret;
    switch (imm8 & 0x07) {
        case 0:
            ret.vect_u32 = vceqq_s32(a.vect_s32, b.vect_s32);
            break;
        case 1:
            ret.vect_u32 = vcltq_s32(a.vect_s32, b.vect_s32);
            break;
        case 0x2:
            ret.vect_u32 = vcleq_s32(a.vect_s32, b.vect_s32);
            break;
        case 0x3:
            return 0x00;
        case 0x4:
            ret.vect_u32 = vceqq_s32(a.vect_s32, b.vect_s32);
            ret.vect_u32 = vmvnq_u32(ret.vect_u32);
            break;
        case 0x5:
            ret.vect_u32 = vcgeq_s32(a.vect_s32, b.vect_s32);
            break;
        case 0x6:
            ret.vect_u32 = vcgtq_s32(a.vect_s32, b.vect_s32);
            break;
        case 0x7:
            return 0x0f & k1;
    }

    return (__mmask8)(___CombMask_32i(ret.int32x4_ptr, 0)) & k1;
}

FUNC_HIDDEN __mmask8 _mm_cmp_epi64_mask_neon(__m128i a, __m128i b, _MM_CMPINT_ENUM imm8)
{
    __m128i ret;
    switch (imm8 & 0x07) {
        case 0:
            ret.vect_u64 = vceqq_s64(a.vect_s64, b.vect_s64);
            break;
        case 1:
            ret.vect_u64 = vcltq_s64(a.vect_s64, b.vect_s64);
            break;
        case 0x2:
            ret.vect_u64 = vcleq_s64(a.vect_s64, b.vect_s64);
            break;
        case 0x3:
            return 0x00;
        case 0x4:
            ret.vect_u64 = vceqq_s64(a.vect_s64, b.vect_s64);
            ret.vect_u64 = vsubq_u64(___Neg.u64x2[0], ret.vect_u64);
            break;
        case 0x5:
            ret.vect_u64 = vcgeq_s64(a.vect_s64, b.vect_s64);
            break;
        case 0x6:
            ret.vect_u64 = vcgtq_s64(a.vect_s64, b.vect_s64);
            break;
        case 0x7:
            return 0x03;
    }

    return (__mmask8)(___CombMask_64i(ret.int64x2_ptr, 0));
}

FUNC_HIDDEN __mmask8 _mm_mask_cmp_epi64_mask_neon(__mmask8 k1, __m128i a, __m128i b, _MM_CMPINT_ENUM imm8)
{
    return _mm_cmp_epi64_mask_neon(a, b, imm8) & k1;
}

FUNC_HIDDEN __mmask16 _mm_cmp_epu8_mask_neon(__m128i a, __m128i b, const int imm8)
{
    __m128i ret;
    switch (imm8 & 0x07) {
        case 0:
            ret.vect_u8 = vceqq_u8(a.vect_u8, b.vect_u8);
            break;
        case 1:
            ret.vect_u8 = vcltq_u8(a.vect_u8, b.vect_u8);
            break;
        case 0x2:
            ret.vect_u8 = vcleq_u8(a.vect_u8, b.vect_u8);
            break;
        case 0x3:
            return 0x0000;
        case 0x4:
            ret.vect_u8 = vceqq_u8(a.vect_u8, b.vect_u8);
            ret.vect_u8 = vmvnq_u8(ret.vect_u8);
            break;
        case 0x5:
            ret.vect_u8 = vcgeq_u8(a.vect_u8, b.vect_u8);
            break;
        case 0x6:
            ret.vect_u8 = vcgtq_u8(a.vect_u8, b.vect_u8);
            break;
        case 0x7:
            return 0xffff;
    }

    return (__mmask16)(___CombMask_8i(ret.uint8x16_ptr, 0));
}

FUNC_HIDDEN __mmask8 _mm_cmp_pd_mask_neon(__m128d x, __m128d y, const int imm8)
{
    __m128d ret = _mm_cmp_pd(x, y, imm8);
    return ___CombMask_64i(ret.uint64x2_ptr, 0);
}

FUNC_HIDDEN __mmask8 _mm_mask_cmp_pd_mask_neon(__mmask8 k1, __m128d x, __m128d y, const int imm8)
{
    return _mm_cmp_pd_mask_neon(x, y, imm8) & k1;
}

FUNC_HIDDEN __mmask8 _mm_cmp_ps_mask_neon(__m128 x, __m128 y, const int imm8)
{
    __m128 ret = _mm_cmp_ps(x, y, imm8);
    return ___CombMask_32i(ret.uint32x4_ptr, 0);
}

FUNC_HIDDEN __mmask8 _mm_mask_cmp_ps_mask_neon(__mmask8 k1, __m128 x, __m128 y, const int imm8)
{
    return _mm_cmp_ps_mask_neon(x, y, imm8) & k1;
}

FUNC_HIDDEN __mmask8 _mm_cmp_sd_mask_neon(__m128d a, __m128d b, const int imm8)
{
    __m128d tmp = _mm_cmp_pd(a, b, imm8);
    return vgetq_lane_u64((uint64x2_t)tmp.vect_f64, 0) ? 1 : 0;
}

FUNC_HIDDEN __mmask8 _mm_mask_cmp_sd_mask_neon(__mmask8 k1, __m128d x, __m128d y, const int imm8)
{
    return _mm_cmp_sd_mask_neon(x, y, imm8) & k1;
}

FUNC_HIDDEN __mmask8 _mm_cmp_ss_mask_neon(__m128 a, __m128 b, const int imm8)
{
    __m128 tmp = _mm_cmp_ps(a, b, imm8);
    return vgetq_lane_u32((uint32x4_t)tmp.vect_f32, 0) ? 1 : 0;
}

FUNC_HIDDEN __mmask8 _mm_mask_cmp_ss_mask_neon(__mmask8 k1, __m128 x, __m128 y, const int imm8)
{
    return _mm_cmp_ss_mask_neon(x, y, imm8) & k1;
}

void _mm_mask_store_pd(void *mem_addr, __mmask8 k, __m128d a)
{
    float64x2_t tmp;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, vectMask);

    tmp = vbslq_f64(flagK, a.vect_f64, vld1q_f64((double *)mem_addr));
    vst1q_f64((double *)mem_addr, tmp);
}

void _mm_mask_store_ps(float *mem_addr, __mmask8 k, __m128 a)
{
    float32x4_t tmp;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, vectMask);

    tmp = vbslq_f32(flagK, a.vect_f32, vld1q_f32((const float32_t *)mem_addr));
    vst1q_f32((float32_t *)mem_addr, tmp);
}

FUNC_HIDDEN __mmask8 _mm_cmp_epi32_mask_neon(__m128i a, __m128i b, _MM_CMPINT_ENUM imm8)
{
    __m128i ret;
    switch (imm8 & 0x07) {
        case 0:
            ret.vect_u32 = vceqq_s32(a.vect_s32, b.vect_s32);
            break;
        case 1:
            ret.vect_u32 = vcltq_s32(a.vect_s32, b.vect_s32);
            break;
        case 0x2:
            ret.vect_u32 = vcleq_s32(a.vect_s32, b.vect_s32);
            break;
        case 0x3:
            return 0x00;
        case 0x4:
            ret.vect_u32 = vceqq_s32(a.vect_s32, b.vect_s32);
            ret.vect_u32 = vmvnq_u32(ret.vect_u32);
            break;
        case 0x5:
            ret.vect_u32 = vcgeq_s32(a.vect_s32, b.vect_s32);
            break;
        case 0x6:
            ret.vect_u32 = vcgtq_s32(a.vect_s32, b.vect_s32);
            break;
        case 0x7:
            return 0x0f;
    }

    return (__mmask8)(___CombMask_32i(ret.uint32x4_ptr, 0));
}

FUNC_HIDDEN __mmask16 _mm_mask_cmp_epu8_mask_neon(__mmask16 k1, __m128i a, __m128i b, const int imm8)
{
    __m128i ret;
    switch (imm8 & 0x07) {
        case 0:
            ret.vect_u8 = vceqq_u8(a.vect_u8, b.vect_u8);
            break;
        case 1:
            ret.vect_u8 = vcltq_u8(a.vect_u8, b.vect_u8);
            break;
        case 0x2:
            ret.vect_u8 = vcleq_u8(a.vect_u8, b.vect_u8);
            break;
        case 0x3:
            return 0x0000;
        case 0x4:
            ret.vect_u8 = vceqq_u8(a.vect_u8, b.vect_u8);
            ret.vect_u8 = vmvnq_u8(ret.vect_u8);
            break;
        case 0x5:
            ret.vect_u8 = vcgeq_u8(a.vect_u8, b.vect_u8);
            break;
        case 0x6:
            ret.vect_u8 = vcgtq_u8(a.vect_u8, b.vect_u8);
            break;
        case 0x7:
            return 0xffff & k1;
    }

    return (__mmask16)(___CombMask_8i(ret.uint8x16_ptr, 0)) & k1;
}

__m128i _mm_mask_expandloadu_epi64(__m128i src, __mmask8 k, void const * mem_addr)
{
    int64_t srcArr[0x2] = {0};
    int64_t resArr[0x2] = {0};
    _mm_store_epi64(srcArr, src);
    int i;
    int m = 0;
    for (i = 0; i < 0x2; i++) {
        if (k & 1) {
            resArr[i] = ((const int64_t *)mem_addr)[m];
            m++;
        } else {
            resArr[i] = srcArr[i];
        }
        k = k >> 1;
    }
    __m128i res = _mm_load_epi64(resArr);
    return res;
}

__m128i _mm_maskz_expandloadu_epi64(__mmask8 k, void const * mem_addr)
{
    return _mm_mask_expandloadu_epi64(_mm_setzero_si128(), k, mem_addr);
}

__m128d _mm_mask_expandloadu_pd(__m128d src, __mmask8 k, void const * mem_addr)
{
    float64_t srcArr[0x2] = {0};
    float64_t resArr[0x2] = {0};
    _mm_store_pd(srcArr, src);
    int i;
    int m = 0;
    for (i = 0; i < 0x2; i++) {
        if (k & 1) {
            resArr[i] = ((const float64_t *)mem_addr)[m];
            m++;
        } else {
            resArr[i] = srcArr[i];
        }
        k = k >> 1;
    }
    __m128d res = _mm_load_pd(resArr);
    return res;
}

__m128d _mm_maskz_expandloadu_pd(__mmask8 k, void const * mem_addr)
{
    return _mm_mask_expandloadu_pd(_mm_setzero_pd(), k, mem_addr);
}

__m128 _mm_mask_expandloadu_ps(__m128 src, __mmask8 k, void const * mem_addr)
{
    float32_t srcArr[0x4] = {0};
    float32_t resArr[0x4] = {0};
    _mm_store_ps(srcArr, src);
    int i;
    int m = 0;
    for (i = 0; i < 0x4; i++) {
        if (k & 1) {
            resArr[i] = ((const float32_t *)mem_addr)[m];
            m++;
        } else {
            resArr[i] = srcArr[i];
        }
        k = k >> 1;
    }
    __m128 res = _mm_load_ps(resArr);
    return res;
}

__m128 _mm_maskz_expandloadu_ps(__mmask8 k, void const * mem_addr)
{
    return _mm_mask_expandloadu_ps(_mm_setzero_ps(), k, mem_addr);
}

__m128i _mm_mask_expandloadu_epi32(__m128i src, __mmask8 k, void const * mem_addr)
{
    int32_t srcArr[0x4] = {0};
    int32_t resArr[0x4] = {0};
    _mm_store_epi32(srcArr, src);
    int i;
    int m = 0;
    for (i = 0; i < 0x4; i++) {
        if (k & 1) {
            resArr[i] = ((const int32_t *)mem_addr)[m];
            m++;
        } else {
            resArr[i] = srcArr[i];
        }
        k = k >> 1;
    }
    __m128i res = _mm_load_epi32(resArr);
    return res;
}

__m128i _mm_maskz_expandloadu_epi32(__mmask8 k, void const * mem_addr)
{
    return _mm_mask_expandloadu_epi32(_mm_setzero_si128(), k, mem_addr);
}

__m128d _mm_mask_load_sd(__m128d src, __mmask8 k, void const * mem_addr)
{
    __m128d res;
    res.vect_f64 = vld1q_f64((const float64_t *)mem_addr);
    res.vect_f64 = vsetq_lane_f64(0, res.vect_f64, 1);
    if ((k & 0x1) == 0) {
        res.vect_f64[0] = src.vect_f64[0];
    }
    return res;
}

__m128d _mm_maskz_load_sd(__mmask8 k, void const * mem_addr)
{
    __m128d temp, res;
    temp = _mm_setzero_pd();
    res = _mm_mask_load_sd(temp, k, mem_addr);
    return res;
}

__m128 _mm_mask_load_ss(__m128 src, __mmask8 k, void const * mem_addr)
{
    __m128 res = _mm_setzero_ps();
    res.vect_f32[0] = vgetq_lane_f32(vld1q_f32((const float32_t *)mem_addr), 0);
    if ((k & 0x1) == 0) {
        res.vect_f32[0] = src.vect_f32[0];
    }
    return res;
}

__m128 _mm_maskz_load_ss(__mmask8 k, void const * mem_addr)
{
    __m128 temp, res;
    temp = _mm_setzero_ps();
    res = _mm_mask_load_ss(temp, k, mem_addr);
    return res;
}

void _mm_mask_store_epi32(void *mem_addr, __mmask8 k, __m128i a)
{
    __m128i tmp;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, vectMask);

    tmp.vect_s32 = vbslq_s32(flagK, a.vect_s32, vld1q_s32((int32_t *)mem_addr));
    vst1q_s32((int32_t *)mem_addr, tmp.vect_s32);
}

void _mm_mask_store_epi64(void *mem_addr, __mmask8 k, __m128i a)
{
    __m128i tmp;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, vectMask);

    tmp.vect_s64 = vbslq_s64(flagK, a.vect_s64, vld1q_s64((int64_t *)mem_addr));
    vst1q_s64((int64_t *)mem_addr, tmp.vect_s64);
}

__m128i _mm_mask_packs_epi16(__m128i src, __mmask16 k, __m128i a, __m128i b)
{
    __m128i res;
    int8x8_t ma = vqmovn_s16(a.vect_s16);
    int8x8_t mb = vqmovn_s16(b.vect_s16);
    res.vect_s8 = vcombine_s8(ma, mb);

    uint8x16_t mask = vld1q_u8(g_mask_epi8);
    uint8x16_t vectK = vcombine_u8(vdup_n_u8(k & 0xff), vdup_n_u8((k >> 0x8) & 0xff));
    uint8x16_t flagK = vtstq_u8(vectK, mask);
    res.vect_s8 = vbslq_s8(flagK, res.vect_s8, src.vect_s8);
    return res;
}

__m128i _mm_maskz_packs_epi16(__mmask16 k, __m128i a, __m128i b)
{
    __m128i res;
    int8x8_t ma = vqmovn_s16(a.vect_s16);
    int8x8_t mb = vqmovn_s16(b.vect_s16);
    res.vect_s8 = vcombine_s8(ma, mb);

    uint8x16_t mask = vld1q_u8(g_mask_epi8);
    uint8x16_t vectK = vcombine_u8(vdup_n_u8(k & 0xff), vdup_n_u8((k >> 0x8) & 0xff));
    uint8x16_t flagK = vtstq_u8(vectK, mask);
    res.vect_s8 = vbslq_s8(flagK, res.vect_s8, vdupq_n_s8(0));
    return res;
}

__m128i _mm_mask_packs_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    int16x4_t ma = vqmovn_s32(a.vect_s32);
    int16x4_t mb = vqmovn_s32(b.vect_s32);
    res.vect_s16 = vcombine_s16(ma, mb);

    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectK = vdupq_n_u16(k);
    uint16x8_t flagK = vtstq_u16(vectK, mask);
    res.vect_s16 = vbslq_s16(flagK, res.vect_s16, src.vect_s16);
    return res;
}

__m128i _mm_maskz_packs_epi32(__mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    int16x4_t ma = vqmovn_s32(a.vect_s32);
    int16x4_t mb = vqmovn_s32(b.vect_s32);
    res.vect_s16 = vcombine_s16(ma, mb);

    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectK = vdupq_n_u16(k);
    uint16x8_t flagK = vtstq_u16(vectK, mask);
    res.vect_s16 = vbslq_s16(flagK, res.vect_s16, vdupq_n_s16(0));
    return res;
}

__m128 _mm_mask_permute_ps(__m128 src, __mmask8 k, __m128 a, const int imm8)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0);
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, mask);
    res = vsetq_lane_f32(select4_ps(a, imm8 & 0x3), res, 0);
    res = vsetq_lane_f32(select4_ps(a, (imm8 & 0xc) >> 0x2), res, 1);
    res = vsetq_lane_f32(select4_ps(a, (imm8 & 0x30) >> 0x4), res, 0x2);
    res = vsetq_lane_f32(select4_ps(a, (imm8 & 0xc0) >> 0x6), res, 0x3);
    res = vbslq_f32(flagK, res, src.vect_f32);
    ret.vect_f32 = res;
    return ret;
}

__m128 _mm_maskz_permute_ps(__mmask8 k, __m128 a, const int imm8)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0);
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, mask);
    res = vsetq_lane_f32(select4_ps(a, imm8 & 0x3), res, 0);
    res = vsetq_lane_f32(select4_ps(a, (imm8 & 0xc) >> 0x2), res, 1);
    res = vsetq_lane_f32(select4_ps(a, (imm8 & 0x30) >> 0x4), res, 0x2);
    res = vsetq_lane_f32(select4_ps(a, (imm8 & 0xc0) >> 0x6), res, 0x3);
    res = vbslq_f32(flagK, res, vdupq_n_f32(0.0));
    ret.vect_f32 = res;
    return ret;
}

__m128 _mm_mask_rcp14_ps(__m128 src, __mmask8 k, __m128 a)
{
    __m128 ret;
    float32x4_t res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, mask);

    res = vrecpeq_f32(a.vect_f32);
    res = vmulq_f32(vrecpsq_f32(a.vect_f32, res), res);
    res = vmulq_f32(vrecpsq_f32(a.vect_f32, res), res);
    res = vbslq_f32(flagK, res, src.vect_f32);
    ret.vect_f32 = res;
    return ret;
}

__m128 _mm_maskz_rcp14_ps(__mmask8 k, __m128 a)
{
    __m128 ret;
    float32x4_t res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, mask);

    res = vrecpeq_f32(a.vect_f32);
    res = vmulq_f32(vrecpsq_f32(a.vect_f32, res), res);
    res = vmulq_f32(vrecpsq_f32(a.vect_f32, res), res);
    res = vbslq_f32(flagK, res, vdupq_n_f32(0.0));
    ret.vect_f32 = res;
    return ret;
}

__m128 _mm_mask_rcp14_ss(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    __m128 res = _mm_rcp14_ps(b);
    uint32x4_t flag = vld1q_u32(g_mask_load_si32);

    if (k & 1) {
        res.vect_f32 = vbslq_f32(flag, res.vect_f32, a.vect_f32);
    } else {
        res.vect_f32 = vbslq_f32(flag, src.vect_f32, a.vect_f32);
    }
    return res;
}

__m128 _mm_maskz_rcp14_ss(__mmask8 k, __m128 a, __m128 b)
{
    __m128 res = _mm_rcp14_ps(b);
    uint32x4_t flag = vld1q_u32(g_mask_load_si32);

    if (k & 1) {
        res.vect_f32 = vbslq_f32(flag, res.vect_f32, a.vect_f32);
    } else {
        res.vect_f32 = vbslq_f32(flag, vdupq_n_f32(0.0), a.vect_f32);
    }
    return res;
}

__m128 _mm_mask_rsqrt14_ps(__m128 src, __mmask8 k, __m128 a)
{
    __m128 res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, mask);

    res = _mm_rsqrt14_ps(a);
    res.vect_f32 = vbslq_f32(flagK, res.vect_f32, src.vect_f32);
    return res;
}

__m128 _mm_maskz_rsqrt14_ps(__mmask8 k, __m128 a)
{
    __m128 res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, mask);

    res = _mm_rsqrt14_ps(a);
    res.vect_f32 = vbslq_f32(flagK, res.vect_f32, vdupq_n_f32(0.0));
    return res;
}

__m128 _mm_mask_rsqrt14_ss(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    __m128 res = _mm_rsqrt14_ps(b);
    uint32x4_t flag = vld1q_u32(g_mask_load_si32);

    if (k & 1) {
        res.vect_f32 = vbslq_f32(flag, res.vect_f32, a.vect_f32);
    } else {
        res.vect_f32 = vbslq_f32(flag, src.vect_f32, a.vect_f32);
    }
    return res;
}

__m128 _mm_maskz_rsqrt14_ss(__mmask8 k, __m128 a, __m128 b)
{
    __m128 res = _mm_rsqrt14_ps(b);
    uint32x4_t flag = vld1q_u32(g_mask_load_si32);

    if (k & 1) {
        res.vect_f32 = vbslq_f32(flag, res.vect_f32, a.vect_f32);
    } else {
        res.vect_f32 = vbslq_f32(flag, vdupq_n_f32(0.0), a.vect_f32);
    }
    return res;
}

void _mm_mask_i32scatter_ps(void *base_addr, __mmask8 k, __m128i vindex, __m128 a, const int scale)
{
    int64x2_t add0 = vmlal_n_s32(vdupq_n_s64((int64_t)base_addr), vget_low_s32(vindex.vect_s32), scale);
    int64x2_t add1 = vmlal_n_s32(vdupq_n_s64((int64_t)base_addr), vget_high_s32(vindex.vect_s32), scale);

    if ((k >> 0x0) & 0x1) {
        vst1q_lane_f32((float32_t *)vgetq_lane_s64(add0, 0), a.vect_f32, 0);
    }
    if ((k >> 0x1) & 0x1) {
        vst1q_lane_f32((float32_t *)vgetq_lane_s64(add0, 1), a.vect_f32, 1);
    }
    if ((k >> 0x2) & 0x1) {
        vst1q_lane_f32((float32_t *)vgetq_lane_s64(add1, 0), a.vect_f32, 0x2);
    }
    if ((k >> 0x3) & 0x1) {
        vst1q_lane_f32((float32_t *)vgetq_lane_s64(add1, 1), a.vect_f32, 0x3);
    }
}

__m128i _mm_mmask_i64gather_epi32(__m128i src, __mmask8 k, __m128i vindex, int const * base_addr, const int scale)
{
    int64_t addr[0x2];
    __m128i res;
    res.vect_s32 = vdupq_n_s32(0);
    uint32x2_t mask = vld1_u32(g_mask_epi32);
    uint32x2_t vectK = vdup_n_u32(k);
    uint32x2_t flag_l = vtst_u32(vectK, mask);
    uint32x2_t flag_h = vdup_n_u32(0xffffffff);
    uint32x4_t flagK = vcombine_u32(flag_l, flag_h);

    addr[0] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64, 0) * scale;
    addr[1] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64, 1) * scale;
    res.vect_s32 = vld1q_lane_s32((const int32_t *)addr[0], res.vect_s32, 0);
    res.vect_s32 = vld1q_lane_s32((const int32_t *)addr[1], res.vect_s32, 1);
    res.vect_s32 = vbslq_s32(flagK, res.vect_s32, src.vect_s32);
    return res;
}

__m128i _mm_mmask_i64gather_epi64(__m128i src, __mmask8 k, __m128i vindex, void const * base_addr, const int scale)
{
    int64_t addr[0x2];
    __m128i res;
    res.vect_s64 = vdupq_n_s64(0);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, mask);

    addr[0] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64, 0) * scale;
    addr[1] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64, 1) * scale;
    res.vect_s64 = vld1q_lane_s64((const int64_t *)addr[0], res.vect_s64, 0);
    res.vect_s64 = vld1q_lane_s64((const int64_t *)addr[1], res.vect_s64, 1);
    res.vect_s64 = vbslq_s64(flagK, res.vect_s64, src.vect_s64);
    return res;
}

void _mm_mask_i64scatter_epi32(void *base_addr, __mmask8 k, __m128i vindex, __m128i a, const int scale)
{
    int64_t addr[0x2];
    addr[0] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64, 0) * scale;
    addr[1] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64, 1) * scale;
    if ((k >> 0x0) & 0x1) {
        vst1q_lane_s32((int32_t *)addr[0], a.vect_s32, 0);
    }
    if ((k >> 0x1) & 0x1) {
        vst1q_lane_s32((int32_t *)addr[1], a.vect_s32, 1);
    }
}

void _mm_mask_i64scatter_epi64(void *base_addr, __mmask8 k, __m128i vindex, __m128i a, const int scale)
{
    int64_t addr[0x2];
    addr[0] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64, 0) * scale;
    addr[1] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64, 1) * scale;
    if ((k >> 0x0) & 0x1) {
        vst1q_lane_s64((int64_t *)addr[0], a.vect_s64, 0);
    }
    if ((k >> 0x1) & 0x1) {
        vst1q_lane_s64((int64_t *)addr[1], a.vect_s64, 1);
    }
}

void _mm_mask_i64scatter_pd(void *base_addr, __mmask8 k, __m128i vindex, __m128d a, const int scale)
{
    int64_t addr[0x2];
    addr[0] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64, 0) * scale;
    addr[1] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64, 1) * scale;
    if ((k >> 0x0) & 0x1) {
        vst1q_lane_f64((float64_t *)addr[0], a.vect_f64, 0);
    }
    if ((k >> 0x1) & 0x1) {
        vst1q_lane_f64((float64_t *)addr[1], a.vect_f64, 1);
    }
}

void _mm_mask_i64scatter_ps(void *base_addr, __mmask8 k, __m128i vindex, __m128 a, const int scale)
{
    int64_t addr[0x2];
    addr[0] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64, 0) * scale;
    addr[1] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64, 1) * scale;
    if ((k >> 0x0) & 0x1) {
        vst1q_lane_f32((float32_t *)addr[0], a.vect_f32, 0);
    }
    if ((k >> 0x1) & 0x1) {
        vst1q_lane_f32((float32_t *)addr[1], a.vect_f32, 1);
    }
}

__m128 _mm_mask_roundscale_ss(__m128 src, __mmask8 k, __m128 a, __m128 b, const int imm8)
{
    __m128 res = a;
    if (k & 1) {
        __m128 tmp = round_scale_f32(b, imm8);
        res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(tmp.vect_f32, 0), res.vect_f32, 0);
    } else {
        res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32, 0), res.vect_f32, 0);
    }
    return res;
}

__m128 _mm_maskz_roundscale_ss(__mmask8 k, __m128 a, __m128 b, const int imm8)
{
    return _mm_mask_roundscale_ss(_mm_setzero_ps(), k, a, b, imm8);
}

__m128d _mm_mask_scalef_pd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    __m128d res = _mm_scalef_pd(a, b);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, mask);
    res.vect_f64 = vbslq_f64(flagK, res.vect_f64, src.vect_f64);
    return res;
}

__m128d _mm_maskz_scalef_pd(__mmask8 k, __m128d a, __m128d b)
{
    __m128d res = _mm_scalef_pd(a, b);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, mask);
    res.vect_f64 = vbslq_f64(flagK, res.vect_f64, vdupq_n_f64(0.0));
    return res;
}

__m128 _mm_mask_scalef_ps(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    __m128 res = _mm_scalef_ps(a, b);
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, mask);
    res.vect_f32 = vbslq_f32(flagK, res.vect_f32, src.vect_f32);
    return res;
}

__m128 _mm_maskz_scalef_ps(__mmask8 k, __m128 a, __m128 b)
{
    __m128 res = _mm_scalef_ps(a, b);
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, mask);
    res.vect_f32 = vbslq_f32(flagK, res.vect_f32, vdupq_n_f32(0.0));
    return res;
}

__m128d _mm_mask_scalef_round_sd(__m128d src, __mmask8 k, __m128d a, __m128d b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    if (k & 1) {
        res = vsetq_lane_f64(scale_pd(vgetq_lane_f64(a.vect_f64, 0), vgetq_lane_f64(b.vect_f64, 0)), res, 0);
    } else {
        res = vsetq_lane_f64(vgetq_lane_f64(src.vect_f64, 0), res, 0);
    }
    res = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), res, 1);
    ret.vect_f64 = res;
    asm_set_fpcr_rounding_mode(lastMode);
    return ret;
}

__m128d _mm_maskz_scalef_round_sd(__mmask8 k, __m128d a, __m128d b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    if (k & 1) {
        res = vsetq_lane_f64(scale_pd(vgetq_lane_f64(a.vect_f64, 0), vgetq_lane_f64(b.vect_f64, 0)), res, 0);
    } else {
        res = vsetq_lane_f64(0.0, res, 0);
    }
    res = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), res, 1);
    ret.vect_f64 = res;
    asm_set_fpcr_rounding_mode(lastMode);
    return ret;
}

__m128 _mm_mask_scalef_round_ss(__m128 src, __mmask8 k, __m128 a, __m128 b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0);
    if (k & 1) {
        res = vsetq_lane_f32(scale_ps(vgetq_lane_f32(a.vect_f32, 0), vgetq_lane_f32(b.vect_f32, 0)), res, 0);
    } else {
        res = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32, 0), res, 0);
    }
    res = vsetq_lane_f32(vgetq_lane_f32(a.vect_f32, 1), res, 1);
    res = vsetq_lane_f32(vgetq_lane_f32(a.vect_f32, 0x2), res, 0x2);
    res = vsetq_lane_f32(vgetq_lane_f32(a.vect_f32, 0x3), res, 0x3);
    asm_set_fpcr_rounding_mode(lastMode);
    ret.vect_f32 = res;

    return ret;
}

__m128 _mm_maskz_scalef_round_ss(__mmask8 k, __m128 a, __m128 b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0);
    if (k & 1) {
        res = vsetq_lane_f32(scale_ps(vgetq_lane_f32(a.vect_f32, 0), vgetq_lane_f32(b.vect_f32, 0)), res, 0);
    } else {
        res = vsetq_lane_f32(0.0, res, 0);
    }
    res = vsetq_lane_f32(vgetq_lane_f32(a.vect_f32, 1), res, 1);
    res = vsetq_lane_f32(vgetq_lane_f32(a.vect_f32, 0x2), res, 0x2);
    res = vsetq_lane_f32(vgetq_lane_f32(a.vect_f32, 0x3), res, 0x3);
    ret.vect_f32 = res;
    asm_set_fpcr_rounding_mode(lastMode);
    return ret;
}

__m128d _mm_mask_range_round_sd(__m128d src, __mmask8 k, __m128d a, __m128d b, int imm8, int sae)
{
    (void)sae;
    float64x2_t temp = vdupq_n_f64(0.0);
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, vectMask);

    RANGE_PD(temp, a.vect_f64, b.vect_f64, imm8);
    temp = vbslq_f64(flagK, temp, src.vect_f64);
    temp = vcopyq_laneq_f64_inner(temp, 1, a.vect_f64, 1);

    __m128d ret;
    ret.vect_f64 = temp;
    return ret;
}

__m128 _mm_mask_range_round_ss(__m128 src, __mmask8 k, __m128 a, __m128 b, int imm8, int sae)
{
    (void)sae;
    float32x4_t temp = vdupq_n_f32(0.0f);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, vectMask);

    RANGE_PS(temp, a.vect_f32, b.vect_f32, imm8);
    temp = vbslq_f32(flagK, temp, src.vect_f32);
    temp = vcopyq_laneq_f32_inner(a.vect_f32, 0, temp, 0);

    __m128 ret;
    ret.vect_f32 = temp;
    return ret;
}

__m128 _mm_maskz_range_round_ss(__mmask8 k, __m128 a, __m128 b, int imm8, int sae)
{
    return _mm_mask_range_round_ss(_mm_setzero_ps(), k, a, b, imm8, sae);
}

__m128d _mm_mask_scalef_sd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    __m128d res = a;
    if (k & 1) {
        res.vect_f64 =
            vsetq_lane_f64(scale_pd(vgetq_lane_f64(a.vect_f64, 0), vgetq_lane_f64(b.vect_f64, 0)), res.vect_f64, 0);
    } else {
        res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(src.vect_f64, 0), res.vect_f64, 0);
    }
    return res;
}

__m128d _mm_maskz_scalef_sd(__mmask8 k, __m128d a, __m128d b)
{
    return _mm_mask_scalef_sd(_mm_setzero_pd(), k, a, b);
}

__m128 _mm_mask_scalef_ss(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    __m128 res = a;
    if (k & 1) {
        res.vect_f32 =
            vsetq_lane_f32(scale_ps(vgetq_lane_f32(a.vect_f32, 0), vgetq_lane_f32(b.vect_f32, 0)), res.vect_f32, 0);
    } else {
        res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32, 0), res.vect_f32, 0);
    }
    return res;
}

__m128 _mm_maskz_scalef_ss(__mmask8 k, __m128 a, __m128 b)
{
    return _mm_mask_scalef_ss(_mm_setzero_ps(), k, a, b);
}

__m128i _mm_mask_shuffle_epi32(__m128i src, __mmask8 k, __m128i a, _MM_PERM_ENUM imm8)
{
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, mask);
    __m128i res;
    res.vect_s32 = vdupq_n_s32(0);
    res.vect_s32 = vsetq_lane_s32(select4_epi32(a, imm8), res.vect_s32, 0);
    res.vect_s32 = vsetq_lane_s32(select4_epi32(a, imm8 >> 0x2), res.vect_s32, 1);
    res.vect_s32 = vsetq_lane_s32(select4_epi32(a, imm8 >> 0x4), res.vect_s32, 0x2);
    res.vect_s32 = vsetq_lane_s32(select4_epi32(a, imm8 >> 0x6), res.vect_s32, 0x3);
    res.vect_s32 = vbslq_s32(flagK, res.vect_s32, src.vect_s32);
    return res;
}

__m128i _mm_maskz_shuffle_epi32(__mmask8 k, __m128i a, _MM_PERM_ENUM imm8)
{
    return _mm_mask_shuffle_epi32(_mm_setzero_si128(), k, a, imm8);
}

__m128d _mm_mask_sqrt_pd(__m128d src, __mmask8 k, __m128d a)
{
    __m128d res;
    res.vect_f64 = vdupq_n_f64(0.0);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, mask);
    res = _mm_sqrt_pd(a);
    res.vect_f64 = vbslq_f64(flagK, res.vect_f64, src.vect_f64);
    return res;
}

__m128d _mm_maskz_sqrt_pd(__mmask8 k, __m128d a)
{
    return _mm_mask_sqrt_pd(_mm_setzero_pd(), k, a);
}

__m128 _mm_mask_sqrt_ps(__m128 src, __mmask8 k, __m128 a)
{
    __m128 res;
    res.vect_f32 = vdupq_n_f32(0.0);
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, mask);
    res = _mm_sqrt_ps(a);
    res.vect_f32 = vbslq_f32(flagK, res.vect_f32, src.vect_f32);
    return res;
}

__m128 _mm_maskz_sqrt_ps(__mmask8 k, __m128 a)
{
    return _mm_mask_sqrt_ps(_mm_setzero_ps(), k, a);
}

__m128d _mm_mask_sqrt_round_sd(__m128d src, __mmask8 k, __m128d a, __m128d b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }
    __m128d res = a;
    if (k & 1) {
        res.vect_f64 = vsetq_lane_f64(sqrt(vgetq_lane_f64(b.vect_f64, 0)), res.vect_f64, 0);
    } else {
        res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(src.vect_f64, 0), res.vect_f64, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128d _mm_maskz_sqrt_round_sd(__mmask8 k, __m128d a, __m128d b, int rounding)
{
    return _mm_mask_sqrt_round_sd(_mm_setzero_pd(), k, a, b, rounding);
}

__m128 _mm_mask_sqrt_round_ss(__m128 src, __mmask8 k, __m128 a, __m128 b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }
    __m128 res = a;
    if (k & 1) {
        res.vect_f32 = vsetq_lane_f32(sqrt(vgetq_lane_f32(b.vect_f32, 0)), res.vect_f32, 0);
    } else {
        res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32, 0), res.vect_f32, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128 _mm_maskz_sqrt_round_ss(__mmask8 k, __m128 a, __m128 b, int rounding)
{
    return _mm_mask_sqrt_round_ss(_mm_setzero_ps(), k, a, b, rounding);
}

__m128 _mm_mask_sqrt_ss(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    __m128 res = a;
    if (k & 1) {
        res.vect_f32 = vsetq_lane_f32(sqrt(vgetq_lane_f32(b.vect_f32, 0)), res.vect_f32, 0);
    } else {
        res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32, 0), res.vect_f32, 0);
    }
    return res;
}

__m128 _mm_maskz_sqrt_ss(__mmask8 k, __m128 a, __m128 b)
{
    return _mm_mask_sqrt_ss(_mm_setzero_ps(), k, a, b);
}

__m128d _mm_mask_sqrt_sd(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    __m128d res = a;
    if (k & 1) {
        res.vect_f64 = vsetq_lane_f64(sqrt(vgetq_lane_f64(b.vect_f64, 0)), res.vect_f64, 0);
    } else {
        res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(src.vect_f64, 0), res.vect_f64, 0);
    }
    return res;
}

__m128d _mm_maskz_sqrt_sd(__mmask8 k, __m128d a, __m128d b)
{
    return _mm_mask_sqrt_sd(_mm_setzero_pd(), k, a, b);
}

__m128i _mm_mask_subs_epi16(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectK = vdupq_n_u16(k);
    uint16x8_t flagK = vtstq_u16(vectK, mask);
    res.vect_s16 = vqsubq_s16(a.vect_s16, b.vect_s16);
    res.vect_s16 = vbslq_s16(flagK, res.vect_s16, src.vect_s16);
    return res;
}

__m128i _mm_maskz_subs_epi16(__mmask8 k, __m128i a, __m128i b)
{
    return _mm_mask_subs_epi16(_mm_setzero_si128(), k, a, b);
}

__m128i _mm_mask_subs_epi8(__m128i src, __mmask16 k, __m128i a, __m128i b)
{
    __m128i res;
    uint8x16_t mask = vld1q_u8(g_mask_epi8);
    uint8x16_t vectK = vcombine_u8(vdup_n_u8(k & 0xff), vdup_n_u8((k >> 0x8) & 0xff));
    uint8x16_t flagK = vtstq_u8(vectK, mask);

    res.vect_s8 = vqsubq_s8(a.vect_s8, b.vect_s8);
    res.vect_s8 = vbslq_s8(flagK, res.vect_s8, src.vect_s8);
    return res;
}

__m128i _mm_maskz_subs_epi8(__mmask16 k, __m128i a, __m128i b)
{
    return _mm_mask_subs_epi8(_mm_setzero_si128(), k, a, b);
}

__m128i _mm_mask_subs_epu16(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectK = vdupq_n_u16(k);
    uint16x8_t flagK = vtstq_u16(vectK, mask);
    res.vect_u16 = vqsubq_u16(a.vect_u16, b.vect_u16);
    res.vect_u16 = vbslq_u16(flagK, res.vect_u16, src.vect_u16);
    return res;
}

__m128i _mm_maskz_subs_epu16(__mmask8 k, __m128i a, __m128i b)
{
    return _mm_mask_subs_epu16(_mm_setzero_si128(), k, a, b);
}

__m128i _mm_mask_subs_epu8(__m128i src, __mmask16 k, __m128i a, __m128i b)
{
    __m128i res;
    uint8x16_t mask = vld1q_u8(g_mask_epi8);
    uint8x16_t vectK = vcombine_u8(vdup_n_u8(k & 0xff), vdup_n_u8((k >> 0x8) & 0xff));
    uint8x16_t flagK = vtstq_u8(vectK, mask);

    res.vect_u8 = vqsubq_u8(a.vect_u8, b.vect_u8);
    res.vect_u8 = vbslq_u8(flagK, res.vect_u8, src.vect_u8);
    return res;
}

__m128i _mm_maskz_subs_epu8(__mmask16 k, __m128i a, __m128i b)
{
    return _mm_mask_subs_epu8(_mm_setzero_si128(), k, a, b);
}

__m128i _mm_mask_unpackhi_epi16(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectK = vdupq_n_u16(k);
    uint16x8_t flagK = vtstq_u16(vectK, mask);
    res.vect_s16 = vzip2q_s16(a.vect_s16, b.vect_s16);
    res.vect_s16 = vbslq_s16(flagK, res.vect_s16, src.vect_s16);

    return res;
}

__m128i _mm_maskz_unpackhi_epi16(__mmask8 k, __m128i a, __m128i b)
{
    return _mm_mask_unpackhi_epi16(_mm_setzero_si128(), k, a, b);
}

__m128i _mm_mask_unpackhi_epi32(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, mask);
    res.vect_s32 = vzip2q_s32(a.vect_s32, b.vect_s32);
    res.vect_s32 = vbslq_s32(flagK, res.vect_s32, src.vect_s32);

    return res;
}

__m128i _mm_maskz_unpackhi_epi32(__mmask8 k, __m128i a, __m128i b)
{
    return _mm_mask_unpackhi_epi32(_mm_setzero_si128(), k, a, b);
}

__m128d _mm_maskz_range_round_sd(__mmask8 k, __m128d a, __m128d b, int imm8, int sae)
{
    return _mm_mask_range_round_sd(_mm_setzero_pd(), k, a, b, imm8, sae);
}

__m128d _mm_mask_fmadd_round_sd(__m128d a, __mmask8 k, __m128d b, __m128d c, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128d res = a;
    if (k & 1) {
        res.vect_f64 =
            vsetq_lane_f64(vgetq_lane_f64(vmlaq_f64(c.vect_f64, a.vect_f64, b.vect_f64), 0), res.vect_f64, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128d _mm_mask3_fmadd_round_sd(__m128d a, __m128d b, __m128d c, __mmask8 k, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }
    __m128d res = c;
    if (k & 1) {
        res.vect_f64 =
            vsetq_lane_f64(vgetq_lane_f64(vmlaq_f64(c.vect_f64, a.vect_f64, b.vect_f64), 0), res.vect_f64, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128d _mm_maskz_fmadd_round_sd(__mmask8 k, __m128d a, __m128d b, __m128d c, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128d res = a;
    if (k & 1) {
        res.vect_f64 =
            vsetq_lane_f64(vgetq_lane_f64(vmlaq_f64(c.vect_f64, a.vect_f64, b.vect_f64), 0), res.vect_f64, 0);
    } else {
        res.vect_f64 = vsetq_lane_f64(0.0, res.vect_f64, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128 _mm_mask_fmadd_round_ss(__m128 a, __mmask8 k, __m128 b, __m128 c, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 res = a;
    if (k & 1) {
        res.vect_f32 =
            vsetq_lane_f32(vgetq_lane_f32(vmlaq_f32_gcc10(c.vect_f32, a.vect_f32, b.vect_f32), 0), res.vect_f32, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128 _mm_mask3_fmadd_round_ss(__m128 a, __m128 b, __m128 c, __mmask8 k, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 res = c;
    if (k & 1) {
        res.vect_f32 =
            vsetq_lane_f32(vgetq_lane_f32(vmlaq_f32_gcc10(c.vect_f32, a.vect_f32, b.vect_f32), 0), res.vect_f32, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128 _mm_maskz_fmadd_round_ss(__mmask8 k, __m128 a, __m128 b, __m128 c, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 res = a;
    if (k & 1) {
        res.vect_f32 =
            vsetq_lane_f32(vgetq_lane_f32(vmlaq_f32_gcc10(c.vect_f32, a.vect_f32, b.vect_f32), 0), res.vect_f32, 0);
    } else {
        res.vect_f32 = vsetq_lane_f32(0.0, res.vect_f32, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128d _mm_mask_fmsub_round_sd(__m128d a, __mmask8 k, __m128d b, __m128d c, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128d res = a;
    if (k & 1) {
        res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(vnegq_f64(vmlsq_f64(c.vect_f64, a.vect_f64, b.vect_f64)), 0),
            res.vect_f64, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128d _mm_mask3_fmsub_round_sd(__m128d a, __m128d b, __m128d c, __mmask8 k, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128d res = c;
    if (k & 1) {
        res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(vnegq_f64(vmlsq_f64(c.vect_f64, a.vect_f64, b.vect_f64)), 0),
            res.vect_f64, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128d _mm_maskz_fmsub_round_sd(__mmask8 k, __m128d a, __m128d b, __m128d c, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128d res = a;
    if (k & 1) {
        res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(vnegq_f64(vmlsq_f64(c.vect_f64, a.vect_f64, b.vect_f64)), 0),
            res.vect_f64, 0);
    } else {
        res.vect_f64 = vsetq_lane_f64(0.0, res.vect_f64, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128 _mm_mask_fmsub_round_ss(__m128 a, __mmask8 k, __m128 b, __m128 c, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 res = a;
    if (k & 1) {
        res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(vnegq_f32(vmlsq_f32_gcc10(c.vect_f32, a.vect_f32, b.vect_f32)), 0),
            res.vect_f32, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128 _mm_mask3_fmsub_round_ss(__m128 a, __m128 b, __m128 c, __mmask8 k, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 res = c;
    if (k & 1) {
        res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(vnegq_f32(vmlsq_f32_gcc10(c.vect_f32, a.vect_f32, b.vect_f32)), 0),
            res.vect_f32, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128 _mm_maskz_fmsub_round_ss(__mmask8 k, __m128 a, __m128 b, __m128 c, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 res = a;
    if (k & 1) {
        res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(vnegq_f32(vmlsq_f32_gcc10(c.vect_f32, a.vect_f32, b.vect_f32)), 0),
            res.vect_f32, 0);
    } else {
        res.vect_f32 = vsetq_lane_f32(0.0f, res.vect_f32, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128d _mm_mask_fnmadd_round_sd(__m128d a, __mmask8 k, __m128d b, __m128d c, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128d res = a;
    if (k & 1) {
        res.vect_f64 =
            vsetq_lane_f64(vgetq_lane_f64(vmlsq_f64(c.vect_f64, a.vect_f64, b.vect_f64), 0), res.vect_f64, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128d _mm_mask3_fnmadd_round_sd(__m128d a, __m128d b, __m128d c, __mmask8 k, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128d res = c;
    if (k & 1) {
        res.vect_f64 =
            vsetq_lane_f64(vgetq_lane_f64(vmlsq_f64(c.vect_f64, a.vect_f64, b.vect_f64), 0), res.vect_f64, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128d _mm_maskz_fnmadd_round_sd(__mmask8 k, __m128d a, __m128d b, __m128d c, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128d res = a;
    if (k & 1) {
        res.vect_f64 =
            vsetq_lane_f64(vgetq_lane_f64(vmlsq_f64(c.vect_f64, a.vect_f64, b.vect_f64), 0), res.vect_f64, 0);
    } else {
        res.vect_f64 = vsetq_lane_f64(0.0, res.vect_f64, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128 _mm_mask_fnmadd_round_ss(__m128 a, __mmask8 k, __m128 b, __m128 c, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 res = a;
    if (k & 1) {
        res.vect_f32 =
            vsetq_lane_f32(vgetq_lane_f32(vmlsq_f32_gcc10(c.vect_f32, a.vect_f32, b.vect_f32), 0), res.vect_f32, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128 _mm_mask3_fnmadd_round_ss(__m128 a, __m128 b, __m128 c, __mmask8 k, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 res = c;
    if (k & 1) {
        res.vect_f32 =
            vsetq_lane_f32(vgetq_lane_f32(vmlsq_f32_gcc10(c.vect_f32, a.vect_f32, b.vect_f32), 0), res.vect_f32, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128 _mm_maskz_fnmadd_round_ss(__mmask8 k, __m128 a, __m128 b, __m128 c, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 res = a;
    if (k & 1) {
        res.vect_f32 =
            vsetq_lane_f32(vgetq_lane_f32(vmlsq_f32_gcc10(c.vect_f32, a.vect_f32, b.vect_f32), 0), res.vect_f32, 0);
    } else {
        res.vect_f32 = vsetq_lane_f32(0.0f, res.vect_f32, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128d _mm_mask_fnmsub_round_sd(__m128d a, __mmask8 k, __m128d b, __m128d c, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128d res = a;
    if (k & 1) {
        res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(vnegq_f64(vmlaq_f64(c.vect_f64, a.vect_f64, b.vect_f64)), 0),
            res.vect_f64, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128d _mm_mask3_fnmsub_round_sd(__m128d a, __m128d b, __m128d c, __mmask8 k, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }
    __m128d res = c;
    if (k & 1) {
        res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(vnegq_f64(vmlaq_f64(c.vect_f64, a.vect_f64, b.vect_f64)), 0),
            res.vect_f64, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128d _mm_maskz_fnmsub_round_sd(__mmask8 k, __m128d a, __m128d b, __m128d c, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128d res = a;
    if (k & 1) {
        res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(vnegq_f64(vmlaq_f64(c.vect_f64, a.vect_f64, b.vect_f64)), 0),
            res.vect_f64, 0);
    } else {
        res.vect_f64 = vsetq_lane_f64(0.0, res.vect_f64, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128 _mm_mask_fnmsub_round_ss(__m128 a, __mmask8 k, __m128 b, __m128 c, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 res = a;
    if (k & 1) {
        res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(vnegq_f32(vmlaq_f32_gcc10(c.vect_f32, a.vect_f32, b.vect_f32)), 0),
            res.vect_f32, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128 _mm_mask3_fnmsub_round_ss(__m128 a, __m128 b, __m128 c, __mmask8 k, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }
    __m128 res = c;
    if (k & 1) {
        res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(vnegq_f32(vmlaq_f32_gcc10(c.vect_f32, a.vect_f32, b.vect_f32)), 0),
            res.vect_f32, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128 _mm_maskz_fnmsub_round_ss(__mmask8 k, __m128 a, __m128 b, __m128 c, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 res = a;
    if (k & 1) {
        res.vect_f32 = vsetq_lane_f32(
            vgetq_lane_f32(vmlaq_f32_gcc10(vnegq_f32(c.vect_f32), vnegq_f32(a.vect_f32), b.vect_f32), 0), res.vect_f32, 0);
    } else {
        res.vect_f32 = vsetq_lane_f32(0.0f, res.vect_f32, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128d _mm_mask_mul_round_sd(__m128d src, __mmask8 k, __m128d a, __m128d b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128d res = _mm_mul_pd(a, b);
    if ((k & 1) == 0) {
        res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(src.vect_f64, 0), res.vect_f64, 0);
    }
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), res.vect_f64, 1);
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128d _mm_maskz_mul_round_sd(__mmask8 k, __m128d a, __m128d b, int rounding)
{
    return _mm_mask_mul_round_sd(_mm_setzero_pd(), k, a, b, rounding);
}

__m128 _mm_mask_mul_round_ss(__m128 src, __mmask8 k, __m128 a, __m128 b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 res = _mm_mul_ps(a, b);
    if ((k & 1) == 0) {
        res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32, 0), res.vect_f32, 0);
    }
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(a.vect_f32, 1), res.vect_f32, 1);
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(a.vect_f32, 0x2), res.vect_f32, 0x2);
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(a.vect_f32, 0x3), res.vect_f32, 0x3);
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128 _mm_maskz_mul_round_ss(__mmask8 k, __m128 a, __m128 b, int rounding)
{
    return _mm_mask_mul_round_ss(_mm_setzero_ps(), k, a, b, rounding);
}

__m128d _mm_mask_sub_round_sd(__m128d src, __mmask8 k, __m128d a, __m128d b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }
    __m128d res = _mm_sub_pd(a, b);
    if ((k & 1) == 0) {
        res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(src.vect_f64, 0), res.vect_f64, 0);
    }
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), res.vect_f64, 1);
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128d _mm_maskz_sub_round_sd(__mmask8 k, __m128d a, __m128d b, int rounding)
{
    return _mm_mask_sub_round_sd(_mm_setzero_pd(), k, a, b, rounding);
}

__m128 _mm_mask_sub_round_ss(__m128 src, __mmask8 k, __m128 a, __m128 b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }
    __m128 res = a;
    __m128 tmp = _mm_sub_ps(a, b);
    if (k & 1) {
        res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(tmp.vect_f32, 0), res.vect_f32, 0);
    } else {
        res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32, 0), res.vect_f32, 0);
    }
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128 _mm_maskz_sub_round_ss(__mmask8 k, __m128 a, __m128 b, int rounding)
{
    return _mm_mask_sub_round_ss(_mm_setzero_ps(), k, a, b, rounding);
}

__mmask8 _mm_fpclass_pd_mask(__m128d a, const int imm8)
{
    return check_fpclass_f64(a, imm8 & 0xff);
}

__mmask8 _mm_mask_fpclass_pd_mask(__mmask8 k1, __m128d a, const int imm8)
{
    return k1 & _mm_fpclass_pd_mask(a, imm8);
}

__mmask8 _mm_fpclass_ps_mask(__m128 a, int imm8)
{
    return check_fplass_f32(a, imm8 & 0xff);
}

__mmask8 _mm_mask_fpclass_ps_mask(__mmask8 k1, __m128 a, int imm8)
{
    return k1 & _mm_fpclass_ps_mask(a, imm8);
}

__mmask8 _mm_fpclass_sd_mask(__m128d a, int imm8)
{
    return check_fpclass_f64(a, imm8 & 0xff) & 0x1;
}

__mmask8 _mm_mask_fpclass_sd_mask(__mmask8 k1, __m128d a, int imm8)
{
    return k1 & _mm_fpclass_sd_mask(a, imm8);
}

__mmask8 _mm_fpclass_ss_mask(__m128 a, int imm8)
{
    return check_fplass_f32(a, imm8 & 0xff) & 0x1;
}

__mmask8 _mm_mask_fpclass_ss_mask(__mmask8 k1, __m128 a, int imm8)
{
    return k1 & _mm_fpclass_ss_mask(a, imm8);
}

void _mm_mask_storeu_epi16(void *mem_addr, __mmask8 k, __m128i a)
{
    int16x8_t temp;
    int16x8_t src = vld1q_s16((int16_t *)mem_addr);
    uint16x8_t vectMask = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    temp = vbslq_s16(vectMask, a.vect_s16, src);
    vst1q_s16((int16_t *)mem_addr, temp);
}

void _mm_mask_storeu_epi32(void *mem_addr, __mmask8 k, __m128i a)
{
    __m128i src, temp;
    uint32x4_t vectMask = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    src.vect_s32 = vld1q_s32((int32_t *)mem_addr);
    temp.vect_s32 = vbslq_s32(vectMask, a.vect_s32, src.vect_s32);
    vst1q_s32((int32_t *)mem_addr, temp.vect_s32);
}

void _mm_mask_storeu_epi64(void *mem_addr, __mmask8 k, __m128i a)
{
    __m128i src, temp;
    uint64x2_t vectMask = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    src.vect_s64 = vld1q_s64((int64_t *)mem_addr);
    temp.vect_s64 = vbslq_s64(vectMask, a.vect_s64, src.vect_s64);
    vst1q_s64((int64_t *)mem_addr, temp.vect_s64);
}

void _mm_mask_storeu_epi8(void *mem_addr, __mmask16 k, __m128i a)
{
    __m128i src, temp;
    uint8x16_t maskBit = vld1q_u8(g_mask_epi8);
    uint8x16_t vectMask = vcombine_u8(vdup_n_u8(k), vdup_n_u8(k >> 0x8));
    vectMask = vtstq_u8(maskBit, vectMask);
    src.vect_s8 = vld1q_s8((int8_t *)mem_addr);
    temp.vect_s8 = vbslq_s8(vectMask, a.vect_s8, src.vect_s8);
    vst1q_s8((int8_t *)mem_addr, temp.vect_s8);
}

void _mm_mask_storeu_pd(void *mem_addr, __mmask8 k, __m128d a)
{
    float64x2_t src, temp;
    uint64x2_t vectMask = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    src = vld1q_f64((float64_t *)mem_addr);
    temp = vbslq_f64(vectMask, a.vect_f64, src);
    vst1q_f64((float64_t *)mem_addr, temp);
}

void _mm_mask_storeu_ps(void *mem_addr, __mmask8 k, __m128 a)
{
    float32x4_t src, temp;
    uint32x4_t vectMask = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    src = vld1q_f32((float32_t *)mem_addr);
    temp = vbslq_f32(vectMask, a.vect_f32, src);
    vst1q_f32((float32_t *)mem_addr, temp);
}

FUNC_HIDDEN __m128i _mm_mask_avg_epu16_neon(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i res;

    uint16x8_t vectMask = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    res = _mm_avg_epu16(a, b);
    res.vect_u16 = vbslq_u16(vectMask, res.vect_u16, src.vect_u16);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_avg_epu16_neon(__mmask8 k, __m128i a, __m128i b)
{
    __m128i res, temp;
    temp.vect_u32 = vdupq_n_u32(0);
    res = _mm_mask_avg_epu16(temp, k, a, b);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_avg_epu8_neon(__m128i src, __mmask16 k, __m128i a, __m128i b)
{
    __m128i res;

    uint8x16_t vectK = vcombine_u8(vdup_n_u8(k & 0xff), vdup_n_u8((k >> 0x8) & 0xff));
    uint8x16_t vectMask = vtstq_u8(vectK, vld1q_u8(g_mask_epi8));
    res = _mm_avg_epu8(a, b);
    res.vect_u8 = vbslq_u8(vectMask, res.vect_u8, src.vect_u8);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_avg_epu8_neon(__mmask16 k, __m128i a, __m128i b)
{
    __m128i res;
    res = _mm_mask_avg_epu8(_mm_setzero_si128(), k, a, b);
    return res;
}

__m128i _mm_mask_mulhrs_epi16(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    uint16x8_t vectMask = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    res = _mm_mulhrs_epi16(a, b);
    res.vect_s16 = vbslq_s16(vectMask, res.vect_s16, src.vect_s16);
    return res;
}

__m128i _mm_maskz_mulhrs_epi16(__mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    res = _mm_mask_mulhrs_epi16(_mm_setzero_si128(), k, a, b);
    return res;
}

__m128i _mm_mask_shufflehi_epi16(__m128i src, __mmask8 k, __m128i a, int imm8)
{
    __m128i dst;
    uint16x8_t vectMask = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    dst = _mm_shufflehi_epi16(a, imm8);
    dst.vect_s16 = vbslq_s16(vectMask, dst.vect_s16, src.vect_s16);
    return dst;
}

__m128i _mm_maskz_shufflehi_epi16(__mmask8 k, __m128i a, int imm8)
{
    __m128i dst;
    dst = _mm_mask_shufflehi_epi16(_mm_setzero_si128(), k, a, imm8);
    return dst;
}

__m128i _mm_mask_shufflelo_epi16(__m128i src, __mmask8 k, __m128i a, int imm8)
{
    __m128i dst;
    uint16x8_t vectMask = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    dst = _mm_shufflelo_epi16(a, imm8);
    dst.vect_s16 = vbslq_s16(vectMask, dst.vect_s16, src.vect_s16);
    return dst;
}

__m128i _mm_maskz_shufflelo_epi16(__mmask8 k, __m128i a, int imm8)
{
    __m128i dst;
    dst = _mm_mask_shufflelo_epi16(_mm_setzero_si128(), k, a, imm8);
    return dst;
}

void _mm_mask_cvtusepi16_storeu_epi8(void *base_addr, __mmask8 k, __m128i a)
{
    uint8_t *tmp_addr = (uint8_t *)base_addr;
    uint8x8_t narrow_a = vqmovn_u16(a.vect_u16);
    uint8x8_t addr_val = vld1_u8(tmp_addr);
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t flag = vtst_u8(vdup_n_u8(k), vectMask);
    uint8x8_t res = vbsl_u8(flag, narrow_a, addr_val);
    vst1_u8(tmp_addr, res);
}

void _mm_mask_cvtusepi32_storeu_epi16(void *base_addr, __mmask8 k, __m128i a)
{
    uint16x4_t res = vqmovn_u32(a.vect_u32);
    uint16x4_t src = vld1_u16((uint16_t *)base_addr);
    uint16x4_t flag = vtst_u16(vdup_n_u16(k & 0xF), vld1_u16(g_mask_epi16));
    res = vbsl_u16(flag, res, src);
    vst1_u16((uint16_t *)base_addr, res);
}

void _mm_mask_cvtusepi32_storeu_epi8(void *base_addr, __mmask8 k, __m128i a)
{
    __m128i tmp;
    uint16x4_t zero_mask_16x4 = vdup_n_u16(0);
    tmp.vect_u16 = vcombine_u16(vqmovn_u32(a.vect_u32), zero_mask_16x4);
    uint8x8_t res = vqmovn_u16(tmp.vect_u16);
    uint8x8_t src = vld1_u8((uint8_t *)base_addr);
    uint8x8_t flag = vtst_u8(vdup_n_u8(k & 0xF), vld1_u8(g_mask_epi8));
    res = vbsl_u8(flag, res, src);
    vst1_u8((uint8_t *)base_addr, res);
}

void _mm_mask_cvtusepi64_storeu_epi16(void *base_addr, __mmask8 k, __m128i a)
{
    uint32x2_t zero_mask_32x2 = vdup_n_u32(0);
    uint32x4_t tmp = vcombine_u32(vqmovn_u64(a.vect_u64), zero_mask_32x2);
    uint16x4_t res = vqmovn_u32(tmp);
    uint16x4_t src = vld1_u16((uint16_t *)base_addr);
    uint16x4_t flag = vtst_u16(vdup_n_u16(k & 0x3), vld1_u16(g_mask_epi16));
    res = vbsl_u16(flag, res, src);
    vst1_u16((uint16_t *)base_addr, res);
}

void _mm_mask_cvtusepi64_storeu_epi32(void *base_addr, __mmask8 k, __m128i a)
{
    uint32x2_t res = vqmovn_u64(a.vect_u64);
    uint32x2_t src = vld1_u32((uint32_t *)base_addr);
    uint32x2_t flag = vtst_u32(vdup_n_u32(k & 0x3), vld1_u32(g_mask_epi32));
    res = vbsl_u32(flag, res, src);
    vst1_u32((uint32_t *)base_addr, res);
}

void _mm_mask_cvtusepi64_storeu_epi8(void *base_addr, __mmask8 k, __m128i a)
{
    __m64 zeroMask;
    __m128i tmp;

    zeroMask.vect_u16 = vdup_n_u16(0);
    tmp.vect_u32 = vcombine_u32(vqmovn_u64(a.vect_u64), zeroMask.vect_u32);
    tmp.vect_u16 = vcombine_u16(vqmovn_u32(tmp.vect_u32), zeroMask.vect_u16);
    uint8x8_t res = vqmovn_u16(tmp.vect_u16);

    uint8x8_t src = vld1_u8((uint8_t *)base_addr);
    uint8x8_t flag = vtst_u8(vdup_n_u8(k & 0x3), vld1_u8(g_mask_epi8));
    res = vbsl_u8(flag, res, src);
    vst1_u8((uint8_t *)base_addr, res);
}

__m128d _mm_mask_getmant_pd(__m128d src, __mmask8 k, __m128d a, _MM_MANTISSA_NORM_ENUM interv,
    _MM_MANTISSA_SIGN_ENUM sc)
{
    __m128d res = _mm_getmant_pd(a, interv, sc);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, mask);
    res.vect_f64 = vbslq_f64(flagK, res.vect_f64, src.vect_f64);
    return res;
}

__m128d _mm_maskz_getmant_pd(__mmask8 k, __m128d a, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc)
{
    return _mm_mask_getmant_pd(_mm_setzero_pd(), k, a, interv, sc);
}

__m128 _mm_mask_getmant_ps(__m128 src, __mmask8 k, __m128 a, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc)
{
    __m128 res = _mm_getmant_ps(a, interv, sc);
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, mask);
    res.vect_f32 = vbslq_f32(flagK, res.vect_f32, src.vect_f32);
    return res;
}

__m128 _mm_maskz_getmant_ps(__mmask8 k, __m128 a, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc)
{
    return _mm_mask_getmant_ps(_mm_setzero_ps(), k, a, interv, sc);
}

__m128d _mm_mask_getmant_sd(__m128d src, __mmask8 k, __m128d a, __m128d b, _MM_MANTISSA_NORM_ENUM interv,
    _MM_MANTISSA_SIGN_ENUM sc)
{
    __m128d res = _mm_getmant_sd(a, b, interv, sc);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k | 0xe);
    uint64x2_t flagK = vtstq_u64(vectK, mask);
    res.vect_f64 = vbslq_f64(flagK, res.vect_f64, src.vect_f64);
    return res;
}

__m128d _mm_maskz_getmant_sd(__mmask8 k, __m128d a, __m128d b, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc)
{
    return _mm_mask_getmant_sd(_mm_setzero_pd(), k, a, b, interv, sc);
}

__m128d _mm_mask_getmant_round_sd(__m128d src, __mmask8 k, __m128d a, __m128d b, _MM_MANTISSA_NORM_ENUM interv,
    _MM_MANTISSA_SIGN_ENUM sc, int sae)
{
    (void)sae;
    return _mm_mask_getmant_sd(src, k, a, b, interv, sc);
}

__m128d _mm_maskz_getmant_round_sd(__mmask8 k, __m128d a, __m128d b, _MM_MANTISSA_NORM_ENUM interv,
    _MM_MANTISSA_SIGN_ENUM sc, int sae)
{
    (void)sae;
    return _mm_maskz_getmant_sd(k, a, b, interv, sc);
}

__m128 _mm_mask_getmant_ss(__m128 src, __mmask8 k, __m128 a, __m128 b, _MM_MANTISSA_NORM_ENUM interv,
    _MM_MANTISSA_SIGN_ENUM sc)
{
    __m128 res = _mm_getmant_ss(a, b, interv, sc);
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k | 0xe);
    uint32x4_t flagK = vtstq_u32(vectK, mask);
    res.vect_f32 = vbslq_f32(flagK, res.vect_f32, src.vect_f32);
    return res;
}

__m128 _mm_maskz_getmant_ss(__mmask8 k, __m128 a, __m128 b, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc)
{
    return _mm_mask_getmant_ss(_mm_setzero_ps(), k, a, b, interv, sc);
}

__m128 _mm_mask_getmant_round_ss(__m128 src, __mmask8 k, __m128 a, __m128 b, _MM_MANTISSA_NORM_ENUM interv,
    _MM_MANTISSA_SIGN_ENUM sc, int sae)
{
    (void)sae;
    return _mm_mask_getmant_ss(src, k, a, b, interv, sc);
}

__m128 _mm_maskz_getmant_round_ss(__mmask8 k, __m128 a, __m128 b, _MM_MANTISSA_NORM_ENUM interv,
    _MM_MANTISSA_SIGN_ENUM sc, int sae)
{
    (void)sae;
    return _mm_maskz_getmant_ss(k, a, b, interv, sc);
}

__m128i _mm_mask_dbsad_epu8(__m128i src, __mmask8 k, __m128i a, __m128i b, int imm8)
{
    __m128i res = _mm_dbsad_epu8(a, b, imm8);
    uint16x8_t vectK = vdupq_n_u16(k);
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    res.vect_u16 = vbslq_u16(vtstq_u16(vectK, vectMask), res.vect_u16, src.vect_u16);
    return res;
}

__m128i _mm_maskz_dbsad_epu8(__mmask8 k, __m128i a, __m128i b, int imm8)
{
    __m128i src = _mm_setzero_si128();
    return _mm_mask_dbsad_epu8(src, k, a, b, imm8);
}

__m128d _mm_mask_fixupimm_pd(__m128d a, __mmask8 k, __m128d b, __m128i c, int imm8)
{
    __m128d res = _mm_fixupimm_pd(a, b, c, imm8);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, mask);
    res.vect_f64 = vbslq_f64(flagK, res.vect_f64, a.vect_f64);
    return res;
}

__m128d _mm_maskz_fixupimm_pd(__mmask8 k, __m128d a, __m128d b, __m128i c, int imm8)
{
    __m128d res = _mm_fixupimm_pd(a, b, c, imm8);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK = vtstq_u64(vectK, mask);
    res.vect_f64 = vbslq_f64(flagK, res.vect_f64, vdupq_n_f64(0.0));
    return res;
}

__m128 _mm_mask_fixupimm_ps(__m128 a, __mmask8 k, __m128 b, __m128i c, int imm8)
{
    __m128 res = _mm_fixupimm_ps(a, b, c, imm8);
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, mask);
    res.vect_f32 = vbslq_f32(flagK, res.vect_f32, a.vect_f32);
    return res;
}

__m128 _mm_maskz_fixupimm_ps(__mmask8 k, __m128 a, __m128 b, __m128i c, int imm8)
{
    __m128 res = _mm_fixupimm_ps(a, b, c, imm8);
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vectK, mask);
    res.vect_f32 = vbslq_f32(flagK, res.vect_f32, vdupq_n_f32(0.0));
    return res;
}

__m128d _mm_mask_fixupimm_sd(__m128d a, __mmask8 k, __m128d b, __m128i c, int imm8)
{
    __m128d res = _mm_fixupimm_sd(a, b, c, imm8);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k | 0xe);
    uint64x2_t flagK = vtstq_u64(vectK, mask);
    res.vect_f64 = vbslq_f64(flagK, res.vect_f64, a.vect_f64);
    return res;
}

__m128d _mm_maskz_fixupimm_sd(__mmask8 k, __m128d a, __m128d b, __m128i c, int imm8)
{
    __m128d res = _mm_fixupimm_sd(a, b, c, imm8);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k | 0xe);
    uint64x2_t flagK = vtstq_u64(vectK, mask);
    res.vect_f64 = vbslq_f64(flagK, res.vect_f64, vdupq_n_f64(0.0));
    return res;
}

__m128d _mm_mask_fixupimm_round_sd(__m128d a, __mmask8 k, __m128d b, __m128i c, int imm8, int sae)
{
    (void)sae;
    return _mm_mask_fixupimm_sd(a, k, b, c, imm8);
}

__m128d _mm_maskz_fixupimm_round_sd(__mmask8 k, __m128d a, __m128d b, __m128i c, int imm8, int sae)
{
    (void)sae;
    return _mm_maskz_fixupimm_sd(k, a, b, c, imm8);
}

__m128 _mm_mask_fixupimm_ss(__m128 a, __mmask8 k, __m128 b, __m128i c, int imm8)
{
    __m128 res = _mm_fixupimm_ss(a, b, c, imm8);
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k | 0xe);
    uint32x4_t flagK = vtstq_u32(vectK, mask);
    res.vect_f32 = vbslq_f32(flagK, res.vect_f32, a.vect_f32);
    return res;
}

__m128 _mm_maskz_fixupimm_ss(__mmask8 k, __m128 a, __m128 b, __m128i c, int imm8)
{
    __m128 res = _mm_fixupimm_ss(a, b, c, imm8);
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k | 0xe);
    uint32x4_t flagK = vtstq_u32(vectK, mask);
    res.vect_f32 = vbslq_f32(flagK, res.vect_f32, vdupq_n_f32(0.0f));
    return res;
}

__m128 _mm_mask_fixupimm_round_ss(__m128 a, __mmask8 k, __m128 b, __m128i c, int imm8, int sae)
{
    (void)sae;
    return _mm_mask_fixupimm_ss(a, k, b, c, imm8);
}

__m128 _mm_maskz_fixupimm_round_ss(__mmask8 k, __m128 a, __m128 b, __m128i c, int imm8, int sae)
{
    (void)sae;
    return _mm_maskz_fixupimm_ss(k, a, b, c, imm8);
}

void _mm_mask_i32scatter_pd(void *base_addr, __mmask8 k, __m128i vindex, __m128d a, const int scale)
{
    int64_t addr[0x2];
    float64_t tmp[0x2];

    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, 1) * scale;

    vst1q_f64(tmp, a.vect_f64);
    if (k & 1) {
        *(float64_t *)addr[0] = tmp[0];
    }
    if (k & 0x2) {
        *(float64_t *)addr[1] = tmp[1];
    }
}

#if (defined(TARGET_AVX2NEON) && (TARGET_AVX2NEON == 1)) ||\
    (defined(TARGET_AVX2SVE512) && TARGET_AVX2SVE512 == 1)
STRONG_ALIAS(_mm_mask_abs_epi8_neon, _mm_mask_abs_epi8);
STRONG_ALIAS(_mm_mask_abs_epi16_neon, _mm_mask_abs_epi16)
STRONG_ALIAS(_mm_mask_abs_epi32_neon, _mm_mask_abs_epi32)
STRONG_ALIAS(_mm_mask_abs_epi64_neon, _mm_mask_abs_epi64)
STRONG_ALIAS(_mm_maskz_abs_epi8_neon, _mm_maskz_abs_epi8)
STRONG_ALIAS(_mm_maskz_abs_epi16_neon, _mm_maskz_abs_epi16)
STRONG_ALIAS(_mm_maskz_abs_epi32_neon, _mm_maskz_abs_epi32)
STRONG_ALIAS(_mm_maskz_abs_epi64_neon, _mm_maskz_abs_epi64)
STRONG_ALIAS(_mm_mask_and_epi32_neon, _mm_mask_and_epi32)
STRONG_ALIAS(_mm_mask_and_ps_neon, _mm_mask_and_ps)
STRONG_ALIAS(_mm_maskz_and_epi32_neon, _mm_maskz_and_epi32)
STRONG_ALIAS(_mm_maskz_and_epi64_neon, _mm_maskz_and_epi64)
STRONG_ALIAS(_mm_maskz_and_ps_neon, _mm_maskz_and_ps)
STRONG_ALIAS(_mm_maskz_and_pd_neon, _mm_maskz_and_pd)
STRONG_ALIAS(_mm_mask_andnot_epi32_neon, _mm_mask_andnot_epi32)
STRONG_ALIAS(_mm_mask_andnot_ps_neon, _mm_mask_andnot_ps)
STRONG_ALIAS(_mm_mask_andnot_pd_neon, _mm_mask_andnot_pd)
STRONG_ALIAS(_mm_maskz_andnot_epi32_neon, _mm_maskz_andnot_epi32)
STRONG_ALIAS(_mm_maskz_andnot_epi64_neon, _mm_maskz_andnot_epi64)
STRONG_ALIAS(_mm_maskz_andnot_ps_neon, _mm_maskz_andnot_ps)
STRONG_ALIAS(_mm_maskz_andnot_pd_neon, _mm_maskz_andnot_pd)
STRONG_ALIAS(_mm_mask_blend_epi8_neon, _mm_mask_blend_epi8)
STRONG_ALIAS(_mm_mask_blend_epi16_neon, _mm_mask_blend_epi16)
STRONG_ALIAS(_mm_mask_blend_epi32_neon, _mm_mask_blend_epi32)
STRONG_ALIAS(_mm_mask_blend_ps_neon, _mm_mask_blend_ps)
STRONG_ALIAS(_mm_mask_blend_pd_neon, _mm_mask_blend_pd)
STRONG_ALIAS(_mm_mask_add_epi8_neon, _mm_mask_add_epi8)
STRONG_ALIAS(_mm_mask_add_epi16_neon, _mm_mask_add_epi16)
STRONG_ALIAS(_mm_mask_add_epi32_neon, _mm_mask_add_epi32)
STRONG_ALIAS(_mm_mask_add_ps_neon, _mm_mask_add_ps)
STRONG_ALIAS(_mm_mask_add_round_ss_neon, _mm_mask_add_round_ss)
STRONG_ALIAS(_mm_mask_add_round_sd_neon, _mm_mask_add_round_sd)
STRONG_ALIAS(_mm_maskz_add_epi8_neon, _mm_maskz_add_epi8)
STRONG_ALIAS(_mm_maskz_add_epi16_neon, _mm_maskz_add_epi16)
STRONG_ALIAS(_mm_maskz_add_epi32_neon, _mm_maskz_add_epi32)
STRONG_ALIAS(_mm_maskz_add_epi64_neon, _mm_maskz_add_epi64)
STRONG_ALIAS(_mm_maskz_add_ps_neon, _mm_maskz_add_ps)
STRONG_ALIAS(_mm_maskz_add_ss_neon, _mm_maskz_add_ss)
STRONG_ALIAS(_mm_maskz_add_pd_neon, _mm_maskz_add_pd)
STRONG_ALIAS(_mm_maskz_add_sd_neon, _mm_maskz_add_sd)
STRONG_ALIAS(_mm_maskz_add_round_ss_neon, _mm_maskz_add_round_ss)
STRONG_ALIAS(_mm_maskz_add_round_sd_neon, _mm_maskz_add_round_sd)
STRONG_ALIAS(_mm_mask_alignr_epi8_neon, _mm_mask_alignr_epi8)
STRONG_ALIAS(_mm_mask_alignr_epi32_neon, _mm_mask_alignr_epi32)
STRONG_ALIAS(_mm_mask_avg_epu8_neon, _mm_mask_avg_epu8)
STRONG_ALIAS(_mm_mask_avg_epu16_neon, _mm_mask_avg_epu16)
STRONG_ALIAS(_mm_maskz_avg_epu8_neon, _mm_maskz_avg_epu8)
STRONG_ALIAS(_mm_maskz_avg_epu16_neon, _mm_maskz_avg_epu16)
STRONG_ALIAS(_mm_mask_broadcastb_epi8_neon, _mm_mask_broadcastb_epi8)
STRONG_ALIAS(_mm_mask_broadcastw_epi16_neon, _mm_mask_broadcastw_epi16)
STRONG_ALIAS(_mm_mask_broadcastd_epi32_neon, _mm_mask_broadcastd_epi32)
STRONG_ALIAS(_mm_mask_broadcastq_epi64_neon, _mm_mask_broadcastq_epi64)
STRONG_ALIAS(_mm_mask_broadcastss_ps_neon, _mm_mask_broadcastss_ps)
STRONG_ALIAS(_mm_maskz_broadcastb_epi8_neon, _mm_maskz_broadcastb_epi8)
STRONG_ALIAS(_mm_maskz_broadcastw_epi16_neon, _mm_maskz_broadcastw_epi16)
STRONG_ALIAS(_mm_cmp_epi8_mask_neon, _mm_cmp_epi8_mask)
STRONG_ALIAS(_mm_cmp_epi16_mask_neon, _mm_cmp_epi16_mask)
STRONG_ALIAS(_mm_cmp_epi32_mask_neon, _mm_cmp_epi32_mask)
STRONG_ALIAS(_mm_cmp_epi64_mask_neon, _mm_cmp_epi64_mask)
STRONG_ALIAS(_mm_cmp_epu8_mask_neon, _mm_cmp_epu8_mask)
STRONG_ALIAS(_mm_cmp_epu16_mask_neon, _mm_cmp_epu16_mask)
STRONG_ALIAS(_mm_cmp_epu32_mask_neon, _mm_cmp_epu32_mask)
STRONG_ALIAS(_mm_cmp_epu64_mask_neon, _mm_cmp_epu64_mask)
STRONG_ALIAS(_mm_cmp_ps_mask_neon, _mm_cmp_ps_mask)
STRONG_ALIAS(_mm_cmp_ss_mask_neon, _mm_cmp_ss_mask)
STRONG_ALIAS(_mm_cmp_pd_mask_neon, _mm_cmp_pd_mask)
STRONG_ALIAS(_mm_cmp_sd_mask_neon, _mm_cmp_sd_mask)
STRONG_ALIAS(_mm_cmp_round_ss_mask_neon, _mm_cmp_round_ss_mask)
STRONG_ALIAS(_mm_cmp_round_sd_mask_neon, _mm_cmp_round_sd_mask)
STRONG_ALIAS(_mm_mask_cmp_epi8_mask_neon, _mm_mask_cmp_epi8_mask)
STRONG_ALIAS(_mm_mask_cmp_epi16_mask_neon, _mm_mask_cmp_epi16_mask)
STRONG_ALIAS(_mm_mask_cmp_epi32_mask_neon, _mm_mask_cmp_epi32_mask)
STRONG_ALIAS(_mm_mask_cmp_epi64_mask_neon, _mm_mask_cmp_epi64_mask)
STRONG_ALIAS(_mm_mask_cmp_epu8_mask_neon, _mm_mask_cmp_epu8_mask)
STRONG_ALIAS(_mm_mask_cmp_epu16_mask_neon, _mm_mask_cmp_epu16_mask)
STRONG_ALIAS(_mm_mask_cmp_epu32_mask_neon, _mm_mask_cmp_epu32_mask)
STRONG_ALIAS(_mm_mask_cmp_epu64_mask_neon, _mm_mask_cmp_epu64_mask)
STRONG_ALIAS(_mm_mask_cmp_ps_mask_neon, _mm_mask_cmp_ps_mask)
STRONG_ALIAS(_mm_mask_cmp_ss_mask_neon, _mm_mask_cmp_ss_mask)
STRONG_ALIAS(_mm_mask_cmp_pd_mask_neon, _mm_mask_cmp_pd_mask)
STRONG_ALIAS(_mm_mask_cmp_sd_mask_neon, _mm_mask_cmp_sd_mask)
STRONG_ALIAS(_mm_mask_cvtepi32_epi8_neon, _mm_mask_cvtepi32_epi8)
STRONG_ALIAS(_mm_mask_cvtepi32_ps_neon, _mm_mask_cvtepi32_ps)
STRONG_ALIAS(_mm_mask_cvtepi32_pd_neon, _mm_mask_cvtepi32_pd)
STRONG_ALIAS(_mm_mask_cvtepi64_epi8_neon, _mm_mask_cvtepi64_epi8)
STRONG_ALIAS(_mm_mask_cvtepi64_epi16_neon, _mm_mask_cvtepi64_epi16)
STRONG_ALIAS(_mm_mask_cvtepi64_epi32_neon, _mm_mask_cvtepi64_epi32)
STRONG_ALIAS(_mm_mask_cvtepi64_ps_neon, _mm_mask_cvtepi64_ps)
STRONG_ALIAS(_mm_mask_cvtepi64_pd_neon, _mm_mask_cvtepi64_pd)
STRONG_ALIAS(_mm_maskz_cvtepi8_epi32_neon, _mm_maskz_cvtepi8_epi32)
STRONG_ALIAS(_mm_maskz_cvtepi8_epi64_neon, _mm_maskz_cvtepi8_epi64)
STRONG_ALIAS(_mm_maskz_cvtepi32_epi8_neon, _mm_maskz_cvtepi32_epi8)
STRONG_ALIAS(_mm_maskz_cvtepi32_ps_neon, _mm_maskz_cvtepi32_ps)
STRONG_ALIAS(_mm_maskz_cvtepi32_pd_neon, _mm_maskz_cvtepi32_pd)
STRONG_ALIAS(_mm_maskz_cvtepi64_epi8_neon, _mm_maskz_cvtepi64_epi8)
STRONG_ALIAS(_mm_maskz_cvtepi64_epi16_neon, _mm_maskz_cvtepi64_epi16)
STRONG_ALIAS(_mm_maskz_cvtepi64_epi32_neon, _mm_maskz_cvtepi64_epi32)
STRONG_ALIAS(_mm_maskz_cvtepi64_ps_neon, _mm_maskz_cvtepi64_ps)
STRONG_ALIAS(_mm_maskz_cvtepi64_pd_neon, _mm_maskz_cvtepi64_pd)
STRONG_ALIAS(_mm_mask_cvtepi64_storeu_epi8_neon, _mm_mask_cvtepi64_storeu_epi8)
STRONG_ALIAS(_mm_mask_compress_epi8_neon, _mm_mask_compress_epi8)
STRONG_ALIAS(_mm_mask_compress_epi16_neon, _mm_mask_compress_epi16)
STRONG_ALIAS(_mm_maskz_compress_epi8_neon, _mm_maskz_compress_epi8)
STRONG_ALIAS(_mm_maskz_compress_epi16_neon, _mm_maskz_compress_epi16)
STRONG_ALIAS(_mm_maskz_compress_epi32_neon, _mm_maskz_compress_epi32)
STRONG_ALIAS(_mm_maskz_compress_epi64_neon, _mm_maskz_compress_epi64)
STRONG_ALIAS(_mm_maskz_compress_ps_neon, _mm_maskz_compress_ps)
STRONG_ALIAS(_mm_maskz_compress_pd_neon, _mm_maskz_compress_pd)
STRONG_ALIAS(_mm_mask_conflict_epi32_neon, _mm_mask_conflict_epi32)
STRONG_ALIAS(_mm_mask_conflict_epi64_neon, _mm_mask_conflict_epi64)
STRONG_ALIAS(_mm_maskz_conflict_epi64_neon, _mm_maskz_conflict_epi64)
STRONG_ALIAS(_mm_mask_cvt_roundsd_ss_neon, _mm_mask_cvt_roundsd_ss)
STRONG_ALIAS(_mm_mask_cvt_roundss_sd_neon, _mm_mask_cvt_roundss_sd)
STRONG_ALIAS(_mm_maskz_cvt_roundps_ph_neon, _mm_maskz_cvt_roundps_ph)
STRONG_ALIAS(_mm_maskz_cvt_roundsd_ss_neon, _mm_maskz_cvt_roundsd_ss)
STRONG_ALIAS(_mm_maskz_cvt_roundss_sd_neon, _mm_maskz_cvt_roundss_sd)

#endif
