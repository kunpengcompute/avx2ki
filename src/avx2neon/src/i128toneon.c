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

__m128i _mm_cmpgt_epi64(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_u64 = vcgtq_s64(a.vect_s64, b.vect_s64);
    return dst;
}

int _mm_cmpistrz(__m128i a, __m128i b, const int imm8)
{
    union {
        uint16x8_t u16;
        uint8x16_t u8;
        uint64_t u64[2];
    } Tmp Mem128Align;

    UNUSED(a);

    if (LIKELY(imm8 & 0x01))
        Tmp.u16 = vceqq_u16(vdupq_n_u16(0x0), b.vect_u16);
    else
        Tmp.u8 = vceqq_u8(vdupq_n_u8(0x0), b.vect_u8);
    return (Tmp.u64[0] | Tmp.u64[1]) ? 1 : 0;
}

FORCE_INLINE
int func_pcmpistrx(__m128i a, __m128i b, int *varb, int *boundary, const int imm8)
{
    int bound = (imm8 & 0x01) ? 0x8 : 0x10;
    *boundary = bound;
    int i, la, lb;
    if (imm8 & 0x01) {
        short *pa = (short *)&a;
        short *pb = (short *)&b;
        for (i = 0; i < bound; i++) {
            if (*(pa + i) == 0) {
                break;
            }
        }
        la = i;
        for (i = 0; i < bound; i++) {
            if (*(pb + i) == 0) {
                break;
            }
        }
        lb = i;
    } else {
        char *pa = (char *)&a;
        char *pb = (char *)&b;
        for (i = 0; i < bound; i++) {
            if (*(pa + i) == 0) {
                break;
            }
        }
        la = i;
        for (i = 0; i < bound; i++) {
            if (*(pb + i) == 0) {
                break;
            }
        }
        lb = i;
    }
    *varb = lb;
    int r2 = g_CmpestrFuncList[imm8 & 0x0f].cmpFun(a, la, b, lb);
    r2 = neg_fun(r2, lb, imm8, bound);
    return r2;
}

__m128i _mm_cmpistrm(__m128i a, __m128i b, const int imm8)
{
    __m128i dst;
    int lb, bound;
    int r2 = func_pcmpistrx(a, b, &lb, &bound, imm8);
    dst.vect_u8 = vdupq_n_u8(0);
    if (imm8 & 0x40) {
        if (bound == 0x8) {
            uint16x8_t tmp = vtstq_u16(vdupq_n_u16(r2), vld1q_u16(g_mask_epi16));
            dst.vect_u16 = vbslq_u16(tmp, vdupq_n_u16(-1), dst.vect_u16);
        } else {
            uint8x16_t vect_r2 = vcombine_u8(vdup_n_u8(r2), vdup_n_u8(r2 >> 0x8));
            uint8x16_t tmp = vtstq_u8(vect_r2, vld1q_u8(g_mask_epi8));
            dst.vect_u8 = vbslq_u8(tmp, vdupq_n_u8(-1), dst.vect_u8);
        }
    } else {
        if (bound == 0x10) {
            dst.vect_u16 = vsetq_lane_u16(r2 & 0xffff, dst.vect_u16, 0);
        } else {
            dst.vect_u8 = vsetq_lane_u8(r2 & 0xff, dst.vect_u8, 0);
        }
    }

    return dst;
}

int _mm_cmpistro(__m128i a, __m128i b, const int imm8)
{
    int lb, bound;
    int r2 = func_pcmpistrx(a, b, &lb, &bound, imm8);
    return (r2 & 1);
}

int _mm_cmpistri(__m128i a, __m128i b, const int imm8)
{
    int lb, bound;
    int r2 = func_pcmpistrx(a, b, &lb, &bound, imm8);
    return (r2 == 0) ? bound : ((imm8 & 0x40) ? (0x1F - __builtin_clz(r2)) : __builtin_ctz(r2));
}

int _mm_cmpistrc(__m128i a, __m128i b, const int imm8)
{
    int lb, bound;
    int r2 = func_pcmpistrx(a, b, &lb, &bound, imm8);
    return (r2 != 0);
}

int _mm_cmpistra(__m128i a, __m128i b, const int imm8)
{
    int lb, bound;
    int r2 = func_pcmpistrx(a, b, &lb, &bound, imm8);
    return ((r2 == 0) && (abs(lb) >= bound));
}

int _mm_cmpestro(__m128i a, int la, __m128i b, int lb, const int imm8)
{
    int bound = (imm8 & 0x01) ? 0x8 : 0x10;
    __asm__ __volatile__("eor w0, %w[a], %w[a], asr31          \n\t"
        "sub %w[a], w0, %w[a], asr31          \n\t"
        "eor w1, %w[b], %w[b], asr31          \n\t"
        "sub %w[b], w1, %w[b], asr31          \n\t"
        "cmp %w[a], %w[bd]                  \n\t"
        "csel %w[a], %w[bd], %w[a], gt      \n\t"
        "cmp %w[b], %w[bd]                  \n\t"
        "csel %w[b], %w[bd], %w[b], gt      \n\t"
        : [ a ] "+r"(la), [ b ] "+r"(lb)
        : [ bd ] "r"(bound)
        : "w0", "w1");

    int r2 = g_CmpestrFuncList[imm8 & 0x0f].cmpFun(a, la, b, lb);
    r2 = neg_fun(r2, lb, imm8, bound);
    return (r2 & 1);
}

int _mm_cmpestrc(__m128i a, int la, __m128i b, int lb, const int imm8)
{
    int bound = (imm8 & 0x01) ? 0x8 : 0x10;
    __asm__ __volatile__("eor w0, %w[a], %w[a], asr31          \n\t"
        "sub %w[a], w0, %w[a], asr31          \n\t"
        "eor w1, %w[b], %w[b], asr31          \n\t"
        "sub %w[b], w1, %w[b], asr31          \n\t"
        "cmp %w[a], %w[bd]                  \n\t"
        "csel %w[a], %w[bd], %w[a], gt      \n\t"
        "cmp %w[b], %w[bd]                  \n\t"
        "csel %w[b], %w[bd], %w[b], gt      \n\t"
        : [ a ] "+r"(la), [ b ] "+r"(lb)
        : [ bd ] "r"(bound)
        : "w0", "w1");

    int r2 = g_CmpestrFuncList[imm8 & 0x0f].cmpFun(a, la, b, lb);
    r2 = neg_fun(r2, lb, imm8, bound);
    return (r2 != 0);
}

int _mm_cmpestra(__m128i a, int la, __m128i b, int lb, const int imm8)
{
    int bound = (imm8 & 0x01) ? 0x8 : 0x10;
    __asm__ __volatile__("eor w0, %w[a], %w[a], asr31          \n\t"
        "sub %w[a], w0, %w[a], asr31          \n\t"
        "eor w1, %w[b], %w[b], asr31          \n\t"
        "sub %w[b], w1, %w[b], asr31          \n\t"
        "cmp %w[a], %w[bd]                  \n\t"
        "csel %w[a], %w[bd], %w[a], gt      \n\t"
        "cmp %w[b], %w[bd]                  \n\t"
        "csel %w[b], %w[bd], %w[b], gt      \n\t"
        : [ a ] "+r"(la), [ b ] "+r"(lb)
        : [ bd ] "r"(bound)
        : "w0", "w1");

    int r2 = g_CmpestrFuncList[imm8 & 0x0f].cmpFun(a, la, b, lb);
    r2 = neg_fun(r2, lb, imm8, bound);
    return ((r2 == 0) && (abs(lb) >= bound));
}

__m128d _mm_addsub_pd(__m128d a, __m128d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (j % 0x2 == 0) {
            tempValue = vgetq_f64_128(a, i) - vgetq_f64_128(b, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_128(a, i) + vgetq_f64_128(b, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }
    return dst;
}

__m128 _mm_addsub_ps(__m128 a, __m128 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (j % 0x2 == 0) {
            tempValue = vgetq_f32_128(a, i) - vgetq_f32_128(b, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_128(a, i) + vgetq_f32_128(b, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }
    return dst;
}

__m128d _mm_hadd_pd(__m128d a, __m128d b)
{
    __m128d dst;
    dst.vect_f64[0] = a.vect_f64[1] + a.vect_f64[0];
    dst.vect_f64[1] = b.vect_f64[1] + b.vect_f64[0];
    return dst;
}

__m128 _mm_hadd_ps(__m128 a, __m128 b)
{
    __m128 dst;
    dst.vect_f32[0] = a.vect_f32[1] + a.vect_f32[0];
    dst.vect_f32[1] = a.vect_f32[0x3] + a.vect_f32[0x2];
    dst.vect_f32[0x2] = b.vect_f32[1] + b.vect_f32[0];
    dst.vect_f32[0x3] = b.vect_f32[0x3] + b.vect_f32[0x2];
    return dst;
}

__m128d _mm_hsub_pd(__m128d a, __m128d b)
{
    float64_t tempValue;
    __m128d dst;
    tempValue = vgetq_f64_128(a, 0) - vgetq_f64_128(a, 0x40);
    vsetq_f64_128(&dst, 0, tempValue);
    tempValue = vgetq_f64_128(b, 0) - vgetq_f64_128(b, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);
    return dst;
}

__m128 _mm_hsub_ps(__m128 a, __m128 b)
{
    float32_t tempValue;
    __m128 dst;
    tempValue = vgetq_f32_128(a, 0) - vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0, tempValue);
    tempValue = vgetq_f32_128(a, 0x40) - vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(b, 0) - vgetq_f32_128(b, 0x20);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(b, 0x40) - vgetq_f32_128(b, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);
    return dst;
}

__m128d _mm_movedup_pd(__m128d a)
{
    float64_t tempValue;
    __m128d dst;
    tempValue = vgetq_f64_128(a, 0);
    vsetq_f64_128(&dst, 0, tempValue);
    tempValue = vgetq_f64_128(a, 0);
    vsetq_f64_128(&dst, 0x40, tempValue);
    return dst;
}

__m128 _mm_movehdup_ps(__m128 a)
{
    float32_t tempValue;
    __m128 dst;
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0, tempValue);
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);
    return dst;
}

__m128 _mm_moveldup_ps(__m128 a)
{
    float32_t tempValue;
    __m128 dst;
    tempValue = vgetq_f32_128(a, 0);
    vsetq_f32_128(&dst, 0, tempValue);
    tempValue = vgetq_f32_128(a, 0);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x60, tempValue);
    return dst;
}

__m128i _mm_cvtepi16_epi32(__m128i a)
{
    __m128i res;
    res.vect_s32 = vmovl_s16(vget_low_s16(a.vect_s16));
    return res;
}

__m128i _mm_cvtepu8_epi16(__m128i a)
{
    __m128i res;
    uint8x8_t temp = vget_low_u8(a.vect_u8);
    res.vect_u16 = vmovl_u8(temp);
    return res;
}

__m128d _mm_ceil_pd(__m128d a)
{
    float64x2_t res = { 0.0 };
    res = vsetq_lane_f64(ceil(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(ceil(vgetq_lane_f64(a.vect_f64, 1)), res, 1);

    __m128d ret;
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_ceil_ps(__m128 a)
{
    __m128 ret = { 0.0f };
    float32x4_t res = { 0.0f };
    res = vsetq_lane_f32(ceil(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(ceil(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(ceil(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(ceil(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

__m128d _mm_ceil_sd(__m128d a, __m128d b)
{
    __m128d res = a;
    __m128d tmp = _mm_ceil_pd(b);
    res.vect_f64 = vcopyq_laneq_f64_inner(res.vect_f64, 0, tmp.vect_f64, 0);
    res.vect_f64 = vcopyq_laneq_f64_inner(res.vect_f64, 1, a.vect_f64, 1);

    return res;
}

__m128 _mm_ceil_ss(__m128 a, __m128 b)
{
    __m128 res = a;
    __m128 temp = _mm_ceil_ps(b);
    res.vect_f32 = vcopyq_laneq_f32_inner(res.vect_f32, 0, temp.vect_f32, 0);
    res.vect_f32 = vcopyq_laneq_f32_inner(res.vect_f32, 1, a.vect_f32, 1);
    res.vect_f32 = vcopyq_laneq_f32_inner(res.vect_f32, 0x2, a.vect_f32, 0x2);
    res.vect_f32 = vcopyq_laneq_f32_inner(res.vect_f32, 0x3, a.vect_f32, 0x3);

    return res;
}

__m128i _mm_cvtepu8_epi32(__m128i a)
{
    __m128i res = { 0 };
    res.vect_u8 = vcopyq_laneq_u8_inner(res.vect_u8, 0, a.vect_u8, 0);
    res.vect_u8 = vcopyq_laneq_u8_inner(res.vect_u8, 0x4, a.vect_u8, 1);
    res.vect_u8 = vcopyq_laneq_u8_inner(res.vect_u8, 0x8, a.vect_u8, 0x2);
    res.vect_u8 = vcopyq_laneq_u8_inner(res.vect_u8, 0xc, a.vect_u8, 0x3);

    return res;
}

__m128i _mm_cvtepu8_epi64(__m128i a)
{
    __m128i res = { 0 };
    res.vect_u8 = vcopyq_laneq_u8_inner(res.vect_u8, 0, a.vect_u8, 0);
    res.vect_u8 = vcopyq_laneq_u8_inner(res.vect_u8, 0x8, a.vect_u8, 1);

    return res;
}

__m128i _mm_cvtepi16_epi64(__m128i a)
{
    __m128i res;
    res.vect_s64 = vmovl_low_s32(vmovl_low_s16(a.vect_s16));

    return res;
}

__m128i _mm_insert_epi32(__m128i a, int i, const int imm8)
{
    __m128i res;
    const int lane = imm8 & 0x3;
    switch (lane) {
        case 0:
            __asm__ __volatile__("ins %0.s[0], %w1" : "=w"(res.vect_s32) : "r"(i), "0"(a.vect_s32) : /* No clobbers */);
            break;
        case 1:
            __asm__ __volatile__("ins %0.s[1], %w1" : "=w"(res.vect_s32) : "r"(i), "0"(a.vect_s32) : /* No clobbers */);
            break;
        case 0x2:
            __asm__ __volatile__("ins %0.s[0x2], %w1"
                : "=w"(res.vect_s32)
                : "r"(i), "0"(a.vect_s32)
                : /* No clobbers */);
            break;
        case 0x3:
            __asm__ __volatile__("ins %0.s[0x3], %w1"
                : "=w"(res.vect_s32)
                : "r"(i), "0"(a.vect_s32)
                : /* No clobbers */);
            break;
        default:
            break;
    }
    return res;
}

__m128i _mm_insert_epi64(__m128i a, __int64 i, const int imm8)
{
    __m128i res;
    const int lane = imm8 & 0x1;
    switch (lane) {
        case 0:
            __asm__ __volatile__("ins %0.d[0], %x1" : "=w"(res.vect_s64) : "r"(i), "0"(a.vect_s64) : /* No clobbers */);
            break;
        case 1:
            __asm__ __volatile__("ins %0.d[1], %x1" : "=w"(res.vect_s64) : "r"(i), "0"(a.vect_s64) : /* No clobbers */);
            break;
        default:
            break;
    }
    return res;
}

__m128 _mm_insert_ps(__m128 a, __m128 b, const int imm8)
{
    float32_t *ptrA = (float32_t *)&(a.vect_f32);
    float32_t *ptrB = (float32_t *)&(b.vect_f32);
    int8_t x = (imm8 >> 0x4) & 0x03;
    int8_t y = (imm8 >> 0x6) & 0x03;
    ptrA[x] = ptrB[y];

    __m128 res;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(imm8 & 0xf), vectMask);
    res.vect_f32 = vbslq_f32(flag, vdupq_n_f32(0.0f), a.vect_f32);
    return res;
}

__m128i _mm_blendv_epi8(__m128i a, __m128i b, __m128i mask)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xf; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&mask, i + 0x7)) {
            tempValue = vgetq_s8_128(b, i);
            vsetq_s8_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s8_128(a, i);
            vsetq_s8_128(&dst, i, tempValue);
        }
    }
    return dst;
}

__m128d _mm_blendv_pd(__m128d a, __m128d b, __m128d mask)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        if (get_double_bit((double *)&mask, i + 0x3f)) {
            tempValue = vgetq_f64_128(b, i);
            vsetq_f64_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_128(a, i);
            vsetq_f64_128(&dst, i, tempValue);
        }
    }
    return dst;
}

__m128 _mm_blendv_ps(__m128 a, __m128 b, __m128 mask)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (get_float_bit((float *)&mask, i + 0x1f)) {
            tempValue = vgetq_f32_128(b, i);
            vsetq_f32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_128(a, i);
            vsetq_f32_128(&dst, i, tempValue);
        }
    }
    return dst;
}

__m128i _mm_max_epi32(__m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (vgetq_s32_128(a, i) > vgetq_s32_128(b, i)) {
            tempValue = vgetq_s32_128(a, i);
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_128(b, i);
            vsetq_s32_128(&dst, i, tempValue);
        }
    }
    return dst;
}

__m128i _mm_max_epi8(__m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xf; j++) {
        i = j * 0x8;
        if (vgetq_s8_128(a, i) > vgetq_s8_128(b, i)) {
            tempValue = vgetq_s8_128(a, i);
            vsetq_s8_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s8_128(b, i);
            vsetq_s8_128(&dst, i, tempValue);
        }
    }
    return dst;
}

__m128i _mm_max_epu16(__m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    uint16_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (vgetq_u16_128(a, i) > vgetq_u16_128(b, i)) {
            tempValue = vgetq_u16_128(a, i);
            vsetq_u16_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_u16_128(b, i);
            vsetq_u16_128(&dst, i, tempValue);
        }
    }
    return dst;
}

__m128i _mm_min_epi32(__m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (vgetq_s32_128(a, i) < vgetq_s32_128(b, i)) {
            tempValue = vgetq_s32_128(a, i);
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_128(b, i);
            vsetq_s32_128(&dst, i, tempValue);
        }
    }
    return dst;
}

__m128i _mm_min_epi8(__m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xf; j++) {
        i = j * 0x8;
        if (vgetq_s8_128(a, i) < vgetq_s8_128(b, i)) {
            tempValue = vgetq_s8_128(a, i);
            vsetq_s8_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s8_128(b, i);
            vsetq_s8_128(&dst, i, tempValue);
        }
    }
    return dst;
}

__m128i _mm_min_epu16(__m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    uint16_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (vgetq_u16_128(a, i) < vgetq_u16_128(b, i)) {
            tempValue = vgetq_u16_128(a, i);
            vsetq_u16_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_u16_128(b, i);
            vsetq_u16_128(&dst, i, tempValue);
        }
    }
    return dst;
}

__m128i _mm_mullo_epi32(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_s32 = vmulq_s32(a.vect_s32, b.vect_s32);
    return dst;
}

__m128d _mm_floor_pd(__m128d a)
{
    __m128d res;
    res.vect_f64 = vrndqm_f64_inner(a.vect_f64);
    return res;
}

__m128 _mm_floor_ps(__m128 a)
{
    return vrndqm_f32_inner(a);
}

__m128d _mm_floor_sd(__m128d a, __m128d b)
{
    __m128d res;
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(vrndqm_f64_inner(b.vect_f64), 0), a.vect_f64, 0);
    return res;
}

__m128 _mm_floor_ss(__m128 a, __m128 b)
{
    __m128 res = vrndqm_f32_inner(b);
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(res.vect_f32, 0), a.vect_f32, 0);
    return res;
}

__m128i _mm_max_epu32(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_u32 = vmaxq_u32(a.vect_u32, b.vect_u32);
    return res;
}

__m128i _mm_min_epu32(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_u32 = vminq_u32(a.vect_u32, b.vect_u32);
    return res;
}

__m128i _mm_minpos_epu16(__m128i a)
{
    __m128i res;
    res.vect_u16 = vdupq_n_u16(0);
    uint16_t min = vminvq_u16(a.vect_u16);
    res.vect_u16 = vsetq_lane_u16(min, res.vect_u16, 0);
    uint16x8_t maskVect = vandq_u16(vceqq_u16(a.vect_u16, vdupq_n_u16(min)), vld1q_u16(g_mask_epi16));
    uint16_t mask = vaddvq_u16(maskVect);
    res.vect_u16 = vsetq_lane_u16(__builtin_ctz(mask), res.vect_u16, 1);
    return res;
}

__m128i _mm_mul_epi32(__m128i a, __m128i b)
{
    __asm__ __volatile__("mov %[a0].s[1], %[a0].s[0x2]                    \n\t"
        "mov %[b0].s[1], %[b0].s[0x2]                    \n\t"
        "smull %[a0].2d, %[a0].2s, %[b0].2s            \n\t"
        : [ a0 ] "+w"(a.vect_s32), [ b0 ] "+w"(b.vect_s32));
    return a;
}

__m128i _mm_blend_epi16(__m128i a, __m128i b, const int imm8)
{
    __m128i res;
    uint16x8_t vmask = vld1q_u16(g_mask_epi16);
    uint16x8_t flag = vtstq_u16(vdupq_n_u16(imm8), vmask);
    res.vect_s16 = vbslq_s16(flag, b.vect_s16, a.vect_s16);
    return res;
}

__m128d _mm_blend_pd(__m128d a, __m128d b, const int imm8)
{
    __m128d res;
    uint64x2_t vmask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(imm8), vmask);
    res.vect_f64 = vbslq_f64(flag, b.vect_f64, a.vect_f64);
    return res;
}

__m128 _mm_blend_ps(__m128 a, __m128 b, const int imm8)
{
    __m128 res;
    uint32x4_t vmask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(imm8), vmask);
    res.vect_f32 = vbslq_f32(flag, b.vect_f32, a.vect_f32);
    return res;
}

__m128i _mm_cvtepu32_epi64(__m128i a)
{
    __m128i res;
    res.vect_u64 = vmovl_low_u32(a.vect_u32);
    return res;
}

__m128d _mm_round_pd(__m128d a, int rounding)
{
    __m128d res;

    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC):
            res.vect_f64 = vrndqn_f64_inner(a.vect_f64);
            break;
        case (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC):
            res.vect_f64 = vrndqm_f64_inner(a.vect_f64);
            break;
        case (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC):
            res.vect_f64 = vrndqp_f64_inner(a.vect_f64);
            break;
        case (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC):
            res.vect_f64 = vrndq_f64(a.vect_f64);
            break;
        default:
            res.vect_f64 = vrndxq_f64_inner(a.vect_f64);
            break;
    }

    return res;
}

__m128 _mm_round_ps(__m128 a, int rounding)
{
    __m128 res;

    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC):
            res = vrndqn_f32_inner(a);
            break;
        case (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC):
            res = vrndqm_f32_inner(a);
            break;
        case (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC):
            res = vrndqp_f32_inner(a);
            break;
        case (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC):
            res.vect_f32 = vrndq_f32(a.vect_f32);
            break;
        default:
            res.vect_f32 = vrndxq_f32_inner(a.vect_f32);
            break;
    }
    return res;
}

__m128d _mm_round_sd(__m128d a, __m128d b, int rounding)
{
    __m128d res = a;

    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC):
            res.vect_f64 = vcopyq_laneq_f64_inner(res.vect_f64, 0, vrndqn_f64_inner(b.vect_f64), 0);
            break;
        case (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC):
            res.vect_f64 = vcopyq_laneq_f64_inner(res.vect_f64, 0, vrndqm_f64_inner(b.vect_f64), 0);
            break;
        case (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC):
            res.vect_f64 = vcopyq_laneq_f64_inner(res.vect_f64, 0, vrndqp_f64_inner(b.vect_f64), 0);
            break;
        case (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC):
            res.vect_f64 = vcopyq_laneq_f64_inner(res.vect_f64, 0, vrndq_f64(b.vect_f64), 0);
            break;
        default:
            res.vect_f64 = vcopyq_laneq_f64_inner(res.vect_f64, 0, vrndxq_f64_inner(b.vect_f64), 0);
            break;
    }

    return res;
}

__m128 _mm_round_ss(__m128 a, __m128 b, int rounding)
{
    __m128 res = a;

    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC): {
            __m128 tmp = vrndqn_f32_inner(b);
            res.vect_f32 = vcopyq_laneq_f32_inner(res.vect_f32, 0, tmp.vect_f32, 0);
            break;
        }
        case (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC): {
            __m128 tmp = vrndqm_f32_inner(b);
            res.vect_f32 = vcopyq_laneq_f32_inner(res.vect_f32, 0, tmp.vect_f32, 0);
            break;
        }
        case (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC): {
            __m128 tmp = vrndqp_f32_inner(b);
            res.vect_f32 = vcopyq_laneq_f32_inner(res.vect_f32, 0, tmp.vect_f32, 0);
            break;
        }
        case (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC): {
            res.vect_f32 = vcopyq_laneq_f32_inner(res.vect_f32, 0, vrndq_f32(b.vect_f32), 0);
            break;
        }
        default: {
            res.vect_f32 = vcopyq_laneq_f32_inner(res.vect_f32, 0, vrndxq_f32_inner(b.vect_f32), 0);
            break;
        }
    }

    return res;
}

__m128i _mm_cvtepi8_epi64(__m128i a)
{
    a.vect_s16 = vmovl_low_s8(a.vect_s8);
    a.vect_s32 = vmovl_low_s16(a.vect_s16);
    a.vect_s64 = vmovl_low_s32(a.vect_s32);
    return a;
}

__m128i _mm_cvtepi8_epi32(__m128i a)
{
    a.vect_s16 = vmovl_low_s8(a.vect_s8);
    a.vect_s32 = vmovl_low_s16(a.vect_s16);
    return a;
}

__m128i _mm_cvtepu16_epi32(__m128i a)
{
    __m128i res;
    res.vect_u32 = vmovl_low_u16(a.vect_u16);
    return res;
}

__m128i _mm_cvtepu16_epi64(__m128i a)
{
    __m128i res;
    uint32x4_t halfEpu32 = vmovl_low_u16(a.vect_u16);
    res.vect_u64 = vmovl_low_u32(halfEpu32);
    return res;
}

int _mm_extract_epi8(__m128i a, const int imm8)
{
    return a.vect_s8[imm8 & 0xf] & 0xff;
}

int _mm_extract_epi32(__m128i a, const int imm8)
{
    return a.vect_s32[imm8 & 0x3];
}

__int64 _mm_extract_epi64(__m128i a, const int imm8)
{
    return a.vect_s64[imm8 & 0x1];
}

int _mm_test_all_ones(__m128i a)
{
    uint64_t mask = 0;
    uint64_t maskVal = 0;
    int ret = 0;

    a.vect_u32 = vandq_u32(vmvnq_u32(a.vect_u32), vdupq_n_u32(0xFFFFFFFF));
    if (vaddlvq_u32(a.vect_u32) == 0) {
        ret = 1;
    }

    mask = NZCV_MASK(0, 0, 1, 0);
    maskVal = NZCV_MASK_C(ret);
    NZCV_MASK_SET(mask, maskVal);

    return ret;
}

int _mm_test_all_zeros(__m128i a, __m128i mask)
{
    uint64_t nzcvMask = 0;
    uint64_t maskVal = 0;
    int zf = 0;

    a.vect_u32 = vandq_u32(a.vect_u32, mask.vect_u32);
    if (vaddlvq_u32(a.vect_u32) == 0) {
        zf = 1;
    }

    nzcvMask = NZCV_MASK(0, 1, 0, 0);
    maskVal = NZCV_MASK_Z(zf);
    NZCV_MASK_SET(nzcvMask, maskVal);

    return zf;
}

int _mm_test_mix_ones_zeros(__m128i a, __m128i mask)
{
    __m128i temp;
    uint64_t nzcvMask = 0;
    uint64_t maskVal = 0;
    int zf = 0;
    int cf = 0;

    temp.vect_u32 = vandq_u32(a.vect_u32, mask.vect_u32);
    if (vaddlvq_u32(temp.vect_u32) == 0) {
        zf = 1;
    }

    temp.vect_u32 = vandq_u32(vmvnq_u32(a.vect_u32), mask.vect_u32);
    if (vaddlvq_u32(temp.vect_u32) == 0) {
        cf = 1;
    }

    nzcvMask = NZCV_MASK(0, 1, 1, 0);
    maskVal = NZCV_MASK_C(cf) | NZCV_MASK_C(zf);
    NZCV_MASK_SET(nzcvMask, maskVal);

    if (zf == 0 && cf == 0) {
        return 1;
    }
    return 0;
}

__m128i _mm_insert_epi8(__m128i a, int i, const int imm8)
{
    __m128i res;
    switch (imm8 & 0xf) {
        case 0x0:
            res.vect_s8 = vsetq_lane_s8((int8_t)i, a.vect_s8, 0x0);
            break;
        case 0x1:
            res.vect_s8 = vsetq_lane_s8((int8_t)i, a.vect_s8, 0x1);
            break;
        case 0x2:
            res.vect_s8 = vsetq_lane_s8((int8_t)i, a.vect_s8, 0x2);
            break;
        case 0x3:
            res.vect_s8 = vsetq_lane_s8((int8_t)i, a.vect_s8, 0x3);
            break;
        case 0x4:
            res.vect_s8 = vsetq_lane_s8((int8_t)i, a.vect_s8, 0x4);
            break;
        case 0x5:
            res.vect_s8 = vsetq_lane_s8((int8_t)i, a.vect_s8, 0x5);
            break;
        case 0x6:
            res.vect_s8 = vsetq_lane_s8((int8_t)i, a.vect_s8, 0x6);
            break;
        case 0x7:
            res.vect_s8 = vsetq_lane_s8((int8_t)i, a.vect_s8, 0x7);
            break;
        case 0x8:
            res.vect_s8 = vsetq_lane_s8((int8_t)i, a.vect_s8, 0x8);
            break;
        case 0x9:
            res.vect_s8 = vsetq_lane_s8((int8_t)i, a.vect_s8, 0x9);
            break;
        case 0xa:
            res.vect_s8 = vsetq_lane_s8((int8_t)i, a.vect_s8, 0xa);
            break;
        case 0xb:
            res.vect_s8 = vsetq_lane_s8((int8_t)i, a.vect_s8, 0xb);
            break;
        case 0xc:
            res.vect_s8 = vsetq_lane_s8((int8_t)i, a.vect_s8, 0xc);
            break;
        case 0xd:
            res.vect_s8 = vsetq_lane_s8((int8_t)i, a.vect_s8, 0xd);
            break;
        case 0xe:
            res.vect_s8 = vsetq_lane_s8((int8_t)i, a.vect_s8, 0xe);
            break;
        default:
            res.vect_s8 = vsetq_lane_s8((int8_t)i, a.vect_s8, 0xf);
            break;
    }
    return res;
}

