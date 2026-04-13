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
#include "i256.h"

__m256i _mm256_maskz_cvtepi16_epi32(__mmask8 k, __m128i a)
{
    __m256i res;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x2];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);
    int32x4_t vectZero = vdupq_n_s32(0);
    res.vect_s32[0] = vbslq_s32(flag[0], vmovl_s16(vget_low_s16(a.vect_s16)), vectZero);
    res.vect_s32[1] = vbslq_s32(flag[1], vmovl_s16(vget_high_s16(a.vect_s16)), vectZero);
    return res;
}

__m256i _mm256_maskz_broadcast_i64x2(__mmask8 k, __m128i a)
{
    __m256i res;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x2];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);
    uint64x2_t vectZero = vdupq_n_u64(0);
    res.vect_u64[0] = vbslq_u64(flag[0], a.vect_u64, vectZero);
    res.vect_u64[1] = vbslq_u64(flag[1], a.vect_u64, vectZero);
    return res;
}

__m256i _mm256_maskz_alignr_epi8(__mmask32 k, __m256i a, __m256i b, const int imm8)
{
    __m256i res, tmp;

    tmp.vect_s8[0] = vdupq_n_s8(0);
    tmp.vect_s8[1] = vdupq_n_s8(0);
    res = _mm256_mask_alignr_epi8(tmp, k, a, b, imm8);

    return res;
}

__m256 _mm256_maskz_broadcast_f32x4(__mmask8 k, __m128 a)
{
    __m256 resM256;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x2];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);
    float32x4_t vectZero = vdupq_n_f32(0);
    resM256.vect_f32[0] = vbslq_f32(flag[0], a.vect_f32, vectZero);
    resM256.vect_f32[1] = vbslq_f32(flag[1], a.vect_f32, vectZero);
    return resM256;
}

__m256d _mm256_maskz_broadcast_f64x2(__mmask8 k, __m128d a)
{
    __m256d resM256d;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x2];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);
    float64x2_t vectZero = vdupq_n_f64(0);
    resM256d.vect_f64[0] = vbslq_f64(flag[0], a.vect_f64, vectZero);
    resM256d.vect_f64[1] = vbslq_f64(flag[1], a.vect_f64, vectZero);
    return resM256d;
}

__m256i _mm256_maskz_broadcast_i32x4(__mmask8 k, __m128i a)
{
    __m256i res;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x2];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);
    uint32x4_t vectZero = vdupq_n_u32(0);
    res.vect_u32[0] = vbslq_u32(flag[0], a.vect_u32, vectZero);
    res.vect_u32[1] = vbslq_u32(flag[1], a.vect_u32, vectZero);
    return res;
}

__m128i _mm256_mask_cvt_roundps_ph(__m128i src, __mmask8 k, __m256 a, int imm8)
{
    int rounding = (imm8 == 0x04) ? imm8 : (imm8 | 0x08);
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128i res;
    res.vect_s16 = vcvt_s16_f32_inner(a.vect_f32[0], a.vect_f32[1]);

    uint16x8_t flag = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    res.vect_s16 = vbslq_s16(flag, res.vect_s16, src.vect_s16);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

__m256 _mm256_mask_cvtepi32_ps(__m256 src, __mmask8 k, __m256i a)
{
    __m256 res = _mm256_cvtepi32_ps_neon(a);

    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x2];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);

    res.vect_f32[0] = vbslq_f32(flag[0], res.vect_f32[0], src.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(flag[1], res.vect_f32[1], src.vect_f32[1]);

    return res;
}

__m256i _mm256_maskz_broadcast_i32x2(__mmask8 k, __m128i a)
{
    __m256i res;
    __m128i tmp;
    tmp.vect_u64 = vcopyq_laneq_u64_inner(a.vect_u64, 1, a.vect_u64, 0);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x2];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);
    uint32x4_t vectZero = vdupq_n_u32(0);
    res.vect_u32[0] = vbslq_u32(flag[0], tmp.vect_u32, vectZero);
    res.vect_u32[1] = vbslq_u32(flag[1], tmp.vect_u32, vectZero);
    return res;
}