__m64 _mm_cvtpd_pi32(__m128d a)
{
    __m128i tmp;
    tmp.vect_s64 = vcvtnq_s64_f64(a.vect_f64);
    __m64 res = mm_adjust_pd_s32(a, tmp);
    return res;
}

__m128i _mm_cvtpd_epi32(__m128d a)
{
    __m64 tmp = _mm_cvtpd_pi32(a);
    __m128i res;
    res.vect_s32 = vcombine_s32(tmp.vect_s32, vdup_n_s32(0));

    return res;
}

__m128i _mm_div_epi8(__m128i a, __m128i b)
{
    __m128i resM128i;
    int16x8_t ta[0x2], tb[0x2];
    int16x8_t tmpLo, tmpHi;
    int32x4_t la[0x4], lb[0x4];
    float32x4_t res[0x4];

    ta[0] = vmovl_s8(vget_low_s8(a.vect_s8));
    tb[0] = vmovl_s8(vget_low_s8(b.vect_s8));
    ta[1] = vmovl_s8(vget_high_s8(a.vect_s8));
    tb[1] = vmovl_s8(vget_high_s8(b.vect_s8));

    la[0] = vmovl_s16(vget_low_s16(ta[0]));
    lb[0] = vmovl_s16(vget_low_s16(tb[0]));
    la[1] = vmovl_s16(vget_high_s16(ta[0]));
    lb[1] = vmovl_s16(vget_high_s16(tb[0]));
    la[0x2] = vmovl_s16(vget_low_s16(ta[1]));
    lb[0x2] = vmovl_s16(vget_low_s16(tb[1]));
    la[0x3] = vmovl_s16(vget_high_s16(ta[1]));
    lb[0x3] = vmovl_s16(vget_high_s16(tb[1]));

    res[1] = vdivq_f32(vcvtq_f32_s32(la[1]), vcvtq_f32_s32(lb[1]));
    res[0x2] = vdivq_f32(vcvtq_f32_s32(la[0x2]), vcvtq_f32_s32(lb[0x2]));
    res[0] = vdivq_f32(vcvtq_f32_s32(la[0]), vcvtq_f32_s32(lb[0]));
    res[0x3] = vdivq_f32(vcvtq_f32_s32(la[0x3]), vcvtq_f32_s32(lb[0x3]));
    tmpLo = vcombine_s16(vmovn_s32(vcvtq_s32_f32(res[0])), vmovn_s32(vcvtq_s32_f32(res[1])));
    tmpHi = vcombine_s16(vmovn_s32(vcvtq_s32_f32(res[0x2])), vmovn_s32(vcvtq_s32_f32(res[0x3])));
    resM128i.vect_s8 = vcombine_s8(vmovn_s16(tmpLo), vmovn_s16(tmpHi));

    return resM128i;
}

__m128i _mm_div_epi16(__m128i a, __m128i b)
{
    __m128i resM128i;
    float32x4_t fa[0x2], fb[0x2];
    float32x4_t resLo, resHi;
    fa[0] = vcvtq_f32_s32(vmovl_s16(vget_low_s16(a.vect_s16)));
    fb[0] = vcvtq_f32_s32(vmovl_s16(vget_low_s16(b.vect_s16)));
    fa[1] = vcvtq_f32_s32(vmovl_s16(vget_high_s16(a.vect_s16)));
    fb[1] = vcvtq_f32_s32(vmovl_s16(vget_high_s16(b.vect_s16)));
    resLo = vdivq_f32(fa[0], fb[0]);
    resHi = vdivq_f32(fa[1], fb[1]);
    resM128i.vect_s16 = vcombine_s16(vmovn_s32(vcvtq_s32_f32(resLo)), vmovn_s32(vcvtq_s32_f32(resHi)));
    return resM128i;
}

__m128i _mm_div_epu8(__m128i a, __m128i b)
{
    __m128i resM128i;
    uint16x8_t ta[0x2], tb[0x2];
    uint16x8_t tmpLo, tmpHi;
    uint32x4_t la[0x4], lb[0x4];
    float32x4_t res[0x4];

    ta[0] = vmovl_u8(vget_low_u8(a.vect_u8));
    tb[0] = vmovl_u8(vget_low_u8(b.vect_u8));
    ta[1] = vmovl_u8(vget_high_u8(a.vect_u8));
    tb[1] = vmovl_u8(vget_high_u8(b.vect_u8));

    la[0] = vmovl_u16(vget_low_u16(ta[0]));
    lb[0] = vmovl_u16(vget_low_u16(tb[0]));
    la[1] = vmovl_u16(vget_high_u16(ta[0]));
    lb[1] = vmovl_u16(vget_high_u16(tb[0]));
    la[0x2] = vmovl_u16(vget_low_u16(ta[1]));
    lb[0x2] = vmovl_u16(vget_low_u16(tb[1]));
    la[0x3] = vmovl_u16(vget_high_u16(ta[1]));
    lb[0x3] = vmovl_u16(vget_high_u16(tb[1]));

    res[1] = vdivq_f32(vcvtq_f32_u32(la[1]), vcvtq_f32_u32(lb[1]));
    res[0x2] = vdivq_f32(vcvtq_f32_u32(la[0x2]), vcvtq_f32_u32(lb[0x2]));
    res[0] = vdivq_f32(vcvtq_f32_u32(la[0]), vcvtq_f32_u32(lb[0]));
    res[0x3] = vdivq_f32(vcvtq_f32_u32(la[0x3]), vcvtq_f32_u32(lb[0x3]));
    tmpLo = vcombine_u16(vmovn_u32(vcvtq_u32_f32(res[0])), vmovn_u32(vcvtq_u32_f32(res[1])));
    tmpHi = vcombine_u16(vmovn_u32(vcvtq_u32_f32(res[0x2])), vmovn_u32(vcvtq_u32_f32(res[0x3])));
    resM128i.vect_u8 = vcombine_u8(vmovn_u16(tmpLo), vmovn_u16(tmpHi));

    return resM128i;
}

__m128i _mm_div_epu16(__m128i a, __m128i b)
{
    __m128i resM128i;
    float32x4_t fa[0x2], fb[0x2];
    float32x4_t resLo, resHi;
    fa[0] = vcvtq_f32_u32(vmovl_u16(vget_low_u16(a.vect_u16)));
    fb[0] = vcvtq_f32_u32(vmovl_u16(vget_low_u16(b.vect_u16)));
    fa[1] = vcvtq_f32_u32(vmovl_u16(vget_high_u16(a.vect_u16)));
    fb[1] = vcvtq_f32_u32(vmovl_u16(vget_high_u16(b.vect_u16)));
    resLo = vdivq_f32(fa[0], fb[0]);
    resHi = vdivq_f32(fa[1], fb[1]);
    resM128i.vect_u16 = vcombine_u16(vmovn_u32(vcvtq_u32_f32(resLo)), vmovn_u32(vcvtq_u32_f32(resHi)));
    return resM128i;
}

__m128i _mm_sll_epi32(__m128i a, __m128i count)
{
    int64_t c = vgetq_lane_s64(count.vect_s64, 0);
    __m128i res;

    if (LIKELY(c >= 0 && c < 0x20)) {
        int32x4_t vectImm = vdupq_n_s32(c);
        res.vect_s32 = vshlq_s32(a.vect_s32, vectImm);
    } else {
        res.vect_s32 = vdupq_n_s32(0);
    }
    return res;
}

__m128i _mm_sll_epi64(__m128i a, __m128i count)
{
    long long c = count.vect_s64[0];
    int mc = c;
    __m128i resultM128i;
    if (LIKELY(c >= 0 && c < 0x40)) {
        resultM128i.vect_s64 = vshlq_n_s64(a.vect_s64, mc);
    } else {
        resultM128i.vect_s64 = vdupq_n_s64(0);
    }
    return resultM128i;
}

__m128i _mm_cmpeq_epi64(__m128i a, __m128i b)
{
    __m128i resultM128i;
    resultM128i.vect_u64 = vceqq_s64(a.vect_s64, b.vect_s64);
    return resultM128i;
}

__m128 _mm_move_ss(__m128 a, __m128 b)
{
    __asm__ __volatile__("mov %0.s[0], %1.s[0]        \n\t" : "+w"(a.vect_f32) : "w"(b.vect_f32));
    return a;
}

__m128d _mm_move_sd(__m128d a, __m128d b)
{
    __asm__ __volatile__("mov %0.d[0], %1.d[0]        \n\t" : "+w"(a.vect_f64) : "w"(b.vect_f64));
    return a;
}

int _mm_testz_si128(__m128i a, __m128i b)
{
    uint64_t mask = 0;
    uint64_t maskVal = 0;
    int cf = 0;
    int zf = 0;

    if (vaddlvq_u32(vandq_u32(a.vect_u32, b.vect_u32)) == 0) {
        zf = 1;
    }
    if (vaddlvq_u32(vandq_u32(vmvnq_u32(a.vect_u32), b.vect_u32)) == 0) {
        cf = 1;
    }
    mask = NZCV_MASK(0, 1, 1, 0);
    maskVal = NZCV_MASK_Z(zf) | NZCV_MASK_C(cf);
    NZCV_MASK_SET(mask, maskVal);

    return zf;
}

int _mm_extract_ps(__m128 a, const int imm8)
{
    return vreinterpretq_s32_f32(a.vect_f32)[imm8 & 0x3];
}

__m128i _mm_set1_epi64x(int64_t a)
{
    __m128i ret;
    ret.vect_s64 = vdupq_n_s64(a);
    return ret;
}

__m128d _mm_set1_pd(double a)
{
    __m128d ret;
    ret.vect_f64 = vdupq_n_f64(a);
    return ret;
}

int _mm_cmpestri(__m128i a, int la, __m128i b, int lb, const int imm8)
{
    int bound = (imm8 & 0x01) ? 0x8 : 0x10;
    __asm__ __volatile__("eor w0, %w[a], %w[a], asr31          \n\t"
        "sub %w[a], w0, %w[a], asr31          \n\t"
        "eor w1, %w[b], %w[b], asr31          \n\t"
        "sub %w[b], w1, %w[b], asr31          \n\t"
        "cmp %w[a], %w[bd]                    \n\t"
        "csel %w[a], %w[bd], %w[a], gt        \n\t"
        "cmp %w[b], %w[bd]                    \n\t"
        "csel %w[b], %w[bd], %w[b], gt        \n\t"
        : [ a ] "+r"(la), [ b ] "+r"(lb)
        : [ bd ] "r"(bound)
        : "w0", "w1");

    int r2 = g_CmpestrFuncList[imm8 & 0x0f].cmpFun(a, la, b, lb);
    r2 = neg_fun(r2, lb, imm8, bound);
    return (r2 == 0) ? bound : ((imm8 & 0x40) ? (0x1F - __builtin_clz(r2)) : __builtin_ctz(r2));
}

__m128i _mm_cmpestrm(__m128i a, int la, __m128i b, int lb, const int imm8)
{
    __m128i dst;
    int bound = (imm8 & 0x01) ? 0x8 : 0x10;
    __asm__ __volatile__("eor w0, %w[a], %w[a], asr31          \n\t"
        "sub %w[a], w0, %w[a], asr31          \n\t"
        "eor w1, %w[b], %w[b], asr31          \n\t"
        "sub %w[b], w1, %w[b], asr31          \n\t"
        "cmp %w[a], %w[bd]                    \n\t"
        "csel %w[a], %w[bd], %w[a], gt        \n\t"
        "cmp %w[b], %w[bd]                    \n\t"
        "csel %w[b], %w[bd], %w[b], gt        \n\t"
        : [ a ] "+r"(la), [ b ] "+r"(lb)
        : [ bd ] "r"(bound)
        : "w0", "w1");

    int r2 = g_CmpestrFuncList[imm8 & 0x0f].cmpFun(a, la, b, lb);
    r2 = neg_fun(r2, lb, imm8, bound);

    dst.vect_u8 = vdupq_n_u8(0);
    if (imm8 & 0x40) {
        if (bound == 0x8) {
            uint16x8_t tmp = vtstq_u16(vdupq_n_u16(r2), vld1q_u16(g_mask_epi16));
            dst.vect_u16 = vbslq_u16(tmp, vdupq_n_u16(-1), dst.vect_u16);
        } else {
            uint8x16_t vect_r2 = vcombine_u8(vdup_n_u8(r2), vdup_n_u8(r2 >> 0x8));
            uint8x16_t tmp = vtstq_u8(vect_r2, vld1q_u8(g_mask_epi8));
            dst.vect_u8 = vbslq_u8(tmp, vdupq_n_u8(-1), dst.vect_u8);
        }
    } else {
        if (bound == 0x10) {
            dst.vect_u16 = vsetq_lane_u16(r2 & 0xffff, dst.vect_u16, 0);
        } else {
            dst.vect_u8 = vsetq_lane_u8(r2 & 0xff, dst.vect_u8, 0);
        }
    }

    return dst;
}

__m128i _mm_insert_epi16(__m128i a, int i, const int imm8)
{
    __m128i res;
    const int lane = imm8 & 0x7;
    switch (lane) {
        case 0:
            __asm__ __volatile__("ins %0.h[0], %w1" : "=w"(res.vect_s16) : "r"(i), "0"(a.vect_s16) : /* No clobbers */);
            break;
        case 1:
            __asm__ __volatile__("ins %0.h[1], %w1" : "=w"(res.vect_s16) : "r"(i), "0"(a.vect_s16) : /* No clobbers */);
            break;
        case 0x2:
            __asm__ __volatile__("ins %0.h[0x2], %w1"
                : "=w"(res.vect_s16)
                : "r"(i), "0"(a.vect_s16)
                : /* No clobbers */);
            break;
        case 0x3:
            __asm__ __volatile__("ins %0.h[0x3], %w1"
                : "=w"(res.vect_s16)
                : "r"(i), "0"(a.vect_s16)
                : /* No clobbers */);
            break;
        case 0x4:
            __asm__ __volatile__("ins %0.h[0x4], %w1"
                : "=w"(res.vect_s16)
                : "r"(i), "0"(a.vect_s16)
                : /* No clobbers */);
            break;
        case 0x5:
            __asm__ __volatile__("ins %0.h[0x5], %w1"
                : "=w"(res.vect_s16)
                : "r"(i), "0"(a.vect_s16)
                : /* No clobbers */);
            break;
        case 0x6:
            __asm__ __volatile__("ins %0.h[0x6], %w1"
                : "=w"(res.vect_s16)
                : "r"(i), "0"(a.vect_s16)
                : /* No clobbers */);
            break;
        case 0x7:
            __asm__ __volatile__("ins %0.h[0x7], %w1"
                : "=w"(res.vect_s16)
                : "r"(i), "0"(a.vect_s16)
                : /* No clobbers */);
            break;
        default:
            break;
    }
    return res;
}

__m128i _mm_load_epi32(void const * mem_addr)
{
    __m128i res;
    res.vect_s32 = vld1q_s32((const int32_t *)mem_addr);
    return res;
}

__m128i _mm_load_epi64(void const * mem_addr)
{
    __m128i res;
    res.vect_s64 = vld1q_s64((const int64_t *)mem_addr);
    return res;
}

__m128d _mm_load_pd(double const * mem_addr)
{
    __m128d res;
    res.vect_f64 = vld1q_f64((const double *)mem_addr);
    return res;
}

__m128 _mm_load_ps(float const * mem_addr)
{
    __m128 res;
    res.vect_f32 = vld1q_f32((const float *)mem_addr);
    return res;
}

void _mm_store_epi32(void *mem_addr, __m128i a)
{
    vst1q_s32((int32_t *)mem_addr, a.vect_s32);
}

void _mm_store_epi64(void *mem_addr, __m128i a)
{
    vst1q_s64((int64_t *)mem_addr, a.vect_s64);
}

void _mm_store_pd(double *mem_addr, __m128d a)
{
    vst1q_f64(mem_addr, a.vect_f64);
}

void _mm_store_ps(float *mem_addr, __m128 a)
{
    vst1q_f32(mem_addr, a.vect_f32);
}

__m128i _mm_set1_epi8(char w)
{
    __m128i res;
    res.vect_s8 = vdupq_n_s8(w);
    return res;
}

__m128i _mm_set1_epi16(short a)
{
    __m128i res;
    res.vect_s16 = vdupq_n_s16(a);
    return res;
}

__m128i _mm_set1_epi32(int _i)
{
    __m128i res;
    res.vect_s32 = vdupq_n_s32(_i);
    return res;
}

__m128i _mm_set1_epi64(__m64 a)
{
    __m128i res;
    res.vect_s64 = vcombine_s64(a.vect_s64, a.vect_s64);
    return res;
}

__m128 _mm_set1_ps(float a)
{
    __m128 res;
    res.vect_f32 = vdupq_n_f32(a);
    return res;
}

__m128i _mm_cmpeq_epi8(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_u8 = vceqq_s8(a.vect_s8, b.vect_s8);
    return res;
}

__m128i _mm_cmpeq_epi32(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_u32 = vceqq_s32(a.vect_s32, b.vect_s32);
    return res;
}

__m128i _mm_and_si128(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_s32 = vandq_s32(a.vect_s32, b.vect_s32);
    return res;
}

__m128i _mm_or_si128(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_s32 = vorrq_s32(a.vect_s32, b.vect_s32);
    return res;
}

__m128i _mm_xor_si128(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_s32 = veorq_s32(a.vect_s32, b.vect_s32);
    return res;
}

__m128i _mm_andnot_si128(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_s32 = vbicq_s32(b.vect_s32, a.vect_s32);
    return res;
}

__m128 _mm_castsi128_ps(__m128i a)
{
    __m128 res;
    res.vect_f32 = vreinterpretq_f32_s32(a.vect_s32);
    return res;
}

__m128d _mm_castsi128_pd(__m128i a)
{
    __m128d res;
    __asm__ __volatile__("\n\t" : "=w"(res.vect_f64) : "0"(a.vect_s64));
    return res;
}

__m128 _mm_castpd_ps(__m128d a)
{
    __m128 res;
    __asm__ __volatile__("\n\t" : "=w"(res.vect_f32) : "0"(a.vect_f64));
    return res;
}

__m128i _mm_castpd_si128(__m128d a)
{
    __m128i res;
    __asm__ __volatile__("\n\t" : "=w"(res.vect_s64) : "0"(a.vect_f64));
    return res;
}

__m128d _mm_castps_pd(__m128 a)
{
    __m128d res;
    __asm__ __volatile__("\n\t" : "=w"(res.vect_f64) : "0"(a.vect_f32));
    return res;
}

__m128i _mm_castps_si128(__m128 a)
{
    __m128i res;
    __asm__ __volatile__("\n\t" : "=w"(res.vect_s64) : "0"(a.vect_f32));
    return res;
}

__m128i _mm_max_epu8(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_u8 = vmaxq_u8(a.vect_u8, b.vect_u8);
    return res;
}

__m128i _mm_min_epu8(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_u8 = vminq_u8(a.vect_u8, b.vect_u8);
    return res;
}

__m128i _mm_sub_epi8(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_s8 = vsubq_s8(a.vect_s8, b.vect_s8);
    return res;
}

__m128i _mm_adds_epu8(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_u8 = vqaddq_u8(a.vect_u8, b.vect_u8);
    return res;
}

__m128i _mm_setzero_si128()
{
    __m128i res;
    res.vect_s32 = vdupq_n_s32(0);
    return res;
}

__m128i _mm_slli_si128(__m128i a, const int imm8)
{
    __m128i res;
    if (imm8 == 0) {
        res = a;
        return res;
    }

    if (imm8 > 0xf || imm8 < 0) {
        res.vect_s8 = vdupq_n_s8(0);
        return res;
    }

    int8x16_t zero = vdupq_n_s8(0);
    switch (imm8) {
        case 0x1:
            res.vect_s8 = vextq_s8(zero, a.vect_s8, 0xf);
            break;
        case 0x2:
            res.vect_s8 = vextq_s8(zero, a.vect_s8, 0xe);
            break;
        case 0x3:
            res.vect_s8 = vextq_s8(zero, a.vect_s8, 0xd);
            break;
        case 0x4:
            res.vect_s8 = vextq_s8(zero, a.vect_s8, 0xc);
            break;
        case 0x5:
            res.vect_s8 = vextq_s8(zero, a.vect_s8, 0xb);
            break;
        case 0x6:
            res.vect_s8 = vextq_s8(zero, a.vect_s8, 0xa);
            break;
        case 0x7:
            res.vect_s8 = vextq_s8(zero, a.vect_s8, 0x9);
            break;
        case 0x8:
            res.vect_s8 = vextq_s8(zero, a.vect_s8, 0x8);
            break;
        case 0x9:
            res.vect_s8 = vextq_s8(zero, a.vect_s8, 0x7);
            break;
        case 0xa:
            res.vect_s8 = vextq_s8(zero, a.vect_s8, 0x6);
            break;
        case 0xb:
            res.vect_s8 = vextq_s8(zero, a.vect_s8, 0x5);
            break;
        case 0xc:
            res.vect_s8 = vextq_s8(zero, a.vect_s8, 0x4);
            break;
        case 0xd:
            res.vect_s8 = vextq_s8(zero, a.vect_s8, 0x3);
            break;
        case 0xe:
            res.vect_s8 = vextq_s8(zero, a.vect_s8, 0x2);
            break;
        default:
            res.vect_s8 = vextq_s8(zero, a.vect_s8, 0x1);
            break;
    }

    return res;
}

__m128i _mm_srli_si128(__m128i a, const int imm8)
{
    __m128i res;
    if (imm8 == 0) {
        res = a;
        return res;
    }

    if (imm8 > 0xf || imm8 < 0) {
        res.vect_s8 = vdupq_n_s8(0);
        return res;
    }

    int8x16_t zero = vdupq_n_s8(0);
    switch (imm8) {
        case 0x1:
            res.vect_s8 = vextq_s8(a.vect_s8, zero, 0x1);
            break;
        case 0x2:
            res.vect_s8 = vextq_s8(a.vect_s8, zero, 0x2);
            break;
        case 0x3:
            res.vect_s8 = vextq_s8(a.vect_s8, zero, 0x3);
            break;
        case 0x4:
            res.vect_s8 = vextq_s8(a.vect_s8, zero, 0x4);
            break;
        case 0x5:
            res.vect_s8 = vextq_s8(a.vect_s8, zero, 0x5);
            break;
        case 0x6:
            res.vect_s8 = vextq_s8(a.vect_s8, zero, 0x6);
            break;
        case 0x7:
            res.vect_s8 = vextq_s8(a.vect_s8, zero, 0x7);
            break;
        case 0x8:
            res.vect_s8 = vextq_s8(a.vect_s8, zero, 0x8);
            break;
        case 0x9:
            res.vect_s8 = vextq_s8(a.vect_s8, zero, 0x9);
            break;
        case 0xa:
            res.vect_s8 = vextq_s8(a.vect_s8, zero, 0xa);
            break;
        case 0xb:
            res.vect_s8 = vextq_s8(a.vect_s8, zero, 0xb);
            break;
        case 0xc:
            res.vect_s8 = vextq_s8(a.vect_s8, zero, 0xc);
            break;
        case 0xd:
            res.vect_s8 = vextq_s8(a.vect_s8, zero, 0xd);
            break;
        case 0xe:
            res.vect_s8 = vextq_s8(a.vect_s8, zero, 0xe);
            break;
        default:
            res.vect_s8 = vextq_s8(a.vect_s8, zero, 0xf);
            break;
    }

    return res;
}

__m128i _mm_bslli_si128(__m128i a, const int imm8)
{
    return _mm_slli_si128(a, imm8);
}

__m128i _mm_bsrli_si128(__m128i a, const int imm8)
{
    return _mm_srli_si128(a, imm8);
}

__m128i _mm_slli_epi64(__m128i a, int imm8)
{
    __m128i res;
    if (LIKELY(imm8 >= 0 && imm8 < 0x40)) {
        res.vect_s64 = vshlq_n_s64(a.vect_s64, imm8);
    } else {
        res.vect_s64 = vdupq_n_s64(0);
    }
    return res;
}

__m128i _mm_srli_epi64(__m128i a, int imm8)
{
    __m128i res;
    if (LIKELY(imm8 >= 0 && imm8 < 0x40)) {
        int64x2_t vect_imm = vdupq_n_s64(-imm8);
        res.vect_u64 = vshlq_u64(a.vect_u64, vect_imm);
    } else {
        res.vect_u64 = vdupq_n_u64(0);
    }
    return res;
}

__m128i _mm_cvtsi32_si128(int a)
{
    __m128i res;
    res.vect_s32 = vsetq_lane_s32(a, vdupq_n_s32(0), 0);
    return res;
}

int _mm_cvtsi128_si32(__m128i a)
{
    return vgetq_lane_s32(a.vect_s32, 0);
}

__m128i _mm_packs_epi16(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_s8 = vcombine_s8(vqmovn_s16(a.vect_s16), vqmovn_s16(b.vect_s16));
    return res;
}

__m128i _mm_packs_epi32(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_s16 = vcombine_s16(vqmovn_s32(a.vect_s32), vqmovn_s32(b.vect_s32));
    return res;
}

int _mm_movemask_ps(__m128 a)
{
    __m128i resM128i;
    resM128i.vect_u32 = vshrq_n_u32(vreinterpretq_u32_f32(a.vect_f32), 0x1F);
    resM128i.vect_u64 = vsraq_n_u64(resM128i.vect_u64, resM128i.vect_u64, 0x1F);
    return (int)(vgetq_lane_u8(resM128i.vect_u8, 0) | (vgetq_lane_u8(resM128i.vect_u8, 0x8) << 0x2));
}

int _mm_movemask_epi8(__m128i a)
{
    int res;
    __asm__ __volatile__("ushr %[a0].16b, %[a0].16b, #0x7          \n\t"
        "usra %[a0].8h, %[a0].8h, #0x7            \n\t"
        "usra %[a0].4s, %[a0].4s, #0xe           \n\t"
        "usra %[a0].2d, %[a0].2d, #28           \n\t"
        "ins %[a0].b[1], %[a0].b[0x8]             \n\t"
        "umov %w[r], %[a0].h[0]"
        : [ r ] "=r"(res), [ a0 ] "+w"(a.vect_u8)
        :
        :);
    return res;
}

__m128i _mm_shuffle_epi8(__m128i a, __m128i b)
{
    __m128i res;
    uint8x16_t maskAnd = vdupq_n_u8(0x8f);
    res.vect_u8 = vqtbl1q_u8(a.vect_u8, vandq_u8(b.vect_u8, maskAnd));
    return res;
}

__m128i _mm_undefined_si128(void)
{
    __m128i res = { 0 };
    return res;
}

__m128d _mm_undefined_pd(void)
{
    __m128d res = { 0.0 };
    return res;
}

__m128 _mm_undefined_ps(void)
{
    __m128 res = { 0.0f };
    return res;
}

__m128i _mm_add_epi16(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_s16 = vaddq_s16(a.vect_s16, b.vect_s16);
    return dst;
}

__m128i _mm_add_epi32(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_s32 = vaddq_s32(a.vect_s32, b.vect_s32);
    return dst;
}

__m128i _mm_add_epi64(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_s64 = vaddq_s64(a.vect_s64, b.vect_s64);
    return dst;
}

__m128i _mm_add_epi8(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_s8 = vaddq_s8(a.vect_s8, b.vect_s8);
    return dst;
}

__m128d _mm_add_pd(__m128d a, __m128d b)
{
    __m128d dst;
    dst.vect_f64 = vaddq_f64(a.vect_f64, b.vect_f64);
    return dst;
}

__m128d _mm_add_sd(__m128d a, __m128d b)
{
    float64_t tempValue;
    __m128d dst;
    tempValue = vgetq_f64_128(a, 0) + vgetq_f64_128(b, 0);
    vsetq_f64_128(&dst, 0, tempValue);
    tempValue = vgetq_f64_128(a, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);
    return dst;
}

__m128d _mm_and_pd(__m128d a, __m128d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        tempValue = (double_and(vgetq_f64_128(a, i), vgetq_f64_128(b, i)));
        vsetq_f64_128(&dst, i, tempValue);
    }
    return dst;
}

__m128i _mm_cmpeq_epi16(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_u16 = vceqq_s16(a.vect_s16, b.vect_s16);
    return res;
}

__m128d _mm_cmpeq_pd(__m128d a, __m128d b)
{
    __m128d ret;
    ret.vect_f64 = (float64x2_t)vceqq_f64(a.vect_f64, b.vect_f64);
    return ret;
}

__m128d _mm_cmpeq_sd(__m128d a, __m128d b)
{
    __m128d res = { 0.0 };
    __asm__ __volatile__("fcmeq %[dst].2d, %[a].2d, %[b].2d        \n\t"
        "ins %[dst].d[1], %[a].d[1]               \n\t"
        : [ dst ] "+w"(res.vect_f64)
        : [ a ] "w"(a.vect_f64), [ b ] "w"(b.vect_f64));

    return res;
}

__m128i _mm_cmpgt_epi16(__m128i a, __m128i b)
{
    __m128i dst = { 0 };
    dst.vect_u16 = vcgtq_s16(a.vect_s16, b.vect_s16);
    return dst;
}

__m128i _mm_cmpgt_epi32(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_u32 = vcgtq_s32(a.vect_s32, b.vect_s32);
    return dst;
}

__m128i _mm_cmpgt_epi8(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_u8 = vcgtq_s8(a.vect_s8, b.vect_s8);
    return dst;
}

__m128i _mm_cmplt_epi16(__m128i a, __m128i b)
{
    __m128i dst = { 0 };
    dst.vect_u16 = vcltq_s16(a.vect_s16, b.vect_s16);
    return dst;
}

__m128i _mm_cmplt_epi32(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_u32 = vcltq_s32(a.vect_s32, b.vect_s32);
    return dst;
}

__m128i _mm_cmplt_epi8(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_u8 = vcltq_s8(a.vect_s8, b.vect_s8);
    return dst;
}

__m128d _mm_div_pd(__m128d a, __m128d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst = { 0.0 };
    for (j = 0; j <= 1; j++) {
        i = 0x40 * j;
        tempValue = vgetq_f64_128(a, i) / vgetq_f64_128(b, i);
        vsetq_f64_128(&dst, i, tempValue);
    }
    return dst;
}

__m128d _mm_div_sd(__m128d a, __m128d b)
{
    float64_t tempValue;
    __m128d dst = { 0.0 };
    tempValue = vgetq_f64_128(a, 0) / vgetq_f64_128(b, 0);
    vsetq_f64_128(&dst, 0, tempValue);
    tempValue = vgetq_f64_128(a, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);
    return dst;
}

__m128i _mm_max_epi16(__m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m128i dst = { 0 };
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (vgetq_s16_128(a, i) > vgetq_s16_128(b, i)) {
            tempValue = vgetq_s16_128(a, i);
            vsetq_s16_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s16_128(b, i);
            vsetq_s16_128(&dst, i, tempValue);
        }
    }
    return dst;
}

__m128i _mm_min_epi16(__m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m128i dst = { 0 };
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (vgetq_s16_128(a, i) < vgetq_s16_128(b, i)) {
            tempValue = vgetq_s16_128(a, i);
            vsetq_s16_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s16_128(b, i);
            vsetq_s16_128(&dst, i, tempValue);
        }
    }
    return dst;
}

__m128i _mm_move_epi64(__m128i a)
{
    __m128i dst = { 0 };
    int64_t tempValue = vgetq_s64_128(a, 0);
    vsetq_s64_128(&dst, 0, tempValue);
    tempValue = 0;
    vsetq_s64_128(&dst, 0x40, tempValue);
    return dst;
}

__m128d _mm_mul_pd(__m128d a, __m128d b)
{
    __m128d dst = { 0.0 };
    dst.vect_f64 = vmulq_f64(a.vect_f64, b.vect_f64);
    return dst;
}

__m128d _mm_mul_sd(__m128d a, __m128d b)
{
    __m128d dst = a;
    dst.vect_f64[0] = a.vect_f64[0] * b.vect_f64[0];
    return dst;
}

__m128i _mm_mullo_epi16(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_s16 = vmulq_s16(a.vect_s16, b.vect_s16);
    return dst;
}

__m128d _mm_or_pd(__m128d a, __m128d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst = { 0.0 };
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        tempValue = double_or(vgetq_f64_128(a, i), vgetq_f64_128(b, i));
        vsetq_f64_128(&dst, i, tempValue);
    }
    return dst;
}

__m128d _mm_set_pd1(double a)
{
    __m128d ret;
    ret.vect_f64 = vdupq_n_f64(a);
    return ret;
}

__m128d _mm_set_sd(double a)
{
    __m128d res;
    res.vect_f64 = vdupq_n_f64(0);
    res.vect_f64 = vsetq_lane_f64(a, res.vect_f64, 0);
    return res;
}

__m128d _mm_setzero_pd(void)
{
    __m128d ret;
    ret.vect_f64 = vdupq_n_f64(0);
    return ret;
}

__m128i _mm_sub_epi16(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_s16 = vsubq_s16(a.vect_s16, b.vect_s16);
    return dst;
}

__m128i _mm_sub_epi32(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_s32 = vsubq_s32(a.vect_s32, b.vect_s32);
    return dst;
}

__m128i _mm_sub_epi64(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_s64 = vsubq_s64(a.vect_s64, b.vect_s64);
    return dst;
}

__m128d _mm_sub_pd(__m128d a, __m128d b)
{
    __m128d dst;
    dst.vect_f64 = vsubq_f64(a.vect_f64, b.vect_f64);
    return dst;
}

__m128d _mm_sub_sd(__m128d a, __m128d b)
{
    float64_t tempValue;
    __m128d dst;
    tempValue = vgetq_f64_128(a, 0) - vgetq_f64_128(b, 0);
    vsetq_f64_128(&dst, 0, tempValue);
    tempValue = vgetq_f64_128(a, 0x40);
    vsetq_f64_128(&dst, 0x40, tempValue);
    return dst;
}

__m128d _mm_xor_pd(__m128d a, __m128d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m128d dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        tempValue = double_xor(vgetq_f64_128(a, i), vgetq_f64_128(b, i));
        vsetq_f64_128(&dst, i, tempValue);
    }
    return dst;
}

double _mm_cvtsd_f64(__m128d a)
{
    return vgetq_lane_f64(a.vect_f64, 0);
}

__int64 _mm_cvtsi128_si64(__m128i a)
{
    return vgetq_lane_s64(a.vect_s64, 0);
}

__int64 _mm_cvtsi128_si64x(__m128i a)
{
    return vgetq_lane_s64(a.vect_s64, 0);
}

__m128i _mm_cvtsi64_si128(__int64 a)
{
    __m128i res;
    res.vect_s64 = vsetq_lane_s64(a, vdupq_n_s64(0), 0);
    return res;
}

__m128i _mm_cvtsi64x_si128(__int64 a)
{
    __m128i res;
    res.vect_s64 = vsetq_lane_s64(a, vdupq_n_s64(0), 0);
    return res;
}

__m128d _mm_cmpge_pd(__m128d a, __m128d b)
{
    __m128d res;
    res.vect_f64 = (float64x2_t)vcgeq_f64(a.vect_f64, b.vect_f64);
    return res;
}

__m128d _mm_cmpge_sd(__m128d a, __m128d b)
{
    __m128d res;
    res.vect_f64 = (float64x2_t)vcgeq_f64(a.vect_f64, b.vect_f64);
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), res.vect_f64, 1);
    return res;
}

__m64 _mm_add_si64(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s64 = vadd_s64(a.vect_s64, b.vect_s64);
    return res;
}

int _mm_comieq_sd(__m128d a, __m128d b)
{
    int res;
    __m128i tempValue;
    tempValue.vect_u64 = vceqq_f64(a.vect_f64, b.vect_f64);
    res = vgetq_lane_u64(tempValue.vect_u64, 0) == 0x0 ? 0 : 1;
    return res;
}

int _mm_comige_sd(__m128d a, __m128d b)
{
    int res;
    __m128i tempValue;
    tempValue.vect_u64 = vcgeq_f64(a.vect_f64, b.vect_f64);
    res = vgetq_lane_u64(tempValue.vect_u64, 0) == 0x0 ? 0 : 1;
    return res;
}

int _mm_comigt_sd(__m128d a, __m128d b)
{
    int res;
    __m128i tempValue;
    tempValue.vect_u64 = vcgtq_f64(a.vect_f64, b.vect_f64);
    res = vgetq_lane_u64(tempValue.vect_u64, 0) == 0x0 ? 0 : 1;
    return res;
}

int _mm_comile_sd(__m128d a, __m128d b)
{
    int res;
    __m128i tempValue;
    tempValue.vect_u64 = vcleq_f64(a.vect_f64, b.vect_f64);
    res = vgetq_lane_u64(tempValue.vect_u64, 0) == 0x0 ? 0 : 1;
    return res;
}

int _mm_comilt_sd(__m128d a, __m128d b)
{
    int res;
    __m128i tempValue;
    tempValue.vect_u64 = vcltq_f64(a.vect_f64, b.vect_f64);
    res = vgetq_lane_u64(tempValue.vect_u64, 0) == 0x0 ? 0 : 1;
    return res;
}

int _mm_comineq_sd(__m128d a, __m128d b)
{
    int res;
    __m128i tempValue;
    tempValue.vect_u64 = vceqq_f64(a.vect_f64, b.vect_f64);
    res = vgetq_lane_u64(tempValue.vect_u64, 0) == 0x0 ? 1 : 0;

    return res;
}

__m128i _mm_adds_epi8(__m128i a, __m128i b)
{
    __m128i resM128i;
    resM128i.vect_s8 = vqaddq_s8(a.vect_s8, b.vect_s8);
    return resM128i;
}

__m128i _mm_adds_epi16(__m128i a, __m128i b)
{
    __m128i resM128i;
    resM128i.vect_s16 = vqaddq_s16(a.vect_s16, b.vect_s16);
    return resM128i;
}
__m128d _mm_max_pd(__m128d a, __m128d b)
{
    __m128d ret;
    ret.vect_f64 = vmaxq_f64(a.vect_f64, b.vect_f64);
    return ret;
}

__m128d _mm_max_sd(__m128d a, __m128d b)
{
    __m128d res = a;
    float64x2_t max;

    max = vmaxq_f64(a.vect_f64, b.vect_f64);
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(max, 0), res.vect_f64, 0);

    return res;
}

__m128d _mm_min_pd(__m128d a, __m128d b)
{
    __m128d ret;
    ret.vect_f64 = vminq_f64(a.vect_f64, b.vect_f64);
    return ret;
}

__m128d _mm_min_sd(__m128d a, __m128d b)
{
    __m128d res = a;
    float64x2_t min;

    min = vminq_f64(a.vect_f64, b.vect_f64);
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(min, 0), res.vect_f64, 0);

    return res;
}

__m128i _mm_adds_epu16(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_u16 = vqaddq_u16(a.vect_u16, b.vect_u16);
    return res;
}

__m128i _mm_madd_epi16(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_s32 = vmull_s16(vmovn_s32(vshrq_n_s32(a.vect_s32, 0x10)), vmovn_s32(vshrq_n_s32(b.vect_s32, 0x10))) +
        vmull_s16(vmovn_s32(a.vect_s32), vmovn_s32(b.vect_s32));
    return res;
}

__m64 _mm_movepi64_pi64(__m128i a)
{
    __m64 res;
    res.vect_u64 = vget_low_u64(a.vect_u64);
    return res;
}

__m128i _mm_movpi64_epi64(__m64 a)
{
    __m128i res;
    res.vect_u64 = vdupq_n_u64(0);
    res.vect_u64[0] = a.vect_u64[0];
    return res;
}

int _mm_ucomieq_sd(__m128d a, __m128d b)
{
    return 0x01 & vgetq_lane_u64(vceqq_f64(a.vect_f64, b.vect_f64), 0);
}

int _mm_ucomige_sd(__m128d a, __m128d b)
{
    return 0x01 & vgetq_lane_u64(vcgeq_f64(a.vect_f64, b.vect_f64), 0);
}

int _mm_ucomigt_sd(__m128d a, __m128d b)
{
    return 0x01 & vgetq_lane_u64(vcgtq_f64(a.vect_f64, b.vect_f64), 0);
}

int _mm_ucomile_sd(__m128d a, __m128d b)
{
    return 0x01 & vgetq_lane_u64(vcleq_f64(a.vect_f64, b.vect_f64), 0);
}

int _mm_ucomilt_sd(__m128d a, __m128d b)
{
    return 0x01 & vgetq_lane_u64(vcltq_f64(a.vect_f64, b.vect_f64), 0);
}

int _mm_ucomineq_sd(__m128d a, __m128d b)
{
    return 0x01 & vgetq_lane_u64(vmvnq_u64_inner(vceqq_f64(a.vect_f64, b.vect_f64)), 0);
}

__m128i _mm_mul_epu32(__m128i a, __m128i b)
{
    __asm__ __volatile__("mov %[a0].s[1], %[a0].s[0x2]                    \n\t"
        "mov %[b0].s[1], %[b0].s[0x2]                    \n\t"
        "umull %[a0].2d, %[a0].2s, %[b0].2s            \n\t"
        : [ a0 ] "+w"(a.vect_u32), [ b0 ] "+w"(b.vect_u32));
    return a;
}

__m128i _mm_mulhi_epi16(__m128i a, __m128i b)
{
    __asm__ __volatile__("smull v4.4s, %[a0].4h, %[b0].4h         \n\t"
        "smull2 v5.4s, %[a0].8h, %[b0].8h        \n\t"
        "uzp2 %[a0].8h, v4.8h, v5.8h             \n\t"
        : [ a0 ] "+w"(a.vect_s16), [ b0 ] "+w"(b.vect_s16)
        :
        : "v4", "v5");
    return a;
}

__m128i _mm_mulhi_epu16(__m128i a, __m128i b)
{
    __asm__ __volatile__("umull v4.4s, %[a0].4h, %[b0].4h         \n\t"
        "umull2 v5.4s, %[a0].8h, %[b0].8h        \n\t"
        "uzp2 %[a0].8h, v4.8h, v5.8h             \n\t"
        : [ a0 ] "+w"(a.vect_u16), [ b0 ] "+w"(b.vect_u16)
        :
        : "v4", "v5");
    return a;
}
__m128d _mm_cmpgt_pd(__m128d a, __m128d b)
{
    __m128d res;
    res.vect_f64 = (float64x2_t)vcgtq_f64(a.vect_f64, b.vect_f64);
    return res;
}

__m128d _mm_cmpgt_sd(__m128d a, __m128d b)
{
    __m128d res = { 0.0 };
    __asm__ __volatile__("fcmgt %[dst].2d, %[a].2d, %[b].2d        \n\t"
        "ins %[dst].d[1], %[a].d[1]               \n\t"
        : [ dst ] "+w"(res.vect_f64)
        : [ a ] "w"(a.vect_f64), [ b ] "w"(b.vect_f64));

    return res;
}

__m128d _mm_cmple_pd(__m128d a, __m128d b)
{
    __m128d ret;
    ret.vect_f64 = (float64x2_t)vcleq_f64(a.vect_f64, b.vect_f64);
    return ret;
}

__m128d _mm_cmple_sd(__m128d a, __m128d b)
{
    __m128d res = { 0.0 };
    __asm__ __volatile__("fcmge %[dst].2d, %[b].2d, %[a].2d        \n\t"
        "ins %[dst].d[1], %[a].d[1]               \n\t"
        : [ dst ] "+w"(res.vect_f64)
        : [ a ] "w"(a.vect_f64), [ b ] "w"(b.vect_f64));

    return res;
}

__m128 _mm_cvtsd_ss(__m128 a, __m128d b)
{
    float64x2_t tmp = vdupq_n_f64(0.0);
    float64_t tmpLow = vgetq_lane_f64(b.vect_f64, 0);
    __m128d res;
    res.vect_f64 = vsetq_lane_f64(tmpLow, tmp, 0);
    __m128 ret;
    ret.vect_f32 = vsetq_lane_f32(vget_lane_f32(vcvt_f32_f64(res.vect_f64), 0), a.vect_f32, 0);
    return ret;
}

__m128d _mm_cvtpi32_pd(__m64 a)
{
    __m128d res;

    int64x2_t temp = vmovl_s32(a.vect_s32);
    res.vect_f64 = vcvtq_f64_s64(temp);

    return res;
}

__m128i _mm_cvtps_epi32(__m128 a)
{
    __m128i res;

    res.vect_s32 = vcvtnq_s32_f32(a.vect_f32);
    res = mm_adjust_ps_s32(a, res);

    return res;
}

__m64 _mm_cvttpd_pi32(__m128d a)
{
    __m128i tmp;
    tmp.vect_s64 = vcvtq_s64_f64(a.vect_f64);
    __m64 res = mm_adjust_pd_s32(a, tmp);
    return res;
}

__m128i _mm_cvttpd_epi32(__m128d a)
{
    __m64 tmp = _mm_cvttpd_pi32(a);
    __m128i res;
    res.vect_s32 = vcombine_s32(tmp.vect_s32, vdup_n_s32(0));
    return res;
}

__m128i _mm_cvttps_epi32(__m128 a)
{
    __m128i res;
    res.vect_s32 = vcvtq_s32_f32(a.vect_f32);
    res = mm_adjust_ps_s32(a, res);
    return res;
}

__m128 _mm_cvtph_ps(__m128i a)
{
    __m128 ret;
    ret.vect_f32 = vcvt_low_f32_s16(a.vect_s16);
    return ret;
}

__m128i _mm_srl_epi16(__m128i a, __m128i count)
{
    int64_t c = vgetq_lane_s64(count.vect_s64, 0);
    __m128i resultM128i;

    if (LIKELY(c >= 0 && c < 0x10)) {
        int16x8_t vect_imm = vdupq_n_s16(-c);
        resultM128i.vect_u16 = vshlq_u16(a.vect_u16, vect_imm);
    } else {
        resultM128i.vect_u16 = vdupq_n_u16(0);
    }
    return resultM128i;
}

__m128i _mm_srl_epi32(__m128i a, __m128i count)
{
    int64_t c = vgetq_lane_s64(count.vect_s64, 0);
    __m128i resultM128i;

    if (LIKELY(c >= 0 && c < 0x20)) {
        int32x4_t vect_imm = vdupq_n_s32(-c);
        resultM128i.vect_u32 = vshlq_u32(a.vect_u32, vect_imm);
    } else {
        resultM128i.vect_u32 = vdupq_n_u32(0);
    }
    return resultM128i;
}

__m128i _mm_srl_epi64(__m128i a, __m128i count)
{
    int64_t c = vgetq_lane_s64(count.vect_s64, 0);
    __m128i resultM128i;

    if (LIKELY(c >= 0 && c < 0x40)) {
        int64x2_t vect_imm = vdupq_n_s64(-c);
        resultM128i.vect_u64 = vshlq_u64(a.vect_u64, vect_imm);
    } else {
        resultM128i.vect_u64 = vdupq_n_u64(0);
    }
    return resultM128i;
}

__m128i _mm_sll_epi16(__m128i a, __m128i count)
{
    int64_t imm8 = vgetq_lane_s64(count.vect_s64, 0);
    __m128i resultM128i;

    if (LIKELY(imm8 >= 0 && imm8 < 0x10)) {
        int16x8_t vect_imm = vdupq_n_s16(imm8);
        resultM128i.vect_u16 = vshlq_u16(a.vect_u16, vect_imm);
    } else {
        resultM128i.vect_u16 = vdupq_n_u16(0);
    }
    return resultM128i;
}

__m128i _mm_slli_epi16(__m128i a, int imm8)
{
    __m128i resultM128i;

    if (LIKELY(imm8 >= 0 && imm8 < 0x10)) {
        int16x8_t vect_imm = vdupq_n_s16(imm8);
        resultM128i.vect_u16 = vshlq_u16(a.vect_u16, vect_imm);
    } else {
        resultM128i.vect_u16 = vdupq_n_u16(0);
    }
    return resultM128i;
}

__m128i _mm_sra_epi16(__m128i a, __m128i count)
{
    int64_t imm8 = vgetq_lane_s64(count.vect_s64, 0);
    __m128i resultM128i;

    if (LIKELY(imm8 >= 0 && imm8 < 0x10)) {
        int16x8_t vect_imm = vdupq_n_s16(-imm8);
        resultM128i.vect_s16 = vshlq_s16(a.vect_s16, vect_imm);
    } else {
        resultM128i.vect_s16 = vshrq_n_s16(a.vect_s16, 0xf);
    }
    return resultM128i;
}

__m128i _mm_sra_epi32(__m128i a, __m128i count)
{
    int64_t imm8 = vgetq_lane_s64(count.vect_s64, 0);
    __m128i resultM128i;

    if (LIKELY(imm8 >= 0 && imm8 < 0x20)) {
        int32x4_t vect_imm = vdupq_n_s32(-imm8);
        resultM128i.vect_s32 = vshlq_s32(a.vect_s32, vect_imm);
    } else {
        resultM128i.vect_s32 = vshrq_n_s32(a.vect_s32, 0x1F);
    }
    return resultM128i;
}

__m128i _mm_srai_epi16(__m128i a, int imm8)
{
    __m128i resultM128i;

    if (LIKELY(imm8 >= 0 && imm8 < 0x10)) {
        int16x8_t vect_imm = vdupq_n_s16(-imm8);
        resultM128i.vect_s16 = vshlq_s16(a.vect_s16, vect_imm);
    } else {
        resultM128i.vect_s16 = vshrq_n_s16(a.vect_s16, 0xf);
    }
    return resultM128i;
}

__m128i _mm_srai_epi32(__m128i a, int imm8)
{
    __m128i resultM128i;

    if (LIKELY(imm8 >= 0 && imm8 < 0x20)) {
        int32x4_t vect_imm = vdupq_n_s32(-imm8);
        resultM128i.vect_s32 = vshlq_s32(a.vect_s32, vect_imm);
    } else {
        resultM128i.vect_s32 = vshrq_n_s32(a.vect_s32, 0x1F);
    }
    return resultM128i;
}

__m128d _mm_cmplt_pd(__m128d a, __m128d b)
{
    __m128d ret;
    ret.vect_f64 = (float64x2_t)vcltq_f64(a.vect_f64, b.vect_f64);
    return ret;
}

__m128 _mm_cmplt_ps(__m128 a, __m128 b)
{
    __m128 ret;
    ret.vect_f32 = vreinterpretq_f32_u32(vcltq_f32(a.vect_f32, b.vect_f32));
    return ret;
}

__m128d _mm_cmplt_sd(__m128d a, __m128d b)
{
    float64x2_t tmp;
    tmp = (float64x2_t)vcltq_f64(a.vect_f64, b.vect_f64);
    __m128d res;
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), tmp, 1);
    return res;
}

__m128d _mm_cmpnge_pd(__m128d a, __m128d b)
{
    __m128i tmp;
    tmp.vect_u64 = vcgeq_f64(a.vect_f64, b.vect_f64);

    __m128i res;
    res.vect_u32 = vmvnq_u32(tmp.vect_u32);

    __m128d ret;
    ret.vect_f64 = (float64x2_t)res.vect_u64;
    return ret;
}

__m128d _mm_cmpnge_sd(__m128d a, __m128d b)
{
    __m128i tmpvcgeq;
    tmpvcgeq.vect_u64 = vcgeq_f64(a.vect_f64, b.vect_f64);

    float64x2_t tmp = (float64x2_t)vmvnq_u32(tmpvcgeq.vect_u32);

    __m128d res;
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), tmp, 1);

    return res;
}

__m128d _mm_cmpngt_pd(__m128d a, __m128d b)
{
    __m128d res;
    res.vect_f64 = (float64x2_t)vcleq_f64(a.vect_f64, b.vect_f64);
    return res;
}

__m128d _mm_cmpngt_sd(__m128d a, __m128d b)
{
    float64x2_t tmp = (float64x2_t)vcleq_f64(a.vect_f64, b.vect_f64);
    __m128d res;
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), tmp, 1);

    return res;
}

__m128d _mm_cmpnle_pd(__m128d a, __m128d b)
{
    __m128d res;
    res.vect_f64 = (float64x2_t)vcgtq_f64(a.vect_f64, b.vect_f64);
    return res;
}

__m128d _mm_cmpnle_sd(__m128d a, __m128d b)
{
    float64x2_t tmp = (float64x2_t)vcgtq_f64(a.vect_f64, b.vect_f64);
    __m128d res;
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), tmp, 1);

    return res;
}

__m128d _mm_cmpnlt_pd(__m128d a, __m128d b)
{
    __m128d res;
    res.vect_f64 = (float64x2_t)vcgeq_f64(a.vect_f64, b.vect_f64);
    return res;
}

__m128d _mm_cmpnlt_sd(__m128d a, __m128d b)
{
    float64x2_t tmp = (float64x2_t)vcgeq_f64(a.vect_f64, b.vect_f64);
    __m128d res;
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), tmp, 1);

    return res;
}

__m128d _mm_cmpneq_sd(__m128d a, __m128d b)
{
    __m128i tmp;
    tmp.vect_u64 = vceqq_f64(a.vect_f64, b.vect_f64);
    float64x2_t res0 = (float64x2_t)vmvnq_u32(tmp.vect_u32);
    __m128d res;
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), res0, 1);

    return res;
}

__m128d _mm_cmpneq_pd(__m128d a, __m128d b)
{
    __m128i tmp;
    tmp.vect_u64 = vceqq_f64(a.vect_f64, b.vect_f64);
    __m128d res;
    res.vect_f64 = (float64x2_t)vmvnq_u32(tmp.vect_u32);

    return res;
}


__m128i _mm_unpackhi_epi64(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_s64 = vzip2q_s64(a.vect_s64, b.vect_s64);

    return res;
}

__m128i _mm_unpackhi_epi8(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_s8 = vzip2q_s8(a.vect_s8, b.vect_s8);

    return res;
}

__m128d _mm_unpackhi_pd(__m128d a, __m128d b)
{
    __m128d ret;
    ret.vect_f64 = vzip2q_f64(a.vect_f64, b.vect_f64);
    return ret;
}

__m128i _mm_unpacklo_epi16(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_s16 = vzip1q_s16(a.vect_s16, b.vect_s16);

    return res;
}

__m128i _mm_unpacklo_epi32(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_s32 = vzip1q_s32(a.vect_s32, b.vect_s32);

    return res;
}

__m128i _mm_unpacklo_epi64(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_s64 = vzip1q_s64(a.vect_s64, b.vect_s64);

    return res;
}

__m128i _mm_unpacklo_epi8(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_s8 = vzip1q_s8(a.vect_s8, b.vect_s8);

    return res;
}

__m128d _mm_unpacklo_pd(__m128d a, __m128d b)
{
    __m128d ret;
    ret.vect_f64 = vzip1q_f64(a.vect_f64, b.vect_f64);
    return ret;
}

__m128d _mm_cvtsi32_sd(__m128d a, int b)
{
    a.vect_f64 = vsetq_lane_f64((float64_t)b, a.vect_f64, 0);
    return a;
}

__m128d _mm_cvtsi64_sd(__m128d a, __int64 b)
{
    a.vect_f64 = vsetq_lane_f64((float64_t)b, a.vect_f64, 0);
    return a;
}

__m128d _mm_cvtsi64x_sd(__m128d a, __int64 b)
{
    a.vect_f64 = vsetq_lane_f64((float64_t)b, a.vect_f64, 0);
    return a;
}

__m128d _mm_cvtss_sd(__m128d a, __m128 b)
{
    float32_t c = vgetq_lane_f32(b.vect_f32, 0);
    a.vect_f64 = vsetq_lane_f64((float64_t)c, a.vect_f64, 0);

    return a;
}

int _mm_extract_epi16(__m128i a, const int imm8)
{
    return a.vect_s16[imm8 & 0x7] & 0xffff;
}

void _mm_stream_si128(__m128i *mem_addr, __m128i a)
{
    vst1q_s16((int16_t *)mem_addr, a.vect_s16);
}

void _mm_store_si128(__m128i *mem_addr, __m128i a)
{
    vst1q_s32((int32_t *)mem_addr, a.vect_s32);
}

void _mm_storeu_si128(__m128i *p, __m128i a)
{
    vst1q_s32((int32_t *)p, a.vect_s32);
}

__m128i _mm_load_si128(__m128i const * mem_addr)
{
    __m128i res;
    res.vect_s32 = vld1q_s32((const int32_t *)mem_addr);
    return res;
}

__m128i _mm_loadu_si128(const __m128i *p)
{
    __m128i res;
    res.vect_s32 = vld1q_s32((const int32_t *)p);
    return res;
}

__m128i _mm_srli_epi32(__m128i a, int imm8)
{
    __m128i res;
    if (LIKELY(imm8 >= 0 && imm8 < 0x20)) {
        int32x4_t vect_imm = vdupq_n_s32(-imm8);
        res.vect_u32 = vshlq_u32(a.vect_u32, vect_imm);
    } else {
        res.vect_u32 = vdupq_n_u32(0);
    }
    return res;
}

__m128i _mm_slli_epi32(__m128i a, int imm8)
{
    __m128i res;
    if (LIKELY(imm8 >= 0 && imm8 < 0x20)) {
        res.vect_s32 = vshlq_n_s32(a.vect_s32, imm8);
    } else {
        res.vect_s32 = vdupq_n_s32(0);
    }
    return res;
}

__m128i _mm_subs_epi16(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_s16 = vqsubq_s16(a.vect_s16, b.vect_s16);

    return res;
}

__m128i _mm_subs_epi8(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_s8 = vqsubq_s8(a.vect_s8, b.vect_s8);

    return res;
}


__m128i _mm_shuffle_epi32(__m128i a, const int imm8)
{
    __m128i res;
    int8_t imm8Idx[0x4];
    int32_t arrayA[0x4];
    int32_t arrayR[0x4];

    imm8Idx[0] = imm8 & 0x03;
    imm8Idx[1] = (imm8 >> 0x2) & 0x03;
    imm8Idx[0x2] = (imm8 >> 0x4) & 0x03;
    imm8Idx[0x3] = (imm8 >> 0x6) & 0x03;
    vst1q_s32(arrayA, a.vect_s32);
    arrayR[0] = arrayA[imm8Idx[0]];
    arrayR[1] = arrayA[imm8Idx[1]];
    arrayR[0x2] = arrayA[imm8Idx[0x2]];
    arrayR[0x3] = arrayA[imm8Idx[0x3]];
    res.vect_s32 = vld1q_s32(arrayR);

    return res;
}

void _mm_store_sd(double *mem_addr, __m128d a)
{
    *mem_addr = vgetq_lane_f64(a.vect_f64, 0);
}

void _mm_store1_pd(double *mem_addr, __m128d a)
{
    mem_addr[0] = vgetq_lane_f64(a.vect_f64, 0);
    mem_addr[1] = mem_addr[0];
}

void _mm_storeh_pd(double *mem_addr, __m128d a)
{
    *mem_addr = vgetq_lane_f64(a.vect_f64, 1);
}

void _mm_storel_epi64(__m128i *mem_addr, __m128i a)
{
    mem_addr->vect_s64 = vcopyq_laneq_s64_inner(mem_addr->vect_s64, 0, a.vect_s64, 0);
}

void _mm_storel_pd(double *mem_addr, __m128d a)
{
    *mem_addr = vgetq_lane_f64(a.vect_f64, 0);
}

void _mm_storer_pd(double *mem_addr, __m128d a)
{
    mem_addr[0] = vgetq_lane_f64(a.vect_f64, 1);
    mem_addr[1] = vgetq_lane_f64(a.vect_f64, 0);
}

void _mm_storeu_pd(double *mem_addr, __m128d a)
{
    vst1q_f64(mem_addr, a.vect_f64);
}

void _mm_stream_pd(double *mem_addr, __m128d a)
{
    vst1q_f64(mem_addr, a.vect_f64);
}