__m128i _mm256_mask_cvtepi32_epi16(__m128i src, __mmask8 k, __m256i a)
{
    __m128i res;

    uint16x4_t vectMask = vld1_u16(g_mask_epi16);
    uint16x4_t flag[0x2];
    flag[0] = vtst_u16(vdup_n_u16(k), vectMask);
    flag[1] = vtst_u16(vdup_n_u16(k >> 0x4), vectMask);

    int16x4_t low = vbsl_s16(flag[0], vmovn_s32(a.vect_s32[0]), vget_low_s16(src.vect_s16));
    int16x4_t high = vbsl_s16(flag[1], vmovn_s32(a.vect_s32[1]), vget_high_s16(src.vect_s16));

    res.vect_s16 = vcombine_s16(low, high);

    return res;
}

__m128i _mm256_mask_cvtepi16_epi8(__m128i src, __mmask16 k, __m256i a)
{
    __m128i res;

    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t flag[0x2];
    flag[0] = vtst_u8(vdup_n_u8(k), vectMask);
    flag[1] = vtst_u8(vdup_n_u8(k >> 0x8), vectMask);

    int8x8_t low = vbsl_s8(flag[0], vmovn_s16(a.vect_s16[0]), vget_low_s8(src.vect_s8));
    int8x8_t high = vbsl_s8(flag[1], vmovn_s16(a.vect_s16[1]), vget_high_s8(src.vect_s8));

    res.vect_s8 = vcombine_s8(low, high);

    return res;
}

__m256i _mm256_mask_cvtepi16_epi32(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x2];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);
    res.vect_s32[0] = vbslq_s32(flag[0], vmovl_s16(vget_low_s16(a.vect_s16)), src.vect_s32[0]);
    res.vect_s32[1] = vbslq_s32(flag[1], vmovl_s16(vget_high_s16(a.vect_s16)), src.vect_s32[1]);
    return res;
}

__m256i _mm256_mask_cvtepi32_epi64(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res;

    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x2];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);

    res.vect_s64[0] = vbslq_s64(flag[0], vmovl_s32(vget_low_s32(a.vect_s32)), src.vect_s64[0]);
    res.vect_s64[1] = vbslq_s64(flag[1], vmovl_s32(vget_high_s32(a.vect_s32)), src.vect_s64[1]);

    return res;
}

__m256i _mm256_mask_cvtepi8_epi16(__m256i src, __mmask16 k, __m128i a)
{
    __m256i res = _mm256_cvtepi8_epi16_neon(a);
    uint16x8_t flag[0x2];
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectImm = vdupq_n_u16(k);
    flag[0] = vtstq_u16(vectImm, vectMask);
    flag[1] = vtstq_u16(vshrq_n_u16(vectImm, 0x8), vectMask);
    res.vect_s16[0] = vbslq_s16(flag[0], res.vect_s16[0], src.vect_s16[0]);
    res.vect_s16[1] = vbslq_s16(flag[1], res.vect_s16[1], src.vect_s16[1]);
    return res;
}

__m256i _mm256_mask_cvtepi8_epi32(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res = _mm256_cvtepi8_epi32_neon(a);
    uint32x4_t flag[0x2];
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(k);
    flag[0] = vtstq_u32(vectImm, vectMask);
    flag[1] = vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask);
    res.vect_s32[0] = vbslq_s32(flag[0], res.vect_s32[0], src.vect_s32[0]);
    res.vect_s32[1] = vbslq_s32(flag[1], res.vect_s32[1], src.vect_s32[1]);
    return res;
}

__m256i _mm256_maskz_cvtepi32_epi64(__mmask8 k, __m128i a)
{
    __m256i res;

    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x2];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);

    int64x2_t vectZero = vdupq_n_s64(0);
    res.vect_s64[0] = vbslq_s64(flag[0], vmovl_s32(vget_low_s32(a.vect_s32)), vectZero);
    res.vect_s64[1] = vbslq_s64(flag[1], vmovl_s32(vget_high_s32(a.vect_s32)), vectZero);

    return res;
}

__m256i _mm256_mask_alignr_epi8(__m256i src, __mmask32 k, __m256i a, __m256i b, const int imm8)
{
    __m256i res, tmp;
    uint8x16_t vectMask;
    uint8x8_t vectImm[0x4];

    tmp = _mm256_alignr_epi8_neon(a, b, imm8);
    vectMask = vld1q_u8(g_mask_epi8);
    vectImm[0] = vdup_n_u8(k);
    vectImm[1] = vdup_n_u8(k >> 0x8);
    vectImm[0x2] = vdup_n_u8(k >> 0x10);
    vectImm[0x3] = vdup_n_u8(k >> 0x18);
    res.vect_s8[0] = vbslq_s8(vtstq_u8(vcombine_u8(vectImm[0], vectImm[1]), vectMask), tmp.vect_s8[0], src.vect_s8[0]);
    res.vect_s8[1] =
        vbslq_s8(vtstq_u8(vcombine_u8(vectImm[0x2], vectImm[0x3]), vectMask), tmp.vect_s8[1], src.vect_s8[1]);

    return res;
}