__m128i _mm_avg_epu16(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_u16 = vrhaddq_u16(a.vect_u16, b.vect_u16);
    return res;
}

__m128i _mm_avg_epu8(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_s64 = vreinterpretq_s64_u8(
        vrhaddq_u8(vreinterpretq_u8_s64(a.vect_s64), vreinterpretq_u8_s64(b.vect_s64)));
    return res;
}

__m128i _mm_shufflehi_epi16(__m128i a, int imm8)
{
    __m128i dst;
    uint8_t itemIdx[0x10] = {0, 1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0, 0, 0, 0, 0, 0, 0, 0};

    itemIdx[0x8] = ((imm8 & 0x3) + 0x4) << 1;
    itemIdx[0x9] = itemIdx[0x8] + 1;
    itemIdx[0xa] = (((imm8 >> 0x2) & 0x3) + 0x4) << 1;
    itemIdx[0xb] = itemIdx[0xa] + 1;
    itemIdx[0xc] = (((imm8 >> 0x4) & 0x3) + 0x4) << 1;
    itemIdx[0xd] = itemIdx[0xc] + 1;
    itemIdx[0xe] = (((imm8 >> 0x6) & 0x3) + 0x4) << 1;
    itemIdx[0xf] = itemIdx[0xe] + 1;

    dst.vect_u8 = vqtbl1q_u8(a.vect_u8, vld1q_u8(itemIdx));

    return dst;
}

__m128i _mm_shufflelo_epi16(__m128i a, int imm8)
{
    __m128i dst;
    uint8_t itemIdx[0x10] = {0, 0, 0, 0, 0, 0, 0, 0, 0x8, 0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf};

    itemIdx[0] = (imm8 & 0x3) << 1;
    itemIdx[1] = itemIdx[0] + 1;
    itemIdx[0x2] = ((imm8 >> 0x2) & 0x3) << 1;
    itemIdx[0x3] = itemIdx[0x2] + 1;
    itemIdx[0x4] = ((imm8 >> 0x4) & 0x3) << 1;
    itemIdx[0x5] = itemIdx[0x4] + 1;
    itemIdx[0x6] = ((imm8 >> 0x6) & 0x3) << 1;
    itemIdx[0x7] = itemIdx[0x6] + 1;

    dst.vect_u8 = vqtbl1q_u8(a.vect_u8, vld1q_u8(itemIdx));

    return dst;
}

__m128d _mm_load_pd1(double const * mem_addr)
{
    __m128d res;
    res.vect_f64 = vld1q_dup_f64((const float64_t *)mem_addr);
    return res;
}

__m128d _mm_load_sd(double const * mem_addr)
{
    __m128d res;

    res.vect_f64 = vdupq_n_f64(0.0);
    res.vect_f64 = vsetq_lane_f64(*mem_addr, res.vect_f64, 0);
    return res;
}

__m128d _mm_load1_pd(double const * mem_addr)
{
    __m128d res;
    res.vect_f64 = vld1q_dup_f64((const float64_t *)mem_addr);
    return res;
}

__m128i _mm_loadl_epi64(__m128i const * mem_addr)
{
    __m128i res;
    __m128i temp;

    temp.vect_s64 = vld1q_s64((const int64_t *)mem_addr);
    res.vect_s64 = vdupq_n_s64(0);
    res.vect_s64 = vcopyq_laneq_s64_inner(res.vect_s64, 0, temp.vect_s64, 0);
    return res;
}

__m128d _mm_loadl_pd(__m128d a, double const * mem_addr)
{
    __m128d res;

    res = a;
    res.vect_f64 = vsetq_lane_f64(*mem_addr, res.vect_f64, 0);
    return res;
}

__m128d _mm_loadr_pd(double const * mem_addr)
{
    __m128d res;
    res.vect_f64 = vld1q_f64((const float64_t *)mem_addr);
    res.vect_f64 = vextq_f64(res.vect_f64, res.vect_f64, 1);
    return res;
}

__m128d _mm_loadu_pd(double const * mem_addr)
{
    __m128d res;
    res.vect_f64 = vld1q_f64((const float64_t *)mem_addr);
    return res;
}

void _mm_store_pd1(double *mem_addr, __m128d a)
{
    __m128d res;
    __asm __volatile("dup %[dst].2D, %[src].D[0] \n\t"
        : [ dst ] "=w"(res.vect_f64)
        : [ src ] "w"(a.vect_f64)
        : /* No clobbers */);
    vst1q_f64(mem_addr, res.vect_f64);
}

__m128i _mm_hadd_epi16(__m128i a, __m128i b)
{
    int16_t tempValue;
    __m128i dst;
    tempValue = vgetq_s16_128(a, 0x10) + vgetq_s16_128(a, 0);
    vsetq_s16_128(&dst, 0, tempValue);
    tempValue = vgetq_s16_128(a, 0x30) + vgetq_s16_128(a, 0x20);
    vsetq_s16_128(&dst, 0x10, tempValue);
    tempValue = vgetq_s16_128(a, 0x50) + vgetq_s16_128(a, 0x40);
    vsetq_s16_128(&dst, 0x20, tempValue);
    tempValue = vgetq_s16_128(a, 0x70) + vgetq_s16_128(a, 0x60);
    vsetq_s16_128(&dst, 0x30, tempValue);
    tempValue = vgetq_s16_128(b, 0x10) + vgetq_s16_128(b, 0);
    vsetq_s16_128(&dst, 0x40, tempValue);
    tempValue = vgetq_s16_128(b, 0x30) + vgetq_s16_128(b, 0x20);
    vsetq_s16_128(&dst, 0x50, tempValue);
    tempValue = vgetq_s16_128(b, 0x50) + vgetq_s16_128(b, 0x40);
    vsetq_s16_128(&dst, 0x60, tempValue);
    tempValue = vgetq_s16_128(b, 0x70) + vgetq_s16_128(b, 0x60);
    vsetq_s16_128(&dst, 0x70, tempValue);
    return dst;
}

__m128i _mm_hadd_epi32(__m128i a, __m128i b)
{
    int32_t tempValue;
    __m128i dst;
    tempValue = vgetq_s32_128(a, 0x20) + vgetq_s32_128(a, 0);
    vsetq_s32_128(&dst, 0, tempValue);
    tempValue = vgetq_s32_128(a, 0x60) + vgetq_s32_128(a, 0x40);
    vsetq_s32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_s32_128(b, 0x20) + vgetq_s32_128(b, 0);
    vsetq_s32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_s32_128(b, 0x60) + vgetq_s32_128(b, 0x40);
    vsetq_s32_128(&dst, 0x60, tempValue);
    return dst;
}

__m128i _mm_hsub_epi16(__m128i a, __m128i b)
{
    int16_t tempValue;
    __m128i dst;
    tempValue = vgetq_s16_128(a, 0) - vgetq_s16_128(a, 0x10);
    vsetq_s16_128(&dst, 0, tempValue);
    tempValue = vgetq_s16_128(a, 0x20) - vgetq_s16_128(a, 0x30);
    vsetq_s16_128(&dst, 0x10, tempValue);
    tempValue = vgetq_s16_128(a, 0x40) - vgetq_s16_128(a, 0x50);
    vsetq_s16_128(&dst, 0x20, tempValue);
    tempValue = vgetq_s16_128(a, 0x60) - vgetq_s16_128(a, 0x70);
    vsetq_s16_128(&dst, 0x30, tempValue);
    tempValue = vgetq_s16_128(b, 0) - vgetq_s16_128(b, 0x10);
    vsetq_s16_128(&dst, 0x40, tempValue);
    tempValue = vgetq_s16_128(b, 0x20) - vgetq_s16_128(b, 0x30);
    vsetq_s16_128(&dst, 0x50, tempValue);
    tempValue = vgetq_s16_128(b, 0x40) - vgetq_s16_128(b, 0x50);
    vsetq_s16_128(&dst, 0x60, tempValue);
    tempValue = vgetq_s16_128(b, 0x60) - vgetq_s16_128(b, 0x70);
    vsetq_s16_128(&dst, 0x70, tempValue);
    return dst;
}

__m128i _mm_hsub_epi32(__m128i a, __m128i b)
{
    int32_t tempValue;
    __m128i dst;
    tempValue = vgetq_s32_128(a, 0) - vgetq_s32_128(a, 0x20);
    vsetq_s32_128(&dst, 0, tempValue);
    tempValue = vgetq_s32_128(a, 0x40) - vgetq_s32_128(a, 0x60);
    vsetq_s32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_s32_128(b, 0) - vgetq_s32_128(b, 0x20);
    vsetq_s32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_s32_128(b, 0x40) - vgetq_s32_128(b, 0x60);
    vsetq_s32_128(&dst, 0x60, tempValue);
    return dst;
}

__m128i _mm_sign_epi16(__m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x10;
        if (vgetq_s16_128(b, i) < 0) {
            tempValue = -(vgetq_s16_128(a, i));
            vsetq_s16_128(&dst, i, tempValue);
        } else if (vgetq_s16_128(b, i) == 0) {
            tempValue = 0;
            vsetq_s16_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s16_128(a, i);
            vsetq_s16_128(&dst, i, tempValue);
        }
    }
    return dst;
}

__m128i _mm_sign_epi32(__m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        if (vgetq_s32_128(b, i) < 0) {
            tempValue = -(vgetq_s32_128(a, i));
            vsetq_s32_128(&dst, i, tempValue);
        } else if (vgetq_s32_128(b, i) == 0) {
            tempValue = 0;
            vsetq_s32_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_128(a, i);
            vsetq_s32_128(&dst, i, tempValue);
        }
    }
    return dst;
}

__m128i _mm_sign_epi8(__m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0xf; j++) {
        i = j * 0x8;
        if (vgetq_s8_128(b, i) < 0) {
            tempValue = -(vgetq_s8_128(a, i));
            vsetq_s8_128(&dst, i, tempValue);
        } else if (vgetq_s8_128(b, i) == 0) {
            tempValue = 0;
            vsetq_s8_128(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s8_128(a, i);
            vsetq_s8_128(&dst, i, tempValue);
        }
    }
    return dst;
}

__m128i _mm_maddubs_epi16(__m128i a, __m128i b)
{
    __m128i res;
    __m128i a_low, a_high, b_low, b_high;
    __m128i tmp1, tmp2;
    int16x8x2_t add;

    a_low.vect_s16 = vreinterpretq_s16_u16(vmovl_u8(vget_low_u8(a.vect_u8)));
    a_high.vect_s16 = vreinterpretq_s16_u16(vmovl_u8(vget_high_u8(a.vect_u8)));
    b_low.vect_s16 = vmovl_s8(vget_low_s8(b.vect_s8));
    b_high.vect_s16 = vmovl_s8(vget_high_s8(b.vect_s8));

    tmp1.vect_s16 = vmulq_s16(a_low.vect_s16, b_low.vect_s16);
    tmp2.vect_s16 = vmulq_s16(a_high.vect_s16, b_high.vect_s16);

    add = vuzpq_s16(tmp1.vect_s16, tmp2.vect_s16);

    res.vect_s16 = vqaddq_s16(add.val[0], add.val[1]);

    return res;
}

__m128i _mm_hadds_epi16(__m128i a, __m128i b)
{
    __m128i c, d;
    __m128i res;

    c.vect_s16 = vuzp1q_s16(a.vect_s16, b.vect_s16);
    d.vect_s16 = vuzp2q_s16(a.vect_s16, b.vect_s16);
    res.vect_s16 = vqaddq_s16(c.vect_s16, d.vect_s16);
    return res;
}

__m128i _mm_hsubs_epi16(__m128i a, __m128i b)
{
    __m128i res;

    res.vect_s16 = vqsubq_s16(vuzp1q_s16(a.vect_s16, b.vect_s16), vuzp2q_s16(a.vect_s16, b.vect_s16));

    return res;
}

__m128i _mm_mulhrs_epi16(__m128i a, __m128i b)
{
    __m128i res;
    int32x4_t lowRes = vmull_low_s16_inner(a.vect_s16, b.vect_s16);
    int32x4_t highRes = vmull_high_s16(a.vect_s16, b.vect_s16);

    lowRes = vshrq_n_s32(lowRes, 0xe);
    highRes = vshrq_n_s32(highRes, 0xe);

    int32x4_t one = vdupq_n_s32(1);
    lowRes = vhaddq_s32(lowRes, one);
    highRes = vhaddq_s32(highRes, one);

    res.vect_s16 = vmovnq_s32(lowRes, highRes);
    return res;
}

__m128 _mm_add_ps(__m128 a, __m128 b)
{
    __m128 dst;
    dst.vect_f32 = vaddq_f32(a.vect_f32, b.vect_f32);
    return dst;
}

__m128 _mm_add_ss(__m128 a, __m128 b)
{
    float32_t tempValue;
    __m128 dst;
    tempValue = vgetq_f32_128(a, 0) + vgetq_f32_128(b, 0);
    vsetq_f32_128(&dst, 0, tempValue);
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);
    return dst;
}

__m128 _mm_and_ps(__m128 a, __m128 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        tempValue = (float_and(vgetq_f32_128(a, i), vgetq_f32_128(b, i)));
        vsetq_f32_128(&dst, i, tempValue);
    }
    return dst;
}

__m128 _mm_cmpeq_ps(__m128 a, __m128 b)
{
    __m128 ret;
    ret.vect_f32 = (float32x4_t)vceqq_f32(a.vect_f32, b.vect_f32);
    return ret;
}

__m128 _mm_cmpeq_ss(__m128 a, __m128 b)
{
    __asm__ __volatile__("fcmeq v0.4s, %[a].4s, %[b].4s        \n\t"
        "ins %[a].s[0], v0.s[0]               \n\t"
        : [ a ] "+w"(a)
        : [ b ] "w"(b)
        : "v0");

    return a;
}

__m128 _mm_div_ps(__m128 a, __m128 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = 0x20 * j;
        tempValue = vgetq_f32_128(a, i) / vgetq_f32_128(b, i);
        vsetq_f32_128(&dst, i, tempValue);
    }
    return dst;
}

__m128 _mm_div_ss(__m128 a, __m128 b)
{
    float32_t tempValue;
    __m128 dst;
    tempValue = vgetq_f32_128(a, 0) / vgetq_f32_128(b, 0);
    vsetq_f32_128(&dst, 0, tempValue);
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);
    return dst;
}

__m128 _mm_movehl_ps(__m128 a, __m128 b)
{
    float32_t tempValue;
    __m128 dst;
    tempValue = vgetq_f32_128(b, 0x40);
    vsetq_f32_128(&dst, 0, tempValue);
    tempValue = vgetq_f32_128(b, 0x60);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);
    return dst;
}

__m128 _mm_movelh_ps(__m128 a, __m128 b)
{
    float32_t tempValue;
    __m128 dst;
    tempValue = vgetq_f32_128(a, 0);
    vsetq_f32_128(&dst, 0, tempValue);
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(b, 0);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(b, 0x20);
    vsetq_f32_128(&dst, 0x60, tempValue);
    return dst;
}

__m128 _mm_mul_ps(__m128 a, __m128 b)
{
    __m128 dst;
    dst.vect_f32 = vmulq_f32(a.vect_f32, b.vect_f32);
    return dst;
}

__m128 _mm_mul_ss(__m128 a, __m128 b)
{
    __m128 dst = a;
    dst.vect_f32[0] = a.vect_f32[0] * b.vect_f32[0];
    return dst;
}

__m128 _mm_or_ps(__m128 a, __m128 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        tempValue = float_or(vgetq_f32_128(a, i), vgetq_f32_128(b, i));
        vsetq_f32_128(&dst, i, tempValue);
    }
    return dst;
}

__m128 _mm_sub_ps(__m128 a, __m128 b)
{
    __m128 dst;
    dst.vect_f32 = vsubq_f32(a.vect_f32, b.vect_f32);
    return dst;
}

__m128 _mm_sub_ss(__m128 a, __m128 b)
{
    float32_t tempValue;
    __m128 dst;
    tempValue = vgetq_f32_128(a, 0) - vgetq_f32_128(b, 0);
    vsetq_f32_128(&dst, 0, tempValue);
    tempValue = vgetq_f32_128(a, 0x20);
    vsetq_f32_128(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_128(a, 0x40);
    vsetq_f32_128(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_128(a, 0x60);
    vsetq_f32_128(&dst, 0x60, tempValue);
    return dst;
}

__m128 _mm_xor_ps(__m128 a, __m128 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        tempValue = float_xor(vgetq_f32_128(a, i), vgetq_f32_128(b, i));
        vsetq_f32_128(&dst, i, tempValue);
    }
    return dst;
}

__m128 _mm_cvt_si2ss(__m128 a, int b)
{
    __m128 ret;
    ret.vect_f32 = vsetq_lane_f32(vcvts_f32_s32_inner(b), a.vect_f32, 0);
    return ret;
}

int _mm_cvt_ss2si(__m128 a)
{
    float32x4_t vect_max = vdupq_n_f32((float)INT32_MAX);
    float32x4_t vect_min = vdupq_n_f32((float)INT32_MIN);
    uint32x4_t flag = vorrq_u32(vcgtq_f32(a.vect_f32, vect_max), vcltq_f32(a.vect_f32, vect_min));

    int32x4_t res = vbslq_s32(flag, vdupq_n_s32(PS_TO_INT32_OVERFLOW_VALUE), vcvtnq_s32_f32(a.vect_f32));

    return vgetq_lane_s32(res, 0);
}

float _mm_cvtss_f32(__m128 a)
{
    return vgetq_lane_f32(a.vect_f32, 0);
}

__m128 _mm_cvt_pi2ps(__m128 a, __m64 b)
{
    float32x2_t tmp = vcvt_f32_s32(b.vect_s32);
    a.vect_f32 = vsetq_lane_f32(vget_lane_f32(tmp, 0), a.vect_f32, 0);
    a.vect_f32 = vsetq_lane_f32(vget_lane_f32(tmp, 1), a.vect_f32, 1);
    return a;
}

__m64 _mm_cvt_ps2pi(__m128 a)
{
    __m64 res;
    __m128i tmp;
    tmp.vect_s32 = vcvtnq_s32_f32(a.vect_f32);
    tmp = mm_adjust_ps_s32(a, tmp);
    res.vect_s32 = vget_low_s32(tmp.vect_s32);
    return res;
}

__m128 _mm_cmpge_ps(__m128 a, __m128 b)
{
    __m128 res;
    res.vect_f32 = vreinterpretq_f32_u32(vcgeq_f32(a.vect_f32, b.vect_f32));
    return res;
}

__m128 _mm_cmpge_ss(__m128 a, __m128 b)
{
    __m128 ret;
    float32x4_t res;
    res = vreinterpretq_f32_u32(vcgeq_f32(a.vect_f32, b.vect_f32));
    res = vsetq_lane_f32(vgetq_lane_f32(res, 0), a.vect_f32, 0);
    ret.vect_f32 = res;
    return ret;
}

int _mm_comieq_ss(__m128 a, __m128 b)
{
    int res;
    __m128i tempValue;
    tempValue.vect_u32 = vceqq_f32(a.vect_f32, b.vect_f32);
    res = vgetq_lane_u32(tempValue.vect_u32, 0) == 0x0 ? 0 : 1;
    return res;
}

int _mm_ucomieq_ss(__m128 a, __m128 b)
{
    return 0x01 & vgetq_lane_u32(vceqq_f32(a.vect_f32, b.vect_f32), 0);
}

int _mm_ucomige_ss(__m128 a, __m128 b)
{
    return 0x01 & vgetq_lane_u32(vcgeq_f32(a.vect_f32, b.vect_f32), 0);
}

int _mm_ucomigt_ss(__m128 a, __m128 b)
{
    return 0x01 & vgetq_lane_u32(vcgtq_f32(a.vect_f32, b.vect_f32), 0);
}

int _mm_ucomile_ss(__m128 a, __m128 b)
{
    return 0x01 & vgetq_lane_u32(vcleq_f32(a.vect_f32, b.vect_f32), 0);
}

int _mm_ucomilt_ss(__m128 a, __m128 b)
{
    return 0x01 & vgetq_lane_u32(vcltq_f32(a.vect_f32, b.vect_f32), 0);
}

int _mm_ucomineq_ss(__m128 a, __m128 b)
{
    return 0x01 & vgetq_lane_u32(vmvnq_u32(vceqq_f32(a.vect_f32, b.vect_f32)), 0);
}

int _mm_comige_ss(__m128 a, __m128 b)
{
    int res;
    __m128i tempValue;
    tempValue.vect_u32 = vcgeq_f32(a.vect_f32, b.vect_f32);
    res = vgetq_lane_u32(tempValue.vect_u32, 0) == 0x0 ? 0 : 1;
    return res;
}

int _mm_comigt_ss(__m128 a, __m128 b)
{
    int res;
    __m128i tempValue;
    tempValue.vect_u32 = vcgtq_f32(a.vect_f32, b.vect_f32);
    res = vgetq_lane_u32(tempValue.vect_u32, 0) == 0x0 ? 0 : 1;
    return res;
}

int _mm_comile_ss(__m128 a, __m128 b)
{
    int res;
    __m128i tempValue;
    tempValue.vect_u32 = vcleq_f32(a.vect_f32, b.vect_f32);
    res = vgetq_lane_u32(tempValue.vect_u32, 0) == 0x0 ? 0 : 1;
    return res;
}

int _mm_comilt_ss(__m128 a, __m128 b)
{
    int res;
    __m128i tempValue;
    tempValue.vect_u32 = vcltq_f32(a.vect_f32, b.vect_f32);
    res = vgetq_lane_u32(tempValue.vect_u32, 0) == 0x0 ? 0 : 1;
    return res;
}

int _mm_comineq_ss(__m128 a, __m128 b)
{
    int res;
    __m128i tempValue;
    tempValue.vect_u32 = vceqq_f32(a.vect_f32, b.vect_f32);
    res = vgetq_lane_u32(tempValue.vect_u32, 0) == 0x0 ? 1 : 0;

    return res;
}

__m128 _mm_max_ps(__m128 a, __m128 b)
{
    __m128 ret;
    ret.vect_f32 = vmaxq_f32(a.vect_f32, b.vect_f32);
    return ret;
}

__m128 _mm_max_ss(__m128 a, __m128 b)
{
    __m128 res = a;
    float32x4_t max;

    max = vmaxq_f32(a.vect_f32, b.vect_f32);
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(max, 0), res.vect_f32, 0);

    return res;
}

__m128 _mm_min_ps(__m128 a, __m128 b)
{
    __m128 ret;
    ret.vect_f32 = vminq_f32(a.vect_f32, b.vect_f32);
    return ret;
}

__m128 _mm_min_ss(__m128 a, __m128 b)
{
    __m128 res = a;
    float32x4_t min;

    min = vminq_f32(a.vect_f32, b.vect_f32);
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(min, 0), res.vect_f32, 0);

    return res;
}

__m128 _mm_cmpgt_ps(__m128 a, __m128 b)
{
    __m128 res;
    res.vect_f32 = (float32x4_t)vcgtq_f32(a.vect_f32, b.vect_f32);
    return res;
}

__m128 _mm_cmpgt_ss(__m128 a, __m128 b)
{
    __asm__ __volatile__("fcmgt v0.4s, %[a].4s, %[b].4s        \n\t"
        "ins %[a].s[0], v0.s[0]               \n\t"
        : [ a ] "+w"(a.vect_f32)
        : [ b ] "w"(b.vect_f32)
        : "v0");

    return a;
}

__m128 _mm_cmple_ps(__m128 a, __m128 b)
{
    __m128 res;
    res.vect_f32 = (float32x4_t)vcleq_f32(a.vect_f32, b.vect_f32);
    return res;
}

__m128 _mm_cmple_ss(__m128 a, __m128 b)
{
    __asm__ __volatile__("fcmge v0.4s, %[b].4s, %[a].4s        \n\t"
        "ins %[a].s[0], v0.s[0]               \n\t"
        : [ a ] "+w"(a.vect_f32)
        : [ b ] "w"(b.vect_f32)
        : "v0");

    return a;
}

__m128 _mm_set_ps1(float a)
{
    __m128 res;
    res.vect_f32 = vdupq_n_f32(a);
    return res;
}

__m128 _mm_set_ss(float a)
{
    __m128 res;
    res.vect_f32 = vdupq_n_f32(0);
    res.vect_f32 = vsetq_lane_f32(a, res.vect_f32, 0);
    return res;
}

__m128 _mm_setzero_ps(void)
{
    __m128 res;
    res.vect_f32 = vdupq_n_f32(0);
    return res;
}

__m128 _mm_cmpnlt_ss(__m128 a, __m128 b)
{
    __m128 ret;
    float32x4_t res;
    res = vreinterpretq_f32_u32(vcgtq_f32(a.vect_f32, b.vect_f32));
    res = vsetq_lane_f32(vgetq_lane_f32(res, 0), a.vect_f32, 0);
    ret.vect_f32 = res;
    return ret;
}

__m128 _mm_cvtpi16_ps(__m64 a)
{
    __m128 res;

    int32x4_t tmp = vmovl_s16(a.vect_s16);
    res.vect_f32 = vcvtq_f32_s32(tmp);

    return res;
}

__m128 _mm_cvtpi32_ps(__m128 a, __m64 b)
{
    __m128 res;

    float32x2_t tmp = vcvt_f32_s32(b.vect_s32);
    res.vect_f32 = vcombine_f32(tmp, vget_high_f32(a.vect_f32));

    return res;
}

__m128 _mm_cvtpi32x2_ps(__m64 a, __m64 b)
{
    __m128 res;

    float32x2_t tmp1 = vcvt_f32_s32(a.vect_s32);
    float32x2_t tmp2 = vcvt_f32_s32(b.vect_s32);
    res.vect_f32 = vcombine_f32(tmp1, tmp2);

    return res;
}

__m128 _mm_cvtpi8_ps(__m64 a)
{
    __m128 res;

    int16x8_t temp1 = vmovl_s8(a.vect_s8);
    int32x4_t temp2 = vmovl_low_s16(temp1);
    res.vect_f32 = vcvtq_f32_s32(temp2);

    return res;
}

int _mm_cvtt_ss2si(__m128 a)
{
    __m128i res = _mm_cvttps_epi32(a);
    return vgetq_lane_s32(res.vect_s32, 0);
}

__m128 _mm_cmplt_ss(__m128 a, __m128 b)
{
    __m128 tmp;
    tmp.vect_f32 = vreinterpretq_f32_u32(vcltq_f32(a.vect_f32, b.vect_f32));

    __m128 res;
    res.vect_f32 = vcopyq_laneq_f32_inner(a.vect_f32, 0, tmp.vect_f32, 0);
    return res;
}

__m128 _mm_cmpnge_ss(__m128 a, __m128 b)
{
    float32x4_t tmp = vreinterpretq_f32_u32(vcltq_f32(a.vect_f32, b.vect_f32));

    __m128 res;
    res.vect_f32 = vcopyq_laneq_f32_inner(a.vect_f32, 0, tmp, 0);
    return res;
}

__m128 _mm_cmpngt_ps(__m128 a, __m128 b)
{
    __m128 res;
    res.vect_f32 = vreinterpretq_f32_u32(vcleq_f32(a.vect_f32, b.vect_f32));
    return res;
}

__m128 _mm_cmpngt_ss(__m128 a, __m128 b)
{
    float32x4_t tmp = vreinterpretq_f32_u32(vcleq_f32(a.vect_f32, b.vect_f32));
    __m128 res;
    res.vect_f32 = vcopyq_laneq_f32_inner(a.vect_f32, 0, tmp, 0);
    return res;
}

__m128 _mm_cmpnle_ps(__m128 a, __m128 b)
{
    __m128 res;
    res.vect_f32 = vreinterpretq_f32_u32(vcgtq_f32(a.vect_f32, b.vect_f32));
    return res;
}

__m128 _mm_cmpnle_ss(__m128 a, __m128 b)
{
    float32x4_t tmp = vreinterpretq_f32_u32(vcgtq_f32(a.vect_f32, b.vect_f32));
    __m128 res;
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(tmp, 0), a.vect_f32, 0);
    return res;
}

__m128 _mm_cmpnlt_ps(__m128 a, __m128 b)
{
    __m128 res;
    res.vect_f32 = vreinterpretq_f32_u32(vcgeq_f32(a.vect_f32, b.vect_f32));
    return res;
}

__m128 _mm_cmpnge_ps(__m128 a, __m128 b)
{
    __m128 res;
    res.vect_f32 = vreinterpretq_f32_u32(vcltq_f32(a.vect_f32, b.vect_f32));

    return res;
}

__m128 _mm_cmpneq_ss(__m128 a, __m128 b)
{
    uint32x4_t tmp = vceqq_f32(a.vect_f32, b.vect_f32);
    float32x4_t res0 = vreinterpretq_f32_u32(vmvnq_u32(tmp));
    __m128 res;
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(res0, 0), a.vect_f32, 0);

    return res;
}

__m128 _mm_cmpneq_ps(__m128 a, __m128 b)
{
    __m128 res;
    res.vect_f32 = vreinterpretq_f32_u32(vmvnq_u32(vceqq_f32(a.vect_f32, b.vect_f32)));
    return res;
}

__m128 _mm_unpackhi_ps(__m128 a, __m128 b)
{
    __m128 res;
    res.vect_f32 = vzip2q_f32(a.vect_f32, b.vect_f32);

    return res;
}

__m128 _mm_cvtsi32_ss(__m128 a, int b)
{
    a.vect_f32 = vsetq_lane_f32((int32_t)b, a.vect_f32, 0);
    return a;
}

__m128 _mm_cvtsi64_ss(__m128 a, __int64 b)
{
    a.vect_f32 = vsetq_lane_f32((float32_t)b, a.vect_f32, 0);
    return a;
}

void _mm_store_ps1(float *mem_addr, __m128 a)
{
    float32x4_t temp;
    __asm __volatile("dup %[dst].4S, %[src].S[0]  \n\t"
        : [ dst ] "=w"(temp)
        : [ src ] "w"(a.vect_f32)
        : /* No clobbers */);
    vst1q_f32(mem_addr, temp);
}

void _mm_store_ss(float *mem_addr, __m128 a)
{
    *mem_addr = vgetq_lane_f32(a.vect_f32, 0);
}