__m128i _mm256_maskz_cvtepi32_epi16(__mmask8 k, __m256i a)
{
    __m128i res;

    uint16x4_t vectMask = vld1_u16(g_mask_epi16);
    uint16x4_t flag[0x2];
    flag[0] = vtst_u16(vdup_n_u16(k), vectMask);
    flag[1] = vtst_u16(vdup_n_u16(k >> 0x4), vectMask);

    int16x4_t vect_zero = vdup_n_s16(0);
    int16x4_t low = vbsl_s16(flag[0], vmovn_s32(a.vect_s32[0]), vect_zero);
    int16x4_t high = vbsl_s16(flag[1], vmovn_s32(a.vect_s32[1]), vect_zero);

    res.vect_s16 = vcombine_s16(low, high);

    return res;
}

__m128i _mm256_maskz_cvtepi16_epi8(__mmask16 k, __m256i a)
{
    __m128i res;

    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t flag[0x2];
    flag[0] = vtst_u8(vdup_n_u8(k), vectMask);
    flag[1] = vtst_u8(vdup_n_u8(k >> 0x8), vectMask);

    int8x8_t vect_zero = vdup_n_s8(0);
    int8x8_t low = vbsl_s8(flag[0], vmovn_s16(a.vect_s16[0]), vect_zero);
    int8x8_t high = vbsl_s8(flag[1], vmovn_s16(a.vect_s16[1]), vect_zero);

    res.vect_s8 = vcombine_s8(low, high);

    return res;
}

__m256i _mm256_maskz_adds_epu16(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    uint16x8_t flag[0x2];
    uint16x8_t ld1_temp;

    ld1_temp = vld1q_u16(g_mask_epi16);

    flag[0] = vtstq_u16(vdupq_n_u16(k), ld1_temp);
    flag[1] = vtstq_u16(vdupq_n_u16(k >> 0x8), ld1_temp);
    res.vect_u16[0] = vbslq_u16(flag[0], vqaddq_u16(a.vect_u16[0], b.vect_u16[0]), vdupq_n_u16(0));
    res.vect_u16[1] = vbslq_u16(flag[1], vqaddq_u16(a.vect_u16[1], b.vect_u16[1]), vdupq_n_u16(0));

    return res;
}

__m256i _mm256_zextsi128_si256(__m128i a)
{
    __m256i res;
    res.vect_s32[0] = a.vect_s32;
    res.vect_s32[1] = vdupq_n_s32(0);
    return res;
}

__m256d _mm256_zextpd128_pd256(__m128d a)
{
    __m256d res;
    res.vect_f128[0] = a;
    res.vect_f64[1] = vdupq_n_f64(0);
    return res;
}

__m256 _mm256_zextps128_ps256(__m128 a)
{
    __m256 res;
    res.vect_f128[0] = a;
    res.vect_f32[1] = vdupq_n_f32(0);
    return res;
}

__m256i _mm256_cvtepu8_epi64(__m128i a)
{
    __m256i res = { 0 };
    uint8_t tmp1 = vgetq_lane_u8(a.vect_u8, 0);
    uint8_t tmp2 = vgetq_lane_u8(a.vect_u8, 1);
    uint8_t tmp3 = vgetq_lane_u8(a.vect_u8, 0x2);
    uint8_t tmp4 = vgetq_lane_u8(a.vect_u8, 0x3);

    res.vect_u8[0] = vsetq_lane_u8(tmp1, res.vect_u8[0], 0);
    res.vect_u8[0] = vsetq_lane_u8(tmp2, res.vect_u8[0], 0x8);
    res.vect_u8[1] = vsetq_lane_u8(tmp3, res.vect_u8[1], 0);
    res.vect_u8[1] = vsetq_lane_u8(tmp4, res.vect_u8[1], 0x8);

    return res;
}