void _mm_store1_ps(float *mem_addr, __m128 a)
{
    _mm_store_ps1(mem_addr, a);
}

void _mm_storeh_pi(__m64 *mem_addr, __m128 a)
{
    mem_addr->vect_f32 = vget_high_f32(a.vect_f32);
}

void _mm_storel_pi(__m64 *mem_addr, __m128 a)
{
    mem_addr->vect_f32 = vget_low_f32(a.vect_f32);
}

void _mm_storer_ps(float *mem_addr, __m128 a)
{
    float32x4_t temp;
    temp = vcombine_f32(vrev64_f32(vget_high_f32(a.vect_f32)), vrev64_f32(vget_low_f32(a.vect_f32)));
    vst1q_f32(mem_addr, temp);
}

void _mm_storeu_ps(float *mem_addr, __m128 a)
{
    vst1q_f32(mem_addr, a.vect_f32);
}

void _mm_stream_ps(float *mem_addr, __m128 a)
{
    vst1q_f32(mem_addr, a.vect_f32);
}

__m128 _mm_load_ps1(float const * mem_addr)
{
    __m128 res;
    res.vect_f32 = vld1q_dup_f32((const float32_t *)mem_addr);
    return res;
}

__m128 _mm_load_ss(float const * mem_addr)
{
    __m128 res;
    res.vect_f32 = vdupq_n_f32(0.0);
    res.vect_f32 = vsetq_lane_f32(mem_addr[0], res.vect_f32, 0);
    return res;
}

__m128 _mm_load1_ps(float const * mem_addr)
{
    __m128 res;
    res.vect_f32 = vld1q_dup_f32((const float32_t *)mem_addr);
    return res;
}

__m128 _mm_loadl_pi(__m128 a, __m64 const * mem_addr)
{
    __m128 res;
    uint32x4_t flag = vld1q_u32(g_mask_loadh_pi);
    res.vect_f32 = vld1q_f32((const float32_t *)mem_addr);
    res.vect_f32 = vbslq_f32(flag, res.vect_f32, a.vect_f32);
    return res;
}

__m128 _mm_loadr_ps(float const * mem_addr)
{
    __m128 res;
    res.vect_f32 = vld1q_f32((const float32_t *)mem_addr);
    res.vect_f32 = __builtin_shuffle(res.vect_f32, (uint32x4_t) { 0x3, 0x2, 1, 0 });
    return res;
}

__m128 _mm_loadu_ps(float const * mem_addr)
{
    __m128 res;
    res.vect_f32 = vld1q_f32((const float32_t *)mem_addr);
    return res;
}

__m128 _mm_loadh_pi(__m128 a, __m64 const * mem_addr)
{
    __m128 res = a;
    res.vect_f32 = vld1q_lane_f32((const float32_t *)mem_addr, res.vect_f32, 0x2);
    res.vect_f32 = vld1q_lane_f32((const float32_t *)mem_addr + 1, res.vect_f32, 0x3);
    return res;
}

__m128i _mm_gf2p8affineinv_epi64_epi8(__m128i x, __m128i a, int b)
{
    int i;
    __m128i res;
    char tmp[0x10];
    char pa[0x10];
    vst1q_s8((int8_t *)pa, x.vect_s8);
    for (i = 0; i < 0x8; i++) {
        tmp[i] = affine_byte(a.vect_m64[0], gf2p_inv_char(pa[i]), b);
        tmp[i + 0x8] = affine_byte(a.vect_m64[1], gf2p_inv_char(pa[i + 0x8]), b);
    }
    res.vect_s8 = vld1q_s8((const int8_t *)tmp);
    return res;
}

__m128i _mm_gf2p8affine_epi64_epi8(__m128i x, __m128i a, int b)
{
    int i;
    __m128i res;
    char tmp[0x10];
    char pa[0x10];
    vst1q_s8((int8_t *)pa, x.vect_s8);
    for (i = 0; i < 0x8; i++) {
        tmp[i] = affine_byte(a.vect_m64[0], pa[i], b);
        tmp[i + 0x8] = affine_byte(a.vect_m64[1], pa[i + 0x8], b);
    }
    res.vect_s8 = vld1q_s8((const int8_t *)tmp);
    return res;
}

FUNC_HIDDEN __m128i _mm_dpbusd_epi32_neon(__m128i src, __m128i a, __m128i b)
{
    __m128i O;
    int16x8_t a16l = vreinterpretq_s16_u16(vmovl_u8(vget_low_u8(a.vect_u8)));
    int16x8_t a16h = vreinterpretq_s16_u16(vmovl_u8(vget_high_u8(a.vect_u8)));
    int16x8_t b16l = vmovl_s8(vget_low_s8(b.vect_s8));
    int16x8_t b16h = vmovl_s8(vget_high_s8(b.vect_s8));

    int32x4_t s32l = vpaddlq_s16(vmulq_s16(a16l, b16l));
    int32x4_t s32h = vpaddlq_s16(vmulq_s16(a16h, b16h));
    O.vect_s32 = vaddq_s32(src.vect_s32, vpaddq_s32(s32l, s32h));
    return O;
}

FUNC_HIDDEN __m128i _mm_dpbusds_epi32_neon(__m128i src, __m128i a, __m128i b)
{
    __m128i res;
    __m128i aLowTmp;
    __m128i aHighTmp;
    __m128i bLowTmp;
    __m128i bHighTmp;
    __m128i mulLowTmp;
    __m128i mulHighTmp;
    __m128i argTmp1;
    __m128i argTmp2;
    int32x4x2_t tmpChange;

    bLowTmp.vect_s16 = vmovl_low_s8(b.vect_s8);
    bHighTmp.vect_s16 = vmovl_high_s8(b.vect_s8);
    aLowTmp.vect_s16 = vreinterpretq_s16_u16(vmovl_low_u8(a.vect_u8));
    aHighTmp.vect_s16 = vreinterpretq_s16_u16(vmovl_high_u8(a.vect_u8));
    mulLowTmp.vect_s16 = vmulq_s16(aLowTmp.vect_s16, bLowTmp.vect_s16);
    mulHighTmp.vect_s16 = vmulq_s16(aHighTmp.vect_s16, bHighTmp.vect_s16);
    tmpChange = vuzpq_s32(vpaddlq_s16(mulLowTmp.vect_s16), vpaddlq_s16(mulHighTmp.vect_s16));
    argTmp1.vect_s32 = tmpChange.val[0];
    argTmp2.vect_s32 = tmpChange.val[1];
    res.vect_s32 = vqaddq_s32(vqaddq_s32(argTmp1.vect_s32, argTmp2.vect_s32), src.vect_s32);
    return res;
}

__m128i _mm_sha1msg1_epu32(__m128i a, __m128i b)
{
    __m128i res;
    uint32_t aArr[0x4] = {0};
    for (int32_t i = 0; i < 0x4; ++i) {
        aArr[i] = a.vect_u32[i];
    }
    uint32_t b2 = vdups_laneq_u32(b.vect_u32, 0x2);
    uint32_t b3 = vdups_laneq_u32(b.vect_u32, 0x3);
    uint32_t dst[0x4] = {0};
    dst[0x0] = b2 ^ aArr[0x0];
    dst[0x1] = b3 ^ aArr[0x1];
    dst[0x2] = aArr[0x0] ^ aArr[0x2];
    dst[0x3] = aArr[0x1] ^ aArr[0x3];
    res.vect_u32 = vld1q_u32(dst);
    return res;
}

// 左移超过uint32_t最大值，高位舍去，低位补1
__m128i _mm_sha1msg2_epu32(__m128i a, __m128i b)
{
    __m128i res;
    uint32_t w13 = vdups_laneq_u32(b.vect_u32, 0x2);
    uint32_t w14 = vdups_laneq_u32(b.vect_u32, 0x1);
    uint32_t w15 = vdups_laneq_u32(b.vect_u32, 0x0);
    uint32_t dst[0x4] = {0};
    uint64_t w16Temp = (uint64_t)(vdups_laneq_u32(a.vect_u32, 0x3) ^ w13) << 0x1;
    dst[0x3] = w16Temp > UINT32_MAX ? (uint32_t)w16Temp + 0x1 : (uint32_t)w16Temp;
    uint64_t w17Temp = (uint64_t)(vdups_laneq_u32(a.vect_u32, 0x2) ^ w14) << 0x1;
    dst[0x2] = w17Temp > UINT32_MAX ? (uint32_t)w17Temp + 0x1 : (uint32_t)w17Temp;
    uint64_t w18Temp = (uint64_t)(vdups_laneq_u32(a.vect_u32, 0x1) ^ w15) << 0x1;
    dst[0x1] = w18Temp > UINT32_MAX ? (uint32_t)w18Temp + 0x1 : (uint32_t)w18Temp;
    uint64_t w19Temp = (uint64_t)(vdups_laneq_u32(a.vect_u32, 0x0) ^ dst[0x3]) << 0x1;
    dst[0x0] = w19Temp > UINT32_MAX ? (uint32_t)w19Temp + 0x1 : (uint32_t)w19Temp;
    res.vect_u32 = vld1q_u32(dst);
    return res;
}

__m128i _mm_multishift_epi64_epi8(__m128i a, __m128i b)
{
    __m128i res, sft0, sft1, tmp0, tmp1;
    uint8x16_t tb0, tb1;
    uint8x16_t low3bit = vdupq_n_u8(0x07);
    uint8x16_t inc = vdupq_n_u8(0x01);

    tmp0.vect_u8 = vshrq_n_u8(a.vect_u8, 0x3);
    tmp1.vect_u8 = vaddq_u8(tmp0.vect_u8, inc);
    tmp0.vect_u8 = vandq_u8(tmp0.vect_u8, low3bit);
    tmp1.vect_u8 = vandq_u8(tmp1.vect_u8, low3bit);
    inc = vcombine_u8(vdup_n_u8(0x00), vdup_n_u8(0x08));
    tmp0.vect_u8 = vaddq_u8(tmp0.vect_u8, inc);
    tmp1.vect_u8 = vaddq_u8(tmp1.vect_u8, inc);
    a.vect_u8 = vandq_u8(a.vect_u8, low3bit);

    tb0 = vqtbl1q_u8(b.vect_u8, tmp0.vect_u8);
    tb1 = vqtbl1q_u8(b.vect_u8, tmp1.vect_u8);
    tmp0.vect_u8 = vzip1q_u8(tb0, tb1);
    tmp1.vect_u8 = vzip2q_u8(tb0, tb1);

    uint8x8_t a0Low64Bit = vget_low_u8(a.vect_u8);
    uint8x8_t a0High64Bit = vget_high_u8(a.vect_u8);
    sft0.vect_u16 = vmovl_u8(a0Low64Bit);
    sft1.vect_u16 = vmovl_u8(a0High64Bit);
    sft0.vect_s16 = vnegq_s16(sft0.vect_s16);
    sft1.vect_s16 = vnegq_s16(sft1.vect_s16);
    tmp0.vect_u16 = vshlq_u16(tmp0.vect_u16, sft0.vect_s16);
    tmp1.vect_u16 = vshlq_u16(tmp1.vect_u16, sft1.vect_s16);
    res.vect_u8 = vuzp1q_u8(tmp0.vect_u8, tmp1.vect_u8);

    return res;
}

__m128d _mm_cmp_pd(__m128d a, __m128d b, const int imm8)
{
    __m128d ret;
    ret.vect_f64 = (float64x2_t)g_FunListCmpPd[imm8 & 0x1f].cmpFun(a, b);
    return ret;
}

__m128 _mm_cmp_ps(__m128 a, __m128 b, const int imm8)
{
    __m128 ret;
    ret.vect_f32 = vreinterpretq_f32_u32(g_FunListCmpPs[imm8 & 0x1f].cmpFun(a, b));
    return ret;
}

int _mm_comi_round_sd(__m128d a, __m128d b, const int imm8, const int sae)
{
    (void)sae;
    uint64x2_t tmp = g_FunListCmpPd[imm8 & 0x1f].cmpFun(a, b);
    uint64_t res = vgetq_lane_u64(tmp, 0);
    return (res == 0) ? 0 : 1;
}

int _mm_comi_round_ss(__m128 a, __m128 b, const int imm8, const int sae)
{
    (void)sae;
    uint32x4_t tmp = g_FunListCmpPs[imm8 & 0x1f].cmpFun(a, b);
    uint32_t res = vgetq_lane_u32(tmp, 0);
    return (res == 0) ? 0 : 1;
}

FUNC_HIDDEN __m128 _mm_permutevar_ps_neon(__m128 a, __m128i b)
{
    float32_t ca[0x4], cr[0x4];
    int32_t cb[0x4];
    int32x4_t ctrl;
    __m128 res;
    ctrl = vdupq_n_s32(0x3);
    ctrl = vandq_s32(ctrl, b.vect_s32);
    vst1q_s32(cb, ctrl);
    vst1q_f32(ca, a.vect_f32);
    cr[0] = ca[cb[0]];
    cr[1] = ca[cb[1]];
    cr[0x2] = ca[cb[0x2]];
    cr[0x3] = ca[cb[0x3]];
    res.vect_f32 = vld1q_f32(cr);
    return res;
}

FUNC_HIDDEN __m128d _mm_permute_pd_neon(__m128d a, int imm8)
{
    __m128d res;
    if (imm8 & 0x1) {
        res.vect_f64[0] = a.vect_f64[1];
    } else {
        res.vect_f64[0] = a.vect_f64[0];
    }
    if (imm8 & 0x2) {
        res.vect_f64[1] = a.vect_f64[1];
    } else {
        res.vect_f64[1] = a.vect_f64[0];
    }
    return res;
}

__m128 _mm_expm1_ps(__m128 a)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m128 dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        tempValue = exp((vgetq_f32_128(a, i))) - 1.0;
        vsetq_f32_128(&dst, i, tempValue);
    }

    return dst;
}

__m128d _mm_fmadd_pd(__m128d a, __m128d b, __m128d c)
{
    __m128d res;
    res.vect_f64 = vfmaq_f64(c.vect_f64, a.vect_f64, b.vect_f64);
    return res;
}

__m128 _mm_fmadd_ps(__m128 a, __m128 b, __m128 c)
{
    __m128 res;
    res.vect_f32 = vfmaq_f32(c.vect_f32, a.vect_f32, b.vect_f32);
    return res;
}

__m128d _mm_fmadd_sd(__m128d a, __m128d b, __m128d c)
{
    __m128d res = a;
    __m128d ret = _mm_fmadd_pd(a, b, c);
    res.vect_f64[0] = vgetq_lane_f64(ret.vect_f64, 0);
    return res;
}

__m128 _mm_fmadd_ss(__m128 a, __m128 b, __m128 c)
{
    __m128 res = a;
    __m128 ret = _mm_fmadd_ps(a, b, c);
    res.vect_f32[0] = vgetq_lane_f32(ret.vect_f32, 0);
    return res;
}

__m128d _mm_fmaddsub_pd(__m128d a, __m128d b, __m128d c)
{
    __m128d res;
    res.vect_f64 = vmulq_f64(a.vect_f64, b.vect_f64);
    res.vect_f64[0] = res.vect_f64[0] - c.vect_f64[0];
    res.vect_f64[1] = res.vect_f64[1] + c.vect_f64[1];
    return res;
}

__m128i _mm_sllv_epi32(__m128i a, __m128i count)
{
    __m128i res;
    res.vect_u32 = vshlq_u32(a.vect_u32, count.vect_s32);
    uint32x4_t flag1 = vcltq_s32(count.vect_s32, vdupq_n_s32(0x20));
    uint32x4_t flag2 = vcgeq_s32(count.vect_s32, vdupq_n_s32(0));
    flag1 = vandq_u32(flag1, flag2);
    res.vect_u32 = vbslq_u32(flag1, res.vect_u32, vdupq_n_u32(0));
    return res;
}

__m128i _mm_srlv_epi32(__m128i a, __m128i count)
{
    int32x4_t tmp = vnegq_s32(count.vect_s32);
    __m128i res;
    res.vect_u32 = vshlq_u32(a.vect_u32, tmp);
    uint32x4_t flag1 = vcltq_s32(count.vect_s32, vdupq_n_s32(0x20));
    uint32x4_t flag2 = vcgeq_s32(count.vect_s32, vdupq_n_s32(0));
    flag1 = vandq_u32(flag1, flag2);
    res.vect_u32 = vbslq_u32(flag1, res.vect_u32, vdupq_n_u32(0));
    return res;
}

__m128i _mm_unpackhi_epi32(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_s32 = vzip2q_s32(a.vect_s32, b.vect_s32);

    return res;
}

__m128i _mm_alignr_epi8(__m128i a, __m128i b, int imm8)
{
    __m128i res;
    int8x16_t tmp[0x3];

    int shift = imm8 > 0x20 ? 0x20 : imm8;
    tmp[0] = b.vect_s8;
    tmp[1] = a.vect_s8;
    tmp[0x2] = vdupq_n_s8(0);
    res.vect_s8 = vld1q_s8((int8_t *)tmp + shift);

    return res;
}

__m128i _mm_alignr_epi32(__m128i a, __m128i b, const int imm8)
{
    __m128i res;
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
    return res;
}

__m128i _mm_alignr_epi64(__m128i a, __m128i b, const int imm8)
{
    __m128i res;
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
    return res;
}

__m128i _mm_broadcastb_epi8(__m128i a)
{
    __m128i dst;
    dst.vect_s8 = vdupq_n_s8(a.vect_s8[0]);
    return dst;
}

__m128i _mm_broadcastd_epi32(__m128i a)
{
    __m128i dst;
    dst.vect_s32 = vdupq_n_s32(a.vect_s32[0]);
    return dst;
}

__m128i _mm_broadcastq_epi64(__m128i a)
{
    __m128i dst;
    dst.vect_s64 = vdupq_n_s64(a.vect_s64[0]);
    return dst;
}

__m128d _mm_broadcastsd_pd(__m128d a)
{
    __m128d dst;
    dst.vect_f64 = vdupq_n_f64(a.vect_f64[0]);
    return dst;
}

__m128 _mm_broadcastss_ps(__m128 a)
{
    __m128 dst;
    dst.vect_f32 = vdupq_n_f32(a.vect_f32[0]);
    return dst;
}

__m128i _mm_broadcastw_epi16(__m128i a)
{
    __m128i dst;
    dst.vect_s16 = vdupq_n_s16(a.vect_s16[0]);
    return dst;
}

__m128i _mm_conflict_epi32(__m128i a)
{
    int32_t j, k;
    uint32_t tempValue;
    int32_t arr_src[0x4];
    int32_t arr_dst[0x4];
    _mm_storeu_si128((__m128i *)&arr_src, a);
    for (j = 0; j <= 0x3; j++) {
        tempValue = 0;
        for (k = 0; k <= j - 1; k++) {
            uint32_t x = (arr_src[j] == arr_src[k]) ? 1 : 0;
            tempValue = tempValue | (x << k);
        }
        arr_dst[j] = tempValue;
    }
    return _mm_loadu_si128((__m128i *)&arr_dst);
}

__m128i _mm_conflict_epi64(__m128i a)
{
    int64_t j, k;
    uint64_t tempValue;
    int64_t arr_src[0x2];
    int64_t arr_dst[0x2];
    _mm_storeu_si128((__m128i *)&arr_src, a);
    for (j = 0; j <= 1; j++) {
        tempValue = 0;
        for (k = 0; k <= j - 1; k++) {
            uint64_t x = (arr_src[j] == arr_src[k]) ? 1 : 0;
            tempValue = tempValue | (x << k);
        }
        arr_dst[j] = tempValue;
    }
    return _mm_loadu_si128((__m128i *)&arr_dst);
}

__m128d _mm_exp_pd(__m128d a)
{
    __m128d dst;
    dst.vect_f64[0] = exp(a.vect_f64[0]);
    dst.vect_f64[1] = exp(a.vect_f64[1]);
    return dst;
}

__m128 _mm_exp_ps(__m128 a)
{
    __m128 dst;
    dst.vect_f32[0] = exp(a.vect_f32[0]);
    dst.vect_f32[1] = exp(a.vect_f32[1]);
    dst.vect_f32[0x2] = exp(a.vect_f32[0x2]);
    dst.vect_f32[0x3] = exp(a.vect_f32[0x3]);
    return dst;
}

__m128d _mm_exp10_pd(__m128d a)
{
    __m128d dst;
    dst.vect_f64[0] = pow(0xA, a.vect_f64[0]);
    dst.vect_f64[1] = pow(0xA, a.vect_f64[1]);
    return dst;
}

__m128 _mm_exp10_ps(__m128 a)
{
    __m128 dst;
    dst.vect_f32[0] = pow(0xA, a.vect_f32[0]);
    dst.vect_f32[1] = pow(0xA, a.vect_f32[1]);
    dst.vect_f32[0x2] = pow(0xA, a.vect_f32[0x2]);
    dst.vect_f32[0x3] = pow(0xA, a.vect_f32[0x3]);
    return dst;
}

__m128d _mm_exp2_pd(__m128d a)
{
    __m128d dst;
    dst.vect_f64[0] = pow(0x2, a.vect_f64[0]);
    dst.vect_f64[1] = pow(0x2, a.vect_f64[1]);
    return dst;
}

__m128d _mm_expm1_pd(__m128d a)
{
    __m128d dst;
    dst.vect_f64[0] = exp(a.vect_f64[0]) - 1.0;
    dst.vect_f64[1] = exp(a.vect_f64[1]) - 1.0;
    return dst;
}

__m128 _mm_fmaddsub_ps(__m128 a, __m128 b, __m128 c)
{
    __m128 res;
    res.vect_f32 = vmulq_f32(a.vect_f32, b.vect_f32);
    res.vect_f32[0] = res.vect_f32[0] - c.vect_f32[0];
    res.vect_f32[1] = res.vect_f32[1] + c.vect_f32[1];
    res.vect_f32[0x2] = res.vect_f32[0x2] - c.vect_f32[0x2];
    res.vect_f32[0x3] = res.vect_f32[0x3] + c.vect_f32[0x3];
    return res;
}

__m128d _mm_fmsub_pd(__m128d a, __m128d b, __m128d c)
{
    __m128d res;
    res.vect_f64 = -vfmsq_f64(c.vect_f64, a.vect_f64, b.vect_f64);
    return res;
}

__m128 _mm_fmsub_ps(__m128 a, __m128 b, __m128 c)
{
    __m128 res;
    res.vect_f32 = -vfmsq_f32(c.vect_f32, a.vect_f32, b.vect_f32);
    return res;
}

__m128d _mm_fmsub_sd(__m128d a, __m128d b, __m128d c)
{
    __m128d res = a;
    res.vect_f64[0] = a.vect_f64[0] * b.vect_f64[0] - c.vect_f64[0];
    return res;
}

__m128 _mm_fmsub_ss(__m128 a, __m128 b, __m128 c)
{
    __m128 res = a;
    res.vect_f32[0] = a.vect_f32[0] * b.vect_f32[0] - c.vect_f32[0];
    return res;
}

__m128d _mm_fmsubadd_pd(__m128d a, __m128d b, __m128d c)
{
    __m128d res;
    res.vect_f64 = vmulq_f64(a.vect_f64, b.vect_f64);
    res.vect_f64[0] = res.vect_f64[0] + c.vect_f64[0];
    res.vect_f64[1] = res.vect_f64[1] - c.vect_f64[1];
    return res;
}

__m128 _mm_fmsubadd_ps(__m128 a, __m128 b, __m128 c)
{
    __m128 res;
    res.vect_f32 = vmulq_f32(a.vect_f32, b.vect_f32);
    res.vect_f32[0] = (float64_t)a.vect_f32[0] * b.vect_f32[0] + c.vect_f32[0];
    res.vect_f32[1] = (float64_t)a.vect_f32[1] * b.vect_f32[1] - c.vect_f32[1];
    res.vect_f32[0x2] = (float64_t)a.vect_f32[0x2] * b.vect_f32[0x2] + c.vect_f32[0x2];
    res.vect_f32[0x3] = (float64_t)a.vect_f32[0x3] * b.vect_f32[0x3] - c.vect_f32[0x3];
    return res;
}

__m128d _mm_fnmadd_pd(__m128d a, __m128d b, __m128d c)
{
    __m128d res;
    res.vect_f64 = -vfmaq_f64(-c.vect_f64, a.vect_f64, b.vect_f64);
    return res;
}

__m128 _mm_fnmadd_ps(__m128 a, __m128 b, __m128 c)
{
    __m128 res;
    res.vect_f32 = -vfmaq_f32(-c.vect_f32, a.vect_f32, b.vect_f32);
    return res;
}

__m128d _mm_fnmadd_sd(__m128d a, __m128d b, __m128d c)
{
    __m128d dst = a;
    dst.vect_f64[0] = -(a.vect_f64[0] * b.vect_f64[0]) + c.vect_f64[0];
    return dst;
}

__m128 _mm_fnmadd_ss(__m128 a, __m128 b, __m128 c)
{
    __m128 dst = a;
    dst.vect_f32[0] = -(a.vect_f32[0] * b.vect_f32[0]) + c.vect_f32[0];
    return dst;
}

__m128d _mm_fnmsub_pd(__m128d a, __m128d b, __m128d c)
{
    __m128d res;
    res.vect_f64 = -vfmaq_f64(c.vect_f64, a.vect_f64, b.vect_f64);
    return res;
}

__m128 _mm_fnmsub_ps(__m128 a, __m128 b, __m128 c)
{
    __m128 res;
    res.vect_f32 = -vfmaq_f32(c.vect_f32, a.vect_f32, b.vect_f32);
    return res;
}

__m128d _mm_fnmsub_sd(__m128d a, __m128d b, __m128d c)
{
    __m128d res;
    res.vect_f64 = -vfmaq_f64(c.vect_f64, a.vect_f64, b.vect_f64);
    res.vect_f64[1] = a.vect_f64[1];
    return res;
}

__m128 _mm_fnmsub_ss(__m128 a, __m128 b, __m128 c)
{
    __m128 res = a;
    __m128 tmp;
    tmp.vect_f32 = -vfmaq_f32(c.vect_f32, a.vect_f32, b.vect_f32);
    res.vect_f32[0] = tmp.vect_f32[0];
    return res;
}

FUNC_HIDDEN __m128i _mm_lzcnt_epi64_neon(__m128i a)
{
    __m128i dst, tmp;
    tmp.vect_s32 = vclzq_s32(a.vect_s32);
    dst.vect_s64[0] = tmp.vect_s32[0] + tmp.vect_s32[1];
    dst.vect_s64[1] = tmp.vect_s32[0x2] + tmp.vect_s32[0x3];
    return dst;
}

FUNC_HIDDEN __m128d _mm_permutevar_pd_neon(__m128d a, __m128i b)
{
    float64_t tempValue;
    __m128d dst;
    if (get_val_bit((int *)&b, 1) == 0) {
        tempValue = vgetq_f64_128(a, 0);
        vsetq_f64_128(&dst, 0, tempValue);
    }

    if (get_val_bit((int *)&b, 1) == 1) {
        tempValue = vgetq_f64_128(a, 0x40);
        vsetq_f64_128(&dst, 0, tempValue);
    }

    if (get_val_bit((int *)&b, 0x41) == 0) {
        tempValue = vgetq_f64_128(a, 0);
        vsetq_f64_128(&dst, 0x40, tempValue);
    }

    if (get_val_bit((int *)&b, 0x41) == 1) {
        tempValue = vgetq_f64_128(a, 0x40);
        vsetq_f64_128(&dst, 0x40, tempValue);
    }

    return dst;
}

__m128i _mm_xor_epi32(__m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m128i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x20;
        tempValue = vgetq_s32_128(a, i) ^ vgetq_s32_128(b, i);
        vsetq_s32_128(&dst, i, tempValue);
    }

    return dst;
}

__m128i _mm_xor_epi64(__m128i a, __m128i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m128i dst;
    for (j = 0; j <= 1; j++) {
        i = j * 0x40;
        tempValue = vgetq_s64_128(a, i) ^ vgetq_s64_128(b, i);
        vsetq_s64_128(&dst, i, tempValue);
    }

    return dst;
}