void _mm256_zeroall(void)
{
    __asm__ __volatile__("eor v0.16B, v0.16B, v0.16B     \n\t"
        "eor v1.16B, v1.16B, v1.16B     \n\t"
        "eor v2.16B, v2.16B, v2.16B     \n\t"
        "eor v3.16B, v3.16B, v3.16B     \n\t"
        "eor v4.16B, v4.16B, v4.16B     \n\t"
        "eor v5.16B, v5.16B, v5.16B     \n\t"
        "eor v6.16B, v6.16B, v6.16B     \n\t"
        "eor v7.16B, v7.16B, v7.16B     \n\t"
        "eor v8.16B, v8.16B, v8.16B     \n\t"
        "eor v9.16B, v9.16B, v9.16B     \n\t"
        "eor v10.16B, v10.16B, v10.16B  \n\t"
        "eor v11.16B, v11.16B, v11.16B  \n\t"
        "eor v12.16B, v12.16B, v12.16B  \n\t"
        "eor v13.16B, v13.16B, v13.16B  \n\t"
        "eor v14.16B, v14.16B, v14.16B  \n\t"
        "eor v15.16B, v15.16B, v15.16B  \n\t"
        "eor v16.16B, v16.16B, v16.16B  \n\t"
        "eor v17.16B, v17.16B, v17.16B  \n\t"
        "eor v18.16B, v18.16B, v18.16B  \n\t"
        "eor v19.16B, v19.16B, v19.16B  \n\t"
        "eor v20.16B, v20.16B, v20.16B  \n\t"
        "eor v21.16B, v21.16B, v21.16B  \n\t"
        "eor v22.16B, v22.16B, v22.16B  \n\t"
        "eor v23.16B, v23.16B, v23.16B  \n\t"
        "eor v24.16B, v24.16B, v24.16B  \n\t"
        "eor v25.16B, v25.16B, v25.16B  \n\t"
        "eor v26.16B, v26.16B, v26.16B  \n\t"
        "eor v27.16B, v27.16B, v27.16B  \n\t"
        "eor v28.16B, v28.16B, v28.16B  \n\t"
        "eor v29.16B, v29.16B, v29.16B  \n\t"
        "eor v30.16B, v30.16B, v30.16B  \n\t"
        "eor v31.16B, v31.16B, v31.16B  \n\t");
}

__m256i _mm256_mask_expand_epi8(__m256i src, __mmask32 k, __m256i a)
{
    const int stage = 32;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src.int8x32_ptr[i] = a.int8x32_ptr[count];
            count++;
        }
    }
    return src;
}

__m256i _mm256_mask_expand_epi16(__m256i src, __mmask16 k, __m256i a)
{
    const int stage = 16;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src.int16x16_ptr[i] = a.int16x16_ptr[count];
            count++;
        }
    }
    return src;
}

__m256i _mm256_mask_expand_epi32(__m256i src, __mmask8 k, __m256i a)
{
    const int stage = 8;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src.int32x8_ptr[i] = a.int32x8_ptr[count];
            count++;
        }
    }
    return src;
}

__m256i _mm256_mask_expand_epi64(__m256i src, __mmask8 k, __m256i a)
{
    const int stage = 4;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src.int64x4_ptr[i] = a.int64x4_ptr[count];
            count++;
        }
    }
    return src;
}

__m256 _mm256_mask_expand_ps(__m256 src, __mmask8 k, __m256 a)
{
    const int stage = 8;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src.float32x8_ptr[i] = a.float32x8_ptr[count];
            count++;
        }
    }
    return src;
}

__m256d _mm256_mask_expand_pd(__m256d src, __mmask8 k, __m256d a)
{
    const int stage = 4;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src.float64x4_ptr[i] = a.float64x4_ptr[count];
            count++;
        }
    }
    return src;
}

__m256i _mm256_mask_expandloadu_epi8(__m256i src, __mmask32 k, const void *mem_addr)
{
    const int stage = 32;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src.int8x32_ptr[i] = *((int8_t *)mem_addr + count);
            count++;
        }
    }
    return src;
}

__m256i _mm256_mask_expandloadu_epi16(__m256i src, __mmask16 k, const void *mem_addr)
{
    const int stage = 16;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src.int16x16_ptr[i] = *((int16_t *)mem_addr + count);
            count++;
        }
    }
    return src;
}

__m256i _mm256_mask_expandloadu_epi32(__m256i src, __mmask8 k, void const *mem_addr)
{
    const int stage = 8;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src.int32x8_ptr[i] = *((int32_t *)mem_addr + count);
            count++;
        }
    }
    return src;
}