__m128 _mm_cvt_roundi32_ss(__m128 a, int b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 res;
    float32_t tmp = vgetq_lane_f32(vcvtq_f32_s32(vdupq_n_s32(b)), 0);
    res.vect_f32 = vsetq_lane_f32(tmp, a.vect_f32, 0);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128 _mm_cvt_roundi64_ss(__m128 a, __int64 b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 res;
    float32_t tmp = vget_lane_f32(vcvt_f32_f64(vcvtq_f64_s64(vdupq_n_s64(b))), 0);
    res.vect_f32 = vsetq_lane_f32(tmp, a.vect_f32, 0);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128i _mm_cvtepi16_epi8(__m128i a)
{
    __m128i res;
    int8x8_t low = vmovn_s16(a.vect_s16);
    int8x8_t high = vdup_n_s8(0);
    res.vect_s8 = vcombine_s8(low, high);
    return res;
}

__m128i _mm_cvtepi32_epi16(__m128i a)
{
    __m128i res;
    int16x4_t low = vmovn_s32(a.vect_s32);
    int16x4_t high = vdup_n_s16(0);
    res.vect_s16 = vcombine_s16(low, high);
    return res;
}

__m128i _mm_cvtepi32_epi64(__m128i a)
{
    __m128i res;
    res.vect_s64 = vmovl_s32(vget_low_s32(a.vect_s32));
    return res;
}

__m128 _mm_shuffle_ps(__m128 a, __m128 b, const int imm8)
{
    __m128 res;

    int8_t imm8_idx[0x4];
    float32_t arrayA[0x4];
    float32_t array_b[0x4];
    float32_t array_r[0x4];

    imm8_idx[0] = imm8 & 0x03;
    imm8_idx[1] = (imm8 >> 0x2) & 0x03;
    imm8_idx[0x2] = (imm8 >> 0x4) & 0x03;
    imm8_idx[0x3] = (imm8 >> 0x6) & 0x03;

    vst1q_f32(arrayA, a.vect_f32);
    vst1q_f32(array_b, b.vect_f32);

    array_r[0] = arrayA[imm8_idx[0]];
    array_r[1] = arrayA[imm8_idx[1]];
    array_r[0x2] = array_b[imm8_idx[0x2]];
    array_r[0x3] = array_b[imm8_idx[0x3]];

    res.vect_f32 = vld1q_f32(array_r);

    return res;
}

__m128d _mm_shuffle_pd(__m128d a, __m128d b, const int imm8)
{
    __m128d res;

    int8_t imm8_idx[0x2];
    float64_t arrayA[0x2];
    float64_t array_b[0x2];
    float64_t array_r[0x2];

    imm8_idx[0] = imm8 & 0x01;
    imm8_idx[1] = (imm8 >> 1) & 0x01;

    vst1q_f64(arrayA, a.vect_f64);
    vst1q_f64(array_b, b.vect_f64);

    array_r[0] = arrayA[imm8_idx[0]];
    array_r[1] = array_b[imm8_idx[1]];

    res.vect_f64 = vld1q_f64(array_r);

    return res;
}

__m128i _mm_broadcast_i32x2(__m128i a)
{
    __m128i res;
    res.vect_u64 = vcopyq_laneq_u64_inner(a.vect_u64, 1, a.vect_u64, 0);
    return res;
}

/* No floating-point exception when divided by zero */
__m128i _mm_idiv_epi32(__m128i a, __m128i b)
{
    __m128i res;
    int32_t cba[0x4];
    int32_t cbb[0x4];
    int32_t cbc[0x4];

    vst1q_s32(cba, a.vect_s32);
    vst1q_s32(cbb, b.vect_s32);

    cbc[0] = cba[0] / cbb[0];
    cbc[1] = cba[1] / cbb[1];
    cbc[0x2] = cba[0x2] / cbb[0x2];
    cbc[0x3] = cba[0x3] / cbb[0x3];

    res.vect_s32 = vld1q_s32(cbc);
    return res;
}

__m128i _mm_blend_epi32(__m128i a, __m128i b, const int imm8)
{
    __m128i res;
    uint32x4_t vmask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(imm8), vmask);
    res.vect_s32 = vbslq_s32(flag, b.vect_s32, a.vect_s32);
    return res;
}

__m128i _mm_srli_epi16(__m128i a, int imm8)
{
    __m128i result_m128i;

    if (LIKELY(imm8 >= 0 && imm8 < 0x10)) {
        int16x8_t vectImm = vdupq_n_s16(-imm8);
        result_m128i.vect_u16 = vshlq_u16(a.vect_u16, vectImm);
    } else {
        result_m128i.vect_u16 = vdupq_n_u16(0);
    }
    return result_m128i;
}

__m128i _mm_srlv_epi16(__m128i a, __m128i count)
{
    __m128i result_m128i;
    uint16x8_t vectImm = vdupq_n_u16(0x10);
    uint16x8_t flag = vcltq_u16(count.vect_u16, vectImm);

    result_m128i.vect_u16 = vbslq_u16(flag, vshlq_u16(a.vect_u16, vnegq_s16(count.vect_s16)), vdupq_n_u16(0));
    return result_m128i;
}

__m128 _mm_exp2_ps(__m128 a)
{
    __m128 res;
    float32x4_t tmp = { 0.0 };
    tmp = vsetq_lane_f32(pow(0x2, (vgetq_lane_f32(a.vect_f32, 0))), tmp, 0);
    tmp = vsetq_lane_f32(pow(0x2, (vgetq_lane_f32(a.vect_f32, 1))), tmp, 1);
    tmp = vsetq_lane_f32(pow(0x2, (vgetq_lane_f32(a.vect_f32, 0x2))), tmp, 0x2);
    tmp = vsetq_lane_f32(pow(0x2, (vgetq_lane_f32(a.vect_f32, 0x3))), tmp, 0x3);
    res.vect_f32 = tmp;
    return res;
}

__m128d _mm_cmpord_pd(__m128d a, __m128d b)
{
    __m128d res;
    res.vect_f64 = (float64x2_t)vandq_u64(vceqq_f64(a.vect_f64, a.vect_f64), vceqq_f64(b.vect_f64, b.vect_f64));
    return res;
}

__m128 _mm_cmpord_ps(__m128 a, __m128 b)
{
    __m128 res;
    res.vect_f32 =
        vreinterpretq_f32_u32(vandq_u32(vceqq_f32(a.vect_f32, a.vect_f32), vceqq_f32(b.vect_f32, b.vect_f32)));
    return res;
}

__m128d _mm_cmpord_sd(__m128d a, __m128d b)
{
    __m128d res;
    res.vect_f64 = (float64x2_t)(vandq_u64(vceqq_f64(a.vect_f64, a.vect_f64), vceqq_f64(b.vect_f64, b.vect_f64)));
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), res.vect_f64, 1);
    return res;
}

__m128 _mm_cmpord_ss(__m128 a, __m128 b)
{
    __m128 res;
    res.vect_f32 =
        vreinterpretq_f32_u32(vandq_u32(vceqq_f32(a.vect_f32, a.vect_f32), vceqq_f32(b.vect_f32, b.vect_f32)));
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(res.vect_f32, 0), a.vect_f32, 0);
    return res;
}

__m128d _mm_cmpunord_pd(__m128d a, __m128d b)
{
    __m128d res;
    __m128d tmp = _mm_cmpord_pd(a, b);
    res.vect_f64 = (float64x2_t)veorq_u64((uint64x2_t)tmp.vect_f64, vdupq_n_u64(0xffffffffffffffff));
    return res;
}

__m128 _mm_cmpunord_ps(__m128 a, __m128 b)
{
    __m128 res;
    __m128 tmp = _mm_cmpord_ps(a, b);
    res.vect_f32 = vreinterpretq_f32_u32(veorq_u32(vreinterpretq_u32_f32(tmp.vect_f32), vdupq_n_u32(0xffffffff)));
    return res;
}

__m128d _mm_cmpunord_sd(__m128d a, __m128d b)
{
    __m128d res;
    __m128d tmp = _mm_cmpord_pd(a, b);
    res.vect_f64 = (float64x2_t)veorq_u64((uint64x2_t)tmp.vect_f64, vdupq_n_u64(0xffffffffffffffff));
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), res.vect_f64, 1);
    return res;
}

__m128 _mm_cmpunord_ss(__m128 a, __m128 b)
{
    __m128 res;
    __m128 tmp = _mm_cmpord_ps(a, b);
    res.vect_f32 = vreinterpretq_f32_u32(veorq_u32(vreinterpretq_u32_f32(tmp.vect_f32), vdupq_n_u32(0xffffffff)));
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(res.vect_f32, 0), a.vect_f32, 0);
    return res;
}

__m128 _mm_clog_ps(__m128 a)
{
    float32x4_t res = { 0.0f };
    float32_t tmp1 = vgetq_lane_f32(a.vect_f32, 0);
    float32_t tmp2 = vgetq_lane_f32(a.vect_f32, 1);
    float32_t tmp3 = vgetq_lane_f32(a.vect_f32, 0x2);
    float32_t tmp4 = vgetq_lane_f32(a.vect_f32, 0x3);
    res = vsetq_lane_f32(log(sqrt(pow(tmp1, POW_BASE) + pow(tmp2, POW_BASE))), res, 0);
    res = vsetq_lane_f32(atan2(tmp2, tmp1), res, 1);
    res = vsetq_lane_f32(log(sqrt(pow(tmp3, POW_BASE) + pow(tmp4, POW_BASE))), res, 0x2);
    res = vsetq_lane_f32(atan2(tmp4, tmp3), res, 0x3);

    __m128 ret;
    ret.vect_f32 = res;
    return ret;
}

__m128d _mm_cos_pd(__m128d a)
{
    float64x2_t res = { 0.0 };
    res = vsetq_lane_f64(cos(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(cos(vgetq_lane_f64(a.vect_f64, 1)), res, 1);
    __m128d ret;
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_cos_ps(__m128 a)
{
    float32x4_t res = { 0.0f };
    res = vsetq_lane_f32(cos(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(cos(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(cos(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(cos(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    __m128 ret;
    ret.vect_f32 = res;
    return ret;
}

__m128 _mm_cvtpd_ps(__m128d a)
{
    __m128 res;
    float64_t pa[0x2];
    float32_t pb[0x4] = {0.0};
    pa[0] = vgetq_lane_f64(a.vect_f64, 0);
    pa[1] = vgetq_lane_f64(a.vect_f64, 1);
    pb[0] = (float32_t)pa[0];
    pb[1] = (float32_t)pa[1];
    res.vect_f32 = vld1q_f32(pb);

    return res;
}

__int64 _mm_cvtsd_si64(__m128d a)
{
    __m128i res;
    res = _mm_cvtpd_epi64(a);
    return vgetq_lane_s64(res.vect_s64, 0);
}

__int64 _mm_cvtsd_si64x(__m128d a)
{
    return _mm_cvtsd_si64(a);
}

__m128i _mm_irem_epi32(__m128i a, __m128i b)
{
    __m128i res;
    int32_t abuf[0x4], bbuf[0x4], amodb[0x4];
    int32_t j;

    vst1q_s32(abuf, a.vect_s32);
    vst1q_s32(bbuf, b.vect_s32);

    for (j = 0; j < 0x4; j++) {
        amodb[j] = abuf[j] % bbuf[j];
    }
    res.vect_s32 = vld1q_s32(amodb);
    return res;
}

__m128d _mm_div_round_sd(__m128d a, __m128d b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128d ret;
    float64x2_t res;
    res = vdivq_f64(a.vect_f64, b.vect_f64);
    res = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), res, 1);
    ret.vect_f64 = res;

    asm_set_fpcr_rounding_mode(lastMode);
    return ret;
}

__m128 _mm_div_round_ss(__m128 a, __m128 b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 res = a;
    float32x4_t tmp;
    tmp = vdivq_f32(a.vect_f32, b.vect_f32);
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(tmp, 0), res.vect_f32, 0);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128i _mm_cvtepi32_epi8(__m128i a)
{
    __m128i res;

    uint8_t index[0x10] = {0x00, 0x04, 0x08, 0x0c, 0x80, 0x80, 0x80, 0x80,
                           0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80};
    res.vect_u8 = vqtbl1q_u8(a.vect_u8, vld1q_u8(index));

    return res;
}

__m128i _mm_cvtepi64_epi16(__m128i a)
{
    __m128i res;

    uint8_t index[0x10] = {0x00, 0x01, 0x08, 0x09, 0x80, 0x80, 0x80, 0x80,
                           0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80};
    res.vect_u8 = vqtbl1q_u8(a.vect_u8, vld1q_u8(index));

    return res;
}

__m128i _mm_cvtepi64_epi32(__m128i a)
{
    __m128i res;

    uint8_t index[0x10] = {0x00, 0x01, 0x02, 0x03, 0x08, 0x09, 0x0a, 0x0b,
                           0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80};
    res.vect_u8 = vqtbl1q_u8(a.vect_u8, vld1q_u8(index));

    return res;
}

__m128d _mm_cvtepi32_pd(__m128i a)
{
    __m128d ret;

    float64x2_t res = { 0.0 };
    res = vsetq_lane_f64((double)vgetq_lane_s32(a.vect_s32, 0), res, 0);
    res = vsetq_lane_f64((double)vgetq_lane_s32(a.vect_s32, 1), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_cvtepi32_ps(__m128i a)
{
    __m128 res;
    res.vect_f32 = vcvtq_f32_s32(a.vect_s32);
    return res;
}

__m128i _mm_cvtepi64_epi8(__m128i a)
{
    __m128i res = _mm_setzero_si128();

    const uint8_t index[0x10] = {0x00, 0x08, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80,
                                 0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80};
    res.vect_u8 = vqtbl1q_u8(a.vect_u8, vld1q_u8(index));

    return res;
}

__m128d _mm_cvtepi64_pd(__m128i a)
{
    __m128d res;
    res.vect_f64 = vcvtq_f64_s64(a.vect_s64);
    return res;
}

__int64 _mm_cvt_roundsd_i64(__m128d a, int rounding)
{
    __m128i res = cvt_roundpd_epi64(a, rounding);
    return vgetq_lane_s64(res.vect_s64, 0);
}

__int64 _mm_cvt_roundsd_si64(__m128d a, int rounding)
{
    return _mm_cvt_roundsd_i64(a, rounding);
}

unsigned __int64 _mm_cvt_roundsd_u64(__m128d a, int rounding)
{
    __m128i res = cvt_roundpd_epu64(a, rounding);
    return vgetq_lane_u64(res.vect_u64, 0);
}

int _mm_cvt_roundss_i32(__m128 a, int rounding)
{
    __m128i res = cvt_roundps_epi32(a, rounding);
    return vgetq_lane_s32(res.vect_s32, 0);
}

int _mm_cvt_roundss_si32(__m128 a, int rounding)
{
    return _mm_cvt_roundss_i32(a, rounding);
}

unsigned int _mm_cvt_roundss_u32(__m128 a, int rounding)
{
    __m128i res = cvt_roundps_epu32(a, rounding);
    return vgetq_lane_u32(res.vect_u32, 0);
}

/*  sae parameter is not supported in this function */
__m128d _mm_cvt_roundss_sd(__m128d a, __m128 b, int sae)
{
    (void)sae;
    __m128d res;
    res.vect_f64 = vcvt_low_f64_f32(b.vect_f32);
    res.vect_f64 = vcopyq_laneq_f64_inner(res.vect_f64, 1, a.vect_f64, 1);
    return res;
}

int _mm_cvt_roundsd_i32(__m128d a, int rounding)
{
    __m64 res = cvt_roundpd_epi32(a, rounding);
    return vget_lane_s32(res.vect_s32, 0);
}

int _mm_cvt_roundsd_si32(__m128d a, int rounding)
{
    return _mm_cvt_roundsd_i32(a, rounding);
}

__m128 _mm_cvt_roundsd_ss(__m128 a, __m128d b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    float32x2_t dst = vcvt_f32_f64(b.vect_f64);
    a.vect_f32 = vcopyq_lane_f32_inner(a.vect_f32, 0, dst, 0);

    asm_set_fpcr_rounding_mode(lastMode);
    return a;
}

unsigned int _mm_cvt_roundsd_u32(__m128d a, int rounding)
{
    __m64 res = cvt_roundpd_epu32(a, rounding);
    return vget_lane_u32(res.vect_u32, 0);
}

__m128 _mm_cvt_roundsi32_ss(__m128 a, int b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    float32x4_t dst = vcvtq_f32_s32(vdupq_n_s32(b));
    a.vect_f32 = vcopyq_laneq_f32_inner(a.vect_f32, 0, dst, 0);

    asm_set_fpcr_rounding_mode(lastMode);
    return a;
}

__m128d _mm_cvt_roundsi64_sd(__m128d a, __int64 b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    float64x2_t dst = vcvtq_f64_s64(vdupq_n_s64(b));
    a.vect_f64 = vcopyq_laneq_f64_inner(a.vect_f64, 0, dst, 0);

    asm_set_fpcr_rounding_mode(lastMode);
    return a;
}

__m128 _mm_cvt_roundsi64_ss(__m128 a, __int64 b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    float64x2_t tmp = vcvtq_f64_s64(vdupq_n_s64(b));
    float32x4_t dst = vcombine_f32(vcvt_f32_f64(tmp), vdup_n_f32(0));
    a.vect_f32 = vcopyq_laneq_f32_inner(a.vect_f32, 0, dst, 0);

    asm_set_fpcr_rounding_mode(lastMode);
    return a;
}

__int64 _mm_cvt_roundss_i64(__m128 a, int rounding)
{
    __m128d tmp;
    tmp.vect_f64 = vcvt_low_f64_f32(a.vect_f32);
    return _mm_cvt_roundsd_i64(tmp, rounding);
}

__int64 _mm_cvt_roundss_si64(__m128 a, int rounding)
{
    return _mm_cvt_roundss_i64(a, rounding);
}

unsigned __int64 _mm_cvt_roundss_u64(__m128 a, int rounding)
{
    __m128d tmp;
    tmp.vect_f64 = vcvt_low_f64_f32(a.vect_f32);
    return _mm_cvt_roundsd_u64(tmp, rounding);
}

__m128 _mm_cvt_roundu32_ss(__m128 a, unsigned int b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    float32x4_t dst = vcvtq_f32_u32(vdupq_n_u32(b));
    a.vect_f32 = vcopyq_laneq_f32_inner(a.vect_f32, 0, dst, 0);

    asm_set_fpcr_rounding_mode(lastMode);
    return a;
}

__m128d _mm_cvt_roundu64_sd(__m128d a, unsigned __int64 b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    float64x2_t dst = vcvtq_f64_u64(vdupq_n_u64(b));
    a.vect_f64 = vcopyq_laneq_f64_inner(a.vect_f64, 0, dst, 0);

    asm_set_fpcr_rounding_mode(lastMode);
    return a;
}

__m128 _mm_cvt_roundu64_ss(__m128 a, unsigned __int64 b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    float64x2_t tmp = vcvtq_f64_u64(vdupq_n_u64(b));
    float32x4_t dst = vcombine_f32(vcvt_f32_f64(tmp), vdup_n_f32(0));
    a.vect_f32 = vcopyq_laneq_f32_inner(a.vect_f32, 0, dst, 0);

    asm_set_fpcr_rounding_mode(lastMode);
    return a;
}

/* No floating-point exception when divided by zero */
__m128i _mm_rem_epu16(__m128i a, __m128i b)
{
    __m128i res;
    uint32x4_t ia[0x2], ib[0x2];
    float32x4_t fa[0x2], fb[0x2];
    uint32x4_t res_lo, res_hi;
    uint32x4_t res_rem_lo, res_rem_hi;

    ia[0] = vmovl_u16(vget_low_u16(a.vect_u16));
    ia[1] = vmovl_u16(vget_high_u16(a.vect_u16));
    ib[0] = vmovl_u16(vget_low_u16(b.vect_u16));
    ib[1] = vmovl_u16(vget_high_u16(b.vect_u16));
    fa[0] = vcvtq_f32_u32(ia[0]);
    fa[1] = vcvtq_f32_u32(ia[1]);
    fb[0] = vcvtq_f32_u32(ib[0]);
    fb[1] = vcvtq_f32_u32(ib[1]);
    res_lo = vcvtq_u32_f32(vdivq_f32(fa[0], fb[0]));
    res_hi = vcvtq_u32_f32(vdivq_f32(fa[1], fb[1]));
    res_rem_lo = vsubq_u32(ia[0], vmulq_u32(res_lo, ib[0]));
    res_rem_hi = vsubq_u32(ia[1], vmulq_u32(res_hi, ib[1]));
    res.vect_u16 = vcombine_u16(vmovn_u32(res_rem_lo), vmovn_u32(res_rem_hi));

    return res;
}

/* No floating-point exception when divided by zero */
__m128i _mm_rem_epi16(__m128i a, __m128i b)
{
    __m128i res;
    int32x4_t ia[0x2], ib[0x2];
    float32x4_t fa[0x2], fb[0x2];
    int32x4_t res_lo, res_hi;
    int32x4_t res_rem_lo, res_rem_hi;

    ia[0] = vmovl_s16(vget_low_s16(a.vect_s16));
    ia[1] = vmovl_s16(vget_high_s16(a.vect_s16));
    ib[0] = vmovl_s16(vget_low_s16(b.vect_s16));
    ib[1] = vmovl_s16(vget_high_s16(b.vect_s16));
    fa[0] = vcvtq_f32_s32(ia[0]);
    fa[1] = vcvtq_f32_s32(ia[1]);
    fb[0] = vcvtq_f32_s32(ib[0]);
    fb[1] = vcvtq_f32_s32(ib[1]);
    res_lo = vcvtq_s32_f32(vdivq_f32(fa[0], fb[0]));
    res_hi = vcvtq_s32_f32(vdivq_f32(fa[1], fb[1]));
    res_rem_lo = vsubq_s32(ia[0], vmulq_s32(res_lo, ib[0]));
    res_rem_hi = vsubq_s32(ia[1], vmulq_s32(res_hi, ib[1]));
    res.vect_s16 = vcombine_s16(vmovn_s32(res_rem_lo), vmovn_s32(res_rem_hi));

    return res;
}

/* No floating-point exception when divided by zero */
__m128i _mm_rem_epi32(__m128i a, __m128i b)
{
    __m128i res;
    float32x4_t fa, fb;
    int32x4_t tem_value;

    fa = vcvtq_f32_s32(a.vect_s32);
    fb = vcvtq_f32_s32(b.vect_s32);
    tem_value = vcvtq_s32_f32(vdivq_f32(fa, fb));
    res.vect_s32 = vsubq_s32(a.vect_s32, vmulq_s32(tem_value, b.vect_s32));

    return res;
}

/* No floating-point exception when divided by zero */
__m128i _mm_rem_epu32(__m128i a, __m128i b)
{
    __m128i res;
    float32x4_t fa, fb;
    uint32x4_t tem_value;

    fa = vcvtq_f32_u32(a.vect_u32);
    fb = vcvtq_f32_u32(b.vect_u32);
    tem_value = vcvtq_u32_f32(vdivq_f32(fa, fb));
    res.vect_u32 = vsubq_u32(a.vect_u32, vmulq_u32(tem_value, b.vect_u32));

    return res;
}

/* No floating-point exception when divided by zero */
__m128i _mm_rem_epi64(__m128i a, __m128i b)
{
    __m128i res;
    int64_t pa[0x2], pb[0x2];

    vst1q_s64(pa, a.vect_s64);
    vst1q_s64(pb, b.vect_s64);
    pa[0] = pa[0] % pb[0];
    pa[1] = pa[1] % pb[1];
    res.vect_s64 = vld1q_s64(pa);

    return res;
}

/* No floating-point exception when divided by zero */
__m128i _mm_rem_epu64(__m128i a, __m128i b)
{
    __m128i res;
    uint64_t pa[0x2], pb[0x2];

    vst1q_u64(pa, a.vect_u64);
    vst1q_u64(pb, b.vect_u64);
    pa[0] = pa[0] % pb[0];
    pa[1] = pa[1] % pb[1];
    res.vect_u64 = vld1q_u64(pa);

    return res;
}

/* No floating-point exception when divided by zero */
__m128i _mm_rem_epi8(__m128i a, __m128i b)
{
    __m128i res;
    int8_t pa[0x10], pb[0x10];
    int32_t i;

    vst1q_s8(pa, a.vect_s8);
    vst1q_s8(pb, b.vect_s8);

    for (i = 0; i < 0x10; ++i) {
        pa[i] = pa[i] % pb[i];
    }
    res.vect_s8 = vld1q_s8(pa);

    return res;
}

/* No floating-point exception when divided by zero */
__m128i _mm_rem_epu8(__m128i a, __m128i b)
{
    __m128i res;
    uint8_t pa[0x10], pb[0x10];
    uint32_t i;

    vst1q_u8(pa, a.vect_u8);
    vst1q_u8(pb, b.vect_u8);

    for (i = 0; i < 0x10; ++i) {
        pa[i] = pa[i] % pb[i];
    }
    res.vect_u8 = vld1q_u8(pa);

    return res;
}

__m128i _mm_abs_epi16(__m128i a)
{
    __m128i res;
    res.vect_s16 = vabsq_s16(a.vect_s16);
    return res;
}

__m128i _mm_abs_epi32(__m128i a)
{
    __m128i res;
    res.vect_s32 = vabsq_s32(a.vect_s32);
    return res;
}

__m128i _mm_abs_epi64(__m128i a)
{
    __m128i res;
    res.vect_s64 = vabsq_s64(a.vect_s64);
    return res;
}

__m128i _mm_abs_epi8(__m128i a)
{
    __m128i res;
    res.vect_s8 = vabsq_s8(a.vect_s8);
    return res;
}

__m128i _mm_aesdeclast_si128(__m128i a, __m128i RoundKey)
{
    __m128i res;

    __asm__ __volatile__("eor %[a].16b, %[a].16b, %[key].16b         \n\t"
        "aesd %[a].16b, %[key].16b                  \n\t"
        "eor %[res].16b, %[a].16b, %[key].16b       \n\t"
        : [ res ] "=w"(res)
        : [ a ] "w"(a), [ key ] "w"(RoundKey)
        :);

    return res;
}

__m128i _mm_aesenclast_si128(__m128i a, __m128i RoundKey)
{
    __m128i res;

    __asm__ __volatile__("eor %[a].16b, %[a].16b, %[key].16b         \n\t"
        "aese %[a].16b, %[key].16b                  \n\t"
        "eor %[res].16b, %[a].16b, %[key].16b       \n\t"
        : [ res ] "=w"(res)
        : [ a ] "w"(a), [ key ] "w"(RoundKey)
        :);

    return res;
}

__m128i _mm_aeskeygenassist_si128(__m128i a, const int imm8)
{
    __m128i res;
    a = _mm_aesenclast_si128(a, _mm_setzero_si128());
    int8_t *paes = (int8_t *)&a;
    uint32_t rcon = imm8 & 0xff;
    res.vect_s8 = (int8x16_t) { paes[0x4], paes[0x1], paes[0xE], paes[0xB], paes[0x1], paes[0xE], paes[0xB], paes[0x4],
        paes[0xC], paes[0x9], paes[0x6], paes[0x3], paes[0x9], paes[0x6], paes[0x3], paes[0xC] };

    res.vect_u32 = veorq_u32(res.vect_u32, (uint32x4_t) { 0, rcon, 0, rcon });

    return res;
}

__m128i _mm_aesdec_si128(__m128i a, __m128i RoundKey)
{
    __m128i res;

    __asm__ __volatile__("eor %[a].16b, %[a].16b, %[key].16b         \n\t"
        "aesd %[a].16b, %[key].16b                  \n\t"
        "aesimc %[a].16b, %[a].16b                  \n\t"
        "eor %[res].16b, %[a].16b, %[key].16b       \n\t"
        : [ res ] "=w"(res)
        : [ a ] "w"(a), [ key ] "w"(RoundKey)
        :);

    return res;
}

__m128i _mm_aesenc_si128(__m128i a, __m128i RoundKey)
{
    __m128i res;

    __asm__ __volatile__("eor %[a].16b, %[a].16b, %[key].16b         \n\t"
        "aese %[a].16b, %[key].16b                  \n\t"
        "aesmc %[a].16b, %[a].16b                   \n\t"
        "eor %[res].16b, %[a].16b, %[key].16b       \n\t"
        : [ res ] "=w"(res)
        : [ a ] "w"(a), [ key ] "w"(RoundKey)
        :);

    return res;
}

__m128i _mm_aesimc_si128(__m128i a)
{
    __m128i res;

    __asm__ __volatile__("aesimc %[res].16b, %[a].16b      \n\t" : [ res ] "=w"(res) : [ a ] "w"(a) :);

    return res;
}

__m128d _mm_acos_pd(__m128d a)
{
    __m128d res = { 0.0 };
    float64_t tempValue[0x2];

    tempValue[0] = vgetq_lane_f64(a.vect_f64, 0);
    tempValue[1] = vgetq_lane_f64(a.vect_f64, 1);
    res.vect_f64 = vsetq_lane_f64(acos(tempValue[0]), res.vect_f64, 0);
    res.vect_f64 = vsetq_lane_f64(acos(tempValue[1]), res.vect_f64, 1);

    return res;
}

__m128 _mm_acos_ps(__m128 a)
{
    __m128 res = { 0.0f };
    float32_t tempValue[0x4];

    tempValue[0] = vgetq_lane_f32(a.vect_f32, 0);
    tempValue[1] = vgetq_lane_f32(a.vect_f32, 1);
    tempValue[0x2] = vgetq_lane_f32(a.vect_f32, 0x2);
    tempValue[0x3] = vgetq_lane_f32(a.vect_f32, 0x3);

    res.vect_f32 = vsetq_lane_f32(acos(tempValue[0]), res.vect_f32, 0);
    res.vect_f32 = vsetq_lane_f32(acos(tempValue[1]), res.vect_f32, 1);
    res.vect_f32 = vsetq_lane_f32(acos(tempValue[0x2]), res.vect_f32, 0x2);
    res.vect_f32 = vsetq_lane_f32(acos(tempValue[0x3]), res.vect_f32, 0x3);

    return res;
}

__m128d _mm_acosh_pd(__m128d a)
{
    __m128d res = { 0.0 };
    float64_t tempValue[0x2];

    tempValue[0] = vgetq_lane_f64(a.vect_f64, 0);
    tempValue[1] = vgetq_lane_f64(a.vect_f64, 1);
    res.vect_f64 = vsetq_lane_f64(acosh(tempValue[0]), res.vect_f64, 0);
    res.vect_f64 = vsetq_lane_f64(acosh(tempValue[1]), res.vect_f64, 1);

    return res;
}

__m128 _mm_acosh_ps(__m128 a)
{
    __m128 res = { 0.0f };
    float32_t tempValue[0x4];

    tempValue[0] = vgetq_lane_f32(a.vect_f32, 0);
    tempValue[1] = vgetq_lane_f32(a.vect_f32, 1);
    tempValue[0x2] = vgetq_lane_f32(a.vect_f32, 0x2);
    tempValue[0x3] = vgetq_lane_f32(a.vect_f32, 0x3);

    res.vect_f32 = vsetq_lane_f32(acosh(tempValue[0]), res.vect_f32, 0);
    res.vect_f32 = vsetq_lane_f32(acosh(tempValue[1]), res.vect_f32, 1);
    res.vect_f32 = vsetq_lane_f32(acosh(tempValue[0x2]), res.vect_f32, 0x2);
    res.vect_f32 = vsetq_lane_f32(acosh(tempValue[0x3]), res.vect_f32, 0x3);

    return res;
}

__m128d _mm_asin_pd(__m128d a)
{
    __m128d res = { 0.0 };
    float64_t tempValue[0x2];

    tempValue[0] = vgetq_lane_f64(a.vect_f64, 0);
    tempValue[1] = vgetq_lane_f64(a.vect_f64, 1);
    res.vect_f64 = vsetq_lane_f64(asin(tempValue[0]), res.vect_f64, 0);
    res.vect_f64 = vsetq_lane_f64(asin(tempValue[1]), res.vect_f64, 1);

    return res;
}

__m128 _mm_asin_ps(__m128 a)
{
    __m128 res = { 0.0f };
    float32_t tempValue[0x4];

    tempValue[0] = vgetq_lane_f32(a.vect_f32, 0);
    tempValue[1] = vgetq_lane_f32(a.vect_f32, 1);
    tempValue[0x2] = vgetq_lane_f32(a.vect_f32, 0x2);
    tempValue[0x3] = vgetq_lane_f32(a.vect_f32, 0x3);

    res.vect_f32 = vsetq_lane_f32(asin(tempValue[0]), res.vect_f32, 0);
    res.vect_f32 = vsetq_lane_f32(asin(tempValue[1]), res.vect_f32, 1);
    res.vect_f32 = vsetq_lane_f32(asin(tempValue[0x2]), res.vect_f32, 0x2);
    res.vect_f32 = vsetq_lane_f32(asin(tempValue[0x3]), res.vect_f32, 0x3);

    return res;
}

__m128d _mm_asinh_pd(__m128d a)
{
    __m128d res = { 0.0 };
    float64_t tempValue[0x2];

    tempValue[0] = vgetq_lane_f64(a.vect_f64, 0);
    tempValue[1] = vgetq_lane_f64(a.vect_f64, 1);
    res.vect_f64 = vsetq_lane_f64(asinh(tempValue[0]), res.vect_f64, 0);
    res.vect_f64 = vsetq_lane_f64(asinh(tempValue[1]), res.vect_f64, 1);

    return res;
}

__m128 _mm_asinh_ps(__m128 a)
{
    __m128 res = { 0.0f };
    float32_t tempValue[0x4];

    tempValue[0] = vgetq_lane_f32(a.vect_f32, 0);
    tempValue[1] = vgetq_lane_f32(a.vect_f32, 1);
    tempValue[0x2] = vgetq_lane_f32(a.vect_f32, 0x2);
    tempValue[0x3] = vgetq_lane_f32(a.vect_f32, 0x3);

    res.vect_f32 = vsetq_lane_f32(asinh(tempValue[0]), res.vect_f32, 0);
    res.vect_f32 = vsetq_lane_f32(asinh(tempValue[1]), res.vect_f32, 1);
    res.vect_f32 = vsetq_lane_f32(asinh(tempValue[0x2]), res.vect_f32, 0x2);
    res.vect_f32 = vsetq_lane_f32(asinh(tempValue[0x3]), res.vect_f32, 0x3);

    return res;
}

__m128 _mm_unpacklo_ps(__m128 a, __m128 b)
{
    return interlevel_dwords(a, b);
}

/* No floating-point exception when divided by zero */
__m128i _mm_urem_epi32(__m128i a, __m128i b)
{
    __m128i res;
    uint32x4_t va = a.vect_u32;
    uint32x4_t vb = b.vect_u32;

    float32x4_t div_ab = vdivq_f32(vcvtq_f32_u32(va), vcvtq_f32_u32(vb));
    res.vect_u32 = vsubq_u32(va, vmulq_u32(vcvtq_u32_f32(div_ab), vb));

    return res;
}

__m128 _mm_erf_ps(__m128 a)
{
    float32x4_t tmp = a.vect_f32;
    tmp = vsetq_lane_f32(erf(vgetq_lane_f32(tmp, 0)), tmp, 0);
    tmp = vsetq_lane_f32(erf(vgetq_lane_f32(tmp, 1)), tmp, 1);
    tmp = vsetq_lane_f32(erf(vgetq_lane_f32(tmp, 0x2)), tmp, 0x2);
    tmp = vsetq_lane_f32(erf(vgetq_lane_f32(tmp, 0x3)), tmp, 0x3);

    __m128 res;
    res.vect_f32 = tmp;
    return res;
}

__m128d _mm_erf_pd(__m128d a)
{
    float64x2_t tmp = a.vect_f64;
    tmp = vsetq_lane_f64(erf(vgetq_lane_f64(tmp, 0)), tmp, 0);
    tmp = vsetq_lane_f64(erf(vgetq_lane_f64(tmp, 1)), tmp, 1);

    a.vect_f64 = tmp;
    return a;
}

__m128 _mm_erfc_ps(__m128 a)
{
    float32x4_t tmp = a.vect_f32;
    tmp = vsetq_lane_f32(erfc(vgetq_lane_f32(tmp, 0)), tmp, 0);
    tmp = vsetq_lane_f32(erfc(vgetq_lane_f32(tmp, 1)), tmp, 1);
    tmp = vsetq_lane_f32(erfc(vgetq_lane_f32(tmp, 0x2)), tmp, 0x2);
    tmp = vsetq_lane_f32(erfc(vgetq_lane_f32(tmp, 0x3)), tmp, 0x3);

    a.vect_f32 = tmp;
    return a;
}

__m128d _mm_erfc_pd(__m128d a)
{
    float64x2_t tmp = a.vect_f64;
    tmp = vsetq_lane_f64(erfc(vgetq_lane_f64(tmp, 0)), tmp, 0);
    tmp = vsetq_lane_f64(erfc(vgetq_lane_f64(tmp, 1)), tmp, 1);

    a.vect_f64 = tmp;
    return a;
}

__m128i _mm_cvtepi8_epi16(__m128i a)
{
    __m128i res;
    res.vect_s16 = vmovl_low_s8(a.vect_s8);
    return res;
}

__m128 _mm_cvtepi64_ps(__m128i a)
{
    __m128 res;
    float32_t pb[0x4] = {0};

    pb[0] = (float32_t)vgetq_lane_s64(a.vect_s64, 0);
    pb[1] = (float32_t)vgetq_lane_s64(a.vect_s64, 1);
    res.vect_f32 = vld1q_f32(pb);

    return res;
}

__m128i _mm_packus_epi16(__m128i a, __m128i b)
{
    __m128i res;
    uint16x8_t vectMask = vdupq_n_u16(0x8000);
    uint16x8_t flagA = vcgeq_u16(a.vect_u16, vectMask);
    uint16x8_t flagB = vcgeq_u16(b.vect_u16, vectMask);
    uint16x8_t zero = vdupq_n_u16(0);
    a.vect_u16 = vbslq_u16(flagA, zero, a.vect_u16);
    b.vect_u16 = vbslq_u16(flagB, zero, b.vect_u16);
    res.vect_u8 = vqmovnq_u16(a.vect_u16, b.vect_u16);

    return res;
}

__m128i _mm_packus_epi32(__m128i a, __m128i b)
{
    __m128i res;
    uint32x4_t vectMask = vdupq_n_u32(0x80000000);
    uint32x4_t flagA = vcgeq_u32(a.vect_u32, vectMask);
    uint32x4_t flagB = vcgeq_u32(b.vect_u32, vectMask);
    uint32x4_t zero = vdupq_n_u32(0);
    a.vect_u32 = vbslq_u32(flagA, zero, a.vect_u32);
    b.vect_u32 = vbslq_u32(flagB, zero, b.vect_u32);
    res.vect_u16 = vqmovnq_u32(a.vect_u32, b.vect_u32);

    return res;
}

__m128d _mm_invcbrt_pd(__m128d a)
{
    __m128d res;
    float64_t tmp[0x2];

    vst1q_f64(tmp, a.vect_f64);
    tmp[0] = 1.0 / cbrt(tmp[0]);
    tmp[1] = 1.0 / cbrt(tmp[1]);
    res.vect_f64 = vld1q_f64(tmp);

    return res;
}

__m128 _mm_invcbrt_ps(__m128 a)
{
    __m128 res;
    float32_t tmp[0x4];

    vst1q_f32(tmp, a.vect_f32);
    tmp[0] = 1.0 / cbrt(tmp[0]);
    tmp[1] = 1.0 / cbrt(tmp[1]);
    tmp[0x2] = 1.0 / cbrt(tmp[0x2]);
    tmp[0x3] = 1.0 / cbrt(tmp[0x3]);

    res.vect_f32 = vld1q_f32(tmp);

    return res;
}

__m128d _mm_invsqrt_pd(__m128d a)
{
    __m128d res;
    float64_t tmp[0x2];

    vst1q_f64(tmp, a.vect_f64);
    tmp[0] = 1.0 / sqrt(tmp[0]);
    tmp[1] = 1.0 / sqrt(tmp[1]);
    res.vect_f64 = vld1q_f64(tmp);

    return res;
}

__m128 _mm_invsqrt_ps(__m128 a)
{
    __m128 res;
    float32_t tmp[0x4];

    vst1q_f32(tmp, a.vect_f32);
    tmp[0] = 1.0 / sqrt(tmp[0]);
    tmp[1] = 1.0 / sqrt(tmp[1]);
    tmp[0x2] = 1.0 / sqrt(tmp[0x2]);
    tmp[0x3] = 1.0 / sqrt(tmp[0x3]);

    res.vect_f32 = vld1q_f32(tmp);
    return res;
}

__m128i _mm_broadcastmb_epi64(__mmask8 k)
{
    __m128i res;

    res.vect_s64 = vdupq_n_s64(k);

    return res;
}

__m128i _mm_broadcastmw_epi32(__mmask16 k)
{
    __m128i res;

    res.vect_s32 = vdupq_n_s32(k);

    return res;
}

__m128d _mm_cbrt_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res = { 0.0 };

    res = vsetq_lane_f64(cbrt(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(cbrt(vgetq_lane_f64(a.vect_f64, 1)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_cbrt_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = { 0.0f };

    res = vsetq_lane_f32(cbrt(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(cbrt(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(cbrt(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(cbrt(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

__m128d _mm_hypot_pd(__m128d a, __m128d b)
{
    __m128d ret = { 0.0 };
    float64x2_t res = { 0.0 };

    res = vsetq_lane_f64(
        sqrtl(powl(vgetq_lane_f64(a.vect_f64, 0), POW_BASE) + powl(vgetq_lane_f64(b.vect_f64, 0), POW_BASE)), res, 0);
    res = vsetq_lane_f64(
        sqrtl(powl(vgetq_lane_f64(a.vect_f64, 1), POW_BASE) + powl(vgetq_lane_f64(b.vect_f64, 1), POW_BASE)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_hypot_ps(__m128 a, __m128 b)
{
    __m128 ret = { 0.0f };
    float32x4_t res = { 0.0f };

    res = vsetq_lane_f32(
        sqrtl(powl(vgetq_lane_f32(a.vect_f32, 0), POW_BASE) + powl(vgetq_lane_f32(b.vect_f32, 0), POW_BASE)), res, 0);
    res = vsetq_lane_f32(
        sqrtl(powl(vgetq_lane_f32(a.vect_f32, 1), POW_BASE) + powl(vgetq_lane_f32(b.vect_f32, 1), POW_BASE)), res, 1);
    res = vsetq_lane_f32(
        sqrtl(powl(vgetq_lane_f32(a.vect_f32, 0x2), POW_BASE) + powl(vgetq_lane_f32(b.vect_f32, 0x2), POW_BASE)), res,
        0x2);
    res = vsetq_lane_f32(
        sqrtl(powl(vgetq_lane_f32(a.vect_f32, 0x3), POW_BASE) + powl(vgetq_lane_f32(b.vect_f32, 0x3), POW_BASE)), res,
        0x3);
    ret.vect_f32 = res;
    return ret;
}

__m128 _mm_andnot_ps(__m128 a, __m128 b)
{
    __m128i res_m128i_a;
    __m128i tmp_m128i_b;
    res_m128i_a.vect_s32 = vreinterpretq_s32_f32(a.vect_f32);
    tmp_m128i_b.vect_s32 = vreinterpretq_s32_f32(b.vect_f32);
    res_m128i_a.vect_s32 = vbicq_s32(tmp_m128i_b.vect_s32, res_m128i_a.vect_s32);
    __m128 ret;
    ret.vect_f32 = vreinterpretq_f32_s32(res_m128i_a.vect_s32);
    return ret;
}

__m128d _mm_andnot_pd(__m128d a, __m128d b)
{
    __m128if res_m128i_a;
    __m128if tmp_m128i_b;
    res_m128i_a.vect_f64 = a.vect_f64;
    tmp_m128i_b.vect_f64 = b.vect_f64;
    res_m128i_a.vect_u64 = vbicq_u64(tmp_m128i_b.vect_u64, res_m128i_a.vect_u64);
    a.vect_f64 = res_m128i_a.vect_f64;
    return a;
}

__m128d _mm_cvtps_pd(__m128 a)
{
    __m128d res;
    res.vect_f64 = vcvt_f64_f32(vget_low_f32(a.vect_f32));
    return res;
}

__m128 _mm_cvtpu16_ps(__m64 a)
{
    __m128 res;
    res.vect_f32 = vcvtq_f32_u32(vmovl_u16(a.vect_u16));
    return res;
}

__m128 _mm_cvtpu8_ps(__m64 a)
{
    __m128 res;
    res.vect_f32 = vcvtq_f32_u32(vmovl_u16(vget_low_u16(vmovl_u8(a.vect_u8))));
    return res;
}

__m128 _mm_cosh_ps(__m128 a)
{
    float32x4_t tmp = a.vect_f32;
    tmp = vsetq_lane_f32(cosh(vgetq_lane_f32(tmp, 0)), tmp, 0);
    tmp = vsetq_lane_f32(cosh(vgetq_lane_f32(tmp, 1)), tmp, 1);
    tmp = vsetq_lane_f32(cosh(vgetq_lane_f32(tmp, 0x2)), tmp, 0x2);
    tmp = vsetq_lane_f32(cosh(vgetq_lane_f32(tmp, 0x3)), tmp, 0x3);
    a.vect_f32 = tmp;
    return a;
}

__m128d _mm_cosh_pd(__m128d a)
{
    float64x2_t tmp = a.vect_f64;
    tmp = vsetq_lane_f64(cosh(vgetq_lane_f64(tmp, 0)), tmp, 0);
    tmp = vsetq_lane_f64(cosh(vgetq_lane_f64(tmp, 1)), tmp, 1);
    a.vect_f64 = tmp;
    return a;
}

__m128d _mm_dp_pd(__m128d a, __m128d b, const int imm8)
{
    float64x2_t res;
    float64x2_t mul_tmp;
    uint64x2_t vectMask;
    uint64x2_t vectImm;
    float64x2_t flag;
    flag = vdupq_n_f64(0.0);
    vectMask = vld1q_u64(g_mask_epi64);
    vectImm = vdupq_n_u64(imm8 >> 0x4);
    mul_tmp = vmulq_f64(a.vect_f64, b.vect_f64);
    mul_tmp = vbslq_f64(vtstq_u64(vectImm, vectMask), mul_tmp, flag);
    res = vdupq_n_f64(vaddvq_f64_inner(mul_tmp));
    vectImm = vdupq_n_u64(imm8);
    __m128d ret;
    ret.vect_f64 = vbslq_f64(vtstq_u64(vectImm, vectMask), res, flag);
    return ret;
}

__m128 _mm_dp_ps(__m128 a, __m128 b, const int imm8)
{
    float32x4_t res;
    float32x4_t mul_tmp;
    uint32x4_t vectMask;
    uint32x4_t vectImm;
    float32x4_t flag;
    flag = vdupq_n_f32(0.0);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(imm8 >> 0x4);
    mul_tmp = vmulq_f32(a.vect_f32, b.vect_f32);
    mul_tmp = vbslq_f32(vtstq_u32(vectImm, vectMask), mul_tmp, flag);
    res = vdupq_n_f32(vaddvq_f32_inner(mul_tmp));
    vectImm = vdupq_n_u32(imm8);
    __m128 ret;
    ret.vect_f32 = vbslq_f32(vtstq_u32(vectImm, vectMask), res, flag);
    return ret;
}

/*  sae parameter is not supported in this function */
__m128i _mm_cvtps_ph(__m128 a, int sae)
{
    int rounding = sae | 0x08;
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128i res = _mm_setzero_si128();
    float16x4_t vf16x4 = vcvt_f16_f32(a.vect_f32);
    vst1_f16(res.float16x8_ptr, vf16x4);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

/* No floating-point exception when divided by zero */
__m128i _mm_div_epi32(__m128i a, __m128i b)
{
    __m128i res;
    int32_t cba[0x4];
    int32_t cbb[0x4];
    int32_t cbc[0x4];
    vst1q_s32(cba, a.vect_s32);
    vst1q_s32(cbb, b.vect_s32);
    cbc[0] = cba[0] / cbb[0];
    cbc[1] = cba[1] / cbb[1];
    cbc[0x2] = cba[0x2] / cbb[0x2];
    cbc[0x3] = cba[0x3] / cbb[0x3];
    res.vect_s32 = vld1q_s32(cbc);
    return res;
}

/* No floating-point exception when divided by zero */
__m128i _mm_div_epi64(__m128i a, __m128i b)
{
    __m128i res;
    int64_t cba[0x4];
    int64_t cbb[0x4];
    int64_t cbc[0x4];
    vst1q_s64(cba, a.vect_s64);
    vst1q_s64(cbb, b.vect_s64);
    cbc[0] = cba[0] / cbb[0];
    cbc[1] = cba[1] / cbb[1];
    res.vect_s64 = vld1q_s64(cbc);
    return res;
}

/* No floating-point exception when divided by zero */
__m128i _mm_div_epu32(__m128i a, __m128i b)
{
    __m128i res;
    uint32_t cba[0x4];
    uint32_t cbb[0x4];
    uint32_t cbc[0x4];
    vst1q_u32(cba, a.vect_u32);
    vst1q_u32(cbb, b.vect_u32);
    cbc[0] = cba[0] / cbb[0];
    cbc[1] = cba[1] / cbb[1];
    cbc[0x2] = cba[0x2] / cbb[0x2];
    cbc[0x3] = cba[0x3] / cbb[0x3];
    res.vect_u32 = vld1q_u32(cbc);
    return res;
}

/* No floating-point exception when divided by zero */
__m128i _mm_div_epu64(__m128i a, __m128i b)
{
    __m128i res;
    uint64_t cba[0x4];
    uint64_t cbb[0x4];
    uint64_t cbc[0x4];
    vst1q_u64(cba, a.vect_u64);
    vst1q_u64(cbb, b.vect_u64);
    cbc[0] = cba[0] / cbb[0];
    cbc[1] = cba[1] / cbb[1];
    res.vect_u64 = vld1q_u64(cbc);
    return res;
}

__m128d _mm_atan_pd(__m128d a)
{
    float64_t low = atan(vgetq_lane_f64(a.vect_f64, 0));
    float64_t high = atan(vgetq_lane_f64(a.vect_f64, 1));

    __m128d res = { 0.0 };
    res.vect_f64 = vsetq_lane_f64(low, res.vect_f64, 0);
    res.vect_f64 = vsetq_lane_f64(high, res.vect_f64, 1);

    return res;
}

__m128 _mm_atan_ps(__m128 a)
{
    __m128 ret = { 0.0f };
    float32x4_t res = { 0.0f };
    res = vsetq_lane_f32(atan(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(atan(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(atan(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(atan(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

__m128d _mm_atan2_pd(__m128d a, __m128d b)
{
    __m128d ret = { 0.0 };
    float64x2_t res = { 0.0 };
    res = vsetq_lane_f64(atan2(vgetq_lane_f64(a.vect_f64, 0), vgetq_lane_f64(b.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(atan2(vgetq_lane_f64(a.vect_f64, 1), vgetq_lane_f64(b.vect_f64, 1)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_atan2_ps(__m128 a, __m128 b)
{
    __m128 ret = { 0.0f };
    float32x4_t res = { 0.0f };
    res = vsetq_lane_f32(atan2(vgetq_lane_f32(a.vect_f32, 0), vgetq_lane_f32(b.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(atan2(vgetq_lane_f32(a.vect_f32, 1), vgetq_lane_f32(b.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(atan2(vgetq_lane_f32(a.vect_f32, 0x2), vgetq_lane_f32(b.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(atan2(vgetq_lane_f32(a.vect_f32, 0x3), vgetq_lane_f32(b.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

__m128d _mm_atanh_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res = { 0.0 };
    res = vsetq_lane_f64(atanh(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(atanh(vgetq_lane_f64(a.vect_f64, 1)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_atanh_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = { 0.0f };
    res = vsetq_lane_f32(atanh(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(atanh(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(atanh(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(atanh(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

int _mm_cvtss_si32(__m128 a)
{
    __m128i res;
    res = _mm_cvtps_epi32(a);
    return vgetq_lane_s32(res.vect_s32, 0);
}

__int64 _mm_cvtss_si64(__m128 a)
{
    return _mm_cvt_roundss_si64(a, _MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC);
}

__m64 _mm_cvtt_ps2pi(__m128 a)
{
    __m128i tmp;
    tmp.vect_s32 = vcvtq_s32_f32(a.vect_f32);
    tmp = mm_adjust_ps_s32(a, tmp);

    __m64 res;
    res.vect_s32 = vget_low_s32(tmp.vect_s32);

    return res;
}

__m128i _mm_mullo_epi64(__m128i a, __m128i b)
{
    __m128i dst;
    dst.vect_s64[0] = a.vect_s64[0] * b.vect_s64[0];
    dst.vect_s64[1] = a.vect_s64[1] * b.vect_s64[1];
    return dst;
}

__m128d _mm_pow_pd(__m128d a, __m128d b)
{
    __m128d ret;
    float64x2_t res = { 0.0 };
    res = vsetq_lane_f64(pow(vgetq_lane_f64(a.vect_f64, 0), vgetq_lane_f64(b.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(pow(vgetq_lane_f64(a.vect_f64, 1), vgetq_lane_f64(b.vect_f64, 1)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_pow_ps(__m128 a, __m128 b)
{
    float32x4_t tmp = a.vect_f32;
    tmp = vsetq_lane_f32(pow(vgetq_lane_f32(tmp, 0), vgetq_lane_f32(b.vect_f32, 0)), tmp, 0);
    tmp = vsetq_lane_f32(pow(vgetq_lane_f32(tmp, 1), vgetq_lane_f32(b.vect_f32, 1)), tmp, 1);
    tmp = vsetq_lane_f32(pow(vgetq_lane_f32(tmp, 0x2), vgetq_lane_f32(b.vect_f32, 0x2)), tmp, 0x2);
    tmp = vsetq_lane_f32(pow(vgetq_lane_f32(tmp, 0x3), vgetq_lane_f32(b.vect_f32, 0x3)), tmp, 0x3);
    a.vect_f32 = tmp;
    return a;
}

__m128i _mm_lddqu_si128(__m128i const * mem_addr)
{
    __m128i res;
    res.vect_s32 = vld1q_s32((const int32_t *)mem_addr);
    return res;
}

__m128d _mm_loaddup_pd(double const * mem_addr)
{
    __m128d res;
    res.vect_f64 = vld1q_dup_f64((const float64_t *)mem_addr);
    return res;
}

__m128d _mm_cmp_sd(__m128d a, __m128d b, const int imm8)
{
    __m128d tmp = _mm_cmp_pd(a, b, imm8);
    uint64_t dst = vgetq_lane_u64((uint64x2_t)tmp.vect_f64, 0) ? 0xFFFFFFFFFFFFFFFF : 0;
    uint64x2_t res = (uint64x2_t)a.vect_f64;
    res = vsetq_lane_u64(dst, res, 0);
    __m128d ret;
    ret.vect_f64 = (float64x2_t)res;
    return ret;
}

__m128 _mm_cmp_ss(__m128 a, __m128 b, const int imm8)
{
    __m128 tmp = _mm_cmp_ps(a, b, imm8);
    uint32_t dst = vgetq_lane_u32((uint32x4_t)tmp.vect_f32, 0) ? 0xFFFFFFFF : 0;
    uint32x4_t res = (uint32x4_t)a.vect_f32;
    res = vsetq_lane_u32(dst, res, 0);
    __m128 ret;
    ret.vect_f32 = (float32x4_t)res;
    return ret;
}

__m128d _mm_loadh_pd(__m128d a, double const * mem_addr)
{
    __m128d res = { 0.0 };
    uint64x2_t flagLowSd = vld1q_u64(g_mask_sd_sel_low64bit);
    res.vect_f64 = vld1q_lane_f64((const float64_t *)mem_addr, res.vect_f64, 1);
    res.vect_f64 = vbslq_f64(flagLowSd, a.vect_f64, res.vect_f64);
    return res;
}

__m128i _mm_loadu_si16(void const * mem_addr)
{
    __m128i res = { 0 };
    uint16x8_t flagK = vld1q_u16(g_mask_load_si16);
    res.vect_s16 = vld1q_s16((const int16_t *)mem_addr);
    res.vect_s16 = vbslq_s16(flagK, res.vect_s16, vdupq_n_s16(0));
    return res;
}

__m128i _mm_loadu_si32(void const * mem_addr)
{
    __m128i res = { 0 };
    uint32x4_t flagK = vld1q_u32(g_mask_load_si32);
    res.vect_s32 = vld1q_s32((const int32_t *)mem_addr);
    res.vect_s32 = vbslq_s32(flagK, res.vect_s32, vdupq_n_s32(0));
    return res;
}

__m128i _mm_loadu_si64(void const * mem_addr)
{
    __m128i res = { 0 };
    uint64x2_t flagK = vld1q_u64(g_mask_load_si64);
    res.vect_s64 = vld1q_s64((const int64_t *)mem_addr);
    res.vect_s64 = vbslq_s64(flagK, res.vect_s64, vdupq_n_s64(0));
    return res;
}

FUNC_HIDDEN __m128 _mm_permute_ps_neon(__m128 a, int imm8)
{
    __m128 ret = { 0.0f };
    float32x4_t res = vdupq_n_f32(0.0f);
    res = vsetq_lane_f32(select4_ps(a, imm8 & 0x3), res, 0);
    res = vsetq_lane_f32(select4_ps(a, (imm8 & 0xc) >> 0x2), res, 1);
    res = vsetq_lane_f32(select4_ps(a, (imm8 & 0x30) >> 0x4), res, 0x2);
    res = vsetq_lane_f32(select4_ps(a, (imm8 & 0xc0) >> 0x6), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

__m128i _mm_sad_epu8(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_m64[0] = _mm_sad_pu8(a.vect_m64[0], b.vect_m64[0]);
    res.vect_m64[1] = _mm_sad_pu8(a.vect_m64[1], b.vect_m64[1]);
    return res;
}

__m128i _mm_idivrem_epi32(__m128i *mem_addr, __m128i a, __m128i b)
{
    __m128i res;
    float32x4_t tmp = vdivq_f32(vcvtq_f32_s32(a.vect_s32), vcvtq_f32_s32(b.vect_s32));
    res.vect_s32 = vcvtq_s32_f32(tmp);
    vst1q_s32((int32_t *)mem_addr, vmlsq_s32(a.vect_s32, b.vect_s32, res.vect_s32));
    return res;
}

FUNC_HIDDEN __m128d _mm_scalef_pd_neon(__m128d a, __m128d b)
{
    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    res = vsetq_lane_f64(scale_pd(vgetq_lane_f64(a.vect_f64, 0), vgetq_lane_f64(b.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(scale_pd(vgetq_lane_f64(a.vect_f64, 1), vgetq_lane_f64(b.vect_f64, 1)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

FUNC_HIDDEN __m128 _mm_scalef_ps_neon(__m128 a, __m128 b)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0f);
    res = vsetq_lane_f32(scale_ps(vgetq_lane_f32(a.vect_f32, 0), vgetq_lane_f32(b.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(scale_ps(vgetq_lane_f32(a.vect_f32, 1), vgetq_lane_f32(b.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(scale_ps(vgetq_lane_f32(a.vect_f32, 0x2), vgetq_lane_f32(b.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(scale_ps(vgetq_lane_f32(a.vect_f32, 0x3), vgetq_lane_f32(b.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

FUNC_HIDDEN __m128d _mm_scalef_round_sd_neon(__m128d a, __m128d b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    res = vsetq_lane_f64(scale_pd(vgetq_lane_f64(a.vect_f64, 0), vgetq_lane_f64(b.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(vgetq_lane_f64(a.vect_f64, 1), res, 1);
    ret.vect_f64 = res;
    asm_set_fpcr_rounding_mode(lastMode);
    return ret;
}

FUNC_HIDDEN __m128 _mm_scalef_round_ss_neon(__m128 a, __m128 b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0);
    res = vsetq_lane_f32(scale_ps(vgetq_lane_f32(a.vect_f32, 0), vgetq_lane_f32(b.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(vgetq_lane_f32(a.vect_f32, 1), res, 1);
    res = vsetq_lane_f32(vgetq_lane_f32(a.vect_f32, 0x2), res, 0x2);
    res = vsetq_lane_f32(vgetq_lane_f32(a.vect_f32, 0x3), res, 0x3);
    ret.vect_f32 = res;
    asm_set_fpcr_rounding_mode(lastMode);
    return ret;
}

__m128d _mm_log_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    res = vsetq_lane_f64(log(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(log(vgetq_lane_f64(a.vect_f64, 1)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_log_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0f);
    res = vsetq_lane_f32(log(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(log(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(log(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(log(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

__m128d _mm_log10_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    res = vsetq_lane_f64(log10(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(log10(vgetq_lane_f64(a.vect_f64, 1)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_log10_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0f);
    res = vsetq_lane_f32(log10(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(log10(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(log10(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(log10(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

__m128d _mm_log1p_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res = vdupq_n_f64(1.0);
    a.vect_f64 = vaddq_f64(a.vect_f64, res);
    res = vsetq_lane_f64(log(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(log(vgetq_lane_f64(a.vect_f64, 1)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_log1p_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(1.0f);
    a.vect_f32 = vaddq_f32(a.vect_f32, res);
    res = vsetq_lane_f32(log(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(log(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(log(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(log(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

__m128d _mm_log2_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    float64x2_t tmp = vdupq_n_f64(log(POW_BASE));
    res = vsetq_lane_f64(log(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(log(vgetq_lane_f64(a.vect_f64, 1)), res, 1);
    res = vdivq_f64(res, tmp);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_log2_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0f);
    float32x4_t tmp = vdupq_n_f32(log(POW_BASE));
    res = vsetq_lane_f32(log(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(log(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(log(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(log(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    res = vdivq_f32(res, tmp);
    ret.vect_f32 = res;
    return ret;
}

__m128 _mm_broadcast_ss(float const * mem_addr)
{
    __m128 res;
    res.vect_f32 = vld1q_dup_f32((const float32_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m128d _mm_scalef_sd_neon(__m128d a, __m128d b)
{
    __m128d res = a;
    res.vect_f64 =
        vsetq_lane_f64(scale_pd(vgetq_lane_f64(a.vect_f64, 0), vgetq_lane_f64(b.vect_f64, 0)), res.vect_f64, 0);
    return res;
}

FUNC_HIDDEN __m128 _mm_scalef_ss_neon(__m128 a, __m128 b)
{
    __m128 res = a;
    res.vect_f32 =
        vsetq_lane_f32(scale_ps(vgetq_lane_f32(a.vect_f32, 0), vgetq_lane_f32(b.vect_f32, 0)), res.vect_f32, 0);
    return res;
}

__m128d _mm_sin_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    res = vsetq_lane_f64(sin(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(sin(vgetq_lane_f64(a.vect_f64, 1)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_sin_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0f);
    res = vsetq_lane_f32(sin(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(sin(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(sin(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(sin(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

__m128d _mm_sincos_pd(__m128d *mem_addr, __m128d a)
{
    __m128d res;
    res.vect_f64 = vdupq_n_f64(0.0);
    float64_t *p = (float64_t *)mem_addr;
    res = _mm_sin_pd(a);
    *p = cos(vgetq_lane_f64(a.vect_f64, 0));
    *(p + 1) = cos(vgetq_lane_f64(a.vect_f64, 1));
    return res;
}

__m128 _mm_sincos_ps(__m128 *mem_addr, __m128 a)
{
    __m128 res;
    res.vect_f32 = vdupq_n_f32(0.0f);
    float32_t *p = (float32_t *)mem_addr;
    res = _mm_sin_ps(a);
    *p = cos(vgetq_lane_f32(a.vect_f32, 0));
    *(p + 1) = cos(vgetq_lane_f32(a.vect_f32, 1));
    *(p + 0x2) = cos(vgetq_lane_f32(a.vect_f32, 0x2));
    *(p + 0x3) = cos(vgetq_lane_f32(a.vect_f32, 0x3));
    return res;
}

__m128d _mm_sinh_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    res = vsetq_lane_f64(sinh(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(sinh(vgetq_lane_f64(a.vect_f64, 1)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_sinh_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0f);
    res = vsetq_lane_f32(sinh(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(sinh(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(sinh(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(sinh(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

__m128d _mm_sqrt_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    res = vsetq_lane_f64(sqrt(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(sqrt(vgetq_lane_f64(a.vect_f64, 1)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_sqrt_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0f);
    res = vsetq_lane_f32(sqrt(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(sqrt(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(sqrt(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(sqrt(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

__m128 _mm_sqrt_ss(__m128 a)
{
    __m128 res = a;
    res.vect_f32 = vsetq_lane_f32(sqrt(vgetq_lane_f32(a.vect_f32, 0)), res.vect_f32, 0);
    return res;
}

__m128d _mm_sqrt_sd(__m128d a, __m128d b)
{
    __m128d res = a;
    res.vect_f64 = vsetq_lane_f64(sqrt(vgetq_lane_f64(b.vect_f64, 0)), res.vect_f64, 0);
    return res;
}

__m128i _mm_subs_epu16(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_u16 = vqsubq_u16(a.vect_u16, b.vect_u16);
    return res;
}

__m128i _mm_subs_epu8(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_u8 = vqsubq_u8(a.vect_u8, b.vect_u8);
    return res;
}

__m128d _mm_svml_ceil_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    res = vsetq_lane_f64(ceil(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(ceil(vgetq_lane_f64(a.vect_f64, 1)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_svml_ceil_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0f);
    res = vsetq_lane_f32(ceil(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(ceil(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(ceil(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(ceil(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

__m128d _mm_svml_floor_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    res = vsetq_lane_f64(floor(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(floor(vgetq_lane_f64(a.vect_f64, 1)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_svml_floor_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0f);
    res = vsetq_lane_f32(floor(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(floor(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(floor(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(floor(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

__m128d _mm_svml_round_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    res = vsetq_lane_f64(round(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(round(vgetq_lane_f64(a.vect_f64, 1)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_svml_round_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0f);
    res = vsetq_lane_f32(round(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(round(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(round(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(round(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

__m128d _mm_svml_sqrt_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    res = vsetq_lane_f64(sqrt(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(sqrt(vgetq_lane_f64(a.vect_f64, 1)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_svml_sqrt_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0f);
    res = vsetq_lane_f32(sqrt(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(sqrt(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(sqrt(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(sqrt(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

__m128d _mm_tan_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    res = vsetq_lane_f64(tan(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(tan(vgetq_lane_f64(a.vect_f64, 1)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_tan_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0f);
    res = vsetq_lane_f32(tan(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(tan(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(tan(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(tan(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

__m128d _mm_tanh_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    res = vsetq_lane_f64(tanh(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(tanh(vgetq_lane_f64(a.vect_f64, 1)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_tanh_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0f);
    res = vsetq_lane_f32(tanh(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(tanh(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(tanh(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(tanh(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

__m128i _mm_unpackhi_epi16(__m128i a, __m128i b)
{
    __m128i res;
    res.vect_s16 = vzip2q_s16(a.vect_s16, b.vect_s16);
    return res;
}

__m128d _mm_add_round_sd(__m128d a, __m128d b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128d res = a;
    res.vect_f64 = vsetq_lane_f64(vgetq_lane_f64(vaddq_f64(a.vect_f64, b.vect_f64), 0), res.vect_f64, 0);
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128 _mm_add_round_ss(__m128 a, __m128 b, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128 res = a;
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(vaddq_f32(a.vect_f32, b.vect_f32), 0), res.vect_f32, 0);
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m128d _mm_trunc_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    res = vsetq_lane_f64(trunc(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(trunc(vgetq_lane_f64(a.vect_f64, 1)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_trunc_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0f);
    res = vsetq_lane_f32(trunc(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(trunc(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(trunc(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(trunc(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

/* No floating-point exception when divided by zero */
__m128i _mm_udiv_epi32(__m128i a, __m128i b)
{
    __m128i res;
    uint32_t cba[0x4];
    uint32_t cbb[0x4];
    uint32_t cbc[0x4];
    vst1q_u32(cba, a.vect_u32);
    vst1q_u32(cbb, b.vect_u32);
    cbc[0] = cba[0] / cbb[0];
    cbc[1] = cba[1] / cbb[1];
    cbc[0x2] = cba[0x2] / cbb[0x2];
    cbc[0x3] = cba[0x3] / cbb[0x3];
    res.vect_u32 = vld1q_u32(cbc);
    return res;
}

__m128i _mm_udivrem_epi32(__m128i *mem_addr, __m128i a, __m128i b)
{
    __m128i res = _mm_udiv_epi32(a, b);
    uint32_t cba[0x4];
    uint32_t cbb[0x4];
    uint32_t cbc[0x4];
    vst1q_u32(cba, a.vect_u32);
    vst1q_u32(cbb, b.vect_u32);
    cbc[0] = cba[0] % cbb[0];
    cbc[1] = cba[1] % cbb[1];
    cbc[0x2] = cba[0x2] % cbb[0x2];
    cbc[0x3] = cba[0x3] % cbb[0x3];
    mem_addr->vect_u32 = vld1q_u32(cbc);
    return res;
}

__m128d _mm_sind_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    res = vsetq_lane_f64(sin(fmod(vgetq_lane_f64(a.vect_f64, 0), 0x168) * PI / 0xB4), res, 0);
    res = vsetq_lane_f64(sin(fmod(vgetq_lane_f64(a.vect_f64, 1), 0x168) * PI / 0xB4), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_sind_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0f);
    res = vsetq_lane_f32(sin(fmod(vgetq_lane_f32(a.vect_f32, 0), 0x168) * PI / 0xB4), res, 0);
    res = vsetq_lane_f32(sin(fmod(vgetq_lane_f32(a.vect_f32, 1), 0x168) * PI / 0xB4), res, 1);
    res = vsetq_lane_f32(sin(fmod(vgetq_lane_f32(a.vect_f32, 0x2), 0x168) * PI / 0xB4), res, 0x2);
    res = vsetq_lane_f32(sin(fmod(vgetq_lane_f32(a.vect_f32, 0x3), 0x168) * PI / 0xB4), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

FORCE_INLINE double d2r(double d)
{
    return (d / 0xB4) * ((double)M_PI);
}

/* degrees */
static double myTand(double x)
{
    if (!isfinite(x)) {
        return tan(x);
    } else if (x < 0.0) {
        return -myTand(-x);
    }
    int quo;
    double x45 = remquo(fabs(x), (double)0x5A, &quo);
    double res = 0.0;
    switch (quo % 0x4) {
        case 0x0:
            res = tan(d2r(x45));
            break;
        case 0x1:
            res = 1.0 / tan(d2r(-x45));
            if (isinf(res)) {
                res = INFINITY;
            }
            break;
        case 0x2:
            res = -tan(d2r(-x45));
            break;
        case 0x3:
            res = -1.0 / tan(d2r(x45));
            if (isinf(res)) {
                res = -INFINITY;
            }
            break;
    }
    return res;
}

__m128d _mm_tand_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    res = vsetq_lane_f64(myTand(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(myTand(vgetq_lane_f64(a.vect_f64, 1)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

FORCE_INLINE float f2r(float f)
{
    return (f / 0xB4) * ((float)M_PI);
}

/* degrees */
static float myTanf(float x)
{
    if (!isfinite(x)) {
        return tanf(x);
    } else if (x < 0.0) {
        return -myTanf(-x);
    }
    int quo;
    float x45 = remquof(fabsf(x), (float)0x5A, &quo);
    float res = 0.0;
    switch (quo % 0x4) {
        case 0x0:
            res = tanf(f2r(x45));
            break;
        case 0x1:
            res = 1.0 / tanf(f2r(-x45));
            if (isinf(res)) {
                res = INFINITY;
            }
            break;
        case 0x2:
            res = -tanf(f2r(-x45));
            break;
        case 0x3:
            res = -1.0 / tanf(f2r(x45));
            if (isinf(res)) {
                res = -INFINITY;
            }
            break;
    }
    return res;
}

__m128 _mm_tand_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0f);
    res = vsetq_lane_f32(myTanf(vgetq_lane_f32(a.vect_f32, 0x0)), res, 0x0);
    res = vsetq_lane_f32(myTanf(vgetq_lane_f32(a.vect_f32, 0x1)), res, 0x1);
    res = vsetq_lane_f32(myTanf(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(myTanf(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

int _mm_testc_si128(__m128i a, __m128i b)
{
    __m128i tmp;
    int32_t tmpMemAddr[0x4];
    uint64_t mask = 0;
    uint64_t maskVal = 0;
    int cf = 0;
    int zf = 0;

    tmp.vect_s32 = vandq_s32(a.vect_s32, b.vect_s32);
    vst1q_s32(tmpMemAddr, tmp.vect_s32);
    if (tmpMemAddr[0] == 0 && tmpMemAddr[1] == 0 && tmpMemAddr[0x2] == 0 && tmpMemAddr[0x3] == 0) {
        zf = 1;
    }
    tmp.vect_s32 = vandq_s32(vmvnq_s32(a.vect_s32), b.vect_s32);
    vst1q_s32(tmpMemAddr, tmp.vect_s32);
    if (tmpMemAddr[0] == 0 && tmpMemAddr[1] == 0 && tmpMemAddr[0x2] == 0 && tmpMemAddr[0x3] == 0) {
        cf = 1;
    }
    mask = NZCV_MASK(0, 1, 1, 0);
    maskVal = NZCV_MASK_Z(zf) | NZCV_MASK_C(cf);
    NZCV_MASK_SET(mask, maskVal);
    return cf;
}

int _mm_testnzc_si128(__m128i a, __m128i b)
{
    __m128i tmp;
    int32_t tmpMemAddr[0x4];
    uint64_t mask = 0;
    uint64_t maskVal = 0;
    int cf = 0;
    int zf = 0;

    tmp.vect_s32 = vandq_s32(a.vect_s32, b.vect_s32);
    vst1q_s32(tmpMemAddr, tmp.vect_s32);
    if (tmpMemAddr[0] == 0 && tmpMemAddr[1] == 0 && tmpMemAddr[0x2] == 0 && tmpMemAddr[0x3] == 0) {
        zf = 1;
    }
    tmp.vect_s32 = vandq_s32(vmvnq_s32(a.vect_s32), b.vect_s32);
    vst1q_s32(tmpMemAddr, tmp.vect_s32);
    if (tmpMemAddr[0] == 0 && tmpMemAddr[1] == 0 && tmpMemAddr[0x2] == 0 && tmpMemAddr[0x3] == 0) {
        cf = 1;
    }
    mask = NZCV_MASK(0, 1, 1, 0);
    maskVal = NZCV_MASK_Z(zf) | NZCV_MASK_C(cf);
    NZCV_MASK_SET(mask, maskVal);

    if (zf == 0 && cf == 0) {
        return 1;
    }
    return 0;
}

__m128 _mm_csqrt_ps(__m128 a)
{
    __m128 res;
    float tmp[0x4] = {0};
    float csqrt[0x4] = {0};
    vst1q_f32(tmp, a.vect_f32);
    csqrt_ps(tmp[0], tmp[1], &csqrt[0], &csqrt[1]);
    csqrt_ps(tmp[0x2], tmp[0x3], &csqrt[0x2], &csqrt[0x3]);
    res.vect_f32 = vld1q_f32(csqrt);
    return res;
}

__m128d _mm_erfinv_pd(__m128d a)
{
    __m128d res;
    double tmp[0x2];
    tmp[0] = erfinv_pd(vgetq_lane_f64(a.vect_f64, 0));
    tmp[1] = erfinv_pd(vgetq_lane_f64(a.vect_f64, 1));
    res.vect_f64 = vld1q_f64(tmp);
    return res;
}

__m128 _mm_erfinv_ps(__m128 a)
{
    __m128 res;
    float tmp[0x4];
    tmp[0] = erfinv_ps(vgetq_lane_f32(a.vect_f32, 0));
    tmp[1] = erfinv_ps(vgetq_lane_f32(a.vect_f32, 1));
    tmp[0x2] = erfinv_ps(vgetq_lane_f32(a.vect_f32, 0x2));
    tmp[0x3] = erfinv_ps(vgetq_lane_f32(a.vect_f32, 0x3));
    res.vect_f32 = vld1q_f32(tmp);
    return res;
}

__m128d _mm_cdfnorm_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    res = vsetq_lane_f64(cdfnormal(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
    res = vsetq_lane_f64(cdfnormal(vgetq_lane_f64(a.vect_f64, 1)), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_cdfnorm_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0);
    res = vsetq_lane_f32(cdfnormal(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
    res = vsetq_lane_f32(cdfnormal(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
    res = vsetq_lane_f32(cdfnormal(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
    res = vsetq_lane_f32(cdfnormal(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

__attribute__((optimize("O0"))) __m128i _mm_clmulepi64_si128(__m128i a, __m128i b, const int imm8)
{
    __m128i res = { 0 };
    int64_t tmp1, tmp2;
    int64x2_t tmp = vdupq_n_s64(0);
    int64_t tmp_i;
    int64_t low, high;
    int i = 0, j = 0;
    if ((imm8 & 0x01) == 0) {
        tmp1 = vgetq_lane_s64(a.vect_s64, 0);
    } else {
        tmp1 = vgetq_lane_s64(a.vect_s64, 1);
    }
    if ((imm8 & 0x10) == 0) {
        tmp2 = vgetq_lane_s64(b.vect_s64, 0);
    } else {
        tmp2 = vgetq_lane_s64(b.vect_s64, 1);
    }

    tmp_i = vgetq_lane_s64(tmp, 0);
    low = tmp_i;
    for (i = 0; i < 0x40; i++) {
        tmp_i = (((tmp1 & 0x01) & ((tmp2 >> i) & 0x01)) << i);
        for (j = 1; j <= i; j++) {
            tmp_i = (((tmp_i >> i) ^ ((tmp1 >> j) & (tmp2 >> (i - j)))) & 0x01) << i;
        }
        low = tmp_i | low;
    }
    res.vect_s64 = vsetq_lane_s64(low, res.vect_s64, 0);

    tmp_i = vgetq_lane_s64(tmp, 1);
    high = tmp_i;
    for (i = 0x40; i < 0x80; i++) {
        tmp_i = tmp_i & ((0x01 << i) ^ 0xffffffffffffffff);
        for (j = i - 0x3F; j < 0x40; j++) {
            tmp_i = (((tmp_i >> i) ^ ((tmp1 >> j) & (tmp2 >> (i - j)))) & 0x01) << i;
        }
        high = tmp_i | high;
    }
    res.vect_s64 = vsetq_lane_s64(high, res.vect_s64, 1);
    return res;
}

__m128 _mm_cexp_ps(__m128 a)
{
    int i;
    __m128 res;
    float32_t *pres = res.float32x4_ptr;
    float32_t *pa = a.float32x4_ptr;

    for (i = 0; i < 0x2; ++i) {
        long double x = powl(CONST_E, pa[0x2 * i]);
        pres[0x2 * i] = x * cosl(pa[0x2 * i + 1]);
        pres[0x2 * i + 1] = x * sinl(pa[0x2 * i + 1]);
    }
    return res;
}

__m128d _mm_cosd_pd(__m128d a)
{
    __m128d ret;
    float64x2_t res = { 0.0 };
    res = vsetq_lane_f64(cos(fmod(vgetq_lane_f64(a.vect_f64, 0), 0x168) * PI / 0xB4), res, 0);
    res = vsetq_lane_f64(cos(fmod(vgetq_lane_f64(a.vect_f64, 1), 0x168) * PI / 0xB4), res, 1);
    ret.vect_f64 = res;
    return ret;
}

__m128 _mm_cosd_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0f);
    res = vsetq_lane_f32(cos(fmod(vgetq_lane_f32(a.vect_f32, 0), 0x168) * PI / 0xB4), res, 0);
    res = vsetq_lane_f32(cos(fmod(vgetq_lane_f32(a.vect_f32, 1), 0x168) * PI / 0xB4), res, 1);
    res = vsetq_lane_f32(cos(fmod(vgetq_lane_f32(a.vect_f32, 0x2), 0x168) * PI / 0xB4), res, 0x2);
    res = vsetq_lane_f32(cos(fmod(vgetq_lane_f32(a.vect_f32, 0x3), 0x168) * PI / 0xB4), res, 0x3);
    ret.vect_f32 = res;
    return ret;
}

__m128 _mm_erfcinv_ps(__m128 a)
{
    __m128 res;
    float tmp[0x4];
    tmp[0] = erfcinv_ps(vgetq_lane_f32(a.vect_f32, 0));
    tmp[1] = erfcinv_ps(vgetq_lane_f32(a.vect_f32, 1));
    tmp[0x2] = erfcinv_ps(vgetq_lane_f32(a.vect_f32, 0x2));
    tmp[0x3] = erfcinv_ps(vgetq_lane_f32(a.vect_f32, 0x3));
    res.vect_f32 = vld1q_f32(tmp);
    return res;
}

__m128 _mm_cdfnorminv_ps(__m128 a)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0);
    float tmp[0x4];
    tmp[0] = normal_s_inv(vgetq_lane_f32(a.vect_f32, 0));
    tmp[1] = normal_s_inv(vgetq_lane_f32(a.vect_f32, 1));
    tmp[0x2] = normal_s_inv(vgetq_lane_f32(a.vect_f32, 0x2));
    tmp[0x3] = normal_s_inv(vgetq_lane_f32(a.vect_f32, 0x3));
    res = vld1q_f32(tmp);
    ret.vect_f32 = res;
    return ret;
}

__m64 _mm_cvtps_pi16(__m128 a)
{
    int i;
    __m64 res;
    int16_t *pres = (int16_t *)&res;
    float32_t *pa = (float32_t *)&a;

    for (i = 0; i < 0x4; ++i) {
        if (pa[i] > 0x7fff && pa[i] < 0x7fffffff) {
            pres[i] = 0x7fff;
        } else if (pa[i] > (int16_t)0x7fff || pa[i] < (int16_t)0x8000) {
            pres[i] = 0x8000;
        } else {
            __m128i tmp;
            tmp = _mm_cvtps_epi32(a);
            pres[i] = (int16_t)tmp.vect_s32[i];
        }
    }
    return res;
}

__m64 _mm_cvtps_pi32(__m128 a)
{
    __m64 res = { 0 };
    __m128i tmp;
    tmp = _mm_cvtps_epi32(a);
    res.vect_s32 = vset_lane_s32(vgetq_lane_s32(tmp.vect_s32, 0), res.vect_s32, 0);
    res.vect_s32 = vset_lane_s32(vgetq_lane_s32(tmp.vect_s32, 1), res.vect_s32, 1);
    return res;
}

__m64 _mm_cvtps_pi8(__m128 a)
{
    int i;
    __m64 res = { 0 };
    res.vect_s8 = vdup_n_s8(0);
    int8_t *pres = (int8_t *)&res;
    float32_t *pa = (float32_t *)&a;

    for (i = 0; i < 0x4; ++i) {
        if (pa[i] >= 0x7f && pa[i] <= 0x7fffffff) {
            pres[i] = 0x7f;
        } else if (pa[i] > (int8_t)0x7f || pa[i] < (int8_t)0x80) {
            pres[i] = 0x80;
        } else {
            __m128i tmp;
            tmp = _mm_cvtps_epi32(a);
            pres[i] = (int8_t)tmp.vect_s32[i];
        }
    }
    return res;
}

int _mm_cvtsd_si32(__m128d a)
{
    return _mm_cvtsd_i32(a);
}

__m64 _mm_cvttps_pi32(__m128 a)
{
    int i;
    __m64 res;
    int32_t *pres = (int32_t *)&res;
    float32_t *pa = (float32_t *)&a;

    for (i = 0; i < 0x2; ++i) {
        if (pa[i] > (int32_t)0x7fffffff || pa[i] < (int32_t)0x80000000) {
            pres[i] = (int32_t)0x80000000;
        } else {
            pres[i] = (int32_t)pa[i];
        }
    }
    return res;
}

int _mm_cvttsd_si32(__m128d a)
{
    float64_t *pa = (float64_t *)&a;
    if (pa[0] > 0x7fffffff || pa[0] < (int32_t)0x80000000) {
        return (int32_t)0x80000000;
    } else {
        return (int32_t)pa[0];
    }
}

__int64 _mm_cvttsd_si64(__m128d a)
{
    float64_t *pa = (float64_t *)&a;
    if (pa[0] > 0x7fffffffffffffff || pa[0] < (int64_t)0x8000000000000000) {
        return INT64_MIN;
    } else {
        return (int64_t)pa[0];
    }
}

__int64 _mm_cvttsd_si64x(__m128d a)
{
    return _mm_cvttsd_si64(a);
}

int _mm_cvttss_si32(__m128 a)
{
    float32_t *pa = (float32_t *)&a;
    if (pa[0] > (int32_t)0x7fffffff || pa[0] < (int32_t)0x80000000) {
        return (int32_t)0x80000000;
    } else {
        return (int32_t)pa[0];
    }
}

__int64 _mm_cvttss_si64(__m128 a)
{
    float32_t *pa = (float32_t *)&a;
    if (pa[0] > (int64_t)0x7FFFFFFFFFFFFFFF || pa[0] < (int64_t)0x8000000000000000) {
        return INT64_MIN;
    } else {
        return (int64_t)pa[0];
    }
}

__m128i _mm_sha1nexte_epu32(__m128i a, __m128i b)
{
    __m128i res;
    uint32_t tmp = ((a.vect_u32[0x3]) << 0x1E) | ((a.vect_u32[0x3]) >> 0x2);
    res.vect_u32[0x3] = tmp + b.vect_u32[0x3];
    res.vect_u32[0x2] = b.vect_u32[0x2];
    res.vect_u32[0x1] = b.vect_u32[0x1];
    res.vect_u32[0x0] = b.vect_u32[0x0];
    return res;
}

#define ROTATE_RIGHT(x, y) (((((x)&0xFFFFFFFF) >> ((y)&0x1F)) | ((x) << (0x20 - ((y)&0x1F)))) & 0xFFFFFFFF)
#define SHIFT_RIGHT(x, n) (((x)&0xFFFFFFFF) >> (n))
#define SIGMA0(x) (ROTATE_RIGHT((x), 0x7) ^ ROTATE_RIGHT((x), 0x12) ^ SHIFT_RIGHT((x), 0x3))
#define SIGMA1(x) (ROTATE_RIGHT((x), 0x11) ^ ROTATE_RIGHT((x), 0x13) ^ SHIFT_RIGHT((x), 0xA))

#define CH(x, y, z) (((x) & (y)) ^ (~(x) & (z)))
#define MAJ(x, y, z) (((x) & (y)) ^ ((x) & (z)) ^ ((y) & (z)))
#define SHA256_SUM0(x) (ROTATE_RIGHT((x), 0x2) ^ ROTATE_RIGHT((x), 0xD) ^ ROTATE_RIGHT((x), 0x16))
#define SHA256_SUM1(x) (ROTATE_RIGHT((x), 0x6) ^ ROTATE_RIGHT((x), 0xB) ^ ROTATE_RIGHT((x), 0x19))

__m128i _mm_sha256rnds2_epu32(__m128i a, __m128i b, __m128i k)
{
    __m128i res;
    uint32_t A[0x3], B[0x3], C[0x3], D[0x3], E[0x3], F[0x3], G[0x3], H[0x3], WK[0x3];
    A[0x0] = b.vect_u32[0x3];
    B[0x0] = b.vect_u32[0x2];
    C[0x0] = a.vect_u32[0x3];
    D[0x0] = a.vect_u32[0x2];
    E[0x0] = b.vect_u32[0x1];
    F[0x0] = b.vect_u32[0x0];
    G[0x0] = a.vect_u32[0x1];
    H[0x0] = a.vect_u32[0x0];
    WK[0x0] = k.vect_u32[0x0];
    WK[0x1] = k.vect_u32[0x1];
    for (int i = 0; i <= 0x1; ++i) {
        A[i + 0x1] =
            CH(E[i], F[i], G[i]) + SHA256_SUM1(E[i]) + WK[i] + H[i] + MAJ(A[i], B[i], C[i]) + SHA256_SUM0(A[i]);
        B[i + 0x1] = A[i];
        C[i + 0x1] = B[i];
        D[i + 0x1] = C[i];
        E[i + 0x1] = CH(E[i], F[i], G[i]) + SHA256_SUM1(E[i]) + WK[i] + H[i] + D[i];
        F[i + 0x1] = E[i];
        G[i + 0x1] = F[i];
        H[i + 0x1] = G[i];
    }
    res.vect_u32[0x0] = F[0x2];
    res.vect_u32[0x1] = E[0x2];
    res.vect_u32[0x2] = B[0x2];
    res.vect_u32[0x3] = A[0x2];
    return res;
}

__m128i _mm_sha256msg2_epu32(__m128i a, __m128i b)
{
    __m128i res;
    uint32_t w14, w15, w16, w17, w18, w19;
    res.vect_u32 = vdupq_n_u32(0);
    w14 = vgetq_lane_u32(b.vect_u32, 0x2);
    w15 = vgetq_lane_u32(b.vect_u32, 0x3);
    w16 = vgetq_lane_u32(a.vect_u32, 0x0) + SIGMA1(w14);
    w17 = vgetq_lane_u32(a.vect_u32, 0x1) + SIGMA1(w15);
    w18 = vgetq_lane_u32(a.vect_u32, 0x2) + SIGMA1(w16);
    w19 = vgetq_lane_u32(a.vect_u32, 0x3) + SIGMA1(w17);
    res.vect_u32 = vsetq_lane_u32(w16, res.vect_u32, 0x0);
    res.vect_u32 = vsetq_lane_u32(w17, res.vect_u32, 0x1);
    res.vect_u32 = vsetq_lane_u32(w18, res.vect_u32, 0x2);
    res.vect_u32 = vsetq_lane_u32(w19, res.vect_u32, 0x3);
    return res;
}

__m128i _mm_sha256msg1_epu32(__m128i a, __m128i b)
{
    __m128i res;
    uint32_t w0, w1, w2, w3, w4;
    res.vect_u32 = vdupq_n_u32(0);
    w0 = vgetq_lane_u32(a.vect_u32, 0x0);
    w1 = vgetq_lane_u32(a.vect_u32, 0x1);
    w2 = vgetq_lane_u32(a.vect_u32, 0x2);
    w3 = vgetq_lane_u32(a.vect_u32, 0x3);
    w4 = vgetq_lane_u32(b.vect_u32, 0x0);
    res.vect_u32 = vsetq_lane_u32(w0 + SIGMA0(w1), res.vect_u32, 0x0);
    res.vect_u32 = vsetq_lane_u32(w1 + SIGMA0(w2), res.vect_u32, 0x1);
    res.vect_u32 = vsetq_lane_u32(w2 + SIGMA0(w3), res.vect_u32, 0x2);
    res.vect_u32 = vsetq_lane_u32(w3 + SIGMA0(w4), res.vect_u32, 0x3);
    return res;
}

#if (defined(TARGET_AVX2NEON) && (TARGET_AVX2NEON == 1)) ||\
    (defined(TARGET_AVX2SVE512) && TARGET_AVX2SVE512 == 1)
STRONG_ALIAS(_mm_dpbusd_epi32_neon, _mm_dpbusd_epi32)
STRONG_ALIAS(_mm_dpbusds_epi32_neon, _mm_dpbusds_epi32)
STRONG_ALIAS(_mm_lzcnt_epi64_neon, _mm_lzcnt_epi64)
STRONG_ALIAS(_mm_scalef_ps_neon, _mm_scalef_ps)
STRONG_ALIAS(_mm_scalef_pd_neon, _mm_scalef_pd)
STRONG_ALIAS(_mm_scalef_ss_neon, _mm_scalef_ss)
STRONG_ALIAS(_mm_scalef_sd_neon, _mm_scalef_sd)
STRONG_ALIAS(_mm_scalef_round_ss_neon, _mm_scalef_round_ss)
STRONG_ALIAS(_mm_scalef_round_sd_neon, _mm_scalef_round_sd)
STRONG_ALIAS(_mm_permute_pd_neon, _mm_permute_pd)
STRONG_ALIAS(_mm_permute_ps_neon, _mm_permute_ps)
STRONG_ALIAS(_mm_permutevar_pd_neon, _mm_permutevar_pd)
STRONG_ALIAS(_mm_permutevar_ps_neon, _mm_permutevar_ps)

#endif