__m256i _mm256_mask_expandloadu_epi64(__m256i src, __mmask8 k, void const *mem_addr)
{
    const int stage = 4;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src.int64x4_ptr[i] = *((int64_t *)mem_addr + count);
            count++;
        }
    }
    return src;
}

__m256 _mm256_mask_expandloadu_ps(__m256 src, __mmask8 k, void const *mem_addr)
{
    const int stage = 8;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src.float32x8_ptr[i] = *((float *)mem_addr + count);
            count++;
        }
    }
    return src;
}

__m256d _mm256_mask_expandloadu_pd(__m256d src, __mmask8 k, void const *mem_addr)
{
    const int stage = 4;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src.float64x4_ptr[i] = *((double *)mem_addr + count);
            count++;
        }
    }
    return src;
}

__m128i _mm256_mask_extracti32x4_epi32(__m128i src, __mmask8 k, __m256i a, int imm8)
{
    __m128i res = a.vect_i128[imm8 & 0x1];
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    res.vect_s32 = vbslq_s32(flag, res.vect_s32, src.vect_s32);
    return res;
}

__m128 _mm256_mask_extractf32x4_ps(__m128 src, __mmask8 k, __m256 a, int imm8)
{
    __m128 res = a.vect_f128[imm8 & 0x1];
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    res.vect_f32 = vbslq_f32(flag, res.vect_f32, src.vect_f32);
    return res;
}

__m128i _mm256_mask_extracti64x2_epi64(__m128i src, __mmask8 k, __m256i a, int imm8)
{
    __m128i res = a.vect_i128[imm8 & 0x1];
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res.vect_s64 = vbslq_s64(flag, res.vect_s64, src.vect_s64);
    return res;
}

__m128d _mm256_mask_extractf64x2_pd(__m128d src, __mmask8 k, __m256d a, int imm8)
{
    __m128d res = a.vect_f128[imm8 & 0x1];
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    res.vect_f64 = vbslq_f64(flag, res.vect_f64, src.vect_f64);
    return res;
}

__mmask8 _mm256_mask_fpclass_ps_mask(__mmask8 k1, __m256 a, int imm8)
{
    return k1 & _mm256_fpclass_ps_mask(a, imm8);
}

__mmask8 _mm256_mask_fpclass_pd_mask(__mmask8 k1, __m256d a, const int imm8)
{
    return k1 & _mm256_fpclass_pd_mask(a, imm8);
}

void _mm256_mask_compressstoreu_epi8(void *base_addr, __mmask32 k, __m256i a)
{
    char *p = (char *)base_addr;
    compressstoreu_epi8(&p, k, a.vect_i128[0]);
    compressstoreu_epi8(&p, k >> 0x10, a.vect_i128[1]);
}

void _mm256_2intersect_epi32(__m256i a, __m256i b, __mmask8 *k1, __mmask8 *k2)
{
    int i, j;
    *k1 = 0;
    *k2 = 0;

    unsigned *pa = (unsigned *)&a;
    unsigned *pb = (unsigned *)&b;

    for (i = 0; i < 0x8; ++i) {
        for (j = 0; j < 0x8; ++j) {
            if (pa[i] == pb[j]) {
                *k1 |= (1 << i);
                *k2 |= (1 << j);
            }
        }
    }
}

void _mm256_2intersect_epi64(__m256i a, __m256i b, __mmask8 *k1, __mmask8 *k2)
{
    int i, j;
    *k1 = 0;
    *k2 = 0;

    uint64_t *pa = (uint64_t *)&a;
    uint64_t *pb = (uint64_t *)&b;

    for (i = 0; i < 0x4; ++i) {
        for (j = 0; j < 0x4; ++j) {
            if (pa[i] == pb[j]) {
                *k1 |= (1 << i);
                *k2 |= (1 << j);
            }
        }
    }
}

__m256 _mm256_cvtph_ps(__m128i a)
{
    __m256 res;
    res.vect_f32[0] = vcvt_low_f32_s16(a.vect_s16);
    res.vect_f32[1] = vcvt_high_f32_s16(a.vect_s16);
    return res;
}

__m256 _mm256_getmant_ps(__m256 a, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc)
{
    __m256 res;
    res.vect_f128[0] = _mm_getmant_ps(a.vect_f128[0], interv, sc);
    res.vect_f128[1] = _mm_getmant_ps(a.vect_f128[1], interv, sc);
    return res;
}