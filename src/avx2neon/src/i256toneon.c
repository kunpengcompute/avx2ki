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

FUNC_HIDDEN __m256i _mm256_setzero_si256_neon(void)
{
    __m256i ret;
    ret.vect_s32[0] = ret.vect_s32[1] = vdupq_n_s32(0);
    return ret;
}

FUNC_HIDDEN __m256 _mm256_setzero_ps_neon(void)
{
    __m256 ret;
    ret.vect_f32[0] = ret.vect_f32[1] = vdupq_n_f32(0.0f);
    return ret;
}

FUNC_HIDDEN __m256d _mm256_setzero_pd_neon(void)
{
    __m256d ret;
    ret.vect_f64[0] = ret.vect_f64[1] = vdupq_n_f64(0.0);
    return ret;
}

FUNC_HIDDEN __m256i _mm256_shldi_epi16_neon(__m256i a, __m256i b, int imm8)
{
    __m256i res;
    imm8 = imm8 & 0xf;
    a.vect_u16[0] = vshlq_n_u16(a.vect_u16[0], imm8);
    a.vect_u16[1] = vshlq_n_u16(a.vect_u16[1], imm8);
    imm8 = 0x10 - imm8;
    b.vect_u16[0] = vshrq_n_u16(b.vect_u16[0], imm8);
    b.vect_u16[1] = vshrq_n_u16(b.vect_u16[1], imm8);
    res.vect_s16[0] = vorrq_s16(a.vect_s16[0], b.vect_s16[0]);
    res.vect_s16[1] = vorrq_s16(a.vect_s16[1], b.vect_s16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shldi_epi32_neon(__m256i a, __m256i b, int imm8)
{
    __m256i res;
    imm8 = imm8 & 0x1f;
    a.vect_u32[0] = vshlq_n_u32(a.vect_u32[0], imm8);
    a.vect_u32[1] = vshlq_n_u32(a.vect_u32[1], imm8);
    imm8 = 0x20 - imm8;
    b.vect_u32[0] = vshrq_n_u32(b.vect_u32[0], imm8);
    b.vect_u32[1] = vshrq_n_u32(b.vect_u32[1], imm8);
    res.vect_s32[0] = vorrq_s32(a.vect_s32[0], b.vect_s32[0]);
    res.vect_s32[1] = vorrq_s32(a.vect_s32[1], b.vect_s32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shldi_epi64_neon(__m256i a, __m256i b, int imm8)
{
    __m256i res;
    imm8 = imm8 & 0x3f;
    a.vect_u64[0] = vshlq_n_u64 (a.vect_u64[0], imm8);
    a.vect_u64[1] = vshlq_n_u64 (a.vect_u64[1], imm8);
    imm8 = 0x40 - imm8;
    b.vect_u64[0] = vshrq_n_u64 (b.vect_u64[0], imm8);
    b.vect_u64[1] = vshrq_n_u64 (b.vect_u64[1], imm8);
    res.vect_s64[0] = vorrq_s64(a.vect_s64[0], b.vect_s64[0]);
    res.vect_s64[1] = vorrq_s64(a.vect_s64[1], b.vect_s64[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shldv_epi16_neon(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    uint16x8_t vimm = vdupq_n_u16(0xf);
    c.vect_u16[0] = vandq_u16(c.vect_u16[0], vimm);
    c.vect_u16[1] = vandq_u16(c.vect_u16[1], vimm);
    a.vect_u16[0] = vshlq_u16(a.vect_u16[0], c.vect_s16[0]);
    a.vect_u16[1] = vshlq_u16(a.vect_u16[1], c.vect_s16[1]);
    vimm = vdupq_n_u16(0x10);
    c.vect_u16[0] = vsubq_u16(vimm, c.vect_u16[0]);
    c.vect_u16[1] = vsubq_u16(vimm, c.vect_u16[1]);
    b.vect_u16[0] = vshlq_u16(b.vect_u16[0], -c.vect_s16[0]);
    b.vect_u16[1] = vshlq_u16(b.vect_u16[1], -c.vect_s16[1]);
    res.vect_s16[0] = vorrq_s16(a.vect_s16[0], b.vect_s16[0]);
    res.vect_s16[1] = vorrq_s16(a.vect_s16[1], b.vect_s16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shldv_epi32_neon(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    uint32x4_t vimm = vdupq_n_u32(0x1f);
    c.vect_u32[0] = vandq_u32(c.vect_u32[0], vimm);
    c.vect_u32[1] = vandq_u32(c.vect_u32[1], vimm);
    a.vect_u32[0] = vshlq_u32(a.vect_u32[0], c.vect_s32[0]);
    a.vect_u32[1] = vshlq_u32(a.vect_u32[1], c.vect_s32[1]);
    vimm = vdupq_n_u32(0x20);
    c.vect_u32[0] = vsubq_u32(vimm, c.vect_u32[0]);
    c.vect_u32[1] = vsubq_u32(vimm, c.vect_u32[1]);
    b.vect_u32[0] = vshlq_u32(b.vect_u32[0], -c.vect_s32[0]);
    b.vect_u32[1] = vshlq_u32(b.vect_u32[1], -c.vect_s32[1]);
    res.vect_s32[0] = vorrq_s32(a.vect_s32[0], b.vect_s32[0]);
    res.vect_s32[1] = vorrq_s32(a.vect_s32[1], b.vect_s32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shldv_epi64_neon(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    uint64x2_t vimm = vdupq_n_u64(0x3f);
    c.vect_u64[0] = vandq_u64(c.vect_u64[0], vimm);
    c.vect_u64[1] = vandq_u64(c.vect_u64[1], vimm);
    a.vect_u64[0] = vshlq_u64(a.vect_u64[0], c.vect_s64[0]);
    a.vect_u64[1] = vshlq_u64(a.vect_u64[1], c.vect_s64[1]);
    vimm = vdupq_n_u64(0x40);
    c.vect_u64[0] = vsubq_u64(vimm, c.vect_u64[0]);
    c.vect_u64[1] = vsubq_u64(vimm, c.vect_u64[1]);
    b.vect_u64[0] = vshlq_u64(b.vect_u64[0], -c.vect_s64[0]);
    b.vect_u64[1] = vshlq_u64(b.vect_u64[1], -c.vect_s64[1]);
    res.vect_s64[0] = vorrq_s64(a.vect_s64[0], b.vect_s64[0]);
    res.vect_s64[1] = vorrq_s64(a.vect_s64[1], b.vect_s64[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shrdi_epi16_neon(__m256i a, __m256i b, int imm8)
{
    __m256i res;
    imm8 = imm8 & 0xf;
    a.vect_u16[0] = vshrq_n_u16 (a.vect_u16[0], imm8);
    a.vect_u16[1] = vshrq_n_u16 (a.vect_u16[1], imm8);
    imm8 = 0x10 - imm8;
    b.vect_u16[0] = vshlq_n_u16 (b.vect_u16[0], imm8);
    b.vect_u16[1] = vshlq_n_u16 (b.vect_u16[1], imm8);
    res.vect_s16[0] = vorrq_s16(a.vect_s16[0], b.vect_s16[0]);
    res.vect_s16[1] = vorrq_s16(a.vect_s16[1], b.vect_s16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shrdi_epi32_neon(__m256i a, __m256i b, int imm8)
{
    __m256i res;
    imm8 = imm8 & 0x1f;
    a.vect_u32[0] = vshrq_n_u32 (a.vect_u32[0], imm8);
    a.vect_u32[1] = vshrq_n_u32 (a.vect_u32[1], imm8);
    imm8 = 0x20 - imm8;
    b.vect_u32[0] = vshlq_n_u32 (b.vect_u32[0], imm8);
    b.vect_u32[1] = vshlq_n_u32 (b.vect_u32[1], imm8);
    res.vect_s32[0] = vorrq_s32(a.vect_s32[0], b.vect_s32[0]);
    res.vect_s32[1] = vorrq_s32(a.vect_s32[1], b.vect_s32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shrdi_epi64_neon(__m256i a, __m256i b, int imm8)
{
    __m256i res;
    imm8 = imm8 & 0x3f;
    a.vect_u64[0] = vshrq_n_u64 (a.vect_u64[0], imm8);
    a.vect_u64[1] = vshrq_n_u64 (a.vect_u64[1], imm8);
    imm8 = 0x40 - imm8;
    b.vect_u64[0] = vshlq_n_u64 (b.vect_u64[0], imm8);
    b.vect_u64[1] = vshlq_n_u64 (b.vect_u64[1], imm8);
    res.vect_s64[0] = vorrq_s64(a.vect_s64[0], b.vect_s64[0]);
    res.vect_s64[1] = vorrq_s64(a.vect_s64[1], b.vect_s64[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shrdv_epi16_neon(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    uint16x8_t vimm = vdupq_n_u16(0xf);
    c.vect_u16[0] = vandq_u16(c.vect_u16[0], vimm);
    c.vect_u16[1] = vandq_u16(c.vect_u16[1], vimm);
    a.vect_u16[0] = vshlq_u16(a.vect_u16[0], -c.vect_s16[0]);
    a.vect_u16[1] = vshlq_u16(a.vect_u16[1], -c.vect_s16[1]);
    vimm = vdupq_n_u16(0x10);
    c.vect_u16[0] = vsubq_u16(vimm, c.vect_u16[0]);
    c.vect_u16[1] = vsubq_u16(vimm, c.vect_u16[1]);
    b.vect_u16[0] = vshlq_u16(b.vect_u16[0], c.vect_s16[0]);
    b.vect_u16[1] = vshlq_u16(b.vect_u16[1], c.vect_s16[1]);
    res.vect_s16[0] = vorrq_s16(a.vect_s16[0], b.vect_s16[0]);
    res.vect_s16[1] = vorrq_s16(a.vect_s16[1], b.vect_s16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shrdv_epi32_neon(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    uint32x4_t vimm = vdupq_n_u32(0x1f);
    c.vect_u32[0] = vandq_u32(c.vect_u32[0], vimm);
    c.vect_u32[1] = vandq_u32(c.vect_u32[1], vimm);
    a.vect_u32[0] = vshlq_u32(a.vect_u32[0], -c.vect_s32[0]);
    a.vect_u32[1] = vshlq_u32(a.vect_u32[1], -c.vect_s32[1]);
    vimm = vdupq_n_u32(0x20);
    c.vect_u32[0] = vsubq_u32(vimm, c.vect_u32[0]);
    c.vect_u32[1] = vsubq_u32(vimm, c.vect_u32[1]);
    b.vect_u32[0] = vshlq_u32(b.vect_u32[0], c.vect_s32[0]);
    b.vect_u32[1] = vshlq_u32(b.vect_u32[1], c.vect_s32[1]);
    res.vect_s32[0] = vorrq_s32(a.vect_s32[0], b.vect_s32[0]);
    res.vect_s32[1] = vorrq_s32(a.vect_s32[1], b.vect_s32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shrdv_epi64_neon(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    uint64x2_t vimm = vdupq_n_u64(0x3f);
    c.vect_u64[0] = vandq_u64(c.vect_u64[0], vimm);
    c.vect_u64[1] = vandq_u64(c.vect_u64[1], vimm);
    a.vect_u64[0] = vshlq_u64(a.vect_u64[0], -c.vect_s64[0]);
    a.vect_u64[1] = vshlq_u64(a.vect_u64[1], -c.vect_s64[1]);
    vimm = vdupq_n_u64(0x40);
    c.vect_u64[0] = vsubq_u64(vimm, c.vect_u64[0]);
    c.vect_u64[1] = vsubq_u64(vimm, c.vect_u64[1]);
    b.vect_u64[0] = vshlq_u64(b.vect_u64[0], c.vect_s64[0]);
    b.vect_u64[1] = vshlq_u64(b.vect_u64[1], c.vect_s64[1]);
    res.vect_s64[0] = vorrq_s64(a.vect_s64[0], b.vect_s64[0]);
    res.vect_s64[1] = vorrq_s64(a.vect_s64[1], b.vect_s64[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shldi_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectK = vdupq_n_u16(k);
    uint16x8_t flagK[0x2];
    flagK[0] = vtstq_u16(vectK, mask);
    flagK[1] = vtstq_u16(vshrq_n_u16(vectK, 0x8), mask);

    imm8 = imm8 & 0xf;
    a.vect_u16[0] = vshlq_n_u16(a.vect_u16[0], imm8);
    a.vect_u16[1] = vshlq_n_u16(a.vect_u16[1], imm8);
    imm8 = 0x10 - imm8;
    b.vect_u16[0] = vshrq_n_u16(b.vect_u16[0], imm8);
    b.vect_u16[1] = vshrq_n_u16(b.vect_u16[1], imm8);
    res.vect_s16[0] = vorrq_s16(a.vect_s16[0], b.vect_s16[0]);
    res.vect_s16[1] = vorrq_s16(a.vect_s16[1], b.vect_s16[1]);

    res.vect_u16[0] = vbslq_u16(flagK[0], res.vect_u16[0], src.vect_u16[0]);
    res.vect_u16[1] = vbslq_u16(flagK[1], res.vect_u16[1], src.vect_u16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shldi_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];

    flagK[0] = vtstq_u32(vectK, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vectK, 0x4), mask);

    imm8 = imm8 & 0x1f;
    a.vect_u32[0] = vshlq_n_u32(a.vect_u32[0], imm8);
    a.vect_u32[1] = vshlq_n_u32(a.vect_u32[1], imm8);
    imm8 = 0x20 - imm8;
    b.vect_u32[0] = vshrq_n_u32(b.vect_u32[0], imm8);
    b.vect_u32[1] = vshrq_n_u32(b.vect_u32[1], imm8);
    res.vect_s32[0] = vorrq_s32(a.vect_s32[0], b.vect_s32[0]);
    res.vect_s32[1] = vorrq_s32(a.vect_s32[1], b.vect_s32[1]);

    res.vect_u32[0] = vbslq_u32(flagK[0], res.vect_u32[0], src.vect_u32[0]);
    res.vect_u32[1] = vbslq_u32(flagK[1], res.vect_u32[1], src.vect_u32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shldi_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK[0x2];

    flagK[0] = vtstq_u64(vectK, mask);
    flagK[1] = vtstq_u64(vshrq_n_u64(vectK, 0x2), mask);

    imm8 = imm8 & 0x3f;
    a.vect_u64[0] = vshlq_n_u64 (a.vect_u64[0], imm8);
    a.vect_u64[1] = vshlq_n_u64 (a.vect_u64[1], imm8);
    imm8 = 0x40 - imm8;
    b.vect_u64[0] = vshrq_n_u64 (b.vect_u64[0], imm8);
    b.vect_u64[1] = vshrq_n_u64 (b.vect_u64[1], imm8);
    res.vect_s64[0] = vorrq_s64(a.vect_s64[0], b.vect_s64[0]);
    res.vect_s64[1] = vorrq_s64(a.vect_s64[1], b.vect_s64[1]);

    res.vect_u64[0] = vbslq_u64(flagK[0], res.vect_u64[0], src.vect_u64[0]);
    res.vect_u64[1] = vbslq_u64(flagK[1], res.vect_u64[1], src.vect_u64[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shldv_epi16_neon(__m256i a, __mmask16 k, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectK = vdupq_n_u16(k);
    uint16x8_t flagK[0x2];
    flagK[0] = vtstq_u16(vectK, mask);
    flagK[1] = vtstq_u16(vshrq_n_u16(vectK, 0x8), mask);

    uint16x8_t vimm = vdupq_n_u16(0xf);
    lShift.vect_u16[0] = vandq_u16(c.vect_u16[0], vimm);
    lShift.vect_u16[1] = vandq_u16(c.vect_u16[1], vimm);
    rShift.vect_u16[0] = vshlq_u16(a.vect_u16[0], lShift.vect_s16[0]);
    rShift.vect_u16[1] = vshlq_u16(a.vect_u16[1], lShift.vect_s16[1]);
    vimm = vdupq_n_u16(0x10);
    lShift.vect_u16[0] = vsubq_u16(vimm, lShift.vect_u16[0]);
    lShift.vect_u16[1] = vsubq_u16(vimm, lShift.vect_u16[1]);
    tmp.vect_u16[0] = vshlq_u16(b.vect_u16[0], -lShift.vect_s16[0]);
    tmp.vect_u16[1] = vshlq_u16(b.vect_u16[1], -lShift.vect_s16[1]);
    res.vect_s16[0] = vorrq_s16(rShift.vect_s16[0], tmp.vect_s16[0]);
    res.vect_s16[1] = vorrq_s16(rShift.vect_s16[1], tmp.vect_s16[1]);

    res.vect_u16[0] = vbslq_u16(flagK[0], res.vect_u16[0], a.vect_u16[0]);
    res.vect_u16[1] = vbslq_u16(flagK[1], res.vect_u16[1], a.vect_u16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shldv_epi32_neon(__m256i a, __mmask8 k, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];

    flagK[0] = vtstq_u32(vectK, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vectK, 0x4), mask);

    uint32x4_t vimm = vdupq_n_u32(0x1f);
    lShift.vect_u32[0] = vandq_u32(c.vect_u32[0], vimm);
    lShift.vect_u32[1] = vandq_u32(c.vect_u32[1], vimm);
    rShift.vect_u32[0] = vshlq_u32(a.vect_u32[0], lShift.vect_s32[0]);
    rShift.vect_u32[1] = vshlq_u32(a.vect_u32[1], lShift.vect_s32[1]);
    vimm = vdupq_n_u32(0x20);
    lShift.vect_u32[0] = vsubq_u32(vimm, lShift.vect_u32[0]);
    lShift.vect_u32[1] = vsubq_u32(vimm, lShift.vect_u32[1]);
    tmp.vect_u32[0] = vshlq_u32(b.vect_u32[0], -lShift.vect_s32[0]);
    tmp.vect_u32[1] = vshlq_u32(b.vect_u32[1], -lShift.vect_s32[1]);
    res.vect_s32[0] = vorrq_s32(rShift.vect_s32[0], tmp.vect_s32[0]);
    res.vect_s32[1] = vorrq_s32(rShift.vect_s32[1], tmp.vect_s32[1]);

    res.vect_u32[0] = vbslq_u32(flagK[0], res.vect_u32[0], a.vect_u32[0]);
    res.vect_u32[1] = vbslq_u32(flagK[1], res.vect_u32[1], a.vect_u32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shldv_epi64_neon(__m256i a, __mmask8 k, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK[0x2];

    flagK[0] = vtstq_u64(vectK, mask);
    flagK[1] = vtstq_u64(vshrq_n_u64(vectK, 0x2), mask);

    uint64x2_t vimm = vdupq_n_u64(0x3f);
    lShift.vect_u64[0] = vandq_u64(c.vect_u64[0], vimm);
    lShift.vect_u64[1] = vandq_u64(c.vect_u64[1], vimm);
    rShift.vect_u64[0] = vshlq_u64(a.vect_u64[0], lShift.vect_s64[0]);
    rShift.vect_u64[1] = vshlq_u64(a.vect_u64[1], lShift.vect_s64[1]);
    vimm = vdupq_n_u64(0x40);
    lShift.vect_u64[0] = vsubq_u64(vimm, lShift.vect_u64[0]);
    lShift.vect_u64[1] = vsubq_u64(vimm, lShift.vect_u64[1]);
    tmp.vect_u64[0] = vshlq_u64(b.vect_u64[0], -lShift.vect_s64[0]);
    tmp.vect_u64[1] = vshlq_u64(b.vect_u64[1], -lShift.vect_s64[1]);
    res.vect_s64[0] = vorrq_s64(rShift.vect_s64[0], tmp.vect_s64[0]);
    res.vect_s64[1] = vorrq_s64(rShift.vect_s64[1], tmp.vect_s64[1]);

    res.vect_u64[0] = vbslq_u64(flagK[0], res.vect_u64[0], a.vect_u64[0]);
    res.vect_u64[1] = vbslq_u64(flagK[1], res.vect_u64[1], a.vect_u64[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shrdi_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectK = vdupq_n_u16(k);
    uint16x8_t flagK[0x2];
    flagK[0] = vtstq_u16(vectK, mask);
    flagK[1] = vtstq_u16(vshrq_n_u16(vectK, 0x8), mask);

    imm8 = imm8 & 0xf;
    a.vect_u16[0] = vshrq_n_u16(a.vect_u16[0], imm8);
    a.vect_u16[1] = vshrq_n_u16(a.vect_u16[1], imm8);
    imm8 = 0x10 - imm8;
    b.vect_u16[0] = vshlq_n_u16(b.vect_u16[0], imm8);
    b.vect_u16[1] = vshlq_n_u16(b.vect_u16[1], imm8);
    res.vect_s16[0] = vorrq_s16(a.vect_s16[0], b.vect_s16[0]);
    res.vect_s16[1] = vorrq_s16(a.vect_s16[1], b.vect_s16[1]);

    res.vect_u16[0] = vbslq_u16(flagK[0], res.vect_u16[0], src.vect_u16[0]);
    res.vect_u16[1] = vbslq_u16(flagK[1], res.vect_u16[1], src.vect_u16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shrdi_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];

    flagK[0] = vtstq_u32(vectK, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vectK, 0x4), mask);

    imm8 = imm8 & 0x1f;
    a.vect_u32[0] = vshrq_n_u32(a.vect_u32[0], imm8);
    a.vect_u32[1] = vshrq_n_u32(a.vect_u32[1], imm8);
    imm8 = 0x20 - imm8;
    b.vect_u32[0] = vshlq_n_u32(b.vect_u32[0], imm8);
    b.vect_u32[1] = vshlq_n_u32(b.vect_u32[1], imm8);
    res.vect_s32[0] = vorrq_s32(a.vect_s32[0], b.vect_s32[0]);
    res.vect_s32[1] = vorrq_s32(a.vect_s32[1], b.vect_s32[1]);

    res.vect_u32[0] = vbslq_u32(flagK[0], res.vect_u32[0], src.vect_u32[0]);
    res.vect_u32[1] = vbslq_u32(flagK[1], res.vect_u32[1], src.vect_u32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shrdi_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK[0x2];

    flagK[0] = vtstq_u64(vectK, mask);
    flagK[1] = vtstq_u64(vshrq_n_u64(vectK, 0x2), mask);

    imm8 = imm8 & 0x3f;
    a.vect_u64[0] = vshrq_n_u64(a.vect_u64[0], imm8);
    a.vect_u64[1] = vshrq_n_u64(a.vect_u64[1], imm8);
    imm8 = 0x40 - imm8;
    b.vect_u64[0] = vshlq_n_u64(b.vect_u64[0], imm8);
    b.vect_u64[1] = vshlq_n_u64(b.vect_u64[1], imm8);
    res.vect_s64[0] = vorrq_s64(a.vect_s64[0], b.vect_s64[0]);
    res.vect_s64[1] = vorrq_s64(a.vect_s64[1], b.vect_s64[1]);

    res.vect_u64[0] = vbslq_u64(flagK[0], res.vect_u64[0], src.vect_u64[0]);
    res.vect_u64[1] = vbslq_u64(flagK[1], res.vect_u64[1], src.vect_u64[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shrdv_epi16_neon(__m256i a, __mmask16 k, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectK = vdupq_n_u16(k);
    uint16x8_t flagK[0x2];
    flagK[0] = vtstq_u16(vectK, mask);
    flagK[1] = vtstq_u16(vshrq_n_u16(vectK, 0x8), mask);

    uint16x8_t vimm = vdupq_n_u16(0xf);
    lShift.vect_u16[0] = vandq_u16(c.vect_u16[0], vimm);
    lShift.vect_u16[1] = vandq_u16(c.vect_u16[1], vimm);
    rShift.vect_u16[0] = vshlq_u16(a.vect_u16[0], -lShift.vect_s16[0]);
    rShift.vect_u16[1] = vshlq_u16(a.vect_u16[1], -lShift.vect_s16[1]);
    vimm = vdupq_n_u16(0x10);
    lShift.vect_u16[0] = vsubq_u16(vimm, lShift.vect_u16[0]);
    lShift.vect_u16[1] = vsubq_u16(vimm, lShift.vect_u16[1]);
    tmp.vect_u16[0] = vshlq_u16(b.vect_u16[0], lShift.vect_s16[0]);
    tmp.vect_u16[1] = vshlq_u16(b.vect_u16[1], lShift.vect_s16[1]);
    res.vect_s16[0] = vorrq_s16(rShift.vect_s16[0], tmp.vect_s16[0]);
    res.vect_s16[1] = vorrq_s16(rShift.vect_s16[1], tmp.vect_s16[1]);

    res.vect_u16[0] = vbslq_u16(flagK[0], res.vect_u16[0], a.vect_u16[0]);
    res.vect_u16[1] = vbslq_u16(flagK[1], res.vect_u16[1], a.vect_u16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shrdv_epi32_neon(__m256i a, __mmask8 k, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];

    flagK[0] = vtstq_u32(vectK, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vectK, 0x4), mask);

    uint32x4_t vimm = vdupq_n_u32(0x1f);
    lShift.vect_u32[0] = vandq_u32(c.vect_u32[0], vimm);
    lShift.vect_u32[1] = vandq_u32(c.vect_u32[1], vimm);
    rShift.vect_u32[0] = vshlq_u32(a.vect_u32[0], -lShift.vect_s32[0]);
    rShift.vect_u32[1] = vshlq_u32(a.vect_u32[1], -lShift.vect_s32[1]);
    vimm = vdupq_n_u32(0x20);
    lShift.vect_u32[0] = vsubq_u32(vimm, lShift.vect_u32[0]);
    lShift.vect_u32[1] = vsubq_u32(vimm, lShift.vect_u32[1]);
    tmp.vect_u32[0] = vshlq_u32(b.vect_u32[0], lShift.vect_s32[0]);
    tmp.vect_u32[1] = vshlq_u32(b.vect_u32[1], lShift.vect_s32[1]);
    res.vect_s32[0] = vorrq_s32(rShift.vect_s32[0], tmp.vect_s32[0]);
    res.vect_s32[1] = vorrq_s32(rShift.vect_s32[1], tmp.vect_s32[1]);

    res.vect_u32[0] = vbslq_u32(flagK[0], res.vect_u32[0], a.vect_u32[0]);
    res.vect_u32[1] = vbslq_u32(flagK[1], res.vect_u32[1], a.vect_u32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shrdv_epi64_neon(__m256i a, __mmask8 k, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK[0x2];

    flagK[0] = vtstq_u64(vectK, mask);
    flagK[1] = vtstq_u64(vshrq_n_u64(vectK, 0x2), mask);

    uint64x2_t vimm = vdupq_n_u64(0x3f);
    lShift.vect_u64[0] = vandq_u64(c.vect_u64[0], vimm);
    lShift.vect_u64[1] = vandq_u64(c.vect_u64[1], vimm);
    rShift.vect_u64[0] = vshlq_u64(a.vect_u64[0], -lShift.vect_s64[0]);
    rShift.vect_u64[1] = vshlq_u64(a.vect_u64[1], -lShift.vect_s64[1]);
    vimm = vdupq_n_u64(0x40);
    lShift.vect_u64[0] = vsubq_u64(vimm, lShift.vect_u64[0]);
    lShift.vect_u64[1] = vsubq_u64(vimm, lShift.vect_u64[1]);
    tmp.vect_u64[0] = vshlq_u64(b.vect_u64[0], lShift.vect_s64[0]);
    tmp.vect_u64[1] = vshlq_u64(b.vect_u64[1], lShift.vect_s64[1]);
    res.vect_s64[0] = vorrq_s64(rShift.vect_s64[0], tmp.vect_s64[0]);
    res.vect_s64[1] = vorrq_s64(rShift.vect_s64[1], tmp.vect_s64[1]);

    res.vect_u64[0] = vbslq_u64(flagK[0], res.vect_u64[0], a.vect_u64[0]);
    res.vect_u64[1] = vbslq_u64(flagK[1], res.vect_u64[1], a.vect_u64[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shldi_epi16_neon(__mmask16 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectK = vdupq_n_u16(k);
    uint16x8_t flagK[0x2];
    flagK[0] = vtstq_u16(vectK, mask);
    flagK[1] = vtstq_u16(vshrq_n_u16(vectK, 0x8), mask);

    imm8 = imm8 & 0xf;
    a.vect_u16[0] = vshlq_n_u16(a.vect_u16[0], imm8);
    a.vect_u16[1] = vshlq_n_u16(a.vect_u16[1], imm8);
    imm8 = 0x10 - imm8;
    b.vect_u16[0] = vshrq_n_u16(b.vect_u16[0], imm8);
    b.vect_u16[1] = vshrq_n_u16(b.vect_u16[1], imm8);
    res.vect_s16[0] = vorrq_s16(a.vect_s16[0], b.vect_s16[0]);
    res.vect_s16[1] = vorrq_s16(a.vect_s16[1], b.vect_s16[1]);

    res.vect_u16[0] = vbslq_u16(flagK[0], res.vect_u16[0], vdupq_n_u16(0));
    res.vect_u16[1] = vbslq_u16(flagK[1], res.vect_u16[1], vdupq_n_u16(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shldi_epi32_neon(__mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];

    flagK[0] = vtstq_u32(vectK, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vectK, 0x4), mask);

    imm8 = imm8 & 0x1f;
    a.vect_u32[0] = vshlq_n_u32(a.vect_u32[0], imm8);
    a.vect_u32[1] = vshlq_n_u32(a.vect_u32[1], imm8);
    imm8 = 0x20 - imm8;
    b.vect_u32[0] = vshrq_n_u32(b.vect_u32[0], imm8);
    b.vect_u32[1] = vshrq_n_u32(b.vect_u32[1], imm8);
    res.vect_s32[0] = vorrq_s32(a.vect_s32[0], b.vect_s32[0]);
    res.vect_s32[1] = vorrq_s32(a.vect_s32[1], b.vect_s32[1]);

    res.vect_u32[0] = vbslq_u32(flagK[0], res.vect_u32[0], vdupq_n_u32(0));
    res.vect_u32[1] = vbslq_u32(flagK[1], res.vect_u32[1], vdupq_n_u32(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shldi_epi64_neon(__mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK[0x2];

    flagK[0] = vtstq_u64(vectK, mask);
    flagK[1] = vtstq_u64(vshrq_n_u64(vectK, 0x2), mask);

    imm8 = imm8 & 0x3f;
    a.vect_u64[0] = vshlq_n_u64 (a.vect_u64[0], imm8);
    a.vect_u64[1] = vshlq_n_u64 (a.vect_u64[1], imm8);
    imm8 = 0x40 - imm8;
    b.vect_u64[0] = vshrq_n_u64 (b.vect_u64[0], imm8);
    b.vect_u64[1] = vshrq_n_u64 (b.vect_u64[1], imm8);
    res.vect_s64[0] = vorrq_s64(a.vect_s64[0], b.vect_s64[0]);
    res.vect_s64[1] = vorrq_s64(a.vect_s64[1], b.vect_s64[1]);

    res.vect_u64[0] = vbslq_u64(flagK[0], res.vect_u64[0], vdupq_n_u64(0));
    res.vect_u64[1] = vbslq_u64(flagK[1], res.vect_u64[1], vdupq_n_u64(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shldv_epi16_neon(__mmask16 k, __m256i a, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectK = vdupq_n_u16(k);
    uint16x8_t flagK[0x2];
    flagK[0] = vtstq_u16(vectK, mask);
    flagK[1] = vtstq_u16(vshrq_n_u16(vectK, 0x8), mask);

    uint16x8_t vimm = vdupq_n_u16(0xf);
    lShift.vect_u16[0] = vandq_u16(c.vect_u16[0], vimm);
    lShift.vect_u16[1] = vandq_u16(c.vect_u16[1], vimm);
    rShift.vect_u16[0] = vshlq_u16(a.vect_u16[0], lShift.vect_s16[0]);
    rShift.vect_u16[1] = vshlq_u16(a.vect_u16[1], lShift.vect_s16[1]);
    vimm = vdupq_n_u16(0x10);
    lShift.vect_u16[0] = vsubq_u16(vimm, lShift.vect_u16[0]);
    lShift.vect_u16[1] = vsubq_u16(vimm, lShift.vect_u16[1]);
    tmp.vect_u16[0] = vshlq_u16(b.vect_u16[0], -lShift.vect_s16[0]);
    tmp.vect_u16[1] = vshlq_u16(b.vect_u16[1], -lShift.vect_s16[1]);
    res.vect_s16[0] = vorrq_s16(rShift.vect_s16[0], tmp.vect_s16[0]);
    res.vect_s16[1] = vorrq_s16(rShift.vect_s16[1], tmp.vect_s16[1]);

    res.vect_u16[0] = vbslq_u16(flagK[0], res.vect_u16[0], vdupq_n_u16(0));
    res.vect_u16[1] = vbslq_u16(flagK[1], res.vect_u16[1], vdupq_n_u16(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shldv_epi32_neon(__mmask8 k, __m256i a, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];

    flagK[0] = vtstq_u32(vectK, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vectK, 0x4), mask);

    uint32x4_t vimm = vdupq_n_u32(0x1f);
    lShift.vect_u32[0] = vandq_u32(c.vect_u32[0], vimm);
    lShift.vect_u32[1] = vandq_u32(c.vect_u32[1], vimm);
    rShift.vect_u32[0] = vshlq_u32(a.vect_u32[0], lShift.vect_s32[0]);
    rShift.vect_u32[1] = vshlq_u32(a.vect_u32[1], lShift.vect_s32[1]);
    vimm = vdupq_n_u32(0x20);
    lShift.vect_u32[0] = vsubq_u32(vimm, lShift.vect_u32[0]);
    lShift.vect_u32[1] = vsubq_u32(vimm, lShift.vect_u32[1]);
    tmp.vect_u32[0] = vshlq_u32(b.vect_u32[0], -lShift.vect_s32[0]);
    tmp.vect_u32[1] = vshlq_u32(b.vect_u32[1], -lShift.vect_s32[1]);
    res.vect_s32[0] = vorrq_s32(rShift.vect_s32[0], tmp.vect_s32[0]);
    res.vect_s32[1] = vorrq_s32(rShift.vect_s32[1], tmp.vect_s32[1]);

    res.vect_u32[0] = vbslq_u32(flagK[0], res.vect_u32[0], vdupq_n_u32(0));
    res.vect_u32[1] = vbslq_u32(flagK[1], res.vect_u32[1], vdupq_n_u32(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shldv_epi64_neon(__mmask8 k, __m256i a, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK[0x2];

    flagK[0] = vtstq_u64(vectK, mask);
    flagK[1] = vtstq_u64(vshrq_n_u64(vectK, 0x2), mask);

    uint64x2_t vimm = vdupq_n_u64(0x3f);
    lShift.vect_u64[0] = vandq_u64(c.vect_u64[0], vimm);
    lShift.vect_u64[1] = vandq_u64(c.vect_u64[1], vimm);
    rShift.vect_u64[0] = vshlq_u64(a.vect_u64[0], lShift.vect_s64[0]);
    rShift.vect_u64[1] = vshlq_u64(a.vect_u64[1], lShift.vect_s64[1]);
    vimm = vdupq_n_u64(0x40);
    lShift.vect_u64[0] = vsubq_u64(vimm, lShift.vect_u64[0]);
    lShift.vect_u64[1] = vsubq_u64(vimm, lShift.vect_u64[1]);
    tmp.vect_u64[0] = vshlq_u64(b.vect_u64[0], -lShift.vect_s64[0]);
    tmp.vect_u64[1] = vshlq_u64(b.vect_u64[1], -lShift.vect_s64[1]);
    res.vect_s64[0] = vorrq_s64(rShift.vect_s64[0], tmp.vect_s64[0]);
    res.vect_s64[1] = vorrq_s64(rShift.vect_s64[1], tmp.vect_s64[1]);

    res.vect_u64[0] = vbslq_u64(flagK[0], res.vect_u64[0], vdupq_n_u64(0));
    res.vect_u64[1] = vbslq_u64(flagK[1], res.vect_u64[1], vdupq_n_u64(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shrdi_epi16_neon(__mmask16 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectK = vdupq_n_u16(k);
    uint16x8_t flagK[0x2];
    flagK[0] = vtstq_u16(vectK, mask);
    flagK[1] = vtstq_u16(vshrq_n_u16(vectK, 0x8), mask);

    imm8 = imm8 & 0xf;
    a.vect_u16[0] = vshrq_n_u16(a.vect_u16[0], imm8);
    a.vect_u16[1] = vshrq_n_u16(a.vect_u16[1], imm8);
    imm8 = 0x10 - imm8;
    b.vect_u16[0] = vshlq_n_u16(b.vect_u16[0], imm8);
    b.vect_u16[1] = vshlq_n_u16(b.vect_u16[1], imm8);
    res.vect_s16[0] = vorrq_s16(a.vect_s16[0], b.vect_s16[0]);
    res.vect_s16[1] = vorrq_s16(a.vect_s16[1], b.vect_s16[1]);

    res.vect_u16[0] = vbslq_u16(flagK[0], res.vect_u16[0], vdupq_n_u16(0));
    res.vect_u16[1] = vbslq_u16(flagK[1], res.vect_u16[1], vdupq_n_u16(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shrdi_epi32_neon(__mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];

    flagK[0] = vtstq_u32(vectK, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vectK, 0x4), mask);

    imm8 = imm8 & 0x1f;
    a.vect_u32[0] = vshrq_n_u32(a.vect_u32[0], imm8);
    a.vect_u32[1] = vshrq_n_u32(a.vect_u32[1], imm8);
    imm8 = 0x20 - imm8;
    b.vect_u32[0] = vshlq_n_u32(b.vect_u32[0], imm8);
    b.vect_u32[1] = vshlq_n_u32(b.vect_u32[1], imm8);
    res.vect_s32[0] = vorrq_s32(a.vect_s32[0], b.vect_s32[0]);
    res.vect_s32[1] = vorrq_s32(a.vect_s32[1], b.vect_s32[1]);

    res.vect_u32[0] = vbslq_u32(flagK[0], res.vect_u32[0], vdupq_n_u32(0));
    res.vect_u32[1] = vbslq_u32(flagK[1], res.vect_u32[1], vdupq_n_u32(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shrdi_epi64_neon(__mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK[0x2];

    flagK[0] = vtstq_u64(vectK, mask);
    flagK[1] = vtstq_u64(vshrq_n_u64(vectK, 0x2), mask);

    imm8 = imm8 & 0x3f;
    a.vect_u64[0] = vshrq_n_u64(a.vect_u64[0], imm8);
    a.vect_u64[1] = vshrq_n_u64(a.vect_u64[1], imm8);
    imm8 = 0x40 - imm8;
    b.vect_u64[0] = vshlq_n_u64(b.vect_u64[0], imm8);
    b.vect_u64[1] = vshlq_n_u64(b.vect_u64[1], imm8);
    res.vect_s64[0] = vorrq_s64(a.vect_s64[0], b.vect_s64[0]);
    res.vect_s64[1] = vorrq_s64(a.vect_s64[1], b.vect_s64[1]);

    res.vect_u64[0] = vbslq_u64(flagK[0], res.vect_u64[0], vdupq_n_u64(0));
    res.vect_u64[1] = vbslq_u64(flagK[1], res.vect_u64[1], vdupq_n_u64(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shrdv_epi16_neon(__mmask16 k, __m256i a, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectK = vdupq_n_u16(k);
    uint16x8_t flagK[0x2];
    flagK[0] = vtstq_u16(vectK, mask);
    flagK[1] = vtstq_u16(vshrq_n_u16(vectK, 0x8), mask);

    uint16x8_t vimm = vdupq_n_u16(0xf);
    lShift.vect_u16[0] = vandq_u16(c.vect_u16[0], vimm);
    lShift.vect_u16[1] = vandq_u16(c.vect_u16[1], vimm);
    rShift.vect_u16[0] = vshlq_u16(a.vect_u16[0], -lShift.vect_s16[0]);
    rShift.vect_u16[1] = vshlq_u16(a.vect_u16[1], -lShift.vect_s16[1]);
    vimm = vdupq_n_u16(0x10);
    lShift.vect_u16[0] = vsubq_u16(vimm, lShift.vect_u16[0]);
    lShift.vect_u16[1] = vsubq_u16(vimm, lShift.vect_u16[1]);
    tmp.vect_u16[0] = vshlq_u16(b.vect_u16[0], lShift.vect_s16[0]);
    tmp.vect_u16[1] = vshlq_u16(b.vect_u16[1], lShift.vect_s16[1]);
    res.vect_s16[0] = vorrq_s16(rShift.vect_s16[0], tmp.vect_s16[0]);
    res.vect_s16[1] = vorrq_s16(rShift.vect_s16[1], tmp.vect_s16[1]);

    res.vect_u16[0] = vbslq_u16(flagK[0], res.vect_u16[0], vdupq_n_u16(0));
    res.vect_u16[1] = vbslq_u16(flagK[1], res.vect_u16[1], vdupq_n_u16(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shrdv_epi32_neon(__mmask8 k, __m256i a, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];

    flagK[0] = vtstq_u32(vectK, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vectK, 0x4), mask);

    uint32x4_t vimm = vdupq_n_u32(0x1f);
    lShift.vect_u32[0] = vandq_u32(c.vect_u32[0], vimm);
    lShift.vect_u32[1] = vandq_u32(c.vect_u32[1], vimm);
    rShift.vect_u32[0] = vshlq_u32(a.vect_u32[0], -lShift.vect_s32[0]);
    rShift.vect_u32[1] = vshlq_u32(a.vect_u32[1], -lShift.vect_s32[1]);
    vimm = vdupq_n_u32(0x20);
    lShift.vect_u32[0] = vsubq_u32(vimm, lShift.vect_u32[0]);
    lShift.vect_u32[1] = vsubq_u32(vimm, lShift.vect_u32[1]);
    tmp.vect_u32[0] = vshlq_u32(b.vect_u32[0], lShift.vect_s32[0]);
    tmp.vect_u32[1] = vshlq_u32(b.vect_u32[1], lShift.vect_s32[1]);
    res.vect_s32[0] = vorrq_s32(rShift.vect_s32[0], tmp.vect_s32[0]);
    res.vect_s32[1] = vorrq_s32(rShift.vect_s32[1], tmp.vect_s32[1]);

    res.vect_u32[0] = vbslq_u32(flagK[0], res.vect_u32[0], vdupq_n_u32(0));
    res.vect_u32[1] = vbslq_u32(flagK[1], res.vect_u32[1], vdupq_n_u32(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shrdv_epi64_neon(__mmask8 k, __m256i a, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK[0x2];

    flagK[0] = vtstq_u64(vectK, mask);
    flagK[1] = vtstq_u64(vshrq_n_u64(vectK, 0x2), mask);

    uint64x2_t vimm = vdupq_n_u64(0x3f);
    lShift.vect_u64[0] = vandq_u64(c.vect_u64[0], vimm);
    lShift.vect_u64[1] = vandq_u64(c.vect_u64[1], vimm);
    rShift.vect_u64[0] = vshlq_u64(a.vect_u64[0], -lShift.vect_s64[0]);
    rShift.vect_u64[1] = vshlq_u64(a.vect_u64[1], -lShift.vect_s64[1]);
    vimm = vdupq_n_u64(0x40);
    lShift.vect_u64[0] = vsubq_u64(vimm, lShift.vect_u64[0]);
    lShift.vect_u64[1] = vsubq_u64(vimm, lShift.vect_u64[1]);
    tmp.vect_u64[0] = vshlq_u64(b.vect_u64[0], lShift.vect_s64[0]);
    tmp.vect_u64[1] = vshlq_u64(b.vect_u64[1], lShift.vect_s64[1]);
    res.vect_s64[0] = vorrq_s64(rShift.vect_s64[0], tmp.vect_s64[0]);
    res.vect_s64[1] = vorrq_s64(rShift.vect_s64[1], tmp.vect_s64[1]);

    res.vect_u64[0] = vbslq_u64(flagK[0], res.vect_u64[0], vdupq_n_u64(0));
    res.vect_u64[1] = vbslq_u64(flagK[1], res.vect_u64[1], vdupq_n_u64(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_slli_si256_neon(__m256i a, const int imm8)
{
    __m256i res = _mm256_setzero_si256_neon();
    if (imm8 > 0 && imm8 <= 0xf) {
        int8x16_t zero = vdupq_n_s8(0);
        switch (imm8) {
            case 0x1:
                res.vect_s8[0] = vextq_s8(zero, a.vect_s8[0], 0xf);
                res.vect_s8[1] = vextq_s8(zero, a.vect_s8[1], 0xf);
                break;
            case 0x2:
                res.vect_s8[0] = vextq_s8(zero, a.vect_s8[0], 0xe);
                res.vect_s8[1] = vextq_s8(zero, a.vect_s8[1], 0xe);
                break;
            case 0x3:
                res.vect_s8[0] = vextq_s8(zero, a.vect_s8[0], 0xd);
                res.vect_s8[1] = vextq_s8(zero, a.vect_s8[1], 0xd);
                break;
            case 0x4:
                res.vect_s8[0] = vextq_s8(zero, a.vect_s8[0], 0xc);
                res.vect_s8[1] = vextq_s8(zero, a.vect_s8[1], 0xc);
                break;
            case 0x5:
                res.vect_s8[0] = vextq_s8(zero, a.vect_s8[0], 0xb);
                res.vect_s8[1] = vextq_s8(zero, a.vect_s8[1], 0xb);
                break;
            case 0x6:
                res.vect_s8[0] = vextq_s8(zero, a.vect_s8[0], 0xa);
                res.vect_s8[1] = vextq_s8(zero, a.vect_s8[1], 0xa);
                break;
            case 0x7:
                res.vect_s8[0] = vextq_s8(zero, a.vect_s8[0], 0x9);
                res.vect_s8[1] = vextq_s8(zero, a.vect_s8[1], 0x9);
                break;
            case 0x8:
                res.vect_s8[0] = vextq_s8(zero, a.vect_s8[0], 0x8);
                res.vect_s8[1] = vextq_s8(zero, a.vect_s8[1], 0x8);
                break;
            case 0x9:
                res.vect_s8[0] = vextq_s8(zero, a.vect_s8[0], 0x7);
                res.vect_s8[1] = vextq_s8(zero, a.vect_s8[1], 0x7);
                break;
            case 0xa:
                res.vect_s8[0] = vextq_s8(zero, a.vect_s8[0], 0x6);
                res.vect_s8[1] = vextq_s8(zero, a.vect_s8[1], 0x6);
                break;
            case 0xb:
                res.vect_s8[0] = vextq_s8(zero, a.vect_s8[0], 0x5);
                res.vect_s8[1] = vextq_s8(zero, a.vect_s8[1], 0x5);
                break;
            case 0xc:
                res.vect_s8[0] = vextq_s8(zero, a.vect_s8[0], 0x4);
                res.vect_s8[1] = vextq_s8(zero, a.vect_s8[1], 0x4);
                break;
            case 0xd:
                res.vect_s8[0] = vextq_s8(zero, a.vect_s8[0], 0x3);
                res.vect_s8[1] = vextq_s8(zero, a.vect_s8[1], 0x3);
                break;
            case 0xe:
                res.vect_s8[0] = vextq_s8(zero, a.vect_s8[0], 0x2);
                res.vect_s8[1] = vextq_s8(zero, a.vect_s8[1], 0x2);
                break;
            default:
                res.vect_s8[0] = vextq_s8(zero, a.vect_s8[0], 0x1);
                res.vect_s8[1] = vextq_s8(zero, a.vect_s8[1], 0x1);
                break;
        }
    } else if (imm8 == 0) {
        res = a;
    }

    return res;
}

FUNC_HIDDEN __m256i _mm256_srli_si256_neon(__m256i a, const int imm8)
{
    __m256i res = _mm256_setzero_si256_neon();
    if (imm8 > 0 && imm8 <= 0xf) {
        int8x16_t zero = vdupq_n_s8(0);
        switch (imm8) {
            case 0x1:
                res.vect_s8[0] = vextq_s8(a.vect_s8[0], zero, 0x1);
                res.vect_s8[1] = vextq_s8(a.vect_s8[1], zero, 0x1);
                break;
            case 0x2:
                res.vect_s8[0] = vextq_s8(a.vect_s8[0], zero, 0x2);
                res.vect_s8[1] = vextq_s8(a.vect_s8[1], zero, 0x2);
                break;
            case 0x3:
                res.vect_s8[0] = vextq_s8(a.vect_s8[0], zero, 0x3);
                res.vect_s8[1] = vextq_s8(a.vect_s8[1], zero, 0x3);
                break;
            case 0x4:
                res.vect_s8[0] = vextq_s8(a.vect_s8[0], zero, 0x4);
                res.vect_s8[1] = vextq_s8(a.vect_s8[1], zero, 0x4);
                break;
            case 0x5:
                res.vect_s8[0] = vextq_s8(a.vect_s8[0], zero, 0x5);
                res.vect_s8[1] = vextq_s8(a.vect_s8[1], zero, 0x5);
                break;
            case 0x6:
                res.vect_s8[0] = vextq_s8(a.vect_s8[0], zero, 0x6);
                res.vect_s8[1] = vextq_s8(a.vect_s8[1], zero, 0x6);
                break;
            case 0x7:
                res.vect_s8[0] = vextq_s8(a.vect_s8[0], zero, 0x7);
                res.vect_s8[1] = vextq_s8(a.vect_s8[1], zero, 0x7);
                break;
            case 0x8:
                res.vect_s8[0] = vextq_s8(a.vect_s8[0], zero, 0x8);
                res.vect_s8[1] = vextq_s8(a.vect_s8[1], zero, 0x8);
                break;
            case 0x9:
                res.vect_s8[0] = vextq_s8(a.vect_s8[0], zero, 0x9);
                res.vect_s8[1] = vextq_s8(a.vect_s8[1], zero, 0x9);
                break;
            case 0xa:
                res.vect_s8[0] = vextq_s8(a.vect_s8[0], zero, 0xa);
                res.vect_s8[1] = vextq_s8(a.vect_s8[1], zero, 0xa);
                break;
            case 0xb:
                res.vect_s8[0] = vextq_s8(a.vect_s8[0], zero, 0xb);
                res.vect_s8[1] = vextq_s8(a.vect_s8[1], zero, 0xb);
                break;
            case 0xc:
                res.vect_s8[0] = vextq_s8(a.vect_s8[0], zero, 0xc);
                res.vect_s8[1] = vextq_s8(a.vect_s8[1], zero, 0xc);
                break;
            case 0xd:
                res.vect_s8[0] = vextq_s8(a.vect_s8[0], zero, 0xd);
                res.vect_s8[1] = vextq_s8(a.vect_s8[1], zero, 0xd);
                break;
            case 0xe:
                res.vect_s8[0] = vextq_s8(a.vect_s8[0], zero, 0xe);
                res.vect_s8[1] = vextq_s8(a.vect_s8[1], zero, 0xe);
                break;
            default:
                res.vect_s8[0] = vextq_s8(a.vect_s8[0], zero, 0xf);
                res.vect_s8[1] = vextq_s8(a.vect_s8[1], zero, 0xf);
                break;
        }
    } else if (imm8 == 0) {
        res = a;
    }

    return res;
}

__m256i _mm256_insert_epi16(__m256i a, __int16 i, const int index)
{
    int tmp = (index >> 0x03) & 0x01;
    __m256i res = a;
    int maskIndex = index & 0x7;
    switch (maskIndex) {
        case 0x0:
            __asm__ __volatile__("ins %0.h[%3], %w1"
                : "=w"(res.vect_s16[tmp])
                : "r"(i), "0"(a.vect_s16[tmp]), "i"(0x0)
                : /* No clobbers */);
            break;
        case 0x1:
            __asm__ __volatile__("ins %0.h[%3], %w1"
                : "=w"(res.vect_s16[tmp])
                : "r"(i), "0"(a.vect_s16[tmp]), "i"(0x1)
                : /* No clobbers */);
            break;
        case 0x2:
            __asm__ __volatile__("ins %0.h[%3], %w1"
                : "=w"(res.vect_s16[tmp])
                : "r"(i), "0"(a.vect_s16[tmp]), "i"(0x2)
                : /* No clobbers */);
            break;
        case 0x3:
            __asm__ __volatile__("ins %0.h[%3], %w1"
                : "=w"(res.vect_s16[tmp])
                : "r"(i), "0"(a.vect_s16[tmp]), "i"(3)
                : /* No clobbers */);
            break;
        case 0x4:
            __asm__ __volatile__("ins %0.h[%3], %w1"
                : "=w"(res.vect_s16[tmp])
                : "r"(i), "0"(a.vect_s16[tmp]), "i"(0x4)
                : /* No clobbers */);
            break;
        case 0x5:
            __asm__ __volatile__("ins %0.h[%3], %w1"
                : "=w"(res.vect_s16[tmp])
                : "r"(i), "0"(a.vect_s16[tmp]), "i"(0x5)
                : /* No clobbers */);
            break;
        case 0x6:
            __asm__ __volatile__("ins %0.h[%3], %w1"
                : "=w"(res.vect_s16[tmp])
                : "r"(i), "0"(a.vect_s16[tmp]), "i"(0x6)
                : /* No clobbers */);
            break;
        default:
            __asm__ __volatile__("ins %0.h[%3], %w1"
                : "=w"(res.vect_s16[tmp])
                : "r"(i), "0"(a.vect_s16[tmp]), "i"(0x7)
                : /* No clobbers */);
            break;
    }
    return res;
}

__m256i _mm256_insert_epi8(__m256i a, __int8 i, const int index)
{
    int tmp = (index >> 0x04) & 0x01;
    __m256i res = a;
    int maskIndex = index & 0xf;
    switch (maskIndex) {
        case 0x0:
            __asm__ __volatile__("ins %0.b[%3], %w1"
                : "=w"(res.vect_s8[tmp])
                : "r"(i), "0"(a.vect_s8[tmp]), "i"(0x0)
                : /* No clobbers */);
            break;
        case 0x1:
            __asm__ __volatile__("ins %0.b[%3], %w1"
                : "=w"(res.vect_s8[tmp])
                : "r"(i), "0"(a.vect_s8[tmp]), "i"(0x1)
                : /* No clobbers */);
            break;
        case 0x2:
            __asm__ __volatile__("ins %0.b[%3], %w1"
                : "=w"(res.vect_s8[tmp])
                : "r"(i), "0"(a.vect_s8[tmp]), "i"(0x2)
                : /* No clobbers */);
            break;
        case 0x3:
            __asm__ __volatile__("ins %0.b[%3], %w1"
                : "=w"(res.vect_s8[tmp])
                : "r"(i), "0"(a.vect_s8[tmp]), "i"(3)
                : /* No clobbers */);
            break;
        case 0x4:
            __asm__ __volatile__("ins %0.b[%3], %w1"
                : "=w"(res.vect_s8[tmp])
                : "r"(i), "0"(a.vect_s8[tmp]), "i"(0x4)
                : /* No clobbers */);
            break;
        case 0x5:
            __asm__ __volatile__("ins %0.b[%3], %w1"
                : "=w"(res.vect_s8[tmp])
                : "r"(i), "0"(a.vect_s8[tmp]), "i"(0x5)
                : /* No clobbers */);
            break;
        case 0x6:
            __asm__ __volatile__("ins %0.b[%3], %w1"
                : "=w"(res.vect_s8[tmp])
                : "r"(i), "0"(a.vect_s8[tmp]), "i"(0x6)
                : /* No clobbers */);
            break;
        case 0x7:
            __asm__ __volatile__("ins %0.b[%3], %w1"
                : "=w"(res.vect_s8[tmp])
                : "r"(i), "0"(a.vect_s8[tmp]), "i"(0x7)
                : /* No clobbers */);
            break;
        case 0x8:
            __asm__ __volatile__("ins %0.b[%3], %w1"
                : "=w"(res.vect_s8[tmp])
                : "r"(i), "0"(a.vect_s8[tmp]), "i"(0x8)
                : /* No clobbers */);
            break;
        case 0x9:
            __asm__ __volatile__("ins %0.b[%3], %w1"
                : "=w"(res.vect_s8[tmp])
                : "r"(i), "0"(a.vect_s8[tmp]), "i"(0x9)
                : /* No clobbers */);
            break;
        case 0xa:
            __asm__ __volatile__("ins %0.b[%3], %w1"
                : "=w"(res.vect_s8[tmp])
                : "r"(i), "0"(a.vect_s8[tmp]), "i"(0xa)
                : /* No clobbers */);
            break;
        case 0xb:
            __asm__ __volatile__("ins %0.b[%3], %w1"
                : "=w"(res.vect_s8[tmp])
                : "r"(i), "0"(a.vect_s8[tmp]), "i"(0xb)
                : /* No clobbers */);
            break;
        case 0xc:
            __asm__ __volatile__("ins %0.b[%3], %w1"
                : "=w"(res.vect_s8[tmp])
                : "r"(i), "0"(a.vect_s8[tmp]), "i"(0xc)
                : /* No clobbers */);
            break;
        case 0xd:
            __asm__ __volatile__("ins %0.b[%3], %w1"
                : "=w"(res.vect_s8[tmp])
                : "r"(i), "0"(a.vect_s8[tmp]), "i"(0xd)
                : /* No clobbers */);
            break;
        case 0xe:
            __asm__ __volatile__("ins %0.b[%3], %w1"
                : "=w"(res.vect_s8[tmp])
                : "r"(i), "0"(a.vect_s8[tmp]), "i"(0xe)
                : /* No clobbers */);
            break;
        default:
            __asm__ __volatile__("ins %0.b[%3], %w1"
                : "=w"(res.vect_s8[tmp])
                : "r"(i), "0"(a.vect_s8[tmp]), "i"(0xf)
                : /* No clobbers */);
            break;
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_bslli_epi128_neon(__m256i a, const int imm8)
{
    return _mm256_slli_si256(a, imm8);
}

FUNC_HIDDEN __m256i _mm256_bsrli_epi128_neon(__m256i a, const int imm8)
{
    return _mm256_srli_si256_neon(a, imm8);
}

FUNC_HIDDEN __m256d _mm256_round_pd_neon(__m256d a, int rounding)
{
    __m256d res;
    res.vect_f128[0] = _mm_round_pd(a.vect_f128[0], rounding);
    res.vect_f128[1] = _mm_round_pd(a.vect_f128[1], rounding);
    return res;
}

FUNC_HIDDEN __m256 _mm256_round_ps_neon(__m256 a, int rounding)
{
    __m256 res;
    res.vect_f128[0] = _mm_round_ps(a.vect_f128[0], rounding);
    res.vect_f128[1] = _mm_round_ps(a.vect_f128[1], rounding);
    return res;
}

FUNC_HIDDEN __m256i _mm256_hadds_epi16_neon(__m256i a, __m256i b)
{
    __m256i res;

    res.vect_i128[0] = _mm_hadds_epi16(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_hadds_epi16(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_hsubs_epi16_neon(__m256i a, __m256i b)
{
    __m256i res;

    res.vect_i128[0] = _mm_hsubs_epi16(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_hsubs_epi16(a.vect_i128[1], b.vect_i128[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_popcnt_epi8_neon(__m256i a)
{
    __m256i res;
    res.vect_u8[0] = vcntq_u8(a.vect_u8[0]);
    res.vect_u8[1] = vcntq_u8(a.vect_u8[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_popcnt_epi64_neon(__m256i a)
{
    __m256i res;
    res.vect_i128[0] = _mm_popcnt_epi64(a.vect_i128[0]);
    res.vect_i128[1] = _mm_popcnt_epi64(a.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_popcnt_epi32_neon(__m256i a)
{
    __m256i res;
    res.vect_i128[0] = _mm_popcnt_epi32(a.vect_i128[0]);
    res.vect_i128[1] = _mm_popcnt_epi32(a.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_popcnt_epi16_neon(__m256i a)
{
    __m256i res;
    res.vect_u8[0] = vcntq_u8(a.vect_u8[0]);
    res.vect_u8[1] = vcntq_u8(a.vect_u8[1]);
    res.vect_u16[0] = vpaddlq_u8(res.vect_u8[0]);
    res.vect_u16[1] = vpaddlq_u8(res.vect_u8[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_popcnt_epi8_neon(__mmask32 k, __m256i a)
{
    __m256i res;
    uint8x16_t mask = vld1q_u8(g_mask_epi8);
    uint8x16_t vectK[0x2];
    uint8x16_t flagK[0x2];
    vectK[0] = vcombine_u8(vdup_n_u8(k & 0xff), vdup_n_u8((k >> 0x8) & 0xff));
    vectK[1] = vcombine_u8(vdup_n_u8((k >> 0x10) & 0xff), vdup_n_u8((k >> 0x18) & 0xff));
    flagK[0] = vtstq_u8(vectK[0], mask);
    flagK[1] = vtstq_u8(vectK[1], mask);

    res.vect_u8[0] = vcntq_u8(a.vect_u8[0]);
    res.vect_u8[1] = vcntq_u8(a.vect_u8[1]);
    res.vect_u8[0] = vbslq_u8(flagK[0], res.vect_u8[0], vdupq_n_u8(0));
    res.vect_u8[1] = vbslq_u8(flagK[1], res.vect_u8[1], vdupq_n_u8(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_popcnt_epi64_neon(__mmask8 k, __m256i a)
{
    __m256i res;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK[0x2];

    flagK[0] = vtstq_u64(vectK, mask);
    flagK[1] = vtstq_u64(vshrq_n_u64(vectK, 0x2), mask);

    res.vect_i128[0] = _mm_popcnt_epi64(a.vect_i128[0]);
    res.vect_i128[1] = _mm_popcnt_epi64(a.vect_i128[1]);
    res.vect_u64[0] = vbslq_u64(flagK[0], res.vect_u64[0], vdupq_n_u64(0));
    res.vect_u64[1] = vbslq_u64(flagK[1], res.vect_u64[1], vdupq_n_u64(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_popcnt_epi32_neon(__mmask8 k, __m256i a)
{
    __m256i res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];

    flagK[0] = vtstq_u32(vectK, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vectK, 0x4), mask);

    res.vect_i128[0] = _mm_popcnt_epi32(a.vect_i128[0]);
    res.vect_i128[1] = _mm_popcnt_epi32(a.vect_i128[1]);
    res.vect_u32[0] = vbslq_u32(flagK[0], res.vect_u32[0], vdupq_n_u32(0));
    res.vect_u32[1] = vbslq_u32(flagK[1], res.vect_u32[1], vdupq_n_u32(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_popcnt_epi16_neon(__mmask16 k, __m256i a)
{
    __m256i res;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectK = vdupq_n_u16(k);
    uint16x8_t flagK[0x2];

    flagK[0] = vtstq_u16(vectK, mask);
    flagK[1] = vtstq_u16(vshrq_n_u16(vectK, 0x8), mask);

    res.vect_u8[0] = vcntq_u8(a.vect_u8[0]);
    res.vect_u8[1] = vcntq_u8(a.vect_u8[1]);
    res.vect_u16[0] = vpaddlq_u8(res.vect_u8[0]);
    res.vect_u16[1] = vpaddlq_u8(res.vect_u8[1]);
    res.vect_u16[0] = vbslq_u16(flagK[0], res.vect_u16[0], vdupq_n_u16(0));
    res.vect_u16[1] = vbslq_u16(flagK[1], res.vect_u16[1], vdupq_n_u16(0));
    return res;
}

__m256i _mm256_maskz_gf2p8affineinv_epi64_epi8(__mmask32 k, __m256i x, __m256i a, int b)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_gf2p8affineinv_epi64_epi8(k, x.vect_i128[0], a.vect_i128[0], b);
    res.vect_i128[1] = _mm_maskz_gf2p8affineinv_epi64_epi8(k >> 0x10, x.vect_i128[1], a.vect_i128[1], b);
    return res;
}

__m256i _mm256_maskz_gf2p8affine_epi64_epi8(__mmask32 k, __m256i x, __m256i a, int b)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_gf2p8affine_epi64_epi8(k, x.vect_i128[0], a.vect_i128[0], b);
    res.vect_i128[1] = _mm_maskz_gf2p8affine_epi64_epi8(k >> 0x10, x.vect_i128[1], a.vect_i128[1], b);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_expandloadu_epi8_neon(__mmask32 k, const void *mem_addr)
{
    return _mm256_mask_expandloadu_epi8(_mm256_setzero_si256_neon(), k, mem_addr);
}

FUNC_HIDDEN __m256i _mm256_maskz_expandloadu_epi16_neon(__mmask16 k, const void *mem_addr)
{
    return _mm256_mask_expandloadu_epi16(_mm256_setzero_si256_neon(), k, mem_addr);
}

FUNC_HIDDEN __m256i _mm256_maskz_dpwssd_epi32_neon(__mmask8 k, __m256i src, __m256i a, __m256i b)
{
    __m256i ret;
    int32x4_t a16l = vmovl_s16(vget_low_s16(a.vect_s16[0]));
    int32x4_t a16h = vmovl_s16(vget_high_s16(a.vect_s16[0]));
    int32x4_t b16l = vmovl_s16(vget_low_s16(b.vect_s16[0]));
    int32x4_t b16h = vmovl_s16(vget_high_s16(b.vect_s16[0]));
    int32x4_t a16ld = vmovl_s16(vget_low_s16(a.vect_s16[1]));
    int32x4_t a16hd = vmovl_s16(vget_high_s16(a.vect_s16[1]));
    int32x4_t b16ld = vmovl_s16(vget_low_s16(b.vect_s16[1]));
    int32x4_t b16hd = vmovl_s16(vget_high_s16(b.vect_s16[1]));
    int32x4_t ls = vmulq_s32(a16l, b16l);
    int32x4_t hs = vmulq_s32(a16h, b16h);
    int32x4_t lsd = vmulq_s32(a16ld, b16ld);
    int32x4_t hsd = vmulq_s32(a16hd, b16hd);
    ret.vect_s32[0] = vaddq_s32(src.vect_s32[0], vpaddq_s32(ls, hs));
    ret.vect_s32[1] = vaddq_s32(src.vect_s32[1], vpaddq_s32(lsd, hsd));

    if (!(k & 0x01)) {
        ret.int32x8_ptr[0] = 0;
    }
    if (!(k & 0x02)) {
        ret.int32x8_ptr[1] = 0;
    }
    if (!(k & 0x04)) {
        ret.int32x8_ptr[0x2] = 0;
    }
    if (!(k & 0x08)) {
        ret.int32x8_ptr[0x3] = 0;
    }
    if (!(k & 0x10)) {
        ret.int32x8_ptr[0x4] = 0;
    }
    if (!(k & 0x20)) {
        ret.int32x8_ptr[0x5] = 0;
    }
    if (!(k & 0x40)) {
        ret.int32x8_ptr[0x6] = 0;
    }
    if (!(k & 0x80)) {
        ret.int32x8_ptr[0x7] = 0;
    }

    return ret;
}

FUNC_HIDDEN __m256i _mm256_maskz_dpbusd_epi32_neon(__mmask8 k, __m256i src, __m256i a, __m256i b)
{
    __m256i ret;
    int16x8_t a16l = vreinterpretq_s16_u16(vmovl_u8(vget_low_u8(a.vect_u8[0])));
    int16x8_t a16h = vreinterpretq_s16_u16(vmovl_u8(vget_high_u8(a.vect_u8[0])));
    int16x8_t a16ld = vreinterpretq_s16_u16(vmovl_u8(vget_low_u8(a.vect_u8[1])));
    int16x8_t a16hd = vreinterpretq_s16_u16(vmovl_u8(vget_high_u8(a.vect_u8[1])));
    int16x8_t b16l = vmovl_s8(vget_low_s8(b.vect_s8[0]));
    int16x8_t b16h = vmovl_s8(vget_high_s8(b.vect_s8[0]));
    int16x8_t b16ld = vmovl_s8(vget_low_s8(b.vect_s8[1]));
    int16x8_t b16hd = vmovl_s8(vget_high_s8(b.vect_s8[1]));

    int32x4_t s32l = vpaddlq_s16(vmulq_s16(a16l, b16l));
    int32x4_t s32h = vpaddlq_s16(vmulq_s16(a16h, b16h));
    int32x4_t s32ld = vpaddlq_s16(vmulq_s16(a16ld, b16ld));
    int32x4_t s32hd = vpaddlq_s16(vmulq_s16(a16hd, b16hd));
    ret.vect_s32[0] = vaddq_s32(src.vect_s32[0], vpaddq_s32(s32l, s32h));
    ret.vect_s32[1] = vaddq_s32(src.vect_s32[1], vpaddq_s32(s32ld, s32hd));

    if (!(k & 0x01)) {
        ret.int32x8_ptr[0] = 0;
    }
    if (!(k & 0x02)) {
        ret.int32x8_ptr[1] = 0;
    }
    if (!(k & 0x04)) {
        ret.int32x8_ptr[0x2] = 0;
    }
    if (!(k & 0x08)) {
        ret.int32x8_ptr[0x3] = 0;
    }
    if (!(k & 0x10)) {
        ret.int32x8_ptr[0x4] = 0;
    }
    if (!(k & 0x20)) {
        ret.int32x8_ptr[0x5] = 0;
    }
    if (!(k & 0x40)) {
        ret.int32x8_ptr[0x6] = 0;
    }
    if (!(k & 0x80)) {
        ret.int32x8_ptr[0x7] = 0;
    }

    return ret;
}

FUNC_HIDDEN __m256i _mm256_mask_popcnt_epi8_neon(__m256i src, __mmask32 k, __m256i a)
{
    __m256i res;
    uint8x16_t mask = vld1q_u8(g_mask_epi8);
    uint8x16_t vectK[0x2];
    uint8x16_t flagK[0x2];
    vectK[0] = vcombine_u8(vdup_n_u8(k & 0xff), vdup_n_u8((k >> 0x8) & 0xff));
    vectK[1] = vcombine_u8(vdup_n_u8((k >> 0x10) & 0xff), vdup_n_u8((k >> 0x18) & 0xff));
    flagK[0] = vtstq_u8(vectK[0], mask);
    flagK[1] = vtstq_u8(vectK[1], mask);

    res.vect_u8[0] = vcntq_u8(a.vect_u8[0]);
    res.vect_u8[1] = vcntq_u8(a.vect_u8[1]);
    res.vect_u8[0] = vbslq_u8(flagK[0], res.vect_u8[0], src.vect_u8[0]);
    res.vect_u8[1] = vbslq_u8(flagK[1], res.vect_u8[1], src.vect_u8[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_popcnt_epi64_neon(__m256i src, __mmask8 k, __m256i a)
{
    __m256i res;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK[0x2];

    flagK[0] = vtstq_u64(vectK, mask);
    flagK[1] = vtstq_u64(vshrq_n_u64(vectK, 0x2), mask);

    res.vect_i128[0] = _mm_popcnt_epi64(a.vect_i128[0]);
    res.vect_i128[1] = _mm_popcnt_epi64(a.vect_i128[1]);
    res.vect_u64[0] = vbslq_u64(flagK[0], res.vect_u64[0], src.vect_u64[0]);
    res.vect_u64[1] = vbslq_u64(flagK[1], res.vect_u64[1], src.vect_u64[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_popcnt_epi32_neon(__m256i src, __mmask8 k, __m256i a)
{
    __m256i res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectK = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];

    flagK[0] = vtstq_u32(vectK, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vectK, 0x4), mask);

    res.vect_i128[0] = _mm_popcnt_epi32(a.vect_i128[0]);
    res.vect_i128[1] = _mm_popcnt_epi32(a.vect_i128[1]);
    res.vect_u32[0] = vbslq_u32(flagK[0], res.vect_u32[0], src.vect_u32[0]);
    res.vect_u32[1] = vbslq_u32(flagK[1], res.vect_u32[1], src.vect_u32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_popcnt_epi16_neon(__m256i src, __mmask16 k, __m256i a)
{
    __m256i res;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectK = vdupq_n_u16(k);
    uint16x8_t flagK[0x2];

    flagK[0] = vtstq_u16(vectK, mask);
    flagK[1] = vtstq_u16(vshrq_n_u16(vectK, 0x8), mask);

    res.vect_u8[0] = vcntq_u8(a.vect_u8[0]);
    res.vect_u8[1] = vcntq_u8(a.vect_u8[1]);
    res.vect_u16[0] = vpaddlq_u8(res.vect_u8[0]);
    res.vect_u16[1] = vpaddlq_u8(res.vect_u8[1]);
    res.vect_u16[0] = vbslq_u16(flagK[0], res.vect_u16[0], src.vect_u16[0]);
    res.vect_u16[1] = vbslq_u16(flagK[1], res.vect_u16[1], src.vect_u16[1]);
    return res;
}

__m256i _mm256_mask_gf2p8affineinv_epi64_epi8(__m256i src, __mmask32 k, __m256i x, __m256i a, int b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_gf2p8affineinv_epi64_epi8(src.vect_i128[0], k, x.vect_i128[0], a.vect_i128[0], b);
    res.vect_i128[1] =
        _mm_mask_gf2p8affineinv_epi64_epi8(src.vect_i128[1], k >> 0x10, x.vect_i128[1], a.vect_i128[1], b);
    return res;
}

__m256i _mm256_mask_gf2p8affine_epi64_epi8(__m256i src, __mmask32 k, __m256i x, __m256i a, int b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_gf2p8affine_epi64_epi8(src.vect_i128[0], k, x.vect_i128[0], a.vect_i128[0], b);
    res.vect_i128[1] = _mm_mask_gf2p8affine_epi64_epi8(src.vect_i128[1], k >> 0x10, x.vect_i128[1], a.vect_i128[1], b);
    return res;
}

FUNC_HIDDEN __m256i _mm256_load_epi32_neon(void const * mem_addr)
{
    __m256i res;
    res.vect_s32[0] = vld1q_s32((const int32_t *)mem_addr);
    res.vect_s32[1] = vld1q_s32((const int32_t *)mem_addr + 0x4);
    return res;
}

FUNC_HIDDEN __m256i _mm256_load_epi64_neon(void const * mem_addr)
{
    __m256i res;
    res.vect_s64[0] = vld1q_s64((const int64_t *)mem_addr);
    res.vect_s64[1] = vld1q_s64((const int64_t *)mem_addr + 0x2);
    return res;
}

FUNC_HIDDEN __m256i _mm256_load_si256_neon(__m256i const * mem_addr)
{
    __m256i ret;
    ret.vect_i128[0] = _mm_load_si128((__m128i const *)mem_addr);
    ret.vect_i128[1] = _mm_load_si128((__m128i const *)mem_addr + 1);
    return ret;
}

FUNC_HIDDEN __m256 _mm256_load_ps_neon(float const * mem_addr)
{
    __m256 res;
    res.vect_f32[0] = vld1q_f32((const float *)mem_addr);
    res.vect_f32[1] = vld1q_f32((const float *)mem_addr + 0x4);
    return res;
}

FUNC_HIDDEN __m256d _mm256_load_pd_neon(double const * mem_addr)
{
    __m256d res;
    res.vect_f64[0] = vld1q_f64((const double *)mem_addr);
    res.vect_f64[1] = vld1q_f64((const double *)mem_addr + 0x2);
    return res;
}

FUNC_HIDDEN void _mm256_store_si256_neon(__m256i *mem_addr, __m256i a)
{
    _mm_store_si128((__m128i *)mem_addr, a.vect_i128[0]);
    _mm_store_si128((__m128i *)mem_addr + 1, a.vect_i128[1]);
}

FUNC_HIDDEN void _mm256_store_epi32_neon(void *mem_addr, __m256i a)
{
    vst1q_s32((int32_t *)mem_addr, a.vect_s32[0]);
    vst1q_s32((int32_t *)mem_addr + 0x4, a.vect_s32[1]);
}

FUNC_HIDDEN void _mm256_store_epi64_neon(void *mem_addr, __m256i a)
{
    vst1q_s64((int64_t *)mem_addr, a.vect_s64[0]);
    vst1q_s64((int64_t *)mem_addr + 0x2, a.vect_s64[1]);
}

FUNC_HIDDEN void _mm256_store_pd_neon(double *mem_addr, __m256d a)
{
    vst1q_f64(mem_addr, a.vect_f64[0]);
    vst1q_f64(mem_addr + 0x2, a.vect_f64[1]);
}

FUNC_HIDDEN void _mm256_store_ps_neon(float *mem_addr, __m256 a)
{
    vst1q_f32(mem_addr, a.vect_f32[0]);
    vst1q_f32(mem_addr + 0x4, a.vect_f32[1]);
}

FUNC_HIDDEN __m256i _mm256_mask_dpwssd_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i ret;
    int32x4_t a16l = vmovl_s16(vget_low_s16(a.vect_s16[0]));
    int32x4_t a16h = vmovl_s16(vget_high_s16(a.vect_s16[0]));
    int32x4_t b16l = vmovl_s16(vget_low_s16(b.vect_s16[0]));
    int32x4_t b16h = vmovl_s16(vget_high_s16(b.vect_s16[0]));
    int32x4_t a16ld = vmovl_s16(vget_low_s16(a.vect_s16[1]));
    int32x4_t a16hd = vmovl_s16(vget_high_s16(a.vect_s16[1]));
    int32x4_t b16ld = vmovl_s16(vget_low_s16(b.vect_s16[1]));
    int32x4_t b16hd = vmovl_s16(vget_high_s16(b.vect_s16[1]));
    int32x4_t ls = vmulq_s32(a16l, b16l);
    int32x4_t hs = vmulq_s32(a16h, b16h);
    int32x4_t lsd = vmulq_s32(a16ld, b16ld);
    int32x4_t hsd = vmulq_s32(a16hd, b16hd);
    ret.vect_s32[0] = vaddq_s32(src.vect_s32[0], vpaddq_s32(ls, hs));
    ret.vect_s32[1] = vaddq_s32(src.vect_s32[1], vpaddq_s32(lsd, hsd));

    if (!(k & 0x01)) {
        ret.int32x8_ptr[0] = vgetq_lane_s32(src.vect_s32[0], 0);
    }
    if (!(k & 0x02)) {
        ret.int32x8_ptr[1] = vgetq_lane_s32(src.vect_s32[0], 1);
    }
    if (!(k & 0x04)) {
        ret.int32x8_ptr[0x2] = vgetq_lane_s32(src.vect_s32[0], 0x2);
    }
    if (!(k & 0x08)) {
        ret.int32x8_ptr[0x3] = vgetq_lane_s32(src.vect_s32[0], 0x3);
    }

    if (!(k & 0x10)) {
        ret.int32x8_ptr[0x4] = vgetq_lane_s32(src.vect_s32[1], 0);
    }
    if (!(k & 0x20)) {
        ret.int32x8_ptr[0x5] = vgetq_lane_s32(src.vect_s32[1], 1);
    }
    if (!(k & 0x40)) {
        ret.int32x8_ptr[0x6] = vgetq_lane_s32(src.vect_s32[1], 0x2);
    }
    if (!(k & 0x80)) {
        ret.int32x8_ptr[0x7] = vgetq_lane_s32(src.vect_s32[1], 0x3);
    }

    return ret;
}

FUNC_HIDDEN __m256i _mm256_mask_dpbusd_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i ret;
    int16x8_t a16l = vreinterpretq_s16_u16(vmovl_u8(vget_low_u8(a.vect_u8[0])));
    int16x8_t a16h = vreinterpretq_s16_u16(vmovl_u8(vget_high_u8(a.vect_u8[0])));
    int16x8_t a16ld = vreinterpretq_s16_u16(vmovl_u8(vget_low_u8(a.vect_u8[1])));
    int16x8_t a16hd = vreinterpretq_s16_u16(vmovl_u8(vget_high_u8(a.vect_u8[1])));
    int16x8_t b16l = vmovl_s8(vget_low_s8(b.vect_s8[0]));
    int16x8_t b16h = vmovl_s8(vget_high_s8(b.vect_s8[0]));
    int16x8_t b16ld = vmovl_s8(vget_low_s8(b.vect_s8[1]));
    int16x8_t b16hd = vmovl_s8(vget_high_s8(b.vect_s8[1]));

    int32x4_t s32l = vpaddlq_s16(vmulq_s16(a16l, b16l));
    int32x4_t s32h = vpaddlq_s16(vmulq_s16(a16h, b16h));
    int32x4_t s32ld = vpaddlq_s16(vmulq_s16(a16ld, b16ld));
    int32x4_t s32hd = vpaddlq_s16(vmulq_s16(a16hd, b16hd));
    ret.vect_s32[0] = vaddq_s32(src.vect_s32[0], vpaddq_s32(s32l, s32h));
    ret.vect_s32[1] = vaddq_s32(src.vect_s32[1], vpaddq_s32(s32ld, s32hd));

    if (!(k & 0x01)) {
        ret.int32x8_ptr[0] = vgetq_lane_s32(src.vect_s32[0], 0);
    }
    if (!(k & 0x02)) {
        ret.int32x8_ptr[1] = vgetq_lane_s32(src.vect_s32[0], 1);
    }
    if (!(k & 0x04)) {
        ret.int32x8_ptr[0x2] = vgetq_lane_s32(src.vect_s32[0], 0x2);
    }
    if (!(k & 0x08)) {
        ret.int32x8_ptr[0x3] = vgetq_lane_s32(src.vect_s32[0], 0x3);
    }

    if (!(k & 0x10)) {
        ret.int32x8_ptr[0x4] = vgetq_lane_s32(src.vect_s32[1], 0);
    }
    if (!(k & 0x20)) {
        ret.int32x8_ptr[0x5] = vgetq_lane_s32(src.vect_s32[1], 1);
    }
    if (!(k & 0x40)) {
        ret.int32x8_ptr[0x6] = vgetq_lane_s32(src.vect_s32[1], 0x2);
    }
    if (!(k & 0x80)) {
        ret.int32x8_ptr[0x7] = vgetq_lane_s32(src.vect_s32[1], 0x3);
    }

    return ret;
}

FUNC_HIDDEN void _mm256_mask_compressstoreu_epi16_neon(void *base_addr, __mmask16 k, __m256i a)
{
    short *p = (short *)base_addr;
    compressstoreu_epi16(&p, k, a.vect_i128[0]);
    compressstoreu_epi16(&p, k >> 0x8, a.vect_i128[1]);
}

FUNC_HIDDEN __mmask32 _mm256_mask_bitshuffle_epi64_mask_neon(__mmask32 k, __m256i b, __m256i c)
{
    __mmask32 res = _mm256_bitshuffle_epi64_mask(b, c);
    return res & k;
}

__m256i _mm256_gf2p8affineinv_epi64_epi8(__m256i x, __m256i a, int b)
{
    __m256i res;
    res.vect_i128[0] = _mm_gf2p8affineinv_epi64_epi8(x.vect_i128[0], a.vect_i128[0], b);
    res.vect_i128[1] = _mm_gf2p8affineinv_epi64_epi8(x.vect_i128[1], a.vect_i128[1], b);
    return res;
}

__m256i _mm256_gf2p8affine_epi64_epi8(__m256i x, __m256i a, int b)
{
    __m256i res;
    res.vect_i128[0] = _mm_gf2p8affine_epi64_epi8(x.vect_i128[0], a.vect_i128[0], b);
    res.vect_i128[1] = _mm_gf2p8affine_epi64_epi8(x.vect_i128[1], a.vect_i128[1], b);
    return res;
}

FUNC_HIDDEN __m256i _mm256_dpwssd_epi32_neon(__m256i src, __m256i a, __m256i b)
{
    __m256i ret;
    int32x4_t a16l = vmovl_s16(vget_low_s16(a.vect_s16[0]));
    int32x4_t a16h = vmovl_s16(vget_high_s16(a.vect_s16[0]));
    int32x4_t b16l = vmovl_s16(vget_low_s16(b.vect_s16[0]));
    int32x4_t b16h = vmovl_s16(vget_high_s16(b.vect_s16[0]));
    int32x4_t a16ld = vmovl_s16(vget_low_s16(a.vect_s16[1]));
    int32x4_t a16hd = vmovl_s16(vget_high_s16(a.vect_s16[1]));
    int32x4_t b16ld = vmovl_s16(vget_low_s16(b.vect_s16[1]));
    int32x4_t b16hd = vmovl_s16(vget_high_s16(b.vect_s16[1]));
    int32x4_t ls = vmulq_s32(a16l, b16l);
    int32x4_t hs = vmulq_s32(a16h, b16h);
    int32x4_t lsd = vmulq_s32(a16ld, b16ld);
    int32x4_t hsd = vmulq_s32(a16hd, b16hd);
    ret.vect_s32[0] = vaddq_s32(src.vect_s32[0], vpaddq_s32(ls, hs));
    ret.vect_s32[1] = vaddq_s32(src.vect_s32[1], vpaddq_s32(lsd, hsd));
    return ret;
}

FUNC_HIDDEN __m256i _mm256_dpbusd_epi32_neon(__m256i src, __m256i a, __m256i b)
{
    __m256i ret;
    int16x8_t a16l = vreinterpretq_s16_u16(vmovl_u8(vget_low_u8(a.vect_u8[0])));
    int16x8_t a16h = vreinterpretq_s16_u16(vmovl_u8(vget_high_u8(a.vect_u8[0])));
    int16x8_t a16ld = vreinterpretq_s16_u16(vmovl_u8(vget_low_u8(a.vect_u8[1])));
    int16x8_t a16hd = vreinterpretq_s16_u16(vmovl_u8(vget_high_u8(a.vect_u8[1])));
    int16x8_t b16l = vmovl_s8(vget_low_s8(b.vect_s8[0]));
    int16x8_t b16h = vmovl_s8(vget_high_s8(b.vect_s8[0]));
    int16x8_t b16ld = vmovl_s8(vget_low_s8(b.vect_s8[1]));
    int16x8_t b16hd = vmovl_s8(vget_high_s8(b.vect_s8[1]));

    int32x4_t s32l = vpaddlq_s16(vmulq_s16(a16l, b16l));
    int32x4_t s32h = vpaddlq_s16(vmulq_s16(a16h, b16h));
    int32x4_t s32ld = vpaddlq_s16(vmulq_s16(a16ld, b16ld));
    int32x4_t s32hd = vpaddlq_s16(vmulq_s16(a16hd, b16hd));
    ret.vect_s32[0] = vaddq_s32(src.vect_s32[0], vpaddq_s32(s32l, s32h));
    ret.vect_s32[1] = vaddq_s32(src.vect_s32[1], vpaddq_s32(s32ld, s32hd));
    return ret;
}

__attribute__((optimize("O0")))
__m256i _mm256_clmulepi64_epi128(__m256i b, __m256i c, const int Imm8)
{
    __m256i res;
    __m128i *pres = (__m128i *)&res;
    uint64_t *pb = (uint64_t *)&b;
    uint64_t *pc = (uint64_t *)&c;

    int index_b = Imm8 & 0x01 ? 1 : 0;
    int index_c = Imm8 & 0x10 ? 1 : 0;
    pres[0] = pcmul128(pb[index_b], pc[index_c]);
    pres[1] = pcmul128(pb[index_b + 0x2], pc[index_c + 0x2]);
    return res;
}

FUNC_HIDDEN __mmask32 _mm256_bitshuffle_epi64_mask_neon(__m256i b, __m256i c)
{
    __mmask16 res1 = _mm_bitshuffle_epi64_mask(b.vect_i128[0], c.vect_i128[0]);
    __mmask16 res2 = _mm_bitshuffle_epi64_mask(b.vect_i128[1], c.vect_i128[1]);
    return (__mmask32)res1 | ((__mmask32)res2 << 0x10);
}

FUNC_HIDDEN __m256i _mm256_permutex2var_epi8_neon(__m256i a, __m256i idx, __m256i b)
{
    __m256i res, resTmpa, resTmpb;
    uint8x16_t ctrl, mask, flag;
    uint8_t arrIdx[0x20];
    int32_t i;
    int8_t arrA[0x20], arrB[0x20], arrTmpa[0x20], arrTmpb[0x20];

    ctrl = vdupq_n_u8(0x1f);
    mask = vdupq_n_u8(0x20);
    flag = vdupq_n_u8(0x01);
    _mm256_vst1q_epi8(arrA, a);
    _mm256_vst1q_epi8(arrB, b);
    _mm256_vst1q_u8_index(arrIdx, idx, ctrl);
    for (i = 0; i < 0x20; ++i) {
        arrTmpa[i] = arrA[arrIdx[i]];
        arrTmpb[i] = arrB[arrIdx[i]];
    }
    resTmpa = _mm256_vld1q_epi8(arrTmpa);
    resTmpb = _mm256_vld1q_epi8(arrTmpb);
    res.vect_s8[0] = vbslq_s8(vtstq_u8(vshrq_n_u8(vandq_u8(mask, idx.vect_u8[0]), 0x5), flag), resTmpb.vect_s8[0],
        resTmpa.vect_s8[0]);
    res.vect_s8[1] = vbslq_s8(vtstq_u8(vshrq_n_u8(vandq_u8(mask, idx.vect_u8[1]), 0x5), flag), resTmpb.vect_s8[1],
        resTmpa.vect_s8[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_permutex2var_epi8_neon(__m256i a, __mmask32 k, __m256i idx, __m256i b)
{
    __m256i tmp, res;
    uint8x16_t vectMask;
    uint8x8_t vectImm[0x4];

    tmp = _mm256_permutex2var_epi8_neon(a, idx, b);
    vectMask = vld1q_u8(g_mask_epi8);
    vectImm[0] = vdup_n_u8(k);
    vectImm[1] = vdup_n_u8(k >> 0x8);
    vectImm[0x2] = vdup_n_u8(k >> 0x10);
    vectImm[0x3] = vdup_n_u8(k >> 0x18);
    res.vect_s8[0] = vbslq_s8(vtstq_u8(vcombine_u8(vectImm[0], vectImm[1]), vectMask), tmp.vect_s8[0], a.vect_s8[0]);
    res.vect_s8[1] =
        vbslq_s8(vtstq_u8(vcombine_u8(vectImm[0x2], vectImm[0x3]), vectMask), tmp.vect_s8[1], a.vect_s8[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_permutex2var_epi8_neon(__mmask32 k, __m256i a, __m256i idx, __m256i b)
{
    __m256i tmp, res;
    uint8x16_t vectMask;
    uint8x8_t vectImm[0x4];
    int8x16_t flag;

    tmp = _mm256_permutex2var_epi8_neon(a, idx, b);
    flag = vdupq_n_s8(0);
    vectMask = vld1q_u8(g_mask_epi8);
    vectImm[0] = vdup_n_u8(k);
    vectImm[1] = vdup_n_u8(k >> 0x8);
    vectImm[0x2] = vdup_n_u8(k >> 0x10);
    vectImm[0x3] = vdup_n_u8(k >> 0x18);
    res.vect_s8[0] = vbslq_s8(vtstq_u8(vcombine_u8(vectImm[0], vectImm[1]), vectMask), tmp.vect_s8[0], flag);
    res.vect_s8[1] = vbslq_s8(vtstq_u8(vcombine_u8(vectImm[0x2], vectImm[0x3]), vectMask), tmp.vect_s8[1], flag);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask2_permutex2var_epi8_neon(__m256i a, __m256i idx, __mmask32 k, __m256i b)
{
    __m256i tmp, res;
    uint8x16_t vectMask;
    uint8x8_t vectImm[0x4];

    tmp = _mm256_permutex2var_epi8_neon(a, idx, b);
    vectMask = vld1q_u8(g_mask_epi8);
    vectImm[0] = vdup_n_u8(k);
    vectImm[1] = vdup_n_u8(k >> 0x8);
    vectImm[0x2] = vdup_n_u8(k >> 0x10);
    vectImm[0x3] = vdup_n_u8(k >> 0x18);
    res.vect_s8[0] = vbslq_s8(vtstq_u8(vcombine_u8(vectImm[0], vectImm[1]), vectMask), tmp.vect_s8[0], idx.vect_s8[0]);
    res.vect_s8[1] =
        vbslq_s8(vtstq_u8(vcombine_u8(vectImm[0x2], vectImm[0x3]), vectMask), tmp.vect_s8[1], idx.vect_s8[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_permutexvar_epi8_neon(__m256i idx, __m256i a)
{
    __m256i res;
    uint8x16_t ctrl;
    uint8_t arrIdx[0x20];
    int32_t i;
    int8_t arrA[0x20], arrTmpa[0x20];

    ctrl = vdupq_n_u8(0x1f);
    _mm256_vst1q_epi8(arrA, a);
    _mm256_vst1q_u8_index(arrIdx, idx, ctrl);
    for (i = 0; i < 0x20; ++i) {
        arrTmpa[i] = arrA[arrIdx[i]];
    }
    res = _mm256_vld1q_epi8(arrTmpa);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_permutexvar_epi8_neon(__m256i src, __mmask32 k, __m256i idx, __m256i a)
{
    __m256i tmp, res;
    uint8x16_t vectMask;
    uint8x8_t vectImm[0x4];

    tmp = _mm256_permutexvar_epi8_neon(idx, a);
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

FUNC_HIDDEN __m256i _mm256_maskz_permutexvar_epi8_neon(__mmask32 k, __m256i idx, __m256i a)
{
    __m256i tmp, res;
    int8x16_t flag;
    uint8x16_t vectMask;
    uint8x8_t vectImm[0x4];

    tmp = _mm256_permutexvar_epi8_neon(idx, a);
    flag = vdupq_n_s8(0);
    vectMask = vld1q_u8(g_mask_epi8);
    vectImm[0] = vdup_n_u8(k);
    vectImm[1] = vdup_n_u8(k >> 0x8);
    vectImm[0x2] = vdup_n_u8(k >> 0x10);
    vectImm[0x3] = vdup_n_u8(k >> 0x18);
    res.vect_s8[0] = vbslq_s8(vtstq_u8(vcombine_u8(vectImm[0], vectImm[1]), vectMask), tmp.vect_s8[0], flag);
    res.vect_s8[1] = vbslq_s8(vtstq_u8(vcombine_u8(vectImm[0x2], vectImm[0x3]), vectMask), tmp.vect_s8[1], flag);

    return res;
}

FUNC_HIDDEN __m256i _mm256_madd52hi_epu64_neon(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    res.vect_i128[0] = _mm_madd52hi_epu64(a.vect_i128[0], b.vect_i128[0], c.vect_i128[0]);
    res.vect_i128[1] = _mm_madd52hi_epu64(a.vect_i128[1], b.vect_i128[1], c.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_madd52hi_epu64_neon(__m256i a, __mmask8 k, __m256i b, __m256i c)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_madd52hi_epu64(a.vect_i128[0], k, b.vect_i128[0], c.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_madd52hi_epu64(a.vect_i128[1], k >> 0x2, b.vect_i128[1], c.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_madd52hi_epu64_neon(__mmask8 k, __m256i a, __m256i b, __m256i c)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_madd52hi_epu64(k, a.vect_i128[0], b.vect_i128[0], c.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_madd52hi_epu64(k >> 0x2, a.vect_i128[1], b.vect_i128[1], c.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_madd52lo_epu64_neon(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    res.vect_i128[0] = _mm_madd52lo_epu64(a.vect_i128[0], b.vect_i128[0], c.vect_i128[0]);
    res.vect_i128[1] = _mm_madd52lo_epu64(a.vect_i128[1], b.vect_i128[1], c.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_madd52lo_epu64_neon(__m256i a, __mmask8 k, __m256i b, __m256i c)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_madd52lo_epu64(a.vect_i128[0], k, b.vect_i128[0], c.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_madd52lo_epu64(a.vect_i128[1], k >> 0x2, b.vect_i128[1], c.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_madd52lo_epu64_neon(__mmask8 k, __m256i a, __m256i b, __m256i c)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_madd52lo_epu64(k, a.vect_i128[0], b.vect_i128[0], c.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_madd52lo_epu64(k >> 0x2, a.vect_i128[1], b.vect_i128[1], c.vect_i128[1]);
    return res;
}

__m256i _mm256_aesdeclast_epi128(__m256i a, __m256i RoundKey)
{
    __m256i res;
    res.vect_i128[0] = _mm_aesdeclast_si128(a.vect_i128[0], RoundKey.vect_i128[0]);
    res.vect_i128[1] = _mm_aesdeclast_si128(a.vect_i128[1], RoundKey.vect_i128[1]);
    return res;
}

__m256i _mm256_aesdec_epi128(__m256i a, __m256i RoundKey)
{
    __m256i res;
    res.vect_i128[0] = _mm_aesdec_si128(a.vect_i128[0], RoundKey.vect_i128[0]);
    res.vect_i128[1] = _mm_aesdec_si128(a.vect_i128[1], RoundKey.vect_i128[1]);
    return res;
}

__m256i _mm256_aesenc_epi128(__m256i a, __m256i RoundKey)
{
    __m256i res;
    res.vect_i128[0] = _mm_aesenc_si128(a.vect_i128[0], RoundKey.vect_i128[0]);
    res.vect_i128[1] = _mm_aesenc_si128(a.vect_i128[1], RoundKey.vect_i128[1]);
    return res;
}

__m256i _mm256_aesenclast_epi128(__m256i a, __m256i RoundKey)
{
    __m256i res;
    res.vect_i128[0] = _mm_aesenclast_si128(a.vect_i128[0], RoundKey.vect_i128[0]);
    res.vect_i128[1] = _mm_aesenclast_si128(a.vect_i128[1], RoundKey.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_dpwssds_epi32_neon(__m256i src, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_dpwssds_epi32(src.vect_i128[0], a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_dpwssds_epi32(src.vect_i128[1], a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_dpwssds_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_dpwssds_epi32(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_dpwssds_epi32(src.vect_i128[1], k >> 0x4, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_dpwssds_epi32_neon(__mmask8 k, __m256i src, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_dpwssds_epi32(k, src.vect_i128[0], a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_dpwssds_epi32(k >> 0x4, src.vect_i128[1], a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_dpbusds_epi32_neon(__m256i src, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_dpbusds_epi32(src.vect_i128[0], a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_dpbusds_epi32(src.vect_i128[1], a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_dpbusds_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_dpbusds_epi32(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_dpbusds_epi32(src.vect_i128[1], k >> 0x4, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_dpbusds_epi32_neon(__mmask8 k, __m256i src, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_dpbusds_epi32(k, src.vect_i128[0], a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_dpbusds_epi32(k >> 0x4, src.vect_i128[1], a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_compress_epi8_neon(__m256i src, __mmask32 k, __m256i a)
{
    int8_t arrayA[0x20];
    int8_t arrayS[0x20];

    vst1q_s8(arrayA, a.vect_s8[0]);
    vst1q_s8(arrayA + 0x10, a.vect_s8[1]);

    vst1q_s8(arrayS, src.vect_s8[0]);
    vst1q_s8(arrayS + 0x10, src.vect_s8[1]);

    return mm256_mask_compress_array_epi8(arrayS, k, arrayA);
}

FUNC_HIDDEN __m256i _mm256_maskz_compress_epi8_neon(__mmask32 k, __m256i a)
{
    int8_t arrayA[0x20];
    int8_t arrayS[0x20] = {0};

    vst1q_s8(arrayA, a.vect_s8[0]);
    vst1q_s8(arrayA + 0x10, a.vect_s8[1]);

    return mm256_mask_compress_array_epi8(arrayS, k, arrayA);
}

FUNC_HIDDEN __m256i _mm256_mask_compress_epi16_neon(__m256i src, __mmask16 k, __m256i a)
{
    int16_t arrayA[0x10];
    int16_t arrayS[0x10];

    vst1q_s16(arrayA, a.vect_s16[0]);
    vst1q_s16(arrayA + 0x8, a.vect_s16[1]);

    vst1q_s16(arrayS, src.vect_s16[0]);
    vst1q_s16(arrayS + 0x8, src.vect_s16[1]);

    return mm256_mask_compress_array_epi16(arrayS, k, arrayA);
}

FUNC_HIDDEN __m256i _mm256_maskz_compress_epi16_neon(__mmask16 k, __m256i a)
{
    int16_t arrayA[0x10];
    int16_t arrayS[0x10] = {0};

    vst1q_s16(arrayA, a.vect_s16[0]);
    vst1q_s16(arrayA + 0x8, a.vect_s16[1]);

    return mm256_mask_compress_array_epi16(arrayS, k, arrayA);
}

FUNC_HIDDEN __m256i _mm256_maskz_expand_epi8_neon(__mmask32 k, __m256i a)
{
    int8_t arrayA[0x20];
    int8_t arrayS[0x20] = {0};

    vst1q_s8(arrayA, a.vect_s8[0]);
    vst1q_s8(arrayA + 0x10, a.vect_s8[1]);

    return mm256_mask_expand_array_epi8(arrayS, k, arrayA);
}

FUNC_HIDDEN __m256i _mm256_maskz_expand_epi16_neon(__mmask16 k, __m256i a)
{
    int16_t arrayA[0x10];
    int16_t arrayS[0x10] = {0};

    vst1q_s16(arrayA, a.vect_s16[0]);
    vst1q_s16(arrayA + 0x8, a.vect_s16[1]);

    return mm256_mask_expand_array_epi16(arrayS, k, arrayA);
}

FUNC_HIDDEN __m256i _mm256_multishift_epi64_epi8_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_i128[0] = _mm_multishift_epi64_epi8(a.vect_i128[0], b.vect_i128[0]);
    resM256i.vect_i128[1] = _mm_multishift_epi64_epi8(a.vect_i128[1], b.vect_i128[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_mask_multishift_epi64_epi8_neon(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_multishift_epi64_epi8(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_multishift_epi64_epi8(src.vect_i128[1], k >> 0x10, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_multishift_epi64_epi8_neon(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_multishift_epi64_epi8(k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_multishift_epi64_epi8(k >> 0x10, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN const FuncListCmpPd g_FunListCmpPd[32] = {
    {_CMP_EQ_OQ, _cmp_eq_oq},   {_CMP_LT_OS, _cmp_lt_os},   {_CMP_LE_OS, _cmp_le_os},   {_CMP_UNORD_Q, _cmp_unord_q},
    {_CMP_NEQ_UQ, _cmp_neq_uq}, {_CMP_NLT_US, _cmp_nlt_us}, {_CMP_NLE_US, _cmp_nle_us}, {_CMP_ORD_Q, _cmp_ord_q},
    {_CMP_EQ_UQ, _cmp_eq_uq},   {_CMP_NGE_US, _cmp_nge_us}, {_CMP_NGT_US, _cmp_ngt_us}, {_CMP_FALSE_OQ, _cmp_false_oq},
    {_CMP_NEQ_OQ, _cmp_neq_oq}, {_CMP_GE_OS, _cmp_ge_os},   {_CMP_GT_OS, _cmp_gt_os},   {_CMP_TRUE_UQ, _cmp_true_uq},
    {_CMP_EQ_OS, _cmp_eq_os},   {_CMP_LT_OQ, _cmp_lt_oq},   {_CMP_LE_OQ, _cmp_le_oq},   {_CMP_UNORD_S, _cmp_unord_s},
    {_CMP_NEQ_US, _cmp_neq_us}, {_CMP_NLT_UQ, _cmp_nlt_uq}, {_CMP_NLE_UQ, _cmp_nle_uq}, {_CMP_ORD_S, _cmp_ord_s},
    {_CMP_EQ_US, _cmp_eq_us},   {_CMP_NGE_UQ, _cmp_nge_uq}, {_CMP_NGT_UQ, _cmp_ngt_uq}, {_CMP_FALSE_OS, _cmp_false_os},
    {_CMP_NEQ_OS, _cmp_neq_os}, {_CMP_GE_OQ, _cmp_ge_oq},   {_CMP_GT_OQ, _cmp_gt_oq},   {_CMP_TRUE_US, _cmp_true_us}
};

FUNC_HIDDEN const FuncListCmpPs g_FunListCmpPs[32] = {
    {_CMP_EQ_OQ, _cmp_eq_oq_ps},       {_CMP_LT_OS, _cmp_lt_os_ps},     {_CMP_LE_OS, _cmp_le_os_ps},
    {_CMP_UNORD_Q, _cmp_unord_q_ps},   {_CMP_NEQ_UQ, _cmp_neq_uq_ps},   {_CMP_NLT_US, _cmp_nlt_us_ps},
    {_CMP_NLE_US, _cmp_nle_us_ps},     {_CMP_ORD_Q, _cmp_ord_q_ps},     {_CMP_EQ_UQ, _cmp_eq_uq_ps},
    {_CMP_NGE_US, _cmp_nge_us_ps},     {_CMP_NGT_US, _cmp_ngt_us_ps},   {_CMP_FALSE_OQ, _cmp_false_oq_ps},
    {_CMP_NEQ_OQ, _cmp_neq_oq_ps},     {_CMP_GE_OS, _cmp_ge_os_ps},     {_CMP_GT_OS, _cmp_gt_os_ps},
    {_CMP_TRUE_UQ, _cmp_true_uq_ps},   {_CMP_EQ_OS, _cmp_eq_os_ps},     {_CMP_LT_OQ, _cmp_lt_oq_ps},
    {_CMP_LE_OQ, _cmp_le_oq_ps},       {_CMP_UNORD_S, _cmp_unord_s_ps}, {_CMP_NEQ_US, _cmp_neq_us_ps},
    {_CMP_NLT_UQ, _cmp_nlt_uq_ps},     {_CMP_NLE_UQ, _cmp_nle_uq_ps},   {_CMP_ORD_S, _cmp_ord_s_ps},
    {_CMP_EQ_US, _cmp_eq_us_ps},       {_CMP_NGE_UQ, _cmp_nge_uq_ps},   {_CMP_NGT_UQ, _cmp_ngt_uq_ps},
    {_CMP_FALSE_OS, _cmp_false_os_ps}, {_CMP_NEQ_OS, _cmp_neq_os_ps},   {_CMP_GE_OQ, _cmp_ge_oq_ps},
    {_CMP_GT_OQ, _cmp_gt_oq_ps},       {_CMP_TRUE_US, _cmp_true_us_ps}
};

FUNC_HIDDEN __m256i _mm256_loadu_si256_neon(__m256i const * mem_addr)
{
    __m256i ret;
    ret.vect_i128[0] = _mm_loadu_si128((__m128i const *)mem_addr);
    ret.vect_i128[1] = _mm_loadu_si128((__m128i const *)mem_addr + 1);
    return ret;
}

FUNC_HIDDEN __m256i _mm256_slli_epi32_neon(__m256i a, int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_slli_epi32(a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_slli_epi32(a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_srli_epi32_neon(__m256i a, int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_srli_epi32(a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_srli_epi32(a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_slli_epi64_neon(__m256i a, int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_slli_epi64(a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_slli_epi64(a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_srlv_epi32_neon(__m256i a, __m256i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_srlv_epi32(a.vect_i128[0], count.vect_i128[0]);
    res.vect_i128[1] = _mm_srlv_epi32(a.vect_i128[1], count.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_sllv_epi32_neon(__m256i a, __m256i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_sllv_epi32(a.vect_i128[0], count.vect_i128[0]);
    res.vect_i128[1] = _mm_sllv_epi32(a.vect_i128[1], count.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_rolv_epi32_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_rolv_epi32(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_rolv_epi32(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_rorv_epi32_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_rorv_epi32(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_rorv_epi32(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_unpackhi_epi32_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_unpackhi_epi32(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_unpackhi_epi32(a.vect_i128[1], b.vect_i128[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_ternarylogic_epi32_neon(__m256i a, __m256i b, __m256i c, int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_ternarylogic_epi32(a.vect_i128[0], b.vect_i128[0], c.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_ternarylogic_epi32(a.vect_i128[1], b.vect_i128[1], c.vect_i128[1], imm8);

    return res;
}

FUNC_HIDDEN __m256i _mm256_i32gather_epi32_neon(int const * base_addr, __m256i vindex, const int scale)
{
    __m256i res;
    res.vect_i128[0] = _mm_i32gather_epi32(base_addr, vindex.vect_i128[0], scale);
    res.vect_i128[1] = _mm_i32gather_epi32(base_addr, vindex.vect_i128[1], scale);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mmask_i32gather_epi32_neon(__m256i src, __mmask8 k, __m256i vindex, void const * base_addr,
    const int scale)
{
    __m256i res;

    res.vect_i128[0] = _mm_mmask_i32gather_epi32(src.vect_i128[0], k, vindex.vect_i128[0], base_addr, scale);
    res.vect_i128[1] = _mm_mmask_i32gather_epi32(src.vect_i128[1], k >> 0x4, vindex.vect_i128[1], base_addr, scale);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_i32gather_epi32_neon(__m256i src, int const * base_addr, __m256i vindex, __m256i mask,
    const int scale)
{
    __m256i res;

    res.vect_i128[0] =
        _mm_mask_i32gather_epi32(src.vect_i128[0], base_addr, vindex.vect_i128[0], mask.vect_i128[0], scale);
    res.vect_i128[1] =
        _mm_mask_i32gather_epi32(src.vect_i128[1], base_addr, vindex.vect_i128[1], mask.vect_i128[1], scale);

    return res;
}

FUNC_HIDDEN void _mm256_mask_i32scatter_epi32_neon(void *base_addr, __mmask8 k, __m256i vindex, __m256i a,
    const int scale)
{
    _mm_mask_i32scatter_epi32(base_addr, k, vindex.vect_i128[0], a.vect_i128[0], scale);
    _mm_mask_i32scatter_epi32(base_addr, k >> 0x4, vindex.vect_i128[1], a.vect_i128[1], scale);
}

FUNC_HIDDEN void _mm256_storeu_si256_neon(__m256i *mem_addr, __m256i a)
{
    _mm_storeu_si128((__m128i *)mem_addr, a.vect_i128[0]);
    _mm_storeu_si128((__m128i *)mem_addr + 1, a.vect_i128[1]);
}

FUNC_HIDDEN void _mm256_stream_si256_neon(__m256i *mem_addr, __m256i a)
{
    _mm_stream_si128((__m128i *)mem_addr, a.vect_i128[0]);
    _mm_stream_si128((__m128i *)mem_addr + 1, a.vect_i128[1]);
}

FUNC_HIDDEN __m256i _mm256_sll_epi32_neon(__m256i a, __m128i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_sll_epi32(a.vect_i128[0], count);
    res.vect_i128[1] = _mm_sll_epi32(a.vect_i128[1], count);
    return res;
}

FUNC_HIDDEN __m256d _mm256_cvtepi32_pd_neon(__m128i a)
{
    __m256d res = _mm_setzero_f256_pd();
    res.vect_f64[0] = vsetq_lane_f64((double)vgetq_lane_s32(a.vect_s32, 0), res.vect_f64[0], 0);
    res.vect_f64[0] = vsetq_lane_f64((double)vgetq_lane_s32(a.vect_s32, 1), res.vect_f64[0], 1);
    res.vect_f64[1] = vsetq_lane_f64((double)vgetq_lane_s32(a.vect_s32, 0x2), res.vect_f64[1], 0);
    res.vect_f64[1] = vsetq_lane_f64((double)vgetq_lane_s32(a.vect_s32, 0x3), res.vect_f64[1], 1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mulhrs_epi16_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mulhrs_epi16(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mulhrs_epi16(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mullo_epi64_neon(__m256i a, __m256i b)
{
    int64_t tmp[0x4];
    tmp[0] = vgetq_lane_s64(a.vect_s64[0], 0) * vgetq_lane_s64(b.vect_s64[0], 0);
    tmp[1] = vgetq_lane_s64(a.vect_s64[0], 1) * vgetq_lane_s64(b.vect_s64[0], 1);
    tmp[0x2] = vgetq_lane_s64(a.vect_s64[1], 0) * vgetq_lane_s64(b.vect_s64[1], 0);
    tmp[0x3] = vgetq_lane_s64(a.vect_s64[1], 1) * vgetq_lane_s64(b.vect_s64[1], 1);
    __m256i res = _mm256_set_epi64x(tmp[0x3], tmp[0x2], tmp[1], tmp[0]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mulhi_epu16_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mulhi_epu16(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mulhi_epu16(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_div_epu64_neon(__m256i a, __m256i b)
{
    uint64_t tmp[0x4];
    tmp[0] = vgetq_lane_u64(a.vect_u64[0], 0) / vgetq_lane_u64(b.vect_u64[0], 0);
    tmp[1] = vgetq_lane_u64(a.vect_u64[0], 1) / vgetq_lane_u64(b.vect_u64[0], 1);
    tmp[0x2] = vgetq_lane_u64(a.vect_u64[1], 0) / vgetq_lane_u64(b.vect_u64[1], 0);
    tmp[0x3] = vgetq_lane_u64(a.vect_u64[1], 1) / vgetq_lane_u64(b.vect_u64[1], 1);
    __m256i res = _mm256_set_epi64x(tmp[0x3], tmp[0x2], tmp[1], tmp[0]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_div_epu32_neon(__m256i a, __m256i b)
{
    uint32_t tmp[0x8];
    tmp[0] = vgetq_lane_u32(a.vect_u32[0], 0) / vgetq_lane_u32(b.vect_u32[0], 0);
    tmp[1] = vgetq_lane_u32(a.vect_u32[0], 1) / vgetq_lane_u32(b.vect_u32[0], 1);
    tmp[0x2] = vgetq_lane_u32(a.vect_u32[0], 0x2) / vgetq_lane_u32(b.vect_u32[0], 0x2);
    tmp[0x3] = vgetq_lane_u32(a.vect_u32[0], 0x3) / vgetq_lane_u32(b.vect_u32[0], 0x3);
    tmp[0x4] = vgetq_lane_u32(a.vect_u32[1], 0) / vgetq_lane_u32(b.vect_u32[1], 0);
    tmp[0x5] = vgetq_lane_u32(a.vect_u32[1], 1) / vgetq_lane_u32(b.vect_u32[1], 1);
    tmp[0x6] = vgetq_lane_u32(a.vect_u32[1], 0x2) / vgetq_lane_u32(b.vect_u32[1], 0x2);
    tmp[0x7] = vgetq_lane_u32(a.vect_u32[1], 0x3) / vgetq_lane_u32(b.vect_u32[1], 0x3);
    __m256i res = _mm256_set_epi32(tmp[0x7], tmp[0x6], tmp[0x5], tmp[0x4], tmp[0x3], tmp[0x2], tmp[1], tmp[0]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_div_epi64_neon(__m256i a, __m256i b)
{
    int64_t tmp[0x4];
    tmp[0] = vgetq_lane_s64(a.vect_s64[0], 0) / vgetq_lane_s64(b.vect_s64[0], 0);
    tmp[1] = vgetq_lane_s64(a.vect_s64[0], 1) / vgetq_lane_s64(b.vect_s64[0], 1);
    tmp[0x2] = vgetq_lane_s64(a.vect_s64[1], 0) / vgetq_lane_s64(b.vect_s64[1], 0);
    tmp[0x3] = vgetq_lane_s64(a.vect_s64[1], 1) / vgetq_lane_s64(b.vect_s64[1], 1);
    __m256i res = _mm256_set_epi64x(tmp[0x3], tmp[0x2], tmp[1], tmp[0]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_div_epi32_neon(__m256i a, __m256i b)
{
    int32_t tmp[0x8];
    tmp[0] = vgetq_lane_s32(a.vect_s32[0], 0) / vgetq_lane_s32(b.vect_s32[0], 0);
    tmp[1] = vgetq_lane_s32(a.vect_s32[0], 1) / vgetq_lane_s32(b.vect_s32[0], 1);
    tmp[0x2] = vgetq_lane_s32(a.vect_s32[0], 0x2) / vgetq_lane_s32(b.vect_s32[0], 0x2);
    tmp[0x3] = vgetq_lane_s32(a.vect_s32[0], 0x3) / vgetq_lane_s32(b.vect_s32[0], 0x3);
    tmp[0x4] = vgetq_lane_s32(a.vect_s32[1], 0) / vgetq_lane_s32(b.vect_s32[1], 0);
    tmp[0x5] = vgetq_lane_s32(a.vect_s32[1], 1) / vgetq_lane_s32(b.vect_s32[1], 1);
    tmp[0x6] = vgetq_lane_s32(a.vect_s32[1], 0x2) / vgetq_lane_s32(b.vect_s32[1], 0x2);
    tmp[0x7] = vgetq_lane_s32(a.vect_s32[1], 0x3) / vgetq_lane_s32(b.vect_s32[1], 0x3);
    __m256i res = _mm256_set_epi32(tmp[0x7], tmp[0x6], tmp[0x5], tmp[0x4], tmp[0x3], tmp[0x2], tmp[1], tmp[0]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_conflict_epi32_neon(__m256i a)
{
    int32_t j, k;
    uint32_t tempValue;
    int32_t arr_src[0x8];
    int32_t arr_dst[0x8];
    _mm256_storeu_si256((__m256i *)&arr_src, a);
    for (j = 0; j <= 0x7; j++) {
        tempValue = 0;
        for (k = 0; k <= j - 1; k++) {
            uint32_t x = (arr_src[j] == arr_src[k]) ? 1 : 0;
            tempValue = tempValue | (x << k);
        }
        arr_dst[j] = tempValue;
    }
    return _mm256_loadu_si256_neon((__m256i *)&arr_dst);
}

FUNC_HIDDEN __m256i _mm256_conflict_epi64_neon(__m256i a)
{
    int64_t j, k;
    uint64_t tempValue;
    int64_t arr_src[0x4];
    int64_t arr_dst[0x4];
    _mm256_storeu_si256((__m256i *)&arr_src, a);
    for (j = 0; j <= 0x3; j++) {
        tempValue = 0;
        for (k = 0; k <= j - 1; k++) {
            uint64_t x = (arr_src[j] == arr_src[k]) ? 1 : 0;
            tempValue = tempValue | (x << k);
        }
        arr_dst[j] = tempValue;
    }
    return _mm256_loadu_si256_neon((__m256i *)&arr_dst);
}

FUNC_HIDDEN __m256i _mm256_mulhi_epi16_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mulhi_epi16(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mulhi_epi16(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_conflict_epi64_neon(__m256i src, __mmask8 k, __m256i a)
{
    __m256i dst = _mm256_conflict_epi64_neon(a);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x2];
    flag[0] = vtstq_u64(vdupq_n_u64(k), mask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), mask);
    dst.vect_s64[0] = vbslq_s64(flag[0], dst.vect_s64[0], src.vect_s64[0]);
    dst.vect_s64[1] = vbslq_s64(flag[1], dst.vect_s64[1], src.vect_s64[1]);
    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_conflict_epi32_neon(__m256i src, __mmask8 k, __m256i a)
{
    __m256i dst = _mm256_conflict_epi32_neon(a);
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x2];
    flag[0] = vtstq_u32(vdupq_n_u32(k), mask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), mask);
    dst.vect_s32[0] = vbslq_s32(flag[0], dst.vect_s32[0], src.vect_s32[0]);
    dst.vect_s32[1] = vbslq_s32(flag[1], dst.vect_s32[1], src.vect_s32[1]);
    return dst;
}

FUNC_HIDDEN __m256i _mm256_permutex2var_epi32_neon(__m256i a, __m256i idx, __m256i b)
{
    __m256i res, resTmpa, resTmpb;
    uint32x4_t ctrl, mask, flag;
    uint32_t arrIdx[0x8];
    int32_t i;
    int32_t arrA[0x8], arrB[0x8], arrTmpa[0x8], arrTmpb[0x8];

    ctrl = vdupq_n_u32(0x07);
    mask = vdupq_n_u32(0x08);
    flag = vdupq_n_u32(0x01);
    _mm256_vst1q_epi32(arrA, a);
    _mm256_vst1q_epi32(arrB, b);
    _mm256_vst1q_u32_index(arrIdx, idx, ctrl);
    for (i = 0; i < 0x8; ++i) {
        arrTmpa[i] = arrA[arrIdx[i]];
        arrTmpb[i] = arrB[arrIdx[i]];
    }
    resTmpa = _mm256_vld1q_epi32(arrTmpa);
    resTmpb = _mm256_vld1q_epi32(arrTmpb);
    res.vect_s32[0] = vbslq_s32(vtstq_u32(vshrq_n_u32(vandq_u32(mask, idx.vect_u32[0]), 0x3), flag),
        resTmpb.vect_s32[0], resTmpa.vect_s32[0]);
    res.vect_s32[1] = vbslq_s32(vtstq_u32(vshrq_n_u32(vandq_u32(mask, idx.vect_u32[1]), 0x3), flag),
        resTmpb.vect_s32[1], resTmpa.vect_s32[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_permutevar8x32_epi32_neon(__m256i a, __m256i idx)
{
    __m256i res;
    uint32x4_t ctrl;
    int32_t i, arrA[0x8], arrRes[0x8];
    uint32_t arrIdx[0x8];

    ctrl = vdupq_n_u32(0x07);
    vst1q_s32(arrA, a.vect_s32[0]);
    vst1q_s32(arrA + 0x4, a.vect_s32[1]);
    _mm256_vst1q_u32_index(arrIdx, idx, ctrl);
    for (i = 0; i < 0x8; ++i) {
        arrRes[i] = arrA[arrIdx[i]];
    }
    res.vect_s32[0] = vld1q_s32(arrRes);
    res.vect_s32[1] = vld1q_s32(arrRes + 0x4);

    return res;
}

FUNC_HIDDEN __m256 _mm256_permutevar8x32_ps_neon(__m256 a, __m256i idx)
{
    __m256 res;
    uint32x4_t ctrl;
    int32_t i;
    float32_t arrA[0x8], arrRes[0x8];
    uint32_t arrIdx[0x8];

    ctrl = vdupq_n_u32(0x07);
    _mm256_vst1q_ps(arrA, a);
    _mm256_vst1q_u32_index(arrIdx, idx, ctrl);
    for (i = 0; i < 0x8; ++i) {
        arrRes[i] = arrA[arrIdx[i]];
    }
    res.vect_f32[0] = vld1q_f32(arrRes);
    res.vect_f32[1] = vld1q_f32(arrRes + 0x4);

    return res;
}

FUNC_HIDDEN __m256i _mm256_permutex2var_epi16_neon(__m256i a, __m256i idx, __m256i b)
{
    __m256i res, resTmpa, resTmpb;
    uint16x8_t ctrl, mask, flag;
    uint16_t arrIdx[0x10];
    int32_t i;
    int16_t arrA[0x10], arrB[0x10], arrTmpa[0x10], arrTmpb[0x10];

    ctrl = vdupq_n_u16(0x0f);
    mask = vdupq_n_u16(0x10);
    flag = vdupq_n_u16(0x01);
    _mm256_vst1q_epi16(arrA, a);
    _mm256_vst1q_epi16(arrB, b);
    _mm256_vst1q_u16_index(arrIdx, idx, ctrl);
    for (i = 0; i < 0x10; ++i) {
        arrTmpa[i] = arrA[arrIdx[i]];
        arrTmpb[i] = arrB[arrIdx[i]];
    }
    resTmpa = _mm256_vld1q_epi16(arrTmpa);
    resTmpb = _mm256_vld1q_epi16(arrTmpb);
    res.vect_s16[0] = vbslq_s16(vtstq_u16(vshrq_n_u16(vandq_u16(mask, idx.vect_u16[0]), 0x4), flag),
        resTmpb.vect_s16[0], resTmpa.vect_s16[0]);
    res.vect_s16[1] = vbslq_s16(vtstq_u16(vshrq_n_u16(vandq_u16(mask, idx.vect_u16[1]), 0x4), flag),
        resTmpb.vect_s16[1], resTmpa.vect_s16[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_permutex2var_epi16_neon(__m256i a, __mmask16 k, __m256i idx, __m256i b)
{
    __m256i tmp, res;
    uint16x8_t vectMask, vectImm;

    tmp = _mm256_permutex2var_epi16(a, idx, b);
    vectMask = vld1q_u16(g_mask_epi16);
    vectImm = vdupq_n_u16(k);
    res.vect_s16[0] = vbslq_s16(vtstq_u16(vectImm, vectMask), tmp.vect_s16[0], a.vect_s16[0]);
    res.vect_s16[1] = vbslq_s16(vtstq_u16(vshrq_n_u16(vectImm, 0x8), vectMask), tmp.vect_s16[1], a.vect_s16[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_permutex2var_epi16_neon(__mmask16 k, __m256i a, __m256i idx, __m256i b)
{
    __m256i tmp, res;
    uint16x8_t vectMask, vectImm;
    int16x8_t flag;

    tmp = _mm256_permutex2var_epi16(a, idx, b);
    flag = vdupq_n_s16(0);
    vectMask = vld1q_u16(g_mask_epi16);
    vectImm = vdupq_n_u16(k);
    res.vect_s16[0] = vbslq_s16(vtstq_u16(vectImm, vectMask), tmp.vect_s16[0], flag);
    res.vect_s16[1] = vbslq_s16(vtstq_u16(vshrq_n_u16(vectImm, 0x8), vectMask), tmp.vect_s16[1], flag);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask2_permutex2var_epi16_neon(__m256i a, __m256i idx, __mmask16 k, __m256i b)
{
    __m256i tmp, res;
    uint16x8_t vectMask, vectImm;

    tmp = _mm256_permutex2var_epi16(a, idx, b);
    vectMask = vld1q_u16(g_mask_epi16);
    vectImm = vdupq_n_u16(k);
    res.vect_s16[0] = vbslq_s16(vtstq_u16(vectImm, vectMask), tmp.vect_s16[0], idx.vect_s16[0]);
    res.vect_s16[1] = vbslq_s16(vtstq_u16(vshrq_n_u16(vectImm, 0x8), vectMask), tmp.vect_s16[1], idx.vect_s16[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_permutex2var_epi32_neon(__m256i a, __mmask8 k, __m256i idx, __m256i b)
{
    __m256i tmp, res;
    uint32x4_t vectMask, vectImm;

    tmp = _mm256_permutex2var_epi32_neon(a, idx, b);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_s32[0] = vbslq_s32(vtstq_u32(vectImm, vectMask), tmp.vect_s32[0], a.vect_s32[0]);
    res.vect_s32[1] = vbslq_s32(vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask), tmp.vect_s32[1], a.vect_s32[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_permutex2var_epi32_neon(__mmask8 k, __m256i a, __m256i idx, __m256i b)
{
    __m256i tmp, res;
    uint32x4_t vectMask, vectImm;
    int32x4_t flag;

    tmp = _mm256_permutex2var_epi32_neon(a, idx, b);
    flag = vdupq_n_s32(0);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_s32[0] = vbslq_s32(vtstq_u32(vectImm, vectMask), tmp.vect_s32[0], flag);
    res.vect_s32[1] = vbslq_s32(vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask), tmp.vect_s32[1], flag);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask2_permutex2var_epi32_neon(__m256i a, __m256i idx, __mmask8 k, __m256i b)
{
    __m256i tmp, res;
    uint32x4_t vectMask, vectImm;

    tmp = _mm256_permutex2var_epi32_neon(a, idx, b);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_s32[0] = vbslq_s32(vtstq_u32(vectImm, vectMask), tmp.vect_s32[0], idx.vect_s32[0]);
    res.vect_s32[1] = vbslq_s32(vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask), tmp.vect_s32[1], idx.vect_s32[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_permutex2var_epi64_neon(__m256i a, __m256i idx, __m256i b)
{
    __m256i res, resTmpa, resTmpb;
    uint64x2_t ctrl, mask, flag;
    uint64_t arrIdx[0x4];
    int32_t i;
    int64_t arrA[0x4], arrB[0x4], arrTmpa[0x4], arrTmpb[0x4];

    ctrl = vdupq_n_u64(0x03);
    mask = vdupq_n_u64(0x04);
    flag = vdupq_n_u64(0x01);
    vst1q_s64(arrA, a.vect_s64[0]);
    vst1q_s64(arrA + 0x2, a.vect_s64[1]);
    vst1q_s64(arrB, b.vect_s64[0]);
    vst1q_s64(arrB + 0x2, b.vect_s64[1]);
    _mm256_vst1q_u64_index(arrIdx, idx, ctrl);
    for (i = 0; i < 0x4; ++i) {
        arrTmpa[i] = arrA[arrIdx[i]];
        arrTmpb[i] = arrB[arrIdx[i]];
    }
    resTmpa.vect_s64[0] = vld1q_s64(arrTmpa);
    resTmpa.vect_s64[1] = vld1q_s64(arrTmpa + 0x2);
    resTmpb.vect_s64[0] = vld1q_s64(arrTmpb);
    resTmpb.vect_s64[1] = vld1q_s64(arrTmpb + 0x2);
    res.vect_s64[0] = vbslq_s64(vtstq_u64(vshrq_n_u64(vandq_u64(mask, idx.vect_u64[0]), 0x2), flag),
        resTmpb.vect_s64[0], resTmpa.vect_s64[0]);
    res.vect_s64[1] = vbslq_s64(vtstq_u64(vshrq_n_u64(vandq_u64(mask, idx.vect_u64[1]), 0x2), flag),
        resTmpb.vect_s64[1], resTmpa.vect_s64[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_permutex2var_epi64_neon(__m256i a, __mmask8 k, __m256i idx, __m256i b)
{
    __m256i tmp, res;
    uint64x2_t vectMask, vectImm;

    tmp = _mm256_permutex2var_epi64_neon(a, idx, b);
    vectMask = vld1q_u64(g_mask_epi64);
    vectImm = vdupq_n_u64(k);
    res.vect_s64[0] = vbslq_s64(vtstq_u64(vectImm, vectMask), tmp.vect_s64[0], a.vect_s64[0]);
    res.vect_s64[1] = vbslq_s64(vtstq_u64(vshrq_n_u64(vectImm, 0x2), vectMask), tmp.vect_s64[1], a.vect_s64[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask2_permutex2var_epi64_neon(__m256i a, __m256i idx, __mmask8 k, __m256i b)
{
    __m256i tmp, res;
    uint64x2_t vectMask, vectImm;

    tmp = _mm256_permutex2var_epi64_neon(a, idx, b);
    vectMask = vld1q_u64(g_mask_epi64);
    vectImm = vdupq_n_u64(k);
    res.vect_s64[0] = vbslq_s64(vtstq_u64(vectImm, vectMask), tmp.vect_s64[0], idx.vect_s64[0]);
    res.vect_s64[1] = vbslq_s64(vtstq_u64(vshrq_n_u64(vectImm, 0x2), vectMask), tmp.vect_s64[1], idx.vect_s64[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_permutex2var_epi64_neon(__mmask8 k, __m256i a, __m256i idx, __m256i b)
{
    __m256i tmp, res;
    uint64x2_t vectMask, vectImm;
    int64x2_t flag;

    tmp = _mm256_permutex2var_epi64_neon(a, idx, b);
    flag = vdupq_n_s64(0);
    vectMask = vld1q_u64(g_mask_epi64);
    vectImm = vdupq_n_u64(k);
    res.vect_s64[0] = vbslq_s64(vtstq_u64(vectImm, vectMask), tmp.vect_s64[0], flag);
    res.vect_s64[1] = vbslq_s64(vtstq_u64(vshrq_n_u64(vectImm, 0x2), vectMask), tmp.vect_s64[1], flag);

    return res;
}

FUNC_HIDDEN __m256 _mm256_permutevar_ps_neon(__m256 a, __m256i b)
{
    float32_t ca1[0x4], ca2[0x4], cr[0x8];
    int32_t cb1[0x4], cb2[0x4];
    int32x4_t ctrl;
    int32x4_t ctrlmask[0x2];
    ctrl = vdupq_n_s32(0x3);
    ctrlmask[0] = vandq_s32(ctrl, b.vect_s32[0]);
    ctrlmask[1] = vandq_s32(ctrl, b.vect_s32[1]);
    vst1q_f32(ca1, a.vect_f32[0]);
    vst1q_f32(ca2, a.vect_f32[1]);
    vst1q_s32(cb1, ctrlmask[0]);
    vst1q_s32(cb2, ctrlmask[1]);
    cr[0] = ca1[cb1[0]];
    cr[1] = ca1[cb1[1]];
    cr[0x2] = ca1[cb1[0x2]];
    cr[0x3] = ca1[cb1[0x3]];
    cr[0x4] = ca2[cb2[0]];
    cr[0x5] = ca2[cb2[1]];
    cr[0x6] = ca2[cb2[0x2]];
    cr[0x7] = ca2[cb2[0x3]];
    __m256 res;
    res.vect_f32[0] = vld1q_f32(cr);
    res.vect_f32[1] = vld1q_f32(cr + 0x4);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_permutevar_ps_neon(__m256 src, __mmask8 k, __m256 a, __m256i b)
{
    __m256 tmp, res;
    uint32x4_t vectMask, vectImm;

    tmp = _mm256_permutevar_ps(a, b);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_f32[0] = vbslq_f32(vtstq_u32(vectImm, vectMask), tmp.vect_f32[0], src.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask), tmp.vect_f32[1], src.vect_f32[1]);

    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_permutevar_ps_neon(__mmask8 k, __m256 a, __m256i b)
{
    __m256 tmp, res;
    float32x4_t flag;
    uint32x4_t vectMask, vectImm;

    tmp = _mm256_permutevar_ps(a, b);
    flag = vdupq_n_f32(0.0);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_f32[0] = vbslq_f32(vtstq_u32(vectImm, vectMask), tmp.vect_f32[0], flag);
    res.vect_f32[1] = vbslq_f32(vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask), tmp.vect_f32[1], flag);

    return res;
}

FUNC_HIDDEN __m256d _mm256_permute4x64_pd_neon(__m256d a, const int imm8)
{
    __m256d res = { 0.0 };
    float64_t ptrA[0x4];
    vst1q_f64(ptrA, a.vect_f64[0]);
    vst1q_f64(ptrA + 0x2, a.vect_f64[1]);
    const int id0 = imm8 & 0x03;
    const int id1 = (imm8 >> 0x2) & 0x03;
    const int id2 = (imm8 >> 0x4) & 0x03;
    const int id3 = (imm8 >> 0x6) & 0x03;
    res.vect_f64[0] = vsetq_lane_f64(ptrA[id0], res.vect_f64[0], 0);
    res.vect_f64[0] = vsetq_lane_f64(ptrA[id1], res.vect_f64[0], 1);
    res.vect_f64[1] = vsetq_lane_f64(ptrA[id2], res.vect_f64[1], 0);
    res.vect_f64[1] = vsetq_lane_f64(ptrA[id3], res.vect_f64[1], 1);
    return res;
}

FUNC_HIDDEN __m256d _mm256_permute2f128_pd_neon(__m256d a, __m256d b, int imm8)
{
    __m256d res = { 0.0 };
    int bit0 = imm8 & 0x1;
    int bit1 = imm8 & 0x2;
    int bit3 = imm8 & 0x8;

    if (bit1 == 0) {
        res.vect_f64[0] = a.vect_f64[bit0];
    } else {
        res.vect_f64[0] = b.vect_f64[bit0];
    }
    if (bit3) {
        res.vect_f64[0] = vdupq_n_f64(0.0);
    }
    bit0 = (imm8 & 0x10) >> 0x4, bit1 = imm8 & 0x20, bit3 = imm8 & 0x80;
    if (bit1 == 0) {
        res.vect_f64[1] = a.vect_f64[bit0];
    } else {
        res.vect_f64[1] = b.vect_f64[bit0];
    }
    if (bit3) {
        res.vect_f64[1] = vdupq_n_f64(0);
    }
    return res;
}

FUNC_HIDDEN __m256 _mm256_permute2f128_ps_neon(__m256 a, __m256 b, int imm8)
{
    __m256 res;
    int bit0 = imm8 & 0x1;
    int bit1 = imm8 & 0x2;
    int bit3 = imm8 & 0x8;

    if (bit1 == 0) {
        res.vect_f32[0] = a.vect_f32[bit0];
    } else {
        res.vect_f32[0] = b.vect_f32[bit0];
    }
    if (bit3) {
        res.vect_f32[0] = vdupq_n_f32(0.0);
    }
    bit0 = (imm8 & 0x10) >> 0x4, bit1 = imm8 & 0x20, bit3 = imm8 & 0x80;
    if (bit1 == 0) {
        res.vect_f32[1] = a.vect_f32[bit0];
    } else {
        res.vect_f32[1] = b.vect_f32[bit0];
    }
    if (bit3) {
        res.vect_f32[1] = vdupq_n_f32(0);
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_permute2x128_si256_neon(__m256i a, __m256i b, const int imm8)
{
    __m256i res;
    int bit0 = imm8 & 0x1;
    int bit1 = imm8 & 0x2;
    int bit3 = imm8 & 0x8;

    if (bit1 == 0) {
        res.vect_s32[0] = a.vect_s32[bit0];
    } else {
        res.vect_s32[0] = b.vect_s32[bit0];
    }
    if (bit3) {
        res.vect_s32[0] = vdupq_n_s32(0);
    }
    bit0 = (imm8 & 0x10) >> 0x4, bit1 = imm8 & 0x20, bit3 = imm8 & 0x80;
    if (bit1 == 0) {
        res.vect_s32[1] = a.vect_s32[bit0];
    } else {
        res.vect_s32[1] = b.vect_s32[bit0];
    }
    if (bit3) {
        res.vect_s32[1] = vdupq_n_s32(0);
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_permute2f128_si256_neon(__m256i a, __m256i b, int imm8)
{
    __m256i res;
    int bit0 = imm8 & 0x1;
    int bit1 = imm8 & 0x2;
    int bit3 = imm8 & 0x8;

    if (bit1 == 0) {
        res.vect_s32[0] = a.vect_s32[bit0];
    } else {
        res.vect_s32[0] = b.vect_s32[bit0];
    }
    if (bit3) {
        res.vect_s32[0] = vdupq_n_s32(0);
    }
    bit0 = (imm8 & 0x10) >> 0x4, bit1 = imm8 & 0x20, bit3 = imm8 & 0x80;
    if (bit1 == 0) {
        res.vect_s32[1] = a.vect_s32[bit0];
    } else {
        res.vect_s32[1] = b.vect_s32[bit0];
    }
    if (bit3) {
        res.vect_s32[1] = vdupq_n_s32(0);
    }
    return res;
}

FUNC_HIDDEN __m256d _mm256_permute_pd_neon(__m256d a, int imm8)
{
    __m256d res;
    res.vect_f128[0] = _mm_permute_pd(a.vect_f128[0], imm8 & 0x03);
    res.vect_f128[1] = _mm_permute_pd(a.vect_f128[1], (imm8 >> 0x2) & 0x03);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_permute_pd_neon(__m256d src, __mmask8 k, __m256d a, const int imm8)
{
    __m256d res, tmp;
    tmp = _mm256_permute_pd_neon(a, imm8);
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);
    res.vect_f64[0] = vbslq_f64(vtstq_u64(vectImm, vectMask), tmp.vect_f64[0], src.vect_f64[0]);
    res.vect_f64[1] = vbslq_f64(vtstq_u64(vshrq_n_u64(vectImm, 0x2), vectMask), tmp.vect_f64[1], src.vect_f64[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_permute_pd_neon(__mmask8 k, __m256d a, const int imm8)
{
    __m256d res, tmp;
    float64x2_t flag = vdupq_n_f64(0.0);
    tmp = _mm256_permute_pd_neon(a, imm8);
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);
    res.vect_f64[0] = vbslq_f64(vtstq_u64(vectImm, vectMask), tmp.vect_f64[0], flag);
    res.vect_f64[1] = vbslq_f64(vtstq_u64(vshrq_n_u64(vectImm, 0x2), vectMask), tmp.vect_f64[1], flag);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_add_epi8_neon(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x1F; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s8_256(a, i) + vgetq_s8_256(b, i);
            vsetq_s8_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s8_256(src, i);
            vsetq_s8_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_add_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s16_256(a, i) + vgetq_s16_256(b, i);
            vsetq_s16_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s16_256(src, i);
            vsetq_s16_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_add_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_256(a, i) + vgetq_s32_256(b, i);
            vsetq_s32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_256(src, i);
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_add_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_256(a, i) + vgetq_s64_256(b, i);
            vsetq_s64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s64_256(src, i);
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_mask_add_ps_neon(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_256(a, i) + vgetq_f32_256(b, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_256(src, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_mask_add_pd_neon(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_256(a, i) + vgetq_f64_256(b, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_256(src, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_add_epi8_neon(__mmask32 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x1F; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s8_256(a, i) + vgetq_s8_256(b, i);
            vsetq_s8_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s8_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_add_epi16_neon(__mmask16 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s16_256(a, i) + vgetq_s16_256(b, i);
            vsetq_s16_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s16_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_add_epi32_neon(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_256(a, i) + vgetq_s32_256(b, i);
            vsetq_s32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_add_epi64_neon(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_256(a, i) + vgetq_s64_256(b, i);
            vsetq_s64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_maskz_add_ps_neon(__mmask8 k, __m256 a, __m256 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_256(a, i) + vgetq_f32_256(b, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_maskz_add_pd_neon(__mmask8 k, __m256d a, __m256d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_256(a, i) + vgetq_f64_256(b, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_and_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_256(a, i) & vgetq_s32_256(b, i);
            vsetq_s32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_256(src, i);
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_and_epi32_neon(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_256(a, i) & vgetq_s32_256(b, i);
            vsetq_s32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_and_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_256(a, i) & vgetq_s64_256(b, i);
            vsetq_s64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s64_256(src, i);
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_and_epi64_neon(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_256(a, i) & vgetq_s64_256(b, i);
            vsetq_s64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_and_pd_neon(__m256d a, __m256d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        tempValue = (double_and(vgetq_f64_256(a, i), vgetq_f64_256(b, i)));
        vsetq_f64_256(&dst, i, tempValue);
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_mask_and_pd_neon(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (double_and(vgetq_f64_256(a, i), vgetq_f64_256(b, i)));
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_256(src, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_maskz_and_pd_neon(__mmask8 k, __m256d a, __m256d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (double_and(vgetq_f64_256(a, i), vgetq_f64_256(b, i)));
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_and_ps_neon(__m256 a, __m256 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        tempValue = (float_and(vgetq_f32_256(a, i), vgetq_f32_256(b, i)));
        vsetq_f32_256(&dst, i, tempValue);
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_mask_and_ps_neon(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (float_and(vgetq_f32_256(a, i), vgetq_f32_256(b, i)));
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_256(src, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_maskz_and_ps_neon(__mmask8 k, __m256 a, __m256 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (float_and(vgetq_f32_256(a, i), vgetq_f32_256(b, i)));
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_andnot_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = ((~vgetq_s32_256(a, i)) & vgetq_s32_256(b, i));
            vsetq_s32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_256(src, i);
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_andnot_epi32_neon(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (~vgetq_s32_256(a, i)) & vgetq_s32_256(b, i);
            vsetq_s32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_andnot_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = ((~vgetq_s64_256(a, i)) & vgetq_s64_256(b, i));
            vsetq_s64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s64_256(src, i);
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_andnot_epi64_neon(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (~vgetq_s64_256(a, i)) & vgetq_s64_256(b, i);
            vsetq_s64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_blend_epi8_neon(__mmask32 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x1F; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s8_256(b, i);
            vsetq_s8_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s8_256(a, i);
            vsetq_s8_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_blend_epi16_neon(__mmask16 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s16_256(b, i);
            vsetq_s16_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s16_256(a, i);
            vsetq_s16_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_blend_epi32_neon(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_256(b, i);
            vsetq_s32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_256(a, i);
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_blend_epi64_neon(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_256(b, i);
            vsetq_s64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s64_256(a, i);
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_mask_blend_ps_neon(__mmask8 k, __m256 a, __m256 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_256(b, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_256(a, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_mask_blend_pd_neon(__mmask8 k, __m256d a, __m256d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_256(b, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_256(a, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_blendv_epi8_neon(__m256i a, __m256i b, __m256i mask)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x1F; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&mask, i + 0x7)) {
            tempValue = vgetq_s8_256(b, i);
            vsetq_s8_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s8_256(a, i);
            vsetq_s8_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_cmpeq_epi16_neon(__m256i a, __m256i b)
{
    __m256i dst;
    dst.vect_u16[0] = vceqq_s16(a.vect_s16[0], b.vect_s16[0]);
    dst.vect_u16[1] = vceqq_s16(a.vect_s16[1], b.vect_s16[1]);
    return dst;
}

FUNC_HIDDEN __m256i _mm256_cmpeq_epi64_neon(__m256i a, __m256i b)
{
    __m256i dst;
    dst.vect_u64[0] = vceqq_s64(a.vect_s64[0], b.vect_s64[0]);
    dst.vect_u64[1] = vceqq_s64(a.vect_s64[1], b.vect_s64[1]);
    return dst;
}

FUNC_HIDDEN __m256i _mm256_cmpgt_epi16_neon(__m256i a, __m256i b)
{
    __m256i dst;
    dst.vect_u16[0] = vcgtq_s16(a.vect_s16[0], b.vect_s16[0]);
    dst.vect_u16[1] = vcgtq_s16(a.vect_s16[1], b.vect_s16[1]);
    return dst;
}

FUNC_HIDDEN __m256i _mm256_cmpgt_epi64_neon(__m256i a, __m256i b)
{
    __m256i dst;
    dst.vect_u64[0] = vcgtq_s64(a.vect_s64[0], b.vect_s64[0]);
    dst.vect_u64[1] = vcgtq_s64(a.vect_s64[1], b.vect_s64[1]);
    return dst;
}

FUNC_HIDDEN __m256i _mm256_cmpgt_epi8_neon(__m256i a, __m256i b)
{
    __m256i dst;
    dst.vect_u8[0] = vcgtq_s8(a.vect_s8[0], b.vect_s8[0]);
    dst.vect_u8[1] = vcgtq_s8(a.vect_s8[1], b.vect_s8[1]);
    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_conflict_epi32_neon(__mmask8 k, __m256i a)
{
    return _mm256_mask_conflict_epi32_neon(_mm256_setzero_si256_neon(), k, a);
}

FUNC_HIDDEN __m256i _mm256_maskz_conflict_epi64_neon(__mmask8 k, __m256i a)
{
    return _mm256_mask_conflict_epi64_neon(_mm256_setzero_si256_neon(), k, a);
}

FUNC_HIDDEN __m256d _mm256_mask_div_pd_neon(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = 0x40 * j;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_256(a, i) / vgetq_f64_256(b, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_256(src, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_maskz_div_pd_neon(__mmask8 k, __m256d a, __m256d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = 0x40 * j;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_256(a, i) / vgetq_f64_256(b, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_mask_div_ps_neon(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = 0x20 * j;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_256(a, i) / vgetq_f32_256(b, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_256(src, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_maskz_div_ps_neon(__mmask8 k, __m256 a, __m256 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = 0x20 * j;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_256(a, i) / vgetq_f32_256(b, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

__m256d _mm256_exp_pd(__m256d a)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        tempValue = exp((vgetq_f64_256(a, i)));
        vsetq_f64_256(&dst, i, tempValue);
    }

    return dst;
}

__m256 _mm256_exp_ps(__m256 a)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        tempValue = exp((vgetq_f32_256(a, i)));
        vsetq_f32_256(&dst, i, tempValue);
    }

    return dst;
}

__m256d _mm256_exp10_pd(__m256d a)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        tempValue = pow(0xA, (vgetq_f64_256(a, i)));
        vsetq_f64_256(&dst, i, tempValue);
    }

    return dst;
}

__m256d _mm256_exp2_pd(__m256d a)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        tempValue = pow(0x2, (vgetq_f64_256(a, i)));
        vsetq_f64_256(&dst, i, tempValue);
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_expand_epi32_neon(__mmask8 k, __m256i a)
{
    int32_t m;
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    m = 0;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_256(a, m);
            vsetq_s32_256(&dst, i, tempValue);
            m = m + 0x20;
        } else {
            tempValue = 0;
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_expand_epi64_neon(__mmask8 k, __m256i a)
{
    int32_t m;
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    m = 0;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_256(a, m);
            vsetq_s64_256(&dst, i, tempValue);
            m = m + 0x40;
        } else {
            tempValue = 0;
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_maskz_expand_pd_neon(__mmask8 k, __m256d a)
{
    int32_t m;
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    m = 0;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_256(a, m);
            vsetq_f64_256(&dst, i, tempValue);
            m = m + 0x40;
        } else {
            tempValue = 0;
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_maskz_expand_ps_neon(__mmask8 k, __m256 a)
{
    int32_t m;
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    m = 0;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_256(a, m);
            vsetq_f32_256(&dst, i, tempValue);
            m = m + 0x20;
        } else {
            tempValue = 0;
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

__m256d _mm256_expm1_pd(__m256d a)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        tempValue = exp((vgetq_f64_256(a, i))) - 1.0;
        vsetq_f64_256(&dst, i, tempValue);
    }

    return dst;
}

__m256 _mm256_expm1_ps(__m256 a)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        tempValue = exp((vgetq_f32_256(a, i))) - 1.0;
        vsetq_f32_256(&dst, i, tempValue);
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_fmadd_pd_neon(__m256d a, __m256d b, __m256d c)
{
    __m256d res;
    res.vect_f128[0] = _mm_fmadd_pd(a.vect_f128[0], b.vect_f128[0], c.vect_f128[0]);
    res.vect_f128[1] = _mm_fmadd_pd(a.vect_f128[1], b.vect_f128[1], c.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_fmadd_pd_neon(__m256d a, __mmask8 k, __m256d b, __m256d c)
{
    __m256d res;
    res.vect_f128[0] = _mm_mask_fmadd_pd(a.vect_f128[0], k, b.vect_f128[0], c.vect_f128[0]);
    res.vect_f128[1] = _mm_mask_fmadd_pd(a.vect_f128[1], k >> 0x2, b.vect_f128[1], c.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask3_fmadd_pd_neon(__m256d a, __m256d b, __m256d c, __mmask8 k)
{
    __m256d res;
    res.vect_f128[0] = _mm_mask3_fmadd_pd(a.vect_f128[0], b.vect_f128[0], c.vect_f128[0], k);
    res.vect_f128[1] = _mm_mask3_fmadd_pd(a.vect_f128[1], b.vect_f128[1], c.vect_f128[1], k >> 0x2);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_fmadd_pd_neon(__mmask8 k, __m256d a, __m256d b, __m256d c)
{
    __m256d res;
    res.vect_f128[0] = _mm_maskz_fmadd_pd(k, a.vect_f128[0], b.vect_f128[0], c.vect_f128[0]);
    res.vect_f128[1] = _mm_maskz_fmadd_pd(k >> 0x2, a.vect_f128[1], b.vect_f128[1], c.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_fmadd_ps_neon(__m256 a, __m256 b, __m256 c)
{
    __m256 res;
    res.vect_f128[0] = _mm_fmadd_ps(a.vect_f128[0], b.vect_f128[0], c.vect_f128[0]);
    res.vect_f128[1] = _mm_fmadd_ps(a.vect_f128[1], b.vect_f128[1], c.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_fmadd_ps_neon(__m256 a, __mmask8 k, __m256 b, __m256 c)
{
    __m256 res;
    res.vect_f128[0] = _mm_mask_fmadd_ps(a.vect_f128[0], k, b.vect_f128[0], c.vect_f128[0]);
    res.vect_f128[1] = _mm_mask_fmadd_ps(a.vect_f128[1], k >> 0x4, b.vect_f128[1], c.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask3_fmadd_ps_neon(__m256 a, __m256 b, __m256 c, __mmask8 k)
{
    __m256 res;
    res.vect_f128[0] = _mm_mask3_fmadd_ps(a.vect_f128[0], b.vect_f128[0], c.vect_f128[0], k);
    res.vect_f128[1] = _mm_mask3_fmadd_ps(a.vect_f128[1], b.vect_f128[1], c.vect_f128[1], k >> 0x4);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_fmadd_ps_neon(__mmask8 k, __m256 a, __m256 b, __m256 c)
{
    __m256 res;
    res.vect_f128[0] = _mm_maskz_fmadd_ps(k, a.vect_f128[0], b.vect_f128[0], c.vect_f128[0]);
    res.vect_f128[1] = _mm_maskz_fmadd_ps(k >> 0x4, a.vect_f128[1], b.vect_f128[1], c.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_fmaddsub_pd_neon(__m256d a, __m256d b, __m256d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (j % 0x2 == 0) {
            tempValue = (vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) - vgetq_f64_256(c, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = (vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) + vgetq_f64_256(c, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_mask_fmaddsub_pd_neon(__m256d a, __mmask8 k, __m256d b, __m256d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) - vgetq_f64_256(c, i);
                vsetq_f64_256(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) + vgetq_f64_256(c, i);
                vsetq_f64_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_f64_256(a, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_mask3_fmaddsub_pd_neon(__m256d a, __m256d b, __m256d c, __mmask8 k)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) - vgetq_f64_256(c, i);
                vsetq_f64_256(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) + vgetq_f64_256(c, i);
                vsetq_f64_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_f64_256(c, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_maskz_fmaddsub_pd_neon(__mmask8 k, __m256d a, __m256d b, __m256d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) - vgetq_f64_256(c, i);
                vsetq_f64_256(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) + vgetq_f64_256(c, i);
                vsetq_f64_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_fmaddsub_ps_neon(__m256 a, __m256 b, __m256 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (j % 0x2 == 0) {
            tempValue = (vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) - vgetq_f32_256(c, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = (vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) + vgetq_f32_256(c, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_mask_fmaddsub_ps_neon(__m256 a, __mmask8 k, __m256 b, __m256 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) - vgetq_f32_256(c, i);
                vsetq_f32_256(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) + vgetq_f32_256(c, i);
                vsetq_f32_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_f32_256(a, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_mask3_fmaddsub_ps_neon(__m256 a, __m256 b, __m256 c, __mmask8 k)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) - vgetq_f32_256(c, i);
                vsetq_f32_256(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) + vgetq_f32_256(c, i);
                vsetq_f32_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_f32_256(c, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_maskz_fmaddsub_ps_neon(__mmask8 k, __m256 a, __m256 b, __m256 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) - vgetq_f32_256(c, i);
                vsetq_f32_256(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) + vgetq_f32_256(c, i);
                vsetq_f32_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_fmsub_pd_neon(__m256d a, __m256d b, __m256d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        tempValue = (vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) - vgetq_f64_256(c, i);
        vsetq_f64_256(&dst, i, tempValue);
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_mask_fmsub_pd_neon(__m256d a, __mmask8 k, __m256d b, __m256d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) - vgetq_f64_256(c, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_256(a, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_mask3_fmsub_pd_neon(__m256d a, __m256d b, __m256d c, __mmask8 k)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) - vgetq_f64_256(c, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_256(c, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_maskz_fmsub_pd_neon(__mmask8 k, __m256d a, __m256d b, __m256d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) - vgetq_f64_256(c, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_fmsub_ps_neon(__m256 a, __m256 b, __m256 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        tempValue = (vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) - vgetq_f32_256(c, i);
        vsetq_f32_256(&dst, i, tempValue);
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_mask_fmsub_ps_neon(__m256 a, __mmask8 k, __m256 b, __m256 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) - vgetq_f32_256(c, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_256(a, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_mask3_fmsub_ps_neon(__m256 a, __m256 b, __m256 c, __mmask8 k)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) - vgetq_f32_256(c, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_256(c, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_maskz_fmsub_ps_neon(__mmask8 k, __m256 a, __m256 b, __m256 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = (vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) - vgetq_f32_256(c, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_fmsubadd_pd_neon(__m256d a, __m256d b, __m256d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (j % 0x2 == 0) {
            tempValue = (vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) + vgetq_f64_256(c, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = (vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) - vgetq_f64_256(c, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_mask_fmsubadd_pd_neon(__m256d a, __mmask8 k, __m256d b, __m256d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) + vgetq_f64_256(c, i);
                vsetq_f64_256(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) - vgetq_f64_256(c, i);
                vsetq_f64_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_f64_256(a, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_mask3_fmsubadd_pd_neon(__m256d a, __m256d b, __m256d c, __mmask8 k)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) + vgetq_f64_256(c, i);
                vsetq_f64_256(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) - vgetq_f64_256(c, i);
                vsetq_f64_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_f64_256(c, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_maskz_fmsubadd_pd_neon(__mmask8 k, __m256d a, __m256d b, __m256d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) + vgetq_f64_256(c, i);
                vsetq_f64_256(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) - vgetq_f64_256(c, i);
                vsetq_f64_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_fmsubadd_ps_neon(__m256 a, __m256 b, __m256 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (j % 0x2 == 0) {
            tempValue = (vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) + vgetq_f32_256(c, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = (vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) - vgetq_f32_256(c, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_mask_fmsubadd_ps_neon(__m256 a, __mmask8 k, __m256 b, __m256 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) + vgetq_f32_256(c, i);
                vsetq_f32_256(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) - vgetq_f32_256(c, i);
                vsetq_f32_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_f32_256(a, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_mask3_fmsubadd_ps_neon(__m256 a, __m256 b, __m256 c, __mmask8 k)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) + vgetq_f32_256(c, i);
                vsetq_f32_256(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) - vgetq_f32_256(c, i);
                vsetq_f32_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_f32_256(c, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_maskz_fmsubadd_ps_neon(__mmask8 k, __m256 a, __m256 b, __m256 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (j % 0x2 == 0) {
                tempValue = (vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) + vgetq_f32_256(c, i);
                vsetq_f32_256(&dst, i, tempValue);
            } else {
                tempValue = (vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) - vgetq_f32_256(c, i);
                vsetq_f32_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_fnmadd_pd_neon(__m256d a, __m256d b, __m256d c)
{
    __m256d dst;
    dst.vect_f64[0] = vmlsq_f64(c.vect_f64[0], a.vect_f64[0], b.vect_f64[0]);
    dst.vect_f64[1] = vmlsq_f64(c.vect_f64[1], a.vect_f64[1], b.vect_f64[1]);

    return dst;
}

FUNC_HIDDEN __m256d _mm256_mask_fnmadd_pd_neon(__m256d a, __mmask8 k, __m256d b, __m256d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) + vgetq_f64_256(c, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_256(a, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_mask3_fnmadd_pd_neon(__m256d a, __m256d b, __m256d c, __mmask8 k)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) + vgetq_f64_256(c, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_256(c, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_maskz_fnmadd_pd_neon(__mmask8 k, __m256d a, __m256d b, __m256d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) + vgetq_f64_256(c, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_fnmadd_ps_neon(__m256 a, __m256 b, __m256 c)
{
    __m256 dst;
    dst.vect_f32[0] = vmlsq_f32_gcc10(c.vect_f32[0], a.vect_f32[0], b.vect_f32[0]);
    dst.vect_f32[1] = vmlsq_f32_gcc10(c.vect_f32[1], a.vect_f32[1], b.vect_f32[1]);

    return dst;
}

FUNC_HIDDEN __m256 _mm256_mask_fnmadd_ps_neon(__m256 a, __mmask8 k, __m256 b, __m256 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) + vgetq_f32_256(c, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_256(a, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_mask3_fnmadd_ps_neon(__m256 a, __m256 b, __m256 c, __mmask8 k)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) + vgetq_f32_256(c, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_256(c, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_maskz_fnmadd_ps_neon(__mmask8 k, __m256 a, __m256 b, __m256 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) + vgetq_f32_256(c, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_fnmsub_pd_neon(__m256d a, __m256d b, __m256d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        tempValue = -(vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) - vgetq_f64_256(c, i);
        vsetq_f64_256(&dst, i, tempValue);
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_mask_fnmsub_pd_neon(__m256d a, __mmask8 k, __m256d b, __m256d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) - vgetq_f64_256(c, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_256(a, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_mask3_fnmsub_pd_neon(__m256d a, __m256d b, __m256d c, __mmask8 k)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) - vgetq_f64_256(c, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_256(c, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_maskz_fnmsub_pd_neon(__mmask8 k, __m256d a, __m256d b, __m256d c)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f64_256(a, i) * vgetq_f64_256(b, i)) - vgetq_f64_256(c, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_fnmsub_ps_neon(__m256 a, __m256 b, __m256 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        tempValue = -(vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) - vgetq_f32_256(c, i);
        vsetq_f32_256(&dst, i, tempValue);
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_mask_fnmsub_ps_neon(__m256 a, __mmask8 k, __m256 b, __m256 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) - vgetq_f32_256(c, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_256(a, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_mask3_fnmsub_ps_neon(__m256 a, __m256 b, __m256 c, __mmask8 k)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) - vgetq_f32_256(c, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_256(c, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_maskz_fnmsub_ps_neon(__mmask8 k, __m256 a, __m256 b, __m256 c)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = -(vgetq_f32_256(a, i) * vgetq_f32_256(b, i)) - vgetq_f32_256(c, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_hadd_epi16_neon(__m256i a, __m256i b)
{
    int16_t tempValue;
    __m256i dst;
    tempValue = vgetq_s16_256(a, 0x10) + vgetq_s16_256(a, 0);
    vsetq_s16_256(&dst, 0, tempValue);
    tempValue = vgetq_s16_256(a, 0x30) + vgetq_s16_256(a, 0x20);
    vsetq_s16_256(&dst, 0x10, tempValue);
    tempValue = vgetq_s16_256(a, 0x50) + vgetq_s16_256(a, 0x40);
    vsetq_s16_256(&dst, 0x20, tempValue);
    tempValue = vgetq_s16_256(a, 0x70) + vgetq_s16_256(a, 0x60);
    vsetq_s16_256(&dst, 0x30, tempValue);
    tempValue = vgetq_s16_256(b, 0x10) + vgetq_s16_256(b, 0);
    vsetq_s16_256(&dst, 0x40, tempValue);
    tempValue = vgetq_s16_256(b, 0x30) + vgetq_s16_256(b, 0x20);
    vsetq_s16_256(&dst, 0x50, tempValue);
    tempValue = vgetq_s16_256(b, 0x50) + vgetq_s16_256(b, 0x40);
    vsetq_s16_256(&dst, 0x60, tempValue);
    tempValue = vgetq_s16_256(b, 0x70) + vgetq_s16_256(b, 0x60);
    vsetq_s16_256(&dst, 0x70, tempValue);
    tempValue = vgetq_s16_256(a, 0x90) + vgetq_s16_256(a, 0x80);
    vsetq_s16_256(&dst, 0x80, tempValue);
    tempValue = vgetq_s16_256(a, 0xB0) + vgetq_s16_256(a, 0xA0);
    vsetq_s16_256(&dst, 0x90, tempValue);
    tempValue = vgetq_s16_256(a, 0xD0) + vgetq_s16_256(a, 0xC0);
    vsetq_s16_256(&dst, 0xA0, tempValue);
    tempValue = vgetq_s16_256(a, 0xF0) + vgetq_s16_256(a, 0xE0);
    vsetq_s16_256(&dst, 0xB0, tempValue);
    tempValue = vgetq_s16_256(b, 0x90) + vgetq_s16_256(b, 0x80);
    vsetq_s16_256(&dst, 0xC0, tempValue);
    tempValue = vgetq_s16_256(b, 0xB0) + vgetq_s16_256(b, 0xA0);
    vsetq_s16_256(&dst, 0xD0, tempValue);
    tempValue = vgetq_s16_256(b, 0xD0) + vgetq_s16_256(b, 0xC0);
    vsetq_s16_256(&dst, 0xE0, tempValue);
    tempValue = vgetq_s16_256(b, 0xF0) + vgetq_s16_256(b, 0xE0);
    vsetq_s16_256(&dst, 0xF0, tempValue);

    return dst;
}

FUNC_HIDDEN __m256i _mm256_hadd_epi32_neon(__m256i a, __m256i b)
{
    int32_t tempValue;
    __m256i dst;
    tempValue = vgetq_s32_256(a, 0x20) + vgetq_s32_256(a, 0);
    vsetq_s32_256(&dst, 0, tempValue);
    tempValue = vgetq_s32_256(a, 0x60) + vgetq_s32_256(a, 0x40);
    vsetq_s32_256(&dst, 0x20, tempValue);
    tempValue = vgetq_s32_256(b, 0x20) + vgetq_s32_256(b, 0);
    vsetq_s32_256(&dst, 0x40, tempValue);
    tempValue = vgetq_s32_256(b, 0x60) + vgetq_s32_256(b, 0x40);
    vsetq_s32_256(&dst, 0x60, tempValue);
    tempValue = vgetq_s32_256(a, 0xA0) + vgetq_s32_256(a, 0x80);
    vsetq_s32_256(&dst, 0x80, tempValue);
    tempValue = vgetq_s32_256(a, 0xE0) + vgetq_s32_256(a, 0xC0);
    vsetq_s32_256(&dst, 0xA0, tempValue);
    tempValue = vgetq_s32_256(b, 0xA0) + vgetq_s32_256(b, 0x80);
    vsetq_s32_256(&dst, 0xC0, tempValue);
    tempValue = vgetq_s32_256(b, 0xE0) + vgetq_s32_256(b, 0xC0);
    vsetq_s32_256(&dst, 0xE0, tempValue);

    return dst;
}

FUNC_HIDDEN __m256d _mm256_hadd_pd_neon(__m256d a, __m256d b)
{
    float64_t tempValue;
    __m256d dst;
    tempValue = vgetq_f64_256(a, 0x40) + vgetq_f64_256(a, 0);
    vsetq_f64_256(&dst, 0, tempValue);
    tempValue = vgetq_f64_256(b, 0x40) + vgetq_f64_256(b, 0);
    vsetq_f64_256(&dst, 0x40, tempValue);
    tempValue = vgetq_f64_256(a, 0xC0) + vgetq_f64_256(a, 0x80);
    vsetq_f64_256(&dst, 0x80, tempValue);
    tempValue = vgetq_f64_256(b, 0xC0) + vgetq_f64_256(b, 0x80);
    vsetq_f64_256(&dst, 0xC0, tempValue);

    return dst;
}

FUNC_HIDDEN __m256 _mm256_hadd_ps_neon(__m256 a, __m256 b)
{
    float32_t tempValue;
    __m256 dst;
    tempValue = vgetq_f32_256(a, 0x20) + vgetq_f32_256(a, 0);
    vsetq_f32_256(&dst, 0, tempValue);
    tempValue = vgetq_f32_256(a, 0x60) + vgetq_f32_256(a, 0x40);
    vsetq_f32_256(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_256(b, 0x20) + vgetq_f32_256(b, 0);
    vsetq_f32_256(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_256(b, 0x60) + vgetq_f32_256(b, 0x40);
    vsetq_f32_256(&dst, 0x60, tempValue);
    tempValue = vgetq_f32_256(a, 0xA0) + vgetq_f32_256(a, 0x80);
    vsetq_f32_256(&dst, 0x80, tempValue);
    tempValue = vgetq_f32_256(a, 0xE0) + vgetq_f32_256(a, 0xC0);
    vsetq_f32_256(&dst, 0xA0, tempValue);
    tempValue = vgetq_f32_256(b, 0xA0) + vgetq_f32_256(b, 0x80);
    vsetq_f32_256(&dst, 0xC0, tempValue);
    tempValue = vgetq_f32_256(b, 0xE0) + vgetq_f32_256(b, 0xC0);
    vsetq_f32_256(&dst, 0xE0, tempValue);

    return dst;
}

FUNC_HIDDEN __m256i _mm256_hsub_epi16_neon(__m256i a, __m256i b)
{
    int16_t tempValue;
    __m256i dst;
    tempValue = vgetq_s16_256(a, 0) - vgetq_s16_256(a, 0x10);
    vsetq_s16_256(&dst, 0, tempValue);
    tempValue = vgetq_s16_256(a, 0x20) - vgetq_s16_256(a, 0x30);
    vsetq_s16_256(&dst, 0x10, tempValue);
    tempValue = vgetq_s16_256(a, 0x40) - vgetq_s16_256(a, 0x50);
    vsetq_s16_256(&dst, 0x20, tempValue);
    tempValue = vgetq_s16_256(a, 0x60) - vgetq_s16_256(a, 0x70);
    vsetq_s16_256(&dst, 0x30, tempValue);
    tempValue = vgetq_s16_256(b, 0) - vgetq_s16_256(b, 0x10);
    vsetq_s16_256(&dst, 0x40, tempValue);
    tempValue = vgetq_s16_256(b, 0x20) - vgetq_s16_256(b, 0x30);
    vsetq_s16_256(&dst, 0x50, tempValue);
    tempValue = vgetq_s16_256(b, 0x40) - vgetq_s16_256(b, 0x50);
    vsetq_s16_256(&dst, 0x60, tempValue);
    tempValue = vgetq_s16_256(b, 0x60) - vgetq_s16_256(b, 0x70);
    vsetq_s16_256(&dst, 0x70, tempValue);
    tempValue = vgetq_s16_256(a, 0x80) - vgetq_s16_256(a, 0x90);
    vsetq_s16_256(&dst, 0x80, tempValue);
    tempValue = vgetq_s16_256(a, 0xA0) - vgetq_s16_256(a, 0xB0);
    vsetq_s16_256(&dst, 0x90, tempValue);
    tempValue = vgetq_s16_256(a, 0xC0) - vgetq_s16_256(a, 0xD0);
    vsetq_s16_256(&dst, 0xA0, tempValue);
    tempValue = vgetq_s16_256(a, 0xE0) - vgetq_s16_256(a, 0xF0);
    vsetq_s16_256(&dst, 0xB0, tempValue);
    tempValue = vgetq_s16_256(b, 0x80) - vgetq_s16_256(b, 0x90);
    vsetq_s16_256(&dst, 0xC0, tempValue);
    tempValue = vgetq_s16_256(b, 0xA0) - vgetq_s16_256(b, 0xB0);
    vsetq_s16_256(&dst, 0xD0, tempValue);
    tempValue = vgetq_s16_256(b, 0xC0) - vgetq_s16_256(b, 0xD0);
    vsetq_s16_256(&dst, 0xE0, tempValue);
    tempValue = vgetq_s16_256(b, 0xE0) - vgetq_s16_256(b, 0xF0);
    vsetq_s16_256(&dst, 0xF0, tempValue);

    return dst;
}

FUNC_HIDDEN __m256i _mm256_hsub_epi32_neon(__m256i a, __m256i b)
{
    int32_t tempValue;
    __m256i dst;
    tempValue = vgetq_s32_256(a, 0) - vgetq_s32_256(a, 0x20);
    vsetq_s32_256(&dst, 0, tempValue);
    tempValue = vgetq_s32_256(a, 0x40) - vgetq_s32_256(a, 0x60);
    vsetq_s32_256(&dst, 0x20, tempValue);
    tempValue = vgetq_s32_256(b, 0) - vgetq_s32_256(b, 0x20);
    vsetq_s32_256(&dst, 0x40, tempValue);
    tempValue = vgetq_s32_256(b, 0x40) - vgetq_s32_256(b, 0x60);
    vsetq_s32_256(&dst, 0x60, tempValue);
    tempValue = vgetq_s32_256(a, 0x80) - vgetq_s32_256(a, 0xA0);
    vsetq_s32_256(&dst, 0x80, tempValue);
    tempValue = vgetq_s32_256(a, 0xC0) - vgetq_s32_256(a, 0xE0);
    vsetq_s32_256(&dst, 0xA0, tempValue);
    tempValue = vgetq_s32_256(b, 0x80) - vgetq_s32_256(b, 0xA0);
    vsetq_s32_256(&dst, 0xC0, tempValue);
    tempValue = vgetq_s32_256(b, 0xC0) - vgetq_s32_256(b, 0xE0);
    vsetq_s32_256(&dst, 0xE0, tempValue);

    return dst;
}

FUNC_HIDDEN __m256d _mm256_hsub_pd_neon(__m256d a, __m256d b)
{
    float64_t tempValue;
    __m256d dst;
    tempValue = vgetq_f64_256(a, 0) - vgetq_f64_256(a, 0x40);
    vsetq_f64_256(&dst, 0, tempValue);
    tempValue = vgetq_f64_256(b, 0) - vgetq_f64_256(b, 0x40);
    vsetq_f64_256(&dst, 0x40, tempValue);
    tempValue = vgetq_f64_256(a, 0x80) - vgetq_f64_256(a, 0xC0);
    vsetq_f64_256(&dst, 0x80, tempValue);
    tempValue = vgetq_f64_256(b, 0x80) - vgetq_f64_256(b, 0xC0);
    vsetq_f64_256(&dst, 0xC0, tempValue);

    return dst;
}

FUNC_HIDDEN __m256 _mm256_hsub_ps_neon(__m256 a, __m256 b)
{
    float32_t tempValue;
    __m256 dst;
    tempValue = vgetq_f32_256(a, 0) - vgetq_f32_256(a, 0x20);
    vsetq_f32_256(&dst, 0, tempValue);
    tempValue = vgetq_f32_256(a, 0x40) - vgetq_f32_256(a, 0x60);
    vsetq_f32_256(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_256(b, 0) - vgetq_f32_256(b, 0x20);
    vsetq_f32_256(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_256(b, 0x40) - vgetq_f32_256(b, 0x60);
    vsetq_f32_256(&dst, 0x60, tempValue);
    tempValue = vgetq_f32_256(a, 0x80) - vgetq_f32_256(a, 0xA0);
    vsetq_f32_256(&dst, 0x80, tempValue);
    tempValue = vgetq_f32_256(a, 0xC0) - vgetq_f32_256(a, 0xE0);
    vsetq_f32_256(&dst, 0xA0, tempValue);
    tempValue = vgetq_f32_256(b, 0x80) - vgetq_f32_256(b, 0xA0);
    vsetq_f32_256(&dst, 0xC0, tempValue);
    tempValue = vgetq_f32_256(b, 0xC0) - vgetq_f32_256(b, 0xE0);
    vsetq_f32_256(&dst, 0xE0, tempValue);

    return dst;
}

FUNC_HIDDEN __m256i _mm256_lzcnt_epi32_neon(__m256i a)
{
    int32_t j;
    int32_t i;
    int32_t tmpValue;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        tmpValue = 0x1F;
        tempValue = 0;
        vsetq_s32_256(&dst, i, tempValue);
        while (tmpValue >= 0 && get_val_bit((int *)&a, i + tmpValue) == 0) {
            tmpValue = tmpValue - 1;
            tempValue = vgetq_s32_256(dst, i) + 1;
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_lzcnt_epi32_neon(__m256i src, __mmask8 k, __m256i a)
{
    int32_t j;
    int32_t i;
    int32_t tmpValue;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tmpValue = 0x1F;
            tempValue = 0;
            vsetq_s32_256(&dst, i, tempValue);
            while ((tmpValue >= 0) && (get_val_bit((int *)&a, i + tmpValue) == 0)) {
                tmpValue = tmpValue - 1;
                tempValue = vgetq_s32_256(dst, i) + 1;
                vsetq_s32_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_s32_256(src, i);
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_lzcnt_epi32_neon(__mmask8 k, __m256i a)
{
    int32_t j;
    int32_t i;
    int32_t tmpValue;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tmpValue = 0x1F;
            tempValue = 0;
            vsetq_s32_256(&dst, i, tempValue);
            while ((tmpValue >= 0) && (get_val_bit((int *)&a, i + tmpValue) == 0)) {
                tmpValue = tmpValue - 1;
                tempValue = vgetq_s32_256(dst, i) + 1;
                vsetq_s32_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_lzcnt_epi64_neon(__m256i a)
{
    int32_t j;
    int32_t i;
    int32_t tmpValue;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        tmpValue = 0x3F;
        tempValue = 0;
        vsetq_s64_256(&dst, i, tempValue);
        while ((tmpValue >= 0) && (get_val_bit((int *)&a, i + tmpValue) == 0)) {
            tmpValue = tmpValue - 1;
            tempValue = vgetq_s64_256(dst, i) + 1;
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_lzcnt_epi64_neon(__m256i src, __mmask8 k, __m256i a)
{
    int32_t j;
    int32_t i;
    int32_t tmpValue;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tmpValue = 0x3F;
            tempValue = 0;
            vsetq_s64_256(&dst, i, tempValue);
            while ((tmpValue >= 0) && (get_val_bit((int *)&a, i + tmpValue) == 0)) {
                tmpValue = tmpValue - 1;
                tempValue = vgetq_s64_256(dst, i) + 1;
                vsetq_s64_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_s64_256(src, i);
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_lzcnt_epi64_neon(__mmask8 k, __m256i a)
{
    int32_t j;
    int32_t i;
    int32_t tmpValue;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tmpValue = 0x3F;
            tempValue = 0;
            vsetq_s64_256(&dst, i, tempValue);
            while ((tmpValue >= 0) && (get_val_bit((int *)&a, i + tmpValue) == 0)) {
                tmpValue = tmpValue - 1;
                tempValue = vgetq_s64_256(dst, i) + 1;
                vsetq_s64_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_max_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s16_256(a, i) > vgetq_s16_256(b, i)) {
                tempValue = vgetq_s16_256(a, i);
                vsetq_s16_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s16_256(b, i);
                vsetq_s16_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_s16_256(src, i);
            vsetq_s16_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_max_epi16_neon(__mmask16 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s16_256(a, i) > vgetq_s16_256(b, i)) {
                tempValue = vgetq_s16_256(a, i);
                vsetq_s16_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s16_256(b, i);
                vsetq_s16_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_s16_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_max_epi16_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_s16[0] = vmaxq_s16(a.vect_s16[0], b.vect_s16[0]);
    res.vect_s16[1] = vmaxq_s16(a.vect_s16[1], b.vect_s16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_max_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s32_256(a, i) > vgetq_s32_256(b, i)) {
                tempValue = vgetq_s32_256(a, i);
                vsetq_s32_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s32_256(b, i);
                vsetq_s32_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_s32_256(src, i);
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_max_epi32_neon(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s32_256(a, i) > vgetq_s32_256(b, i)) {
                tempValue = vgetq_s32_256(a, i);
                vsetq_s32_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s32_256(b, i);
                vsetq_s32_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_max_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s64_256(a, i) > vgetq_s64_256(b, i)) {
                tempValue = vgetq_s64_256(a, i);
                vsetq_s64_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s64_256(b, i);
                vsetq_s64_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_s64_256(src, i);
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_max_epi64_neon(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s64_256(a, i) > vgetq_s64_256(b, i)) {
                tempValue = vgetq_s64_256(a, i);
                vsetq_s64_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s64_256(b, i);
                vsetq_s64_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_max_epi64_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_max_epi64(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_max_epi64(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_max_epi8_neon(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x1F; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s8_256(a, i) > vgetq_s8_256(b, i)) {
                tempValue = vgetq_s8_256(a, i);
                vsetq_s8_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s8_256(b, i);
                vsetq_s8_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_s8_256(src, i);
            vsetq_s8_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_max_epi8_neon(__mmask32 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x1F; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s8_256(a, i) > vgetq_s8_256(b, i)) {
                tempValue = vgetq_s8_256(a, i);
                vsetq_s8_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s8_256(b, i);
                vsetq_s8_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_s8_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_max_epi8_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_s8[0] = vmaxq_s8(a.vect_s8[0], b.vect_s8[0]);
    res.vect_s8[1] = vmaxq_s8(a.vect_s8[1], b.vect_s8[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_max_epu16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    uint16_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u16_256(a, i) > vgetq_u16_256(b, i)) {
                tempValue = vgetq_u16_256(a, i);
                vsetq_u16_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u16_256(b, i);
                vsetq_u16_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_u16_256(src, i);
            vsetq_u16_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_max_epu16_neon(__mmask16 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    uint16_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u16_256(a, i) > vgetq_u16_256(b, i)) {
                tempValue = vgetq_u16_256(a, i);
                vsetq_u16_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u16_256(b, i);
                vsetq_u16_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_u16_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_max_epu16_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_u16[0] = vmaxq_u16(a.vect_u16[0], b.vect_u16[0]);
    res.vect_u16[1] = vmaxq_u16(a.vect_u16[1], b.vect_u16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_max_epu32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    uint32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u32_256(a, i) > vgetq_u32_256(b, i)) {
                tempValue = vgetq_u32_256(a, i);
                vsetq_u32_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u32_256(b, i);
                vsetq_u32_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_u32_256(src, i);
            vsetq_u32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_max_epu32_neon(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    uint32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u32_256(a, i) > vgetq_u32_256(b, i)) {
                tempValue = vgetq_u32_256(a, i);
                vsetq_u32_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u32_256(b, i);
                vsetq_u32_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_u32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_max_epu32_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_u32[0] = vmaxq_u32(a.vect_u32[0], b.vect_u32[0]);
    res.vect_u32[1] = vmaxq_u32(a.vect_u32[1], b.vect_u32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_max_epu64_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    uint64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u64_256(a, i) > vgetq_u64_256(b, i)) {
                tempValue = vgetq_u64_256(a, i);
                vsetq_u64_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u64_256(b, i);
                vsetq_u64_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_u64_256(src, i);
            vsetq_u64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_max_epu64_neon(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    uint64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u64_256(a, i) > vgetq_u64_256(b, i)) {
                tempValue = vgetq_u64_256(a, i);
                vsetq_u64_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u64_256(b, i);
                vsetq_u64_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_u64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_max_epu64_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_max_epu64(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_max_epu64(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_max_epu8_neon(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    uint8_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x1F; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u8_256(a, i) > vgetq_u8_256(b, i)) {
                tempValue = vgetq_u8_256(a, i);
                vsetq_u8_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u8_256(b, i);
                vsetq_u8_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_u8_256(src, i);
            vsetq_u8_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_max_epu8_neon(__mmask32 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    uint8_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x1F; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u8_256(a, i) > vgetq_u8_256(b, i)) {
                tempValue = vgetq_u8_256(a, i);
                vsetq_u8_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u8_256(b, i);
                vsetq_u8_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_u8_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_max_epu8_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_u8[0] = vmaxq_u8(a.vect_u8[0], b.vect_u8[0]);
    res.vect_u8[1] = vmaxq_u8(a.vect_u8[1], b.vect_u8[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_min_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s16_256(a, i) < vgetq_s16_256(b, i)) {
                tempValue = vgetq_s16_256(a, i);
                vsetq_s16_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s16_256(b, i);
                vsetq_s16_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_s16_256(src, i);
            vsetq_s16_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_min_epi16_neon(__mmask16 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s16_256(a, i) < vgetq_s16_256(b, i)) {
                tempValue = vgetq_s16_256(a, i);
                vsetq_s16_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s16_256(b, i);
                vsetq_s16_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_s16_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_min_epi16_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_s16[0] = vminq_s16(a.vect_s16[0], b.vect_s16[0]);
    res.vect_s16[1] = vminq_s16(a.vect_s16[1], b.vect_s16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_min_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s32_256(a, i) < vgetq_s32_256(b, i)) {
                tempValue = vgetq_s32_256(a, i);
                vsetq_s32_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s32_256(b, i);
                vsetq_s32_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_s32_256(src, i);
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_min_epi32_neon(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s32_256(a, i) < vgetq_s32_256(b, i)) {
                tempValue = vgetq_s32_256(a, i);
                vsetq_s32_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s32_256(b, i);
                vsetq_s32_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_min_epi32_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_s32[0] = vminq_s32(a.vect_s32[0], b.vect_s32[0]);
    res.vect_s32[1] = vminq_s32(a.vect_s32[1], b.vect_s32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_min_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s64_256(a, i) < vgetq_s64_256(b, i)) {
                tempValue = vgetq_s64_256(a, i);
                vsetq_s64_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s64_256(b, i);
                vsetq_s64_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_s64_256(src, i);
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_min_epi64_neon(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s64_256(a, i) < vgetq_s64_256(b, i)) {
                tempValue = vgetq_s64_256(a, i);
                vsetq_s64_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s64_256(b, i);
                vsetq_s64_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_min_epi64_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_min_epi64(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_min_epi64(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_min_epi8_neon(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x1F; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s8_256(a, i) < vgetq_s8_256(b, i)) {
                tempValue = vgetq_s8_256(a, i);
                vsetq_s8_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s8_256(b, i);
                vsetq_s8_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_s8_256(src, i);
            vsetq_s8_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_min_epi8_neon(__mmask32 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x1F; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_s8_256(a, i) < vgetq_s8_256(b, i)) {
                tempValue = vgetq_s8_256(a, i);
                vsetq_s8_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_s8_256(b, i);
                vsetq_s8_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_s8_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_min_epi8_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_s8[0] = vminq_s8(a.vect_s8[0], b.vect_s8[0]);
    res.vect_s8[1] = vminq_s8(a.vect_s8[1], b.vect_s8[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_min_epu16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    uint16_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u16_256(a, i) < vgetq_u16_256(b, i)) {
                tempValue = vgetq_u16_256(a, i);
                vsetq_u16_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u16_256(b, i);
                vsetq_u16_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_u16_256(src, i);
            vsetq_u16_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_min_epu16_neon(__mmask16 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    uint16_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u16_256(a, i) < vgetq_u16_256(b, i)) {
                tempValue = vgetq_u16_256(a, i);
                vsetq_u16_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u16_256(b, i);
                vsetq_u16_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_u16_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_min_epu16_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_u16[0] = vminq_u16(a.vect_u16[0], b.vect_u16[0]);
    res.vect_u16[1] = vminq_u16(a.vect_u16[1], b.vect_u16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_min_epu32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    uint32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u32_256(a, i) < vgetq_u32_256(b, i)) {
                tempValue = vgetq_u32_256(a, i);
                vsetq_u32_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u32_256(b, i);
                vsetq_u32_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_u32_256(src, i);
            vsetq_u32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_min_epu32_neon(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    uint32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u32_256(a, i) < vgetq_u32_256(b, i)) {
                tempValue = vgetq_u32_256(a, i);
                vsetq_u32_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u32_256(b, i);
                vsetq_u32_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_u32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_min_epu32_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_u32[0] = vminq_u32(a.vect_u32[0], b.vect_u32[0]);
    res.vect_u32[1] = vminq_u32(a.vect_u32[1], b.vect_u32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_min_epu64_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    uint64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u64_256(a, i) < vgetq_u64_256(b, i)) {
                tempValue = vgetq_u64_256(a, i);
                vsetq_u64_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u64_256(b, i);
                vsetq_u64_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_u64_256(src, i);
            vsetq_u64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_min_epu64_neon(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    uint64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u64_256(a, i) < vgetq_u64_256(b, i)) {
                tempValue = vgetq_u64_256(a, i);
                vsetq_u64_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u64_256(b, i);
                vsetq_u64_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_u64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_min_epu64_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_min_epu64(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_min_epu64(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_min_epu8_neon(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    uint8_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x1F; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u8_256(a, i) < vgetq_u8_256(b, i)) {
                tempValue = vgetq_u8_256(a, i);
                vsetq_u8_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u8_256(b, i);
                vsetq_u8_256(&dst, i, tempValue);
            }
        } else {
            tempValue = vgetq_u8_256(src, i);
            vsetq_u8_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_min_epu8_neon(__mmask32 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    uint8_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x1F; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            if (vgetq_u8_256(a, i) < vgetq_u8_256(b, i)) {
                tempValue = vgetq_u8_256(a, i);
                vsetq_u8_256(&dst, i, tempValue);
            } else {
                tempValue = vgetq_u8_256(b, i);
                vsetq_u8_256(&dst, i, tempValue);
            }
        } else {
            tempValue = 0;
            vsetq_u8_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_min_epu8_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_u8[0] = vminq_u8(a.vect_u8[0], b.vect_u8[0]);
    res.vect_u8[1] = vminq_u8(a.vect_u8[1], b.vect_u8[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_mov_epi16_neon(__m256i src, __mmask16 k, __m256i a)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s16_256(a, i);
            vsetq_s16_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s16_256(src, i);
            vsetq_s16_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_mov_epi16_neon(__mmask16 k, __m256i a)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s16_256(a, i);
            vsetq_s16_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s16_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_mov_epi32_neon(__m256i src, __mmask8 k, __m256i a)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_256(a, i);
            vsetq_s32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_256(src, i);
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_mov_epi32_neon(__mmask8 k, __m256i a)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_256(a, i);
            vsetq_s32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_mov_epi64_neon(__m256i src, __mmask8 k, __m256i a)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_256(a, i);
            vsetq_s64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s64_256(src, i);
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_mov_epi64_neon(__mmask8 k, __m256i a)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_256(a, i);
            vsetq_s64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_mov_epi8_neon(__m256i src, __mmask32 k, __m256i a)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x1F; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s8_256(a, i);
            vsetq_s8_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s8_256(src, i);
            vsetq_s8_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_mov_epi8_neon(__mmask32 k, __m256i a)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x1F; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s8_256(a, i);
            vsetq_s8_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s8_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_mask_mov_pd_neon(__m256d src, __mmask8 k, __m256d a)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_256(a, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_256(src, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_maskz_mov_pd_neon(__mmask8 k, __m256d a)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_256(a, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_mask_mov_ps_neon(__m256 src, __mmask8 k, __m256 a)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_256(a, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_256(src, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_maskz_mov_ps_neon(__mmask8 k, __m256 a)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_256(a, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_mask_movedup_pd_neon(__m256d src, __mmask8 k, __m256d a)
{
    float64_t tempValue;
    __m256d tmp;
    int32_t j;
    int32_t i;
    __m256d dst;
    tempValue = vgetq_f64_256(a, 0);
    vsetq_f64_256(&tmp, 0, tempValue);
    tempValue = vgetq_f64_256(a, 0);
    vsetq_f64_256(&tmp, 0x40, tempValue);
    tempValue = vgetq_f64_256(a, 0x80);
    vsetq_f64_256(&tmp, 0x80, tempValue);
    tempValue = vgetq_f64_256(a, 0x80);
    vsetq_f64_256(&tmp, 0xC0, tempValue);
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_256(tmp, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_256(src, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_maskz_movedup_pd_neon(__mmask8 k, __m256d a)
{
    float64_t tempValue;
    __m256d tmp;
    int32_t j;
    int32_t i;
    __m256d dst;
    tempValue = vgetq_f64_256(a, 0);
    vsetq_f64_256(&tmp, 0, tempValue);
    tempValue = vgetq_f64_256(a, 0);
    vsetq_f64_256(&tmp, 0x40, tempValue);
    tempValue = vgetq_f64_256(a, 0x80);
    vsetq_f64_256(&tmp, 0x80, tempValue);
    tempValue = vgetq_f64_256(a, 0x80);
    vsetq_f64_256(&tmp, 0xC0, tempValue);
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_256(tmp, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_movedup_pd_neon(__m256d a)
{
    float64_t tempValue;
    __m256d dst;
    tempValue = vgetq_f64_256(a, 0);
    vsetq_f64_256(&dst, 0, tempValue);
    tempValue = vgetq_f64_256(a, 0);
    vsetq_f64_256(&dst, 0x40, tempValue);
    tempValue = vgetq_f64_256(a, 0x80);
    vsetq_f64_256(&dst, 0x80, tempValue);
    tempValue = vgetq_f64_256(a, 0x80);
    vsetq_f64_256(&dst, 0xC0, tempValue);

    return dst;
}

FUNC_HIDDEN __m256 _mm256_mask_movehdup_ps_neon(__m256 src, __mmask8 k, __m256 a)
{
    float32_t tempValue;
    __m256 tmp;
    int32_t j;
    int32_t i;
    __m256 dst;
    tempValue = vgetq_f32_256(a, 0x20);
    vsetq_f32_256(&tmp, 0, tempValue);
    tempValue = vgetq_f32_256(a, 0x20);
    vsetq_f32_256(&tmp, 0x20, tempValue);
    tempValue = vgetq_f32_256(a, 0x60);
    vsetq_f32_256(&tmp, 0x40, tempValue);
    tempValue = vgetq_f32_256(a, 0x60);
    vsetq_f32_256(&tmp, 0x60, tempValue);
    tempValue = vgetq_f32_256(a, 0xA0);
    vsetq_f32_256(&tmp, 0x80, tempValue);
    tempValue = vgetq_f32_256(a, 0xA0);
    vsetq_f32_256(&tmp, 0xA0, tempValue);
    tempValue = vgetq_f32_256(a, 0xE0);
    vsetq_f32_256(&tmp, 0xC0, tempValue);
    tempValue = vgetq_f32_256(a, 0xE0);
    vsetq_f32_256(&tmp, 0xE0, tempValue);
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_256(tmp, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_256(src, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_maskz_movehdup_ps_neon(__mmask8 k, __m256 a)
{
    float32_t tempValue;
    __m256 tmp;
    int32_t j;
    int32_t i;
    __m256 dst;
    tempValue = vgetq_f32_256(a, 0x20);
    vsetq_f32_256(&tmp, 0, tempValue);
    tempValue = vgetq_f32_256(a, 0x20);
    vsetq_f32_256(&tmp, 0x20, tempValue);
    tempValue = vgetq_f32_256(a, 0x60);
    vsetq_f32_256(&tmp, 0x40, tempValue);
    tempValue = vgetq_f32_256(a, 0x60);
    vsetq_f32_256(&tmp, 0x60, tempValue);
    tempValue = vgetq_f32_256(a, 0xA0);
    vsetq_f32_256(&tmp, 0x80, tempValue);
    tempValue = vgetq_f32_256(a, 0xA0);
    vsetq_f32_256(&tmp, 0xA0, tempValue);
    tempValue = vgetq_f32_256(a, 0xE0);
    vsetq_f32_256(&tmp, 0xC0, tempValue);
    tempValue = vgetq_f32_256(a, 0xE0);
    vsetq_f32_256(&tmp, 0xE0, tempValue);
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_256(tmp, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_movehdup_ps_neon(__m256 a)
{
    float32_t tempValue;
    __m256 dst;
    tempValue = vgetq_f32_256(a, 0x20);
    vsetq_f32_256(&dst, 0, tempValue);
    tempValue = vgetq_f32_256(a, 0x20);
    vsetq_f32_256(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_256(a, 0x60);
    vsetq_f32_256(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_256(a, 0x60);
    vsetq_f32_256(&dst, 0x60, tempValue);
    tempValue = vgetq_f32_256(a, 0xA0);
    vsetq_f32_256(&dst, 0x80, tempValue);
    tempValue = vgetq_f32_256(a, 0xA0);
    vsetq_f32_256(&dst, 0xA0, tempValue);
    tempValue = vgetq_f32_256(a, 0xE0);
    vsetq_f32_256(&dst, 0xC0, tempValue);
    tempValue = vgetq_f32_256(a, 0xE0);
    vsetq_f32_256(&dst, 0xE0, tempValue);

    return dst;
}

FUNC_HIDDEN __m256 _mm256_mask_moveldup_ps_neon(__m256 src, __mmask8 k, __m256 a)
{
    float32_t tempValue;
    __m256 tmp;
    int32_t j;
    int32_t i;
    __m256 dst;
    tempValue = vgetq_f32_256(a, 0);
    vsetq_f32_256(&tmp, 0, tempValue);
    tempValue = vgetq_f32_256(a, 0);
    vsetq_f32_256(&tmp, 0x20, tempValue);
    tempValue = vgetq_f32_256(a, 0x40);
    vsetq_f32_256(&tmp, 0x40, tempValue);
    tempValue = vgetq_f32_256(a, 0x40);
    vsetq_f32_256(&tmp, 0x60, tempValue);
    tempValue = vgetq_f32_256(a, 0x80);
    vsetq_f32_256(&tmp, 0x80, tempValue);
    tempValue = vgetq_f32_256(a, 0x80);
    vsetq_f32_256(&tmp, 0xA0, tempValue);
    tempValue = vgetq_f32_256(a, 0xC0);
    vsetq_f32_256(&tmp, 0xC0, tempValue);
    tempValue = vgetq_f32_256(a, 0xC0);
    vsetq_f32_256(&tmp, 0xE0, tempValue);
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_256(tmp, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_256(src, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_maskz_moveldup_ps_neon(__mmask8 k, __m256 a)
{
    float32_t tempValue;
    __m256 tmp;
    int32_t j;
    int32_t i;
    __m256 dst;
    tempValue = vgetq_f32_256(a, 0);
    vsetq_f32_256(&tmp, 0, tempValue);
    tempValue = vgetq_f32_256(a, 0);
    vsetq_f32_256(&tmp, 0x20, tempValue);
    tempValue = vgetq_f32_256(a, 0x40);
    vsetq_f32_256(&tmp, 0x40, tempValue);
    tempValue = vgetq_f32_256(a, 0x40);
    vsetq_f32_256(&tmp, 0x60, tempValue);
    tempValue = vgetq_f32_256(a, 0x80);
    vsetq_f32_256(&tmp, 0x80, tempValue);
    tempValue = vgetq_f32_256(a, 0x80);
    vsetq_f32_256(&tmp, 0xA0, tempValue);
    tempValue = vgetq_f32_256(a, 0xC0);
    vsetq_f32_256(&tmp, 0xC0, tempValue);
    tempValue = vgetq_f32_256(a, 0xC0);
    vsetq_f32_256(&tmp, 0xE0, tempValue);
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_256(tmp, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_moveldup_ps_neon(__m256 a)
{
    float32_t tempValue;
    __m256 dst;
    tempValue = vgetq_f32_256(a, 0);
    vsetq_f32_256(&dst, 0, tempValue);
    tempValue = vgetq_f32_256(a, 0);
    vsetq_f32_256(&dst, 0x20, tempValue);
    tempValue = vgetq_f32_256(a, 0x40);
    vsetq_f32_256(&dst, 0x40, tempValue);
    tempValue = vgetq_f32_256(a, 0x40);
    vsetq_f32_256(&dst, 0x60, tempValue);
    tempValue = vgetq_f32_256(a, 0x80);
    vsetq_f32_256(&dst, 0x80, tempValue);
    tempValue = vgetq_f32_256(a, 0x80);
    vsetq_f32_256(&dst, 0xA0, tempValue);
    tempValue = vgetq_f32_256(a, 0xC0);
    vsetq_f32_256(&dst, 0xC0, tempValue);
    tempValue = vgetq_f32_256(a, 0xC0);
    vsetq_f32_256(&dst, 0xE0, tempValue);

    return dst;
}

FUNC_HIDDEN __m256i _mm256_movm_epi16_neon(__mmask16 k)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = 0xFFFF;
            vsetq_s16_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s16_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_movm_epi32_neon(__mmask8 k)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = 0xFFFFFFFF;
            vsetq_s32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_movm_epi64_neon(__mmask8 k)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = 0xFFFFFFFFffffffff;
            vsetq_s64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_movm_epi8_neon(__mmask32 k)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x1F; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            tempValue = 0xFF;
            vsetq_s8_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s8_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_mask_mul_pd_neon(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_256(a, i) * vgetq_f64_256(b, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_256(src, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_maskz_mul_pd_neon(__mmask8 k, __m256d a, __m256d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_256(a, i) * vgetq_f64_256(b, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_mask_mul_ps_neon(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_256(a, i) * vgetq_f32_256(b, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_256(src, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_maskz_mul_ps_neon(__mmask8 k, __m256 a, __m256 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_256(a, i) * vgetq_f32_256(b, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_mullo_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m256i tmp;
    __m256i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s16_256(a, i) * vgetq_s16_256(b, i);
            vsetq_s16_256(&tmp, 0, tempValue);
            tempValue = vgetq_s16_256(tmp, 0);
            vsetq_s16_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s16_256(src, i);
            vsetq_s16_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_mullo_epi16_neon(__mmask16 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m256i tmp;
    __m256i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s16_256(a, i) * vgetq_s16_256(b, i);
            vsetq_s16_256(&tmp, 0, tempValue);
            tempValue = vgetq_s16_256(tmp, 0);
            vsetq_s16_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s16_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_mullo_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i tmp;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_256(a, i) * vgetq_s32_256(b, i);
            vsetq_s32_256(&tmp, 0, tempValue);
            tempValue = vgetq_s32_256(tmp, 0);
            vsetq_s32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_256(src, i);
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_mullo_epi32_neon(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i tmp;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_256(a, i) * vgetq_s32_256(b, i);
            vsetq_s32_256(&tmp, 0, tempValue);
            tempValue = vgetq_s32_256(tmp, 0);
            vsetq_s32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

__m256i _mm256_mask_or_epi32(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_256(a, i) | vgetq_s32_256(b, i);
            vsetq_s32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_256(src, i);
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

__m256i _mm256_maskz_or_epi32(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_256(a, i) | vgetq_s32_256(b, i);
            vsetq_s32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

__m256i _mm256_or_epi32(__m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        tempValue = vgetq_s32_256(a, i) | vgetq_s32_256(b, i);
        vsetq_s32_256(&dst, i, tempValue);
    }

    return dst;
}

__m256i _mm256_mask_or_epi64(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_256(a, i) | vgetq_s64_256(b, i);
            vsetq_s64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s64_256(src, i);
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

__m256i _mm256_maskz_or_epi64(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_256(a, i) | vgetq_s64_256(b, i);
            vsetq_s64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_or_epi64_neon(__m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        tempValue = vgetq_s64_256(a, i) | vgetq_s64_256(b, i);
        vsetq_s64_256(&dst, i, tempValue);
    }

    return dst;
}

__m256d _mm256_mask_or_pd(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = double_or(vgetq_f64_256(a, i), vgetq_f64_256(b, i));
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_256(src, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

__m256d _mm256_maskz_or_pd(__mmask8 k, __m256d a, __m256d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = double_or(vgetq_f64_256(a, i), vgetq_f64_256(b, i));
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

__m256 _mm256_mask_or_ps(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = float_or(vgetq_f32_256(a, i), vgetq_f32_256(b, i));
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_256(src, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

__m256 _mm256_maskz_or_ps(__mmask8 k, __m256 a, __m256 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = float_or(vgetq_f32_256(a, i), vgetq_f32_256(b, i));
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_mask_permutevar_pd_neon(__m256d src, __mmask8 k, __m256d a, __m256i b)
{
    float64_t tempValue;
    __m256d tmpDst;
    int32_t j;
    int32_t i;
    __m256d dst;
    if (get_val_bit((int *)&b, 1) == 0) {
        tempValue = vgetq_f64_256(a, 0);
        vsetq_f64_256(&tmpDst, 0, tempValue);
    }

    if (get_val_bit((int *)&b, 1) == 1) {
        tempValue = vgetq_f64_256(a, 0x40);
        vsetq_f64_256(&tmpDst, 0, tempValue);
    }

    if (get_val_bit((int *)&b, 0x41) == 0) {
        tempValue = vgetq_f64_256(a, 0);
        vsetq_f64_256(&tmpDst, 0x40, tempValue);
    }

    if (get_val_bit((int *)&b, 0x41) == 1) {
        tempValue = vgetq_f64_256(a, 0x40);
        vsetq_f64_256(&tmpDst, 0x40, tempValue);
    }

    if (get_val_bit((int *)&b, 0x81) == 0) {
        tempValue = vgetq_f64_256(a, 0x80);
        vsetq_f64_256(&tmpDst, 0x80, tempValue);
    }

    if (get_val_bit((int *)&b, 0x81) == 1) {
        tempValue = vgetq_f64_256(a, 0xC0);
        vsetq_f64_256(&tmpDst, 0x80, tempValue);
    }

    if (get_val_bit((int *)&b, 0xC1) == 0) {
        tempValue = vgetq_f64_256(a, 0x80);
        vsetq_f64_256(&tmpDst, 0xC0, tempValue);
    }

    if (get_val_bit((int *)&b, 0xC1) == 1) {
        tempValue = vgetq_f64_256(a, 0xC0);
        vsetq_f64_256(&tmpDst, 0xC0, tempValue);
    }

    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_256(tmpDst, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_256(src, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_maskz_permutevar_pd_neon(__mmask8 k, __m256d a, __m256i b)
{
    float64_t tempValue;
    __m256d tmpDst;
    int32_t j;
    int32_t i;
    __m256d dst;
    if (get_val_bit((int *)&b, 1) == 0) {
        tempValue = vgetq_f64_256(a, 0);
        vsetq_f64_256(&tmpDst, 0, tempValue);
    }

    if (get_val_bit((int *)&b, 1) == 1) {
        tempValue = vgetq_f64_256(a, 0x40);
        vsetq_f64_256(&tmpDst, 0, tempValue);
    }

    if (get_val_bit((int *)&b, 0x41) == 0) {
        tempValue = vgetq_f64_256(a, 0);
        vsetq_f64_256(&tmpDst, 0x40, tempValue);
    }

    if (get_val_bit((int *)&b, 0x41) == 1) {
        tempValue = vgetq_f64_256(a, 0x40);
        vsetq_f64_256(&tmpDst, 0x40, tempValue);
    }

    if (get_val_bit((int *)&b, 0x81) == 0) {
        tempValue = vgetq_f64_256(a, 0x80);
        vsetq_f64_256(&tmpDst, 0x80, tempValue);
    }

    if (get_val_bit((int *)&b, 0x81) == 1) {
        tempValue = vgetq_f64_256(a, 0xC0);
        vsetq_f64_256(&tmpDst, 0x80, tempValue);
    }

    if (get_val_bit((int *)&b, 0xC1) == 0) {
        tempValue = vgetq_f64_256(a, 0x80);
        vsetq_f64_256(&tmpDst, 0xC0, tempValue);
    }

    if (get_val_bit((int *)&b, 0xC1) == 1) {
        tempValue = vgetq_f64_256(a, 0xC0);
        vsetq_f64_256(&tmpDst, 0xC0, tempValue);
    }

    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_256(tmpDst, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_permutevar_pd_neon(__m256d a, __m256i b)
{
    float64_t tempValue;
    __m256d dst;
    if (get_val_bit((int *)&b, 1) == 0) {
        tempValue = vgetq_f64_256(a, 0);
        vsetq_f64_256(&dst, 0, tempValue);
    }

    if (get_val_bit((int *)&b, 1) == 1) {
        tempValue = vgetq_f64_256(a, 0x40);
        vsetq_f64_256(&dst, 0, tempValue);
    }

    if (get_val_bit((int *)&b, 0x41) == 0) {
        tempValue = vgetq_f64_256(a, 0);
        vsetq_f64_256(&dst, 0x40, tempValue);
    }

    if (get_val_bit((int *)&b, 0x41) == 1) {
        tempValue = vgetq_f64_256(a, 0x40);
        vsetq_f64_256(&dst, 0x40, tempValue);
    }

    if (get_val_bit((int *)&b, 0x81) == 0) {
        tempValue = vgetq_f64_256(a, 0x80);
        vsetq_f64_256(&dst, 0x80, tempValue);
    }

    if (get_val_bit((int *)&b, 0x81) == 1) {
        tempValue = vgetq_f64_256(a, 0xC0);
        vsetq_f64_256(&dst, 0x80, tempValue);
    }

    if (get_val_bit((int *)&b, 0xC1) == 0) {
        tempValue = vgetq_f64_256(a, 0x80);
        vsetq_f64_256(&dst, 0xC0, tempValue);
    }

    if (get_val_bit((int *)&b, 0xC1) == 1) {
        tempValue = vgetq_f64_256(a, 0xC0);
        vsetq_f64_256(&dst, 0xC0, tempValue);
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_sign_epi16_neon(__m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x10;
        if (vgetq_s16_256(b, i) < 0) {
            tempValue = -(vgetq_s16_256(a, i));
            vsetq_s16_256(&dst, i, tempValue);
        } else if (vgetq_s16_256(b, i) == 0) {
            tempValue = 0;
            vsetq_s16_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s16_256(a, i);
            vsetq_s16_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_sign_epi32_neon(__m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (vgetq_s32_256(b, i) < 0) {
            tempValue = -(vgetq_s32_256(a, i));
            vsetq_s32_256(&dst, i, tempValue);
        } else if (vgetq_s32_256(b, i) == 0) {
            tempValue = 0;
            vsetq_s32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_256(a, i);
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_sign_epi8_neon(__m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x1F; j++) {
        i = j * 0x8;
        if (vgetq_s8_256(b, i) < 0) {
            tempValue = -(vgetq_s8_256(a, i));
            vsetq_s8_256(&dst, i, tempValue);
        } else if (vgetq_s8_256(b, i) == 0) {
            tempValue = 0;
            vsetq_s8_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s8_256(a, i);
            vsetq_s8_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_sub_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s16_256(a, i) - vgetq_s16_256(b, i);
            vsetq_s16_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s16_256(src, i);
            vsetq_s16_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_sub_epi16_neon(__mmask16 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int16_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0xF; j++) {
        i = j * 0x10;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s16_256(a, i) - vgetq_s16_256(b, i);
            vsetq_s16_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s16_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_sub_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_256(a, i) - vgetq_s32_256(b, i);
            vsetq_s32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_256(src, i);
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_sub_epi32_neon(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_256(a, i) - vgetq_s32_256(b, i);
            vsetq_s32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_sub_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_256(a, i) - vgetq_s64_256(b, i);
            vsetq_s64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s64_256(src, i);
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_sub_epi64_neon(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_256(a, i) - vgetq_s64_256(b, i);
            vsetq_s64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_sub_epi8_neon(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x1F; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s8_256(a, i) - vgetq_s8_256(b, i);
            vsetq_s8_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s8_256(src, i);
            vsetq_s8_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_sub_epi8_neon(__mmask32 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int8_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x1F; j++) {
        i = j * 0x8;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s8_256(a, i) - vgetq_s8_256(b, i);
            vsetq_s8_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s8_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_mask_sub_pd_neon(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_256(a, i) - vgetq_f64_256(b, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_256(src, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_maskz_sub_pd_neon(__mmask8 k, __m256d a, __m256d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f64_256(a, i) - vgetq_f64_256(b, i);
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_mask_sub_ps_neon(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_256(a, i) - vgetq_f32_256(b, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_256(src, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_maskz_sub_ps_neon(__mmask8 k, __m256 a, __m256 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_f32_256(a, i) - vgetq_f32_256(b, i);
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

__m256i _mm256_mask_xor_epi32(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_256(a, i) ^ vgetq_s32_256(b, i);
            vsetq_s32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s32_256(src, i);
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

__m256i _mm256_maskz_xor_epi32(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s32_256(a, i) ^ vgetq_s32_256(b, i);
            vsetq_s32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_xor_epi32_neon(__m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int32_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        tempValue = vgetq_s32_256(a, i) ^ vgetq_s32_256(b, i);
        vsetq_s32_256(&dst, i, tempValue);
    }

    return dst;
}

__m256i _mm256_mask_xor_epi64(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_256(a, i) ^ vgetq_s64_256(b, i);
            vsetq_s64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_s64_256(src, i);
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

__m256i _mm256_maskz_xor_epi64(__mmask8 k, __m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = vgetq_s64_256(a, i) ^ vgetq_s64_256(b, i);
            vsetq_s64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_s64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_xor_epi64_neon(__m256i a, __m256i b)
{
    int32_t j;
    int32_t i;
    int64_t tempValue;
    __m256i dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        tempValue = vgetq_s64_256(a, i) ^ vgetq_s64_256(b, i);
        vsetq_s64_256(&dst, i, tempValue);
    }

    return dst;
}

__m256d _mm256_mask_xor_pd(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = double_xor(vgetq_f64_256(a, i), vgetq_f64_256(b, i));
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f64_256(src, i);
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

__m256d _mm256_maskz_xor_pd(__mmask8 k, __m256d a, __m256d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        if (get_val_bit((int *)&k, j)) {
            tempValue = double_xor(vgetq_f64_256(a, i), vgetq_f64_256(b, i));
            vsetq_f64_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f64_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256d _mm256_xor_pd_neon(__m256d a, __m256d b)
{
    int32_t j;
    int32_t i;
    float64_t tempValue;
    __m256d dst;
    for (j = 0; j <= 0x3; j++) {
        i = j * 0x40;
        tempValue = double_xor(vgetq_f64_256(a, i), vgetq_f64_256(b, i));
        vsetq_f64_256(&dst, i, tempValue);
    }

    return dst;
}

__m256 _mm256_mask_xor_ps(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = float_xor(vgetq_f32_256(a, i), vgetq_f32_256(b, i));
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = vgetq_f32_256(src, i);
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

__m256 _mm256_maskz_xor_ps(__mmask8 k, __m256 a, __m256 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        if (get_val_bit((int *)&k, j)) {
            tempValue = float_xor(vgetq_f32_256(a, i), vgetq_f32_256(b, i));
            vsetq_f32_256(&dst, i, tempValue);
        } else {
            tempValue = 0;
            vsetq_f32_256(&dst, i, tempValue);
        }
    }

    return dst;
}

FUNC_HIDDEN __m256 _mm256_xor_ps_neon(__m256 a, __m256 b)
{
    int32_t j;
    int32_t i;
    float32_t tempValue;
    __m256 dst;
    for (j = 0; j <= 0x7; j++) {
        i = j * 0x20;
        tempValue = float_xor(vgetq_f32_256(a, i), vgetq_f32_256(b, i));
        vsetq_f32_256(&dst, i, tempValue);
    }

    return dst;
}

FUNC_HIDDEN __m256i _mm256_cvtepi16_epi32_neon(__m128i a)
{
    __m256i res;
    res.vect_s32[0] = vmovl_s16(vget_low_s16(a.vect_s16));
    res.vect_s32[1] = vmovl_s16(vget_high_s16(a.vect_s16));
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtepi16_epi64_neon(__m128i a)
{
    __m256i res;
    int32x4_t vectLowMovl = vmovl_s16(vget_low_s16(a.vect_s16));
    res.vect_s64[0] = vmovl_s32(vget_low_s32(vectLowMovl));
    res.vect_s64[1] = vmovl_s32(vget_high_s32(vectLowMovl));
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtepi16_epi64_neon(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x2];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);
    int32x4_t vectLowMovl = vmovl_s16(vget_low_s16(a.vect_s16));
    res.vect_s64[0] = vbslq_s64(flag[0], vmovl_s32(vget_low_s32(vectLowMovl)), src.vect_s64[0]);
    res.vect_s64[1] = vbslq_s64(flag[1], vmovl_s32(vget_high_s32(vectLowMovl)), src.vect_s64[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtepi16_epi64_neon(__mmask8 k, __m128i a)
{
    __m256i res;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x2];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);
    int32x4_t vectLowMovl = vmovl_s16(vget_low_s16(a.vect_s16));
    int64x2_t vectZero = vdupq_n_s64(0);
    res.vect_s64[0] = vbslq_s64(flag[0], vmovl_s32(vget_low_s32(vectLowMovl)), vectZero);
    res.vect_s64[1] = vbslq_s64(flag[1], vmovl_s32(vget_high_s32(vectLowMovl)), vectZero);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtepi32_epi64_neon(__m128i a)
{
    __m256i res;
    res.vect_s64[0] = vmovl_s32(vget_low_s32(a.vect_s32));
    res.vect_s64[1] = vmovl_s32(vget_high_s32(a.vect_s32));
    return res;
}

FUNC_HIDDEN __m256 _mm256_broadcast_f32x2_neon(__m128 a)
{
    __m256 resM256;
    float32_t tempValue1 = vgetq_lane_f32(a.vect_f32, 0);
    float32_t tempValue2 = vgetq_lane_f32(a.vect_f32, 1);
    float32x4_t tmpM128 = { 0.0f };
    tmpM128 = vsetq_lane_f32(tempValue1, tmpM128, 0);
    tmpM128 = vsetq_lane_f32(tempValue2, tmpM128, 1);
    tmpM128 = vsetq_lane_f32(tempValue1, tmpM128, 0x2);
    tmpM128 = vsetq_lane_f32(tempValue2, tmpM128, 0x3);
    resM256.vect_f32[0] = tmpM128;
    resM256.vect_f32[1] = tmpM128;

    return resM256;
}

FUNC_HIDDEN __m256 _mm256_mask_broadcast_f32x2_neon(__m256 src, __mmask8 k, __m128 a)
{
    __m256 resM256;
    float32_t tempValue1 = vgetq_lane_f32(a.vect_f32, 0);
    float32_t tempValue2 = vgetq_lane_f32(a.vect_f32, 1);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x2];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);
    float32x4_t tmpM128 = { 0.0f };
    tmpM128 = vsetq_lane_f32(tempValue1, tmpM128, 0);
    tmpM128 = vsetq_lane_f32(tempValue2, tmpM128, 1);
    tmpM128 = vsetq_lane_f32(tempValue1, tmpM128, 0x2);
    tmpM128 = vsetq_lane_f32(tempValue2, tmpM128, 0x3);
    resM256.vect_f32[0] = vbslq_f32(flag[0], tmpM128, src.vect_f32[0]);
    resM256.vect_f32[1] = vbslq_f32(flag[1], tmpM128, src.vect_f32[1]);

    return resM256;
}

FUNC_HIDDEN __m256 _mm256_maskz_broadcast_f32x2_neon(__mmask8 k, __m128 a)
{
    __m256 resM256;
    float32_t tempValue1 = vgetq_lane_f32(a.vect_f32, 0);
    float32_t tempValue2 = vgetq_lane_f32(a.vect_f32, 1);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x2];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);
    float32x4_t tmpM128 = { 0.0f };
    float32x4_t vectZero = vdupq_n_f32(0);
    tmpM128 = vsetq_lane_f32(tempValue1, tmpM128, 0);
    tmpM128 = vsetq_lane_f32(tempValue2, tmpM128, 1);
    tmpM128 = vsetq_lane_f32(tempValue1, tmpM128, 0x2);
    tmpM128 = vsetq_lane_f32(tempValue2, tmpM128, 0x3);
    resM256.vect_f32[0] = vbslq_f32(flag[0], tmpM128, vectZero);
    resM256.vect_f32[1] = vbslq_f32(flag[1], tmpM128, vectZero);

    return resM256;
}

FUNC_HIDDEN __m256 _mm256_broadcast_f32x4_neon(__m128 a)
{
    __m256 resM256;
    resM256.vect_f128[0] = a;
    resM256.vect_f128[1] = a;
    return resM256;
}

FUNC_HIDDEN __m256 _mm256_mask_broadcast_f32x4_neon(__m256 src, __mmask8 k, __m128 a)
{
    __m256 resM256;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x2];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);
    resM256.vect_f32[0] = vbslq_f32(flag[0], a.vect_f32, src.vect_f32[0]);
    resM256.vect_f32[1] = vbslq_f32(flag[1], a.vect_f32, src.vect_f32[1]);
    return resM256;
}

FUNC_HIDDEN __m256d _mm256_broadcast_f64x2_neon(__m128d a)
{
    __m256d resM256d;
    resM256d.vect_f128[0] = a;
    resM256d.vect_f128[1] = a;
    return resM256d;
}

FUNC_HIDDEN __m256d _mm256_mask_broadcast_f64x2_neon(__m256d src, __mmask8 k, __m128d a)
{
    __m256d resM256d;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x2];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);
    resM256d.vect_f64[0] = vbslq_f64(flag[0], a.vect_f64, src.vect_f64[0]);
    resM256d.vect_f64[1] = vbslq_f64(flag[1], a.vect_f64, src.vect_f64[1]);
    return resM256d;
}

FORCE_INLINE __m256i _mm256_mask_compress_array_epi32(int32_t *array_s, __mmask8 k, int32_t *array_a)
{
    __m256i res;

    uint32_t arrayK[0x8];
    uint32x4_t maskK[0x2];
    uint32x4_t maskBit = vld1q_u32(g_mask_epi32);

    maskK[0] = vdupq_n_u32(k);
    maskK[1] = vshrq_n_u32(maskK[0], 0x4);

    maskK[0] = vandq_u32(maskK[0], maskBit);
    maskK[1] = vandq_u32(maskK[1], maskBit);

    vst1q_u32(arrayK, maskK[0]);
    vst1q_u32(arrayK + 0x4, maskK[1]);

    int indexK;
    int indexS = 0;
    for (indexK = 0; indexK < 0x8; ++indexK) {
        if (arrayK[indexK] > 0) {
            array_s[indexS] = array_a[indexK];
            ++indexS;
        }
    }

    res.vect_s32[0] = vld1q_s32(array_s);
    res.vect_s32[1] = vld1q_s32(array_s + 0x4);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_compress_epi32_neon(__m256i src, __mmask8 k, __m256i a)
{
    int32_t array_a[0x8];
    int32_t array_s[0x8];

    vst1q_s32(array_a, a.vect_s32[0]);
    vst1q_s32(array_a + 0x4, a.vect_s32[1]);

    vst1q_s32(array_s, src.vect_s32[0]);
    vst1q_s32(array_s + 0x4, src.vect_s32[1]);

    return _mm256_mask_compress_array_epi32(array_s, k, array_a);
}

FUNC_HIDDEN __m256i _mm256_maskz_compress_epi32_neon(__mmask8 k, __m256i a)
{
    int32_t array_a[0x8];
    int32_t array_s[0x8] = {0};

    vst1q_s32(array_a, a.vect_s32[0]);
    vst1q_s32(array_a + 0x4, a.vect_s32[1]);

    return _mm256_mask_compress_array_epi32(array_s, k, array_a);
}

FORCE_INLINE __m256i _mm256_mask_compress_array_epi64(int64_t *array_s, __mmask8 k, int64_t *array_a)
{
    __m256i res;

    uint64_t arrayK[0x4];
    uint64x2_t maskK[0x2];
    uint64x2_t maskBit = vld1q_u64(g_mask_epi64);

    maskK[0] = vdupq_n_u64(k);
    maskK[1] = vshrq_n_u64(maskK[0], 0x2);

    maskK[0] = vandq_u64(maskK[0], maskBit);
    maskK[1] = vandq_u64(maskK[1], maskBit);

    vst1q_u64(arrayK, maskK[0]);
    vst1q_u64(arrayK + 0x2, maskK[1]);

    int indexK;
    int indexS = 0;
    for (indexK = 0; indexK < 0x4; ++indexK) {
        if (arrayK[indexK] > 0) {
            array_s[indexS] = array_a[indexK];
            ++indexS;
        }
    }

    res.vect_s64[0] = vld1q_s64(array_s);
    res.vect_s64[1] = vld1q_s64(array_s + 0x2);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_compress_epi64_neon(__m256i src, __mmask8 k, __m256i a)
{
    int64_t array_a[0x4];
    int64_t array_s[0x4];

    vst1q_s64(array_a, a.vect_s64[0]);
    vst1q_s64(array_a + 0x2, a.vect_s64[1]);

    vst1q_s64(array_s, src.vect_s64[0]);
    vst1q_s64(array_s + 0x2, src.vect_s64[1]);

    return _mm256_mask_compress_array_epi64(array_s, k, array_a);
}

FUNC_HIDDEN __m256i _mm256_maskz_compress_epi64_neon(__mmask8 k, __m256i a)
{
    int64_t array_a[0x4];
    int64_t array_s[0x4] = {0};

    vst1q_s64(array_a, a.vect_s64[0]);
    vst1q_s64(array_a + 0x2, a.vect_s64[1]);

    return _mm256_mask_compress_array_epi64(array_s, k, array_a);
}

FORCE_INLINE __m256 _mm256_mask_compress_array_ps(float32_t *array_s, __mmask8 k, float32_t *array_a)
{
    __m256 res;

    uint32_t arrayK[0x8];
    uint32x4_t maskK[0x2];
    uint32x4_t maskBit = vld1q_u32(g_mask_epi32);

    maskK[0] = vdupq_n_u32(k);
    maskK[1] = vshrq_n_u32(maskK[0], 0x4);

    maskK[0] = vandq_u32(maskK[0], maskBit);
    maskK[1] = vandq_u32(maskK[1], maskBit);

    vst1q_u32(arrayK, maskK[0]);
    vst1q_u32(arrayK + 0x4, maskK[1]);

    int indexK;
    int indexS = 0;
    for (indexK = 0; indexK < 0x8; ++indexK) {
        if (arrayK[indexK] > 0) {
            array_s[indexS] = array_a[indexK];
            ++indexS;
        }
    }

    res.vect_f32[0] = vld1q_f32(array_s);
    res.vect_f32[1] = vld1q_f32(array_s + 0x4);

    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_compress_ps_neon(__m256 src, __mmask8 k, __m256 a)
{
    float32_t array_a[0x8];
    float32_t array_s[0x8];

    vst1q_f32(array_a, a.vect_f32[0]);
    vst1q_f32(array_a + 0x4, a.vect_f32[1]);

    vst1q_f32(array_s, src.vect_f32[0]);
    vst1q_f32(array_s + 0x4, src.vect_f32[1]);

    return _mm256_mask_compress_array_ps(array_s, k, array_a);
}

FUNC_HIDDEN __m256 _mm256_maskz_compress_ps_neon(__mmask8 k, __m256 a)
{
    float32_t array_a[0x8];
    float32_t array_s[0x8] = {0};

    vst1q_f32(array_a, a.vect_f32[0]);
    vst1q_f32(array_a + 0x4, a.vect_f32[1]);

    return _mm256_mask_compress_array_ps(array_s, k, array_a);
}

FORCE_INLINE __m256d _mm256_mask_compress_array_pd(float64_t *array_s, __mmask8 k, float64_t *array_a)
{
    __m256d res;

    uint64_t arrayK[0x4];
    uint64x2_t maskK[0x2];
    uint64x2_t maskBit = vld1q_u64(g_mask_epi64);

    maskK[0] = vdupq_n_u64(k);
    maskK[1] = vshrq_n_u64(maskK[0], 0x2);

    maskK[0] = vandq_u64(maskK[0], maskBit);
    maskK[1] = vandq_u64(maskK[1], maskBit);

    vst1q_u64(arrayK, maskK[0]);
    vst1q_u64(arrayK + 0x2, maskK[1]);

    int indexK;
    int indexS = 0;
    for (indexK = 0; indexK < 0x4; ++indexK) {
        if (arrayK[indexK] > 0) {
            array_s[indexS] = array_a[indexK];
            ++indexS;
        }
    }

    res.vect_f64[0] = vld1q_f64(array_s);
    res.vect_f64[1] = vld1q_f64(array_s + 0x2);

    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_compress_pd_neon(__m256d src, __mmask8 k, __m256d a)
{
    float64_t array_a[0x4];
    float64_t array_s[0x4];

    vst1q_f64(array_a, a.vect_f64[0]);
    vst1q_f64(array_a + 0x2, a.vect_f64[1]);

    vst1q_f64(array_s, src.vect_f64[0]);
    vst1q_f64(array_s + 0x2, src.vect_f64[1]);

    return _mm256_mask_compress_array_pd(array_s, k, array_a);
}

FUNC_HIDDEN __m256d _mm256_maskz_compress_pd_neon(__mmask8 k, __m256d a)
{
    float64_t array_a[0x4];
    float64_t array_s[0x4] = {0};

    vst1q_f64(array_a, a.vect_f64[0]);
    vst1q_f64(array_a + 0x2, a.vect_f64[1]);

    return _mm256_mask_compress_array_pd(array_s, k, array_a);
}

FUNC_HIDDEN __mmask32 _mm256_test_epi8_mask_neon(__m256i a, __m256i b)
{
    __mmask16 mask_low = _mm_test_epi8_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask16 mask_high = _mm_test_epi8_mask(a.vect_i128[1], b.vect_i128[1]);

    return ((mask_high << 0x10) | mask_low);
}

FUNC_HIDDEN __mmask32 _mm256_mask_test_epi8_mask_neon(__mmask32 k, __m256i a, __m256i b)
{
    return k & _mm256_test_epi8_mask_neon(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_testn_epi8_mask_neon(__m256i a, __m256i b)
{
    __mmask16 mask_low = _mm_testn_epi8_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask16 mask_high = _mm_testn_epi8_mask(a.vect_i128[1], b.vect_i128[1]);

    return ((mask_high << 0x10) | mask_low);
}

FUNC_HIDDEN __mmask32 _mm256_mask_testn_epi8_mask_neon(__mmask32 k, __m256i a, __m256i b)
{
    return k & _mm256_testn_epi8_mask_neon(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_test_epi16_mask_neon(__m256i a, __m256i b)
{
    __mmask16 mask_low = _mm_test_epi16_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask16 mask_high = _mm_test_epi16_mask(a.vect_i128[1], b.vect_i128[1]);

    return ((mask_high << 0x8) | mask_low);
}

FUNC_HIDDEN __mmask16 _mm256_mask_test_epi16_mask_neon(__mmask16 k, __m256i a, __m256i b)
{
    return k & _mm256_test_epi16_mask_neon(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_testn_epi16_mask_neon(__m256i a, __m256i b)
{
    __mmask16 mask_low = _mm_testn_epi16_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask16 mask_high = _mm_testn_epi16_mask(a.vect_i128[1], b.vect_i128[1]);

    return ((mask_high << 0x8) | mask_low);
}

FUNC_HIDDEN __mmask16 _mm256_mask_testn_epi16_mask_neon(__mmask16 k, __m256i a, __m256i b)
{
    return k & _mm256_testn_epi16_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_test_epi32_mask_neon(__m256i a, __m256i b)
{
    __mmask8 mask_low = _mm_test_epi32_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask8 mask_high = _mm_test_epi32_mask(a.vect_i128[1], b.vect_i128[1]);

    return ((mask_high << 0x4) | mask_low);
}

FUNC_HIDDEN __mmask8 _mm256_mask_test_epi32_mask_neon(__mmask8 k, __m256i a, __m256i b)
{
    return k & _mm256_test_epi32_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_testn_epi32_mask_neon(__m256i a, __m256i b)
{
    __mmask8 mask_low = _mm_testn_epi32_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask8 mask_high = _mm_testn_epi32_mask(a.vect_i128[1], b.vect_i128[1]);

    return ((mask_high << 0x4) | mask_low);
}

FUNC_HIDDEN __mmask8 _mm256_mask_testn_epi32_mask_neon(__mmask8 k, __m256i a, __m256i b)
{
    return k & _mm256_testn_epi32_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_test_epi64_mask_neon(__m256i a, __m256i b)
{
    __mmask8 mask_low = _mm_test_epi64_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask8 mask_high = _mm_test_epi64_mask(a.vect_i128[1], b.vect_i128[1]);

    return ((mask_high << 0x2) | mask_low);
}

FUNC_HIDDEN __mmask8 _mm256_mask_test_epi64_mask_neon(__mmask8 k, __m256i a, __m256i b)
{
    return k & _mm256_test_epi64_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_testn_epi64_mask_neon(__m256i a, __m256i b)
{
    __mmask8 mask_low = _mm_testn_epi64_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask8 mask_high = _mm_testn_epi64_mask(a.vect_i128[1], b.vect_i128[1]);

    return ((mask_high << 0x2) | mask_low);
}

FUNC_HIDDEN __mmask8 _mm256_mask_testn_epi64_mask_neon(__mmask8 k, __m256i a, __m256i b)
{
    return k & _mm256_testn_epi64_mask_neon(a, b);
}

FUNC_HIDDEN __m256i _mm256_mask_shuffle_epi8_neon(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;

    uint8x16_t maskK[0x4];
    uint8x16_t maskBit = vld1q_u8(g_mask_epi8);
    maskK[0] = vcombine_u8(vdup_n_u8(k), vdup_n_u8(k >> 0x8));
    maskK[1] = vcombine_u8(vdup_n_u8(k >> 0x10), vdup_n_u8(k >> 0x18));
    maskK[0] = vtstq_u8(maskBit, maskK[0]);
    maskK[1] = vtstq_u8(maskBit, maskK[1]);

    maskBit = vdupq_n_u8(0x8F);
    res.vect_u8[0] = vqtbl1q_u8(a.vect_u8[0], vandq_u8(b.vect_u8[0], maskBit));
    res.vect_u8[1] = vqtbl1q_u8(a.vect_u8[1], vandq_u8(b.vect_u8[1], maskBit));

    res.vect_u8[0] = vbslq_u8(maskK[0], res.vect_u8[0], src.vect_u8[0]);
    res.vect_u8[1] = vbslq_u8(maskK[1], res.vect_u8[1], src.vect_u8[1]);

    return res;
}

FUNC_HIDDEN __m256 _mm256_shuffle_ps_neon(__m256 a, __m256 b, const int imm8)
{
    __m256 res;
    res.vect_f128[0] = _mm_shuffle_ps(a.vect_f128[0], b.vect_f128[0], imm8);
    res.vect_f128[1] = _mm_shuffle_ps(a.vect_f128[1], b.vect_f128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_shuffle_ps_neon(__m256 src, __mmask8 k, __m256 a, __m256 b, const int imm8)
{
    __m256 res = _mm256_shuffle_ps_neon(a, b, imm8);

    uint32x4_t maskK[0x2];
    uint32x4_t maskBit = vld1q_u32(g_mask_epi32);

    maskK[0] = vdupq_n_u32(k);
    maskK[1] = vshrq_n_u32(maskK[0], 0x4);
    maskK[0] = vtstq_u32(maskBit, maskK[0]);
    maskK[1] = vtstq_u32(maskBit, maskK[1]);

    res.vect_f32[0] = vbslq_f32(maskK[0], res.vect_f32[0], src.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(maskK[1], res.vect_f32[1], src.vect_f32[1]);

    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_shuffle_ps_neon(__mmask8 k, __m256 a, __m256 b, const int imm8)
{
    __m256 zero_vect;
    zero_vect.vect_f32[0] = vdupq_n_f32(0);
    zero_vect.vect_f32[1] = zero_vect.vect_f32[0];

    return _mm256_mask_shuffle_ps_neon(zero_vect, k, a, b, imm8);
}

FUNC_HIDDEN __m256d _mm256_shuffle_pd_neon(__m256d a, __m256d b, const int imm8)
{
    __m256d res;
    res.vect_f128[0] = _mm_shuffle_pd(a.vect_f128[0], b.vect_f128[0], imm8);
    res.vect_f128[1] = _mm_shuffle_pd(a.vect_f128[1], b.vect_f128[1], (imm8 >> 0x2));
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_shuffle_pd_neon(__m256d src, __mmask8 k, __m256d a, __m256d b, const int imm8)
{
    __m256d res = _mm256_shuffle_pd_neon(a, b, imm8);

    uint64x2_t maskK[0x2];
    uint64x2_t maskBit = vld1q_u64(g_mask_epi64);

    maskK[0] = vdupq_n_u64(k);
    maskK[1] = vshrq_n_u64(maskK[0], 0x2);
    maskK[0] = vtstq_u64(maskBit, maskK[0]);
    maskK[1] = vtstq_u64(maskBit, maskK[1]);

    res.vect_f64[0] = vbslq_f64(maskK[0], res.vect_f64[0], src.vect_f64[0]);
    res.vect_f64[1] = vbslq_f64(maskK[1], res.vect_f64[1], src.vect_f64[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shuffle_epi8_neon(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;

    uint8x16_t maskK[0x4];
    uint8x16_t maskBit = vld1q_u8(g_mask_epi8);
    maskK[0] = vcombine_u8(vdup_n_u8(k), vdup_n_u8(k >> 0x8));
    maskK[1] = vcombine_u8(vdup_n_u8(k >> 0x10), vdup_n_u8(k >> 0x18));
    maskK[0] = vtstq_u8(maskBit, maskK[0]);
    maskK[1] = vtstq_u8(maskBit, maskK[1]);

    maskBit = vdupq_n_u8(0x8F);
    res.vect_u8[0] = vqtbl1q_u8(a.vect_u8[0], vandq_u8(b.vect_u8[0], maskBit));
    res.vect_u8[1] = vqtbl1q_u8(a.vect_u8[1], vandq_u8(b.vect_u8[1], maskBit));
    res.vect_u8[0] = vminq_u8(res.vect_u8[0], maskK[0]);
    res.vect_u8[1] = vminq_u8(res.vect_u8[1], maskK[1]);

    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_shuffle_pd_neon(__mmask8 k, __m256d a, __m256d b, const int imm8)
{
    __m256d zero_vect;
    zero_vect.vect_f64[0] = vdupq_n_f64(0);
    zero_vect.vect_f64[1] = zero_vect.vect_f64[0];

    return _mm256_mask_shuffle_pd_neon(zero_vect, k, a, b, imm8);
}

FUNC_HIDDEN __m256i _mm256_mask_broadcast_i32x2_neon(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res;
    __m128i tmp;
    tmp.vect_u64 = vcopyq_laneq_u64_inner(a.vect_u64, 1, a.vect_u64, 0);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x2];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);
    res.vect_u32[0] = vbslq_u32(flag[0], tmp.vect_u32, src.vect_u32[0]);
    res.vect_u32[1] = vbslq_u32(flag[1], tmp.vect_u32, src.vect_u32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_broadcast_i32x4_neon(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x2];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);
    res.vect_u32[0] = vbslq_u32(flag[0], a.vect_u32, src.vect_u32[0]);
    res.vect_u32[1] = vbslq_u32(flag[1], a.vect_u32, src.vect_u32[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_broadcast_i64x2_neon(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x2];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);
    res.vect_u64[0] = vbslq_u64(flag[0], a.vect_u64, src.vect_u64[0]);
    res.vect_u64[1] = vbslq_u64(flag[1], a.vect_u64, src.vect_u64[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_broadcastb_epi8_neon(__m128i a)
{
    __m256i res;
    int8_t tmpValue = vgetq_lane_s8(a.vect_s8, 0);
    res.vect_s8[0] = vdupq_n_s8(tmpValue);
    res.vect_s8[1] = vdupq_n_s8(tmpValue);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_broadcastb_epi8_neon(__m256i src, __mmask32 k, __m128i a)
{
    __m256i res;
    int8_t tmpValue = vgetq_lane_s8(a.vect_s8, 0);
    int8x16_t tmp = vdupq_n_s8(tmpValue);
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    uint8x16_t vect_k[0x2];
    vect_k[0] = vcombine_u8(vdup_n_u8(k & 0xff), vdup_n_u8((k >> 0x8) & 0xff));
    vect_k[1] = vcombine_u8(vdup_n_u8((k >> 0x10) & 0xff), vdup_n_u8((k >> 0x18) & 0xff));
    uint8x16_t flag[0x2];
    flag[0] = vtstq_u8(vect_k[0], vectMask);
    flag[1] = vtstq_u8(vect_k[1], vectMask);
    res.vect_s8[0] = vbslq_s8(flag[0], tmp, src.vect_s8[0]);
    res.vect_s8[1] = vbslq_s8(flag[1], tmp, src.vect_s8[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_broadcastb_epi8_neon(__mmask32 k, __m128i a)
{
    __m256i res;
    int8_t tmpValue = vgetq_lane_s8(a.vect_s8, 0);
    int8x16_t tmp = vdupq_n_s8(tmpValue);
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    uint8x16_t vect_k[0x2];
    vect_k[0] = vcombine_u8(vdup_n_u8(k & 0xff), vdup_n_u8((k >> 0x8) & 0xff));
    vect_k[1] = vcombine_u8(vdup_n_u8((k >> 0x10) & 0xff), vdup_n_u8((k >> 0x18) & 0xff));
    uint8x16_t flag[0x2];
    flag[0] = vtstq_u8(vect_k[0], vectMask);
    flag[1] = vtstq_u8(vect_k[1], vectMask);
    int8x16_t vectZero = vdupq_n_s8(0);
    res.vect_s8[0] = vbslq_s8(flag[0], tmp, vectZero);
    res.vect_s8[1] = vbslq_s8(flag[1], tmp, vectZero);
    return res;
}

FUNC_HIDDEN __m256i _mm256_broadcastd_epi32_neon(__m128i a)
{
    __m256i res;
    int32_t tmpValue = vgetq_lane_s32(a.vect_s32, 0);
    res.vect_s32[0] = vdupq_n_s32(tmpValue);
    res.vect_s32[1] = vdupq_n_s32(tmpValue);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_broadcastd_epi32_neon(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res;
    int32_t tmpValue = vgetq_lane_s32(a.vect_s32, 0);
    int32x4_t tmp = vdupq_n_s32(tmpValue);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x2];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);
    res.vect_s32[0] = vbslq_s32(flag[0], tmp, src.vect_s32[0]);
    res.vect_s32[1] = vbslq_s32(flag[1], tmp, src.vect_s32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_broadcastd_epi32_neon(__mmask8 k, __m128i a)
{
    __m256i res;
    int32_t tmpValue = vgetq_lane_s32(a.vect_s32, 0);
    int32x4_t tmp = vdupq_n_s32(tmpValue);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x2];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);
    int32x4_t vectZero = vdupq_n_s32(0);
    res.vect_s32[0] = vbslq_s32(flag[0], tmp, vectZero);
    res.vect_s32[1] = vbslq_s32(flag[1], tmp, vectZero);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_broadcastq_epi64_neon(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res;
    int64_t tmpValue = vgetq_lane_s64(a.vect_s64, 0);
    int64x2_t tmp = vdupq_n_s64(tmpValue);
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x2];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);
    res.vect_s64[0] = vbslq_s64(flag[0], tmp, src.vect_s64[0]);
    res.vect_s64[1] = vbslq_s64(flag[1], tmp, src.vect_s64[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_broadcastq_epi64_neon(__mmask8 k, __m128i a)
{
    __m256i res;
    int64_t tmpValue = vgetq_lane_s64(a.vect_s64, 0);
    int64x2_t tmp = vdupq_n_s64(tmpValue);
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x2];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);
    int64x2_t vectZero = vdupq_n_s64(0);
    res.vect_s64[0] = vbslq_s64(flag[0], tmp, vectZero);
    res.vect_s64[1] = vbslq_s64(flag[1], tmp, vectZero);
    return res;
}

FUNC_HIDDEN __m256d _mm256_broadcastsd_pd_neon(__m128d a)
{
    __m256d res;
    float64_t tmpValue = vgetq_lane_f64(a.vect_f64, 0);
    res.vect_f64[0] = vdupq_n_f64(tmpValue);
    res.vect_f64[1] = vdupq_n_f64(tmpValue);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_broadcastsd_pd_neon(__m256d src, __mmask8 k, __m128d a)
{
    __m256d res;
    float64_t tmpValue = vgetq_lane_f64(a.vect_f64, 0);
    float64x2_t tmp = vdupq_n_f64(tmpValue);
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x2];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);
    res.vect_f64[0] = vbslq_f64(flag[0], tmp, src.vect_f64[0]);
    res.vect_f64[1] = vbslq_f64(flag[1], tmp, src.vect_f64[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_broadcastsd_pd_neon(__mmask8 k, __m128d a)
{
    __m256d res;
    float64_t tmpValue = vgetq_lane_f64(a.vect_f64, 0);
    float64x2_t tmp = vdupq_n_f64(tmpValue);
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x2];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);
    float64x2_t vectZero = vdupq_n_f64(0);
    res.vect_f64[0] = vbslq_f64(flag[0], tmp, vectZero);
    res.vect_f64[1] = vbslq_f64(flag[1], tmp, vectZero);
    return res;
}

FUNC_HIDDEN __m256i _mm_broadcastsi128_si256_neon(__m128i a)
{
    __m256i res;
    res.vect_s64[0] = a.vect_s64;
    res.vect_s64[1] = a.vect_s64;
    return res;
}

FUNC_HIDDEN __m256i _mm256_broadcastsi128_si256_neon(__m128i a)
{
    __m256i ret;
    ret.vect_s32[0] = a.vect_s32;
    ret.vect_s32[1] = a.vect_s32;
    return ret;
}

FUNC_HIDDEN __m256 _mm256_broadcastss_ps_neon(__m128 a)
{
    __m256 res;
    float32_t tmpValue = vgetq_lane_f32(a.vect_f32, 0);
    res.vect_f32[0] = vdupq_n_f32(tmpValue);
    res.vect_f32[1] = vdupq_n_f32(tmpValue);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_broadcastss_ps_neon(__m256 src, __mmask8 k, __m128 a)
{
    __m256 res;
    float32_t tmpValue = vgetq_lane_f32(a.vect_f32, 0);
    float32x4_t tmp = vdupq_n_f32(tmpValue);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x2];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);
    res.vect_f32[0] = vbslq_f32(flag[0], tmp, src.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(flag[1], tmp, src.vect_f32[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_broadcastss_ps_neon(__mmask8 k, __m128 a)
{
    __m256 res;
    float32_t tmpValue = vgetq_lane_f32(a.vect_f32, 0);
    float32x4_t tmp = vdupq_n_f32(tmpValue);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x2];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);
    float32x4_t vectZero = vdupq_n_f32(0);
    res.vect_f32[0] = vbslq_f32(flag[0], tmp, vectZero);
    res.vect_f32[1] = vbslq_f32(flag[1], tmp, vectZero);
    return res;
}

FUNC_HIDDEN __m256i _mm256_broadcastw_epi16_neon(__m128i a)
{
    __m256i res;
    int16_t tmpValue = vgetq_lane_s16(a.vect_s16, 0);
    res.vect_s16[0] = vdupq_n_s16(tmpValue);
    res.vect_s16[1] = vdupq_n_s16(tmpValue);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_broadcastw_epi16_neon(__m256i src, __mmask16 k, __m128i a)
{
    __m256i res;
    int16_t tmpValue = vgetq_lane_s16(a.vect_s16, 0);
    int16x8_t tmp = vdupq_n_s16(tmpValue);
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    uint16x8_t flag[0x2];
    flag[0] = vtstq_u16(vdupq_n_u16(k), vectMask);
    flag[1] = vtstq_u16(vdupq_n_u16(k >> 0x8), vectMask);
    res.vect_s16[0] = vbslq_s16(flag[0], tmp, src.vect_s16[0]);
    res.vect_s16[1] = vbslq_s16(flag[1], tmp, src.vect_s16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_broadcastw_epi16_neon(__mmask16 k, __m128i a)
{
    __m256i res;
    int16_t tmpValue = vgetq_lane_s16(a.vect_s16, 0);
    int16x8_t tmp = vdupq_n_s16(tmpValue);
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    uint16x8_t flag[0x2];
    flag[0] = vtstq_u16(vdupq_n_u16(k), vectMask);
    flag[1] = vtstq_u16(vdupq_n_u16(k >> 0x8), vectMask);
    int16x8_t vectZero = vdupq_n_s16(0);
    res.vect_s16[0] = vbslq_s16(flag[0], tmp, vectZero);
    res.vect_s16[1] = vbslq_s16(flag[1], tmp, vectZero);
    return res;
}

FUNC_HIDDEN __m256i _mm256_madd_epi16_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_s32[0] =
        vmull_s16(vmovn_s32(vshrq_n_s32(a.vect_s32[0], 0x10)), vmovn_s32(vshrq_n_s32(b.vect_s32[0], 0x10))) +
        vmull_s16(vmovn_s32(a.vect_s32[0]), vmovn_s32(b.vect_s32[0]));
    res.vect_s32[1] =
        vmull_s16(vmovn_s32(vshrq_n_s32(a.vect_s32[1], 0x10)), vmovn_s32(vshrq_n_s32(b.vect_s32[1], 0x10))) +
        vmull_s16(vmovn_s32(a.vect_s32[1]), vmovn_s32(b.vect_s32[1]));
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_madd_epi16_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x2];

    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);

    res.vect_s32[0] =
        vmull_s16(vmovn_s32(vshrq_n_s32(a.vect_s32[0], 0x10)), vmovn_s32(vshrq_n_s32(b.vect_s32[0], 0x10))) +
        vmull_s16(vmovn_s32(a.vect_s32[0]), vmovn_s32(b.vect_s32[0]));
    res.vect_s32[1] =
        vmull_s16(vmovn_s32(vshrq_n_s32(a.vect_s32[1], 0x10)), vmovn_s32(vshrq_n_s32(b.vect_s32[1], 0x10))) +
        vmull_s16(vmovn_s32(a.vect_s32[1]), vmovn_s32(b.vect_s32[1]));

    res.vect_s32[0] = vbslq_s32(flag[0], res.vect_s32[0], src.vect_s32[0]);
    res.vect_s32[1] = vbslq_s32(flag[1], res.vect_s32[1], src.vect_s32[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_madd_epi16_neon(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x2];

    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);

    res.vect_s32[0] =
        vmull_s16(vmovn_s32(vshrq_n_s32(a.vect_s32[0], 0x10)), vmovn_s32(vshrq_n_s32(b.vect_s32[0], 0x10))) +
        vmull_s16(vmovn_s32(a.vect_s32[0]), vmovn_s32(b.vect_s32[0]));
    res.vect_s32[1] =
        vmull_s16(vmovn_s32(vshrq_n_s32(a.vect_s32[1], 0x10)), vmovn_s32(vshrq_n_s32(b.vect_s32[1], 0x10))) +
        vmull_s16(vmovn_s32(a.vect_s32[1]), vmovn_s32(b.vect_s32[1]));

    __m128i vectZero;
    vectZero.vect_s32 = vdupq_n_s32(0);
    res.vect_s32[0] = vbslq_s32(flag[0], res.vect_s32[0], vectZero.vect_s32);
    res.vect_s32[1] = vbslq_s32(flag[1], res.vect_s32[1], vectZero.vect_s32);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_adds_epi8_neon(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    __mmask16 k16[0x2];

    k16[0] = (__mmask16)k;
    k16[1] = (__mmask16)(k >> 0x10);

    res.vect_i128[0] = _mm_mask_adds_epi8(src.vect_i128[0], k16[0], a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_adds_epi8(src.vect_i128[1], k16[1], a.vect_i128[1], b.vect_i128[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_adds_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    __mmask16 k8[0x2];

    k8[0] = (__mmask8)k;
    k8[1] = (__mmask8)(k >> 0x8);

    res.vect_i128[0] = _mm_mask_adds_epi16(src.vect_i128[0], k8[0], a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_adds_epi16(src.vect_i128[1], k8[1], a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_adds_epu8_neon(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;

    res.vect_i128[0] = _mm_mask_adds_epu8(src.vect_i128[0], (k & 0xffff), a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_adds_epu8(src.vect_i128[1], ((k >> 0x10) & 0xffff), a.vect_i128[1], b.vect_i128[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_adds_epu16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    uint16x8_t flag[0x2];
    uint16x8_t ld1_temp;

    ld1_temp = vld1q_u16(g_mask_epi16);

    flag[0] = vtstq_u16(vdupq_n_u16(k), ld1_temp);
    flag[1] = vtstq_u16(vdupq_n_u16(k >> 0x8), ld1_temp);
    res.vect_u16[0] = vbslq_u16(flag[0], vqaddq_u16(a.vect_u16[0], b.vect_u16[0]), src.vect_u16[0]);
    res.vect_u16[1] = vbslq_u16(flag[1], vqaddq_u16(a.vect_u16[1], b.vect_u16[1]), src.vect_u16[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_adds_epi8_neon(__mmask32 k, __m256i a, __m256i b)
{
    __m256i t;

    t.vect_s8[0] = vmovq_n_s8(0);
    t.vect_s8[1] = vmovq_n_s8(0);

    return _mm256_mask_adds_epi8_neon(t, k, a, b);
}

FUNC_HIDDEN __m256i _mm256_maskz_adds_epi16_neon(__mmask16 k, __m256i a, __m256i b)
{
    __m256i t;

    t.vect_s16[0] = vmovq_n_s16(0);
    t.vect_s16[1] = t.vect_s16[0];
    return _mm256_mask_adds_epi16_neon(t, k, a, b);
}

FUNC_HIDDEN __m256i _mm256_maskz_adds_epu8_neon(__mmask32 k, __m256i a, __m256i b)
{
    __m256i vectZero, res;

    vectZero.vect_i128[0].vect_u8 = vdupq_n_u8(0);
    vectZero.vect_i128[1].vect_u8 = vdupq_n_u8(0);
    res = _mm256_mask_adds_epu8_neon(vectZero, k, a, b);

    return res;
}

/* No floating-point exception when divided by zero */
__m256i _mm256_idiv_epi32(__m256i a, __m256i b)
{
    __m256i res;

    res.vect_i128[0] = _mm_idiv_epi32(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_idiv_epi32(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __mmask16 _mm256_cmpeq_epi16_mask_neon(__m256i a, __m256i b)
{
    __mmask16 res;
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    __m256i tmp;
    tmp.vect_u16[0] = vandq_u16(vceqq_s16(a.vect_s16[0], b.vect_s16[0]), vectMask);
    tmp.vect_u16[1] = vandq_u16(vceqq_s16(a.vect_s16[1], b.vect_s16[1]), vectMask);
    __mmask16 m0 = vaddvq_u16(tmp.vect_u16[0]);
    __mmask16 m1 = vaddvq_u16(tmp.vect_u16[1]);
    res = m0 | (m1 << 0x8);

    return res;
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmpeq_epi16_mask_neon(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpeq_epi16_mask_neon(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_cmpeq_epi8_mask_neon(__m256i a, __m256i b)
{
    __mmask32 res;
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    __m256i tmp;
    tmp.vect_u8[0] = vandq_u8(vceqq_s8(a.vect_s8[0], b.vect_s8[0]), vectMask);
    tmp.vect_u8[1] = vandq_u8(vceqq_s8(a.vect_s8[1], b.vect_s8[1]), vectMask);
    __mmask32 m0 = vaddv_u8(vget_low_u8(tmp.vect_u8[0]));
    __mmask32 m1 = vaddv_u8(vget_high_u8(tmp.vect_u8[0]));
    __mmask32 m2 = vaddv_u8(vget_low_u8(tmp.vect_u8[1]));
    __mmask32 m3 = vaddv_u8(vget_high_u8(tmp.vect_u8[1]));
    res = m0 | (m1 << 0x8) | (m2 << 0x10) | (m3 << 0x18);

    return res;
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmpeq_epi8_mask_neon(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpeq_epi8_mask_neon(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_cmpeq_epu16_mask_neon(__m256i a, __m256i b)
{
    __mmask16 res;
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    __m256i tmp;
    tmp.vect_u16[0] = vandq_u16(vceqq_u16(a.vect_u16[0], b.vect_u16[0]), vectMask);
    tmp.vect_u16[1] = vandq_u16(vceqq_u16(a.vect_u16[1], b.vect_u16[1]), vectMask);
    __mmask16 m0 = vaddvq_u16(tmp.vect_u16[0]);
    __mmask16 m1 = vaddvq_u16(tmp.vect_u16[1]);
    res = m0 | (m1 << 0x8);

    return res;
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmpeq_epu16_mask_neon(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpeq_epu16_mask_neon(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_cmpeq_epu8_mask_neon(__m256i a, __m256i b)
{
    __mmask32 res;
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    __m256i tmp;
    tmp.vect_u8[0] = vandq_u8(vceqq_u8(a.vect_u8[0], b.vect_u8[0]), vectMask);
    tmp.vect_u8[1] = vandq_u8(vceqq_u8(a.vect_u8[1], b.vect_u8[1]), vectMask);
    __mmask32 m0 = vaddv_u8(vget_low_u8(tmp.vect_u8[0]));
    __mmask32 m1 = vaddv_u8(vget_high_u8(tmp.vect_u8[0]));
    __mmask32 m2 = vaddv_u8(vget_low_u8(tmp.vect_u8[1]));
    __mmask32 m3 = vaddv_u8(vget_high_u8(tmp.vect_u8[1]));
    res = m0 | (m1 << 0x8) | (m2 << 0x10) | (m3 << 0x18);

    return res;
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmpeq_epu8_mask_neon(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpeq_epu8_mask_neon(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_cmpneq_epi16_mask_neon(__m256i a, __m256i b)
{
    return ~_mm256_cmpeq_epi16_mask_neon(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmpneq_epi16_mask_neon(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpneq_epi16_mask_neon(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_cmpneq_epi8_mask_neon(__m256i a, __m256i b)
{
    return ~_mm256_cmpeq_epi8_mask_neon(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmpneq_epi8_mask_neon(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpneq_epi8_mask_neon(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_cmpneq_epu16_mask_neon(__m256i a, __m256i b)
{
    return ~_mm256_cmpeq_epu16_mask_neon(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmpneq_epu16_mask_neon(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpneq_epu16_mask_neon(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_cmpneq_epu8_mask_neon(__m256i a, __m256i b)
{
    return ~_mm256_cmpeq_epu8_mask_neon(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmpneq_epu8_mask_neon(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpneq_epu8_mask_neon(a, b);
}

FUNC_HIDDEN __m256i _mm256_blend_epi16_neon(__m256i a, __m256i b, const int imm8)
{
    __m256i res;
    uint16x8_t vmask = vld1q_u16(g_mask_epi16);
    uint16x8_t flag = vtstq_u16(vdupq_n_u16(imm8), vmask);
    res.vect_s16[0] = vbslq_s16(flag, b.vect_s16[0], a.vect_s16[0]);
    res.vect_s16[1] = vbslq_s16(flag, b.vect_s16[1], a.vect_s16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_blend_epi32_neon(__m256i a, __m256i b, const int imm8)
{
    __m256i res;
    uint32x4_t vmask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x2];
    flag[0] = vtstq_u32(vdupq_n_u32(imm8), vmask);
    flag[1] = vtstq_u32(vdupq_n_u32(imm8 >> 0x4), vmask);
    res.vect_s32[0] = vbslq_s32(flag[0], b.vect_s32[0], a.vect_s32[0]);
    res.vect_s32[1] = vbslq_s32(flag[1], b.vect_s32[1], a.vect_s32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srav_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m256i count)
{
    __m256i result_m256i;
    result_m256i.vect_i128[0] = _mm_mask_srav_epi16(src.vect_i128[0], k, a.vect_i128[0], count.vect_i128[0]);
    result_m256i.vect_i128[1] = _mm_mask_srav_epi16(src.vect_i128[1], k >> 0x8, a.vect_i128[1], count.vect_i128[1]);
    return result_m256i;
}

FUNC_HIDDEN __m256i _mm256_maskz_srav_epi16_neon(__mmask16 k, __m256i a, __m256i count)
{
    return _mm256_mask_srav_epi16_neon(_mm256_setzero_si256_neon(), k, a, count);
}

FUNC_HIDDEN __m256i _mm256_srav_epi16_neon(__m256i a, __m256i count)
{
    __m256i result_m256i;
    result_m256i.vect_i128[0] = _mm_srav_epi16(a.vect_i128[0], count.vect_i128[0]);
    result_m256i.vect_i128[1] = _mm_srav_epi16(a.vect_i128[1], count.vect_i128[1]);
    return result_m256i;
}

FUNC_HIDDEN __m256i _mm256_mask_srav_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i count)
{
    __m256i result_m256i;
    result_m256i.vect_i128[0] = _mm_mask_srav_epi32(src.vect_i128[0], k, a.vect_i128[0], count.vect_i128[0]);
    result_m256i.vect_i128[1] = _mm_mask_srav_epi32(src.vect_i128[1], k >> 0x4, a.vect_i128[1], count.vect_i128[1]);
    return result_m256i;
}

FUNC_HIDDEN __m256i _mm256_maskz_srav_epi32_neon(__mmask8 k, __m256i a, __m256i count)
{
    return _mm256_mask_srav_epi32_neon(_mm256_setzero_si256_neon(), k, a, count);
}

FUNC_HIDDEN __m256i _mm256_srav_epi32_neon(__m256i a, __m256i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_srav_epi32(a.vect_i128[0], count.vect_i128[0]);
    res.vect_i128[1] = _mm_srav_epi32(a.vect_i128[1], count.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srav_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m256i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_srav_epi64(src.vect_i128[0], k, a.vect_i128[0], count.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_srav_epi64(src.vect_i128[1], k >> 0x2, a.vect_i128[1], count.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srav_epi64_neon(__mmask8 k, __m256i a, __m256i count)
{
    return _mm256_mask_srav_epi64_neon(_mm256_setzero_si256_neon(), k, a, count);
}

FUNC_HIDDEN __m256i _mm256_srav_epi64_neon(__m256i a, __m256i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_srav_epi64(a.vect_i128[0], count.vect_i128[0]);
    res.vect_i128[1] = _mm_srav_epi64(a.vect_i128[1], count.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srl_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m128i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_srl_epi16(src.vect_i128[0], k, a.vect_i128[0], count);
    res.vect_i128[1] = _mm_mask_srl_epi16(src.vect_i128[1], k >> 0x8, a.vect_i128[1], count);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srl_epi16_neon(__mmask16 k, __m256i a, __m128i count)
{
    return _mm256_mask_srl_epi16_neon(_mm256_setzero_si256_neon(), k, a, count);
}

FUNC_HIDDEN __m256i _mm256_mask_srli_epi64_neon(__m256i src, __mmask8 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_srli_epi64(src.vect_i128[0], k, a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_mask_srli_epi64(src.vect_i128[1], k >> 0x2, a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srli_epi64_neon(__mmask8 k, __m256i a, unsigned int imm8)
{
    return _mm256_mask_srli_epi64_neon(_mm256_setzero_si256_neon(), k, a, imm8);
}

FUNC_HIDDEN __m256i _mm256_mask_srli_epi32_neon(__m256i src, __mmask8 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_srli_epi32(src.vect_i128[0], k, a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_mask_srli_epi32(src.vect_i128[1], k >> 0x4, a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srli_epi32_neon(__mmask8 k, __m256i a, unsigned int imm8)
{
    return _mm256_mask_srli_epi32_neon(_mm256_setzero_si256_neon(), k, a, imm8);
}

FUNC_HIDDEN __m256i _mm256_mask_srli_epi16_neon(__m256i src, __mmask16 k, __m256i a, int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_srli_epi16(src.vect_i128[0], k, a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_mask_srli_epi16(src.vect_i128[1], k >> 0x8, a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srli_epi16_neon(__mmask16 k, __m256i a, int imm8)
{
    return _mm256_mask_srli_epi16_neon(_mm256_setzero_si256_neon(), k, a, imm8);
}

FUNC_HIDDEN __m256i _mm256_srl_epi32_neon(__m256i a, __m128i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_srl_epi32(a.vect_i128[0], count);
    res.vect_i128[1] = _mm_srl_epi32(a.vect_i128[1], count);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srl_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m128i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_srl_epi32(src.vect_i128[0], k, a.vect_i128[0], count);
    res.vect_i128[1] = _mm_mask_srl_epi32(src.vect_i128[1], k >> 0x4, a.vect_i128[1], count);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srl_epi32_neon(__mmask8 k, __m256i a, __m128i count)
{
    return _mm256_mask_srl_epi32_neon(_mm256_setzero_si256_neon(), k, a, count);
}

FUNC_HIDDEN __m256i _mm256_mask_srl_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m128i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_srl_epi64(src.vect_i128[0], k, a.vect_i128[0], count);
    res.vect_i128[1] = _mm_mask_srl_epi64(src.vect_i128[1], k >> 0x2, a.vect_i128[1], count);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srl_epi64_neon(__mmask8 k, __m256i a, __m128i count)
{
    return _mm256_mask_srl_epi64_neon(_mm256_setzero_si256_neon(), k, a, count);
}

FUNC_HIDDEN __m256i _mm256_srlv_epi16_neon(__m256i a, __m256i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_srlv_epi16(a.vect_i128[0], count.vect_i128[0]);
    res.vect_i128[1] = _mm_srlv_epi16(a.vect_i128[1], count.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srlv_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m256i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_srlv_epi16(src.vect_i128[0], k, a.vect_i128[0], count.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_srlv_epi16(src.vect_i128[1], k >> 0x8, a.vect_i128[1], count.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srlv_epi16_neon(__mmask16 k, __m256i a, __m256i count)
{
    return _mm256_mask_srlv_epi16_neon(_mm256_setzero_si256_neon(), k, a, count);
}

FUNC_HIDDEN __m256i _mm256_sllv_epi16_neon(__m256i a, __m256i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_sllv_epi16(a.vect_i128[0], count.vect_i128[0]);
    res.vect_i128[1] = _mm_sllv_epi16(a.vect_i128[1], count.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_sllv_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m256i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_sllv_epi16(src.vect_i128[0], k, a.vect_i128[0], count.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_sllv_epi16(src.vect_i128[1], k >> 0x8, a.vect_i128[1], count.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sllv_epi16_neon(__mmask16 k, __m256i a, __m256i count)
{
    return _mm256_mask_sllv_epi16_neon(_mm256_setzero_si256_neon(), k, a, count);
}

FUNC_HIDDEN __m256i _mm256_mask_sll_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m128i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_sll_epi32(src.vect_i128[0], k, a.vect_i128[0], count);
    res.vect_i128[1] = _mm_mask_sll_epi32(src.vect_i128[1], k >> 0x4, a.vect_i128[1], count);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_sllv_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_sllv_epi32(src.vect_i128[0], k, a.vect_i128[0], count.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_sllv_epi32(src.vect_i128[1], k >> 0x4, a.vect_i128[1], count.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sllv_epi32_neon(__mmask8 k, __m256i a, __m256i count)
{
    return _mm256_mask_sllv_epi32_neon(_mm256_setzero_si256_neon(), k, a, count);
}

FUNC_HIDDEN __m256i _mm256_sllv_epi64_neon(__m256i a, __m256i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_sllv_epi64(a.vect_i128[0], count.vect_i128[0]);
    res.vect_i128[1] = _mm_sllv_epi64(a.vect_i128[1], count.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_sllv_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m256i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_sllv_epi64(src.vect_i128[0], k, a.vect_i128[0], count.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_sllv_epi64(src.vect_i128[1], k >> 0x2, a.vect_i128[1], count.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sllv_epi64_neon(__mmask8 k, __m256i a, __m256i count)
{
    return _mm256_mask_sllv_epi64_neon(_mm256_setzero_si256_neon(), k, a, count);
}

FUNC_HIDDEN __m256i _mm256_mask_sll_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m128i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_sll_epi16(src.vect_i128[0], k, a.vect_i128[0], count);
    res.vect_i128[1] = _mm_mask_sll_epi16(src.vect_i128[1], k >> 0x8, a.vect_i128[1], count);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sll_epi16_neon(__mmask16 k, __m256i a, __m128i count)
{
    return _mm256_mask_sll_epi16_neon(_mm256_setzero_si256_neon(), k, a, count);
}

FUNC_HIDDEN __m256i _mm256_maskz_sll_epi32_neon(__mmask8 k, __m256i a, __m128i count)
{
    return _mm256_mask_sll_epi32_neon(_mm256_setzero_si256_neon(), k, a, count);
}

FUNC_HIDDEN __m256i _mm256_mask_sll_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m128i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_sll_epi64(src.vect_i128[0], k, a.vect_i128[0], count);
    res.vect_i128[1] = _mm_mask_sll_epi64(src.vect_i128[1], k >> 0x2, a.vect_i128[1], count);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sll_epi64_neon(__mmask8 k, __m256i a, __m128i count)
{
    return _mm256_mask_sll_epi64_neon(_mm256_setzero_si256_neon(), k, a, count);
}

FUNC_HIDDEN __m256i _mm256_mask_slli_epi16_neon(__m256i src, __mmask16 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_slli_epi16(src.vect_i128[0], k, a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_mask_slli_epi16(src.vect_i128[1], k >> 0x8, a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_slli_epi16_neon(__mmask16 k, __m256i a, unsigned int imm8)
{
    return _mm256_mask_slli_epi16_neon(_mm256_setzero_si256_neon(), k, a, imm8);
}

FUNC_HIDDEN __m256i _mm256_mask_slli_epi32_neon(__m256i src, __mmask8 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_slli_epi32(src.vect_i128[0], k, a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_mask_slli_epi32(src.vect_i128[1], k >> 0x4, a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_slli_epi32_neon(__mmask8 k, __m256i a, unsigned int imm8)
{
    return _mm256_mask_slli_epi32_neon(_mm256_setzero_si256_neon(), k, a, imm8);
}

FUNC_HIDDEN __m256i _mm256_mask_slli_epi64_neon(__m256i src, __mmask8 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_slli_epi64(src.vect_i128[0], k, a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_mask_slli_epi64(src.vect_i128[1], k >> 0x2, a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_slli_epi64_neon(__mmask8 k, __m256i a, unsigned int imm8)
{
    return _mm256_mask_slli_epi64_neon(_mm256_setzero_si256_neon(), k, a, imm8);
}

FUNC_HIDDEN __m256i _mm256_mask_sra_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m128i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_sra_epi16(src.vect_i128[0], k, a.vect_i128[0], count);
    res.vect_i128[1] = _mm_mask_sra_epi16(src.vect_i128[1], k >> 0x8, a.vect_i128[1], count);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sra_epi16_neon(__mmask16 k, __m256i a, __m128i count)
{
    return _mm256_mask_sra_epi16_neon(_mm256_setzero_si256_neon(), k, a, count);
}

FUNC_HIDDEN __m256i _mm256_srai_epi16_neon(__m256i a, int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_srai_epi16(a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_srai_epi16(a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srai_epi16_neon(__m256i src, __mmask16 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_srai_epi16(src.vect_i128[0], k, a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_mask_srai_epi16(src.vect_i128[1], k >> 0x8, a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srai_epi16_neon(__mmask16 k, __m256i a, unsigned int imm8)
{
    return _mm256_mask_srai_epi16_neon(_mm256_setzero_si256_neon(), k, a, imm8);
}

FUNC_HIDDEN __m256i _mm256_mask_sra_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m128i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_sra_epi32(src.vect_i128[0], k, a.vect_i128[0], count);
    res.vect_i128[1] = _mm_mask_sra_epi32(src.vect_i128[1], k >> 0x4, a.vect_i128[1], count);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sra_epi32_neon(__mmask8 k, __m256i a, __m128i count)
{
    return _mm256_mask_sra_epi32_neon(_mm256_setzero_si256_neon(), k, a, count);
}

FUNC_HIDDEN __m256i _mm256_srai_epi32_neon(__m256i a, int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_srai_epi32(a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_srai_epi32(a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srai_epi32_neon(__m256i src, __mmask8 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_srai_epi32(src.vect_i128[0], k, a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_mask_srai_epi32(src.vect_i128[1], k >> 0x4, a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srai_epi32_neon(__mmask8 k, __m256i a, unsigned int imm8)
{
    return _mm256_mask_srai_epi32_neon(_mm256_setzero_si256_neon(), k, a, imm8);
}

FUNC_HIDDEN __m256i _mm256_sra_epi64_neon(__m256i a, __m128i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_sra_epi64(a.vect_i128[0], count);
    res.vect_i128[1] = _mm_sra_epi64(a.vect_i128[1], count);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_sra_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m128i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_sra_epi64(src.vect_i128[0], k, a.vect_i128[0], count);
    res.vect_i128[1] = _mm_mask_sra_epi64(src.vect_i128[1], k >> 0x2, a.vect_i128[1], count);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sra_epi64_neon(__mmask8 k, __m256i a, __m128i count)
{
    return _mm256_mask_sra_epi64_neon(_mm256_setzero_si256_neon(), k, a, count);
}

FUNC_HIDDEN __m256i _mm256_srai_epi64_neon(__m256i a, unsigned int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_srai_epi64(a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_srai_epi64(a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srai_epi64_neon(__m256i src, __mmask8 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_srai_epi64(src.vect_i128[0], k, a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_mask_srai_epi64(src.vect_i128[1], k >> 0x2, a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srai_epi64_neon(__mmask8 k, __m256i a, unsigned int imm8)
{
    return _mm256_mask_srai_epi64_neon(_mm256_setzero_si256_neon(), k, a, imm8);
}

FUNC_HIDDEN __m256i _mm256_rol_epi32_neon(__m256i a, const int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_rol_epi32(a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_rol_epi32(a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_rolv_epi64_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_rolv_epi64(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_rolv_epi64(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_rol_epi32_neon(__m256i src, __mmask8 k, __m256i a, const int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_rol_epi32(src.vect_i128[0], k, a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_mask_rol_epi32(src.vect_i128[1], k >> 0x4, a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_rol_epi32_neon(__mmask8 k, __m256i a, const int imm8)
{
    return _mm256_mask_rol_epi32_neon(_mm256_setzero_si256_neon(), k, a, imm8);
}

FUNC_HIDDEN __m256i _mm256_rol_epi64_neon(__m256i a, const int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_rol_epi64(a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_rol_epi64(a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_rol_epi64_neon(__m256i src, __mmask8 k, __m256i a, const int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_rol_epi64(src.vect_i128[0], k, a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_mask_rol_epi64(src.vect_i128[1], k >> 0x2, a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_rol_epi64_neon(__mmask8 k, __m256i a, const int imm8)
{
    return _mm256_mask_rol_epi64_neon(_mm256_setzero_si256_neon(), k, a, imm8);
}

FUNC_HIDDEN __m256i _mm256_mask_rolv_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_rolv_epi32(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_rolv_epi32(src.vect_i128[1], k >> 0x4, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_rolv_epi32_neon(__mmask8 k, __m256i a, __m256i b)
{
    return _mm256_mask_rolv_epi32_neon(_mm256_setzero_si256_neon(), k, a, b);
}

FUNC_HIDDEN __m256i _mm256_mask_rorv_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_rorv_epi64(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_rorv_epi64(src.vect_i128[1], k >> 0x2, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_rorv_epi64_neon(__mmask8 k, __m256i a, __m256i b)
{
    return _mm256_mask_rorv_epi64_neon(_mm256_setzero_si256_neon(), k, a, b);
}

FUNC_HIDDEN __m256i _mm256_mask_rolv_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_rolv_epi64(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_rolv_epi64(src.vect_i128[1], k >> 0x2, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_rolv_epi64_neon(__mmask8 k, __m256i a, __m256i b)
{
    return _mm256_mask_rolv_epi64_neon(_mm256_setzero_si256_neon(), k, a, b);
}

FUNC_HIDDEN __m256i _mm256_ror_epi32_neon(__m256i a, const int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_ror_epi32(a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_ror_epi32(a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_ror_epi32_neon(__m256i src, __mmask8 k, __m256i a, const int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_ror_epi32(src.vect_i128[0], k, a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_mask_ror_epi32(src.vect_i128[1], k >> 0x4, a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_ror_epi32_neon(__mmask8 k, __m256i a, const int imm8)
{
    return _mm256_mask_ror_epi32_neon(_mm256_setzero_si256_neon(), k, a, imm8);
}

FUNC_HIDDEN __m256i _mm256_ror_epi64_neon(__m256i a, const int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_ror_epi64(a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_ror_epi64(a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_ror_epi64_neon(__m256i src, __mmask8 k, __m256i a, const int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_ror_epi64(src.vect_i128[0], k, a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_mask_ror_epi64(src.vect_i128[1], k >> 0x2, a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_ror_epi64_neon(__mmask8 k, __m256i a, const int imm8)
{
    return _mm256_mask_ror_epi64_neon(_mm256_setzero_si256_neon(), k, a, imm8);
}

FUNC_HIDDEN __m256i _mm256_mask_rorv_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_rorv_epi32(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_rorv_epi32(src.vect_i128[1], k >> 0x4, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_rorv_epi32_neon(__mmask8 k, __m256i a, __m256i b)
{
    return _mm256_mask_rorv_epi32_neon(_mm256_setzero_si256_neon(), k, a, b);
}

FUNC_HIDDEN __m256i _mm256_rorv_epi64_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_rorv_epi64(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_rorv_epi64(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_range_ps_neon(__m256 a, __m256 b, int imm8)
{
    __m256 res;
    res.vect_f128[0] = _mm_range_ps(a.vect_f128[0], b.vect_f128[0], imm8);
    res.vect_f128[1] = _mm_range_ps(a.vect_f128[1], b.vect_f128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_range_ps_neon(__m256 src, __mmask8 k, __m256 a, __m256 b, int imm8)
{
    __m256 res;
    res.vect_f128[0] = _mm_mask_range_ps(src.vect_f128[0], k, a.vect_f128[0], b.vect_f128[0], imm8);
    res.vect_f128[1] = _mm_mask_range_ps(src.vect_f128[1], k >> 0x4, a.vect_f128[1], b.vect_f128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_range_ps_neon(__mmask8 k, __m256 a, __m256 b, int imm8)
{
    return _mm256_mask_range_ps_neon(_mm256_setzero_ps_neon(), k, a, b, imm8);
}

FUNC_HIDDEN __m256i _mm256_srl_epi16_neon(__m256i a, __m128i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_srl_epi16(a.vect_i128[0], count);
    res.vect_i128[1] = _mm_srl_epi16(a.vect_i128[1], count);
    return res;
}

FUNC_HIDDEN __m256i _mm256_srl_epi64_neon(__m256i a, __m128i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_srl_epi64(a.vect_i128[0], count);
    res.vect_i128[1] = _mm_srl_epi64(a.vect_i128[1], count);
    return res;
}

FUNC_HIDDEN __m256i _mm256_srli_epi16_neon(__m256i a, int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_srli_epi16(a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_srli_epi16(a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_sll_epi16_neon(__m256i a, __m128i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_sll_epi16(a.vect_i128[0], count);
    res.vect_i128[1] = _mm_sll_epi16(a.vect_i128[1], count);
    return res;
}

FUNC_HIDDEN __m256i _mm256_slli_epi16_neon(__m256i a, int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_slli_epi16(a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_slli_epi16(a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_sra_epi16_neon(__m256i a, __m128i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_sra_epi16(a.vect_i128[0], count);
    res.vect_i128[1] = _mm_sra_epi16(a.vect_i128[1], count);
    return res;
}

FUNC_HIDDEN __m256i _mm256_sra_epi32_neon(__m256i a, __m128i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_sra_epi32(a.vect_i128[0], count);
    res.vect_i128[1] = _mm_sra_epi32(a.vect_i128[1], count);
    return res;
}

FUNC_HIDDEN __m256i _mm256_set1_epi8_neon(int8_t a)
{
    __m256i ret;
    ret.vect_s8[0] = ret.vect_s8[1] = vdupq_n_s8(a);
    return ret;
}

FUNC_HIDDEN __m256i _mm256_set1_epi32_neon(int32_t a)
{
    __m256i ret;
    ret.vect_s32[0] = ret.vect_s32[1] = vdupq_n_s32(a);
    return ret;
}

FUNC_HIDDEN __m256i _mm256_set1_epi64x_neon(int64_t a)
{
    __m256i ret;
    ret.vect_s64[0] = ret.vect_s64[1] = vdupq_n_s64(a);
    return ret;
}

FUNC_HIDDEN __m256d _mm256_set1_pd_neon(double a)
{
    __m256d ret;
    ret.vect_f64[0] = ret.vect_f64[1] = vdupq_n_f64(a);
    return ret;
}

FUNC_HIDDEN __m256 _mm256_set1_ps_neon(float a)
{
    __m256 ret;
    ret.vect_f32[0] = ret.vect_f32[1] = vdupq_n_f32(a);
    return ret;
}

FUNC_HIDDEN __m256i _mm256_div_epi8_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_i128[0] = _mm_div_epi8(a.vect_i128[0], b.vect_i128[0]);
    resM256i.vect_i128[1] = _mm_div_epi8(a.vect_i128[1], b.vect_i128[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_div_epi16_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_i128[0] = _mm_div_epi16(a.vect_i128[0], b.vect_i128[0]);
    resM256i.vect_i128[1] = _mm_div_epi16(a.vect_i128[1], b.vect_i128[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_div_epu8_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_i128[0] = _mm_div_epu8(a.vect_i128[0], b.vect_i128[0]);
    resM256i.vect_i128[1] = _mm_div_epu8(a.vect_i128[1], b.vect_i128[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_div_epu16_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_i128[0] = _mm_div_epu16(a.vect_i128[0], b.vect_i128[0]);
    resM256i.vect_i128[1] = _mm_div_epu16(a.vect_i128[1], b.vect_i128[1]);
    return resM256i;
}

FUNC_HIDDEN __m256 _mm256_div_ps_neon(__m256 a, __m256 b)
{
    __m256 resM256;
    resM256.vect_f32[0] = vdivq_f32(a.vect_f32[0], b.vect_f32[0]);
    resM256.vect_f32[1] = vdivq_f32(a.vect_f32[1], b.vect_f32[1]);
    return resM256;
}

FUNC_HIDDEN __m256d _mm256_div_pd_neon(__m256d a, __m256d b)
{
    __m256d resM256d;
    resM256d.vect_f64[0] = vdivq_f64(a.vect_f64[0], b.vect_f64[0]);
    resM256d.vect_f64[1] = vdivq_f64(a.vect_f64[1], b.vect_f64[1]);
    return resM256d;
}

FUNC_HIDDEN __m256i _mm256_add_epi8_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_s8[0] = vaddq_s8(a.vect_s8[0], b.vect_s8[0]);
    resM256i.vect_s8[1] = vaddq_s8(a.vect_s8[1], b.vect_s8[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_add_epi16_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_s16[0] = vaddq_s16(a.vect_s16[0], b.vect_s16[0]);
    resM256i.vect_s16[1] = vaddq_s16(a.vect_s16[1], b.vect_s16[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_add_epi32_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_s32[0] = vaddq_s32(a.vect_s32[0], b.vect_s32[0]);
    resM256i.vect_s32[1] = vaddq_s32(a.vect_s32[1], b.vect_s32[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_add_epi64_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_s64[0] = vaddq_s64(a.vect_s64[0], b.vect_s64[0]);
    resM256i.vect_s64[1] = vaddq_s64(a.vect_s64[1], b.vect_s64[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_adds_epi8_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_s8[0] = vqaddq_s8(a.vect_s8[0], b.vect_s8[0]);
    resM256i.vect_s8[1] = vqaddq_s8(a.vect_s8[1], b.vect_s8[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_adds_epi16_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_s16[0] = vqaddq_s16(a.vect_s16[0], b.vect_s16[0]);
    resM256i.vect_s16[1] = vqaddq_s16(a.vect_s16[1], b.vect_s16[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_adds_epu8_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_u8[0] = vqaddq_u8(a.vect_u8[0], b.vect_u8[0]);
    resM256i.vect_u8[1] = vqaddq_u8(a.vect_u8[1], b.vect_u8[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_adds_epu16_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_u16[0] = vqaddq_u16(a.vect_u16[0], b.vect_u16[0]);
    resM256i.vect_u16[1] = vqaddq_u16(a.vect_u16[1], b.vect_u16[1]);
    return resM256i;
}

FUNC_HIDDEN __m256 _mm256_add_ps_neon(__m256 a, __m256 b)
{
    __m256 resM256;
    resM256.vect_f32[0] = vaddq_f32(a.vect_f32[0], b.vect_f32[0]);
    resM256.vect_f32[1] = vaddq_f32(a.vect_f32[1], b.vect_f32[1]);
    return resM256;
}

FUNC_HIDDEN __m256d _mm256_add_pd_neon(__m256d a, __m256d b)
{
    __m256d resM256d;
    resM256d.vect_f64[0] = vaddq_f64(a.vect_f64[0], b.vect_f64[0]);
    resM256d.vect_f64[1] = vaddq_f64(a.vect_f64[1], b.vect_f64[1]);
    return resM256d;
}

FUNC_HIDDEN __m256i _mm256_sub_epi16_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_s16[0] = vsubq_s16(a.vect_s16[0], b.vect_s16[0]);
    resM256i.vect_s16[1] = vsubq_s16(a.vect_s16[1], b.vect_s16[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_sub_epi32_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_s32[0] = vsubq_s32(a.vect_s32[0], b.vect_s32[0]);
    resM256i.vect_s32[1] = vsubq_s32(a.vect_s32[1], b.vect_s32[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_sub_epi64_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_s64[0] = vsubq_s64(a.vect_s64[0], b.vect_s64[0]);
    resM256i.vect_s64[1] = vsubq_s64(a.vect_s64[1], b.vect_s64[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_sub_epi8_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_s8[0] = vsubq_s8(a.vect_s8[0], b.vect_s8[0]);
    resM256i.vect_s8[1] = vsubq_s8(a.vect_s8[1], b.vect_s8[1]);
    return resM256i;
}

FUNC_HIDDEN __m256d _mm256_sub_pd_neon(__m256d a, __m256d b)
{
    __m256d resM256d;
    resM256d.vect_f64[0] = vsubq_f64(a.vect_f64[0], b.vect_f64[0]);
    resM256d.vect_f64[1] = vsubq_f64(a.vect_f64[1], b.vect_f64[1]);
    return resM256d;
}

FUNC_HIDDEN __m256 _mm256_sub_ps_neon(__m256 a, __m256 b)
{
    __m256 resM256;
    resM256.vect_f32[0] = vsubq_f32(a.vect_f32[0], b.vect_f32[0]);
    resM256.vect_f32[1] = vsubq_f32(a.vect_f32[1], b.vect_f32[1]);
    return resM256;
}

FUNC_HIDDEN __m256i _mm256_subs_epi16_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_s16[0] = vqsubq_s16(a.vect_s16[0], b.vect_s16[0]);
    resM256i.vect_s16[1] = vqsubq_s16(a.vect_s16[1], b.vect_s16[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_subs_epi8_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_s8[0] = vqsubq_s8(a.vect_s8[0], b.vect_s8[0]);
    resM256i.vect_s8[1] = vqsubq_s8(a.vect_s8[1], b.vect_s8[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_subs_epu16_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_u16[0] = vqsubq_u16(a.vect_u16[0], b.vect_u16[0]);
    resM256i.vect_u16[1] = vqsubq_u16(a.vect_u16[1], b.vect_u16[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_subs_epu8_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_u8[0] = vqsubq_u8(a.vect_u8[0], b.vect_u8[0]);
    resM256i.vect_u8[1] = vqsubq_u8(a.vect_u8[1], b.vect_u8[1]);
    return resM256i;
}

FUNC_HIDDEN __m256 _mm256_addsub_ps_neon(__m256 a, __m256 b)
{
    __m256 c = _mm256_setzero_ps_neon();
    __asm__ __volatile__("fsub %2.4s, %0.4s, %4.4s        \n\t"
        "fsub %3.4s, %1.4s, %5.4s        \n\t"
        "fadd %0.4s, %0.4s, %4.4s        \n\t"
        "fadd %1.4s, %1.4s, %5.4s        \n\t"
        "mov %2.s[1], %0.s[1]           \n\t"
        "mov %3.s[1], %1.s[1]           \n\t"
        "mov %2.s[3], %0.s[3]           \n\t"
        "mov %3.s[3], %1.s[3]           \n\t"
        : "+w"(a.vect_f32[0]), "+w"(a.vect_f32[1]), "+w"(c.vect_f32[0]), "+w"(c.vect_f32[1])
        : "w"(b.vect_f32[0]), "w"(b.vect_f32[1]));
    return c;
}

FUNC_HIDDEN __m256d _mm256_addsub_pd_neon(__m256d a, __m256d b)
{
    __m256d c = _mm256_setzero_pd_neon();
    __asm__ __volatile__("fsub %2.2d, %0.2d, %4.2d        \n\t"
        "fsub %3.2d, %1.2d, %5.2d        \n\t"
        "fadd %0.2d, %0.2d, %4.2d        \n\t"
        "fadd %1.2d, %1.2d, %5.2d        \n\t"
        "mov %2.d[1], %0.d[1]           \n\t"
        "mov %3.d[1], %1.d[1]           \n\t"
        : "+w"(a.vect_f64[0]), "+w"(a.vect_f64[1]), "+w"(c.vect_f64[0]), "+w"(c.vect_f64[1])
        : "w"(b.vect_f64[0]), "w"(b.vect_f64[1]));
    return c;
}

FUNC_HIDDEN __m256i _mm256_mul_epi32_neon(__m256i a, __m256i b)
{
    __asm__ __volatile__("ins %[a0].s[1], %[a0].s[2]             \n\t"
        "ins %[a1].s[1], %[a1].s[2]             \n\t"
        "ins %[b0].s[1], %[b0].s[2]             \n\t"
        "ins %[b1].s[1], %[b1].s[2]             \n\t"
        "smull %[a0].2d, %[a0].2s, %[b0].2s     \n\t"
        "smull %[a1].2d, %[a1].2s, %[b1].2s     \n\t"
        : [ a0 ] "+w"(a.vect_s32[0]), [ a1 ] "+w"(a.vect_s32[1]), [ b0 ] "+w"(b.vect_s32[0]), [ b1 ] "+w"(b.vect_s32[1])
        :
        :);
    return a;
}

FUNC_HIDDEN __m256i _mm256_mul_epu32_neon(__m256i a, __m256i b)
{
    __asm__ __volatile__("ins %[a0].s[1], %[a0].s[2]             \n\t"
        "ins %[a1].s[1], %[a1].s[2]             \n\t"
        "ins %[b0].s[1], %[b0].s[2]             \n\t"
        "ins %[b1].s[1], %[b1].s[2]             \n\t"
        "umull %[a0].2d, %[a0].2s, %[b0].2s     \n\t"
        "umull %[a1].2d, %[a1].2s, %[b1].2s     \n\t"
        : [ a0 ] "+w"(a.vect_u32[0]), [ a1 ] "+w"(a.vect_u32[1]), [ b0 ] "+w"(b.vect_u32[0]), [ b1 ] "+w"(b.vect_u32[1])
        :
        :);
    return a;
}

FUNC_HIDDEN __m256d _mm256_mul_pd_neon(__m256d a, __m256d b)
{
    __m256d resM256d;
    resM256d.vect_f64[0] = vmulq_f64(a.vect_f64[0], b.vect_f64[0]);
    resM256d.vect_f64[1] = vmulq_f64(a.vect_f64[1], b.vect_f64[1]);
    return resM256d;
}

FUNC_HIDDEN __m256 _mm256_mul_ps_neon(__m256 a, __m256 b)
{
    __m256 resM256;
    resM256.vect_f32[0] = vmulq_f32(a.vect_f32[0], b.vect_f32[0]);
    resM256.vect_f32[1] = vmulq_f32(a.vect_f32[1], b.vect_f32[1]);
    return resM256;
}

FUNC_HIDDEN __m256i _mm256_mullo_epi16_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_s16[0] = vmulq_s16(a.vect_s16[0], b.vect_s16[0]);
    resM256i.vect_s16[1] = vmulq_s16(a.vect_s16[1], b.vect_s16[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_mullo_epi32_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_s32[0] = vmulq_s32(a.vect_s32[0], b.vect_s32[0]);
    resM256i.vect_s32[1] = vmulq_s32(a.vect_s32[1], b.vect_s32[1]);
    return resM256i;
}

FUNC_HIDDEN void _mm256_zeroupper_neon(void)
{
    return; // 256位寄存器高128位置0，arm寄存器最大128位，该接口不作为
}

FUNC_HIDDEN __m256i _mm256_sll_epi64_neon(__m256i a, __m128i count)
{
    long long c = count.vect_s64[0];
    __m256i result_m256i;
    if (LIKELY(c >= 0 && c < 0x40)) {
        result_m256i.vect_s64[0] = vshlq_n_s64(a.vect_s64[0], c);
        result_m256i.vect_s64[1] = vshlq_n_s64(a.vect_s64[1], c);
    } else {
        result_m256i.vect_s64[0] = vdupq_n_s64(0);
        result_m256i.vect_s64[1] = vdupq_n_s64(0);
    }
    return result_m256i;
}

FUNC_HIDDEN __m256i _mm256_srli_epi64_neon(__m256i a, int imm8)
{
    __m256i result_m256i;

    if (LIKELY(imm8 >= 0 && imm8 < 0x40)) {
        int64x2_t vectImm = vdupq_n_s64(-imm8);
        result_m256i.vect_u64[0] = vshlq_u64(a.vect_u64[0], vectImm);
        result_m256i.vect_u64[1] = vshlq_u64(a.vect_u64[1], vectImm);
    } else {
        result_m256i.vect_u64[0] = vdupq_n_u64(0);
        result_m256i.vect_u64[1] = vdupq_n_u64(0);
    }
    return result_m256i;
}

FUNC_HIDDEN __m256i _mm256_unpackhi_epi8_neon(__m256i a, __m256i b)
{
    __m256i result_m256i;
    result_m256i.vect_s8[0] = vzip2q_s8(a.vect_s8[0], b.vect_s8[0]);
    result_m256i.vect_s8[1] = vzip2q_s8(a.vect_s8[1], b.vect_s8[1]);
    return result_m256i;
}

FUNC_HIDDEN __m256i _mm256_unpacklo_epi8_neon(__m256i a, __m256i b)
{
    __m256i result_m256i;
    result_m256i.vect_s8[0] = vzip1q_s8(a.vect_s8[0], b.vect_s8[0]);
    result_m256i.vect_s8[1] = vzip1q_s8(a.vect_s8[1], b.vect_s8[1]);
    return result_m256i;
}

FUNC_HIDDEN __m256i _mm256_and_si256_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_s32[0] = vandq_s32(a.vect_s32[0], b.vect_s32[0]);
    resM256i.vect_s32[1] = vandq_s32(a.vect_s32[1], b.vect_s32[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_andnot_si256_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_s32[0] = vbicq_s32(b.vect_s32[0], a.vect_s32[0]);
    resM256i.vect_s32[1] = vbicq_s32(b.vect_s32[1], a.vect_s32[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_xor_si256_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_s32[0] = veorq_s32(a.vect_s32[0], b.vect_s32[0]);
    resM256i.vect_s32[1] = veorq_s32(a.vect_s32[1], b.vect_s32[1]);
    return resM256i;
}

FUNC_HIDDEN __m256 _mm256_or_ps_neon(__m256 a, __m256 b)
{
    __asm__ __volatile("orr %0.16b, %0.16b, %2.16b     \n\t"
        "orr %1.16b, %1.16b, %3.16b     \n\t"
        : "+w"(a.vect_f32[0]), "+w"(a.vect_f32[1])
        : "w"(b.vect_f32[0]), "w"(b.vect_f32[1]));
    return a;
}

FUNC_HIDDEN __m256d _mm256_or_pd_neon(__m256d a, __m256d b)
{
    __asm__ __volatile("orr %0.16b, %0.16b, %2.16b     \n\t"
        "orr %1.16b, %1.16b, %3.16b     \n\t"
        : "+w"(a.vect_f64[0]), "+w"(a.vect_f64[1])
        : "w"(b.vect_f64[0]), "w"(b.vect_f64[1]));
    return a;
}

FUNC_HIDDEN int _mm256_movemask_ps_neon(__m256 a)
{
    __m256i resM256i;
    resM256i.vect_u32[0] = vshrq_n_u32(vreinterpretq_u32_f32(a.vect_f32[0]), 0x1F);
    resM256i.vect_u32[1] = vshrq_n_u32(vreinterpretq_u32_f32(a.vect_f32[1]), 0x1F);
    resM256i.vect_u64[0] = vsraq_n_u64(resM256i.vect_u64[0], resM256i.vect_u64[0], 0x1F);
    resM256i.vect_u64[1] = vsraq_n_u64(resM256i.vect_u64[1], resM256i.vect_u64[1], 0x1F);
    return (int)(vgetq_lane_u8(resM256i.vect_u8[0], 0) | (vgetq_lane_u8(resM256i.vect_u8[0], 0x8) << 0x2) |
        (vgetq_lane_u8(resM256i.vect_u8[1], 0) << 0x4) | (vgetq_lane_u8(resM256i.vect_u8[1], 0x8) << 0x6));
}

FUNC_HIDDEN int _mm256_testz_si256_neon(__m256i a, __m256i b)
{
    __m256i temp;
    uint32x4_t tmp;
    uint64_t mask = 0;
    uint64_t maskVal = 0;
    int cf = 0;
    int zf = 0;

    temp.vect_u32[0] = vandq_u32(a.vect_u32[0], b.vect_u32[0]);
    temp.vect_u32[1] = vandq_u32(a.vect_u32[1], b.vect_u32[1]);
    tmp = vorrq_u32(temp.vect_u32[0], temp.vect_u32[1]);
    if (vaddlvq_u32(tmp) == 0) {
        zf = 1;
    }
    temp.vect_u32[0] = vandq_u32(vmvnq_u32(a.vect_u32[0]), b.vect_u32[0]);
    temp.vect_u32[1] = vandq_u32(vmvnq_u32(a.vect_u32[1]), b.vect_u32[1]);
    tmp = vorrq_u32(temp.vect_u32[0], temp.vect_u32[1]);
    if (vaddlvq_u32(tmp) == 0) {
        cf = 1;
    }

    mask = NZCV_MASK(0, 1, 1, 0);
    maskVal = NZCV_MASK_Z(zf) | NZCV_MASK_C(cf);
    NZCV_MASK_SET(mask, maskVal);
    return zf;
}

FUNC_HIDDEN __m256i _mm256_or_si256_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    resM256i.vect_s32[0] = vorrq_s32(a.vect_s32[0], b.vect_s32[0]);
    resM256i.vect_s32[1] = vorrq_s32(a.vect_s32[1], b.vect_s32[1]);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_permute4x64_epi64_neon(__m256i a, const int imm8)
{
    __m256i res = _mm_setzero_si256();
    int64_t ptrA[0x4];
    vst1q_s64(ptrA, a.vect_s64[0]);
    vst1q_s64(ptrA + 0x2, a.vect_s64[1]);
    const int id0 = imm8 & 0x03;
    const int id1 = (imm8 >> 0x2) & 0x03;
    const int id2 = (imm8 >> 0x4) & 0x03;
    const int id3 = (imm8 >> 0x6) & 0x03;
    res.vect_s64[0] = vsetq_lane_s64(ptrA[id0], res.vect_s64[0], 0);
    res.vect_s64[0] = vsetq_lane_s64(ptrA[id1], res.vect_s64[0], 1);
    res.vect_s64[1] = vsetq_lane_s64(ptrA[id2], res.vect_s64[1], 0);
    res.vect_s64[1] = vsetq_lane_s64(ptrA[id3], res.vect_s64[1], 1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskload_epi32_neon(int const * mem_addr, __m256i mask)
{
    __m256i ret;

    int32x4_t vecZero = vdupq_n_s32(0);
    __m128i flag;

    flag.vect_u32 = vcltq_s32(mask.vect_s32[0], vecZero);
    ret.vect_s32[0] = vandq_s32(flag.vect_s32, vld1q_s32(mem_addr));

    flag.vect_u32 = vcltq_s32(mask.vect_s32[1], vecZero);
    ret.vect_s32[1] = vandq_s32(flag.vect_s32, vld1q_s32(mem_addr + 0x4));

    return ret;
}

FUNC_HIDDEN __m256i _mm256_broadcastq_epi64_neon(__m128i a)
{
    __m256i res;
    __asm__ __volatile__("dup %[r0].2d, %[a].d[0]           \n\t"
        "dup %[r1].2d, %[a].d[0]           \n\t"
        : [ r0 ] "=w"(res.vect_s64[0]), [ r1 ] "=w"(res.vect_s64[1])
        : [ a ] "w"(a.vect_s64)
        :);
    return res;
}

FUNC_HIDDEN __m256 _mm256_castsi256_ps_neon(__m256i a)
{
    __m256 b;
    b.vect_f32[0] = vreinterpretq_f32_s32(a.vect_s32[0]);
    b.vect_f32[1] = vreinterpretq_f32_s32(a.vect_s32[1]);
    return b;
}

FUNC_HIDDEN __m256d _mm256_castsi256_pd_neon(__m256i a)
{
    __m256d res;
    __asm__ __volatile__("\n\t" : "=w"(res.vect_f64[0]) : "0"(a.vect_s64[0]));
    __asm__ __volatile__("\n\t" : "=w"(res.vect_f64[1]) : "0"(a.vect_s64[1]));
    return res;
}

FUNC_HIDDEN __m256 _mm256_castpd_ps_neon(__m256d a)
{
    __m256 res;
    __asm__ __volatile__("\n\t" : "=w"(res.vect_f32[0]) : "0"(a.vect_f64[0]));
    __asm__ __volatile__("\n\t" : "=w"(res.vect_f32[1]) : "0"(a.vect_f64[1]));
    return res;
}

FUNC_HIDDEN __m256i _mm256_castpd_si256_neon(__m256d a)
{
    __m256i res;
    __asm__ __volatile__("\n\t" : "=w"(res.vect_s64[0]) : "0"(a.vect_f64[0]));
    __asm__ __volatile__("\n\t" : "=w"(res.vect_s64[1]) : "0"(a.vect_f64[1]));
    return res;
}

FUNC_HIDDEN __m256d _mm256_castpd_pd_neon(__m256 a)
{
    __m256d res;
    __asm__ __volatile__("\n\t" : "=w"(res.vect_f64[0]) : "0"(a.vect_f32[0]));
    __asm__ __volatile__("\n\t" : "=w"(res.vect_f64[1]) : "0"(a.vect_f32[1]));
    return res;
}

FUNC_HIDDEN __m256i _mm256_castps_si256_neon(__m256 a)
{
    __m256i res;
    __asm__ __volatile__("\n\t" : "=w"(res.vect_s64[0]) : "0"(a.vect_f32[0]));
    __asm__ __volatile__("\n\t" : "=w"(res.vect_s64[1]) : "0"(a.vect_f32[1]));
    return res;
}

FUNC_HIDDEN __m256 _mm256_cvtepi32_ps_neon(__m256i a)
{
    __m256 ret;
    ret.vect_f32[0] = vcvtq_f32_s32(a.vect_s32[0]);
    ret.vect_f32[1] = vcvtq_f32_s32(a.vect_s32[1]);
    return ret;
}

FUNC_HIDDEN __m256i _mm256_shuffle_epi8_neon(__m256i a, __m256i b)
{
    __m256i resM256i;
    uint8x16_t maskAnd = vdupq_n_u8(0x8f);
    resM256i.vect_u8[0] = vqtbl1q_u8(a.vect_u8[0], vandq_u8(b.vect_u8[0], maskAnd));
    resM256i.vect_u8[1] = vqtbl1q_u8(a.vect_u8[1], vandq_u8(b.vect_u8[1], maskAnd));
    return resM256i;
}

FUNC_HIDDEN __m256d _mm256_blendv_pd_neon(__m256d a, __m256d b, __m256d mask)
{
    __m256d result_m256d;
    uint64x2_t vect_flag[0x2];
    uint64x2_t tmp = vdupq_n_u64(0x8000000000000000);
    vect_flag[0] = vtstq_u64((uint64x2_t)mask.vect_f64[0], tmp);
    vect_flag[1] = vtstq_u64((uint64x2_t)mask.vect_f64[1], tmp);
    result_m256d.vect_f64[0] = vbslq_f64(vect_flag[0], b.vect_f64[0], a.vect_f64[0]);
    result_m256d.vect_f64[1] = vbslq_f64(vect_flag[1], b.vect_f64[1], a.vect_f64[1]);
    return result_m256d;
}

FUNC_HIDDEN __m256 _mm256_blendv_ps_neon(__m256 a, __m256 b, __m256 mask)
{
    __m256 result_m256;
    uint32x4_t vect_flag[0x2];
    uint32x4_t tmp = vdupq_n_u32(0x80000000);
    vect_flag[0] = vtstq_u32(vreinterpretq_u32_f32(mask.vect_f32[0]), tmp);
    vect_flag[1] = vtstq_u32(vreinterpretq_u32_f32(mask.vect_f32[1]), tmp);
    result_m256.vect_f32[0] = vbslq_f32(vect_flag[0], b.vect_f32[0], a.vect_f32[0]);
    result_m256.vect_f32[1] = vbslq_f32(vect_flag[1], b.vect_f32[1], a.vect_f32[1]);
    return result_m256;
}

FUNC_HIDDEN __m256 _mm256_blend_ps_neon(__m256 a, __m256 b, const int imm8)
{
    __m256 result_m256;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(imm8);
    uint32x4_t flag[0x2];
    flag[0] = vtstq_u32(vectImm, vectMask);
    flag[1] = vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask);
    result_m256.vect_f32[0] = vbslq_f32(flag[0], b.vect_f32[0], a.vect_f32[0]);
    result_m256.vect_f32[1] = vbslq_f32(flag[1], b.vect_f32[1], a.vect_f32[1]);
    return result_m256;
}

FUNC_HIDDEN __m256d _mm256_blend_pd_neon(__m256d a, __m256d b, const int imm8)
{
    __m256d result_m256d;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(imm8);
    uint64x2_t flag[0x2];
    flag[0] = vtstq_u64(vectImm, vectMask);
    flag[1] = vtstq_u64(vshrq_n_u64(vectImm, 0x2), vectMask);
    result_m256d.vect_f64[0] = vbslq_f64(flag[0], b.vect_f64[0], a.vect_f64[0]);
    result_m256d.vect_f64[1] = vbslq_f64(flag[1], b.vect_f64[1], a.vect_f64[1]);
    return result_m256d;
}

FUNC_HIDDEN __m256i _mm256_cmpgt_epi32_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_u32[0] = vcgtq_s32(a.vect_s32[0], b.vect_s32[0]);
    res.vect_u32[1] = vcgtq_s32(a.vect_s32[1], b.vect_s32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cmpeq_epi32_neon(__m256i a, __m256i b)
{
    __m256i result_m256i;
    result_m256i.vect_u32[0] = vceqq_s32(a.vect_s32[0], b.vect_s32[0]);
    result_m256i.vect_u32[1] = vceqq_s32(a.vect_s32[1], b.vect_s32[1]);
    return result_m256i;
}

FUNC_HIDDEN __m256i _mm256_cmpeq_epi8_neon(__m256i a, __m256i b)
{
    __m256i result_m256i;
    result_m256i.vect_u8[0] = vceqq_s8(a.vect_s8[0], b.vect_s8[0]);
    result_m256i.vect_u8[1] = vceqq_s8(a.vect_s8[1], b.vect_s8[1]);
    return result_m256i;
}

FUNC_HIDDEN __m256d _mm256_cmp_pd_neon(__m256d a, __m256d b, const int imm8)
{
    __m256d dst;
    int index = imm8 & 0x1f;
    dst.vect_f64[0] = (float64x2_t)g_FunListCmpPd[index].cmpFun(a.vect_f128[0], b.vect_f128[0]);
    dst.vect_f64[1] = (float64x2_t)g_FunListCmpPd[index].cmpFun(a.vect_f128[1], b.vect_f128[1]);
    return dst;
}

FUNC_HIDDEN __m256 _mm256_cmp_ps_neon(__m256 a, __m256 b, const int imm8)
{
    __m256 dst;
    int index = imm8 & 0x1f;
    dst.vect_f32[0] = vreinterpretq_f32_u32(g_FunListCmpPs[index].cmpFun(a.vect_f128[0], b.vect_f128[0]));
    dst.vect_f32[1] = vreinterpretq_f32_u32(g_FunListCmpPs[index].cmpFun(a.vect_f128[1], b.vect_f128[1]));
    return dst;
}

FUNC_HIDDEN __m256i _mm256_max_epi32_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_s32[0] = vmaxq_s32(a.vect_s32[0], b.vect_s32[0]);
    res.vect_s32[1] = vmaxq_s32(a.vect_s32[1], b.vect_s32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_packs_epi32_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_s16[0] = vcombine_s16(vqmovn_s32(a.vect_s32[0]), vqmovn_s32(b.vect_s32[0]));
    res.vect_s16[1] = vcombine_s16(vqmovn_s32(a.vect_s32[1]), vqmovn_s32(b.vect_s32[1]));
    return res;
}

FUNC_HIDDEN __mmask16 _mm256_cmpge_epi16_mask_neon(__m256i a, __m256i b)
{
    __mmask8 high;
    __mmask8 low;
    high = _mm_cmpge_epi16_mask(a.vect_i128[1], b.vect_i128[1]);
    low = _mm_cmpge_epi16_mask(a.vect_i128[0], b.vect_i128[0]);
    return (((__mmask16)high << 0x8) | low);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmpge_epi16_mask_neon(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpge_epi16_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmpge_epi32_mask_neon(__m256i a, __m256i b)
{
    __mmask8 high;
    __mmask8 low;
    high = _mm_cmpge_epi32_mask(a.vect_i128[1], b.vect_i128[1]);
    low = _mm_cmpge_epi32_mask(a.vect_i128[0], b.vect_i128[0]);
    return ((high << 0x4) | low);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpge_epi32_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpge_epi32_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmpge_epi64_mask_neon(__m256i a, __m256i b)
{
    __mmask8 high;
    __mmask8 low;
    high = _mm_cmpge_epi64_mask(a.vect_i128[1], b.vect_i128[1]);
    low = _mm_cmpge_epi64_mask(a.vect_i128[0], b.vect_i128[0]);
    return ((high << 0x2) | low);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpge_epi64_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpge_epi64_mask_neon(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_cmpge_epi8_mask_neon(__m256i a, __m256i b)
{
    __mmask16 high;
    __mmask16 low;
    high = _mm_cmpge_epi8_mask(a.vect_i128[1], b.vect_i128[1]);
    low = _mm_cmpge_epi8_mask(a.vect_i128[0], b.vect_i128[0]);
    return (((__mmask32)high << 0x10) | low);
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmpge_epi8_mask_neon(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpge_epi8_mask_neon(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_cmpge_epu16_mask_neon(__m256i a, __m256i b)
{
    __mmask8 low;
    __mmask8 high;
    low = _mm_cmpge_epu16_mask(a.vect_i128[0], b.vect_i128[0]);
    high = _mm_cmpge_epu16_mask(a.vect_i128[1], b.vect_i128[1]);
    return (((__mmask16)high << 0x8) | low);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmpge_epu16_mask_neon(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpge_epu16_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmpge_epu32_mask_neon(__m256i a, __m256i b)
{
    __mmask8 low;
    __mmask8 high;
    low = _mm_cmpge_epu32_mask(a.vect_i128[0], b.vect_i128[0]);
    high = _mm_cmpge_epu32_mask(a.vect_i128[1], b.vect_i128[1]);
    return ((high << 0x4) | low);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpge_epu32_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpge_epu32_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmpge_epu64_mask_neon(__m256i a, __m256i b)
{
    __mmask8 low;
    __mmask8 high;
    low = _mm_cmpge_epu64_mask(a.vect_i128[0], b.vect_i128[0]);
    high = _mm_cmpge_epu64_mask(a.vect_i128[1], b.vect_i128[1]);
    return ((high << 0x2) | low);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpge_epu64_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpge_epu64_mask_neon(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_cmpge_epu8_mask_neon(__m256i a, __m256i b)
{
    __mmask16 low;
    __mmask16 high;
    low = _mm_cmpge_epu8_mask(a.vect_i128[0], b.vect_i128[0]);
    high = _mm_cmpge_epu8_mask(a.vect_i128[1], b.vect_i128[1]);
    return (((__mmask32)high << 0x10) | low);
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmpge_epu8_mask_neon(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpge_epu8_mask_neon(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_cmpgt_epi8_mask_neon(__m256i a, __m256i b)
{
    __mmask32 m0 = _mm_cmpgt_epi8_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask32 m1 = _mm_cmpgt_epi8_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask32 res = m0 | (m1 << 0x10);
    return res;
}

FUNC_HIDDEN __mmask16 _mm256_cmpgt_epi16_mask_neon(__m256i a, __m256i b)
{
    __mmask8 low;
    __mmask8 high;
    low = _mm_cmpgt_epi16_mask(a.vect_i128[0], b.vect_i128[0]);
    high = _mm_cmpgt_epi16_mask(a.vect_i128[1], b.vect_i128[1]);
    return (((__mmask16)high << 0x8) | low);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmpgt_epi16_mask_neon(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpgt_epi16_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmpgt_epi32_mask_neon(__m256i a, __m256i b)
{
    __mmask8 low;
    __mmask8 high;
    low = _mm_cmpgt_epi32_mask(a.vect_i128[0], b.vect_i128[0]);
    high = _mm_cmpgt_epi32_mask(a.vect_i128[1], b.vect_i128[1]);
    return ((high << 0x4) | low);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpgt_epi32_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpgt_epi32_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmpgt_epi64_mask_neon(__m256i a, __m256i b)
{
    __mmask8 low;
    __mmask8 high;
    low = _mm_cmpgt_epi64_mask(a.vect_i128[0], b.vect_i128[0]);
    high = _mm_cmpgt_epi64_mask(a.vect_i128[1], b.vect_i128[1]);
    return ((high << 0x2) | low);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpgt_epi64_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpgt_epi64_mask_neon(a, b);
}

FUNC_HIDDEN __m128 _mm256_maskz_extractf32x4_ps_neon(__mmask8 k, __m256 a, const int imm8)
{
    __m128 t;
    t.vect_f32 = vmovq_n_f32(0);
    return _mm256_mask_extractf32x4_ps(t, k, a, imm8);
}

FUNC_HIDDEN __m128d _mm256_maskz_extractf64x2_pd_neon(__mmask8 k, __m256d a, const int imm8)
{
    __m128d t;
    t.vect_f64 = vmovq_n_f64(0);
    return _mm256_mask_extractf64x2_pd(t, k, a, imm8);
}

FUNC_HIDDEN __m256d _mm256_getexp_pd_neon(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_getexp_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_getexp_pd(a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_getexp_pd_neon(__m256d src, __mmask8 k, __m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_mask_getexp_pd(src.vect_f128[0], k, a.vect_f128[0]);
    res.vect_f128[1] = _mm_mask_getexp_pd(src.vect_f128[1], k >> 0x2, a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_getexp_pd_neon(__mmask8 k, __m256d a)
{
    __m256d t;
    t = _mm256_setzero_pd_neon();
    return _mm256_mask_getexp_pd_neon(t, k, a);
}

FUNC_HIDDEN __m256 _mm256_getexp_ps_neon(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_getexp_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_getexp_ps(a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_getexp_ps_neon(__m256 src, __mmask8 k, __m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_mask_getexp_ps(src.vect_f128[0], k, a.vect_f128[0]);
    res.vect_f128[1] = _mm_mask_getexp_ps(src.vect_f128[1], k >> 0x4, a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_getexp_ps_neon(__mmask8 k, __m256 a)
{
    __m256 t;
    t = _mm256_setzero_ps_neon();
    return _mm256_mask_getexp_ps_neon(t, k, a);
}

FUNC_HIDDEN __m128i _mm256_cvtpd_epi32_neon(__m256d a)
{
    __m128i res;
    __m128i tmp;
    res.vect_s64 = vcvtnq_s64_f64(a.vect_f64[0]);
    tmp.vect_s64 = vcvtnq_s64_f64(a.vect_f64[1]);
    __m64 temp1 = mm_adjust_pd_s32(a.vect_f128[0], res);
    __m64 temp2 = mm_adjust_pd_s32(a.vect_f128[1], tmp);
    res.vect_s32 = vcombine_s32(temp1.vect_s32, temp2.vect_s32);

    return res;
}

FUNC_HIDDEN __m128i _mm256_cvtpd_epu32_neon(__m256d a)
{
    __m128i res;
    __m128i tmp1 = _mm_cvtpd_epu32(a.vect_f128[0]);
    __m128i tmp2 = _mm_cvtpd_epu32(a.vect_f128[1]);
    res.vect_u32 = vcombine_u32(vget_low_u32(tmp1.vect_u32), vget_low_u32(tmp2.vect_u32));

    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvtpd_epu32_neon(__m128i src, __mmask8 k, __m256d a)
{
    __m128i res;
    res = _mm256_cvtpd_epu32(a);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    res.vect_u32 = vbslq_u32(flag, res.vect_u32, src.vect_u32);

    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtpd_epu32_neon(__mmask8 k, __m256d a)
{
    return _mm256_mask_cvtpd_epu32_neon(_mm_setzero_si128(), k, a);
}

FUNC_HIDDEN __m128i _mm256_mask_cvtpd_epi32_neon(__m128i src, __mmask8 k, __m256d a)
{
    __m128i res;
    res = _mm256_cvtpd_epi32_neon(a);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    res.vect_s32 = vbslq_s32(flag, res.vect_s32, src.vect_s32);

    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtpd_epi32_neon(__mmask8 k, __m256d a)
{
    __m128i res;
    res = _mm256_cvtpd_epi32_neon(a);
    int32x4_t vectZero = vdupq_n_s32(0);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    res.vect_s32 = vbslq_s32(flag, res.vect_s32, vectZero);

    return res;
}

FUNC_HIDDEN __m256d _mm256_cvtepu64_pd_neon(__m256i a)
{
    __m256d res;
    res.vect_f64[0] = vcvtq_f64_u64(a.vect_u64[0]);
    res.vect_f64[1] = vcvtq_f64_u64(a.vect_u64[1]);

    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_cvtepu64_pd_neon(__m256d src, __mmask8 k, __m256i a)
{
    __m256d res;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x2];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);
    res.vect_f64[0] = vbslq_f64(flag[0], vcvtq_f64_u64(a.vect_u64[0]), src.vect_f64[0]);
    res.vect_f64[1] = vbslq_f64(flag[1], vcvtq_f64_u64(a.vect_u64[1]), src.vect_f64[1]);

    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_cvtepu64_pd_neon(__mmask8 k, __m256i a)
{
    __m256d res;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x2];
    float64x2_t vectZero = vdupq_n_f64(0);
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);
    res.vect_f64[0] = vbslq_f64(flag[0], vcvtq_f64_u64(a.vect_u64[0]), vectZero);
    res.vect_f64[1] = vbslq_f64(flag[1], vcvtq_f64_u64(a.vect_u64[1]), vectZero);

    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtepu8_epi32_neon(__m128i a)
{
    __m256i res;
    __m128i temp;
    temp.vect_u32 = vdupq_n_u32(vgetq_lane_u32(a.vect_u32, 1));
    res.vect_i128[0] = _mm_cvtepu8_epi32(a);
    res.vect_i128[1] = _mm_cvtepu8_epi32(temp);

    return res;
}

FUNC_HIDDEN __m128 _mm256_mask_cvtepu64_ps_neon(__m128 src, __mmask8 k, __m256i a)
{
    __m128 res = _mm_cvtepu64_ps(a.vect_i128[0]);
    __m128 fa_hi = _mm_cvtepu64_ps(a.vect_i128[1]);
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(fa_hi.vect_f32, 0), res.vect_f32, 0x2);
    res.vect_f32 = vsetq_lane_f32(vgetq_lane_f32(fa_hi.vect_f32, 1), res.vect_f32, 0x3);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    res.vect_f32 = vbslq_f32(flag, res.vect_f32, src.vect_f32);

    return res;
}

FUNC_HIDDEN __m128 _mm256_cvtepu64_ps_neon(__m256i a)
{
    __m128 res;
    float64x2_t tmp1 = vcvtq_f64_u64(a.vect_u64[0]);
    float32x2_t tmpLow = vcvtx_f32_f64(tmp1);
    float64x2_t tmp2 = vcvtq_f64_u64(a.vect_u64[1]);
    float32x2_t tmpHigh = vcvtx_f32_f64(tmp2);
    res.vect_f32 = vcombine_f32(tmpLow, tmpHigh);

    return res;
}

FUNC_HIDDEN __m128 _mm256_maskz_cvtepu64_ps_neon(__mmask8 k, __m256i a)
{
    __m128 res;
    __m128 temp1 = _mm_maskz_cvtepu64_ps(k, a.vect_i128[0]);
    __m128 temp2 = _mm_maskz_cvtepu64_ps(k >> 0x2, a.vect_i128[1]);
    float32x2_t temp_low = vget_low_f32(temp1.vect_f32);
    float32x2_t temp_high = vget_low_f32(temp2.vect_f32);
    res.vect_f32 = vcombine_f32(temp_low, temp_high);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtepu8_epi16_neon(__m256i src, __mmask16 k, __m128i a)
{
    __m256i res;
    __m128i temp;
    temp.vect_u64 = vdupq_n_u64(vgetq_lane_u64(a.vect_u64, 1));
    res.vect_i128[0] = _mm_mask_cvtepu8_epi16(src.vect_i128[0], k, a);
    res.vect_i128[1] = _mm_mask_cvtepu8_epi16(src.vect_i128[1], k >> 0x8, temp);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtepu8_epi16_neon(__mmask16 k, __m128i a)
{
    __m256i res;
    __m128i temp;
    temp.vect_u64 = vdupq_n_u64(vgetq_lane_u64(a.vect_u64, 1));
    res.vect_i128[0] = _mm_maskz_cvtepu8_epi16(k, a);
    res.vect_i128[1] = _mm_maskz_cvtepu8_epi16(k >> 0x8, temp);

    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtepu8_epi16_neon(__m128i a)
{
    __m256i res;
    __m128i temp;
    temp.vect_u64 = vdupq_n_u64(vgetq_lane_u64(a.vect_u64, 1));
    res.vect_i128[0] = _mm_cvtepu8_epi16(a);
    res.vect_i128[1] = _mm_cvtepu8_epi16(temp);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtepu8_epi32_neon(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res;
    __m128i temp;
    temp.vect_u32 = vdupq_n_u32(vgetq_lane_u32(a.vect_u32, 1));
    res.vect_i128[0] = _mm_mask_cvtepu8_epi32(src.vect_i128[0], k, a);
    res.vect_i128[1] = _mm_mask_cvtepu8_epi32(src.vect_i128[1], k >> 0x4, temp);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtepu8_epi32_neon(__mmask8 k, __m128i a)
{
    __m256i res;
    __m128i temp;
    temp.vect_u32 = vdupq_n_u32(vgetq_lane_u32(a.vect_u32, 1));
    res.vect_i128[0] = _mm_maskz_cvtepu8_epi32(k, a);
    res.vect_i128[1] = _mm_maskz_cvtepu8_epi32(k >> 0x4, temp);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtepu8_epi64_neon(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res;
    __m128i temp;
    temp.vect_u16 = vdupq_n_u16(vgetq_lane_u16(a.vect_u16, 1));
    res.vect_i128[0] = _mm_mask_cvtepu8_epi64(src.vect_i128[0], k, a);
    res.vect_i128[1] = _mm_mask_cvtepu8_epi64(src.vect_i128[1], k >> 0x2, temp);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtepu8_epi64_neon(__mmask8 k, __m128i a)
{
    __m256i res;
    __m128i temp;
    temp.vect_u16 = vdupq_n_u16(vgetq_lane_u16(a.vect_u16, 1));
    res.vect_i128[0] = _mm_maskz_cvtepu8_epi64(k, a);
    res.vect_i128[1] = _mm_maskz_cvtepu8_epi64(k >> 0x2, temp);

    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtpd_epu64_neon(__m256d a)
{
    __m256i res;
    res.vect_i128[0] = _mm_cvtpd_epu64(a.vect_f128[0]);
    res.vect_i128[1] = _mm_cvtpd_epu64(a.vect_f128[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtpd_epu64_neon(__m256i src, __mmask8 k, __m256d a)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_cvtpd_epu64(src.vect_i128[0], k, a.vect_f128[0]);
    res.vect_i128[1] = _mm_mask_cvtpd_epu64(src.vect_i128[1], k >> 0x2, a.vect_f128[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtpd_epu64_neon(__mmask8 k, __m256d a)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_cvtpd_epu64(k, a.vect_f128[0]);
    res.vect_i128[1] = _mm_maskz_cvtpd_epu64(k >> 0x2, a.vect_f128[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtpd_epi64_neon(__m256d a)
{
    __m256i res;
    res.vect_i128[0] = _mm_cvtpd_epi64(a.vect_f128[0]);
    res.vect_i128[1] = _mm_cvtpd_epi64(a.vect_f128[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtpd_epi64_neon(__m256i src, __mmask8 k, __m256d a)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_cvtpd_epi64(src.vect_i128[0], k, a.vect_f128[0]);
    res.vect_i128[1] = _mm_mask_cvtpd_epi64(src.vect_i128[1], k >> 0x2, a.vect_f128[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtpd_epi64_neon(__mmask8 k, __m256d a)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_cvtpd_epi64(k, a.vect_f128[0]);
    res.vect_i128[1] = _mm_maskz_cvtpd_epi64(k >> 0x2, a.vect_f128[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maddubs_epi16_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_maddubs_epi16(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_maddubs_epi16(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_maddubs_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_maddubs_epi16(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_maddubs_epi16(src.vect_i128[1], k >> 0x8, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_maddubs_epi16_neon(__mmask16 k, __m256i a, __m256i b)
{
    __m256i vectZero;
    __m128i zero;
    zero.vect_s16 = vdupq_n_s16(0);
    vectZero.vect_s16[0] = zero.vect_s16;
    vectZero.vect_s16[1] = zero.vect_s16;
    return _mm256_mask_maddubs_epi16_neon(vectZero, k, a, b);
}

FUNC_HIDDEN __m256d _mm256_mask_max_pd_neon(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    res.vect_f128[0] = _mm_mask_max_pd(src.vect_f128[0], k, a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_mask_max_pd(src.vect_f128[1], k >> 0x2, a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_max_pd_neon(__mmask8 k, __m256d a, __m256d b)
{
    __m256d vectZero;
    float64x2_t zero = vdupq_n_f64(0);
    vectZero.vect_f64[0] = zero;
    vectZero.vect_f64[1] = zero;
    return _mm256_mask_max_pd_neon(vectZero, k, a, b);
}

FUNC_HIDDEN __m256d _mm256_max_pd_neon(__m256d a, __m256d b)
{
    __m256d res;
    res.vect_f64[0] = vmaxq_f64(a.vect_f64[0], b.vect_f64[0]);
    res.vect_f64[1] = vmaxq_f64(a.vect_f64[1], b.vect_f64[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_max_ps_neon(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    res.vect_f128[0] = _mm_mask_max_ps(src.vect_f128[0], k, a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_mask_max_ps(src.vect_f128[1], k >> 0x4, a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_max_ps_neon(__mmask8 k, __m256 a, __m256 b)
{
    __m256 vectZero;
    float32x4_t zero = vdupq_n_f32(0);
    vectZero.vect_f32[0] = zero;
    vectZero.vect_f32[1] = zero;
    return _mm256_mask_max_ps_neon(vectZero, k, a, b);
}

FUNC_HIDDEN __m256 _mm256_max_ps_neon(__m256 a, __m256 b)
{
    __m256 res;
    res.vect_f32[0] = vmaxq_f32(a.vect_f32[0], b.vect_f32[0]);
    res.vect_f32[1] = vmaxq_f32(a.vect_f32[1], b.vect_f32[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_min_pd_neon(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    res.vect_f128[0] = _mm_mask_min_pd(src.vect_f128[0], k, a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_mask_min_pd(src.vect_f128[1], k >> 0x2, a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_min_pd_neon(__mmask8 k, __m256d a, __m256d b)
{
    __m256d vectZero;
    float64x2_t zero = vdupq_n_f64(0);
    vectZero.vect_f64[0] = zero;
    vectZero.vect_f64[1] = zero;
    return _mm256_mask_min_pd_neon(vectZero, k, a, b);
}

FUNC_HIDDEN __m256d _mm256_min_pd_neon(__m256d a, __m256d b)
{
    __m256d res;
    res.vect_f64[0] = vminq_f64(a.vect_f64[0], b.vect_f64[0]);
    res.vect_f64[1] = vminq_f64(a.vect_f64[1], b.vect_f64[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_min_ps_neon(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    res.vect_f128[0] = _mm_mask_min_ps(src.vect_f128[0], k, a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_mask_min_ps(src.vect_f128[1], k >> 0x4, a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_min_ps_neon(__mmask8 k, __m256 a, __m256 b)
{
    __m256 vectZero;
    float32x4_t zero = vdupq_n_f32(0);
    vectZero.vect_f32[0] = zero;
    vectZero.vect_f32[1] = zero;
    return _mm256_mask_min_ps_neon(vectZero, k, a, b);
}

FUNC_HIDDEN __m256 _mm256_min_ps_neon(__m256 a, __m256 b)
{
    __m256 res;
    res.vect_f32[0] = vminq_f32(a.vect_f32[0], b.vect_f32[0]);
    res.vect_f32[1] = vminq_f32(a.vect_f32[1], b.vect_f32[1]);
    return res;
}

__m256i _mm256_irem_epi32(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_irem_epi32(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_irem_epi32(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_cvtepi32_pd_neon(__m256d src, __mmask8 k, __m128i a)
{
    __m256d res = _mm256_cvtepi32_pd_neon(a);

    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x2];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);

    res.vect_f64[0] = vbslq_f64(flag[0], res.vect_f64[0], src.vect_f64[0]);
    res.vect_f64[1] = vbslq_f64(flag[1], res.vect_f64[1], src.vect_f64[1]);

    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_cvtepi32_pd_neon(__mmask8 k, __m128i a)
{
    return _mm256_mask_cvtepi32_pd_neon(_mm256_setzero_pd_neon(), k, a);
}

FUNC_HIDDEN __m256d _mm256_cvtepi64_pd_neon(__m256i a)
{
    __m256d res;
    res.vect_f128[0] = _mm_cvtepi64_pd(a.vect_i128[0]);
    res.vect_f128[1] = _mm_cvtepi64_pd(a.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_cvtepi64_pd_neon(__m256d src, __mmask8 k, __m256i a)
{
    __m256d res;
    res.vect_f128[0] = _mm_mask_cvtepi64_pd(src.vect_f128[0], k, a.vect_i128[0]);
    res.vect_f128[1] = _mm_mask_cvtepi64_pd(src.vect_f128[1], k >> 0x2, a.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_cvtepi64_pd_neon(__mmask8 k, __m256i a)
{
    return _mm256_mask_cvtepi64_pd_neon(_mm256_setzero_pd_neon(), k, a);
}

FUNC_HIDDEN __m256 _mm256_mask_insertf32x4_neon(__m256 src, __mmask8 k, __m256 a, __m128 b, int imm8)
{
    __m256 res = _mm256_insertf32x4(a, b, imm8);

    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag[0x2];
    flag[0] = vtstq_u32(vdupq_n_u32(k), vectMask);
    flag[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), vectMask);

    res.vect_f32[0] = vbslq_f32(flag[0], res.vect_f32[0], src.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(flag[1], res.vect_f32[1], src.vect_f32[1]);

    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_insertf32x4_neon(__mmask8 k, __m256 a, __m128 b, int imm8)
{
    return _mm256_mask_insertf32x4_neon(_mm256_setzero_ps_neon(), k, a, b, imm8);
}

FUNC_HIDDEN __m256d _mm256_mask_insertf64x2_neon(__m256d src, __mmask8 k, __m256d a, __m128d b, int imm8)
{
    __m256d res = _mm256_insertf64x2(a, b, imm8);

    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x2];
    flag[0] = vtstq_u64(vdupq_n_u64(k), vectMask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), vectMask);

    res.vect_f64[0] = vbslq_f64(flag[0], res.vect_f64[0], src.vect_f64[0]);
    res.vect_f64[1] = vbslq_f64(flag[1], res.vect_f64[1], src.vect_f64[1]);

    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_insertf64x2_neon(__mmask8 k, __m256d a, __m128d b, int imm8)
{
    return _mm256_mask_insertf64x2_neon(_mm256_setzero_pd_neon(), k, a, b, imm8);
}

FUNC_HIDDEN __m256i _mm256_cvttpd_epi64_neon(__m256d a)
{
    __m256i res;
    res.vect_i128[0] = _mm_cvttpd_epi64(a.vect_f128[0]);
    res.vect_i128[1] = _mm_cvttpd_epi64(a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvttpd_epi64_neon(__m256i src, __mmask8 k, __m256d a)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_cvttpd_epi64(src.vect_i128[0], k, a.vect_f128[0]);
    res.vect_i128[1] = _mm_mask_cvttpd_epi64(src.vect_i128[1], k >> 0x2, a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttpd_epi64_neon(__mmask8 k, __m256d a)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_cvttpd_epi64(k, a.vect_f128[0]);
    res.vect_i128[1] = _mm_maskz_cvttpd_epi64(k >> 0x2, a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvttpd_epu64_neon(__m256d a)
{
    __m256i res;
    res.vect_i128[0] = _mm_cvttpd_epu64(a.vect_f128[0]);
    res.vect_i128[1] = _mm_cvttpd_epu64(a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvttpd_epu64_neon(__m256i src, __mmask8 k, __m256d a)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_cvttpd_epu64(src.vect_i128[0], k, a.vect_f128[0]);
    res.vect_i128[1] = _mm_mask_cvttpd_epu64(src.vect_i128[1], k >> 0x2, a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttpd_epu64_neon(__mmask8 k, __m256d a)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_cvttpd_epu64(k, a.vect_f128[0]);
    res.vect_i128[1] = _mm_maskz_cvttpd_epu64(k >> 0x2, a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvttps_epi32_neon(__m256 a)
{
    __m256i res;
    res.vect_i128[0] = _mm_cvttps_epi32(a.vect_f128[0]);
    res.vect_i128[1] = _mm_cvttps_epi32(a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvttps_epi32_neon(__m256i src, __mmask8 k, __m256 a)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_cvttps_epi32(src.vect_i128[0], k, a.vect_f128[0]);
    res.vect_i128[1] = _mm_mask_cvttps_epi32(src.vect_i128[1], k >> 0x4, a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttps_epi32_neon(__mmask8 k, __m256 a)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_cvttps_epi32(k, a.vect_f128[0]);
    res.vect_i128[1] = _mm_maskz_cvttps_epi32(k >> 0x4, a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvttps_epu32_neon(__m256 a)
{
    __m256i res;
    res.vect_i128[0] = _mm_cvttps_epu32(a.vect_f128[0]);
    res.vect_i128[1] = _mm_cvttps_epu32(a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvttps_epu32_neon(__m256i src, __mmask8 k, __m256 a)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_cvttps_epu32(src.vect_i128[0], k, a.vect_f128[0]);
    res.vect_i128[1] = _mm_mask_cvttps_epu32(src.vect_i128[1], k >> 0x4, a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttps_epu32_neon(__mmask8 k, __m256 a)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_cvttps_epu32(k, a.vect_f128[0]);
    res.vect_i128[1] = _mm_maskz_cvttps_epu32(k >> 0x4, a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvttps_epi64_neon(__m128 a)
{
    __m256d src;
    src.vect_f64[0] = vcvt_low_f64_f32(a.vect_f32);
    src.vect_f64[1] = vcvt_high_f64_f32(a.vect_f32);
    __m256i res;
    res.vect_i128[0] = _mm_cvttpd_epi64(src.vect_f128[0]);
    res.vect_i128[1] = _mm_cvttpd_epi64(src.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvttps_epi64_neon(__m256i src, __mmask8 k, __m128 a)
{
    __m256i res = _mm256_cvttps_epi64_neon(a);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x2];
    flag[0] = vtstq_u64(vdupq_n_u64(k), mask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), mask);
    res.vect_s64[0] = vbslq_s64(flag[0], res.vect_s64[0], src.vect_s64[0]);
    res.vect_s64[1] = vbslq_s64(flag[1], res.vect_s64[1], src.vect_s64[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttps_epi64_neon(__mmask8 k, __m128 a)
{
    return _mm256_mask_cvttps_epi64_neon(_mm256_setzero_si256_neon(), k, a);
}

FUNC_HIDDEN __m256i _mm256_cvttps_epu64_neon(__m128 a)
{
    __m256d src;
    src.vect_f64[0] = vcvt_low_f64_f32(a.vect_f32);
    src.vect_f64[1] = vcvt_high_f64_f32(a.vect_f32);
    __m256i res;
    res.vect_i128[0] = _mm_cvttpd_epu64(src.vect_f128[0]);
    res.vect_i128[1] = _mm_cvttpd_epu64(src.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvttps_epu64_neon(__m256i src, __mmask8 k, __m128 a)
{
    __m256i res = _mm256_cvttps_epu64_neon(a);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t flag[0x2];
    flag[0] = vtstq_u64(vdupq_n_u64(k), mask);
    flag[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), mask);
    res.vect_u64[0] = vbslq_u64(flag[0], res.vect_u64[0], src.vect_u64[0]);
    res.vect_u64[1] = vbslq_u64(flag[1], res.vect_u64[1], src.vect_u64[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_cvtepi32_ps_neon(__mmask8 k, __m256i a)
{
    return _mm256_mask_cvtepi32_ps(_mm256_setzero_ps_neon(), k, a);
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttps_epu64_neon(__mmask8 k, __m128 a)
{
    return _mm256_mask_cvttps_epu64_neon(_mm256_setzero_si256_neon(), k, a);
}

FUNC_HIDDEN void _mm256_mask_cvtepi16_storeu_epi8_neon(void *base_addr, __mmask16 k, __m256i a)
{
    _mm_mask_cvtepi16_storeu_epi8(base_addr, k, a.vect_i128[0]);
    _mm_mask_cvtepi16_storeu_epi8((void *)((char *)base_addr + 0x8), k >> 0x8, a.vect_i128[1]);
}

FUNC_HIDDEN void _mm256_mask_cvtepi32_storeu_epi16_neon(void *base_addr, __mmask8 k, __m256i a)
{
    int16x8_t dst = vcombine_s16(vmovn_s32(a.vect_s32[0]), vmovn_s32(a.vect_s32[1]));
    int16x8_t src = vld1q_s16((int16_t *)base_addr);
    uint16x8_t flag = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    dst = vbslq_s16(flag, dst, src);
    vst1q_s16((int16_t *)base_addr, dst);
}

FUNC_HIDDEN void _mm256_mask_cvtepi32_storeu_epi8_neon(void *base_addr, __mmask8 k, __m256i a)
{
    __m128i tmp;
    tmp.vect_s16 = vcombine_s16(vmovn_s32(a.vect_s32[0]), vmovn_s32(a.vect_s32[1]));
    _mm_mask_cvtepi16_storeu_epi8(base_addr, k, tmp);
}

/* No floating-point exception when divided by zero */
__m256i _mm256_rem_epu16(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_rem_epu16(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_rem_epu16(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

/* No floating-point exception when divided by zero */
__m256i _mm256_rem_epi16(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_rem_epi16(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_rem_epi16(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

/* No floating-point exception when divided by zero */
__m256i _mm256_rem_epi32(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_rem_epi32(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_rem_epi32(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

/* No floating-point exception when divided by zero */
__m256i _mm256_rem_epu32(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_rem_epu32(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_rem_epu32(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

/* No floating-point exception when divided by zero */
__m256i _mm256_rem_epi64(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_rem_epi64(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_rem_epi64(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

/* No floating-point exception when divided by zero */
__m256i _mm256_rem_epu64(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_rem_epu64(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_rem_epu64(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

/* No floating-point exception when divided by zero */
__m256i _mm256_rem_epi8(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_rem_epi8(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_rem_epi8(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

/* No floating-point exception when divided by zero */
__m256i _mm256_rem_epu8(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_rem_epu8(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_rem_epu8(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_reduce_pd_neon(__m256d a, int imm8)
{
    __m256d res;
    res.vect_f128[0] = _mm_reduce_pd(a.vect_f128[0], imm8);
    res.vect_f128[1] = _mm_reduce_pd(a.vect_f128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_reduce_pd_neon(__m256d src, __mmask8 k, __m256d a, int imm8)
{
    __m256d res;
    res.vect_f128[0] = _mm_mask_reduce_pd(src.vect_f128[0], k, a.vect_f128[0], imm8);
    res.vect_f128[1] = _mm_mask_reduce_pd(src.vect_f128[1], k >> 0x2, a.vect_f128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_reduce_pd_neon(__mmask8 k, __m256d a, int imm8)
{
    __m256d res;
    res.vect_f128[0] = _mm_maskz_reduce_pd(k, a.vect_f128[0], imm8);
    res.vect_f128[1] = _mm_maskz_reduce_pd(k >> 0x2, a.vect_f128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256 _mm256_reduce_ps_neon(__m256 a, int imm8)
{
    __m256 res;
    res.vect_f128[0] = _mm_reduce_ps(a.vect_f128[0], imm8);
    res.vect_f128[1] = _mm_reduce_ps(a.vect_f128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_reduce_ps_neon(__m256 src, __mmask8 k, __m256 a, int imm8)
{
    __m256 res;
    res.vect_f128[0] = _mm_mask_reduce_ps(src.vect_f128[0], k, a.vect_f128[0], imm8);
    res.vect_f128[1] = _mm_mask_reduce_ps(src.vect_f128[1], k >> 0x4, a.vect_f128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_reduce_ps_neon(__mmask8 k, __m256 a, int imm8)
{
    __m256 res;
    res.vect_f128[0] = _mm_maskz_reduce_ps(k, a.vect_f128[0], imm8);
    res.vect_f128[1] = _mm_maskz_reduce_ps(k >> 0x4, a.vect_f128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_unpacklo_ps_neon(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    res.vect_f128[0] = _mm_mask_unpacklo_ps(src.vect_f128[0], (__mmask8)(k & 0xff), a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] =
        _mm_mask_unpacklo_ps(src.vect_f128[1], (__mmask8)((k >> 0x4) & 0xff), a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_unpacklo_ps_neon(__mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    res.vect_f128[0] = _mm_maskz_unpacklo_ps((__mmask8)(k & 0xff), a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_maskz_unpacklo_ps((__mmask8)((k >> 0x4) & 0xff), a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_unpacklo_ps_neon(__m256 a, __m256 b)
{
    __m256 res;
    res.vect_f128[0] = interlevel_dwords(a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = interlevel_dwords(a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_roundscale_pd_neon(__m256d src, __mmask8 k, __m256d a, int imm8)
{
    __m256d res;
    res.vect_f128[0] = _mm_mask_roundscale_pd(src.vect_f128[0], (__mmask8)(k & 0xf), a.vect_f128[0], imm8);
    res.vect_f128[1] = _mm_mask_roundscale_pd(src.vect_f128[1], (__mmask8)((k >> 0x2) & 0xf), a.vect_f128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_roundscale_pd_neon(__mmask8 k, __m256d a, int imm8)
{
    __m256d res;
    res.vect_f128[0] = _mm_maskz_roundscale_pd((__mmask8)(k & 0xf), a.vect_f128[0], imm8);
    res.vect_f128[1] = _mm_maskz_roundscale_pd((__mmask8)((k >> 0x2) & 0xf), a.vect_f128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256d _mm256_roundscale_pd_neon(__m256d a, int imm8)
{
    __m256d res;
    res.vect_f128[0] = _mm_roundscale_pd(a.vect_f128[0], imm8);
    res.vect_f128[1] = _mm_roundscale_pd(a.vect_f128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_roundscale_ps_neon(__m256 src, __mmask8 k, __m256 a, int imm8)
{
    __m256 res;
    res.vect_f128[0] = _mm_mask_roundscale_ps(src.vect_f128[0], (k & 0xf), a.vect_f128[0], imm8);
    res.vect_f128[1] = _mm_mask_roundscale_ps(src.vect_f128[1], ((k >> 0x4) & 0xf), a.vect_f128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_roundscale_ps_neon(__mmask8 k, __m256 a, int imm8)
{
    __m256 vectZero, res;
    vectZero.vect_f32[0] = vdupq_n_f32(0);
    vectZero.vect_f32[1] = vdupq_n_f32(0);
    res = _mm256_mask_roundscale_ps_neon(vectZero, k, a, imm8);
    return res;
}

FUNC_HIDDEN __m256 _mm256_roundscale_ps_neon(__m256 a, int imm8)
{
    __m256 res;
    res.vect_f128[0] = _mm_roundscale_ps(a.vect_f128[0], imm8);
    res.vect_f128[1] = _mm_roundscale_ps(a.vect_f128[1], imm8);
    return res;
}

/* No floating-point exception when divided by zero */
__m256i _mm256_urem_epi32(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_urem_epi32(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_urem_epi32(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_i64gather_pd_neon(double const * base_addr, __m256i vindex, const int scale)
{
    __m256d res;
    res.vect_f128[0] = _mm_i64gather_pd(base_addr, vindex.vect_i128[0], scale);
    res.vect_f128[1] = _mm_i64gather_pd(base_addr, vindex.vect_i128[1], scale);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mmask_i64gather_pd_neon(__m256d src, __mmask8 k, __m256i vindex, void const * base_addr, const int scale)
{
    __m256d res;
    res.vect_f128[0] = _mm_mmask_i64gather_pd(src.vect_f128[0], k, vindex.vect_i128[0], base_addr, scale);
    res.vect_f128[1] = _mm_mmask_i64gather_pd(src.vect_f128[1], k >> 0x2, vindex.vect_i128[1], base_addr, scale);
    return res;
}

FUNC_HIDDEN __m128 _mm256_mask_i64gather_ps_neon(__m128 src, float const * base_addr, __m256i vindex, __m128 mask,
    const int scale)
{
    uint32x4_t flag;
    flag = vtstq_u32((uint32x4_t)(mask.vect_f32), vdupq_n_u32(0x80000000));
    __m128 res = _mm256_i64gather_ps(base_addr, vindex, scale);
    res.vect_f32 = vbslq_f32(flag, res.vect_f32, src.vect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_i64gather_pd_neon(__m256d src, double const * base_addr, __m256i vindex, __m256d mask,
    const int scale)
{
    __m256d res;
    res.vect_f128[0] =
        _mm_mask_i64gather_pd(src.vect_f128[0], base_addr, vindex.vect_i128[0], mask.vect_f128[0], scale);
    res.vect_f128[1] =
        _mm_mask_i64gather_pd(src.vect_f128[1], base_addr, vindex.vect_i128[1], mask.vect_f128[1], scale);
    return res;
}

FUNC_HIDDEN __m128 _mm256_mmask_i64gather_ps_neon(__m128 src, __mmask8 k, __m256i vindex, void const * base_addr, const int scale)
{
    uint32x4_t flag;
    flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    __m128 res = _mm256_i64gather_ps((float const *)base_addr, vindex, scale);
    res.vect_f32 = vbslq_f32(flag, res.vect_f32, src.vect_f32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtps_epi32_neon(__m256 a)
{
    __m256i res;
    res.vect_i128[0] = _mm_cvtps_epi32(a.vect_f128[0]);
    res.vect_i128[1] = _mm_cvtps_epi32(a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtps_epi32_neon(__m256i src, __mmask8 k, __m256 a)
{
    __m256i res = _mm256_cvtps_epi32_neon(a);
    uint32x4_t flag[0x2];
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(k);
    flag[0] = vtstq_u32(vectImm, vectMask);
    flag[1] = vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask);
    res.vect_s32[0] = vbslq_s32(flag[0], res.vect_s32[0], src.vect_s32[0]);
    res.vect_s32[1] = vbslq_s32(flag[1], res.vect_s32[1], src.vect_s32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtps_epi32_neon(__mmask8 k, __m256 a)
{
    return _mm256_mask_cvtps_epi32_neon(_mm256_setzero_si256_neon(), k, a);
}

FUNC_HIDDEN __m256i _mm256_cvtepi8_epi32_neon(__m128i a)
{
    __m256i res;
    res.vect_s16[0] = res.vect_s16[1] = vmovl_low_s8(a.vect_s8);
    res.vect_s32[0] = vmovl_low_s16(res.vect_s16[0]);
    res.vect_s32[1] = vmovl_high_s16(res.vect_s16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtepi8_epi64_neon(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res;
    __m128i temp;
    temp.vect_s16 = vdupq_n_s16(vgetq_lane_s16(a.vect_s16, 1));
    res.vect_i128[0] = _mm_mask_cvtepi8_epi64(src.vect_i128[0], k, a);
    res.vect_i128[1] = _mm_mask_cvtepi8_epi64(src.vect_i128[1], k >> 0x2, temp);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtepi8_epi64_neon(__mmask8 k, __m128i a)
{
    __m256i res;
    __m256i temp1;
    __m128i temp2;
    temp1 = _mm256_setzero_si256_neon();
    temp2.vect_s16 = vdupq_n_s16(vgetq_lane_s16(a.vect_s16, 1));
    res.vect_i128[0] = _mm_mask_cvtepi8_epi64(temp1.vect_i128[0], k, a);
    res.vect_i128[1] = _mm_mask_cvtepi8_epi64(temp1.vect_i128[1], k >> 0x2, temp2);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtepi8_epi16_neon(__m128i a)
{
    __m256i res;
    res.vect_s16[0] = vmovl_low_s8(a.vect_s8);
    res.vect_s16[1] = vmovl_high_s8(a.vect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtepi8_epi64_neon(__m128i a)
{
    __m256i res;
    int16x8_t tmp1 = vmovl_low_s8(a.vect_s8);
    int32x4_t tmp2 = vmovl_low_s16(tmp1);
    res.vect_s64[0] = vmovl_low_s32(tmp2);
    res.vect_s64[1] = vmovl_high_s32(tmp2);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtepu16_epi32_neon(__m128i a)
{
    __m256i res;
    res.vect_u32[0] = vmovl_low_u16(a.vect_u16);
    res.vect_u32[1] = vmovl_high_u16(a.vect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtepu16_epi32_neon(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res = _mm256_cvtepu16_epi32_neon(a);
    uint32x4_t flag[0x2];
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(k);
    flag[0] = vtstq_u32(vectImm, vectMask);
    flag[1] = vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask);
    res.vect_s32[0] = vbslq_s32(flag[0], res.vect_s32[0], src.vect_s32[0]);
    res.vect_s32[1] = vbslq_s32(flag[1], res.vect_s32[1], src.vect_s32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtepu16_epi32_neon(__mmask8 k, __m128i a)
{
    __m256i res = _mm256_cvtepu16_epi32_neon(a);
    uint32x4_t flag[0x2];
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(k);
    flag[0] = vtstq_u32(vectImm, vectMask);
    flag[1] = vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask);
    res.vect_s32[0] = vbslq_s32(flag[0], res.vect_s32[0], vdupq_n_s32(0));
    res.vect_s32[1] = vbslq_s32(flag[1], res.vect_s32[1], vdupq_n_s32(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtps_epi64_neon(__m128 a)
{
    __m256i res;
    __m128 high;
    high.vect_f32 = vcombine_f32(vget_high_f32(a.vect_f32), vdup_n_f32(0.0));
    res.vect_i128[0] = _mm_cvtps_epi64(a);
    res.vect_i128[1] = _mm_cvtps_epi64(high);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtps_epi64_neon(__m256i src, __mmask8 k, __m128 a)
{
    __m256i res;
    __m128 high;
    high.vect_f32 = vcombine_f32(vget_high_f32(a.vect_f32), vdup_n_f32(0.0));
    res.vect_i128[0] = _mm_mask_cvtps_epi64(src.vect_i128[0], k, a);
    res.vect_i128[1] = _mm_mask_cvtps_epi64(src.vect_i128[1], k >> 0x2, high);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtps_epi64_neon(__mmask8 k, __m128 a)
{
    return _mm256_mask_cvtps_epi64_neon(_mm256_setzero_si256_neon(), k, a);
}

FUNC_HIDDEN __m256i _mm256_cvtps_epu32_neon(__m256 a)
{
    __m256i res;
    res.vect_i128[0] = _mm_cvtps_epu32(a.vect_f128[0]);
    res.vect_i128[1] = _mm_cvtps_epu32(a.vect_f128[1]);
    return mm256_adjust_ps_u32(a, 0x08, res);
}

FUNC_HIDDEN __m256i _mm256_mask_cvtps_epu32_neon(__m256i src, __mmask8 k, __m256 a)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_cvtps_epu32(src.vect_i128[0], k, a.vect_f128[0]);
    res.vect_i128[1] = _mm_mask_cvtps_epu32(src.vect_i128[1], k >> 0x4, a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtps_epu32_neon(__mmask8 k, __m256 a)
{
    return _mm256_mask_cvtps_epu32_neon(_mm256_setzero_si256_neon(), k, a);
}

FUNC_HIDDEN __m128 _mm256_mask_cvtpd_ps_neon(__m128 src, __mmask8 k, __m256d a)
{
    __m128 res = _mm_cvtpd_ps(a.vect_f128[0]);
    __m128 fa_hi = _mm_cvtpd_ps(a.vect_f128[1]);
    res.vect_f32 =
        vreinterpretq_f32_u64(vzip1q_u64(vreinterpretq_u64_f32(res.vect_f32), vreinterpretq_u64_f32(fa_hi.vect_f32)));
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    res.vect_f32 = vbslq_f32(flag, res.vect_f32, src.vect_f32);

    return res;
}

FUNC_HIDDEN __m128 _mm256_maskz_cvtpd_ps_neon(__mmask8 k, __m256d a)
{
    return _mm256_mask_cvtpd_ps_neon(_mm_setzero_ps(), k, a);
}

FUNC_HIDDEN __m128i _mm256_cvtepi64_epi32_neon(__m256i a)
{
    __m128i res;
    uint8_t index[0x10] = {0x00, 0x10, 0x01, 0x11, 0x04, 0x14, 0x05, 0x15,
                           0x08, 0x18, 0x09, 0x19, 0x0c, 0x1c, 0x0d, 0x1d};
    res.vect_u8 = vqtbl2q_u8(vld2q_u8((const uint8_t *)a.vect_u8), vld1q_u8(index));
    return res;
}

FUNC_HIDDEN void _mm256_mask_cvtepi64_storeu_epi32_neon(void *base_addr, __mmask8 k, __m256i a)
{
    __m128i res = _mm256_cvtepi64_epi32_neon(a);
    int32x4_t addr_val = vld1q_s32((int32_t *)base_addr);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k & 0x0f), vectMask);
    int32x4_t temp = vbslq_s32(flag, res.vect_s32, addr_val);
    vst1q_s32((int32_t *)base_addr, temp);
}

FUNC_HIDDEN __m128i _mm256_cvtepi64_epi8_neon(__m256i a)
{
    __m128i res = _mm_setzero_si128();
    const uint8_t index[0x10] = {0x00, 0x04, 0x08, 0x0c, 0x80, 0x80, 0x80, 0x80,
                                 0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80};
    res.vect_u8 = vqtbl2q_u8(vld2q_u8((uint8_t const *)&a), vld1q_u8(index));
    return res;
}

FUNC_HIDDEN void _mm256_mask_cvtepi64_storeu_epi8_neon(void *base_addr, __mmask8 k, __m256i a)
{
    __m128i res = _mm256_cvtepi64_epi8_neon(a);
    int8x16_t addr_val = vld1q_s8((int8_t *)base_addr);
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    uint8x16_t flag = vtstq_u8(vdupq_n_u8(k & 0x0f), vectMask);
    int8x16_t temp = vbslq_s8(flag, res.vect_s8, addr_val);
    vst1q_s8((int8_t *)base_addr, temp);
}

FUNC_HIDDEN __m128i _mm256_cvtepi64_epi16_neon(__m256i a)
{
    __m128i res;
    uint8_t index[0x10] = {0x00, 0x10, 0x04, 0x14, 0x08, 0x18, 0x0c, 0x1c,
                           0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80};
    res.vect_u8 = vqtbl2q_u8(vld2q_u8((const uint8_t *)a.vect_u8), vld1q_u8(index));
    return res;
}

FUNC_HIDDEN void _mm256_mask_cvtepi64_storeu_epi16_neon(void *base_addr, __mmask8 k, __m256i a)
{
    __m128i res = _mm256_cvtepi64_epi16_neon(a);
    int16x8_t addr_val = vld1q_s16((int16_t *)base_addr);
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    uint16x8_t flag = vtstq_u16(vdupq_n_u16(k & 0x0f), vectMask);
    int16x8_t temp = vbslq_s16(flag, res.vect_s16, addr_val);
    vst1q_s16((int16_t *)base_addr, temp);
}

FUNC_HIDDEN __m256 _mm256_mask_cvtph_ps_neon(__m256 src, __mmask8 k, __m128i a)
{
    __m256 res = _mm256_cvtph_ps(a);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(k);
    uint32x4_t flag[0x2];
    flag[0] = vtstq_u32(vectImm, vectMask);
    flag[1] = vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask);
    res.vect_f32[0] = vbslq_f32(flag[0], res.vect_f32[0], src.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(flag[1], res.vect_f32[1], src.vect_f32[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_cvtph_ps_neon(__mmask8 k, __m128i a)
{
    return _mm256_mask_cvtph_ps_neon(_mm256_setzero_ps_neon(), k, a);
}

FUNC_HIDDEN __m256d _mm256_permutex2var_pd_neon(__m256d a, __m256i idx, __m256d b)
{
    __m256d res, resTmpa, resTmpb;
    uint64x2_t ctrl, mask, flag;
    uint64_t arrIdx[0x4];
    int32_t i;
    float64_t arrA[0x4], arrB[0x4], arrTmpa[0x4], arrTmpb[0x4];

    ctrl = vdupq_n_u64(0x03);
    mask = vdupq_n_u64(0x04);
    flag = vdupq_n_u64(0x01);
    _mm256_vst1q_pd(arrA, a);
    _mm256_vst1q_pd(arrB, b);
    _mm256_vst1q_u64_index(arrIdx, idx, ctrl);
    for (i = 0; i < 0x4; ++i) {
        arrTmpa[i] = arrA[arrIdx[i]];
        arrTmpb[i] = arrB[arrIdx[i]];
    }
    resTmpa = _mm256_vld1q_pd(arrTmpa);
    resTmpb = _mm256_vld1q_pd(arrTmpb);
    res.vect_f64[0] = vbslq_f64(vtstq_u64(vshrq_n_u64(vandq_u64(mask, idx.vect_u64[0]), 0x2), flag),
        resTmpb.vect_f64[0], resTmpa.vect_f64[0]);
    res.vect_f64[1] = vbslq_f64(vtstq_u64(vshrq_n_u64(vandq_u64(mask, idx.vect_u64[1]), 0x2), flag),
        resTmpb.vect_f64[1], resTmpa.vect_f64[1]);

    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_permutex2var_pd_neon(__m256d a, __mmask8 k, __m256i idx, __m256d b)
{
    __m256d tmp, res;
    uint64x2_t vectMask, vectImm;

    tmp = _mm256_permutex2var_pd_neon(a, idx, b);
    vectMask = vld1q_u64(g_mask_epi64);
    vectImm = vdupq_n_u64(k);
    res.vect_f64[0] = vbslq_f64(vtstq_u64(vectImm, vectMask), tmp.vect_f64[0], a.vect_f64[0]);
    res.vect_f64[1] = vbslq_f64(vtstq_u64(vshrq_n_u64(vectImm, 0x2), vectMask), tmp.vect_f64[1], a.vect_f64[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_permutex2var_pd_neon(__mmask8 k, __m256d a, __m256i idx, __m256d b)
{
    __m256d tmp, res;
    uint64x2_t vectMask, vectImm;
    float64x2_t flag;

    tmp = _mm256_permutex2var_pd_neon(a, idx, b);
    flag = vdupq_n_f64(0.0);
    vectMask = vld1q_u64(g_mask_epi64);
    vectImm = vdupq_n_u64(k);
    res.vect_f64[0] = vbslq_f64(vtstq_u64(vectImm, vectMask), tmp.vect_f64[0], flag);
    res.vect_f64[1] = vbslq_f64(vtstq_u64(vshrq_n_u64(vectImm, 0x2), vectMask), tmp.vect_f64[1], flag);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask2_permutex2var_pd_neon(__m256d a, __m256i idx, __mmask8 k, __m256d b)
{
    __m256d tmp, res;
    uint64x2_t vectMask, vectImm;

    tmp = _mm256_permutex2var_pd_neon(a, idx, b);
    vectMask = vld1q_u64(g_mask_epi64);
    vectImm = vdupq_n_u64(k);
    res.vect_f64[0] = vbslq_f64(vtstq_u64(vectImm, vectMask), tmp.vect_f64[0], (float64x2_t)idx.vect_s64[0]);
    res.vect_f64[1] =
        vbslq_f64(vtstq_u64(vshrq_n_u64(vectImm, 0x2), vectMask), tmp.vect_f64[1], (float64x2_t)idx.vect_s64[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_permutex2var_ps_neon(__m256 a, __m256i idx, __m256 b)
{
    __m256 res, resTmpa, resTmpb;
    uint32x4_t ctrl, mask, flag;
    uint32_t arrIdx[0x8];
    int32_t i;
    float32_t arrA[0x8], arrB[0x8], arrTmpa[0x8], arrTmpb[0x8];

    ctrl = vdupq_n_u32(0x07);
    mask = vdupq_n_u32(0x08);
    flag = vdupq_n_u32(0x01);
    _mm256_vst1q_ps(arrA, a);
    _mm256_vst1q_ps(arrB, b);
    _mm256_vst1q_u32_index(arrIdx, idx, ctrl);
    for (i = 0; i < 0x8; ++i) {
        arrTmpa[i] = arrA[arrIdx[i]];
        arrTmpb[i] = arrB[arrIdx[i]];
    }
    resTmpa = _mm256_vld1q_ps(arrTmpa);
    resTmpb = _mm256_vld1q_ps(arrTmpb);
    res.vect_f32[0] = vbslq_f32(vtstq_u32(vshrq_n_u32(vandq_u32(mask, idx.vect_u32[0]), 0x3), flag),
        resTmpb.vect_f32[0], resTmpa.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(vtstq_u32(vshrq_n_u32(vandq_u32(mask, idx.vect_u32[1]), 0x3), flag),
        resTmpb.vect_f32[1], resTmpa.vect_f32[1]);

    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_permutex2var_ps_neon(__m256 a, __mmask8 k, __m256i idx, __m256 b)
{
    __m256 tmp, res;
    uint32x4_t vectMask, vectImm;

    tmp = _mm256_permutex2var_ps_neon(a, idx, b);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_f32[0] = vbslq_f32(vtstq_u32(vectImm, vectMask), tmp.vect_f32[0], a.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask), tmp.vect_f32[1], a.vect_f32[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_permutex2var_ps_neon(__mmask8 k, __m256 a, __m256i idx, __m256 b)
{
    __m256 tmp, res;
    uint32x4_t vectMask, vectImm;
    float32x4_t flag;

    tmp = _mm256_permutex2var_ps_neon(a, idx, b);
    flag = vdupq_n_f32(0.0);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_f32[0] = vbslq_f32(vtstq_u32(vectImm, vectMask), tmp.vect_f32[0], flag);
    res.vect_f32[1] = vbslq_f32(vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask), tmp.vect_f32[1], flag);

    return res;
}

FUNC_HIDDEN __m256 _mm256_mask2_permutex2var_ps_neon(__m256 a, __m256i idx, __mmask8 k, __m256 b)
{
    __m256 tmp, res;
    uint32x4_t vectMask, vectImm;

    tmp = _mm256_permutex2var_ps_neon(a, idx, b);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_f32[0] = vbslq_f32(vtstq_u32(vectImm, vectMask), tmp.vect_f32[0], (float32x4_t)idx.vect_s32[0]);
    res.vect_f32[1] =
        vbslq_f32(vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask), tmp.vect_f32[1], (float32x4_t)idx.vect_s32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_permutexvar_epi16_neon(__m256i idx, __m256i a)
{
    __m256i res;
    uint16x8_t ctrl;
    uint16_t arrIdx[0x10];
    int32_t i;
    int16_t arrA[0x10], arrTmpa[0x10];

    ctrl = vdupq_n_u16(0x0f);
    _mm256_vst1q_epi16(arrA, a);
    _mm256_vst1q_u16_index(arrIdx, idx, ctrl);
    for (i = 0; i < 0x10; ++i) {
        arrTmpa[i] = arrA[arrIdx[i]];
    }
    res = _mm256_vld1q_epi16(arrTmpa);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_permutexvar_epi16_neon(__m256i src, __mmask16 k, __m256i idx, __m256i a)
{
    __m256i tmp, res;
    uint16x8_t vectMask, vectImm;

    tmp = _mm256_permutexvar_epi16_neon(idx, a);
    vectMask = vld1q_u16(g_mask_epi16);
    vectImm = vdupq_n_u16(k);
    res.vect_s16[0] = vbslq_s16(vtstq_u16(vectImm, vectMask), tmp.vect_s16[0], src.vect_s16[0]);
    res.vect_s16[1] = vbslq_s16(vtstq_u16(vshrq_n_u16(vectImm, 0x8), vectMask), tmp.vect_s16[1], src.vect_s16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_permutexvar_epi16_neon(__mmask16 k, __m256i idx, __m256i a)
{
    __m256i tmp, res;
    int16x8_t flag;
    uint16x8_t vectMask, vectImm;

    tmp = _mm256_permutexvar_epi16_neon(idx, a);
    flag = vdupq_n_s16(0);
    vectMask = vld1q_u16(g_mask_epi16);
    vectImm = vdupq_n_u16(k);
    res.vect_s16[0] = vbslq_s16(vtstq_u16(vectImm, vectMask), tmp.vect_s16[0], flag);
    res.vect_s16[1] = vbslq_s16(vtstq_u16(vshrq_n_u16(vectImm, 0x8), vectMask), tmp.vect_s16[1], flag);
    return res;
}

FUNC_HIDDEN __m256i _mm256_permutexvar_epi32_neon(__m256i idx, __m256i a)
{
    __m256i res;
    uint32x4_t ctrl;
    uint32_t arrIdx[0x8];
    int32_t i, arrA[0x8], arrTmpa[0x8];

    ctrl = vdupq_n_u32(0x07);
    _mm256_vst1q_epi32(arrA, a);
    _mm256_vst1q_u32_index(arrIdx, idx, ctrl);
    for (i = 0; i < 0x8; ++i) {
        arrTmpa[i] = arrA[arrIdx[i]];
    }
    res = _mm256_vld1q_epi32(arrTmpa);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_permutexvar_epi32_neon(__m256i src, __mmask8 k, __m256i idx, __m256i a)
{
    __m256i tmp, res;
    uint32x4_t vectMask, vectImm;

    tmp = _mm256_permutexvar_epi32_neon(idx, a);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_s32[0] = vbslq_s32(vtstq_u32(vectImm, vectMask), tmp.vect_s32[0], src.vect_s32[0]);
    res.vect_s32[1] = vbslq_s32(vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask), tmp.vect_s32[1], src.vect_s32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_permutexvar_epi32_neon(__mmask8 k, __m256i idx, __m256i a)
{
    __m256i tmp, res;
    int32x4_t flag;
    uint32x4_t vectMask, vectImm;

    tmp = _mm256_permutexvar_epi32_neon(idx, a);
    flag = vdupq_n_s32(0);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_s32[0] = vbslq_s32(vtstq_u32(vectImm, vectMask), tmp.vect_s32[0], flag);
    res.vect_s32[1] = vbslq_s32(vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask), tmp.vect_s32[1], flag);
    return res;
}

FUNC_HIDDEN __m256i _mm256_permutexvar_epi64_neon(__m256i idx, __m256i a)
{
    __m256i res;
    uint64x2_t ctrl;
    uint64_t arrIdx[0x4];
    int32_t i;
    int64_t arrA[0x4], arrTmpa[0x4];

    ctrl = vdupq_n_u64(0x03);
    _mm256_vst1q_epi64(arrA, a);
    _mm256_vst1q_u64_index(arrIdx, idx, ctrl);
    for (i = 0; i < 0x4; ++i) {
        arrTmpa[i] = arrA[arrIdx[i]];
    }
    res = _mm256_vld1q_epi64(arrTmpa);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_permutexvar_epi64_neon(__m256i src, __mmask8 k, __m256i idx, __m256i a)
{
    __m256i tmp, res;
    uint64x2_t vectMask, vectImm;

    tmp = _mm256_permutexvar_epi64_neon(idx, a);
    vectMask = vld1q_u64(g_mask_epi64);
    vectImm = vdupq_n_u64(k);
    res.vect_s64[0] = vbslq_s64(vtstq_u64(vectImm, vectMask), tmp.vect_s64[0], src.vect_s64[0]);
    res.vect_s64[1] = vbslq_s64(vtstq_u64(vshrq_n_u64(vectImm, 0x2), vectMask), tmp.vect_s64[1], src.vect_s64[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_permutexvar_epi64_neon(__mmask8 k, __m256i idx, __m256i a)
{
    __m256i tmp, res;
    int64x2_t flag;
    uint64x2_t vectMask, vectImm;

    tmp = _mm256_permutexvar_epi64_neon(idx, a);
    flag = vdupq_n_s64(0);
    vectMask = vld1q_u64(g_mask_epi64);
    vectImm = vdupq_n_u64(k);
    res.vect_s64[0] = vbslq_s64(vtstq_u64(vectImm, vectMask), tmp.vect_s64[0], flag);
    res.vect_s64[1] = vbslq_s64(vtstq_u64(vshrq_n_u64(vectImm, 0x2), vectMask), tmp.vect_s64[1], flag);
    return res;
}

FUNC_HIDDEN __m256d _mm256_permutexvar_pd_neon(__m256i idx, __m256d a)
{
    __m256d res;
    uint64x2_t ctrl;
    uint64_t arrIdx[0x4];
    int32_t i;
    float64_t arrA[0x4], arrTmpa[0x4];

    ctrl = vdupq_n_u64(0x03);
    _mm256_vst1q_pd(arrA, a);
    _mm256_vst1q_u64_index(arrIdx, idx, ctrl);
    for (i = 0; i < 0x4; ++i) {
        arrTmpa[i] = arrA[arrIdx[i]];
    }
    res = _mm256_vld1q_pd(arrTmpa);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_permutexvar_pd_neon(__m256d src, __mmask8 k, __m256i idx, __m256d a)
{
    __m256d tmp, res;
    uint64x2_t vectMask, vectImm;

    tmp = _mm256_permutexvar_pd_neon(idx, a);
    vectMask = vld1q_u64(g_mask_epi64);
    vectImm = vdupq_n_u64(k);
    res.vect_f64[0] = vbslq_f64(vtstq_u64(vectImm, vectMask), tmp.vect_f64[0], src.vect_f64[0]);
    res.vect_f64[1] = vbslq_f64(vtstq_u64(vshrq_n_u64(vectImm, 0x2), vectMask), tmp.vect_f64[1], src.vect_f64[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_permutexvar_pd_neon(__mmask8 k, __m256i idx, __m256d a)
{
    __m256d tmp, res;
    float64x2_t flag;
    uint64x2_t vectMask, vectImm;

    tmp = _mm256_permutexvar_pd_neon(idx, a);
    flag = vdupq_n_f64(0.0);
    vectMask = vld1q_u64(g_mask_epi64);
    vectImm = vdupq_n_u64(k);
    res.vect_f64[0] = vbslq_f64(vtstq_u64(vectImm, vectMask), tmp.vect_f64[0], flag);
    res.vect_f64[1] = vbslq_f64(vtstq_u64(vshrq_n_u64(vectImm, 0x2), vectMask), tmp.vect_f64[1], flag);
    return res;
}

FUNC_HIDDEN __m256 _mm256_permutexvar_ps_neon(__m256i idx, __m256 a)
{
    __m256 res;
    uint32x4_t ctrl;
    uint32_t arrIdx[0x8];
    int32_t i;
    float32_t arrA[0x8], arrTmpa[0x8];

    ctrl = vdupq_n_u32(0x07);
    _mm256_vst1q_ps(arrA, a);
    _mm256_vst1q_u32_index(arrIdx, idx, ctrl);
    for (i = 0; i < 0x8; ++i) {
        arrTmpa[i] = arrA[arrIdx[i]];
    }
    res = _mm256_vld1q_ps(arrTmpa);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_permutexvar_ps_neon(__m256 src, __mmask8 k, __m256i idx, __m256 a)
{
    __m256 tmp, res;
    uint32x4_t vectMask, vectImm;

    tmp = _mm256_permutexvar_ps_neon(idx, a);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_f32[0] = vbslq_f32(vtstq_u32(vectImm, vectMask), tmp.vect_f32[0], src.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask), tmp.vect_f32[1], src.vect_f32[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_permutexvar_ps_neon(__mmask8 k, __m256i idx, __m256 a)
{
    __m256 tmp, res;
    float32x4_t flag;
    uint32x4_t vectMask, vectImm;

    tmp = _mm256_permutexvar_ps_neon(idx, a);
    flag = vdupq_n_f32(0.0);
    vectMask = vld1q_u32(g_mask_epi32);
    vectImm = vdupq_n_u32(k);
    res.vect_f32[0] = vbslq_f32(vtstq_u32(vectImm, vectMask), tmp.vect_f32[0], flag);
    res.vect_f32[1] = vbslq_f32(vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask), tmp.vect_f32[1], flag);
    return res;
}

FUNC_HIDDEN __m256i _mm256_alignr_epi8_neon(__m256i a, __m256i b, const int count)
{
    __m256i resM256i;
    int8x16_t tmp0[0x3], tmp1[0x3];
    int shift = count > 0x20 ? 0x20 : count;
    tmp0[0x2] = vdupq_n_s8(0);
    tmp1[0x2] = vdupq_n_s8(0);
    tmp0[0] = b.vect_s8[0];
    tmp0[1] = a.vect_s8[0];
    tmp1[0] = b.vect_s8[1];
    tmp1[1] = a.vect_s8[1];
    resM256i.vect_s8[0] = vld1q_s8((int8_t *)tmp0 + shift);
    resM256i.vect_s8[1] = vld1q_s8((int8_t *)tmp1 + shift);
    return resM256i;
}

FUNC_HIDDEN __m256i _mm256_alignr_epi32_neon(__m256i a, __m256i b, const int imm8)
{
    __m256i res;
    int32_t tmp[0x10];
    int shiftBytes = imm8 & 0x7;

    vst1q_s32(tmp, b.vect_s32[0]);
    vst1q_s32(tmp + 0x4, b.vect_s32[1]);
    vst1q_s32(tmp + 0x8, a.vect_s32[0]);
    vst1q_s32(tmp + 0xC, a.vect_s32[1]);

    tmp[0] = tmp[shiftBytes];
    tmp[1] = tmp[shiftBytes + 1];
    tmp[0x2] = tmp[shiftBytes + 0x2];
    tmp[0x3] = tmp[shiftBytes + 0x3];
    tmp[0x4] = tmp[shiftBytes + 0x4];
    tmp[0x5] = tmp[shiftBytes + 0x5];
    tmp[0x6] = tmp[shiftBytes + 0x6];
    tmp[0x7] = tmp[shiftBytes + 0x7];
    res.vect_s32[0] = vld1q_s32(tmp);
    res.vect_s32[1] = vld1q_s32(tmp + 0x4);
    return res;
}

FUNC_HIDDEN __m256i _mm256_alignr_epi64_neon(__m256i a, __m256i b, const int imm8)
{
    __m256i res;
    int64_t tmp[0x8];
    int shiftBytes = imm8 & 0x3;

    vst1q_s64(tmp, b.vect_s64[0]);
    vst1q_s64(tmp + 0x2, b.vect_s64[1]);
    vst1q_s64(tmp + 0x4, a.vect_s64[0]);
    vst1q_s64(tmp + 0x6, a.vect_s64[1]);

    tmp[0] = tmp[shiftBytes];
    tmp[1] = tmp[shiftBytes + 1];
    tmp[0x2] = tmp[shiftBytes + 0x2];
    tmp[0x3] = tmp[shiftBytes + 0x3];
    res.vect_s64[0] = vld1q_s64(tmp);
    res.vect_s64[1] = vld1q_s64(tmp + 0x2);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_alignr_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b, const int imm8)
{
    __m256i res;
    uint32x4_t vect_low_mask = vtstq_u32(vdupq_n_u32(k), vld1q_u32(g_mask_epi32));
    uint32x4_t vect_high_mask = vtstq_u32(vdupq_n_u32(k >> 0x4), vld1q_u32(g_mask_epi32));

    res = _mm256_alignr_epi32_neon(a, b, imm8);
    res.vect_s32[0] = vbslq_s32(vect_low_mask, res.vect_s32[0], src.vect_s32[0]);
    res.vect_s32[1] = vbslq_s32(vect_high_mask, res.vect_s32[1], src.vect_s32[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_alignr_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m256i b, const int imm8)
{
    __m256i res;
    uint64x2_t vect_low_mask = vtstq_u64(vdupq_n_u64(k), vld1q_u64(g_mask_epi64));
    uint64x2_t vect_high_mask = vtstq_u64(vdupq_n_u64(k >> 0x2), vld1q_u64(g_mask_epi64));

    res = _mm256_alignr_epi64_neon(a, b, imm8);
    res.vect_s64[0] = vbslq_s64(vect_low_mask, res.vect_s64[0], src.vect_s64[0]);
    res.vect_s64[1] = vbslq_s64(vect_high_mask, res.vect_s64[1], src.vect_s64[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_alignr_epi32_neon(__mmask8 k, __m256i a, __m256i b, const int imm8)
{
    __m256i res;
    res = _mm256_mask_alignr_epi32_neon(_mm256_setzero_si256_neon(), k, a, b, imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_alignr_epi64_neon(__mmask8 k, __m256i a, __m256i b, const int imm8)
{
    __m256i res;
    res = _mm256_mask_alignr_epi64_neon(_mm256_setzero_si256_neon(), k, a, b, imm8);
    return res;
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmpgt_epi8_mask_neon(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpgt_epi8_mask_neon(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_cmpgt_epu16_mask_neon(__m256i a, __m256i b)
{
    __mmask16 m0 = _mm_cmpgt_epu16_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask16 m1 = _mm_cmpgt_epu16_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask16 res = m0 | (m1 << 0x8);
    return res;
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmpgt_epu16_mask_neon(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpgt_epu16_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmpgt_epu32_mask_neon(__m256i a, __m256i b)
{
    __mmask8 m0 = _mm_cmpgt_epu32_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask8 m1 = _mm_cmpgt_epu32_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask8 res = m0 | (m1 << 0x4);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpgt_epu32_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpgt_epu32_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmpgt_epu64_mask_neon(__m256i a, __m256i b)
{
    __mmask8 m0 = _mm_cmpgt_epu64_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask8 m1 = _mm_cmpgt_epu64_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask8 res = m0 | (m1 << 0x2);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpgt_epu64_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpgt_epu64_mask_neon(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_cmpgt_epu8_mask_neon(__m256i a, __m256i b)
{
    __mmask32 m0 = _mm_cmpgt_epu8_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask32 m1 = _mm_cmpgt_epu8_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask32 res = m0 | (m1 << 0x10);
    return res;
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmpgt_epu8_mask_neon(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpgt_epu8_mask_neon(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_cmple_epi16_mask_neon(__m256i a, __m256i b)
{
    __mmask16 m0 = _mm_cmple_epi16_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask16 m1 = _mm_cmple_epi16_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask16 res = m0 | (m1 << 0x8);
    return res;
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmple_epi16_mask_neon(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmple_epi16_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmple_epi32_mask_neon(__m256i a, __m256i b)
{
    __mmask8 m0 = _mm_cmple_epi32_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask8 m1 = _mm_cmple_epi32_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask8 res = m0 | (m1 << 0x4);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmple_epi32_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmple_epi32_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmple_epi64_mask_neon(__m256i a, __m256i b)
{
    __mmask8 m0 = _mm_cmple_epi64_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask8 m1 = _mm_cmple_epi64_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask8 res = m0 | (m1 << 0x2);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmple_epi64_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmple_epi64_mask_neon(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_cmple_epi8_mask_neon(__m256i a, __m256i b)
{
    __mmask32 m0 = _mm_cmple_epi8_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask32 m1 = _mm_cmple_epi8_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask32 res = m0 | (m1 << 0x10);
    return res;
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmple_epi8_mask_neon(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmple_epi8_mask_neon(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_cmple_epu16_mask_neon(__m256i a, __m256i b)
{
    __mmask16 m0 = _mm_cmple_epu16_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask16 m1 = _mm_cmple_epu16_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask16 res = m0 | (m1 << 0x8);
    return res;
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmple_epu16_mask_neon(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmple_epu16_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmple_epu32_mask_neon(__m256i a, __m256i b)
{
    __mmask8 m0 = _mm_cmple_epu32_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask8 m1 = _mm_cmple_epu32_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask8 res = m0 | (m1 << 0x4);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmple_epu32_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmple_epu32_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmple_epu64_mask_neon(__m256i a, __m256i b)
{
    __mmask8 m0 = _mm_cmple_epu64_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask8 m1 = _mm_cmple_epu64_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask8 res = m0 | (m1 << 0x2);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmple_epu64_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmple_epu64_mask_neon(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_cmple_epu8_mask_neon(__m256i a, __m256i b)
{
    __mmask32 m0 = _mm_cmple_epu8_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask32 m1 = _mm_cmple_epu8_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask32 res = m0 | (m1 << 0x10);
    return res;
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmple_epu8_mask_neon(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmple_epu8_mask_neon(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_cmplt_epi16_mask_neon(__m256i a, __m256i b)
{
    __mmask16 m0 = _mm_cmplt_epi16_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask16 m1 = _mm_cmplt_epi16_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask16 res = m0 | (m1 << 0x8);
    return res;
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmplt_epi16_mask_neon(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmplt_epi16_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmplt_epi32_mask_neon(__m256i a, __m256i b)
{
    __mmask8 m0 = _mm_cmplt_epi32_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask8 m1 = _mm_cmplt_epi32_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask8 res = m0 | (m1 << 0x4);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmplt_epi32_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmplt_epi32_mask_neon(a, b);
}

FUNC_HIDDEN __m256i _mm256_mask_ternarylogic_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_ternarylogic_epi32(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_mask_ternarylogic_epi32(src.vect_i128[1], k >> 0x4, a.vect_i128[1], b.vect_i128[1], imm8);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_ternarylogic_epi32_neon(__mmask8 k, __m256i a, __m256i b, __m256i c, int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_ternarylogic_epi32(k, a.vect_i128[0], b.vect_i128[0], c.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_maskz_ternarylogic_epi32(k >> 0x4, a.vect_i128[1], b.vect_i128[1], c.vect_i128[1], imm8);

    return res;
}

FUNC_HIDDEN __m256i _mm256_ternarylogic_epi64_neon(__m256i a, __m256i b, __m256i c, int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_ternarylogic_epi64(a.vect_i128[0], b.vect_i128[0], c.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_ternarylogic_epi64(a.vect_i128[1], b.vect_i128[1], c.vect_i128[1], imm8);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_ternarylogic_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_ternarylogic_epi64(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_mask_ternarylogic_epi64(src.vect_i128[1], k >> 0x2, a.vect_i128[1], b.vect_i128[1], imm8);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_ternarylogic_epi64_neon(__mmask8 k, __m256i a, __m256i b, __m256i c, int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_ternarylogic_epi64(k, a.vect_i128[0], b.vect_i128[0], c.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_maskz_ternarylogic_epi64(k >> 0x2, a.vect_i128[1], b.vect_i128[1], c.vect_i128[1], imm8);

    return res;
}

FUNC_HIDDEN __m256i _mm256_packus_epi16_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_packus_epi16(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_packus_epi16(a.vect_i128[1], b.vect_i128[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_packus_epi16_neon(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_packus_epi16(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_packus_epi16(src.vect_i128[1], k >> 0x10, a.vect_i128[1], b.vect_i128[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_packus_epi16_neon(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_packus_epi16(k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_packus_epi16(k >> 0x10, a.vect_i128[1], b.vect_i128[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_packus_epi32_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_packus_epi32(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_packus_epi32(a.vect_i128[1], b.vect_i128[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_packus_epi32_neon(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_packus_epi32(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_packus_epi32(src.vect_i128[1], k >> 0x8, a.vect_i128[1], b.vect_i128[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_packus_epi32_neon(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_packus_epi32(k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_packus_epi32(k >> 0x8, a.vect_i128[1], b.vect_i128[1]);

    return res;
}

FUNC_HIDDEN void _mm256_mask_cvtsepi16_storeu_epi8_neon(void *base_addr, __mmask16 k, __m256i a)
{
    int8_t *tmp_addr = (int8_t *)base_addr;
    int8x16_t addr_val = vld1q_s8(tmp_addr);
    int8x16_t res = vcombine_s8(vqmovn_s16(a.vect_i128[0].vect_s16), vqmovn_s16(a.vect_i128[1].vect_s16));

    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    uint8x16_t vect_k = vcombine_u8(vdup_n_u8(k & 0xff), vdup_n_u8((k >> 0x8) & 0xff));
    uint8x16_t flag = vtstq_u8(vect_k, vectMask);

    res = vbslq_s8(flag, res, addr_val);
    vst1q_s8(tmp_addr, res);
}

FUNC_HIDDEN __m256i _mm256_cvtepu16_epi64_neon(__m128i a)
{
    __m256i res;
    res.vect_i128[0] = _mm_cvtepu16_epi64(a);

    __m128i aH32;
    aH32.vect_u32 = vcopyq_laneq_u32_inner(a.vect_u32, 0, a.vect_u32, 1);
    res.vect_i128[1] = _mm_cvtepu16_epi64(aH32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtepu16_epi64_neon(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res;
    __m128i aH32;
    aH32.vect_u32 = vcopyq_laneq_u32_inner(a.vect_u32, 0, a.vect_u32, 1);

    res.vect_i128[0] = _mm_mask_cvtepu16_epi64(src.vect_i128[0], k, a);
    res.vect_i128[1] = _mm_mask_cvtepu16_epi64(src.vect_i128[1], k >> 0x2, aH32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtepu16_epi64_neon(__mmask8 k, __m128i a)
{
    __m256i res;
    __m128i aH32;
    aH32.vect_u32 = vcopyq_laneq_u32_inner(a.vect_u32, 0, a.vect_u32, 1);

    res.vect_i128[0] = _mm_maskz_cvtepu16_epi64(k, a);
    res.vect_i128[1] = _mm_maskz_cvtepu16_epi64(k >> 0x2, aH32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtepu32_epi64_neon(__m128i a)
{
    __m256i res;
    res.vect_i128[0] = _mm_cvtepu32_epi64(a);

    __m128i aH64;
    aH64.vect_u64 = vcopyq_laneq_u64_inner(a.vect_u64, 0, a.vect_u64, 1);
    res.vect_i128[1] = _mm_cvtepu32_epi64(aH64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtepu32_epi64_neon(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res;
    __m128i aH64;
    aH64.vect_u64 = vcopyq_laneq_u64_inner(a.vect_u64, 0, a.vect_u64, 1);

    res.vect_i128[0] = _mm_mask_cvtepu32_epi64(src.vect_i128[0], k, a);
    res.vect_i128[1] = _mm_mask_cvtepu32_epi64(src.vect_i128[1], k >> 0x2, aH64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtepu32_epi64_neon(__mmask8 k, __m128i a)
{
    __m256i res;
    __m128i aH64;
    aH64.vect_u64 = vcopyq_laneq_u64_inner(a.vect_u64, 0, a.vect_u64, 1);

    res.vect_i128[0] = _mm_maskz_cvtepu32_epi64(k, a);
    res.vect_i128[1] = _mm_maskz_cvtepu32_epi64(k >> 0x2, aH64);
    return res;
}

FUNC_HIDDEN __m256d _mm256_cvtepu32_pd_neon(__m128i a)
{
    __m256d res;
    res.vect_f128[0] = _mm_cvtepu32_pd(a);

    __m128i aH64;
    aH64.vect_u64 = vcopyq_laneq_u64_inner(a.vect_u64, 0, a.vect_u64, 1);
    res.vect_f128[1] = _mm_cvtepu32_pd(aH64);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_cvtepu32_pd_neon(__m256d src, __mmask8 k, __m128i a)
{
    __m256d res;
    __m128i aH64;
    aH64.vect_u64 = vcopyq_laneq_u64_inner(a.vect_u64, 0, a.vect_u64, 1);

    res.vect_f128[0] = _mm_mask_cvtepu32_pd(src.vect_f128[0], k, a);
    res.vect_f128[1] = _mm_mask_cvtepu32_pd(src.vect_f128[1], k >> 0x2, aH64);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_cvtepu32_pd_neon(__mmask8 k, __m128i a)
{
    __m256d res;
    __m128i aH64;
    aH64.vect_u64 = vcopyq_laneq_u64_inner(a.vect_u64, 0, a.vect_u64, 1);
    res.vect_f128[0] = _mm_maskz_cvtepu32_pd(k, a);
    res.vect_f128[1] = _mm_maskz_cvtepu32_pd(k >> 0x2, aH64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_broadcastmb_epi64_neon(__mmask8 k)
{
    __m256i res;
    res.vect_i128[0] = _mm_broadcastmb_epi64(k);
    res.vect_i128[1] = res.vect_i128[0];
    return res;
}

FUNC_HIDDEN __m256i _mm256_broadcastmw_epi32_neon(__mmask16 k)
{
    __m256i res;
    res.vect_i128[0] = _mm_broadcastmw_epi32(k);
    res.vect_i128[1] = res.vect_i128[0];
    return res;
}

FUNC_HIDDEN void _mm256_i32scatter_epi32_neon(void *base_addr, __m256i vindex, __m256i a, const int scale)
{
    _mm_i32scatter_epi32(base_addr, vindex.vect_i128[0], a.vect_i128[0], scale);
    _mm_i32scatter_epi32(base_addr, vindex.vect_i128[1], a.vect_i128[1], scale);
}

FUNC_HIDDEN void _mm256_i32scatter_epi64_neon(void *base_addr, __m128i vindex, __m256i a, const int scale)
{
    __m128i tmp;
    tmp.vect_u64 = vcopyq_laneq_u64_inner(vindex.vect_u64, 0, vindex.vect_u64, 1);
    _mm_i32scatter_epi64(base_addr, vindex, a.vect_i128[0], scale);
    _mm_i32scatter_epi64(base_addr, tmp, a.vect_i128[1], scale);
}

FUNC_HIDDEN void _mm256_mask_i32scatter_epi64_neon(void *base_addr, __mmask8 k, __m128i vindex, __m256i a,
    const int scale)
{
    __m128i tmp;
    tmp.vect_u64 = vcopyq_laneq_u64_inner(vindex.vect_u64, 0, vindex.vect_u64, 1);
    _mm_mask_i32scatter_epi64(base_addr, k, vindex, a.vect_i128[0], scale);
    _mm_mask_i32scatter_epi64(base_addr, k >> 0x2, tmp, a.vect_i128[1], scale);
}

FUNC_HIDDEN __m256i _mm256_i32gather_epi64_neon(__int64 const * base_addr, __m128i vindex, const int scale)
{
    __m256i res;
    __m128i tmp;
    tmp.vect_u64 = vcopyq_laneq_u64_inner(vindex.vect_u64, 0, vindex.vect_u64, 1);
    res.vect_i128[0] = _mm_i32gather_epi64(base_addr, vindex, scale);
    res.vect_i128[1] = _mm_i32gather_epi64(base_addr, tmp, scale);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mmask_i32gather_epi64_neon(__m256i src, __mmask8 k, __m128i vindex, void const * base_addr, const int scale)
{
    __m256i res;
    __m128i tmp;
    tmp.vect_u64 = vcopyq_laneq_u64_inner(vindex.vect_u64, 0, vindex.vect_u64, 1);
    res.vect_i128[0] = _mm_mmask_i32gather_epi64(src.vect_i128[0], k, vindex, base_addr, scale);
    res.vect_i128[1] = _mm_mmask_i32gather_epi64(src.vect_i128[1], k >> 0x2, tmp, base_addr, scale);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_i32gather_epi64_neon(__m256i src, __int64 const * base_addr, __m128i vindex,
    __m256i mask, const int scale)
{
    __m256i res;
    __m128i tmp;
    tmp.vect_u64 = vcopyq_laneq_u64_inner(vindex.vect_u64, 0, vindex.vect_u64, 1);
    res.vect_i128[0] = _mm_mask_i32gather_epi64(src.vect_i128[0], base_addr, vindex, mask.vect_i128[0], scale);
    res.vect_i128[1] = _mm_mask_i32gather_epi64(src.vect_i128[1], base_addr, tmp, mask.vect_i128[1], scale);
    return res;
}

FUNC_HIDDEN __m256d _mm256_i32gather_pd_neon(double const * base_addr, __m128i vindex, const int scale)
{
    __m256d res;
    __m128i tmp;
    tmp.vect_u64 = vcopyq_laneq_u64_inner(vindex.vect_u64, 0, vindex.vect_u64, 1);
    res.vect_f128[0] = _mm_i32gather_pd(base_addr, vindex, scale);
    res.vect_f128[1] = _mm_i32gather_pd(base_addr, tmp, scale);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mmask_i32gather_pd_neon(__m256d src, __mmask8 k, __m128i vindex, void const * base_addr, const int scale)
{
    __m256d res;
    __m128i tmp;
    tmp.vect_u64 = vcopyq_laneq_u64_inner(vindex.vect_u64, 0, vindex.vect_u64, 1);
    res.vect_f128[0] = _mm_mmask_i32gather_pd(src.vect_f128[0], k, vindex, base_addr, scale);
    res.vect_f128[1] = _mm_mmask_i32gather_pd(src.vect_f128[1], k >> 0x2, tmp, base_addr, scale);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_i32gather_pd_neon(__m256d src, double const * base_addr, __m128i vindex, __m256d mask,
    const int scale)
{
    __m256d res;
    __m128i tmp;
    tmp.vect_u64 = vcopyq_laneq_u64_inner(vindex.vect_u64, 0, vindex.vect_u64, 1);
    res.vect_f128[0] = _mm_mask_i32gather_pd(src.vect_f128[0], base_addr, vindex, mask.vect_f128[0], scale);
    res.vect_f128[1] = _mm_mask_i32gather_pd(src.vect_f128[1], base_addr, tmp, mask.vect_f128[1], scale);
    return res;
}

FUNC_HIDDEN __m256 _mm256_i32gather_ps_neon(float const * base_addr, __m256i vindex, const int scale)
{
    __m256 res;
    res.vect_f128[0] = _mm_i32gather_ps(base_addr, vindex.vect_i128[0], scale);
    res.vect_f128[1] = _mm_i32gather_ps(base_addr, vindex.vect_i128[1], scale);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mmask_i32gather_ps_neon(__m256 src, __mmask8 k, __m256i vindex, void const * base_addr,
    const int scale)
{
    __m256 res;
    res.vect_f128[0] = _mm_mmask_i32gather_ps(src.vect_f128[0], k, vindex.vect_i128[0], base_addr, scale);
    res.vect_f128[1] = _mm_mmask_i32gather_ps(src.vect_f128[1], k >> 0x4, vindex.vect_i128[1], base_addr, scale);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_i32gather_ps_neon(__m256 src, float const * base_addr, __m256i vindex, __m256 mask,
    const int scale)
{
    __m256 res;
    res.vect_f128[0] =
        _mm_mask_i32gather_ps(src.vect_f128[0], base_addr, vindex.vect_i128[0], mask.vect_f128[0], scale);
    res.vect_f128[1] =
        _mm_mask_i32gather_ps(src.vect_f128[1], base_addr, vindex.vect_i128[1], mask.vect_f128[1], scale);
    return res;
}

FUNC_HIDDEN __m256 _mm256_andnot_ps_neon(__m256 a, __m256 b)
{
    __m256 res;
    res.vect_f128[0] = _mm_andnot_ps(a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_andnot_ps(a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_andnot_ps_neon(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    res.vect_f128[0] = _mm_mask_andnot_ps(src.vect_f128[0], k, a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_mask_andnot_ps(src.vect_f128[1], k >> 0x4, a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_andnot_ps_neon(__mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    res.vect_f128[0] = _mm_maskz_andnot_ps(k, a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_maskz_andnot_ps(k >> 0x4, a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_andnot_pd_neon(__m256d a, __m256d b)
{
    __m256d res;
    res.vect_f128[0] = _mm_andnot_pd(a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_andnot_pd(a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_andnot_pd_neon(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    res.vect_f128[0] = _mm_mask_andnot_pd(src.vect_f128[0], k, a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_mask_andnot_pd(src.vect_f128[1], k >> 0x2, a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_andnot_pd_neon(__mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    res.vect_f128[0] = _mm_maskz_andnot_pd(k, a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_maskz_andnot_pd(k >> 0x2, a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtps_epu64_neon(__m128 a)
{
    __m256i res;
    res.vect_i128[0] = _mm_cvtps_epu64(a);
    res.vect_i128[1] = cvtps_epu64_gethigh(a);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtps_epu64_neon(__m256i src, __mmask8 k, __m128 a)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_cvtps_epu64(src.vect_i128[0], k, a);
    res.vect_i128[1] = mask_cvtps_epu64_gethigh(src.vect_i128[1], k >> 0x2, a);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtps_epu64_neon(__mmask8 k, __m128 a)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_cvtps_epu64(k, a);
    res.vect_i128[1] = maskz_cvtps_epu64_gethigh(k >> 0x2, a);
    return res;
}

FUNC_HIDDEN __m256d _mm256_cvtps_pd_neon(__m128 a)
{
    __m256d res;
    res.vect_f64[0] = vcvt_f64_f32(vget_low_f32(a.vect_f32));
    res.vect_f64[1] = vcvt_f64_f32(vget_high_f32(a.vect_f32));
    return res;
}

FUNC_HIDDEN __m256d _mm256_floor_pd_neon(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_floor_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_floor_pd(a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_floor_ps_neon(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_floor_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_floor_ps(a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_dp_ps_neon(__m256 a, __m256 b, const int imm8)
{
    __m256 res;
    res.vect_f128[0] = _mm_dp_ps(a.vect_f128[0], b.vect_f128[0], imm8);
    res.vect_f128[1] = _mm_dp_ps(a.vect_f128[1], b.vect_f128[1], imm8);
    return res;
}

FUNC_HIDDEN __mmask32 _mm256_cmplt_epi8_mask_neon(__m256i a, __m256i b)
{
    __mmask16 r0 = _mm_cmplt_epi8_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask16 r1 = _mm_cmplt_epi8_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask32 res = r0 | (r1 << 0x10);
    return res;
}

FUNC_HIDDEN __mmask16 _mm256_cmplt_epu16_mask_neon(__m256i a, __m256i b)
{
    __mmask8 r0 = _mm_cmplt_epu16_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask8 r1 = _mm_cmplt_epu16_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask16 res = r0 | (r1 << 0x8);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_cmplt_epu32_mask_neon(__m256i a, __m256i b)
{
    __mmask8 r0 = _mm_cmplt_epu32_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask8 r1 = _mm_cmplt_epu32_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask8 res = r0 | (r1 << 0x4);
    return res;
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmplt_epu16_mask_neon(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmplt_epu16_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmplt_epu32_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmplt_epu32_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmplt_epi64_mask_neon(__m256i a, __m256i b)
{
    __mmask8 r0 = _mm_cmplt_epi64_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask8 r1 = _mm_cmplt_epi64_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask8 res = r0 | (r1 << 0x2);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmplt_epi64_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmplt_epi64_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmplt_epu64_mask_neon(__m256i a, __m256i b)
{
    __mmask8 r0 = _mm_cmplt_epu64_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask8 r1 = _mm_cmplt_epu64_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask8 res = r0 | (r1 << 0x2);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_cmpeq_epi32_mask_neon(__m256i a, __m256i b)
{
    __mmask8 r0 = _mm_cmpeq_epi32_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask8 r1 = _mm_cmpeq_epi32_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask8 res = r0 | (r1 << 0x4);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_cmpneq_epi32_mask_neon(__m256i a, __m256i b)
{
    return ~_mm256_cmpeq_epi32_mask(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_cmplt_epu8_mask_neon(__m256i a, __m256i b)
{
    __mmask32 r0 = _mm_cmplt_epu8_mask(a.vect_i128[0], b.vect_i128[0]);
    __mmask32 r1 = _mm_cmplt_epu8_mask(a.vect_i128[1], b.vect_i128[1]);
    __mmask32 res = r0 | (r1 << 0x10);
    return res;
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmplt_epu8_mask_neon(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmplt_epu8_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpneq_epi32_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpneq_epi32_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmpeq_epu32_mask_neon(__m256i a, __m256i b)
{
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    __m256i tmp;
    tmp.vect_u32[0] = vandq_u32(vceqq_u32(a.vect_u32[0], b.vect_u32[0]), vectMask);
    tmp.vect_u32[1] = vandq_u32(vceqq_u32(a.vect_u32[1], b.vect_u32[1]), vectMask);
    uint8_t r0 = vaddvq_u8(tmp.vect_u8[0]);
    uint8_t r1 = vaddvq_u8(tmp.vect_u8[1]);
    __mmask8 res = r0 | (r1 << 0x4);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpeq_epu32_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpeq_epu32_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmpeq_epu64_mask_neon(__m256i a, __m256i b)
{
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    __m256i tmp;
    tmp.vect_u64[0] = vandq_u64(vceqq_u64(a.vect_u64[0], b.vect_u64[0]), vectMask);
    tmp.vect_u64[1] = vandq_u64(vceqq_u64(a.vect_u64[1], b.vect_u64[1]), vectMask);
    uint8_t r0 = vaddvq_u8(tmp.vect_u8[0]);
    uint8_t r1 = vaddvq_u8(tmp.vect_u8[1]);
    __mmask8 res = r0 | (r1 << 0x2);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpeq_epu64_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpeq_epu64_mask(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmpeq_epi64_mask_neon(__m256i a, __m256i b)
{
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    __m256i tmp;
    tmp.vect_u64[0] = vandq_u64(vceqq_s64(a.vect_s64[0], b.vect_s64[0]), vectMask);
    tmp.vect_u64[1] = vandq_u64(vceqq_s64(a.vect_s64[1], b.vect_s64[1]), vectMask);
    uint8_t r0 = vaddvq_u8(tmp.vect_u8[0]);
    uint8_t r1 = vaddvq_u8(tmp.vect_u8[1]);
    __mmask8 res = r0 | (r1 << 0x2);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_cmpneq_epi64_mask_neon(__m256i a, __m256i b)
{
    return (~_mm256_cmpeq_epi64_mask_neon(a, b)) & 0x0f;
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpneq_epi64_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpneq_epi64_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmpneq_epu32_mask_neon(__m256i a, __m256i b)
{
    return ~_mm256_cmpeq_epu32_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpneq_epu32_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpneq_epu32_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmpneq_epu64_mask_neon(__m256i a, __m256i b)
{
    return (~_mm256_cmpeq_epu64_mask_neon(a, b)) & 0x0f;
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpneq_epu64_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpneq_epu64_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpeq_epi32_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpeq_epi32_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpeq_epi64_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpeq_epi64_mask_neon(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmplt_epi8_mask_neon(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmplt_epi8_mask_neon(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmplt_epu64_mask_neon(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmplt_epu64_mask_neon(a, b);
}

FUNC_HIDDEN __m256i _mm256_mask_unpackhi_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_unpackhi_epi64(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_unpackhi_epi64(src.vect_i128[1], k >> 0x2, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_unpackhi_epi64_neon(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_unpackhi_epi64(k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_unpackhi_epi64(k >> 0x2, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_unpackhi_epi64_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_unpackhi_epi64(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_unpackhi_epi64(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_unpackhi_pd_neon(__m256d a, __m256d b)
{
    __m256d res;
    res.vect_f128[0] = _mm_unpackhi_pd(a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_unpackhi_pd(a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_unpackhi_pd_neon(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    uint64x2_t flag[0x2];
    int64x2_t vectMask = vld1q_s64((const int64_t *)g_mask_epi64);
    int64x2_t vectImm = vdupq_n_s64(k);
    flag[0] = vtstq_s64(vectImm, vectMask);
    flag[1] = vtstq_s64(vshrq_n_s64(vectImm, 0x2), vectMask);

    __m256d res;
    res = _mm256_unpackhi_pd_neon(a, b);
    res.vect_f64[0] = vbslq_f64(flag[0], res.vect_f64[0], src.vect_f64[0]);
    res.vect_f64[1] = vbslq_f64(flag[1], res.vect_f64[1], src.vect_f64[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_unpackhi_ps_neon(__m256 a, __m256 b)
{
    __m256 res;
    res.vect_f128[0] = _mm_unpackhi_ps(a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_unpackhi_ps(a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_unpackhi_ps_neon(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    res.vect_f128[0] = _mm_mask_unpackhi_ps(src.vect_f128[0], k, a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_mask_unpackhi_ps(src.vect_f128[1], k >> 0x4, a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_unpackhi_ps_neon(__mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    res.vect_f128[0] = _mm_maskz_unpackhi_ps(k, a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_maskz_unpackhi_ps(k >> 0x4, a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_unpacklo_epi16_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_unpacklo_epi16(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_unpacklo_epi16(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_unpacklo_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_unpacklo_epi16(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_unpacklo_epi16(src.vect_i128[1], k >> 0x8, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_unpacklo_epi16_neon(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_unpacklo_epi16(k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_unpacklo_epi16(k >> 0x8, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_unpacklo_epi32_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_unpacklo_epi32(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_unpacklo_epi32(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_unpacklo_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_unpacklo_epi32(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_unpacklo_epi32(src.vect_i128[1], k >> 0x4, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_unpacklo_epi32_neon(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_unpacklo_epi32(k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_unpacklo_epi32(k >> 0x4, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_unpacklo_epi64_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_unpacklo_epi64(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_unpacklo_epi64(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_unpacklo_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_unpacklo_epi64(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_unpacklo_epi64(src.vect_i128[1], k >> 0x2, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_unpacklo_epi64_neon(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_unpacklo_epi64(k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_unpacklo_epi64(k >> 0x2, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_unpacklo_epi8_neon(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_unpacklo_epi8(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_unpacklo_epi8(src.vect_i128[1], k >> 0x10, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_unpacklo_epi8_neon(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_unpacklo_epi8(k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_unpacklo_epi8(k >> 0x10, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_unpacklo_pd_neon(__m256d a, __m256d b)
{
    __m256d res;
    res.vect_f128[0] = _mm_unpacklo_pd(a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_unpacklo_pd(a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_unpacklo_pd_neon(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    res.vect_f128[0] = _mm_mask_unpacklo_pd(src.vect_f128[0], k, a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_mask_unpacklo_pd(src.vect_f128[1], k >> 0x2, a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_unpacklo_pd_neon(__mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    res.vect_f128[0] = _mm_maskz_unpacklo_pd(k, a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_maskz_unpacklo_pd(k >> 0x2, a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_unpackhi_epi8_neon(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_unpackhi_epi8(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_unpackhi_epi8(src.vect_i128[1], k >> 0x10, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_unpackhi_epi8_neon(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_unpackhi_epi8(k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_unpackhi_epi8(k >> 0x10, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_unpackhi_pd_neon(__mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    res.vect_f128[0] = _mm_maskz_unpackhi_pd(k, a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_maskz_unpackhi_pd(k >> 0x2, a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN void _mm256_mask_cvtsepi64_storeu_epi16_neon(void *base_addr, __mmask8 k, __m256i a)
{
    _mm_mask_cvtsepi64_storeu_epi16(base_addr, k, a.vect_i128[0]);
    _mm_mask_cvtsepi64_storeu_epi16((void *)((char *)base_addr + 0x4), k >> 0x2, a.vect_i128[1]);
}

FUNC_HIDDEN void _mm256_mask_cvtsepi64_storeu_epi32_neon(void *base_addr, __mmask8 k, __m256i a)
{
    _mm_mask_cvtsepi64_storeu_epi32(base_addr, k, a.vect_i128[0]);
    _mm_mask_cvtsepi64_storeu_epi32((void *)((char *)base_addr + 0x8), k >> 0x2, a.vect_i128[1]);
}

FUNC_HIDDEN void _mm256_mask_cvtsepi64_storeu_epi8_neon(void *base_addr, __mmask8 k, __m256i a)
{
    _mm_mask_cvtsepi64_storeu_epi8(base_addr, k, a.vect_i128[0]);
    _mm_mask_cvtsepi64_storeu_epi8((void *)((char *)base_addr + 0x2), k >> 0x2, a.vect_i128[1]);
}

FUNC_HIDDEN void _mm256_mask_cvtsepi32_storeu_epi16_neon(void *base_addr, __mmask8 k, __m256i a)
{
    _mm_mask_cvtsepi32_storeu_epi16(base_addr, k, a.vect_i128[0]);
    _mm_mask_cvtsepi32_storeu_epi16((void *)((char *)base_addr + 0x8), k >> 0x4, a.vect_i128[1]);
}

FUNC_HIDDEN void _mm256_mask_cvtsepi32_storeu_epi8_neon(void *base_addr, __mmask8 k, __m256i a)
{
    _mm_mask_cvtsepi32_storeu_epi8(base_addr, k, a.vect_i128[0]);
    _mm_mask_cvtsepi32_storeu_epi8((void *)((char *)base_addr + 0x4), k >> 0x4, a.vect_i128[1]);
}

FUNC_HIDDEN __m256i _mm256_mask_inserti32x4_neon(__m256i src, __mmask8 k, __m256i a, __m128i b, int imm8)
{
    uint32x4_t flag[0x2];
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(k);
    flag[0] = vtstq_u32(vectImm, vectMask);
    flag[1] = vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask);

    __m256i tmp;
    tmp = _mm256_inserti32x4(a, b, imm8);

    __m256i res;
    res.vect_s32[0] = vbslq_s32(flag[0], tmp.vect_s32[0], src.vect_s32[0]);
    res.vect_s32[1] = vbslq_s32(flag[1], tmp.vect_s32[1], src.vect_s32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_inserti32x4_neon(__mmask8 k, __m256i a, __m128i b, int imm8)
{
    return _mm256_mask_inserti32x4_neon(_mm256_setzero_si256_neon(), k, a, b, imm8);
}

FUNC_HIDDEN __m256i _mm256_mask_inserti64x2_neon(__m256i src, __mmask8 k, __m256i a, __m128i b, int imm8)
{
    uint64x2_t flag[0x2];
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);
    flag[0] = vtstq_u64(vectImm, vectMask);
    flag[1] = vtstq_u64(vshrq_n_u64(vectImm, 0x2), vectMask);

    __m256i tmp;
    tmp = _mm256_inserti64x2(a, b, imm8);

    __m256i res;
    res.vect_s64[0] = vbslq_s64(flag[0], tmp.vect_s64[0], src.vect_s64[0]);
    res.vect_s64[1] = vbslq_s64(flag[1], tmp.vect_s64[1], src.vect_s64[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_inserti64x2_neon(__mmask8 k, __m256i a, __m128i b, int imm8)
{
    return _mm256_mask_inserti64x2_neon(_mm256_setzero_si256_neon(), k, a, b, imm8);
}

FUNC_HIDDEN int _mm256_movemask_pd_neon(__m256d a)
{
    return _mm_movemask_pd(a.vect_f128[0]) | (_mm_movemask_pd(a.vect_f128[1]) << 0x2);
}

FUNC_HIDDEN __mmask32 _mm256_movepi8_mask_neon(__m256i a)
{
    return _mm_movepi8_mask(a.vect_i128[0]) | (_mm_movepi8_mask(a.vect_i128[1]) << 0x10);
}

FUNC_HIDDEN __mmask16 _mm256_movepi16_mask_neon(__m256i a)
{
    return _mm_movepi16_mask(a.vect_i128[0]) | (_mm_movepi16_mask(a.vect_i128[1]) << 0x8);
}

FUNC_HIDDEN __mmask8 _mm256_movepi32_mask_neon(__m256i a)
{
    return _mm_movepi32_mask(a.vect_i128[0]) | (_mm_movepi32_mask(a.vect_i128[1]) << 0x4);
}

FUNC_HIDDEN __mmask8 _mm256_movepi64_mask_neon(__m256i a)
{
    return _mm_movepi64_mask(a.vect_i128[0]) | (_mm_movepi64_mask(a.vect_i128[1]) << 0x2);
}

FUNC_HIDDEN __m256i _mm256_mask_mul_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_mul_epi32(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_mul_epi32(src.vect_i128[1], k >> 0x2, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_mul_epi32_neon(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_mul_epi32(k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_mul_epi32(k >> 0x2, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_mul_epu32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_mul_epu32(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_mul_epu32(src.vect_i128[1], k >> 0x2, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_mul_epu32_neon(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_mul_epu32(k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_mul_epu32(k >> 0x2, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_mulhi_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_mulhi_epi16(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_mulhi_epi16(src.vect_i128[1], k >> 0x8, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_mulhi_epi16_neon(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_mulhi_epi16(k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_mulhi_epi16(k >> 0x8, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_mulhi_epu16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_mulhi_epu16(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_mulhi_epu16(src.vect_i128[1], k >> 0x8, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_mulhi_epu16_neon(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_mulhi_epu16(k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_mulhi_epu16(k >> 0x8, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_mullo_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_mullo_epi64(src.vect_i128[0], k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_mullo_epi64(src.vect_i128[1], k >> 0x2, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_mullo_epi64_neon(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_mullo_epi64(k, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_mullo_epi64(k >> 0x2, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_set1_epi16_neon(__m256i src, __mmask16 k, short a)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_set1_epi16(src.vect_i128[0], k, a);
    res.vect_i128[1] = _mm_mask_set1_epi16(src.vect_i128[1], k >> 0x8, a);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_set1_epi16_neon(__mmask16 k, short a)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_set1_epi16(k, a);
    res.vect_i128[1] = _mm_maskz_set1_epi16(k >> 0x8, a);
    return res;
}

FUNC_HIDDEN __m256i _mm256_set1_epi16_neon(short a)
{
    __m256i res;
    res.vect_s16[0] = vdupq_n_s16(a);
    res.vect_s16[1] = vdupq_n_s16(a);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_set1_epi8_neon(__m256i src, __mmask32 k, char a)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_set1_epi8(src.vect_i128[0], k, a);
    res.vect_i128[1] = _mm_mask_set1_epi8(src.vect_i128[1], k >> 0x10, a);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_set1_epi8_neon(__mmask32 k, char a)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_set1_epi8(k, a);
    res.vect_i128[1] = _mm_maskz_set1_epi8(k >> 0x10, a);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_set1_epi32_neon(__m256i src, __mmask8 k, int a)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_set1_epi32(src.vect_i128[0], k, a);
    res.vect_i128[1] = _mm_mask_set1_epi32(src.vect_i128[1], k >> 0x4, a);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_set1_epi32_neon(__mmask8 k, int a)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_set1_epi32(k, a);
    res.vect_i128[1] = _mm_maskz_set1_epi32(k >> 0x4, a);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_set1_epi64_neon(__m256i src, __mmask8 k, __int64 a)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_set1_epi64(src.vect_i128[0], k, a);
    res.vect_i128[1] = _mm_mask_set1_epi64(src.vect_i128[1], k >> 0x2, a);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_set1_epi64_neon(__mmask8 k, __int64 a)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_set1_epi64(k, a);
    res.vect_i128[1] = _mm_maskz_set1_epi64(k >> 0x2, a);
    return res;
}

FUNC_HIDDEN __m256i _mm256_lddqu_si256_neon(__m256i const * mem_addr)
{
    __m256i res;
    res.vect_s32[0] = vld1q_s32((int32_t const *)mem_addr);
    res.vect_s32[1] = vld1q_s32(((int32_t const *)mem_addr) + 0x4);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_load_epi32_neon(__m256i src, __mmask8 k, void const * mem_addr)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_load_epi32(src.vect_i128[0], k, mem_addr);
    res.vect_i128[1] = _mm_mask_load_epi32(src.vect_i128[1], k >> 0x4, (const int32_t *)mem_addr + 0x4);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_load_epi32_neon(__mmask8 k, void const * mem_addr)
{
    __m256i temp, res;
    temp = _mm256_setzero_si256_neon();
    res = _mm256_mask_load_epi32(temp, k, mem_addr);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_load_epi64_neon(__m256i src, __mmask8 k, void const * mem_addr)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_load_epi64(src.vect_i128[0], k, mem_addr);
    res.vect_i128[1] = _mm_mask_load_epi64(src.vect_i128[1], k >> 0x2, (const int64_t *)mem_addr + 0x2);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_load_epi64_neon(__mmask8 k, void const * mem_addr)
{
    __m256i temp, res;

    temp = _mm256_setzero_si256_neon();
    res = _mm256_mask_load_epi64_neon(temp, k, mem_addr);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_load_pd_neon(__m256d src, __mmask8 k, void const * mem_addr)
{
    __m256d res;
    res.vect_f128[0] = _mm_mask_load_pd(src.vect_f128[0], k, mem_addr);
    res.vect_f128[1] = _mm_mask_load_pd(src.vect_f128[1], k >> 0x2, (const float64_t *)mem_addr + 0x2);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_load_pd_neon(__mmask8 k, void const * mem_addr)
{
    __m256d temp, res;

    temp = _mm256_setzero_pd_neon();
    res = _mm256_mask_load_pd_neon(temp, k, mem_addr);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_load_ps_neon(__m256 src, __mmask8 k, void const * mem_addr)
{
    __m256 res;
    res.vect_f128[0] = _mm_mask_load_ps(src.vect_f128[0], k, mem_addr);
    res.vect_f128[1] = _mm_mask_load_ps(src.vect_f128[1], k >> 0x4, (const float32_t *)mem_addr + 0x4);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_load_ps_neon(__mmask8 k, void const * mem_addr)
{
    __m256 temp, res;

    temp = _mm256_setzero_ps_neon();
    res = _mm256_mask_load_ps_neon(temp, k, mem_addr);
    return res;
}

FUNC_HIDDEN __m256i _mm256_loadu_epi16_neon(void const * mem_addr)
{
    __m256i res;
    res.vect_s16[0] = vld1q_s16((const int16_t *)mem_addr);
    res.vect_s16[1] = vld1q_s16((const int16_t *)mem_addr + 0x8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_loadu_epi16_neon(__m256i src, __mmask16 k, void const * mem_addr)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_loadu_epi16(src.vect_i128[0], k, mem_addr);
    res.vect_i128[1] = _mm_mask_loadu_epi16(src.vect_i128[1], k >> 0x8, (const int16_t *)mem_addr + 0x8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_loadu_epi16_neon(__mmask16 k, void const * mem_addr)
{
    __m256i temp, res;
    temp = _mm256_setzero_si256_neon();
    res = _mm256_mask_loadu_epi16_neon(temp, k, mem_addr);
    return res;
}

FUNC_HIDDEN __m256i _mm256_loadu_epi32_neon(void const * mem_addr)
{
    __m256i res;
    res.vect_s32[0] = vld1q_s32((const int32_t *)mem_addr);
    res.vect_s32[1] = vld1q_s32((const int32_t *)mem_addr + 0x4);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_loadu_epi32_neon(__m256i src, __mmask8 k, void const * mem_addr)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_loadu_epi32(src.vect_i128[0], k, mem_addr);
    res.vect_i128[1] = _mm_mask_loadu_epi32(src.vect_i128[1], k >> 0x4, (const int32_t *)mem_addr + 0x4);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_loadu_epi32_neon(__mmask8 k, void const * mem_addr)
{
    __m256i temp, res;
    temp = _mm256_setzero_si256_neon();
    res = _mm256_mask_loadu_epi32_neon(temp, k, mem_addr);
    return res;
}

FUNC_HIDDEN __m256i _mm256_loadu_epi64_neon(void const * mem_addr)
{
    __m256i res;
    res.vect_s64[0] = vld1q_s64((const int64_t *)mem_addr);
    res.vect_s64[1] = vld1q_s64((const int64_t *)mem_addr + 0x2);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_loadu_epi64_neon(__m256i src, __mmask8 k, void const * mem_addr)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_loadu_epi64(src.vect_i128[0], k, mem_addr);
    res.vect_i128[1] = _mm_mask_loadu_epi64(src.vect_i128[1], k >> 0x2, (const int64_t *)mem_addr + 0x2);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_loadu_epi64_neon(__mmask8 k, void const * mem_addr)
{
    __m256i temp, res;
    temp = _mm256_setzero_si256_neon();
    res = _mm256_mask_loadu_epi64_neon(temp, k, mem_addr);
    return res;
}

FUNC_HIDDEN __m256i _mm256_loadu_epi8_neon(void const * mem_addr)
{
    __m256i res;
    res.vect_s8[0] = vld1q_s8((const int8_t *)mem_addr);
    res.vect_s8[1] = vld1q_s8((const int8_t *)mem_addr + 0x10);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_loadu_epi8_neon(__m256i src, __mmask32 k, void const * mem_addr)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_loadu_epi8(src.vect_i128[0], k, mem_addr);
    res.vect_i128[1] = _mm_mask_loadu_epi8(src.vect_i128[1], k >> 0x10, (const int8_t *)mem_addr + 0x10);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_loadu_epi8_neon(__mmask32 k, void const * mem_addr)
{
    __m256i temp, res;
    temp = _mm256_setzero_si256_neon();
    res = _mm256_mask_loadu_epi8_neon(temp, k, mem_addr);
    return res;
}

FUNC_HIDDEN __m256d _mm256_loadu_pd_neon(double const * mem_addr)
{
    __m256d res;
    res.vect_f64[0] = vld1q_f64((const float64_t *)mem_addr);
    res.vect_f64[1] = vld1q_f64((const float64_t *)mem_addr + 0x2);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_loadu_pd_neon(__m256d src, __mmask8 k, void const * mem_addr)
{
    __m256d res;
    res.vect_f128[0] = _mm_mask_loadu_pd(src.vect_f128[0], k, mem_addr);
    res.vect_f128[1] = _mm_mask_loadu_pd(src.vect_f128[1], k >> 0x2, (const float64_t *)mem_addr + 0x2);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_loadu_pd_neon(__mmask8 k, void const * mem_addr)
{
    __m256d temp, res;
    temp = _mm256_setzero_pd_neon();
    res = _mm256_mask_loadu_pd_neon(temp, k, mem_addr);
    return res;
}

FUNC_HIDDEN __m256 _mm256_loadu_ps_neon(float const * mem_addr)
{
    __m256 res;
    res.vect_f32[0] = vld1q_f32((const float32_t *)mem_addr);
    res.vect_f32[1] = vld1q_f32((const float32_t *)mem_addr + 0x4);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_loadu_ps_neon(__m256 src, __mmask8 k, void const * mem_addr)
{
    __m256 res;
    res.vect_f128[0] = _mm_mask_loadu_ps(src.vect_f128[0], k, mem_addr);
    res.vect_f128[1] = _mm_mask_loadu_ps(src.vect_f128[1], k >> 0x4, (const float32_t *)mem_addr + 0x4);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_loadu_ps_neon(__mmask8 k, void const * mem_addr)
{
    __m256 temp, res;
    temp = _mm256_setzero_ps_neon();
    res = _mm256_mask_loadu_ps_neon(temp, k, mem_addr);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srlv_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_srlv_epi32(src.vect_i128[0], k, a.vect_i128[0], count.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_srlv_epi32(src.vect_i128[1], k >> 0x4, a.vect_i128[1], count.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srlv_epi32_neon(__mmask8 k, __m256i a, __m256i count)
{
    __m256i temp, res;
    temp = _mm256_setzero_si256_neon();
    res = _mm256_mask_srlv_epi32_neon(temp, k, a, count);
    return res;
}

FUNC_HIDDEN __m256i _mm256_srlv_epi64_neon(__m256i a, __m256i count)
{
    __m256i result_m256i;
    uint64x2_t vectImm = vdupq_n_u64(0x40);
    uint64x2_t flag[0x2];
    flag[0] = vcltq_u64(count.vect_u64[0], vectImm);
    flag[1] = vcltq_u64(count.vect_u64[1], vectImm);

    result_m256i.vect_u64[0] =
        vbslq_u64(flag[0], vshlq_u64(a.vect_u64[0], vnegq_s64(count.vect_s64[0])), vdupq_n_u64(0));
    result_m256i.vect_u64[1] =
        vbslq_u64(flag[1], vshlq_u64(a.vect_u64[1], vnegq_s64(count.vect_s64[1])), vdupq_n_u64(0));
    return result_m256i;
}

FUNC_HIDDEN __m256i _mm256_mask_srlv_epi64_neon(__m256i src, __mmask8 k, __m256i a, __m256i count)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_srlv_epi64(src.vect_i128[0], k, a.vect_i128[0], count.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_srlv_epi64(src.vect_i128[1], k >> 0x2, a.vect_i128[1], count.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srlv_epi64_neon(__mmask8 k, __m256i a, __m256i count)
{
    __m256i temp, res;
    temp = _mm256_setzero_si256_neon();
    res = _mm256_mask_srlv_epi64_neon(temp, k, a, count);
    return res;
}

FUNC_HIDDEN __m256d _mm256_broadcast_pd_neon(__m128d const * mem_addr)
{
    __m256d res;
    res.vect_f64[0] = vld1q_f64((float64_t const *)mem_addr);
    res.vect_f64[1] = res.vect_f64[0];
    return res;
}

FUNC_HIDDEN __m256 _mm256_broadcast_ps_neon(__m128 const * mem_addr)
{
    __m256 res;
    res.vect_f32[0] = vld1q_f32((float32_t const *)mem_addr);
    res.vect_f32[1] = res.vect_f32[0];
    return res;
}

FUNC_HIDDEN __m256d _mm256_broadcast_sd_neon(double const * mem_addr)
{
    __m256d res;
    res.vect_f64[0] = vdupq_n_f64(*mem_addr);
    res.vect_f64[1] = res.vect_f64[0];
    return res;
}

FUNC_HIDDEN __m256 _mm256_broadcast_ss_neon(float const * mem_addr)
{
    __m256 res;
    res.vect_f32[0] = vdupq_n_f32(*mem_addr);
    res.vect_f32[1] = res.vect_f32[0];
    return res;
}

FUNC_HIDDEN __mmask16 _mm256_cmp_epi16_mask_neon(__m256i a, __m256i b, const int imm8)
{
    __mmask16 result1 = _mm_cmp_epi16_mask(a.vect_i128[0], b.vect_i128[0], imm8);
    __mmask16 result2 = _mm_cmp_epi16_mask(a.vect_i128[1], b.vect_i128[1], imm8);
    return result1 | (result2 << 0x8);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmp_epi16_mask_neon(__mmask16 k1, __m256i a, __m256i b, const int imm8)
{
    return _mm256_cmp_epi16_mask_neon(a, b, imm8) & k1;
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmp_epi32_mask_neon(__mmask8 k1, __m256i a, __m256i b, _MM_CMPINT_ENUM imm8)
{
    __mmask8 result1 = _mm_mask_cmp_epi32_mask(k1, a.vect_i128[0], b.vect_i128[0], imm8);
    __mmask8 result2 = _mm_mask_cmp_epi32_mask(k1 >> 0x4, a.vect_i128[1], b.vect_i128[1], imm8);
    return result1 | (result2 << 0x4);
}

FUNC_HIDDEN __mmask8 _mm256_cmp_epi64_mask_neon(__m256i a, __m256i b, _MM_CMPINT_ENUM imm8)
{
    __mmask8 result1 = _mm_cmp_epi64_mask(a.vect_i128[0], b.vect_i128[0], imm8);
    __mmask8 result2 = _mm_cmp_epi64_mask(a.vect_i128[1], b.vect_i128[1], imm8);
    return result1 | (result2 << 0x2);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmp_epi64_mask_neon(__mmask8 k1, __m256i a, __m256i b, _MM_CMPINT_ENUM imm8)
{
    return _mm256_cmp_epi64_mask_neon(a, b, imm8) & k1;
}

FUNC_HIDDEN __mmask8 _mm256_cmp_epu32_mask_neon(__m256i a, __m256i b, _MM_CMPINT_ENUM imm8)
{
    __mmask8 res1 = cmp_epu32(a.vect_i128[0], b.vect_i128[0], imm8);
    __mmask8 res2 = cmp_epu32(a.vect_i128[1], b.vect_i128[1], imm8);
    return res1 | (res2 << 0x4);
}

FUNC_HIDDEN __mmask16 _mm256_cmp_epu16_mask_neon(__m256i a, __m256i b, const int imm8)
{
    __mmask8 res1 = cmp_epu16(a.vect_i128[0], b.vect_i128[0], imm8);
    __mmask8 res2 = cmp_epu16(a.vect_i128[1], b.vect_i128[1], imm8);
    return res1 | ((__mmask16)res2 << 0x8);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmp_epu16_mask_neon(__mmask16 k1, __m256i a, __m256i b, const int imm8)
{
    return _mm256_cmp_epu16_mask_neon(a, b, imm8) & k1;
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmp_epu32_mask_neon(__mmask8 k1, __m256i a, __m256i b, _MM_CMPINT_ENUM imm8)
{
    return _mm256_cmp_epu32_mask_neon(a, b, imm8) & k1;
}

FUNC_HIDDEN __mmask8 _mm256_cmp_epu64_mask_neon(__m256i a, __m256i b, _MM_CMPINT_ENUM imm8)
{
    __mmask8 res1 = cmp_epu64(a.vect_i128[0], b.vect_i128[0], imm8);
    __mmask8 res2 = cmp_epu64(a.vect_i128[1], b.vect_i128[1], imm8);
    return res1 | (res2 << 0x2);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmp_epu64_mask_neon(__mmask8 k1, __m256i a, __m256i b, _MM_CMPINT_ENUM imm8)
{
    return _mm256_cmp_epu64_mask_neon(a, b, imm8) & k1;
}

FUNC_HIDDEN __mmask32 _mm256_cmp_epu8_mask_neon(__m256i a, __m256i b, const int imm8)
{
    __mmask32 result1 = (__mmask32)_mm_cmp_epu8_mask(a.vect_i128[0], b.vect_i128[0], imm8);
    __mmask32 result2 = (__mmask32)_mm_cmp_epu8_mask(a.vect_i128[1], b.vect_i128[1], imm8);
    return result1 | (result2 << 0x10);
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmp_epu8_mask_neon(__mmask32 k1, __m256i a, __m256i b, const int imm8)
{
    return _mm256_cmp_epu8_mask_neon(a, b, imm8) & k1;
}

FUNC_HIDDEN __mmask8 _mm256_cmp_pd_mask_neon(__m256d x, __m256d y, const int imm8)
{
    __mmask8 result1 = _mm_cmp_pd_mask(x.vect_f128[0], y.vect_f128[0], imm8);
    __mmask8 result2 = _mm_cmp_pd_mask(x.vect_f128[1], y.vect_f128[1], imm8);
    return result1 | (result2 << 0x02);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmp_pd_mask_neon(__mmask8 k1, __m256d x, __m256d y, const int imm8)
{
    return _mm256_cmp_pd_mask_neon(x, y, imm8) & k1;
}

FUNC_HIDDEN __mmask8 _mm256_cmp_ps_mask_neon(__m256 x, __m256 y, const int imm8)
{
    __mmask8 result1 = _mm_cmp_ps_mask(x.vect_f128[0], y.vect_f128[0], imm8);
    __mmask8 result2 = _mm_cmp_ps_mask(x.vect_f128[1], y.vect_f128[1], imm8);
    return result1 | (result2 << 0x04);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmp_ps_mask_neon(__mmask8 k1, __m256 x, __m256 y, const int imm8)
{
    return _mm256_cmp_ps_mask_neon(x, y, imm8) & k1;
}

FUNC_HIDDEN void _mm256_mask_compressstoreu_epi32_neon(void *base_addr, __mmask8 k, __m256i a)
{
    int *p = (int *)base_addr;
    compressstoreu_epi32(&p, k, a.vect_i128[0]);
    compressstoreu_epi32(&p, k >> 0x4, a.vect_i128[1]);
}

FUNC_HIDDEN void _mm256_mask_compressstoreu_epi64_neon(void *base_addr, __mmask8 k, __m256i a)
{
    long long *p = (long long *)base_addr;
    compressstoreu_epi64(&p, k, a.vect_i128[0]);
    compressstoreu_epi64(&p, k >> 0x2, a.vect_i128[1]);
}

FUNC_HIDDEN void _mm256_mask_compressstoreu_pd_neon(void *base_addr, __mmask8 k, __m256d a)
{
    double *p = (double *)base_addr;
    compressstoreu_pd(&p, k, a.vect_f128[0]);
    compressstoreu_pd(&p, k >> 0x2, a.vect_f128[1]);
}

FUNC_HIDDEN void _mm256_mask_compressstoreu_ps_neon(void *base_addr, __mmask8 k, __m256 a)
{
    float *p = (float *)base_addr;
    compressstoreu_ps(&p, k, a.vect_f128[0]);
    compressstoreu_ps(&p, k >> 0x4, a.vect_f128[1]);
}

__m256i _mm256_loadu2_m128i(__m128i const * hiaddr, __m128i const * loaddr)
{
    __m256i res;
    res.vect_s32[0] = vld1q_s32((const int32_t *)loaddr);
    res.vect_s32[1] = vld1q_s32((const int32_t *)hiaddr);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskload_epi64_neon(__int64 const * mem_addr, __m256i mask)
{
    __m256i res;
    uint64x2_t flagK[0x2];
    flagK[0] = vcltq_s64(mask.vect_s64[0], vdupq_n_s64(0));
    flagK[1] = vcltq_s64(mask.vect_s64[1], vdupq_n_s64(0));
    res.vect_s64[0] = vbslq_s64(flagK[0], vld1q_s64((const int64_t *)mem_addr), vdupq_n_s64(0));
    res.vect_s64[1] = vbslq_s64(flagK[1], vld1q_s64((const int64_t *)mem_addr + 0x2), vdupq_n_s64(0));
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskload_pd_neon(double const * mem_addr, __m256i mask)
{
    __m256d res;
    uint64x2_t flagK[0x2];
    flagK[0] = vcltq_s64(mask.vect_s64[0], vdupq_n_s64(0));
    flagK[1] = vcltq_s64(mask.vect_s64[1], vdupq_n_s64(0));
    res.vect_f64[0] = vbslq_f64(flagK[0], vld1q_f64((const float64_t *)mem_addr), vdupq_n_f64(0.0));
    res.vect_f64[1] = vbslq_f64(flagK[1], vld1q_f64((const float64_t *)mem_addr + 0x2), vdupq_n_f64(0.0));
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskload_ps_neon(float const * mem_addr, __m256i mask)
{
    __m256 res;
    uint32x4_t flagK[0x2];
    flagK[0] = vcltq_s32(mask.vect_s32[0], vdupq_n_s32(0));
    flagK[1] = vcltq_s32(mask.vect_s32[1], vdupq_n_s32(0));
    res.vect_f32[0] = vbslq_f32(flagK[0], vld1q_f32((const float32_t *)mem_addr), vdupq_n_f32(0.0));
    res.vect_f32[1] = vbslq_f32(flagK[1], vld1q_f32((const float32_t *)mem_addr + 0x4), vdupq_n_f32(0.0));
    return res;
}

FUNC_HIDDEN void _mm256_maskstore_epi32_neon(int *mem_addr, __m256i mask, __m256i a)
{
    __m256i tmp;
    uint32x4_t flagK[0x2];
    flagK[0] = vcltq_s32(mask.vect_s32[0], vdupq_n_s32(0));
    flagK[1] = vcltq_s32(mask.vect_s32[1], vdupq_n_s32(0));
    tmp.vect_s32[0] = vbslq_s32(flagK[0], a.vect_s32[0], vld1q_s32((const int32_t *)mem_addr));
    tmp.vect_s32[1] = vbslq_s32(flagK[1], a.vect_s32[1], vld1q_s32((const int32_t *)mem_addr + 0x4));
    vst1q_s32((int32_t *)mem_addr, tmp.vect_s32[0]);
    vst1q_s32((int32_t *)mem_addr + 0x4, tmp.vect_s32[1]);
}

FUNC_HIDDEN void _mm256_maskstore_epi64_neon(__int64 *mem_addr, __m256i mask, __m256i a)
{
    __m256i tmp;
    uint64x2_t flagK[0x2];
    flagK[0] = vcltq_s64(mask.vect_s64[0], vdupq_n_s64(0));
    flagK[1] = vcltq_s64(mask.vect_s64[1], vdupq_n_s64(0));
    tmp.vect_s64[0] = vbslq_s64(flagK[0], a.vect_s64[0], vld1q_s64((const int64_t *)mem_addr));
    tmp.vect_s64[1] = vbslq_s64(flagK[1], a.vect_s64[1], vld1q_s64((const int64_t *)mem_addr + 0x2));
    vst1q_s64((int64_t *)mem_addr, tmp.vect_s64[0]);
    vst1q_s64((int64_t *)mem_addr + 0x2, tmp.vect_s64[1]);
}

FUNC_HIDDEN void _mm256_maskstore_pd_neon(double *mem_addr, __m256i mask, __m256d a)
{
    __m256d tmp;
    uint64x2_t flagK[0x2];
    flagK[0] = vcltq_s64(mask.vect_s64[0], vdupq_n_s64(0));
    flagK[1] = vcltq_s64(mask.vect_s64[1], vdupq_n_s64(0));
    tmp.vect_f64[0] = vbslq_f64(flagK[0], a.vect_f64[0], vld1q_f64((const float64_t *)mem_addr));
    tmp.vect_f64[1] = vbslq_f64(flagK[1], a.vect_f64[1], vld1q_f64((const float64_t *)mem_addr + 0x2));
    vst1q_f64((float64_t *)mem_addr, tmp.vect_f64[0]);
    vst1q_f64((float64_t *)mem_addr + 0x2, tmp.vect_f64[1]);
}

FUNC_HIDDEN void _mm256_maskstore_ps_neon(float *mem_addr, __m256i mask, __m256 a)
{
    __m256 tmp;
    uint32x4_t flagK[0x2];
    flagK[0] = vcltq_s32(mask.vect_s32[0], vdupq_n_s32(0));
    flagK[1] = vcltq_s32(mask.vect_s32[1], vdupq_n_s32(0));
    tmp.vect_f32[0] = vbslq_f32(flagK[0], a.vect_f32[0], vld1q_f32((const float32_t *)mem_addr));
    tmp.vect_f32[1] = vbslq_f32(flagK[1], a.vect_f32[1], vld1q_f32((const float32_t *)mem_addr + 0x4));
    vst1q_f32((float32_t *)mem_addr, tmp.vect_f32[0]);
    vst1q_f32((float32_t *)mem_addr + 0x4, tmp.vect_f32[1]);
}

FUNC_HIDDEN void _mm256_mask_store_epi32_neon(void *mem_addr, __mmask8 k, __m256i a)
{
    __m256i tmp;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vect_k = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];
    flagK[0] = vtstq_u32(vect_k, vectMask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vect_k, 0x4), vectMask);

    tmp.vect_s32[0] = vbslq_s32(flagK[0], a.vect_s32[0], vld1q_s32((const int32_t *)mem_addr));
    tmp.vect_s32[1] = vbslq_s32(flagK[1], a.vect_s32[1], vld1q_s32((const int32_t *)mem_addr + 0x4));
    vst1q_s32((int32_t *)mem_addr, tmp.vect_s32[0]);
    vst1q_s32((int32_t *)mem_addr + 0x4, tmp.vect_s32[1]);
}

FUNC_HIDDEN void _mm256_mask_store_pd_neon(void *mem_addr, __mmask8 k, __m256d a)
{
    __m256d tmp;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vect_k = vdupq_n_u64(k);
    uint64x2_t flagK[0x2];
    flagK[0] = vtstq_u64(vect_k, vectMask);
    flagK[1] = vtstq_u64(vshrq_n_u64(vect_k, 0x2), vectMask);

    tmp.vect_f64[0] = vbslq_f64(flagK[0], a.vect_f64[0], vld1q_f64((double *)mem_addr));
    tmp.vect_f64[1] = vbslq_f64(flagK[1], a.vect_f64[1], vld1q_f64((double *)mem_addr + 0x2));
    vst1q_f64((double *)mem_addr, tmp.vect_f64[0]);
    vst1q_f64((double *)mem_addr + 0x2, tmp.vect_f64[1]);
}

FUNC_HIDDEN __mmask8 _mm256_cmp_epi32_mask_neon(__m256i a, __m256i b, _MM_CMPINT_ENUM imm8)
{
    __mmask8 res1 = _mm_cmp_epi32_mask(a.vect_i128[0], b.vect_i128[0], imm8);
    __mmask8 res2 = _mm_cmp_epi32_mask(a.vect_i128[1], b.vect_i128[1], imm8);
    return res1 | (res2 << 0x4);
}

FUNC_HIDDEN __mmask32 _mm256_cmp_epi8_mask_neon(__m256i a, __m256i b, const int imm8)
{
    __mmask16 res1 = cmp_epi8(a.vect_i128[0], b.vect_i128[0], imm8);
    __mmask16 res2 = cmp_epi8(a.vect_i128[1], b.vect_i128[1], imm8);
    return (__mmask32)res1 | ((__mmask32)res2 << 0x10);
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmp_epi8_mask_neon(__mmask32 k1, __m256i a, __m256i b, const int imm8)
{
    return _mm256_cmp_epi8_mask_neon(a, b, imm8) & k1;
}

FUNC_HIDDEN __m256i _mm256_maskz_expandloadu_epi64_neon(__mmask8 k, void const * mem_addr)
{
    return _mm256_mask_expandloadu_epi64(_mm256_setzero_si256_neon(), k, mem_addr);
}

FUNC_HIDDEN __m256d _mm256_maskz_expandloadu_pd_neon(__mmask8 k, void const * mem_addr)
{
    return _mm256_mask_expandloadu_pd(_mm256_setzero_pd_neon(), k, mem_addr);
}

FUNC_HIDDEN __m256 _mm256_maskz_expandloadu_ps_neon(__mmask8 k, void const * mem_addr)
{
    return _mm256_mask_expandloadu_ps(_mm256_setzero_ps_neon(), k, mem_addr);
}

FUNC_HIDDEN __m256i _mm256_maskz_expandloadu_epi32_neon(__mmask8 k, void const * mem_addr)
{
    return _mm256_mask_expandloadu_epi32(_mm256_setzero_si256_neon(), k, mem_addr);
}

FUNC_HIDDEN void _mm256_mask_store_epi64_neon(void *mem_addr, __mmask8 k, __m256i a)
{
    __m256i tmp;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vect_k = vdupq_n_u64(k);
    uint64x2_t flagK[0x2];
    flagK[0] = vtstq_u64(vect_k, vectMask);
    flagK[1] = vtstq_u64(vshrq_n_u64(vect_k, 0x2), vectMask);
    tmp.vect_s64[0] = vbslq_s64(flagK[0], a.vect_s64[0], vld1q_s64((int64_t *)mem_addr));
    tmp.vect_s64[1] = vbslq_s64(flagK[1], a.vect_s64[1], vld1q_s64((int64_t *)mem_addr + 0x2));
    vst1q_s64((int64_t *)mem_addr, tmp.vect_s64[0]);
    vst1q_s64((int64_t *)mem_addr + 0x2, tmp.vect_s64[1]);
}

FUNC_HIDDEN __m256i _mm256_packs_epi16_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_packs_epi16(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_packs_epi16(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_packs_epi16_neon(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_packs_epi16(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_packs_epi16(a.vect_i128[1], b.vect_i128[1]);

    uint8x16_t mask = vld1q_u8(g_mask_epi8);
    uint8x16_t vect_k[0x2];
    uint8x16_t flagK[0x2];
    vect_k[0] = vcombine_u8(vdup_n_u8(k & 0xff), vdup_n_u8((k >> 0x8) & 0xff));
    vect_k[1] = vcombine_u8(vdup_n_u8((k >> 0x10) & 0xff), vdup_n_u8((k >> 0x18) & 0xff));
    flagK[0] = vtstq_u8(vect_k[0], mask);
    flagK[1] = vtstq_u8(vect_k[1], mask);
    res.vect_s8[0] = vbslq_s8(flagK[0], res.vect_s8[0], src.vect_s8[0]);
    res.vect_s8[1] = vbslq_s8(flagK[1], res.vect_s8[1], src.vect_s8[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_packs_epi16_neon(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_packs_epi16(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_packs_epi16(a.vect_i128[1], b.vect_i128[1]);

    uint8x16_t mask = vld1q_u8(g_mask_epi8);
    uint8x16_t vect_k[0x2];
    uint8x16_t flagK[0x2];
    vect_k[0] = vcombine_u8(vdup_n_u8(k & 0xff), vdup_n_u8((k >> 0x8) & 0xff));
    vect_k[1] = vcombine_u8(vdup_n_u8((k >> 0x10) & 0xff), vdup_n_u8((k >> 0x18) & 0xff));
    flagK[0] = vtstq_u8(vect_k[0], mask);
    flagK[1] = vtstq_u8(vect_k[1], mask);
    res.vect_s8[0] = vbslq_s8(flagK[0], res.vect_s8[0], vdupq_n_s8(0));
    res.vect_s8[1] = vbslq_s8(flagK[1], res.vect_s8[1], vdupq_n_s8(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_packs_epi32_neon(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_packs_epi32(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_packs_epi32(a.vect_i128[1], b.vect_i128[1]);

    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vect_k = vdupq_n_u16(k);
    uint16x8_t flagK[0x2];
    flagK[0] = vtstq_u16(vect_k, mask);
    flagK[1] = vtstq_u16(vshrq_n_u16(vect_k, 0x8), mask);
    res.vect_s16[0] = vbslq_s16(flagK[0], res.vect_s16[0], src.vect_s16[0]);
    res.vect_s16[1] = vbslq_s16(flagK[1], res.vect_s16[1], src.vect_s16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_packs_epi32_neon(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_packs_epi32(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_packs_epi32(a.vect_i128[1], b.vect_i128[1]);

    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vect_k = vdupq_n_u16(k);
    uint16x8_t flagK[0x2];
    flagK[0] = vtstq_u16(vect_k, mask);
    flagK[1] = vtstq_u16(vshrq_n_u16(vect_k, 0x8), mask);
    res.vect_s16[0] = vbslq_s16(flagK[0], res.vect_s16[0], vdupq_n_s16(0));
    res.vect_s16[1] = vbslq_s16(flagK[1], res.vect_s16[1], vdupq_n_s16(0));
    return res;
}

FUNC_HIDDEN __m256 _mm256_permute_ps_neon(__m256 a, int imm8)
{
    __m256 res;
    res.vect_f128[0] = _mm_permute_ps(a.vect_f128[0], imm8);
    res.vect_f128[1] = _mm_permute_ps(a.vect_f128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_permute_ps_neon(__m256 src, __mmask8 k, __m256 a, const int imm8)
{
    __m256 res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vect_k = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];
    flagK[0] = vtstq_u32(vect_k, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vect_k, 0x4), mask);

    res.vect_f128[0] = _mm_permute_ps(a.vect_f128[0], imm8);
    res.vect_f128[1] = _mm_permute_ps(a.vect_f128[1], imm8);
    res.vect_f32[0] = vbslq_f32(flagK[0], res.vect_f32[0], src.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(flagK[1], res.vect_f32[1], src.vect_f32[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_permute_ps_neon(__mmask8 k, __m256 a, const int imm8)
{
    __m256 res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vect_k = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];
    flagK[0] = vtstq_u32(vect_k, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vect_k, 0x4), mask);

    res.vect_f128[0] = _mm_permute_ps(a.vect_f128[0], imm8);
    res.vect_f128[1] = _mm_permute_ps(a.vect_f128[1], imm8);
    res.vect_f32[0] = vbslq_f32(flagK[0], res.vect_f32[0], vdupq_n_f32(0.0));
    res.vect_f32[1] = vbslq_f32(flagK[1], res.vect_f32[1], vdupq_n_f32(0.0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_permutex_epi64_neon(__m256i a, const int imm8)
{
    __m256i res;
    res.vect_s64[0] = vdupq_n_s64(0);
    res.vect_s64[1] = vdupq_n_s64(0);
    res.vect_s64[0] = vsetq_lane_s64(select4_256_epi64(a, imm8 & 0x3), res.vect_s64[0], 0);
    res.vect_s64[0] = vsetq_lane_s64(select4_256_epi64(a, (imm8 & 0xc) >> 0x2), res.vect_s64[0], 1);
    res.vect_s64[1] = vsetq_lane_s64(select4_256_epi64(a, (imm8 & 0x30) >> 0x4), res.vect_s64[1], 0);
    res.vect_s64[1] = vsetq_lane_s64(select4_256_epi64(a, (imm8 & 0xc0) >> 0x6), res.vect_s64[1], 1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_permutex_epi64_neon(__m256i src, __mmask8 k, __m256i a, const int imm8)
{
    __m256i res;
    res.vect_s64[0] = vdupq_n_s64(0);
    res.vect_s64[1] = vdupq_n_s64(0);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vect_k = vdupq_n_u64(k);
    uint64x2_t flag[0x2];

    flag[0] = vtstq_u64(vect_k, mask);
    flag[1] = vtstq_u64(vshrq_n_u64(vect_k, 0x2), mask);

    res.vect_s64[0] = vsetq_lane_s64(select4_256_epi64(a, imm8 & 0x3), res.vect_s64[0], 0);
    res.vect_s64[0] = vsetq_lane_s64(select4_256_epi64(a, (imm8 & 0xc) >> 0x2), res.vect_s64[0], 1);
    res.vect_s64[1] = vsetq_lane_s64(select4_256_epi64(a, (imm8 & 0x30) >> 0x4), res.vect_s64[1], 0);
    res.vect_s64[1] = vsetq_lane_s64(select4_256_epi64(a, (imm8 & 0xc0) >> 0x6), res.vect_s64[1], 1);
    res.vect_s64[0] = vbslq_s64(flag[0], res.vect_s64[0], src.vect_s64[0]);
    res.vect_s64[1] = vbslq_s64(flag[1], res.vect_s64[1], src.vect_s64[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_permutex_epi64_neon(__mmask8 k, __m256i a, const int imm8)
{
    __m256i res;
    res.vect_s64[0] = vdupq_n_s64(0);
    res.vect_s64[1] = vdupq_n_s64(0);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vect_k = vdupq_n_u64(k);
    uint64x2_t flag[0x2];

    flag[0] = vtstq_u64(vect_k, mask);
    flag[1] = vtstq_u64(vshrq_n_u64(vect_k, 0x2), mask);

    res.vect_s64[0] = vsetq_lane_s64(select4_256_epi64(a, imm8 & 0x3), res.vect_s64[0], 0);
    res.vect_s64[0] = vsetq_lane_s64(select4_256_epi64(a, (imm8 & 0xc) >> 0x2), res.vect_s64[0], 1);
    res.vect_s64[1] = vsetq_lane_s64(select4_256_epi64(a, (imm8 & 0x30) >> 0x4), res.vect_s64[1], 0);
    res.vect_s64[1] = vsetq_lane_s64(select4_256_epi64(a, (imm8 & 0xc0) >> 0x6), res.vect_s64[1], 1);
    res.vect_s64[0] = vbslq_s64(flag[0], res.vect_s64[0], vdupq_n_s64(0));
    res.vect_s64[1] = vbslq_s64(flag[1], res.vect_s64[1], vdupq_n_s64(0));
    return res;
}

FUNC_HIDDEN __m256d _mm256_permutex_pd_neon(__m256d a, const int imm8)
{
    __m256d res;
    res.vect_f64[0] = vdupq_n_f64(0.0);
    res.vect_f64[1] = vdupq_n_f64(0.0);
    res.vect_f64[0] = vsetq_lane_f64(select4_256_pd(a, imm8 & 0x3), res.vect_f64[0], 0);
    res.vect_f64[0] = vsetq_lane_f64(select4_256_pd(a, (imm8 & 0xc) >> 0x2), res.vect_f64[0], 1);
    res.vect_f64[1] = vsetq_lane_f64(select4_256_pd(a, (imm8 & 0x30) >> 0x4), res.vect_f64[1], 0);
    res.vect_f64[1] = vsetq_lane_f64(select4_256_pd(a, (imm8 & 0xc0) >> 0x6), res.vect_f64[1], 1);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_permutex_pd_neon(__m256d src, __mmask8 k, __m256d a, const int imm8)
{
    __m256d res;
    res.vect_f64[0] = vdupq_n_f64(0.0);
    res.vect_f64[1] = vdupq_n_f64(0.0);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vect_k = vdupq_n_u64(k);
    uint64x2_t flag[0x2];

    flag[0] = vtstq_u64(vect_k, mask);
    flag[1] = vtstq_u64(vshrq_n_u64(vect_k, 0x2), mask);

    res.vect_f64[0] = vsetq_lane_f64(select4_256_pd(a, imm8 & 0x3), res.vect_f64[0], 0);
    res.vect_f64[0] = vsetq_lane_f64(select4_256_pd(a, (imm8 & 0xc) >> 0x2), res.vect_f64[0], 1);
    res.vect_f64[1] = vsetq_lane_f64(select4_256_pd(a, (imm8 & 0x30) >> 0x4), res.vect_f64[1], 0);
    res.vect_f64[1] = vsetq_lane_f64(select4_256_pd(a, (imm8 & 0xc0) >> 0x6), res.vect_f64[1], 1);
    res.vect_f64[0] = vbslq_f64(flag[0], res.vect_f64[0], src.vect_f64[0]);
    res.vect_f64[1] = vbslq_f64(flag[1], res.vect_f64[1], src.vect_f64[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_permutex_pd_neon(__mmask8 k, __m256d a, const int imm8)
{
    __m256d res;
    res.vect_f64[0] = vdupq_n_f64(0.0);
    res.vect_f64[1] = vdupq_n_f64(0.0);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vect_k = vdupq_n_u64(k);
    uint64x2_t flag[0x2];

    flag[0] = vtstq_u64(vect_k, mask);
    flag[1] = vtstq_u64(vshrq_n_u64(vect_k, 0x2), mask);

    res.vect_f64[0] = vsetq_lane_f64(select4_256_pd(a, imm8 & 0x3), res.vect_f64[0], 0);
    res.vect_f64[0] = vsetq_lane_f64(select4_256_pd(a, (imm8 & 0xc) >> 0x2), res.vect_f64[0], 1);
    res.vect_f64[1] = vsetq_lane_f64(select4_256_pd(a, (imm8 & 0x30) >> 0x4), res.vect_f64[1], 0);
    res.vect_f64[1] = vsetq_lane_f64(select4_256_pd(a, (imm8 & 0xc0) >> 0x6), res.vect_f64[1], 1);
    res.vect_f64[0] = vbslq_f64(flag[0], res.vect_f64[0], vdupq_n_f64(0));
    res.vect_f64[1] = vbslq_f64(flag[1], res.vect_f64[1], vdupq_n_f64(0));
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_rcp14_ps_neon(__m256 src, __mmask8 k, __m256 a)
{
    __m256 res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vect_k = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];

    flagK[0] = vtstq_u32(vect_k, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vect_k, 0x4), mask);

    res.vect_f128[0] = _mm_rcp14_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_rcp14_ps(a.vect_f128[1]);
    res.vect_f32[0] = vbslq_f32(flagK[0], res.vect_f32[0], src.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(flagK[1], res.vect_f32[1], src.vect_f32[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_rcp14_pd_neon(__m256d src, __mmask8 k, __m256d a)
{
    __m256d res;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK[0x2];

    flagK[0] = vtstq_u64(vectK, mask);
    flagK[1] = vtstq_u64(vshrq_n_u64(vectK, 0x2), mask);

    res.vect_f128[0] = _mm_rcp14_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_rcp14_pd(a.vect_f128[1]);

    res.vect_f64[0] = vbslq_f64(flagK[0], res.vect_f64[0], src.vect_f64[0]);
    res.vect_f64[1] = vbslq_f64(flagK[1], res.vect_f64[1], src.vect_f64[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_rcp14_ps_neon(__mmask8 k, __m256 a)
{
    __m256 res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vect_k = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];

    flagK[0] = vtstq_u32(vect_k, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vect_k, 0x4), mask);

    res.vect_f128[0] = _mm_rcp14_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_rcp14_ps(a.vect_f128[1]);
    res.vect_f32[0] = vbslq_f32(flagK[0], res.vect_f32[0], vdupq_n_f32(0.0));
    res.vect_f32[1] = vbslq_f32(flagK[1], res.vect_f32[1], vdupq_n_f32(0.0));
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_rcp14_pd_neon(__mmask8 k, __m256d a)
{
    __m256d res;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK[0x2];

    flagK[0] = vtstq_u64(vectK, mask);
    flagK[1] = vtstq_u64(vshrq_n_u64(vectK, 0x2), mask);

    res.vect_f128[0] = _mm_rcp14_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_rcp14_pd(a.vect_f128[1]);

    res.vect_f64[0] = vbslq_f64(flagK[0], res.vect_f64[0], vdupq_n_f64(0.0));
    res.vect_f64[1] = vbslq_f64(flagK[1], res.vect_f64[1], vdupq_n_f64(0.0));
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_rsqrt14_ps_neon(__m256 src, __mmask8 k, __m256 a)
{
    __m256 res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vect_k = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];
    flagK[0] = vtstq_u32(vect_k, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vect_k, 0x4), mask);

    res.vect_f128[0] = _mm_rsqrt14_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_rsqrt14_ps(a.vect_f128[1]);
    res.vect_f32[0] = vbslq_f32(flagK[0], res.vect_f32[0], src.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(flagK[1], res.vect_f32[1], src.vect_f32[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_rsqrt14_pd_neon(__m256d src, __mmask8 k, __m256d a)
{
    __m256d res;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK[0x2];

    flagK[0] = vtstq_u64(vectK, mask);
    flagK[1] = vtstq_u64(vshrq_n_u64(vectK, 0x2), mask);

    res.vect_f128[0] = _mm_rsqrt14_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_rsqrt14_pd(a.vect_f128[1]);

    res.vect_f64[0] = vbslq_f64(flagK[0], res.vect_f64[0], src.vect_f64[0]);
    res.vect_f64[1] = vbslq_f64(flagK[1], res.vect_f64[1], src.vect_f64[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_rsqrt14_ps_neon(__mmask8 k, __m256 a)
{
    __m256 res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vect_k = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];
    flagK[0] = vtstq_u32(vect_k, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vect_k, 0x4), mask);

    res.vect_f128[0] = _mm_rsqrt14_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_rsqrt14_ps(a.vect_f128[1]);
    res.vect_f32[0] = vbslq_f32(flagK[0], res.vect_f32[0], vdupq_n_f32(0.0));
    res.vect_f32[1] = vbslq_f32(flagK[1], res.vect_f32[1], vdupq_n_f32(0.0));
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_rsqrt14_pd_neon(__mmask8 k, __m256d a)
{
    __m256d res;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectK = vdupq_n_u64(k);
    uint64x2_t flagK[0x2];

    flagK[0] = vtstq_u64(vectK, mask);
    flagK[1] = vtstq_u64(vshrq_n_u64(vectK, 0x2), mask);

    res.vect_f128[0] = _mm_rsqrt14_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_rsqrt14_pd(a.vect_f128[1]);

    res.vect_f64[0] = vbslq_f64(flagK[0], res.vect_f64[0], vdupq_n_f64(0.0));
    res.vect_f64[1] = vbslq_f64(flagK[1], res.vect_f64[1], vdupq_n_f64(0.0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_sad_epu8_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_sad_epu8(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_sad_epu8(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN void _mm256_i32scatter_ps_neon(void *base_addr, __m256i vindex, __m256 a, const int scale)
{
    int64x2_t add0 = vmlal_n_s32(vdupq_n_s64((int64_t)base_addr), vget_low_s32(vindex.vect_s32[0]), scale);
    int64x2_t add1 = vmlal_n_s32(vdupq_n_s64((int64_t)base_addr), vget_high_s32(vindex.vect_s32[0]), scale);
    int64x2_t add2 = vmlal_n_s32(vdupq_n_s64((int64_t)base_addr), vget_low_s32(vindex.vect_s32[1]), scale);
    int64x2_t add3 = vmlal_n_s32(vdupq_n_s64((int64_t)base_addr), vget_high_s32(vindex.vect_s32[1]), scale);
    vst1q_lane_f32((float32_t *)vgetq_lane_s64(add0, 0), a.vect_f32[0], 0);
    vst1q_lane_f32((float32_t *)vgetq_lane_s64(add0, 1), a.vect_f32[0], 1);
    vst1q_lane_f32((float32_t *)vgetq_lane_s64(add1, 0), a.vect_f32[0], 0x2);
    vst1q_lane_f32((float32_t *)vgetq_lane_s64(add1, 1), a.vect_f32[0], 0x3);
    vst1q_lane_f32((float32_t *)vgetq_lane_s64(add2, 0), a.vect_f32[1], 0);
    vst1q_lane_f32((float32_t *)vgetq_lane_s64(add2, 1), a.vect_f32[1], 1);
    vst1q_lane_f32((float32_t *)vgetq_lane_s64(add3, 0), a.vect_f32[1], 0x2);
    vst1q_lane_f32((float32_t *)vgetq_lane_s64(add3, 1), a.vect_f32[1], 0x3);
}

FUNC_HIDDEN void _mm256_mask_i32scatter_ps_neon(void *base_addr, __mmask8 k, __m256i vindex, __m256 a, const int scale)
{
    int64x2_t add0 = vmlal_n_s32(vdupq_n_s64((int64_t)base_addr), vget_low_s32(vindex.vect_s32[0]), scale);
    int64x2_t add1 = vmlal_n_s32(vdupq_n_s64((int64_t)base_addr), vget_high_s32(vindex.vect_s32[0]), scale);
    int64x2_t add2 = vmlal_n_s32(vdupq_n_s64((int64_t)base_addr), vget_low_s32(vindex.vect_s32[1]), scale);
    int64x2_t add3 = vmlal_n_s32(vdupq_n_s64((int64_t)base_addr), vget_high_s32(vindex.vect_s32[1]), scale);
    if ((k >> 0x0) & 0x1) {
        vst1q_lane_f32((float32_t *)vgetq_lane_s64(add0, 0), a.vect_f32[0], 0);
    }
    if ((k >> 0x1) & 0x1) {
        vst1q_lane_f32((float32_t *)vgetq_lane_s64(add0, 1), a.vect_f32[0], 1);
    }
    if ((k >> 0x2) & 0x1) {
        vst1q_lane_f32((float32_t *)vgetq_lane_s64(add1, 0), a.vect_f32[0], 0x2);
    }
    if ((k >> 0x3) & 0x1) {
        vst1q_lane_f32((float32_t *)vgetq_lane_s64(add1, 1), a.vect_f32[0], 0x3);
    }
    if ((k >> 0x4) & 0x1) {
        vst1q_lane_f32((float32_t *)vgetq_lane_s64(add2, 0), a.vect_f32[1], 0);
    }
    if ((k >> 0x5) & 0x1) {
        vst1q_lane_f32((float32_t *)vgetq_lane_s64(add2, 1), a.vect_f32[1], 1);
    }
    if ((k >> 0x6) & 0x1) {
        vst1q_lane_f32((float32_t *)vgetq_lane_s64(add3, 0), a.vect_f32[1], 0x2);
    }
    if ((k >> 0x7) & 0x1) {
        vst1q_lane_f32((float32_t *)vgetq_lane_s64(add3, 1), a.vect_f32[1], 0x3);
    }
}

FUNC_HIDDEN __m256i _mm256_i64gather_epi64_neon(__int64 const * base_addr, __m256i vindex, const int scale)
{
    int64_t addr[0x4];
    __m256i res;
    res.vect_s64[0] = vdupq_n_s64(0);
    res.vect_s64[1] = vdupq_n_s64(0);
    addr[0] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[1] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    res.vect_s64[0] = vld1q_lane_s64((const int64_t *)addr[0], res.vect_s64[0], 0);
    res.vect_s64[0] = vld1q_lane_s64((const int64_t *)addr[1], res.vect_s64[0], 1);
    res.vect_s64[1] = vld1q_lane_s64((const int64_t *)addr[0x2], res.vect_s64[1], 0);
    res.vect_s64[1] = vld1q_lane_s64((const int64_t *)addr[0x3], res.vect_s64[1], 1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_i64gather_epi64_neon(__m256i src, __int64 const * base_addr, __m256i vindex,
    __m256i mask, const int scale)
{
    int64_t addr[0x4];
    __m256i res;
    res.vect_s64[0] = vdupq_n_s64(0);
    res.vect_s64[1] = vdupq_n_s64(0);
    uint64x2_t flagK[0x2];
    flagK[0] = vtstq_u64(mask.vect_u64[0], vdupq_n_u64(0x8000000000000000));
    flagK[1] = vtstq_u64(mask.vect_u64[1], vdupq_n_u64(0x8000000000000000));

    addr[0] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[1] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    res.vect_s64[0] = vld1q_lane_s64((const int64_t *)addr[0], res.vect_s64[0], 0);
    res.vect_s64[0] = vld1q_lane_s64((const int64_t *)addr[1], res.vect_s64[0], 1);
    res.vect_s64[1] = vld1q_lane_s64((const int64_t *)addr[0x2], res.vect_s64[1], 0);
    res.vect_s64[1] = vld1q_lane_s64((const int64_t *)addr[0x3], res.vect_s64[1], 1);
    res.vect_s64[0] = vbslq_s64(flagK[0], res.vect_s64[0], src.vect_s64[0]);
    res.vect_s64[1] = vbslq_s64(flagK[1], res.vect_s64[1], src.vect_s64[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mmask_i64gather_epi64_neon(__m256i src, __mmask8 k, __m256i vindex, void const * base_addr, const int scale)
{
    int64_t addr[0x4];
    __m256i res;
    res.vect_s64[0] = vdupq_n_s64(0);
    res.vect_s64[1] = vdupq_n_s64(0);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vect_k = vdupq_n_u64(k);
    uint64x2_t flagK[0x2];
    flagK[0] = vtstq_u64(vect_k, mask);
    flagK[1] = vtstq_u64(vshrq_n_u64(vect_k, 0x2), mask);

    addr[0] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[1] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    res.vect_s64[0] = vld1q_lane_s64((const int64_t *)addr[0], res.vect_s64[0], 0);
    res.vect_s64[0] = vld1q_lane_s64((const int64_t *)addr[1], res.vect_s64[0], 1);
    res.vect_s64[1] = vld1q_lane_s64((const int64_t *)addr[0x2], res.vect_s64[1], 0);
    res.vect_s64[1] = vld1q_lane_s64((const int64_t *)addr[0x3], res.vect_s64[1], 1);
    res.vect_s64[0] = vbslq_s64(flagK[0], res.vect_s64[0], src.vect_s64[0]);
    res.vect_s64[1] = vbslq_s64(flagK[1], res.vect_s64[1], src.vect_s64[1]);
    return res;
}

FUNC_HIDDEN void _mm256_i64scatter_epi32_neon(void *base_addr, __m256i vindex, __m128i a, const int scale)
{
    int64_t addr[0x4];

    addr[0] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[1] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    vst1q_lane_s32((int32_t *)addr[0], a.vect_s32, 0);
    vst1q_lane_s32((int32_t *)addr[1], a.vect_s32, 1);
    vst1q_lane_s32((int32_t *)addr[0x2], a.vect_s32, 0x2);
    vst1q_lane_s32((int32_t *)addr[0x3], a.vect_s32, 0x3);
}

FUNC_HIDDEN void _mm256_mask_i64scatter_epi32_neon(void *base_addr, __mmask8 k, __m256i vindex, __m128i a,
    const int scale)
{
    int64_t addr[0x4];
    addr[0x0] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[0x1] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    if ((k >> 0x0) & 0x1) {
        vst1q_lane_s32((int32_t *)addr[0x0], a.vect_s32, 0x0);
    }
    if ((k >> 0x1) & 0x1) {
        vst1q_lane_s32((int32_t *)addr[0x1], a.vect_s32, 0x1);
    }
    if ((k >> 0x2) & 0x1) {
        vst1q_lane_s32((int32_t *)addr[0x2], a.vect_s32, 0x2);
    }
    if ((k >> 0x3) & 0x1) {
        vst1q_lane_s32((int32_t *)addr[0x3], a.vect_s32, 0x3);
    }
}

FUNC_HIDDEN void _mm256_i64scatter_epi64_neon(void *base_addr, __m256i vindex, __m256i a, const int scale)
{
    int64_t addr[0x4];

    addr[0] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[1] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    vst1q_lane_s64((int64_t *)addr[0x0], a.vect_s64[0], 0);
    vst1q_lane_s64((int64_t *)addr[0x1], a.vect_s64[0], 1);
    vst1q_lane_s64((int64_t *)addr[0x2], a.vect_s64[1], 0);
    vst1q_lane_s64((int64_t *)addr[0x3], a.vect_s64[1], 1);
}

FUNC_HIDDEN void _mm256_mask_i64scatter_epi64_neon(void *base_addr, __mmask8 k, __m256i vindex, __m256i a,
    const int scale)
{
    int64_t addr[0x4];
    addr[0x0] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[0x1] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    if ((k >> 0x0) & 0x1) {
        vst1q_lane_s64((int64_t *)addr[0x0], a.vect_s64[0], 0);
    }
    if ((k >> 0x1) & 0x1) {
        vst1q_lane_s64((int64_t *)addr[0x1], a.vect_s64[0], 1);
    }
    if ((k >> 0x2) & 0x1) {
        vst1q_lane_s64((int64_t *)addr[0x2], a.vect_s64[1], 0);
    }
    if ((k >> 0x3) & 0x1) {
        vst1q_lane_s64((int64_t *)addr[0x3], a.vect_s64[1], 1);
    }
}

FUNC_HIDDEN void _mm256_i64scatter_pd_neon(void *base_addr, __m256i vindex, __m256d a, const int scale)
{
    int64_t addr[0x4];

    addr[0] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[1] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    vst1q_lane_f64((float64_t *)addr[0], a.vect_f64[0], 0);
    vst1q_lane_f64((float64_t *)addr[1], a.vect_f64[0], 1);
    vst1q_lane_f64((float64_t *)addr[0x2], a.vect_f64[1], 0);
    vst1q_lane_f64((float64_t *)addr[0x3], a.vect_f64[1], 1);
}

FUNC_HIDDEN void _mm256_mask_i64scatter_pd_neon(void *base_addr, __mmask8 k, __m256i vindex, __m256d a, const int scale)
{
    int64_t addr[0x4];
    addr[0x0] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[0x1] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    if ((k >> 0x0) & 0x1) {
        vst1q_lane_f64((float64_t *)addr[0x0], a.vect_f64[0], 0);
    }
    if ((k >> 0x1) & 0x1) {
        vst1q_lane_f64((float64_t *)addr[0x1], a.vect_f64[0], 1);
    }
    if ((k >> 0x2) & 0x1) {
        vst1q_lane_f64((float64_t *)addr[0x2], a.vect_f64[1], 0);
    }
    if ((k >> 0x3) & 0x1) {
        vst1q_lane_f64((float64_t *)addr[0x3], a.vect_f64[1], 1);
    }
}

FUNC_HIDDEN void _mm256_i64scatter_ps_neon(void *base_addr, __m256i vindex, __m128 a, const int scale)
{
    int64_t addr[0x4];

    addr[0] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[1] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    vst1q_lane_f32((float32_t *)addr[0], a.vect_f32, 0);
    vst1q_lane_f32((float32_t *)addr[1], a.vect_f32, 1);
    vst1q_lane_f32((float32_t *)addr[0x2], a.vect_f32, 0x2);
    vst1q_lane_f32((float32_t *)addr[0x3], a.vect_f32, 0x3);
}

FUNC_HIDDEN void _mm256_mask_i64scatter_ps_neon(void *base_addr, __mmask8 k, __m256i vindex, __m128 a, const int scale)
{
    int64_t addr[0x4];
    addr[0x0] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[0x1] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    if ((k >> 0x0) & 0x1) {
        vst1q_lane_f32((float32_t *)addr[0x0], a.vect_f32, 0x0);
    }
    if ((k >> 0x1) & 0x1) {
        vst1q_lane_f32((float32_t *)addr[0x1], a.vect_f32, 0x1);
    }
    if ((k >> 0x2) & 0x1) {
        vst1q_lane_f32((float32_t *)addr[0x2], a.vect_f32, 0x2);
    }
    if ((k >> 0x3) & 0x1) {
        vst1q_lane_f32((float32_t *)addr[0x3], a.vect_f32, 0x3);
    }
}

__m256i _mm256_idivrem_epi32(__m256i *mem_addr, __m256i a, __m256i b)
{
    __m256 tmp;
    __m256i res;
    tmp.vect_f32[0] = vdivq_f32(vcvtq_f32_s32(a.vect_s32[0]), vcvtq_f32_s32(b.vect_s32[0]));
    tmp.vect_f32[1] = vdivq_f32(vcvtq_f32_s32(a.vect_s32[1]), vcvtq_f32_s32(b.vect_s32[1]));
    res.vect_s32[0] = vcvtq_s32_f32(tmp.vect_f32[0]);
    res.vect_s32[1] = vcvtq_s32_f32(tmp.vect_f32[1]);
    vst1q_s32((int32_t *)mem_addr, vmlsq_s32(a.vect_s32[0], b.vect_s32[0], res.vect_s32[0]));
    vst1q_s32((int32_t *)mem_addr + 0x4, vmlsq_s32(a.vect_s32[1], b.vect_s32[1], res.vect_s32[1]));
    return res;
}

__m256 _mm256_loadu2_m128(float const * hiaddr, float const * loaddr)
{
    __m256 res;
    res.vect_f32[0] = vld1q_f32((const float32_t *)loaddr);
    res.vect_f32[1] = vld1q_f32((const float32_t *)hiaddr);
    return res;
}

__m256d _mm256_loadu2_m128d(double const * hiaddr, double const * loaddr)
{
    __m256d res;
    res.vect_f64[0] = vld1q_f64((const float64_t *)loaddr);
    res.vect_f64[1] = vld1q_f64((const float64_t *)hiaddr);
    return res;
}

FUNC_HIDDEN __m256d _mm256_range_pd_neon(__m256d a, __m256d b, int imm8)
{
    __m256d result_m256d;
    /* use -flax-vector-conversions to permit conversions between
    vectors with differing element types or numbers of subparts */

    RANGE_PD(result_m256d.vect_f64[0], a.vect_f64[0], b.vect_f64[0], imm8);
    RANGE_PD(result_m256d.vect_f64[1], a.vect_f64[1], b.vect_f64[1], imm8);

    return result_m256d;
}

FUNC_HIDDEN __m256d _mm256_mask_range_pd_neon(__m256d src, __mmask8 k, __m256d a, __m256d b, int imm8)
{
    __m256d result_m256d;
    result_m256d.vect_f128[0] = _mm_mask_range_pd(src.vect_f128[0], k, a.vect_f128[0], b.vect_f128[0], imm8);
    result_m256d.vect_f128[1] = _mm_mask_range_pd(src.vect_f128[1], k >> 0x2, a.vect_f128[1], b.vect_f128[1], imm8);
    return result_m256d;
}

FUNC_HIDDEN __m256d _mm256_maskz_range_pd_neon(__mmask8 k, __m256d a, __m256d b, int imm8)
{
    return _mm256_mask_range_pd_neon(_mm256_setzero_pd_neon(), k, a, b, imm8);
}

FUNC_HIDDEN __m256i _mm256_shuffle_epi32_neon(__m256i a, const int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_shuffle_epi32(a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_shuffle_epi32(a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shuffle_epi32_neon(__m256i src, __mmask8 k, __m256i a, _MM_PERM_ENUM imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_shuffle_epi32(src.vect_i128[0], k, a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_mask_shuffle_epi32(src.vect_i128[1], k >> 0x4, a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shuffle_epi32_neon(__mmask8 k, __m256i a, _MM_PERM_ENUM imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_shuffle_epi32(k, a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_maskz_shuffle_epi32(k >> 0x4, a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256 _mm256_shuffle_f32x4_neon(__m256 a, __m256 b, const int imm8)
{
    __m256 res;
    res.vect_f128[0] = m256_select4_f32x4(a, imm8);
    res.vect_f128[1] = m256_select4_f32x4(b, imm8 >> 1);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_shuffle_f32x4_neon(__m256 src, __mmask8 k, __m256 a, __m256 b, const int imm8)
{
    __m256 res = _mm256_shuffle_f32x4_neon(a, b, imm8);
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vect_k = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];
    flagK[0] = vtstq_u32(vect_k, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vect_k, 0x4), mask);
    res.vect_f32[0] = vbslq_f32(flagK[0], res.vect_f32[0], src.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(flagK[1], res.vect_f32[1], src.vect_f32[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_shuffle_f32x4_neon(__mmask8 k, __m256 a, __m256 b, const int imm8)
{
    return _mm256_mask_shuffle_f32x4_neon(_mm_setzero_f256_ps(), k, a, b, imm8);
}

FUNC_HIDDEN __m256d _mm256_shuffle_f64x2_neon(__m256d a, __m256d b, const int imm8)
{
    __m256d res;
    res.vect_f128[0] = m256_select4_f64x2(a, imm8);
    res.vect_f128[1] = m256_select4_f64x2(b, imm8 >> 1);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_shuffle_f64x2_neon(__m256d src, __mmask8 k, __m256d a, __m256d b, const int imm8)
{
    __m256d res = _mm256_shuffle_f64x2_neon(a, b, imm8);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vect_k = vdupq_n_u64(k);
    uint64x2_t flagK[0x2];
    flagK[0] = vtstq_u64(vect_k, mask);
    flagK[1] = vtstq_u64(vshrq_n_u64(vect_k, 0x2), mask);
    res.vect_f64[0] = vbslq_f64(flagK[0], res.vect_f64[0], src.vect_f64[0]);
    res.vect_f64[1] = vbslq_f64(flagK[1], res.vect_f64[1], src.vect_f64[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_shuffle_f64x2_neon(__mmask8 k, __m256d a, __m256d b, const int imm8)
{
    return _mm256_mask_shuffle_f64x2_neon(_mm_setzero_f256_pd(), k, a, b, imm8);
}

FUNC_HIDDEN __m256i _mm256_shuffle_i32x4_neon(__m256i a, __m256i b, const int imm8)
{
    __m256i res;
    res.vect_s32[0] = m256_select4_i32x4(a, imm8);
    res.vect_s32[1] = m256_select4_i32x4(b, imm8 >> 1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shuffle_i32x4_neon(__m256i src, __mmask8 k, __m256i a, __m256i b, const int imm8)
{
    __m256i res = _mm256_shuffle_i32x4_neon(a, b, imm8);
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vect_k = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];
    flagK[0] = vtstq_u32(vect_k, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vect_k, 0x4), mask);
    res.vect_s32[0] = vbslq_s32(flagK[0], res.vect_s32[0], src.vect_s32[0]);
    res.vect_s32[1] = vbslq_s32(flagK[1], res.vect_s32[1], src.vect_s32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shuffle_i32x4_neon(__mmask8 k, __m256i a, __m256i b, const int imm8)
{
    return _mm256_mask_shuffle_i32x4_neon(_mm_setzero_si256(), k, a, b, imm8);
}

FUNC_HIDDEN __m256i _mm256_shuffle_i64x2_neon(__m256i a, __m256i b, const int imm8)
{
    __m256i res;
    res.vect_s64[0] = m256_select4_i64x2(a, imm8);
    res.vect_s64[1] = m256_select4_i64x2(b, imm8 >> 1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shuffle_i64x2_neon(__m256i src, __mmask8 k, __m256i a, __m256i b, const int imm8)
{
    __m256i res = _mm256_shuffle_i64x2_neon(a, b, imm8);
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vect_k = vdupq_n_u64(k);
    uint64x2_t flagK[0x2];
    flagK[0] = vtstq_u64(vect_k, mask);
    flagK[1] = vtstq_u64(vshrq_n_u64(vect_k, 0x2), mask);
    res.vect_s64[0] = vbslq_s64(flagK[0], res.vect_s64[0], src.vect_s64[0]);
    res.vect_s64[1] = vbslq_s64(flagK[1], res.vect_s64[1], src.vect_s64[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shuffle_i64x2_neon(__mmask8 k, __m256i a, __m256i b, const int imm8)
{
    return _mm256_mask_shuffle_i64x2_neon(_mm_setzero_si256(), k, a, b, imm8);
}

FUNC_HIDDEN __m256i _mm256_mask_subs_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vect_k = vdupq_n_u16(k);
    uint16x8_t flagK[0x2];
    flagK[0] = vtstq_u16(vect_k, mask);
    flagK[1] = vtstq_u16(vshrq_n_u16(vect_k, 0x8), mask);
    res = _mm256_subs_epi16_neon(a, b);
    res.vect_s16[0] = vbslq_s16(flagK[0], res.vect_s16[0], src.vect_s16[0]);
    res.vect_s16[1] = vbslq_s16(flagK[1], res.vect_s16[1], src.vect_s16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_subs_epi16_neon(__mmask16 k, __m256i a, __m256i b)
{
    return _mm256_mask_subs_epi16_neon(_mm_setzero_si256(), k, a, b);
}

FUNC_HIDDEN __m256i _mm256_mask_subs_epi8_neon(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    uint8x16_t mask = vld1q_u8(g_mask_epi8);
    uint8x16_t vect_k[0x2];
    uint8x16_t flagK[0x2];
    vect_k[0] = vcombine_u8(vdup_n_u8(k & 0xff), vdup_n_u8((k >> 0x8) & 0xff));
    vect_k[1] = vcombine_u8(vdup_n_u8((k >> 0x10) & 0xff), vdup_n_u8((k >> 0x18) & 0xff));
    flagK[0] = vtstq_u8(vect_k[0], mask);
    flagK[1] = vtstq_u8(vect_k[1], mask);
    res = _mm256_subs_epi8_neon(a, b);
    res.vect_s8[0] = vbslq_s8(flagK[0], res.vect_s8[0], src.vect_s8[0]);
    res.vect_s8[1] = vbslq_s8(flagK[1], res.vect_s8[1], src.vect_s8[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_subs_epi8_neon(__mmask32 k, __m256i a, __m256i b)
{
    return _mm256_mask_subs_epi8_neon(_mm_setzero_si256(), k, a, b);
}

FUNC_HIDDEN __m256i _mm256_mask_subs_epu16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vect_k = vdupq_n_u16(k);
    uint16x8_t flagK[0x2];
    flagK[0] = vtstq_u16(vect_k, mask);
    flagK[1] = vtstq_u16(vshrq_n_u16(vect_k, 0x8), mask);
    res = _mm256_subs_epu16_neon(a, b);
    res.vect_u16[0] = vbslq_u16(flagK[0], res.vect_u16[0], src.vect_u16[0]);
    res.vect_u16[1] = vbslq_u16(flagK[1], res.vect_u16[1], src.vect_u16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_subs_epu16_neon(__mmask16 k, __m256i a, __m256i b)
{
    return _mm256_mask_subs_epu16_neon(_mm_setzero_si256(), k, a, b);
}

FUNC_HIDDEN __m256i _mm256_mask_subs_epu8_neon(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    uint8x16_t mask = vld1q_u8(g_mask_epi8);
    uint8x16_t vect_k[0x2];
    uint8x16_t flagK[0x2];
    vect_k[0] = vcombine_u8(vdup_n_u8(k & 0xff), vdup_n_u8((k >> 0x8) & 0xff));
    vect_k[1] = vcombine_u8(vdup_n_u8((k >> 0x10) & 0xff), vdup_n_u8((k >> 0x18) & 0xff));
    flagK[0] = vtstq_u8(vect_k[0], mask);
    flagK[1] = vtstq_u8(vect_k[1], mask);
    res = _mm256_subs_epu8_neon(a, b);
    res.vect_u8[0] = vbslq_u8(flagK[0], res.vect_u8[0], src.vect_u8[0]);
    res.vect_u8[1] = vbslq_u8(flagK[1], res.vect_u8[1], src.vect_u8[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_subs_epu8_neon(__mmask32 k, __m256i a, __m256i b)
{
    return _mm256_mask_subs_epu8_neon(_mm_setzero_si256(), k, a, b);
}

FUNC_HIDDEN __m256i _mm256_unpackhi_epi16_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_s16[0] = vzip2q_s16(a.vect_s16[0], b.vect_s16[0]);
    res.vect_s16[1] = vzip2q_s16(a.vect_s16[1], b.vect_s16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_unpackhi_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vect_k = vdupq_n_u16(k);
    uint16x8_t flagK[0x2];
    flagK[0] = vtstq_u16(vect_k, mask);
    flagK[1] = vtstq_u16(vshrq_n_u16(vect_k, 0x8), mask);
    res = _mm256_unpackhi_epi16_neon(a, b);
    res.vect_s16[0] = vbslq_s16(flagK[0], res.vect_s16[0], src.vect_s16[0]);
    res.vect_s16[1] = vbslq_s16(flagK[1], res.vect_s16[1], src.vect_s16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_unpackhi_epi16_neon(__mmask16 k, __m256i a, __m256i b)
{
    return _mm256_mask_unpackhi_epi16_neon(_mm_setzero_si256(), k, a, b);
}

FUNC_HIDDEN __m256i _mm256_mask_unpackhi_epi32_neon(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vect_k = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];
    flagK[0] = vtstq_u32(vect_k, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vect_k, 0x4), mask);
    res = _mm256_unpackhi_epi32_neon(a, b);
    res.vect_s32[0] = vbslq_s32(flagK[0], res.vect_s32[0], src.vect_s32[0]);
    res.vect_s32[1] = vbslq_s32(flagK[1], res.vect_s32[1], src.vect_s32[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_unpackhi_epi32_neon(__mmask8 k, __m256i a, __m256i b)
{
    return _mm256_mask_unpackhi_epi32_neon(_mm_setzero_si256(), k, a, b);
}

/* No floating-point exception when divided by zero */
__m256i _mm256_udiv_epi32(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_udiv_epi32(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_udiv_epi32(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

__m256i _mm256_udivrem_epi32(__m256i *mem_addr, __m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_udivrem_epi32((__m128i *)mem_addr, a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_udivrem_epi32((__m128i *)mem_addr + 1, a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_fpclass_pd_mask_neon(__m256d a, const int imm8)
{
    __mmask8 high;
    __mmask8 low;
    high = _mm_fpclass_pd_mask(a.vect_f128[1], imm8);
    low = _mm_fpclass_pd_mask(a.vect_f128[0], imm8);
    return ((high << 0x2) | low);
}

FUNC_HIDDEN __mmask8 _mm256_fpclass_ps_mask_neon(__m256 a, int imm8)
{
    __mmask8 high;
    __mmask8 low;
    high = _mm_fpclass_ps_mask(a.vect_f128[1], imm8);
    low = _mm_fpclass_ps_mask(a.vect_f128[0], imm8);
    return ((high << 0x4) | low);
}

FUNC_HIDDEN void _mm256_mask_store_ps_neon(void *mem_addr, __mmask8 k, __m256 a)
{
    _mm_mask_store_ps((float *)mem_addr, k, a.vect_f128[0]);
    _mm_mask_store_ps((float *)mem_addr + 0x4, k >> 0x4, a.vect_f128[1]);
}

FUNC_HIDDEN void _mm256_mask_storeu_epi16_neon(void *mem_addr, __mmask16 k, __m256i a)
{
    _mm_mask_storeu_epi16(mem_addr, k, a.vect_i128[0]);
    _mm_mask_storeu_epi16((int16_t *)mem_addr + 0x8, k >> 0x8, a.vect_i128[1]);
}

FUNC_HIDDEN void _mm256_storeu_epi16_neon(void *mem_addr, __m256i a)
{
    vst1q_s16((int16_t *)mem_addr, a.vect_s16[0]);
    vst1q_s16((int16_t *)mem_addr + 0x8, a.vect_s16[1]);
}

FUNC_HIDDEN void _mm256_mask_storeu_epi32_neon(void *mem_addr, __mmask8 k, __m256i a)
{
    _mm_mask_storeu_epi32(mem_addr, k, a.vect_i128[0]);
    _mm_mask_storeu_epi32((int32_t *)mem_addr + 0x4, k >> 0x4, a.vect_i128[1]);
}

FUNC_HIDDEN void _mm256_storeu_epi32_neon(void *mem_addr, __m256i a)
{
    vst1q_s32((int32_t *)mem_addr, a.vect_s32[0]);
    vst1q_s32((int32_t *)mem_addr + 0x4, a.vect_s32[1]);
}

FUNC_HIDDEN void _mm256_mask_storeu_epi64_neon(void *mem_addr, __mmask8 k, __m256i a)
{
    _mm_mask_storeu_epi64(mem_addr, k, a.vect_i128[0]);
    _mm_mask_storeu_epi64((int64_t *)mem_addr + 0x2, k >> 0x2, a.vect_i128[1]);
}

FUNC_HIDDEN void _mm256_storeu_epi64_neon(void *mem_addr, __m256i a)
{
    vst1q_s64((int64_t *)mem_addr, a.vect_s64[0]);
    vst1q_s64((int64_t *)mem_addr + 0x2, a.vect_s64[1]);
}

FUNC_HIDDEN void _mm256_mask_storeu_epi8_neon(void *mem_addr, __mmask32 k, __m256i a)
{
    _mm_mask_storeu_epi8(mem_addr, k, a.vect_i128[0]);
    _mm_mask_storeu_epi8((int8_t *)mem_addr + 0x10, k >> 0x10, a.vect_i128[1]);
}

FUNC_HIDDEN void _mm256_storeu_epi8_neon(void *mem_addr, __m256i a)
{
    vst1q_s8((int8_t *)mem_addr, a.vect_s8[0]);
    vst1q_s8((int8_t *)mem_addr + 0x10, a.vect_s8[1]);
}

FUNC_HIDDEN void _mm256_mask_storeu_pd_neon(void *mem_addr, __mmask8 k, __m256d a)
{
    _mm_mask_storeu_pd(mem_addr, k, a.vect_f128[0]);
    _mm_mask_storeu_pd((float64_t *)mem_addr + 0x2, k >> 0x2, a.vect_f128[1]);
}

FUNC_HIDDEN void _mm256_storeu_pd_neon(double *mem_addr, __m256d a)
{
    vst1q_f64((float64_t *)mem_addr, a.vect_f64[0]);
    vst1q_f64((float64_t *)mem_addr + 0x2, a.vect_f64[1]);
}

FUNC_HIDDEN void _mm256_mask_storeu_ps_neon(void *mem_addr, __mmask8 k, __m256 a)
{
    _mm_mask_storeu_ps(mem_addr, k, a.vect_f128[0]);
    _mm_mask_storeu_ps((float32_t *)mem_addr + 0x4, k >> 0x4, a.vect_f128[1]);
}

FUNC_HIDDEN void _mm256_storeu_ps_neon(float *mem_addr, __m256 a)
{
    vst1q_f32(mem_addr, a.vect_f32[0]);
    vst1q_f32(mem_addr + 0x4, a.vect_f32[1]);
}

FUNC_HIDDEN void _mm256_stream_pd_neon(double *mem_addr, __m256d a)
{
    vst1q_f64(mem_addr, a.vect_f64[0]);
    vst1q_f64(mem_addr + 0x2, a.vect_f64[1]);
}

FUNC_HIDDEN void _mm256_stream_ps_neon(float *mem_addr, __m256 a)
{
    vst1q_f32((float32_t *)mem_addr, a.vect_f32[0]);
    vst1q_f32((float32_t *)mem_addr + 0x4, a.vect_f32[1]);
}

FUNC_HIDDEN __m256i _mm256_avg_epu16_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_avg_epu16(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_avg_epu16(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_avg_epu16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    uint16x8_t vect_low_mask = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    uint16x8_t vect_high_mask = vtstq_u16(vdupq_n_u16(k >> 0x8), vld1q_u16(g_mask_epi16));
    res = _mm256_avg_epu16_neon(a, b);
    res.vect_u16[0] = vbslq_u16(vect_low_mask, res.vect_u16[0], src.vect_u16[0]);
    res.vect_u16[1] = vbslq_u16(vect_high_mask, res.vect_u16[1], src.vect_u16[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_avg_epu16_neon(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    res = _mm256_mask_avg_epu16_neon(_mm256_setzero_si256_neon(), k, a, b);
    return res;
}

FUNC_HIDDEN __m256i _mm256_avg_epu8_neon(__m256i a, __m256i b)
{
    __m256i res;
    res.vect_i128[0] = _mm_avg_epu8(a.vect_i128[0], b.vect_i128[0]);
    res.vect_i128[1] = _mm_avg_epu8(a.vect_i128[1], b.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_avg_epu8_neon(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    uint8x16_t vect_low_k = vcombine_u8(vdup_n_u8(k & 0xff), vdup_n_u8((k >> 0x8) & 0xff));
    uint8x16_t vect_high_k = vcombine_u8(vdup_n_u8((k >> 0x10) & 0xff), vdup_n_u8((k >> 0x18) & 0xff));
    uint8x16_t vect_low_mask = vtstq_u8(vect_low_k, vld1q_u8(g_mask_epi8));
    uint8x16_t vect_high_mask = vtstq_u8(vect_high_k, vld1q_u8(g_mask_epi8));
    res = _mm256_avg_epu8_neon(a, b);
    res.vect_u8[0] = vbslq_u8(vect_low_mask, res.vect_u8[0], src.vect_u8[0]);
    res.vect_u8[1] = vbslq_u8(vect_high_mask, res.vect_u8[1], src.vect_u8[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_avg_epu8_neon(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    res = _mm256_mask_avg_epu8_neon(_mm256_setzero_si256_neon(), k, a, b);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_mulhrs_epi16_neon(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    uint16x8_t vect_low_mask = vtstq_u16(vdupq_n_u16(k), vld1q_u16(g_mask_epi16));
    uint16x8_t vect_high_mask = vtstq_u16(vdupq_n_u16(k >> 0x8), vld1q_u16(g_mask_epi16));
    res = _mm256_mulhrs_epi16_neon(a, b);
    res.vect_s16[0] = vbslq_s16(vect_low_mask, res.vect_s16[0], src.vect_s16[0]);
    res.vect_s16[1] = vbslq_s16(vect_high_mask, res.vect_s16[1], src.vect_s16[1]);

    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_mulhrs_epi16_neon(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    res = _mm256_mask_mulhrs_epi16_neon(_mm256_setzero_si256_neon(), k, a, b);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shufflehi_epi16_neon(__m256i src, __mmask16 k, __m256i a, int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_shufflehi_epi16(src.vect_i128[0], k & 0xFF, a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_mask_shufflehi_epi16(src.vect_i128[1], (k >> 0x8) & 0xFF, a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shufflehi_epi16_neon(__mmask16 k, __m256i a, int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_shufflehi_epi16(k & 0xFF, a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_maskz_shufflehi_epi16((k >> 0x8) & 0xFF, a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shufflehi_epi16_neon(__m256i a, const int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_shufflehi_epi16(a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_shufflehi_epi16(a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shufflelo_epi16_neon(__m256i src, __mmask16 k, __m256i a, int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_shufflelo_epi16(src.vect_i128[0], k & 0xFF, a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_mask_shufflelo_epi16(src.vect_i128[1], (k >> 0x8) & 0xFF, a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shufflelo_epi16_neon(__mmask16 k, __m256i a, int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_shufflelo_epi16(k & 0xFF, a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_maskz_shufflelo_epi16((k >> 0x8) & 0xFF, a.vect_i128[1], imm8);

    int16_t tmp[0x10];
    vst1q_s16(tmp, res.vect_s16[0]);
    vst1q_s16(tmp + 0x8, res.vect_s16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shufflelo_epi16_neon(__m256i a, const int imm8)
{
    __m256i res;
    res.vect_i128[0] = _mm_shufflelo_epi16(a.vect_i128[0], imm8);
    res.vect_i128[1] = _mm_shufflelo_epi16(a.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN int _mm256_testc_pd_neon(__m256d a, __m256d b)
{
    __m256i tmp = { 0 };
    uint64_t tmpMemAddr[0x4];
    uint64_t mask = 0;
    uint64_t maskVal = 0;
    int cf = 0;
    int zf = 0;

    tmp.vect_u64[1] = vandq_u64((uint64x2_t)(a.vect_f64[1]), (uint64x2_t)(b.vect_f64[1]));
    vst1q_u64(tmpMemAddr, tmp.vect_u64[0]);
    vst1q_u64(tmpMemAddr + 0x2, tmp.vect_u64[1]);
    if ((tmpMemAddr[0] & (1ull << 0x3F)) == 0 && (tmpMemAddr[1] & (1ull << 0x3F)) == 0 &&
        (tmpMemAddr[0x2] & (1ull << 0x3F)) == 0 && (tmpMemAddr[0x3] & (1ull << 0x3F)) == 0) {
        zf = 1;
    }

    tmp.vect_u64[0] =
        vandq_u64(vreinterpretq_u64_u32(vmvnq_u32((uint32x4_t)(a.vect_f64[0]))), (uint64x2_t)(b.vect_f64[0]));
    tmp.vect_u64[1] =
        vandq_u64(vreinterpretq_u64_u32(vmvnq_u32((uint32x4_t)(a.vect_f64[1]))), (uint64x2_t)(b.vect_f64[1]));
    vst1q_u64(tmpMemAddr, tmp.vect_u64[0]);
    vst1q_u64(tmpMemAddr + 0x2, tmp.vect_u64[1]);
    if ((tmpMemAddr[0] & (1ull << 0x3F)) == 0 && (tmpMemAddr[1] & (1ull << 0x3F)) == 0 &&
        (tmpMemAddr[0x2] & (1ull << 0x3F)) == 0 && (tmpMemAddr[0x3] & (1ull << 0x3F)) == 0) {
        cf = 1;
    }

    mask = NZCV_MASK(0, 1, 1, 0);
    maskVal = NZCV_MASK_Z(zf) | NZCV_MASK_C(cf);
    NZCV_MASK_SET(mask, maskVal);
    return cf;
}

FUNC_HIDDEN int _mm256_testc_ps_neon(__m256 a, __m256 b)
{
    __m256i tmp;
    uint32_t tmpMemAddr[0x8];
    uint64_t mask = 0;
    uint64_t maskVal = 0;
    int cf = 0;
    int zf = 0;

    tmp.vect_u32[0] = vandq_u32(vreinterpretq_u32_f32(a.vect_f32[0]), vreinterpretq_u32_f32(b.vect_f32[0]));
    tmp.vect_u32[1] = vandq_u32(vreinterpretq_u32_f32(a.vect_f32[1]), vreinterpretq_u32_f32(b.vect_f32[1]));
    vst1q_u32(tmpMemAddr, tmp.vect_u32[0]);
    vst1q_u32(tmpMemAddr + 0x4, tmp.vect_u32[1]);
    if ((tmpMemAddr[0] & (1 << 0x1F)) == 0 && (tmpMemAddr[1] & (1 << 0x1F)) == 0 &&
        (tmpMemAddr[0x2] & (1 << 0x1F)) == 0 && (tmpMemAddr[0x3] & (1 << 0x1F)) == 0 &&
        (tmpMemAddr[0x4] & (1 << 0x1F)) == 0 && (tmpMemAddr[0x5] & (1 << 0x1F)) == 0 &&
        (tmpMemAddr[0x6] & (1 << 0x1F)) == 0 && (tmpMemAddr[0x7] & (1 << 0x1F)) == 0) {
        zf = 1;
    }

    tmp.vect_u32[0] = vandq_u32(vmvnq_u32(vreinterpretq_u32_f32(a.vect_f32[0])), vreinterpretq_u32_f32(b.vect_f32[0]));
    tmp.vect_u32[1] = vandq_u32(vmvnq_u32(vreinterpretq_u32_f32(a.vect_f32[1])), vreinterpretq_u32_f32(b.vect_f32[1]));
    vst1q_u32(tmpMemAddr, tmp.vect_u32[0]);
    vst1q_u32(tmpMemAddr + 0x4, tmp.vect_u32[1]);
    if ((tmpMemAddr[0] & (1 << 0x1F)) == 0 && (tmpMemAddr[1] & (1 << 0x1F)) == 0 &&
        (tmpMemAddr[0x2] & (1 << 0x1F)) == 0 && (tmpMemAddr[0x3] & (1 << 0x1F)) == 0 &&
        (tmpMemAddr[0x4] & (1 << 0x1F)) == 0 && (tmpMemAddr[0x5] & (1 << 0x1F)) == 0 &&
        (tmpMemAddr[0x6] & (1 << 0x1F)) == 0 && (tmpMemAddr[0x7] & (1 << 0x1F)) == 0) {
        cf = 1;
    }

    mask = NZCV_MASK(0, 1, 1, 0);
    maskVal = NZCV_MASK_Z(zf) | NZCV_MASK_C(cf);
    NZCV_MASK_SET(mask, maskVal);
    return cf;
}

FUNC_HIDDEN int _mm256_testc_si256_neon(__m256i a, __m256i b)
{
    __m256i tmp;
    int32_t tmpMemAddr[0x8];
    uint64_t mask = 0;
    uint64_t maskVal = 0;
    int cf = 0;
    int zf = 0;

    tmp.vect_s32[0] = vandq_s32(a.vect_s32[0], b.vect_s32[0]);
    tmp.vect_s32[1] = vandq_s32(a.vect_s32[1], b.vect_s32[1]);
    vst1q_s32(tmpMemAddr, tmp.vect_s32[0]);
    vst1q_s32(tmpMemAddr + 0x4, tmp.vect_s32[1]);
    if (tmpMemAddr[0] == 0 && tmpMemAddr[1] == 0 && tmpMemAddr[0x2] == 0 && tmpMemAddr[0x3] == 0 &&
        tmpMemAddr[0x4] == 0 && tmpMemAddr[0x5] == 0 && tmpMemAddr[0x6] == 0 && tmpMemAddr[0x7] == 0) {
        zf = 1;
    }
    tmp.vect_s32[0] = vandq_s32(vmvnq_s32(a.vect_s32[0]), b.vect_s32[0]);
    tmp.vect_s32[1] = vandq_s32(vmvnq_s32(a.vect_s32[1]), b.vect_s32[1]);
    vst1q_s32(tmpMemAddr, tmp.vect_s32[0]);
    vst1q_s32(tmpMemAddr + 0x4, tmp.vect_s32[1]);
    if (tmpMemAddr[0] == 0 && tmpMemAddr[1] == 0 && tmpMemAddr[0x2] == 0 && tmpMemAddr[0x3] == 0 &&
        tmpMemAddr[0x4] == 0 && tmpMemAddr[0x5] == 0 && tmpMemAddr[0x6] == 0 && tmpMemAddr[0x7] == 0) {
        cf = 1;
    }
    mask = NZCV_MASK(0, 1, 1, 0);
    maskVal = NZCV_MASK_Z(zf) | NZCV_MASK_C(cf);
    NZCV_MASK_SET(mask, maskVal);
    return cf;
}

int _mm256_testnzc_pd_neon(__m256d a, __m256d b)
{
    __m256i tmp;
    uint64_t tmpMemAddr[0x4];
    uint64_t mask = 0;
    uint64_t maskVal = 0;
    int cf = 0;
    int zf = 0;

    tmp.vect_u64[0] = vandq_u64((uint64x2_t)(a.vect_f64[0]), (uint64x2_t)(b.vect_f64[0]));
    tmp.vect_u64[1] = vandq_u64((uint64x2_t)(a.vect_f64[1]), (uint64x2_t)(b.vect_f64[1]));
    vst1q_u64(tmpMemAddr, tmp.vect_u64[0]);
    vst1q_u64(tmpMemAddr + 0x2, tmp.vect_u64[1]);
    if ((tmpMemAddr[0] & (1ull << 0x3F)) == 0 && (tmpMemAddr[1] & (1ull << 0x3F)) == 0 &&
        (tmpMemAddr[0x2] & (1ull << 0x3F)) == 0 && (tmpMemAddr[0x3] & (1ull << 0x3F)) == 0) {
        zf = 1;
    }

    tmp.vect_u64[0] =
        vandq_u64(vreinterpretq_u64_u32(vmvnq_u32((uint32x4_t)(a.vect_f64[0]))), (uint64x2_t)(b.vect_f64[0]));
    tmp.vect_u64[1] =
        vandq_u64(vreinterpretq_u64_u32(vmvnq_u32((uint32x4_t)(a.vect_f64[1]))), (uint64x2_t)(b.vect_f64[1]));
    vst1q_u64(tmpMemAddr, tmp.vect_u64[0]);
    vst1q_u64(tmpMemAddr + 0x2, tmp.vect_u64[1]);
    if ((tmpMemAddr[0] & (1ull << 0x3F)) == 0 && (tmpMemAddr[1] & (1ull << 0x3F)) == 0 &&
        (tmpMemAddr[0x2] & (1ull << 0x3F)) == 0 && (tmpMemAddr[0x3] & (1ull << 0x3F)) == 0) {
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

FUNC_HIDDEN int _mm256_testnzc_ps_neon(__m256 a, __m256 b)
{
    __m256i tmp;
    uint32_t tmpMemAddr[0x8];
    uint64_t mask = 0;
    uint64_t maskVal = 0;
    int cf = 0;
    int zf = 0;

    tmp.vect_u32[0] = vandq_u32(vreinterpretq_u32_f32(a.vect_f32[0]), vreinterpretq_u32_f32(b.vect_f32[0]));
    tmp.vect_u32[1] = vandq_u32(vreinterpretq_u32_f32(a.vect_f32[1]), vreinterpretq_u32_f32(b.vect_f32[1]));
    vst1q_u32(tmpMemAddr, tmp.vect_u32[0]);
    vst1q_u32(tmpMemAddr + 0x4, tmp.vect_u32[1]);
    if ((tmpMemAddr[0] & (1 << 0x1F)) == 0 && (tmpMemAddr[1] & (1 << 0x1F)) == 0 &&
        (tmpMemAddr[0x2] & (1 << 0x1F)) == 0 && (tmpMemAddr[0x3] & (1 << 0x1F)) == 0 &&
        (tmpMemAddr[0x4] & (1 << 0x1F)) == 0 && (tmpMemAddr[0x5] & (1 << 0x1F)) == 0 &&
        (tmpMemAddr[0x6] & (1 << 0x1F)) == 0 && (tmpMemAddr[0x7] & (1 << 0x1F)) == 0) {
        zf = 1;
    }

    tmp.vect_u32[0] = vandq_u32(vmvnq_u32(vreinterpretq_u32_f32(a.vect_f32[0])), vreinterpretq_u32_f32(b.vect_f32[0]));
    tmp.vect_u32[1] = vandq_u32(vmvnq_u32(vreinterpretq_u32_f32(a.vect_f32[1])), vreinterpretq_u32_f32(b.vect_f32[1]));
    vst1q_u32(tmpMemAddr, tmp.vect_u32[0]);
    vst1q_u32(tmpMemAddr + 0x4, tmp.vect_u32[1]);
    if ((tmpMemAddr[0] & (1 << 0x1F)) == 0 && (tmpMemAddr[1] & (1 << 0x1F)) == 0 &&
        (tmpMemAddr[0x2] & (1 << 0x1F)) == 0 && (tmpMemAddr[0x3] & (1 << 0x1F)) == 0 &&
        (tmpMemAddr[0x4] & (1 << 0x1F)) == 0 && (tmpMemAddr[0x5] & (1 << 0x1F)) == 0 &&
        (tmpMemAddr[0x6] & (1 << 0x1F)) == 0 && (tmpMemAddr[0x7] & (1 << 0x1F)) == 0) {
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

FUNC_HIDDEN int _mm256_testnzc_si256_neon(__m256i a, __m256i b)
{
    __m256i tmp;
    int32_t tmpMemAddr[0x8];
    uint64_t mask = 0;
    uint64_t maskVal = 0;
    int cf = 0;
    int zf = 0;

    tmp.vect_s32[0] = vandq_s32(a.vect_s32[0], b.vect_s32[0]);
    tmp.vect_s32[1] = vandq_s32(a.vect_s32[1], b.vect_s32[1]);
    vst1q_s32(tmpMemAddr, tmp.vect_s32[0]);
    vst1q_s32(tmpMemAddr + 0x4, tmp.vect_s32[1]);
    if (tmpMemAddr[0] == 0 && tmpMemAddr[1] == 0 && tmpMemAddr[0x2] == 0 && tmpMemAddr[0x3] == 0 &&
        tmpMemAddr[0x4] == 0 && tmpMemAddr[0x5] == 0 && tmpMemAddr[0x6] == 0 && tmpMemAddr[0x7] == 0) {
        zf = 1;
    }
    tmp.vect_s32[0] = vandq_s32(vmvnq_s32(a.vect_s32[0]), b.vect_s32[0]);
    tmp.vect_s32[1] = vandq_s32(vmvnq_s32(a.vect_s32[1]), b.vect_s32[1]);
    vst1q_s32(tmpMemAddr, tmp.vect_s32[0]);
    vst1q_s32(tmpMemAddr + 0x4, tmp.vect_s32[1]);
    if (tmpMemAddr[0] == 0 && tmpMemAddr[1] == 0 && tmpMemAddr[0x2] == 0 && tmpMemAddr[0x3] == 0 &&
        tmpMemAddr[0x4] == 0 && tmpMemAddr[0x5] == 0 && tmpMemAddr[0x6] == 0 && tmpMemAddr[0x7] == 0) {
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

FUNC_HIDDEN int _mm256_testz_pd_neon(__m256d a, __m256d b)
{
    __m256i tmp;
    uint64_t tmpMemAddr[0x4];
    uint64_t mask = 0;
    uint64_t maskVal = 0;
    int cf = 0;
    int zf = 0;

    tmp.vect_u64[0] = vandq_u64((uint64x2_t)(a.vect_f64[0]), (uint64x2_t)(b.vect_f64[0]));
    tmp.vect_u64[1] = vandq_u64((uint64x2_t)(a.vect_f64[1]), (uint64x2_t)(b.vect_f64[1]));
    vst1q_u64(tmpMemAddr, tmp.vect_u64[0]);
    vst1q_u64(tmpMemAddr + 0x2, tmp.vect_u64[1]);
    if ((tmpMemAddr[0] & (1ull << 0x3F)) == 0 && (tmpMemAddr[1] & (1ull << 0x3F)) == 0 &&
        (tmpMemAddr[0x2] & (1ull << 0x3F)) == 0 && (tmpMemAddr[0x3] & (1ull << 0x3F)) == 0) {
        zf = 1;
    }

    tmp.vect_u64[0] =
        vandq_u64(vreinterpretq_u64_u32(vmvnq_u32((uint32x4_t)(a.vect_f64[0]))), (uint64x2_t)(b.vect_f64[0]));
    tmp.vect_u64[1] =
        vandq_u64(vreinterpretq_u64_u32(vmvnq_u32((uint32x4_t)(a.vect_f64[1]))), (uint64x2_t)(b.vect_f64[1]));
    vst1q_u64(tmpMemAddr, tmp.vect_u64[0]);
    vst1q_u64(tmpMemAddr + 0x2, tmp.vect_u64[1]);
    if ((tmpMemAddr[0] & (1ull << 0x3F)) == 0 && (tmpMemAddr[1] & (1ull << 0x3F)) == 0 &&
        (tmpMemAddr[0x2] & (1ull << 0x3F)) == 0 && (tmpMemAddr[0x3] & (1ull << 0x3F)) == 0) {
        cf = 1;
    }

    mask = NZCV_MASK(0, 1, 1, 0);
    maskVal = NZCV_MASK_Z(zf) | NZCV_MASK_C(cf);
    NZCV_MASK_SET(mask, maskVal);
    return zf;
}

FUNC_HIDDEN int _mm256_testz_ps_neon(__m256 a, __m256 b)
{
    __m256i tmp;
    uint32_t tmpMemAddr[0x8];
    uint64_t mask = 0;
    uint64_t maskVal = 0;
    int cf = 0;
    int zf = 0;

    tmp.vect_u32[0] = vandq_u32(vreinterpretq_u32_f32(a.vect_f32[0]), vreinterpretq_u32_f32(b.vect_f32[0]));
    tmp.vect_u32[1] = vandq_u32(vreinterpretq_u32_f32(a.vect_f32[1]), vreinterpretq_u32_f32(b.vect_f32[1]));
    vst1q_u32(tmpMemAddr, tmp.vect_u32[0]);
    vst1q_u32(tmpMemAddr + 0x4, tmp.vect_u32[1]);
    if ((tmpMemAddr[0] & (1 << 0x1F)) == 0 && (tmpMemAddr[1] & (1 << 0x1F)) == 0 &&
        (tmpMemAddr[0x2] & (1 << 0x1F)) == 0 && (tmpMemAddr[0x3] & (1 << 0x1F)) == 0 &&
        (tmpMemAddr[0x4] & (1 << 0x1F)) == 0 && (tmpMemAddr[0x5] & (1 << 0x1F)) == 0 &&
        (tmpMemAddr[0x6] & (1 << 0x1F)) == 0 && (tmpMemAddr[0x7] & (1 << 0x1F)) == 0) {
        zf = 1;
    }

    tmp.vect_u32[0] = vandq_u32(vmvnq_u32(vreinterpretq_u32_f32(a.vect_f32[0])), vreinterpretq_u32_f32(b.vect_f32[0]));
    tmp.vect_u32[1] = vandq_u32(vmvnq_u32(vreinterpretq_u32_f32(a.vect_f32[1])), vreinterpretq_u32_f32(b.vect_f32[1]));
    vst1q_u32(tmpMemAddr, tmp.vect_u32[0]);
    vst1q_u32(tmpMemAddr + 0x4, tmp.vect_u32[1]);
    if ((tmpMemAddr[0] & (1 << 0x1F)) == 0 && (tmpMemAddr[1] & (1 << 0x1F)) == 0 &&
        (tmpMemAddr[0x2] & (1 << 0x1F)) == 0 && (tmpMemAddr[0x3] & (1 << 0x1F)) == 0 &&
        (tmpMemAddr[0x4] & (1 << 0x1F)) == 0 && (tmpMemAddr[0x5] & (1 << 0x1F)) == 0 &&
        (tmpMemAddr[0x6] & (1 << 0x1F)) == 0 && (tmpMemAddr[0x7] & (1 << 0x1F)) == 0) {
        cf = 1;
    }

    mask = NZCV_MASK(0, 1, 1, 0);
    maskVal = NZCV_MASK_Z(zf) | NZCV_MASK_C(cf);
    NZCV_MASK_SET(mask, maskVal);
    return zf;
}

FUNC_HIDDEN void _mm256_mask_cvtusepi16_storeu_epi8_neon(void *base_addr, __mmask16 k, __m256i a)
{
    _mm_mask_cvtusepi16_storeu_epi8(base_addr, k & 0x00ff, a.vect_i128[0]);
    _mm_mask_cvtusepi16_storeu_epi8((void *)((char *)base_addr + 0x8), (k >> 0x8) & 0x00ff, a.vect_i128[1]);
}

FUNC_HIDDEN void _mm256_mask_cvtusepi32_storeu_epi16_neon(void *base_addr, __mmask8 k, __m256i a)
{
    _mm_mask_cvtusepi32_storeu_epi16(base_addr, k, a.vect_i128[0]);
    _mm_mask_cvtusepi32_storeu_epi16((void *)((char *)base_addr + 0x8), k >> 0x4, a.vect_i128[1]);
}

FUNC_HIDDEN void _mm256_mask_cvtusepi32_storeu_epi8_neon(void *base_addr, __mmask8 k, __m256i a)
{
    _mm_mask_cvtusepi32_storeu_epi8(base_addr, k, a.vect_i128[0]);
    _mm_mask_cvtusepi32_storeu_epi8((void *)((char *)base_addr + 0x4), k >> 0x4, a.vect_i128[1]);
}

FUNC_HIDDEN void _mm256_mask_cvtusepi64_storeu_epi16_neon(void *base_addr, __mmask8 k, __m256i a)
{
    _mm_mask_cvtusepi64_storeu_epi16(base_addr, k, a.vect_i128[0]);
    _mm_mask_cvtusepi64_storeu_epi16((void *)((char *)base_addr + 0x4), k >> 0x2, a.vect_i128[1]);
}

FUNC_HIDDEN void _mm256_mask_cvtusepi64_storeu_epi32_neon(void *base_addr, __mmask8 k, __m256i a)
{
    _mm_mask_cvtusepi64_storeu_epi32(base_addr, k, a.vect_i128[0]);
    _mm_mask_cvtusepi64_storeu_epi32((void *)((char *)base_addr + 0x8), k >> 0x2, a.vect_i128[1]);
}

FUNC_HIDDEN void _mm256_mask_cvtusepi64_storeu_epi8_neon(void *base_addr, __mmask8 k, __m256i a)
{
    _mm_mask_cvtusepi64_storeu_epi8(base_addr, k, a.vect_i128[0]);
    _mm_mask_cvtusepi64_storeu_epi8((void *)((char *)base_addr + 0x2), k >> 0x2, a.vect_i128[1]);
}

FUNC_HIDDEN __m256d _mm256_getmant_pd_neon(__m256d a, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc)
{
    __m256d res;
    res.vect_f128[0] = _mm_getmant_pd(a.vect_f128[0], interv, sc);
    res.vect_f128[1] = _mm_getmant_pd(a.vect_f128[1], interv, sc);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_getmant_pd_neon(__m256d src, __mmask8 k, __m256d a, _MM_MANTISSA_NORM_ENUM interv,
    _MM_MANTISSA_SIGN_ENUM sc)
{
    __m256d res;
    res.vect_f128[0] = _mm_mask_getmant_pd(src.vect_f128[0], k, a.vect_f128[0], interv, sc);
    res.vect_f128[1] = _mm_mask_getmant_pd(src.vect_f128[1], k >> 0x2, a.vect_f128[1], interv, sc);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_getmant_pd_neon(__mmask8 k, __m256d a, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc)
{
    __m256d res;
    res.vect_f128[0] = _mm_maskz_getmant_pd(k, a.vect_f128[0], interv, sc);
    res.vect_f128[1] = _mm_maskz_getmant_pd(k >> 0x2, a.vect_f128[1], interv, sc);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_getmant_ps_neon(__m256 src, __mmask8 k, __m256 a, _MM_MANTISSA_NORM_ENUM interv,
    _MM_MANTISSA_SIGN_ENUM sc)
{
    __m256 res;
    res.vect_f128[0] = _mm_mask_getmant_ps(src.vect_f128[0], k, a.vect_f128[0], interv, sc);
    res.vect_f128[1] = _mm_mask_getmant_ps(src.vect_f128[1], k >> 0x4, a.vect_f128[1], interv, sc);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_getmant_ps_neon(__mmask8 k, __m256 a, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc)
{
    __m256 res;
    res.vect_f128[0] = _mm_maskz_getmant_ps(k, a.vect_f128[0], interv, sc);
    res.vect_f128[1] = _mm_maskz_getmant_ps(k >> 0x4, a.vect_f128[1], interv, sc);
    return res;
}

FUNC_HIDDEN __m128i _mm256_cvtepi16_epi8_neon(__m256i a)
{
    __m128i res;
    int8x8_t low = vmovn_s16(a.vect_s16[0]);
    int8x8_t high = vmovn_s16(a.vect_s16[1]);
    res.vect_s8 = vcombine_s8(low, high);
    return res;
}

FUNC_HIDDEN __m128i _mm256_cvtepi32_epi16_neon(__m256i a)
{
    __m128i res;
    int16x4_t low = vmovn_s32(a.vect_s32[0]);
    int16x4_t high = vmovn_s32(a.vect_s32[1]);
    res.vect_s16 = vcombine_s16(low, high);
    return res;
}

FUNC_HIDDEN __m256i _mm256_broadcast_i32x2_neon(__m128i a)
{
    __m256i res;
    __m128i tmp;
    tmp.vect_u64 = vcopyq_laneq_u64_inner(a.vect_u64, 1, a.vect_u64, 0);
    res.vect_u32[0] = tmp.vect_u32;
    res.vect_u32[1] = tmp.vect_u32;
    return res;
}

__m256 _mm256_exp10_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_exp10_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_exp10_ps(a.vect_f128[1]);
    return res;
}

__m256 _mm256_exp2_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_exp2_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_exp2_ps(a.vect_f128[1]);
    return res;
}

__m256 _mm256_clog_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_clog_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_clog_ps(a.vect_f128[1]);

    return res;
}

__m256d _mm256_cos_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_cos_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_cos_pd(a.vect_f128[1]);

    return res;
}

__m256 _mm256_cos_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_cos_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_cos_ps(a.vect_f128[1]);

    return res;
}

FUNC_HIDDEN __m256d _mm256_ceil_pd_neon(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_ceil_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_ceil_pd(a.vect_f128[1]);

    return res;
}

FUNC_HIDDEN __m256 _mm256_ceil_ps_neon(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_ceil_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_ceil_ps(a.vect_f128[1]);

    return res;
}

FUNC_HIDDEN __m128 _mm256_cvtpd_ps_neon(__m256d a)
{
    __m128 res;
    float32x2_t low = vcvt_f32_f64(a.vect_f64[0]);
    float32x2_t high = vcvt_f32_f64(a.vect_f64[1]);
    res.vect_f32 = vcombine_f32(low, high);

    return res;
}

FUNC_HIDDEN __m128i _mm256_cvtepi32_epi8_neon(__m256i a)
{
    __m128i res;

    uint8_t index[0x10] = {0x00, 0x02, 0x04, 0x06, 0x08, 0x0a, 0x0c, 0x0e,
                           0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80};
    res.vect_u8 = vqtbl2q_u8(vld2q_u8((const uint8_t *)a.vect_u8), vld1q_u8(index));

    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvtepi32_epi8_neon(__m128i src, __mmask8 k, __m256i a)
{
    __m128i res = _mm256_cvtepi32_epi8_neon(a);

    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t flag = vtst_u8(vdup_n_u8(k), vectMask);
    int8x8_t low = vbsl_s8(flag, vget_low_s8(res.vect_s8), vget_low_s8(src.vect_s8));
    int8x8_t high = vdup_n_s8(0);
    res.vect_s8 = vcombine_s8(low, high);

    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtepi32_epi8_neon(__mmask8 k, __m256i a)
{
    return _mm256_mask_cvtepi32_epi8_neon(_mm_setzero_si128(), k, a);
}

FUNC_HIDDEN __m128i _mm256_mask_cvtepi64_epi16_neon(__m128i src, __mmask8 k, __m256i a)
{
    __m128i res = _mm256_cvtepi64_epi16_neon(a);

    uint16x4_t vectMask = vld1_u16(g_mask_epi16);
    uint16x4_t flag = vtst_u16(vdup_n_u16(k), vectMask);
    int16x4_t low = vbsl_s16(flag, vget_low_s16(res.vect_s16), vget_low_s16(src.vect_s16));
    int16x4_t high = vdup_n_s16(0);
    res.vect_s16 = vcombine_s16(low, high);

    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtepi64_epi16_neon(__mmask8 k, __m256i a)
{
    return _mm256_mask_cvtepi64_epi16_neon(_mm_setzero_si128(), k, a);
}

FUNC_HIDDEN __m128i _mm256_mask_cvtepi64_epi32_neon(__m128i src, __mmask8 k, __m256i a)
{
    __m128i res = _mm256_cvtepi64_epi32_neon(a);

    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vectMask);
    res.vect_s32 = vbslq_s32(flag, res.vect_s32, src.vect_s32);

    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtepi64_epi32_neon(__mmask8 k, __m256i a)
{
    return _mm256_mask_cvtepi64_epi32_neon(_mm_setzero_si128(), k, a);
}

FUNC_HIDDEN __m128i _mm256_mask_cvtepi64_epi8_neon(__m128i src, __mmask8 k, __m256i a)
{
    __m128i res = _mm256_cvtepi64_epi8_neon(a);

    k = k | 0xF0;
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t flag = vtst_u8(vdup_n_u8(k), vectMask);
    int8x8_t low = vbsl_s8(flag, vget_low_s8(res.vect_s8), vget_low_s8(src.vect_s8));
    int8x8_t high = vdup_n_s8(0);
    res.vect_s8 = vcombine_s8(low, high);

    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtepi64_epi8_neon(__mmask8 k, __m256i a)
{
    return _mm256_mask_cvtepi64_epi8_neon(_mm_setzero_si128(), k, a);
}

FUNC_HIDDEN __m128i _mm256_maskz_extracti32x4_epi32_neon(__mmask8 k, __m256i a, int imm8)
{
    return _mm256_mask_extracti32x4_epi32(_mm_setzero_si128(), k, a, imm8);
}

FUNC_HIDDEN __m128i _mm256_maskz_extracti64x2_epi64_neon(__mmask8 k, __m256i a, int imm8)
{
    return _mm256_mask_extracti64x2_epi64(_mm_setzero_si128(), k, a, imm8);
}

FUNC_HIDDEN __m128i _mm256_cvttpd_epi32_neon(__m256d a)
{
    __m64 lo = _mm_cvttpd_pi32(a.vect_f128[0]);
    __m64 hi = _mm_cvttpd_pi32(a.vect_f128[1]);
    __m128i res;
    res.vect_s32 = vcombine_s32(lo.vect_s32, hi.vect_s32);
    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvttpd_epi32_neon(__m128i src, __mmask8 k, __m256d a)
{
    __m128i res = _mm256_cvttpd_epi32_neon(a);
    uint32x4_t vectMask = vtstq_u32(vld1q_u32(g_mask_epi32), vdupq_n_u32(k));
    res.vect_s32 = vbslq_s32(vectMask, res.vect_s32, src.vect_s32);
    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvttpd_epi32_neon(__mmask8 k, __m256d a)
{
    return _mm256_mask_cvttpd_epi32_neon(_mm_setzero_si128(), k, a);
}

FUNC_HIDDEN __m128i _mm256_cvttpd_epu32_neon(__m256d a)
{
    __m64 lo = cvttpd_pu32(a.vect_f128[0]);
    __m64 hi = cvttpd_pu32(a.vect_f128[1]);
    __m128i res;
    res.vect_u32 = vcombine_u32(lo.vect_u32, hi.vect_u32);
    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvttpd_epu32_neon(__m128i src, __mmask8 k, __m256d a)
{
    __m128i res = _mm256_cvttpd_epu32_neon(a);
    uint32x4_t vectMask = vtstq_u32(vld1q_u32(g_mask_epi32), vdupq_n_u32(k));
    res.vect_u32 = vbslq_u32(vectMask, res.vect_u32, src.vect_u32);
    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvttpd_epu32_neon(__mmask8 k, __m256d a)
{
    return _mm256_mask_cvttpd_epu32_neon(_mm_setzero_si128(), k, a);
}

FUNC_HIDDEN __m128i _mm256_maskz_cvt_roundps_ph_neon(__mmask8 k, __m256 a, int imm8)
{
    return _mm256_mask_cvt_roundps_ph(_mm_setzero_si128(), k, a, imm8);
}

FUNC_HIDDEN __m256i _mm256_abs_epi16_neon(__m256i a)
{
    __m256i res;
    res.vect_i128[0] = _mm_abs_epi16(a.vect_i128[0]);
    res.vect_i128[1] = _mm_abs_epi16(a.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_abs_epi16_neon(__m256i src, __mmask16 k, __m256i a)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_abs_epi16(src.vect_i128[0], k, a.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_abs_epi16(src.vect_i128[1], k >> 0x8, a.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_abs_epi16_neon(__mmask16 k, __m256i a)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_abs_epi16(k, a.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_abs_epi16(k >> 0x8, a.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_abs_epi32_neon(__m256i a)
{
    __m256i res;
    res.vect_i128[0] = _mm_abs_epi32(a.vect_i128[0]);
    res.vect_i128[1] = _mm_abs_epi32(a.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_abs_epi32_neon(__m256i src, __mmask8 k, __m256i a)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_abs_epi32(src.vect_i128[0], k, a.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_abs_epi32(src.vect_i128[1], k >> 0x4, a.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_abs_epi32_neon(__mmask8 k, __m256i a)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_abs_epi32(k, a.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_abs_epi32(k >> 0x4, a.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_abs_epi64_neon(__m256i a)
{
    __m256i res;
    res.vect_i128[0] = _mm_abs_epi64(a.vect_i128[0]);
    res.vect_i128[1] = _mm_abs_epi64(a.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_abs_epi64_neon(__m256i src, __mmask8 k, __m256i a)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_abs_epi64(src.vect_i128[0], k, a.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_abs_epi64(src.vect_i128[1], k >> 0x2, a.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_abs_epi64_neon(__mmask8 k, __m256i a)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_abs_epi64(k, a.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_abs_epi64(k >> 0x2, a.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_abs_epi8_neon(__m256i a)
{
    __m256i res;
    res.vect_i128[0] = _mm_abs_epi8(a.vect_i128[0]);
    res.vect_i128[1] = _mm_abs_epi8(a.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_abs_epi8_neon(__m256i src, __mmask32 k, __m256i a)
{
    __m256i res;
    res.vect_i128[0] = _mm_mask_abs_epi8(src.vect_i128[0], k, a.vect_i128[0]);
    res.vect_i128[1] = _mm_mask_abs_epi8(src.vect_i128[1], k >> 0x10, a.vect_i128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_abs_epi8_neon(__mmask32 k, __m256i a)
{
    __m256i res;
    res.vect_i128[0] = _mm_maskz_abs_epi8(k, a.vect_i128[0]);
    res.vect_i128[1] = _mm_maskz_abs_epi8(k >> 0x10, a.vect_i128[1]);
    return res;
}

__m256d _mm256_acos_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_acos_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_acos_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_acos_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_acos_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_acos_ps(a.vect_f128[1]);
    return res;
}

__m256d _mm256_acosh_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_acosh_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_acosh_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_acosh_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_acosh_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_acosh_ps(a.vect_f128[1]);
    return res;
}

__m256d _mm256_asin_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_asin_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_asin_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_asin_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_asin_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_asin_ps(a.vect_f128[1]);
    return res;
}

__m256d _mm256_asinh_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_asinh_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_asinh_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_asinh_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_asinh_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_asinh_ps(a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m128 _mm256_i64gather_ps_neon(float const * base_addr, __m256i vindex, const int scale)
{
    float32_t array[0x4];

    array[0] = *((float32_t const *)((char const *)base_addr + vgetq_lane_u64(vindex.vect_u64[0], 0) * scale));
    array[1] = *((float32_t const *)((char const *)base_addr + vgetq_lane_u64(vindex.vect_u64[0], 1) * scale));
    array[0x2] = *((float32_t const *)((char const *)base_addr + vgetq_lane_u64(vindex.vect_u64[1], 0) * scale));
    array[0x3] = *((float32_t const *)((char const *)base_addr + vgetq_lane_u64(vindex.vect_u64[1], 1) * scale));

    __m128 res;
    res.vect_f32 = vld1q_f32(array);
    return res;
}

__m256 _mm256_erf_ps(__m256 a)
{
    a.vect_f128[0] = _mm_erf_ps(a.vect_f128[0]);
    a.vect_f128[1] = _mm_erf_ps(a.vect_f128[1]);

    return a;
}

__m256d _mm256_erf_pd(__m256d a)
{
    a.vect_f128[0] = _mm_erf_pd(a.vect_f128[0]);
    a.vect_f128[1] = _mm_erf_pd(a.vect_f128[1]);

    return a;
}

__m256 _mm256_erfc_ps(__m256 a)
{
    a.vect_f128[0] = _mm_erfc_ps(a.vect_f128[0]);
    a.vect_f128[1] = _mm_erfc_ps(a.vect_f128[1]);

    return a;
}

__m256d _mm256_erfc_pd(__m256d a)
{
    a.vect_f128[0] = _mm_erfc_pd(a.vect_f128[0]);
    a.vect_f128[1] = _mm_erfc_pd(a.vect_f128[1]);

    return a;
}

FUNC_HIDDEN __m128 _mm256_cvtepi64_ps_neon(__m256i a)
{
    float32_t pb[0x4];

    pb[0] = (float32_t)vgetq_lane_s64(a.vect_s64[0], 0);
    pb[1] = (float32_t)vgetq_lane_s64(a.vect_s64[0], 1);
    pb[0x2] = (float32_t)vgetq_lane_s64(a.vect_s64[1], 0);
    pb[0x3] = (float32_t)vgetq_lane_s64(a.vect_s64[1], 1);

    __m128 res;
    res.vect_f32 = vld1q_f32(pb);
    return res;
}

FUNC_HIDDEN __m128 _mm256_mask_cvtepi64_ps_neon(__m128 src, __mmask8 k, __m256i a)
{
    __m128 res = _mm256_cvtepi64_ps_neon(a);

    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vectMask);

    res.vect_f32 = vbslq_f32(flag, res.vect_f32, src.vect_f32);
    return res;
}

FUNC_HIDDEN __m128 _mm256_maskz_cvtepi64_ps_neon(__mmask8 k, __m256i a)
{
    return _mm256_mask_cvtepi64_ps_neon(_mm_setzero_ps(), k, a);
}

FUNC_HIDDEN __m128i _mm256_cvtusepi16_epi8_neon(__m256i a)
{
    __m128i res;
    res.vect_u8 = vqmovnq_u16(a.vect_u16[0], a.vect_u16[1]);

    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvtusepi16_epi8_neon(__m128i src, __mmask16 k, __m256i a)
{
    __m128i res;
    __m128i tmp = _mm256_cvtusepi16_epi8_neon(a);
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    uint8x16_t vect_k = vcombine_u8(vdup_n_u8(k), vdup_n_u8(k >> 0x8));
    uint8x16_t flag = vtstq_u8(vect_k, vectMask);
    res.vect_u8 = vbslq_u8(flag, tmp.vect_u8, src.vect_u8);

    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtusepi16_epi8_neon(__mmask16 k, __m256i a)
{
    __m128i res;
    __m128i zero;
    zero.vect_u8 = vdupq_n_u8(0);
    res = _mm256_mask_cvtusepi16_epi8_neon(zero, k, a);

    return res;
}

FUNC_HIDDEN __m128i _mm256_cvtusepi32_epi16_neon(__m256i a)
{
    __m128i res;
    res.vect_u16 = vqmovnq_u32(a.vect_u32[0], a.vect_u32[1]);

    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvtusepi32_epi16_neon(__m128i src, __mmask8 k, __m256i a)
{
    __m128i res;
    __m128i tmp = _mm256_cvtusepi32_epi16_neon(a);
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    uint16x8_t flag = vtstq_u16(vdupq_n_u16(k), vectMask);
    res.vect_u16 = vbslq_u16(flag, tmp.vect_u16, src.vect_u16);

    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtusepi32_epi16_neon(__mmask8 k, __m256i a)
{
    __m128i res;
    __m128i zero;
    zero.vect_u16 = vdupq_n_u16(0);
    res = _mm256_mask_cvtusepi32_epi16_neon(zero, k, a);

    return res;
}

FUNC_HIDDEN __m128i _mm256_cvtusepi32_epi8_neon(__m256i a)
{
    __m128i res;
    res.vect_u16 = vqmovnq_u32(a.vect_u32[0], a.vect_u32[1]);
    res = _mm_cvtusepi16_epi8(res);

    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvtusepi32_epi8_neon(__m128i src, __mmask8 k, __m256i a)
{
    __m128i res;
    __m128i tmp = _mm256_cvtusepi32_epi8_neon(a);
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    uint8x16_t flag = vtstq_u8(vdupq_n_u8(k), vectMask);
    res.vect_u8 = vbslq_u8(flag, tmp.vect_u8, src.vect_u8);
    res.vect_u64 = vsetq_lane_u64(0, res.vect_u64, 1);

    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtusepi32_epi8_neon(__mmask8 k, __m256i a)
{
    __m128i res;
    __m128i zero;
    zero.vect_u32 = vdupq_n_u32(0);
    res = _mm256_mask_cvtusepi32_epi8_neon(zero, k, a);

    return res;
}

FUNC_HIDDEN __m128i _mm256_cvtusepi64_epi32_neon(__m256i a)
{
    __m128i res;
    res.vect_u32 = vqmovnq_u64(a.vect_u64[0], a.vect_u64[1]);

    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvtusepi64_epi32_neon(__m128i src, __mmask8 k, __m256i a)
{
    __m128i res;
    __m128i tmp = _mm256_cvtusepi64_epi32_neon(a);
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vectMask);
    res.vect_u32 = vbslq_u32(flag, tmp.vect_u32, src.vect_u32);

    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtusepi64_epi32_neon(__mmask8 k, __m256i a)
{
    __m128i res;
    __m128i zero;
    zero.vect_u64 = vdupq_n_u64(0);
    res = _mm256_mask_cvtusepi64_epi32_neon(zero, k, a);

    return res;
}

FUNC_HIDDEN __m128i _mm256_cvtusepi64_epi16_neon(__m256i a)
{
    __m128i res;
    res.vect_u32 = vqmovnq_u64(a.vect_u64[0], a.vect_u64[1]);
    res = _mm_cvtusepi32_epi16(res);

    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvtusepi64_epi16_neon(__m128i src, __mmask8 k, __m256i a)
{
    __m128i res = _mm256_cvtusepi64_epi16_neon(a);
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    uint16x8_t flag = vtstq_u16(vdupq_n_u16(k), vectMask);
    res.vect_u16 = vbslq_u16(flag, res.vect_u16, src.vect_u16);
    res.vect_u64 = vsetq_lane_u64(0, res.vect_u64, 1);

    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtusepi64_epi16_neon(__mmask8 k, __m256i a)
{
    __m128i res;
    __m128i zero;
    zero.vect_u64 = vdupq_n_u64(0);
    res = _mm256_mask_cvtusepi64_epi16_neon(zero, k, a);

    return res;
}

FUNC_HIDDEN __m128i _mm256_cvtusepi64_epi8_neon(__m256i a)
{
    __m128i res;
    __m128i zero;
    zero.vect_u32 = vdupq_n_u32(0);
    res.vect_u32 = vqmovnq_u64(a.vect_u64[0], a.vect_u64[1]);
    res.vect_u16 = vqmovnq_u32(res.vect_u32, zero.vect_u32);
    res.vect_u8 = vqmovnq_u16(res.vect_u16, zero.vect_u16);

    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvtusepi64_epi8_neon(__m128i src, __mmask8 k, __m256i a)
{
    __m128i res;
    __m128i tmp = _mm256_cvtusepi64_epi8_neon(a);
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    uint8x16_t flag = vtstq_u8(vdupq_n_u8(k), vectMask);
    tmp.vect_u8 = vbslq_u8(flag, tmp.vect_u8, src.vect_u8);
    res.vect_u32 = vdupq_n_u32(0);
    res.vect_u32 = vcopyq_laneq_u32_inner(res.vect_u32, 0, tmp.vect_u32, 0);

    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtusepi64_epi8_neon(__mmask8 k, __m256i a)
{
    __m128i res;
    __m128i zero;
    zero.vect_u64 = vdupq_n_u64(0);
    res = _mm256_mask_cvtusepi64_epi8_neon(zero, k, a);

    return res;
}

__m256d _mm256_invcbrt_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_invcbrt_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_invcbrt_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_invcbrt_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_invcbrt_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_invcbrt_ps(a.vect_f128[1]);
    return res;
}

__m256d _mm256_invsqrt_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_invsqrt_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_invsqrt_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_invsqrt_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_invsqrt_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_invsqrt_ps(a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m128i _mm256_cvtsepi16_epi8_neon(__m256i a)
{
    __m128i tmpLow = _mm_cvtsepi16_epi8(a.vect_i128[0]);
    __m128i tmpHigh = _mm_cvtsepi16_epi8(a.vect_i128[1]);
    __m128i res;
    res.vect_s8 = vcombine_s8(vget_low_s8(tmpLow.vect_s8), vget_low_s8(tmpHigh.vect_s8));
    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvtsepi16_epi8_neon(__m128i src, __mmask16 k, __m256i a)
{
    __m128i res = _mm256_cvtsepi16_epi8_neon(a);

    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    uint8x16_t vect_k = vcombine_u8(vdup_n_u8(k & 0xff), vdup_n_u8((k >> 0x8) & 0xff));
    uint8x16_t flag = vtstq_u8(vect_k, vectMask);
    res.vect_s8 = vbslq_s8(flag, res.vect_s8, src.vect_s8);
    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtsepi16_epi8_neon(__mmask16 k, __m256i a)
{
    __m128i tmp;
    tmp.vect_s8 = vdupq_n_s8(0);
    return _mm256_mask_cvtsepi16_epi8_neon(tmp, k, a);
}

FUNC_HIDDEN __m128i _mm256_cvtsepi32_epi16_neon(__m256i a)
{
    __m128i tmpLow = _mm_cvtsepi32_epi16(a.vect_i128[0]);
    __m128i tmpHigh = _mm_cvtsepi32_epi16(a.vect_i128[1]);
    __m128i res;
    res.vect_s16 = vcombine_s16(vget_low_s16(tmpLow.vect_s16), vget_low_s16(tmpHigh.vect_s16));
    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvtsepi32_epi16_neon(__m128i src, __mmask8 k, __m256i a)
{
    __m128i res = _mm256_cvtsepi32_epi16_neon(a);
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t flag = vtstq_u16(vdupq_n_u16(k), mask);
    res.vect_s16 = vbslq_s16(flag, res.vect_s16, src.vect_s16);
    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtsepi32_epi16_neon(__mmask8 k, __m256i a)
{
    __m128i tmp;
    tmp.vect_s16 = vdupq_n_s16(0);
    return _mm256_mask_cvtsepi32_epi16_neon(tmp, k, a);
}

FUNC_HIDDEN __m128i _mm256_cvtsepi32_epi8_neon(__m256i a)
{
    __m128i res;
    res.vect_s32 = vsetq_lane_s32(vgetq_lane_s32(_mm_cvtsepi32_epi8(a.vect_i128[1]).vect_s32, 0),
        _mm_cvtsepi32_epi8(a.vect_i128[0]).vect_s32, 1);
    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvtsepi32_epi8_neon(__m128i src, __mmask8 k, __m256i a)
{
    __m128i res = _mm256_cvtsepi32_epi8_neon(a);
    uint8x16_t vectMask = vld1q_u8(g_mask_epi8);
    uint8x16_t vect_k = vcombine_u8(vdup_n_u8(k), vdup_n_u8(0xff));
    uint8x16_t flag = vtstq_u8(vect_k, vectMask);
    res.vect_s8 = vbslq_s8(flag, res.vect_s8, src.vect_s8);
    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtsepi32_epi8_neon(__mmask8 k, __m256i a)
{
    __m128i tmp;
    tmp.vect_s8 = vdupq_n_s8(0);
    return _mm256_mask_cvtsepi32_epi8_neon(tmp, k, a);
}

__m256d _mm256_cbrt_pd(__m256d a)
{
    __m256d res;

    res.vect_f128[0] = _mm_cbrt_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_cbrt_pd(a.vect_f128[1]);

    return res;
}

__m256 _mm256_cbrt_ps(__m256 a)
{
    __m256 res;

    res.vect_f128[0] = _mm_cbrt_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_cbrt_ps(a.vect_f128[1]);

    return res;
}

__m256d _mm256_hypot_pd(__m256d a, __m256d b)
{
    __m256d res;

    res.vect_f128[0] = _mm_hypot_pd(a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_hypot_pd(a.vect_f128[1], b.vect_f128[1]);

    return res;
}

__m256 _mm256_hypot_ps(__m256 a, __m256 b)
{
    __m256 res;

    res.vect_f128[0] = _mm_hypot_ps(a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_hypot_ps(a.vect_f128[1], b.vect_f128[1]);

    return res;
}

__m256 _mm256_cosh_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_cosh_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_cosh_ps(a.vect_f128[1]);
    return res;
}

__m256d _mm256_cosh_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_cosh_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_cosh_pd(a.vect_f128[1]);
    return res;
}

/*  sae parameter is not supported in this function */
FUNC_HIDDEN __m128i _mm256_cvtps_ph_neon(__m256 a, int sae)
{
    (void)sae;
    __m128i res;
    __m128i temp_1;
    __m128i temp_2;
    temp_1 = _mm_cvtps_ph(a.vect_f128[0], sae);
    temp_2 = _mm_cvtps_ph(a.vect_f128[1], sae);
    res.vect_u64 = vzip1q_u64(temp_1.vect_u64, temp_2.vect_u64);
    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvtps_ph_neon(__m128i src, __mmask8 k, __m256 a, int imm8)
{
    __m128i res;
    __m128i tmp;
    res = _mm_mask_cvtps_ph(src, k, a.vect_f128[0], imm8);
    src.vect_u64 = vzip2q_u64(src.vect_u64, src.vect_u64);
    tmp = _mm_mask_cvtps_ph(src, k >> 0x4, a.vect_f128[1], imm8);
    res.vect_u64 = vzip1q_u64(res.vect_u64, tmp.vect_u64);
    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtps_ph_neon(__mmask8 k, __m256 a, int imm8)
{
    return _mm256_mask_cvtps_ph_neon(_mm_setzero_si128(), k, a, imm8);
}

__m256d _mm256_atan_pd(__m256d a)
{
    __m256d res;

    res.vect_f128[0] = _mm_atan_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_atan_pd(a.vect_f128[1]);

    return res;
}

__m256 _mm256_atan_ps(__m256 a)
{
    __m256 res;

    res.vect_f128[0] = _mm_atan_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_atan_ps(a.vect_f128[1]);

    return res;
}

__m256d _mm256_atan2_pd(__m256d a, __m256d b)
{
    __m256d res;

    res.vect_f128[0] = _mm_atan2_pd(a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_atan2_pd(a.vect_f128[1], b.vect_f128[1]);

    return res;
}

__m256 _mm256_atan2_ps(__m256 a, __m256 b)
{
    __m256 res;

    res.vect_f128[0] = _mm_atan2_ps(a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_atan2_ps(a.vect_f128[1], b.vect_f128[1]);

    return res;
}

FUNC_HIDDEN __m128i _mm256_cvtsepi64_epi16_neon(__m256i a)
{
    __m256i tmp;
    tmp.vect_i128[0] = _mm_cvtsepi64_epi16(a.vect_i128[0]);
    tmp.vect_i128[1] = _mm_cvtsepi64_epi16(a.vect_i128[1]);

    tmp.vect_u32[0] = vcopyq_laneq_u32_inner(tmp.vect_u32[0], 1, tmp.vect_u32[1], 0);

    return tmp.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_mask_cvtsepi64_epi16_neon(__m128i src, __mmask8 k, __m256i a)
{
    uint16x8_t flag;
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    uint16x8_t vectImm = vdupq_n_u16(k | 0xf0);
    flag = vtstq_u16(vectImm, vectMask);

    __m128i res;
    res = _mm256_cvtsepi64_epi16_neon(a);
    res.vect_s16 = vbslq_s16(flag, res.vect_s16, src.vect_s16);

    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtsepi64_epi16_neon(__mmask8 k, __m256i a)
{
    return _mm256_mask_cvtsepi64_epi16_neon(_mm_setzero_si128(), k, a);
}

FUNC_HIDDEN __m128i _mm256_cvtsepi64_epi32_neon(__m256i a)
{
    __m256i tmp = { 0 };
    tmp.vect_i128[0] = _mm_cvtsepi64_epi32(a.vect_i128[0]);
    tmp.vect_i128[1] = _mm_cvtsepi64_epi32(a.vect_i128[1]);

    __m128i res = { 0 };
    res.vect_u64 = vcopyq_laneq_u64_inner(res.vect_u64, 0, tmp.vect_u64[0], 0);
    res.vect_u64 = vcopyq_laneq_u64_inner(res.vect_u64, 1, tmp.vect_u64[1], 0);

    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvtsepi64_epi32_neon(__m128i src, __mmask8 k, __m256i a)
{
    __m128i high = { 0 };
    high.vect_u64 = vcopyq_laneq_u64_inner(high.vect_u64, 0, src.vect_u64, 1);

    __m256i tmp = { 0 };
    tmp.vect_i128[0] = _mm_mask_cvtsepi64_epi32(src, k, a.vect_i128[0]);
    tmp.vect_i128[1] = _mm_mask_cvtsepi64_epi32(high, k >> 0x2, a.vect_i128[1]);

    __m128i res = { 0 };
    res.vect_u64 = vcopyq_laneq_u64_inner(res.vect_u64, 0, tmp.vect_u64[0], 0);
    res.vect_u64 = vcopyq_laneq_u64_inner(res.vect_u64, 1, tmp.vect_u64[1], 0);

    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtsepi64_epi32_neon(__mmask8 k, __m256i a)
{
    return _mm256_mask_cvtsepi64_epi32_neon(_mm_setzero_si128(), k, a);
}

FUNC_HIDDEN __m128i _mm256_cvtsepi64_epi8_neon(__m256i a)
{
    __m256i tmp;
    tmp.vect_i128[0] = _mm_cvtsepi64_epi8(a.vect_i128[0]);
    tmp.vect_i128[1] = _mm_cvtsepi64_epi8(a.vect_i128[1]);

    tmp.vect_u16[0] = vcopyq_laneq_u16_inner(tmp.vect_u16[0], 1, tmp.vect_u16[1], 0);

    return tmp.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_mask_cvtsepi64_epi8_neon(__m128i src, __mmask8 k, __m256i a)
{
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t t_lo = vtst_u8(vdup_n_u8(k | 0xf0), vectMask);
    uint8x8_t t_hi = vtst_u8(vdup_n_u8(0xff), vectMask);
    uint8x16_t flag = vcombine_u8(t_lo, t_hi);

    __m128i res;
    res = _mm256_cvtsepi64_epi8_neon(a);
    res.vect_s8 = vbslq_s8(flag, res.vect_s8, src.vect_s8);

    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtsepi64_epi8_neon(__mmask8 k, __m256i a)
{
    return _mm256_mask_cvtsepi64_epi8_neon(_mm_setzero_si128(), k, a);
}

__m256d _mm256_atanh_pd(__m256d a)
{
    __m256d res;

    res.vect_f128[0] = _mm_atanh_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_atanh_pd(a.vect_f128[1]);

    return res;
}

__m256 _mm256_atanh_ps(__m256 a)
{
    __m256 res;

    res.vect_f128[0] = _mm_atanh_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_atanh_ps(a.vect_f128[1]);

    return res;
}

__m256d _mm256_pow_pd(__m256d a, __m256d b)
{
    a.vect_f128[0] = _mm_pow_pd(a.vect_f128[0], b.vect_f128[0]);
    a.vect_f128[1] = _mm_pow_pd(a.vect_f128[1], b.vect_f128[1]);
    return a;
}

__m256 _mm256_pow_ps(__m256 a, __m256 b)
{
    a.vect_f128[0] = _mm_pow_ps(a.vect_f128[0], b.vect_f128[0]);
    a.vect_f128[1] = _mm_pow_ps(a.vect_f128[1], b.vect_f128[1]);
    return a;
}

FUNC_HIDDEN __m128i _mm256_i64gather_epi32_neon(int const * base_addr, __m256i vindex, const int scale)
{
    int64_t addr[0x4];
    __m128i res;
    res.vect_s32 = vdupq_n_s32(0);
    addr[0] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[1] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    res.vect_s32 = vld1q_lane_s32((const int32_t *)addr[0], res.vect_s32, 0);
    res.vect_s32 = vld1q_lane_s32((const int32_t *)addr[1], res.vect_s32, 1);
    res.vect_s32 = vld1q_lane_s32((const int32_t *)addr[0x2], res.vect_s32, 0x2);
    res.vect_s32 = vld1q_lane_s32((const int32_t *)addr[0x3], res.vect_s32, 0x3);
    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_i64gather_epi32_neon(__m128i src, int const * base_addr, __m256i vindex, __m128i mask,
    const int scale)
{
    int64_t addr[0x4];
    __m128i res;
    res.vect_s32 = vdupq_n_s32(0);
    uint32x4_t flagK = vtstq_u32(mask.vect_u32, vld1q_u32(g_mask_i64_256_gather_epi32));

    addr[0] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[1] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    res.vect_s32 = vld1q_lane_s32((const int32_t *)addr[0], res.vect_s32, 0);
    res.vect_s32 = vld1q_lane_s32((const int32_t *)addr[1], res.vect_s32, 1);
    res.vect_s32 = vld1q_lane_s32((const int32_t *)addr[0x2], res.vect_s32, 0x2);
    res.vect_s32 = vld1q_lane_s32((const int32_t *)addr[0x3], res.vect_s32, 0x3);
    res.vect_s32 = vbslq_s32(flagK, res.vect_s32, src.vect_s32);
    return res;
}

FUNC_HIDDEN __m128i _mm256_mmask_i64gather_epi32_neon(__m128i src, __mmask8 k, __m256i vindex, void const * base_addr, const int scale)
{
    int64_t addr[0x4];
    __m128i res;
    res.vect_s32 = vdupq_n_s32(0);
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vect_k = vdupq_n_u32(k);
    uint32x4_t flagK = vtstq_u32(vect_k, mask);

    addr[0] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 0) * scale;
    addr[1] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[0], 1) * scale;
    addr[0x2] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 0) * scale;
    addr[0x3] = (int64_t)base_addr + vgetq_lane_s64(vindex.vect_s64[1], 1) * scale;
    res.vect_s32 = vld1q_lane_s32((const int32_t *)addr[0], res.vect_s32, 0);
    res.vect_s32 = vld1q_lane_s32((const int32_t *)addr[1], res.vect_s32, 1);
    res.vect_s32 = vld1q_lane_s32((const int32_t *)addr[0x2], res.vect_s32, 0x2);
    res.vect_s32 = vld1q_lane_s32((const int32_t *)addr[0x3], res.vect_s32, 0x3);
    res.vect_s32 = vbslq_s32(flagK, res.vect_s32, src.vect_s32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_scalef_pd_neon(__m256d a, __m256d b)
{
    __m256d res;
    res.vect_f128[0] = _mm_scalef_pd(a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_scalef_pd(a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_scalef_pd_neon(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    res.vect_f128[0] = _mm_mask_scalef_pd(src.vect_f128[0], k, a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_mask_scalef_pd(src.vect_f128[1], k >> 0x2, a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_scalef_pd_neon(__mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    res.vect_f128[0] = _mm_maskz_scalef_pd(k, a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_maskz_scalef_pd(k >> 0x2, a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_scalef_ps_neon(__m256 a, __m256 b)
{
    __m256 res;
    res.vect_f128[0] = _mm_scalef_ps(a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_scalef_ps(a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_scalef_ps_neon(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    res.vect_f128[0] = _mm_mask_scalef_ps(src.vect_f128[0], k, a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_mask_scalef_ps(src.vect_f128[1], k >> 0x4, a.vect_f128[1], b.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_scalef_ps_neon(__mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    res.vect_f128[0] = _mm_maskz_scalef_ps(k, a.vect_f128[0], b.vect_f128[0]);
    res.vect_f128[1] = _mm_maskz_scalef_ps(k >> 0x4, a.vect_f128[1], b.vect_f128[1]);
    return res;
}

__m256d _mm256_log_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_log_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_log_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_log_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_log_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_log_ps(a.vect_f128[1]);
    return res;
}

__m256d _mm256_log10_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_log10_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_log10_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_log10_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_log10_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_log10_ps(a.vect_f128[1]);
    return res;
}

__m256d _mm256_log1p_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_log1p_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_log1p_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_log1p_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_log1p_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_log1p_ps(a.vect_f128[1]);
    return res;
}

__m256d _mm256_log2_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_log2_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_log2_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_log2_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_log2_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_log2_ps(a.vect_f128[1]);
    return res;
}

__m256d _mm256_sin_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_sin_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_sin_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_sin_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_sin_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_sin_ps(a.vect_f128[1]);
    return res;
}

__m256d _mm256_sincos_pd(__m256d *mem_addr, __m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_sincos_pd((__m128d *)mem_addr, a.vect_f128[0]);
    res.vect_f128[1] = _mm_sincos_pd((__m128d *)mem_addr + 1, a.vect_f128[1]);
    return res;
}

__m256 _mm256_sincos_ps(__m256 *mem_addr, __m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_sincos_ps((__m128 *)mem_addr, a.vect_f128[0]);
    res.vect_f128[1] = _mm_sincos_ps((__m128 *)mem_addr + 1, a.vect_f128[1]);
    return res;
}

__m256d _mm256_sinh_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_sinh_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_sinh_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_sinh_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_sinh_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_sinh_ps(a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_sqrt_pd_neon(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_sqrt_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_sqrt_pd(a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_sqrt_pd_neon(__m256d src, __mmask8 k, __m256d a)
{
    __m256d res;
    uint64x2_t mask = vld1q_u64(g_mask_epi64);
    uint64x2_t vect_k = vdupq_n_u64(k);
    uint64x2_t flagK[0x2];
    flagK[0] = vtstq_u64(vect_k, mask);
    flagK[1] = vtstq_u64(vshrq_n_u64(vect_k, 0x2), mask);
    res = _mm256_sqrt_pd_neon(a);
    res.vect_f64[0] = vbslq_f64(flagK[0], res.vect_f64[0], src.vect_f64[0]);
    res.vect_f64[1] = vbslq_f64(flagK[1], res.vect_f64[1], src.vect_f64[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_sqrt_pd_neon(__mmask8 k, __m256d a)
{
    return _mm256_mask_sqrt_pd_neon(_mm_setzero_f256_pd(), k, a);
}

FUNC_HIDDEN __m256 _mm256_sqrt_ps_neon(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_sqrt_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_sqrt_ps(a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_sqrt_ps_neon(__m256 src, __mmask8 k, __m256 a)
{
    __m256 res;
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vect_k = vdupq_n_u32(k);
    uint32x4_t flagK[0x2];
    flagK[0] = vtstq_u32(vect_k, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vect_k, 0x4), mask);
    res = _mm256_sqrt_ps(a);
    res.vect_f32[0] = vbslq_f32(flagK[0], res.vect_f32[0], src.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(flagK[1], res.vect_f32[1], src.vect_f32[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_sqrt_ps_neon(__mmask8 k, __m256 a)
{
    return _mm256_mask_sqrt_ps_neon(_mm_setzero_f256_ps(), k, a);
}

__m256d _mm256_svml_ceil_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_svml_ceil_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_svml_ceil_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_svml_ceil_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_svml_ceil_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_svml_ceil_ps(a.vect_f128[1]);
    return res;
}

__m256d _mm256_svml_floor_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_svml_floor_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_svml_floor_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_svml_floor_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_svml_floor_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_svml_floor_ps(a.vect_f128[1]);
    return res;
}

__m256d _mm256_svml_round_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_svml_round_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_svml_round_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_svml_round_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_svml_round_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_svml_round_ps(a.vect_f128[1]);
    return res;
}

__m256d _mm256_svml_sqrt_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_svml_sqrt_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_svml_sqrt_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_svml_sqrt_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_svml_sqrt_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_svml_sqrt_ps(a.vect_f128[1]);
    return res;
}

__m256d _mm256_tan_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_tan_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_tan_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_tan_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_tan_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_tan_ps(a.vect_f128[1]);
    return res;
}

__m256d _mm256_tanh_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_tanh_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_tanh_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_tanh_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_tanh_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_tanh_ps(a.vect_f128[1]);
    return res;
}

__m256d _mm256_trunc_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_trunc_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_trunc_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_trunc_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_trunc_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_trunc_ps(a.vect_f128[1]);
    return res;
}

void _mm256_storeu2_m128(float *hiaddr, float *loaddr, __m256 a)
{
    vst1q_f32(loaddr, a.vect_f32[0]);
    vst1q_f32(hiaddr, a.vect_f32[1]);
}

void _mm256_storeu2_m128d(double *hiaddr, double *loaddr, __m256d a)
{
    vst1q_f64(loaddr, a.vect_f64[0]);
    vst1q_f64(hiaddr, a.vect_f64[1]);
}

void _mm256_storeu2_m128i(__m128i *hiaddr, __m128i *loaddr, __m256i a)
{
    *loaddr = a.vect_i128[0];
    *hiaddr = a.vect_i128[1];
}

__m256 _mm256_csqrt_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_csqrt_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_csqrt_ps(a.vect_f128[1]);
    return res;
}

__m256d _mm256_erfinv_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_erfinv_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_erfinv_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_erfinv_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_erfinv_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_erfinv_ps(a.vect_f128[1]);
    return res;
}

__m256d _mm256_cdfnorm_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_cdfnorm_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_cdfnorm_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_cdfnorm_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_cdfnorm_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_cdfnorm_ps(a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_dbsad_epu8_neon(__m256i src, __mmask16 k, __m256i a, __m256i b, int imm8)
{
    __m256i res = _mm256_dbsad_epu8(a, b, imm8);
    uint16x8_t vect_k = vdupq_n_u16(k);
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    res.vect_u16[0] = vbslq_u16(vtstq_u16(vect_k, vectMask), res.vect_u16[0], src.vect_u16[0]);
    res.vect_u16[1] = vbslq_u16(vtstq_u16(vshrq_n_u16(vect_k, 0x8), vectMask), res.vect_u16[1], src.vect_u16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_dbsad_epu8_neon(__mmask16 k, __m256i a, __m256i b, int imm8)
{
    __m256i src = _mm_setzero_si256();
    return _mm256_mask_dbsad_epu8_neon(src, k, a, b, imm8);
}

__m256 _mm256_cexp_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_cexp_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_cexp_ps(a.vect_f128[1]);
    return res;
}

__m256d _mm256_cosd_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_cosd_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_cosd_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_cosd_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_cosd_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_cosd_ps(a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_fixupimm_pd_neon(__m256d a, __m256d b, __m256i c, int imm8)
{
    __m256d res;
    res.vect_f128[0] = _mm_fixupimm_pd(a.vect_f128[0], b.vect_f128[0], c.vect_i128[0], imm8);
    res.vect_f128[1] = _mm_fixupimm_pd(a.vect_f128[1], b.vect_f128[1], c.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_fixupimm_pd_neon(__m256d a, __mmask8 k, __m256d b, __m256i c, int imm8)
{
    __m256d res;
    res.vect_f128[0] = _mm_mask_fixupimm_pd(a.vect_f128[0], k, b.vect_f128[0], c.vect_i128[0], imm8);
    res.vect_f128[1] = _mm_mask_fixupimm_pd(a.vect_f128[1], k >> 0x2, b.vect_f128[1], c.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_fixupimm_pd_neon(__mmask8 k, __m256d a, __m256d b, __m256i c, int imm8)
{
    __m256d res;
    res.vect_f128[0] = _mm_maskz_fixupimm_pd(k, a.vect_f128[0], b.vect_f128[0], c.vect_i128[0], imm8);
    res.vect_f128[1] = _mm_maskz_fixupimm_pd(k >> 0x2, a.vect_f128[1], b.vect_f128[1], c.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256 _mm256_fixupimm_ps_neon(__m256 a, __m256 b, __m256i c, int imm8)
{
    __m256 res;
    res.vect_f128[0] = _mm_fixupimm_ps(a.vect_f128[0], b.vect_f128[0], c.vect_i128[0], imm8);
    res.vect_f128[1] = _mm_fixupimm_ps(a.vect_f128[1], b.vect_f128[1], c.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_fixupimm_ps_neon(__m256 a, __mmask8 k, __m256 b, __m256i c, int imm8)
{
    __m256 res;
    res.vect_f128[0] = _mm_mask_fixupimm_ps(a.vect_f128[0], k, b.vect_f128[0], c.vect_i128[0], imm8);
    res.vect_f128[1] = _mm_mask_fixupimm_ps(a.vect_f128[1], k >> 0x4, b.vect_f128[1], c.vect_i128[1], imm8);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_fixupimm_ps_neon(__mmask8 k, __m256 a, __m256 b, __m256i c, int imm8)
{
    __m256 res;
    res.vect_f128[0] = _mm_maskz_fixupimm_ps(k, a.vect_f128[0], b.vect_f128[0], c.vect_i128[0], imm8);
    res.vect_f128[1] = _mm_maskz_fixupimm_ps(k >> 0x4, a.vect_f128[1], b.vect_f128[1], c.vect_i128[1], imm8);
    return res;
}

__m256d _mm256_sind_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_sind_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_sind_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_sind_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_sind_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_sind_ps(a.vect_f128[1]);
    return res;
}

__m256d _mm256_tand_pd(__m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_tand_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_tand_pd(a.vect_f128[1]);
    return res;
}

__m256 _mm256_tand_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_tand_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_tand_ps(a.vect_f128[1]);
    return res;
}

__m256 _mm256_erfcinv_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_erfcinv_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_erfcinv_ps(a.vect_f128[1]);
    return res;
}

__m256 _mm256_cdfnorminv_ps(__m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_cdfnorminv_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_cdfnorminv_ps(a.vect_f128[1]);
    return res;
}

FUNC_HIDDEN void _mm256_i32scatter_pd_neon(void *base_addr, __m128i vindex, __m256d a, const int scale)
{
    int64_t addr[0x4];
    float64_t tmp[0x4];

    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, 0x2) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, 0x3) * scale;
    vst1q_f64(tmp, a.vect_f64[0]);
    vst1q_f64(tmp + 0x2, a.vect_f64[1]);
    *(float64_t *)addr[0] = tmp[0];
    *(float64_t *)addr[1] = tmp[1];
    *(float64_t *)addr[0x2] = tmp[0x2];
    *(float64_t *)addr[0x3] = tmp[0x3];
}

FUNC_HIDDEN void _mm256_mask_i32scatter_pd_neon(void *base_addr, __mmask8 k, __m128i vindex, __m256d a, const int scale)
{
    int64_t addr[0x4];
    float64_t tmp[0x4];

    addr[0] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, 0) * scale;
    addr[1] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, 1) * scale;
    addr[0x2] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, 0x2) * scale;
    addr[0x3] = (int64_t)base_addr + (int64_t)vgetq_lane_s32(vindex.vect_s32, 0x3) * scale;
    vst1q_f64(tmp, a.vect_f64[0]);
    vst1q_f64(tmp + 0x2, a.vect_f64[1]);
    if (k & 1) {
        *(float64_t *)addr[0] = tmp[0];
    }
    if (k & 0x2) {
        *(float64_t *)addr[1] = tmp[1];
    }
    if (k & 0x4) {
        *(float64_t *)addr[0x2] = tmp[0x2];
    }
    if (k & 0x8) {
        *(float64_t *)addr[0x3] = tmp[0x3];
    }
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtepi8_epi16_neon(__mmask16 k, __m128i a)
{
    return _mm256_mask_cvtepi8_epi16(_mm256_setzero_si256_neon(), k, a);
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtepi8_epi32_neon(__mmask8 k, __m128i a)
{
    return _mm256_mask_cvtepi8_epi32(_mm256_setzero_si256_neon(), k, a);
}

FUNC_HIDDEN int _mm256_movemask_epi8_neon(__m256i a)
{
    int res;
    __asm__ __volatile__("ushr %[a0].16b, %[a0].16b, #0x7          \n\t"
        "ushr %[a1].16b, %[a1].16b, #0x7          \n\t"
        "usra %[a0].8h, %[a0].8h, #0x7            \n\t"
        "usra %[a1].8h, %[a1].8h, #0x7            \n\t"
        "usra %[a0].4s, %[a0].4s, #0xE           \n\t"
        "usra %[a1].4s, %[a1].4s, #0xE           \n\t"
        "usra %[a0].2d, %[a0].2d, #28           \n\t"
        "usra %[a1].2d, %[a1].2d, #28           \n\t"
        "ins %[a0].b[1], %[a0].b[0x8]             \n\t"
        "ins %[a0].b[2], %[a1].b[0]             \n\t"
        "ins %[a0].b[3], %[a1].b[0x8]             \n\t"
        "umov %w[r], %[a0].s[0]"
        : [ r ] "=r"(res), [ a0 ] "+w"(a.vect_u8[0]), [ a1 ] "+w"(a.vect_u8[1])
        :
        :);
    return res;
}

#if (defined(TARGET_AVX2NEON) && (TARGET_AVX2NEON == 1)) ||\
    (defined(TARGET_AVX2SVE512) && TARGET_AVX2SVE512 == 1)
STRONG_ALIAS(_mm256_abs_epi8_neon, _mm256_abs_epi8)
STRONG_ALIAS(_mm256_abs_epi16_neon, _mm256_abs_epi16)
STRONG_ALIAS(_mm256_abs_epi32_neon, _mm256_abs_epi32)
STRONG_ALIAS(_mm256_abs_epi64_neon, _mm256_abs_epi64)
STRONG_ALIAS(_mm256_mask_abs_epi8_neon, _mm256_mask_abs_epi8)
STRONG_ALIAS(_mm256_mask_abs_epi16_neon, _mm256_mask_abs_epi16)
STRONG_ALIAS(_mm256_mask_abs_epi32_neon, _mm256_mask_abs_epi32)
STRONG_ALIAS(_mm256_mask_abs_epi64_neon, _mm256_mask_abs_epi64)
STRONG_ALIAS(_mm256_maskz_abs_epi8_neon, _mm256_maskz_abs_epi8)
STRONG_ALIAS(_mm256_maskz_abs_epi16_neon, _mm256_maskz_abs_epi16)
STRONG_ALIAS(_mm256_maskz_abs_epi32_neon, _mm256_maskz_abs_epi32)
STRONG_ALIAS(_mm256_maskz_abs_epi64_neon, _mm256_maskz_abs_epi64)
STRONG_ALIAS(_mm256_add_epi8_neon, _mm256_add_epi8)
STRONG_ALIAS(_mm256_add_epi16_neon, _mm256_add_epi16)
STRONG_ALIAS(_mm256_add_epi32_neon, _mm256_add_epi32)
STRONG_ALIAS(_mm256_add_epi64_neon, _mm256_add_epi64)
STRONG_ALIAS(_mm256_add_ps_neon, _mm256_add_ps)
STRONG_ALIAS(_mm256_add_pd_neon, _mm256_add_pd)
STRONG_ALIAS(_mm256_mask_add_epi8_neon, _mm256_mask_add_epi8)
STRONG_ALIAS(_mm256_mask_add_epi16_neon, _mm256_mask_add_epi16)
STRONG_ALIAS(_mm256_mask_add_epi32_neon, _mm256_mask_add_epi32)
STRONG_ALIAS(_mm256_mask_add_epi64_neon, _mm256_mask_add_epi64)
STRONG_ALIAS(_mm256_mask_add_ps_neon, _mm256_mask_add_ps)
STRONG_ALIAS(_mm256_mask_add_pd_neon, _mm256_mask_add_pd)
STRONG_ALIAS(_mm256_maskz_add_epi8_neon, _mm256_maskz_add_epi8)
STRONG_ALIAS(_mm256_maskz_add_epi16_neon, _mm256_maskz_add_epi16)
STRONG_ALIAS(_mm256_maskz_add_epi32_neon, _mm256_maskz_add_epi32)
STRONG_ALIAS(_mm256_maskz_add_epi64_neon, _mm256_maskz_add_epi64)
STRONG_ALIAS(_mm256_maskz_add_ps_neon, _mm256_maskz_add_ps)
STRONG_ALIAS(_mm256_maskz_add_pd_neon, _mm256_maskz_add_pd)
STRONG_ALIAS(_mm256_adds_epi8_neon, _mm256_adds_epi8)
STRONG_ALIAS(_mm256_adds_epi16_neon, _mm256_adds_epi16)
STRONG_ALIAS(_mm256_adds_epu8_neon, _mm256_adds_epu8)
STRONG_ALIAS(_mm256_adds_epu16_neon, _mm256_adds_epu16)
STRONG_ALIAS(_mm256_mask_adds_epi8_neon, _mm256_mask_adds_epi8)
STRONG_ALIAS(_mm256_mask_adds_epi16_neon, _mm256_mask_adds_epi16)
STRONG_ALIAS(_mm256_mask_adds_epu8_neon, _mm256_mask_adds_epu8)
STRONG_ALIAS(_mm256_mask_adds_epu16_neon, _mm256_mask_adds_epu16)
STRONG_ALIAS(_mm256_maskz_adds_epi8_neon, _mm256_maskz_adds_epi8)
STRONG_ALIAS(_mm256_maskz_adds_epi16_neon, _mm256_maskz_adds_epi16)
STRONG_ALIAS(_mm256_maskz_adds_epu8_neon, _mm256_maskz_adds_epu8)
STRONG_ALIAS(_mm256_addsub_ps_neon, _mm256_addsub_ps)
STRONG_ALIAS(_mm256_addsub_pd_neon, _mm256_addsub_pd)
STRONG_ALIAS(_mm256_fmadd_ps_neon, _mm256_fmadd_ps)
STRONG_ALIAS(_mm256_fmadd_pd_neon, _mm256_fmadd_pd)
STRONG_ALIAS(_mm256_mask_fmadd_ps_neon, _mm256_mask_fmadd_ps)
STRONG_ALIAS(_mm256_mask_fmadd_pd_neon, _mm256_mask_fmadd_pd)
STRONG_ALIAS(_mm256_mask3_fmadd_ps_neon, _mm256_mask3_fmadd_ps)
STRONG_ALIAS(_mm256_mask3_fmadd_pd_neon, _mm256_mask3_fmadd_pd)
STRONG_ALIAS(_mm256_fnmadd_ps_neon, _mm256_fnmadd_ps)
STRONG_ALIAS(_mm256_fnmadd_pd_neon, _mm256_fnmadd_pd)
STRONG_ALIAS(_mm256_mask_fnmadd_ps_neon, _mm256_mask_fnmadd_ps)
STRONG_ALIAS(_mm256_mask_fnmadd_pd_neon, _mm256_mask_fnmadd_pd)
STRONG_ALIAS(_mm256_mask3_fnmadd_ps_neon, _mm256_mask3_fnmadd_ps)
STRONG_ALIAS(_mm256_mask3_fnmadd_pd_neon, _mm256_mask3_fnmadd_pd)
STRONG_ALIAS(_mm256_fmaddsub_ps_neon, _mm256_fmaddsub_ps)
STRONG_ALIAS(_mm256_mask_fmaddsub_ps_neon, _mm256_mask_fmaddsub_ps)
STRONG_ALIAS(_mm256_mask_fmaddsub_pd_neon, _mm256_mask_fmaddsub_pd)
STRONG_ALIAS(_mm256_fmaddsub_pd_neon, _mm256_fmaddsub_pd)
STRONG_ALIAS(_mm256_mask3_fmaddsub_ps_neon, _mm256_mask3_fmaddsub_ps)
STRONG_ALIAS(_mm256_mask3_fmaddsub_pd_neon, _mm256_mask3_fmaddsub_pd)
STRONG_ALIAS(_mm256_maskz_fmadd_ps_neon, _mm256_maskz_fmadd_ps)
STRONG_ALIAS(_mm256_maskz_fmadd_pd_neon, _mm256_maskz_fmadd_pd)
STRONG_ALIAS(_mm256_maskz_fmaddsub_ps_neon, _mm256_maskz_fmaddsub_ps)
STRONG_ALIAS(_mm256_maskz_fmaddsub_pd_neon, _mm256_maskz_fmaddsub_pd)
STRONG_ALIAS(_mm256_maskz_fnmadd_ps_neon, _mm256_maskz_fnmadd_ps)
STRONG_ALIAS(_mm256_maskz_fnmadd_pd_neon, _mm256_maskz_fnmadd_pd)
STRONG_ALIAS(_mm256_alignr_epi8_neon, _mm256_alignr_epi8)
STRONG_ALIAS(_mm256_alignr_epi32_neon, _mm256_alignr_epi32)
STRONG_ALIAS(_mm256_alignr_epi64_neon, _mm256_alignr_epi64)
STRONG_ALIAS(_mm256_mask_alignr_epi32_neon, _mm256_mask_alignr_epi32)
STRONG_ALIAS(_mm256_mask_alignr_epi64_neon, _mm256_mask_alignr_epi64)
STRONG_ALIAS(_mm256_maskz_alignr_epi32_neon, _mm256_maskz_alignr_epi32)
STRONG_ALIAS(_mm256_maskz_alignr_epi64_neon, _mm256_maskz_alignr_epi64)
STRONG_ALIAS(_mm256_and_ps_neon, _mm256_and_ps)
STRONG_ALIAS(_mm256_and_pd_neon, _mm256_and_pd)
STRONG_ALIAS(_mm256_and_si256_neon, _mm256_and_si256)
STRONG_ALIAS(_mm256_mask_and_epi32_neon, _mm256_mask_and_epi32)
STRONG_ALIAS(_mm256_mask_and_epi64_neon, _mm256_mask_and_epi64)
STRONG_ALIAS(_mm256_mask_and_ps_neon, _mm256_mask_and_ps)
STRONG_ALIAS(_mm256_mask_and_pd_neon, _mm256_mask_and_pd)
STRONG_ALIAS(_mm256_maskz_and_epi32_neon, _mm256_maskz_and_epi32)
STRONG_ALIAS(_mm256_maskz_and_epi64_neon, _mm256_maskz_and_epi64)
STRONG_ALIAS(_mm256_maskz_and_ps_neon, _mm256_maskz_and_ps)
STRONG_ALIAS(_mm256_maskz_and_pd_neon, _mm256_maskz_and_pd)
STRONG_ALIAS(_mm256_andnot_ps_neon, _mm256_andnot_ps)
STRONG_ALIAS(_mm256_andnot_pd_neon, _mm256_andnot_pd)
STRONG_ALIAS(_mm256_andnot_si256_neon, _mm256_andnot_si256)
STRONG_ALIAS(_mm256_mask_andnot_epi32_neon, _mm256_mask_andnot_epi32)
STRONG_ALIAS(_mm256_mask_andnot_epi64_neon, _mm256_mask_andnot_epi64)
STRONG_ALIAS(_mm256_mask_andnot_ps_neon, _mm256_mask_andnot_ps)
STRONG_ALIAS(_mm256_mask_andnot_pd_neon, _mm256_mask_andnot_pd)
STRONG_ALIAS(_mm256_maskz_andnot_epi32_neon, _mm256_maskz_andnot_epi32)
STRONG_ALIAS(_mm256_maskz_andnot_epi64_neon, _mm256_maskz_andnot_epi64)
STRONG_ALIAS(_mm256_maskz_andnot_ps_neon, _mm256_maskz_andnot_ps)
STRONG_ALIAS(_mm256_maskz_andnot_pd_neon, _mm256_maskz_andnot_pd)
STRONG_ALIAS(_mm256_avg_epu8_neon, _mm256_avg_epu8)
STRONG_ALIAS(_mm256_avg_epu16_neon, _mm256_avg_epu16)
STRONG_ALIAS(_mm256_mask_avg_epu8_neon, _mm256_mask_avg_epu8)
STRONG_ALIAS(_mm256_mask_avg_epu16_neon, _mm256_mask_avg_epu16)
STRONG_ALIAS(_mm256_maskz_avg_epu8_neon, _mm256_maskz_avg_epu8)
STRONG_ALIAS(_mm256_maskz_avg_epu16_neon, _mm256_maskz_avg_epu16)
STRONG_ALIAS(_mm256_blend_epi16_neon, _mm256_blend_epi16)
STRONG_ALIAS(_mm256_blend_epi32_neon, _mm256_blend_epi32)
STRONG_ALIAS(_mm256_blend_ps_neon, _mm256_blend_ps)
STRONG_ALIAS(_mm256_blend_pd_neon, _mm256_blend_pd)
STRONG_ALIAS(_mm256_mask_blend_epi8_neon, _mm256_mask_blend_epi8)
STRONG_ALIAS(_mm256_mask_blend_epi16_neon, _mm256_mask_blend_epi16)
STRONG_ALIAS(_mm256_mask_blend_epi32_neon, _mm256_mask_blend_epi32)
STRONG_ALIAS(_mm256_mask_blend_epi64_neon, _mm256_mask_blend_epi64)
STRONG_ALIAS(_mm256_mask_blend_ps_neon, _mm256_mask_blend_ps)
STRONG_ALIAS(_mm256_mask_blend_pd_neon, _mm256_mask_blend_pd)
STRONG_ALIAS(_mm256_blendv_epi8_neon, _mm256_blendv_epi8)
STRONG_ALIAS(_mm256_blendv_ps_neon, _mm256_blendv_ps)
STRONG_ALIAS(_mm256_blendv_pd_neon, _mm256_blendv_pd)
STRONG_ALIAS(_mm256_broadcastb_epi8_neon, _mm256_broadcastb_epi8)
STRONG_ALIAS(_mm256_broadcastw_epi16_neon, _mm256_broadcastw_epi16)
STRONG_ALIAS(_mm256_broadcastd_epi32_neon, _mm256_broadcastd_epi32)
STRONG_ALIAS(_mm256_broadcastmw_epi32_neon, _mm256_broadcastmw_epi32)
STRONG_ALIAS(_mm256_broadcastq_epi64_neon, _mm256_broadcastq_epi64)
STRONG_ALIAS(_mm256_broadcastmb_epi64_neon, _mm256_broadcastmb_epi64)
STRONG_ALIAS(_mm_broadcastsi128_si256_neon, _mm_broadcastsi128_si256)
STRONG_ALIAS(_mm256_broadcastsi128_si256_neon, _mm256_broadcastsi128_si256)
STRONG_ALIAS(_mm256_broadcast_f32x2_neon, _mm256_broadcast_f32x2)
STRONG_ALIAS(_mm256_broadcast_f32x4_neon, _mm256_broadcast_f32x4)
STRONG_ALIAS(_mm256_broadcast_f64x2_neon, _mm256_broadcast_f64x2)
STRONG_ALIAS(_mm256_broadcastss_ps_neon, _mm256_broadcastss_ps)
STRONG_ALIAS(_mm256_broadcastsd_pd_neon, _mm256_broadcastsd_pd)
STRONG_ALIAS(_mm256_broadcast_i32x2_neon, _mm256_broadcast_i32x2)
STRONG_ALIAS(_mm256_broadcast_ps_neon, _mm256_broadcast_ps)
STRONG_ALIAS(_mm256_broadcast_pd_neon, _mm256_broadcast_pd)
STRONG_ALIAS(_mm256_broadcast_ss_neon, _mm256_broadcast_ss)
STRONG_ALIAS(_mm256_broadcast_sd_neon, _mm256_broadcast_sd)
STRONG_ALIAS(_mm256_mask_broadcastb_epi8_neon, _mm256_mask_broadcastb_epi8)
STRONG_ALIAS(_mm256_mask_broadcastw_epi16_neon, _mm256_mask_broadcastw_epi16)
STRONG_ALIAS(_mm256_mask_broadcastd_epi32_neon, _mm256_mask_broadcastd_epi32)
STRONG_ALIAS(_mm256_mask_broadcastq_epi64_neon, _mm256_mask_broadcastq_epi64)
STRONG_ALIAS(_mm256_mask_broadcast_i32x2_neon, _mm256_mask_broadcast_i32x2)
STRONG_ALIAS(_mm256_mask_broadcast_i32x4_neon, _mm256_mask_broadcast_i32x4)
STRONG_ALIAS(_mm256_mask_broadcast_i64x2_neon, _mm256_mask_broadcast_i64x2)
STRONG_ALIAS(_mm256_mask_broadcast_f32x2_neon, _mm256_mask_broadcast_f32x2)
STRONG_ALIAS(_mm256_mask_broadcast_f32x4_neon, _mm256_mask_broadcast_f32x4)
STRONG_ALIAS(_mm256_mask_broadcast_f64x2_neon, _mm256_mask_broadcast_f64x2)
STRONG_ALIAS(_mm256_mask_broadcastss_ps_neon, _mm256_mask_broadcastss_ps)
STRONG_ALIAS(_mm256_mask_broadcastsd_pd_neon, _mm256_mask_broadcastsd_pd)
STRONG_ALIAS(_mm256_maskz_broadcastb_epi8_neon, _mm256_maskz_broadcastb_epi8)
STRONG_ALIAS(_mm256_maskz_broadcastw_epi16_neon, _mm256_maskz_broadcastw_epi16)
STRONG_ALIAS(_mm256_maskz_broadcastd_epi32_neon, _mm256_maskz_broadcastd_epi32)
STRONG_ALIAS(_mm256_maskz_broadcastq_epi64_neon, _mm256_maskz_broadcastq_epi64)
STRONG_ALIAS(_mm256_maskz_broadcast_f32x2_neon, _mm256_maskz_broadcast_f32x2)
STRONG_ALIAS(_mm256_maskz_broadcastss_ps_neon, _mm256_maskz_broadcastss_ps)
STRONG_ALIAS(_mm256_maskz_broadcastsd_pd_neon, _mm256_maskz_broadcastsd_pd)
STRONG_ALIAS(_mm256_castsi256_ps_neon, _mm256_castsi256_ps)
STRONG_ALIAS(_mm256_bitshuffle_epi64_mask_neon, _mm256_bitshuffle_epi64_mask)
STRONG_ALIAS(_mm256_mask_bitshuffle_epi64_mask_neon, _mm256_mask_bitshuffle_epi64_mask)
STRONG_ALIAS(_mm256_cmp_ps_neon, _mm256_cmp_ps)
STRONG_ALIAS(_mm256_cmp_pd_neon, _mm256_cmp_pd)
STRONG_ALIAS(_mm256_cmp_epi8_mask_neon, _mm256_cmp_epi8_mask)
STRONG_ALIAS(_mm256_cmp_epi16_mask_neon, _mm256_cmp_epi16_mask)
STRONG_ALIAS(_mm256_cmp_epi32_mask_neon, _mm256_cmp_epi32_mask)
STRONG_ALIAS(_mm256_cmp_epi64_mask_neon, _mm256_cmp_epi64_mask)
STRONG_ALIAS(_mm256_cmp_epu8_mask_neon, _mm256_cmp_epu8_mask)
STRONG_ALIAS(_mm256_cmp_epu16_mask_neon, _mm256_cmp_epu16_mask)
STRONG_ALIAS(_mm256_cmp_epu32_mask_neon, _mm256_cmp_epu32_mask)
STRONG_ALIAS(_mm256_cmp_epu64_mask_neon, _mm256_cmp_epu64_mask)
STRONG_ALIAS(_mm256_cmp_ps_mask_neon, _mm256_cmp_ps_mask)
STRONG_ALIAS(_mm256_cmp_pd_mask_neon, _mm256_cmp_pd_mask)
STRONG_ALIAS(_mm256_mask_cmp_epi8_mask_neon, _mm256_mask_cmp_epi8_mask)
STRONG_ALIAS(_mm256_mask_cmp_epi16_mask_neon, _mm256_mask_cmp_epi16_mask)
STRONG_ALIAS(_mm256_mask_cmp_epi32_mask_neon, _mm256_mask_cmp_epi32_mask)
STRONG_ALIAS(_mm256_mask_cmp_epi64_mask_neon, _mm256_mask_cmp_epi64_mask)
STRONG_ALIAS(_mm256_mask_cmp_epu8_mask_neon, _mm256_mask_cmp_epu8_mask)
STRONG_ALIAS(_mm256_mask_cmp_epu16_mask_neon, _mm256_mask_cmp_epu16_mask)
STRONG_ALIAS(_mm256_mask_cmp_epu32_mask_neon, _mm256_mask_cmp_epu32_mask)
STRONG_ALIAS(_mm256_mask_cmp_epu64_mask_neon, _mm256_mask_cmp_epu64_mask)
STRONG_ALIAS(_mm256_mask_cmp_ps_mask_neon, _mm256_mask_cmp_ps_mask)
STRONG_ALIAS(_mm256_mask_cmp_pd_mask_neon, _mm256_mask_cmp_pd_mask)
STRONG_ALIAS(_mm256_cmpeq_epi8_neon, _mm256_cmpeq_epi8)
STRONG_ALIAS(_mm256_cmpeq_epi16_neon, _mm256_cmpeq_epi16)
STRONG_ALIAS(_mm256_cmpeq_epi32_neon, _mm256_cmpeq_epi32)
STRONG_ALIAS(_mm256_cmpeq_epi64_neon, _mm256_cmpeq_epi64)
STRONG_ALIAS(_mm256_cmpeq_epi8_mask_neon, _mm256_cmpeq_epi8_mask)
STRONG_ALIAS(_mm256_cmpeq_epi16_mask_neon, _mm256_cmpeq_epi16_mask)
STRONG_ALIAS(_mm256_cmpeq_epi32_mask_neon, _mm256_cmpeq_epi32_mask)
STRONG_ALIAS(_mm256_cmpeq_epi64_mask_neon, _mm256_cmpeq_epi64_mask)
STRONG_ALIAS(_mm256_cmpeq_epu8_mask_neon, _mm256_cmpeq_epu8_mask)
STRONG_ALIAS(_mm256_cmpeq_epu16_mask_neon, _mm256_cmpeq_epu16_mask)
STRONG_ALIAS(_mm256_cmpeq_epu32_mask_neon, _mm256_cmpeq_epu32_mask)
STRONG_ALIAS(_mm256_cmpeq_epu64_mask_neon, _mm256_cmpeq_epu64_mask)
STRONG_ALIAS(_mm256_mask_cmpeq_epi8_mask_neon, _mm256_mask_cmpeq_epi8_mask)
STRONG_ALIAS(_mm256_mask_cmpeq_epi16_mask_neon, _mm256_mask_cmpeq_epi16_mask)
STRONG_ALIAS(_mm256_mask_cmpeq_epi32_mask_neon, _mm256_mask_cmpeq_epi32_mask)
STRONG_ALIAS(_mm256_mask_cmpeq_epi64_mask_neon, _mm256_mask_cmpeq_epi64_mask)
STRONG_ALIAS(_mm256_mask_cmpeq_epu8_mask_neon, _mm256_mask_cmpeq_epu8_mask)
STRONG_ALIAS(_mm256_mask_cmpeq_epu16_mask_neon, _mm256_mask_cmpeq_epu16_mask)
STRONG_ALIAS(_mm256_mask_cmpeq_epu32_mask_neon, _mm256_mask_cmpeq_epu32_mask)
STRONG_ALIAS(_mm256_mask_cmpeq_epu64_mask_neon, _mm256_mask_cmpeq_epu64_mask)
STRONG_ALIAS(_mm256_cmpgt_epi8_neon, _mm256_cmpgt_epi8)
STRONG_ALIAS(_mm256_cmpgt_epi16_neon, _mm256_cmpgt_epi16)
STRONG_ALIAS(_mm256_cmpgt_epi32_neon, _mm256_cmpgt_epi32)
STRONG_ALIAS(_mm256_cmpgt_epi64_neon, _mm256_cmpgt_epi64)
STRONG_ALIAS(_mm256_cmpgt_epi8_mask_neon, _mm256_cmpgt_epi8_mask)
STRONG_ALIAS(_mm256_cmpgt_epi16_mask_neon, _mm256_cmpgt_epi16_mask)
STRONG_ALIAS(_mm256_cmpgt_epi32_mask_neon, _mm256_cmpgt_epi32_mask)
STRONG_ALIAS(_mm256_cmpgt_epi64_mask_neon, _mm256_cmpgt_epi64_mask)
STRONG_ALIAS(_mm256_cmpgt_epu8_mask_neon, _mm256_cmpgt_epu8_mask)
STRONG_ALIAS(_mm256_cmpgt_epu16_mask_neon, _mm256_cmpgt_epu16_mask)
STRONG_ALIAS(_mm256_cmpgt_epu32_mask_neon, _mm256_cmpgt_epu32_mask)
STRONG_ALIAS(_mm256_cmpgt_epu64_mask_neon, _mm256_cmpgt_epu64_mask)
STRONG_ALIAS(_mm256_mask_cmpgt_epi8_mask_neon, _mm256_mask_cmpgt_epi8_mask)
STRONG_ALIAS(_mm256_mask_cmpgt_epi16_mask_neon, _mm256_mask_cmpgt_epi16_mask)
STRONG_ALIAS(_mm256_mask_cmpgt_epi32_mask_neon, _mm256_mask_cmpgt_epi32_mask)
STRONG_ALIAS(_mm256_mask_cmpgt_epi64_mask_neon, _mm256_mask_cmpgt_epi64_mask)
STRONG_ALIAS(_mm256_mask_cmpgt_epu8_mask_neon, _mm256_mask_cmpgt_epu8_mask)
STRONG_ALIAS(_mm256_mask_cmpgt_epu16_mask_neon, _mm256_mask_cmpgt_epu16_mask)
STRONG_ALIAS(_mm256_mask_cmpgt_epu32_mask_neon, _mm256_mask_cmpgt_epu32_mask)
STRONG_ALIAS(_mm256_mask_cmpgt_epu64_mask_neon, _mm256_mask_cmpgt_epu64_mask)
STRONG_ALIAS(_mm256_cmpge_epi8_mask_neon, _mm256_cmpge_epi8_mask)
STRONG_ALIAS(_mm256_cmpge_epi16_mask_neon, _mm256_cmpge_epi16_mask)
STRONG_ALIAS(_mm256_cmpge_epi32_mask_neon, _mm256_cmpge_epi32_mask)
STRONG_ALIAS(_mm256_cmpge_epi64_mask_neon, _mm256_cmpge_epi64_mask)
STRONG_ALIAS(_mm256_cmpge_epu8_mask_neon, _mm256_cmpge_epu8_mask)
STRONG_ALIAS(_mm256_cmpge_epu16_mask_neon, _mm256_cmpge_epu16_mask)
STRONG_ALIAS(_mm256_cmpge_epu32_mask_neon, _mm256_cmpge_epu32_mask)
STRONG_ALIAS(_mm256_cmpge_epu64_mask_neon, _mm256_cmpge_epu64_mask)
STRONG_ALIAS(_mm256_mask_cmpge_epi8_mask_neon, _mm256_mask_cmpge_epi8_mask)
STRONG_ALIAS(_mm256_mask_cmpge_epi16_mask_neon, _mm256_mask_cmpge_epi16_mask)
STRONG_ALIAS(_mm256_mask_cmpge_epi32_mask_neon, _mm256_mask_cmpge_epi32_mask)
STRONG_ALIAS(_mm256_mask_cmpge_epi64_mask_neon, _mm256_mask_cmpge_epi64_mask)
STRONG_ALIAS(_mm256_mask_cmpge_epu8_mask_neon, _mm256_mask_cmpge_epu8_mask)
STRONG_ALIAS(_mm256_mask_cmpge_epu16_mask_neon, _mm256_mask_cmpge_epu16_mask)
STRONG_ALIAS(_mm256_mask_cmpge_epu32_mask_neon, _mm256_mask_cmpge_epu32_mask)
STRONG_ALIAS(_mm256_mask_cmpge_epu64_mask_neon, _mm256_mask_cmpge_epu64_mask)
STRONG_ALIAS(_mm256_cmple_epi8_mask_neon, _mm256_cmple_epi8_mask)
STRONG_ALIAS(_mm256_cmple_epi16_mask_neon, _mm256_cmple_epi16_mask)
STRONG_ALIAS(_mm256_cmple_epi32_mask_neon, _mm256_cmple_epi32_mask)
STRONG_ALIAS(_mm256_cmple_epi64_mask_neon, _mm256_cmple_epi64_mask)
STRONG_ALIAS(_mm256_cmple_epu8_mask_neon, _mm256_cmple_epu8_mask)
STRONG_ALIAS(_mm256_cmple_epu16_mask_neon, _mm256_cmple_epu16_mask)
STRONG_ALIAS(_mm256_cmple_epu32_mask_neon, _mm256_cmple_epu32_mask)
STRONG_ALIAS(_mm256_cmple_epu64_mask_neon, _mm256_cmple_epu64_mask)
STRONG_ALIAS(_mm256_mask_cmple_epi8_mask_neon, _mm256_mask_cmple_epi8_mask)
STRONG_ALIAS(_mm256_mask_cmple_epi16_mask_neon, _mm256_mask_cmple_epi16_mask)
STRONG_ALIAS(_mm256_mask_cmple_epi32_mask_neon, _mm256_mask_cmple_epi32_mask)
STRONG_ALIAS(_mm256_mask_cmple_epi64_mask_neon, _mm256_mask_cmple_epi64_mask)
STRONG_ALIAS(_mm256_mask_cmple_epu8_mask_neon, _mm256_mask_cmple_epu8_mask)
STRONG_ALIAS(_mm256_mask_cmple_epu16_mask_neon, _mm256_mask_cmple_epu16_mask)
STRONG_ALIAS(_mm256_mask_cmple_epu32_mask_neon, _mm256_mask_cmple_epu32_mask)
STRONG_ALIAS(_mm256_mask_cmple_epu64_mask_neon, _mm256_mask_cmple_epu64_mask)
STRONG_ALIAS(_mm256_cmplt_epi8_mask_neon, _mm256_cmplt_epi8_mask)
STRONG_ALIAS(_mm256_cmplt_epi16_mask_neon, _mm256_cmplt_epi16_mask)
STRONG_ALIAS(_mm256_cmplt_epi32_mask_neon, _mm256_cmplt_epi32_mask)
STRONG_ALIAS(_mm256_cmplt_epi64_mask_neon, _mm256_cmplt_epi64_mask)
STRONG_ALIAS(_mm256_cmplt_epu8_mask_neon, _mm256_cmplt_epu8_mask)
STRONG_ALIAS(_mm256_cmplt_epu16_mask_neon, _mm256_cmplt_epu16_mask)
STRONG_ALIAS(_mm256_cmplt_epu32_mask_neon, _mm256_cmplt_epu32_mask)
STRONG_ALIAS(_mm256_cmplt_epu64_mask_neon, _mm256_cmplt_epu64_mask)
STRONG_ALIAS(_mm256_mask_cmplt_epi8_mask_neon, _mm256_mask_cmplt_epi8_mask)
STRONG_ALIAS(_mm256_mask_cmplt_epi16_mask_neon, _mm256_mask_cmplt_epi16_mask)
STRONG_ALIAS(_mm256_mask_cmplt_epi32_mask_neon, _mm256_mask_cmplt_epi32_mask)
STRONG_ALIAS(_mm256_mask_cmplt_epi64_mask_neon, _mm256_mask_cmplt_epi64_mask)
STRONG_ALIAS(_mm256_mask_cmplt_epu8_mask_neon, _mm256_mask_cmplt_epu8_mask)
STRONG_ALIAS(_mm256_mask_cmplt_epu16_mask_neon, _mm256_mask_cmplt_epu16_mask)
STRONG_ALIAS(_mm256_mask_cmplt_epu32_mask_neon, _mm256_mask_cmplt_epu32_mask)
STRONG_ALIAS(_mm256_mask_cmplt_epu64_mask_neon, _mm256_mask_cmplt_epu64_mask)
STRONG_ALIAS(_mm256_cmpneq_epi8_mask_neon, _mm256_cmpneq_epi8_mask)
STRONG_ALIAS(_mm256_cmpneq_epi16_mask_neon, _mm256_cmpneq_epi16_mask)
STRONG_ALIAS(_mm256_cmpneq_epi32_mask_neon, _mm256_cmpneq_epi32_mask)
STRONG_ALIAS(_mm256_cmpneq_epi64_mask_neon, _mm256_cmpneq_epi64_mask)
STRONG_ALIAS(_mm256_cmpneq_epu8_mask_neon, _mm256_cmpneq_epu8_mask)
STRONG_ALIAS(_mm256_cmpneq_epu16_mask_neon, _mm256_cmpneq_epu16_mask)
STRONG_ALIAS(_mm256_cmpneq_epu32_mask_neon, _mm256_cmpneq_epu32_mask)
STRONG_ALIAS(_mm256_cmpneq_epu64_mask_neon, _mm256_cmpneq_epu64_mask)
STRONG_ALIAS(_mm256_mask_cmpneq_epi8_mask_neon, _mm256_mask_cmpneq_epi8_mask)
STRONG_ALIAS(_mm256_mask_cmpneq_epi16_mask_neon, _mm256_mask_cmpneq_epi16_mask)
STRONG_ALIAS(_mm256_mask_cmpneq_epi32_mask_neon, _mm256_mask_cmpneq_epi32_mask)
STRONG_ALIAS(_mm256_mask_cmpneq_epi64_mask_neon, _mm256_mask_cmpneq_epi64_mask)
STRONG_ALIAS(_mm256_mask_cmpneq_epu8_mask_neon, _mm256_mask_cmpneq_epu8_mask)
STRONG_ALIAS(_mm256_mask_cmpneq_epu16_mask_neon, _mm256_mask_cmpneq_epu16_mask)
STRONG_ALIAS(_mm256_mask_cmpneq_epu32_mask_neon, _mm256_mask_cmpneq_epu32_mask)
STRONG_ALIAS(_mm256_mask_cmpneq_epu64_mask_neon, _mm256_mask_cmpneq_epu64_mask)
STRONG_ALIAS(_mm256_cvtepi8_epi16_neon, _mm256_cvtepi8_epi16)
STRONG_ALIAS(_mm256_cvtepi8_epi32_neon, _mm256_cvtepi8_epi32)
STRONG_ALIAS(_mm256_cvtepi8_epi64_neon, _mm256_cvtepi8_epi64)
STRONG_ALIAS(_mm256_cvtepi16_epi8_neon, _mm256_cvtepi16_epi8)
STRONG_ALIAS(_mm256_cvtepi16_epi32_neon, _mm256_cvtepi16_epi32)
STRONG_ALIAS(_mm256_cvtepi16_epi64_neon, _mm256_cvtepi16_epi64)
STRONG_ALIAS(_mm256_cvtepi32_epi8_neon, _mm256_cvtepi32_epi8)
STRONG_ALIAS(_mm256_cvtepi32_epi16_neon, _mm256_cvtepi32_epi16)
STRONG_ALIAS(_mm256_cvtepi32_epi64_neon, _mm256_cvtepi32_epi64)
STRONG_ALIAS(_mm256_cvtepi32_ps_neon, _mm256_cvtepi32_ps)
STRONG_ALIAS(_mm256_cvtepi32_pd_neon, _mm256_cvtepi32_pd)
STRONG_ALIAS(_mm256_cvtepi64_epi8_neon, _mm256_cvtepi64_epi8)
STRONG_ALIAS(_mm256_cvtepi64_epi16_neon, _mm256_cvtepi64_epi16)
STRONG_ALIAS(_mm256_cvtepi64_epi32_neon, _mm256_cvtepi64_epi32)
STRONG_ALIAS(_mm256_cvtepi64_ps_neon, _mm256_cvtepi64_ps)
STRONG_ALIAS(_mm256_cvtepi64_pd_neon, _mm256_cvtepi64_pd)
STRONG_ALIAS(_mm256_cvtepu8_epi16_neon, _mm256_cvtepu8_epi16)
STRONG_ALIAS(_mm256_cvtepu8_epi32_neon, _mm256_cvtepu8_epi32)
STRONG_ALIAS(_mm256_cvtepu16_epi32_neon, _mm256_cvtepu16_epi32)
STRONG_ALIAS(_mm256_cvtepu16_epi64_neon, _mm256_cvtepu16_epi64)
STRONG_ALIAS(_mm256_cvtepu32_epi64_neon, _mm256_cvtepu32_epi64)
STRONG_ALIAS(_mm256_cvtepu32_pd_neon, _mm256_cvtepu32_pd)
STRONG_ALIAS(_mm256_cvtps_epi32_neon, _mm256_cvtps_epi32)
STRONG_ALIAS(_mm256_cvtps_epi64_neon, _mm256_cvtps_epi64)
STRONG_ALIAS(_mm256_cvtps_epu32_neon, _mm256_cvtps_epu32)
STRONG_ALIAS(_mm256_cvtps_epu64_neon, _mm256_cvtps_epu64)
STRONG_ALIAS(_mm256_cvtps_ph_neon, _mm256_cvtps_ph)
STRONG_ALIAS(_mm256_cvttps_epi32_neon, _mm256_cvttps_epi32)
STRONG_ALIAS(_mm256_cvttps_epi64_neon, _mm256_cvttps_epi64)
STRONG_ALIAS(_mm256_cvttps_epu32_neon, _mm256_cvttps_epu32)
STRONG_ALIAS(_mm256_cvttps_epu64_neon, _mm256_cvttps_epu64)
STRONG_ALIAS(_mm256_cvtps_pd_neon, _mm256_cvtps_pd)
STRONG_ALIAS(_mm256_cvtpd_ps_neon, _mm256_cvtpd_ps)
STRONG_ALIAS(_mm256_cvttpd_epi32_neon, _mm256_cvttpd_epi32)
STRONG_ALIAS(_mm256_cvttpd_epi64_neon, _mm256_cvttpd_epi64)
STRONG_ALIAS(_mm256_cvttpd_epu32_neon, _mm256_cvttpd_epu32)
STRONG_ALIAS(_mm256_cvttpd_epu64_neon, _mm256_cvttpd_epu64)
STRONG_ALIAS(_mm256_cvtpd_epi32_neon, _mm256_cvtpd_epi32)
STRONG_ALIAS(_mm256_cvtpd_epu32_neon, _mm256_cvtpd_epu32)
STRONG_ALIAS(_mm256_cvtpd_epi64_neon, _mm256_cvtpd_epi64)
STRONG_ALIAS(_mm256_cvtepu64_ps_neon, _mm256_cvtepu64_ps)
STRONG_ALIAS(_mm256_cvtepu64_pd_neon, _mm256_cvtepu64_pd)
STRONG_ALIAS(_mm256_cvtsepi16_epi8_neon, _mm256_cvtsepi16_epi8)
STRONG_ALIAS(_mm256_cvtsepi32_epi8_neon, _mm256_cvtsepi32_epi8)
STRONG_ALIAS(_mm256_cvtsepi32_epi16_neon, _mm256_cvtsepi32_epi16)
STRONG_ALIAS(_mm256_cvtsepi64_epi8_neon, _mm256_cvtsepi64_epi8)
STRONG_ALIAS(_mm256_cvtsepi64_epi16_neon, _mm256_cvtsepi64_epi16)
STRONG_ALIAS(_mm256_cvtsepi64_epi32_neon, _mm256_cvtsepi64_epi32)
STRONG_ALIAS(_mm256_cvtusepi16_epi8_neon, _mm256_cvtusepi16_epi8)
STRONG_ALIAS(_mm256_cvtusepi32_epi8_neon, _mm256_cvtusepi32_epi8)
STRONG_ALIAS(_mm256_cvtusepi32_epi16_neon, _mm256_cvtusepi32_epi16)
STRONG_ALIAS(_mm256_cvtusepi64_epi8_neon, _mm256_cvtusepi64_epi8)
STRONG_ALIAS(_mm256_cvtusepi64_epi16_neon, _mm256_cvtusepi64_epi16)
STRONG_ALIAS(_mm256_cvtusepi64_epi32_neon, _mm256_cvtusepi64_epi32)
STRONG_ALIAS(_mm256_mask_cvtepi8_epi64_neon, _mm256_mask_cvtepi8_epi64)
STRONG_ALIAS(_mm256_mask_cvtepi16_epi64_neon, _mm256_mask_cvtepi16_epi64)
STRONG_ALIAS(_mm256_mask_cvtepi32_epi8_neon, _mm256_mask_cvtepi32_epi8)
STRONG_ALIAS(_mm256_mask_cvtepi32_pd_neon, _mm256_mask_cvtepi32_pd)
STRONG_ALIAS(_mm256_mask_cvtepi64_epi8_neon, _mm256_mask_cvtepi64_epi8)
STRONG_ALIAS(_mm256_mask_cvtepi64_epi16_neon, _mm256_mask_cvtepi64_epi16)
STRONG_ALIAS(_mm256_mask_cvtepi64_epi32_neon, _mm256_mask_cvtepi64_epi32)
STRONG_ALIAS(_mm256_mask_cvtepi64_ps_neon, _mm256_mask_cvtepi64_ps)
STRONG_ALIAS(_mm256_mask_cvtepi64_pd_neon, _mm256_mask_cvtepi64_pd)
STRONG_ALIAS(_mm256_mask_cvtepu8_epi16_neon, _mm256_mask_cvtepu8_epi16)
STRONG_ALIAS(_mm256_mask_cvtepu8_epi32_neon, _mm256_mask_cvtepu8_epi32)
STRONG_ALIAS(_mm256_mask_cvtepu8_epi64_neon, _mm256_mask_cvtepu8_epi64)
STRONG_ALIAS(_mm256_mask_cvtepu16_epi32_neon, _mm256_mask_cvtepu16_epi32)
STRONG_ALIAS(_mm256_mask_cvtepu16_epi64_neon, _mm256_mask_cvtepu16_epi64)
STRONG_ALIAS(_mm256_mask_cvtepu32_epi64_neon, _mm256_mask_cvtepu32_epi64)
STRONG_ALIAS(_mm256_mask_cvtepu32_pd_neon, _mm256_mask_cvtepu32_pd)
STRONG_ALIAS(_mm256_mask_cvtepu64_ps_neon, _mm256_mask_cvtepu64_ps)
STRONG_ALIAS(_mm256_mask_cvtepu64_pd_neon, _mm256_mask_cvtepu64_pd)
STRONG_ALIAS(_mm256_mask_cvtps_epi32_neon, _mm256_mask_cvtps_epi32)
STRONG_ALIAS(_mm256_mask_cvtps_epi64_neon, _mm256_mask_cvtps_epi64)
STRONG_ALIAS(_mm256_mask_cvtps_epu32_neon, _mm256_mask_cvtps_epu32)
STRONG_ALIAS(_mm256_mask_cvtps_epu64_neon, _mm256_mask_cvtps_epu64)
STRONG_ALIAS(_mm256_mask_cvtps_ph_neon, _mm256_mask_cvtps_ph)
STRONG_ALIAS(_mm256_mask_cvtph_ps_neon, _mm256_mask_cvtph_ps)
STRONG_ALIAS(_mm256_mask_cvtpd_epi32_neon, _mm256_mask_cvtpd_epi32)
STRONG_ALIAS(_mm256_mask_cvtpd_epi64_neon, _mm256_mask_cvtpd_epi64)
STRONG_ALIAS(_mm256_mask_cvtpd_epu32_neon, _mm256_mask_cvtpd_epu32)
STRONG_ALIAS(_mm256_mask_cvtpd_epu64_neon, _mm256_mask_cvtpd_epu64)
STRONG_ALIAS(_mm256_mask_cvtpd_ps_neon, _mm256_mask_cvtpd_ps)
STRONG_ALIAS(_mm256_mask_cvtsepi16_epi8_neon, _mm256_mask_cvtsepi16_epi8)
STRONG_ALIAS(_mm256_mask_cvtsepi32_epi8_neon, _mm256_mask_cvtsepi32_epi8)
STRONG_ALIAS(_mm256_mask_cvtsepi32_epi16_neon, _mm256_mask_cvtsepi32_epi16)
STRONG_ALIAS(_mm256_mask_cvtsepi64_epi8_neon, _mm256_mask_cvtsepi64_epi8)
STRONG_ALIAS(_mm256_mask_cvtsepi64_epi16_neon, _mm256_mask_cvtsepi64_epi16)
STRONG_ALIAS(_mm256_mask_cvtsepi64_epi32_neon, _mm256_mask_cvtsepi64_epi32)
STRONG_ALIAS(_mm256_mask_cvttps_epi32_neon, _mm256_mask_cvttps_epi32)
STRONG_ALIAS(_mm256_mask_cvttps_epi64_neon, _mm256_mask_cvttps_epi64)
STRONG_ALIAS(_mm256_mask_cvttps_epu32_neon, _mm256_mask_cvttps_epu32)
STRONG_ALIAS(_mm256_mask_cvttps_epu64_neon, _mm256_mask_cvttps_epu64)
STRONG_ALIAS(_mm256_mask_cvttpd_epi32_neon, _mm256_mask_cvttpd_epi32)
STRONG_ALIAS(_mm256_mask_cvttpd_epi64_neon, _mm256_mask_cvttpd_epi64)
STRONG_ALIAS(_mm256_mask_cvttpd_epu32_neon, _mm256_mask_cvttpd_epu32)
STRONG_ALIAS(_mm256_mask_cvttpd_epu64_neon, _mm256_mask_cvttpd_epu64)
STRONG_ALIAS(_mm256_mask_cvtusepi16_epi8_neon, _mm256_mask_cvtusepi16_epi8)
STRONG_ALIAS(_mm256_mask_cvtusepi32_epi8_neon, _mm256_mask_cvtusepi32_epi8)
STRONG_ALIAS(_mm256_mask_cvtusepi32_epi16_neon, _mm256_mask_cvtusepi32_epi16)
STRONG_ALIAS(_mm256_mask_cvtusepi64_epi8_neon, _mm256_mask_cvtusepi64_epi8)
STRONG_ALIAS(_mm256_mask_cvtusepi64_epi16_neon, _mm256_mask_cvtusepi64_epi16)
STRONG_ALIAS(_mm256_mask_cvtusepi64_epi32_neon, _mm256_mask_cvtusepi64_epi32)
STRONG_ALIAS(_mm256_mask_cvtepi16_storeu_epi8_neon, _mm256_mask_cvtepi16_storeu_epi8)
STRONG_ALIAS(_mm256_mask_cvtepi32_storeu_epi8_neon, _mm256_mask_cvtepi32_storeu_epi8)
STRONG_ALIAS(_mm256_mask_cvtepi32_storeu_epi16_neon, _mm256_mask_cvtepi32_storeu_epi16)
STRONG_ALIAS(_mm256_mask_cvtepi64_storeu_epi8_neon, _mm256_mask_cvtepi64_storeu_epi8)
STRONG_ALIAS(_mm256_mask_cvtepi64_storeu_epi16_neon, _mm256_mask_cvtepi64_storeu_epi16)
STRONG_ALIAS(_mm256_mask_cvtepi64_storeu_epi32_neon, _mm256_mask_cvtepi64_storeu_epi32)
STRONG_ALIAS(_mm256_mask_cvtsepi16_storeu_epi8_neon, _mm256_mask_cvtsepi16_storeu_epi8)
STRONG_ALIAS(_mm256_mask_cvtsepi32_storeu_epi8_neon, _mm256_mask_cvtsepi32_storeu_epi8)
STRONG_ALIAS(_mm256_mask_cvtsepi32_storeu_epi16_neon, _mm256_mask_cvtsepi32_storeu_epi16)
STRONG_ALIAS(_mm256_mask_cvtsepi64_storeu_epi8_neon, _mm256_mask_cvtsepi64_storeu_epi8)
STRONG_ALIAS(_mm256_mask_cvtsepi64_storeu_epi16_neon, _mm256_mask_cvtsepi64_storeu_epi16)
STRONG_ALIAS(_mm256_mask_cvtsepi64_storeu_epi32_neon, _mm256_mask_cvtsepi64_storeu_epi32)
STRONG_ALIAS(_mm256_mask_cvtusepi16_storeu_epi8_neon, _mm256_mask_cvtusepi16_storeu_epi8)
STRONG_ALIAS(_mm256_mask_cvtusepi32_storeu_epi8_neon, _mm256_mask_cvtusepi32_storeu_epi8)
STRONG_ALIAS(_mm256_mask_cvtusepi32_storeu_epi16_neon, _mm256_mask_cvtusepi32_storeu_epi16)
STRONG_ALIAS(_mm256_mask_cvtusepi64_storeu_epi8_neon, _mm256_mask_cvtusepi64_storeu_epi8)
STRONG_ALIAS(_mm256_mask_cvtusepi64_storeu_epi16_neon, _mm256_mask_cvtusepi64_storeu_epi16)
STRONG_ALIAS(_mm256_mask_cvtusepi64_storeu_epi32_neon, _mm256_mask_cvtusepi64_storeu_epi32)
STRONG_ALIAS(_mm256_maskz_cvt_roundps_ph_neon, _mm256_maskz_cvt_roundps_ph)
STRONG_ALIAS(_mm256_maskz_cvtepi8_epi64_neon, _mm256_maskz_cvtepi8_epi64)
STRONG_ALIAS(_mm256_maskz_cvtepi16_epi64_neon, _mm256_maskz_cvtepi16_epi64)
STRONG_ALIAS(_mm256_maskz_cvtepi32_epi8_neon, _mm256_maskz_cvtepi32_epi8)
STRONG_ALIAS(_mm256_maskz_cvtepi32_pd_neon, _mm256_maskz_cvtepi32_pd)
STRONG_ALIAS(_mm256_maskz_cvtepi64_epi8_neon, _mm256_maskz_cvtepi64_epi8)
STRONG_ALIAS(_mm256_maskz_cvtepi64_epi16_neon, _mm256_maskz_cvtepi64_epi16)
STRONG_ALIAS(_mm256_maskz_cvtepi64_epi32_neon, _mm256_maskz_cvtepi64_epi32)
STRONG_ALIAS(_mm256_maskz_cvtepi64_ps_neon, _mm256_maskz_cvtepi64_ps)
STRONG_ALIAS(_mm256_maskz_cvtepi64_pd_neon, _mm256_maskz_cvtepi64_pd)
STRONG_ALIAS(_mm256_maskz_cvtepu8_epi16_neon, _mm256_maskz_cvtepu8_epi16)
STRONG_ALIAS(_mm256_maskz_cvtepu8_epi32_neon, _mm256_maskz_cvtepu8_epi32)
STRONG_ALIAS(_mm256_maskz_cvtepu8_epi64_neon, _mm256_maskz_cvtepu8_epi64)
STRONG_ALIAS(_mm256_cvtpd_epu64_neon, _mm256_cvtpd_epu64)
STRONG_ALIAS(_mm256_maskz_cvtepu16_epi32_neon, _mm256_maskz_cvtepu16_epi32)
STRONG_ALIAS(_mm256_maskz_cvtepu16_epi64_neon, _mm256_maskz_cvtepu16_epi64)
STRONG_ALIAS(_mm256_maskz_cvtepu32_epi64_neon, _mm256_maskz_cvtepu32_epi64)
STRONG_ALIAS(_mm256_maskz_cvtepu32_pd_neon, _mm256_maskz_cvtepu32_pd)
STRONG_ALIAS(_mm256_maskz_cvtepu64_ps_neon, _mm256_maskz_cvtepu64_ps)
STRONG_ALIAS(_mm256_maskz_cvtepu64_pd_neon, _mm256_maskz_cvtepu64_pd)
STRONG_ALIAS(_mm256_maskz_cvtps_epi32_neon, _mm256_maskz_cvtps_epi32)
STRONG_ALIAS(_mm256_maskz_cvtps_epi64_neon, _mm256_maskz_cvtps_epi64)
STRONG_ALIAS(_mm256_maskz_cvtps_epu32_neon, _mm256_maskz_cvtps_epu32)
STRONG_ALIAS(_mm256_maskz_cvtps_epu64_neon, _mm256_maskz_cvtps_epu64)
STRONG_ALIAS(_mm256_maskz_cvtps_ph_neon, _mm256_maskz_cvtps_ph)
STRONG_ALIAS(_mm256_maskz_cvtpd_epi32_neon, _mm256_maskz_cvtpd_epi32)
STRONG_ALIAS(_mm256_maskz_cvtpd_epi64_neon, _mm256_maskz_cvtpd_epi64)
STRONG_ALIAS(_mm256_maskz_cvtpd_epu32_neon, _mm256_maskz_cvtpd_epu32)
STRONG_ALIAS(_mm256_maskz_cvtpd_epu64_neon, _mm256_maskz_cvtpd_epu64)
STRONG_ALIAS(_mm256_maskz_cvtpd_ps_neon, _mm256_maskz_cvtpd_ps)
STRONG_ALIAS(_mm256_maskz_cvtph_ps_neon, _mm256_maskz_cvtph_ps)
STRONG_ALIAS(_mm256_maskz_cvtsepi16_epi8_neon, _mm256_maskz_cvtsepi16_epi8)
STRONG_ALIAS(_mm256_maskz_cvtsepi32_epi8_neon, _mm256_maskz_cvtsepi32_epi8)
STRONG_ALIAS(_mm256_maskz_cvtsepi32_epi16_neon, _mm256_maskz_cvtsepi32_epi16)
STRONG_ALIAS(_mm256_maskz_cvtsepi64_epi8_neon, _mm256_maskz_cvtsepi64_epi8)
STRONG_ALIAS(_mm256_maskz_cvtsepi64_epi16_neon, _mm256_maskz_cvtsepi64_epi16)
STRONG_ALIAS(_mm256_maskz_cvtsepi64_epi32_neon, _mm256_maskz_cvtsepi64_epi32)
STRONG_ALIAS(_mm256_maskz_cvttps_epi32_neon, _mm256_maskz_cvttps_epi32)
STRONG_ALIAS(_mm256_maskz_cvttps_epi64_neon, _mm256_maskz_cvttps_epi64)
STRONG_ALIAS(_mm256_maskz_cvttps_epu32_neon, _mm256_maskz_cvttps_epu32)
STRONG_ALIAS(_mm256_maskz_cvttps_epu64_neon, _mm256_maskz_cvttps_epu64)
STRONG_ALIAS(_mm256_maskz_cvttpd_epi32_neon, _mm256_maskz_cvttpd_epi32)
STRONG_ALIAS(_mm256_maskz_cvttpd_epi64_neon, _mm256_maskz_cvttpd_epi64)
STRONG_ALIAS(_mm256_maskz_cvttpd_epu32_neon, _mm256_maskz_cvttpd_epu32)
STRONG_ALIAS(_mm256_maskz_cvttpd_epu64_neon, _mm256_maskz_cvttpd_epu64)
STRONG_ALIAS(_mm256_maskz_cvtusepi16_epi8_neon, _mm256_maskz_cvtusepi16_epi8)
STRONG_ALIAS(_mm256_maskz_cvtusepi32_epi16_neon, _mm256_maskz_cvtusepi32_epi16)
STRONG_ALIAS(_mm256_maskz_cvtusepi32_epi8_neon, _mm256_maskz_cvtusepi32_epi8)
STRONG_ALIAS(_mm256_maskz_cvtusepi64_epi8_neon, _mm256_maskz_cvtusepi64_epi8)
STRONG_ALIAS(_mm256_maskz_cvtusepi64_epi16_neon, _mm256_maskz_cvtusepi64_epi16)
STRONG_ALIAS(_mm256_maskz_cvtusepi64_epi32_neon, _mm256_maskz_cvtusepi64_epi32)
STRONG_ALIAS(_mm256_mask_dbsad_epu8_neon, _mm256_mask_dbsad_epu8)
STRONG_ALIAS(_mm256_maskz_dbsad_epu8_neon, _mm256_maskz_dbsad_epu8)
STRONG_ALIAS(_mm256_div_epi8_neon, _mm256_div_epi8)
STRONG_ALIAS(_mm256_div_epi16_neon, _mm256_div_epi16)
STRONG_ALIAS(_mm256_div_epi32_neon, _mm256_div_epi32)
STRONG_ALIAS(_mm256_div_epi64_neon, _mm256_div_epi64)
STRONG_ALIAS(_mm256_div_epu8_neon, _mm256_div_epu8)
STRONG_ALIAS(_mm256_div_epu16_neon, _mm256_div_epu16)
STRONG_ALIAS(_mm256_div_epu32_neon, _mm256_div_epu32)
STRONG_ALIAS(_mm256_div_epu64_neon, _mm256_div_epu64)
STRONG_ALIAS(_mm256_div_ps_neon, _mm256_div_ps)
STRONG_ALIAS(_mm256_div_pd_neon, _mm256_div_pd)
STRONG_ALIAS(_mm256_mask_div_ps_neon, _mm256_mask_div_ps)
STRONG_ALIAS(_mm256_mask_div_pd_neon, _mm256_mask_div_pd)
STRONG_ALIAS(_mm256_maskz_div_ps_neon, _mm256_maskz_div_ps)
STRONG_ALIAS(_mm256_maskz_div_pd_neon, _mm256_maskz_div_pd)
STRONG_ALIAS(_mm256_dpbusd_epi32_neon, _mm256_dpbusd_epi32)
STRONG_ALIAS(_mm256_dpbusds_epi32_neon, _mm256_dpbusds_epi32)
STRONG_ALIAS(_mm256_dpwssd_epi32_neon, _mm256_dpwssd_epi32)
STRONG_ALIAS(_mm256_dpwssds_epi32_neon, _mm256_dpwssds_epi32)
STRONG_ALIAS(_mm256_mask_dpbusd_epi32_neon, _mm256_mask_dpbusd_epi32)
STRONG_ALIAS(_mm256_mask_dpbusds_epi32_neon, _mm256_mask_dpbusds_epi32)
STRONG_ALIAS(_mm256_mask_dpwssd_epi32_neon, _mm256_mask_dpwssd_epi32)
STRONG_ALIAS(_mm256_mask_dpwssds_epi32_neon, _mm256_mask_dpwssds_epi32)
STRONG_ALIAS(_mm256_maskz_dpbusd_epi32_neon, _mm256_maskz_dpbusd_epi32)
STRONG_ALIAS(_mm256_maskz_dpbusds_epi32_neon, _mm256_maskz_dpbusds_epi32)
STRONG_ALIAS(_mm256_maskz_dpwssd_epi32_neon, _mm256_maskz_dpwssd_epi32)
STRONG_ALIAS(_mm256_maskz_dpwssds_epi32_neon, _mm256_maskz_dpwssds_epi32)
STRONG_ALIAS(_mm256_maskz_expand_epi8_neon, _mm256_maskz_expand_epi8)
STRONG_ALIAS(_mm256_maskz_expand_epi16_neon, _mm256_maskz_expand_epi16)
STRONG_ALIAS(_mm256_maskz_expand_epi32_neon, _mm256_maskz_expand_epi32)
STRONG_ALIAS(_mm256_maskz_expand_epi64_neon, _mm256_maskz_expand_epi64)
STRONG_ALIAS(_mm256_maskz_expand_ps_neon, _mm256_maskz_expand_ps)
STRONG_ALIAS(_mm256_maskz_expand_pd_neon, _mm256_maskz_expand_pd)
STRONG_ALIAS(_mm256_maskz_expandloadu_epi8_neon, _mm256_maskz_expandloadu_epi8)
STRONG_ALIAS(_mm256_maskz_expandloadu_epi16_neon, _mm256_maskz_expandloadu_epi16)
STRONG_ALIAS(_mm256_maskz_expandloadu_epi32_neon, _mm256_maskz_expandloadu_epi32)
STRONG_ALIAS(_mm256_maskz_expandloadu_epi64_neon, _mm256_maskz_expandloadu_epi64)
STRONG_ALIAS(_mm256_maskz_expandloadu_ps_neon, _mm256_maskz_expandloadu_ps)
STRONG_ALIAS(_mm256_maskz_expandloadu_pd_neon, _mm256_maskz_expandloadu_pd)
STRONG_ALIAS(_mm256_maskz_extracti32x4_epi32_neon, _mm256_maskz_extracti32x4_epi32)
STRONG_ALIAS(_mm256_maskz_extractf32x4_ps_neon, _mm256_maskz_extractf32x4_ps)
STRONG_ALIAS(_mm256_maskz_extracti64x2_epi64_neon, _mm256_maskz_extracti64x2_epi64)
STRONG_ALIAS(_mm256_maskz_extractf64x2_pd_neon, _mm256_maskz_extractf64x2_pd)
STRONG_ALIAS(_mm256_fpclass_ps_mask_neon, _mm256_fpclass_ps_mask)
STRONG_ALIAS(_mm256_fpclass_pd_mask_neon, _mm256_fpclass_pd_mask)
STRONG_ALIAS(_mm256_fixupimm_ps_neon, _mm256_fixupimm_ps)
STRONG_ALIAS(_mm256_fixupimm_pd_neon, _mm256_fixupimm_pd)
STRONG_ALIAS(_mm256_mask_fixupimm_ps_neon, _mm256_mask_fixupimm_ps)
STRONG_ALIAS(_mm256_mask_fixupimm_pd_neon, _mm256_mask_fixupimm_pd)
STRONG_ALIAS(_mm256_maskz_fixupimm_ps_neon, _mm256_maskz_fixupimm_ps)
STRONG_ALIAS(_mm256_maskz_fixupimm_pd_neon, _mm256_maskz_fixupimm_pd)
STRONG_ALIAS(_mm256_getexp_ps_neon, _mm256_getexp_ps)
STRONG_ALIAS(_mm256_getexp_pd_neon, _mm256_getexp_pd)
STRONG_ALIAS(_mm256_mask_getexp_ps_neon, _mm256_mask_getexp_ps)
STRONG_ALIAS(_mm256_mask_getexp_pd_neon, _mm256_mask_getexp_pd)
STRONG_ALIAS(_mm256_maskz_getexp_ps_neon, _mm256_maskz_getexp_ps)
STRONG_ALIAS(_mm256_maskz_getexp_pd_neon, _mm256_maskz_getexp_pd)
STRONG_ALIAS(_mm256_getmant_pd_neon, _mm256_getmant_pd)
STRONG_ALIAS(_mm256_mask_getmant_ps_neon, _mm256_mask_getmant_ps)
STRONG_ALIAS(_mm256_mask_getmant_pd_neon, _mm256_mask_getmant_pd)
STRONG_ALIAS(_mm256_maskz_getmant_ps_neon, _mm256_maskz_getmant_ps)
STRONG_ALIAS(_mm256_maskz_getmant_pd_neon, _mm256_maskz_getmant_pd)
STRONG_ALIAS(_mm256_load_epi32_neon, _mm256_load_epi32)
STRONG_ALIAS(_mm256_load_epi64_neon, _mm256_load_epi64)
STRONG_ALIAS(_mm256_load_si256_neon, _mm256_load_si256)
STRONG_ALIAS(_mm256_load_ps_neon, _mm256_load_ps)
STRONG_ALIAS(_mm256_load_pd_neon, _mm256_load_pd)
STRONG_ALIAS(_mm256_loadu_epi8_neon, _mm256_loadu_epi8)
STRONG_ALIAS(_mm256_loadu_epi16_neon, _mm256_loadu_epi16)
STRONG_ALIAS(_mm256_loadu_epi32_neon, _mm256_loadu_epi32)
STRONG_ALIAS(_mm256_loadu_epi64_neon, _mm256_loadu_epi64)
STRONG_ALIAS(_mm256_loadu_si256_neon, _mm256_loadu_si256)
STRONG_ALIAS(_mm256_loadu_ps_neon, _mm256_loadu_ps)
STRONG_ALIAS(_mm256_loadu_pd_neon, _mm256_loadu_pd)
STRONG_ALIAS(_mm256_lddqu_si256_neon, _mm256_lddqu_si256)
STRONG_ALIAS(_mm256_maskload_epi32_neon, _mm256_maskload_epi32)
STRONG_ALIAS(_mm256_maskload_epi64_neon, _mm256_maskload_epi64)
STRONG_ALIAS(_mm256_maskload_ps_neon, _mm256_maskload_ps)
STRONG_ALIAS(_mm256_maskload_pd_neon, _mm256_maskload_pd)
STRONG_ALIAS(_mm256_mask_load_epi32_neon, _mm256_mask_load_epi32)
STRONG_ALIAS(_mm256_mask_load_epi64_neon, _mm256_mask_load_epi64)
STRONG_ALIAS(_mm256_mask_load_ps_neon, _mm256_mask_load_ps)
STRONG_ALIAS(_mm256_mask_load_pd_neon, _mm256_mask_load_pd)
STRONG_ALIAS(_mm256_mask_loadu_ps_neon, _mm256_mask_loadu_ps)
STRONG_ALIAS(_mm256_mask_loadu_pd_neon, _mm256_mask_loadu_pd)
STRONG_ALIAS(_mm256_mask_loadu_epi8_neon, _mm256_mask_loadu_epi8)
STRONG_ALIAS(_mm256_mask_loadu_epi16_neon, _mm256_mask_loadu_epi16)
STRONG_ALIAS(_mm256_mask_loadu_epi32_neon, _mm256_mask_loadu_epi32)
STRONG_ALIAS(_mm256_mask_loadu_epi64_neon, _mm256_mask_loadu_epi64)
STRONG_ALIAS(_mm256_maskz_load_epi32_neon, _mm256_maskz_load_epi32)
STRONG_ALIAS(_mm256_maskz_load_epi64_neon, _mm256_maskz_load_epi64)
STRONG_ALIAS(_mm256_maskz_load_ps_neon, _mm256_maskz_load_ps)
STRONG_ALIAS(_mm256_maskz_load_pd_neon, _mm256_maskz_load_pd)
STRONG_ALIAS(_mm256_maskz_loadu_epi8_neon, _mm256_maskz_loadu_epi8)
STRONG_ALIAS(_mm256_maskz_loadu_epi16_neon, _mm256_maskz_loadu_epi16)
STRONG_ALIAS(_mm256_maskz_loadu_epi32_neon, _mm256_maskz_loadu_epi32)
STRONG_ALIAS(_mm256_maskz_loadu_epi64_neon, _mm256_maskz_loadu_epi64)
STRONG_ALIAS(_mm256_maskz_loadu_ps_neon, _mm256_maskz_loadu_ps)
STRONG_ALIAS(_mm256_maskz_loadu_pd_neon, _mm256_maskz_loadu_pd)
STRONG_ALIAS(_mm256_lzcnt_epi32_neon, _mm256_lzcnt_epi32)
STRONG_ALIAS(_mm256_lzcnt_epi64_neon, _mm256_lzcnt_epi64)
STRONG_ALIAS(_mm256_mask_lzcnt_epi32_neon, _mm256_mask_lzcnt_epi32)
STRONG_ALIAS(_mm256_mask_lzcnt_epi64_neon, _mm256_mask_lzcnt_epi64)
STRONG_ALIAS(_mm256_maskz_lzcnt_epi32_neon, _mm256_maskz_lzcnt_epi32)
STRONG_ALIAS(_mm256_maskz_lzcnt_epi64_neon, _mm256_maskz_lzcnt_epi64)
STRONG_ALIAS(_mm256_i32gather_epi32_neon, _mm256_i32gather_epi32)
STRONG_ALIAS(_mm256_i32gather_epi64_neon, _mm256_i32gather_epi64)
STRONG_ALIAS(_mm256_i32gather_ps_neon, _mm256_i32gather_ps)
STRONG_ALIAS(_mm256_i32gather_pd_neon, _mm256_i32gather_pd)
STRONG_ALIAS(_mm256_i64gather_epi32_neon, _mm256_i64gather_epi32)
STRONG_ALIAS(_mm256_i64gather_epi64_neon, _mm256_i64gather_epi64)
STRONG_ALIAS(_mm256_i64gather_ps_neon, _mm256_i64gather_ps)
STRONG_ALIAS(_mm256_i64gather_pd_neon, _mm256_i64gather_pd)
STRONG_ALIAS(_mm256_mask_i32gather_epi32_neon, _mm256_mask_i32gather_epi32)
STRONG_ALIAS(_mm256_mask_i32gather_epi64_neon, _mm256_mask_i32gather_epi64)
STRONG_ALIAS(_mm256_mask_i32gather_ps_neon, _mm256_mask_i32gather_ps)
STRONG_ALIAS(_mm256_mask_i32gather_pd_neon, _mm256_mask_i32gather_pd)
STRONG_ALIAS(_mm256_mmask_i32gather_epi32_neon, _mm256_mmask_i32gather_epi32)
STRONG_ALIAS(_mm256_mmask_i32gather_ps_neon, _mm256_mmask_i32gather_ps)
STRONG_ALIAS(_mm256_mmask_i32gather_epi64_neon, _mm256_mmask_i32gather_epi64)
STRONG_ALIAS(_mm256_mmask_i32gather_pd_neon, _mm256_mmask_i32gather_pd)
STRONG_ALIAS(_mm256_mask_i64gather_epi32_neon, _mm256_mask_i64gather_epi32)
STRONG_ALIAS(_mm256_mask_i64gather_epi64_neon, _mm256_mask_i64gather_epi64)
STRONG_ALIAS(_mm256_mask_i64gather_ps_neon, _mm256_mask_i64gather_ps)
STRONG_ALIAS(_mm256_mask_i64gather_pd_neon, _mm256_mask_i64gather_pd)
STRONG_ALIAS(_mm256_mmask_i64gather_epi32_neon, _mm256_mmask_i64gather_epi32)
STRONG_ALIAS(_mm256_mmask_i64gather_epi64_neon, _mm256_mmask_i64gather_epi64)
STRONG_ALIAS(_mm256_mmask_i64gather_ps_neon, _mm256_mmask_i64gather_ps)
STRONG_ALIAS(_mm256_mmask_i64gather_pd_neon, _mm256_mmask_i64gather_pd)
STRONG_ALIAS(_mm256_mask_inserti32x4_neon, _mm256_mask_inserti32x4)
STRONG_ALIAS(_mm256_mask_inserti64x2_neon, _mm256_mask_inserti64x2)
STRONG_ALIAS(_mm256_mask_insertf32x4_neon, _mm256_mask_insertf32x4)
STRONG_ALIAS(_mm256_mask_insertf64x2_neon, _mm256_mask_insertf64x2)
STRONG_ALIAS(_mm256_maskz_inserti32x4_neon, _mm256_maskz_inserti32x4)
STRONG_ALIAS(_mm256_maskz_inserti64x2_neon, _mm256_maskz_inserti64x2)
STRONG_ALIAS(_mm256_maskz_insertf32x4_neon, _mm256_maskz_insertf32x4)
STRONG_ALIAS(_mm256_maskz_insertf64x2_neon, _mm256_maskz_insertf64x2)
STRONG_ALIAS(_mm256_min_epi8_neon, _mm256_min_epi8)
STRONG_ALIAS(_mm256_min_epi16_neon, _mm256_min_epi16)
STRONG_ALIAS(_mm256_min_epi32_neon, _mm256_min_epi32)
STRONG_ALIAS(_mm256_min_epi64_neon, _mm256_min_epi64)
STRONG_ALIAS(_mm256_mask_min_epi8_neon, _mm256_mask_min_epi8)
STRONG_ALIAS(_mm256_mask_min_epi16_neon, _mm256_mask_min_epi16)
STRONG_ALIAS(_mm256_mask_min_epi32_neon, _mm256_mask_min_epi32)
STRONG_ALIAS(_mm256_mask_min_epi64_neon, _mm256_mask_min_epi64)
STRONG_ALIAS(_mm256_maskz_min_epi8_neon, _mm256_maskz_min_epi8)
STRONG_ALIAS(_mm256_maskz_min_epi16_neon, _mm256_maskz_min_epi16)
STRONG_ALIAS(_mm256_maskz_min_epi32_neon, _mm256_maskz_min_epi32)
STRONG_ALIAS(_mm256_maskz_min_epi64_neon, _mm256_maskz_min_epi64)
STRONG_ALIAS(_mm256_min_epu8_neon, _mm256_min_epu8)
STRONG_ALIAS(_mm256_min_epu16_neon, _mm256_min_epu16)
STRONG_ALIAS(_mm256_min_epu32_neon, _mm256_min_epu32)
STRONG_ALIAS(_mm256_min_epu64_neon, _mm256_min_epu64)
STRONG_ALIAS(_mm256_min_ps_neon, _mm256_min_ps)
STRONG_ALIAS(_mm256_min_pd_neon, _mm256_min_pd)
STRONG_ALIAS(_mm256_mask_min_epu8_neon, _mm256_mask_min_epu8)
STRONG_ALIAS(_mm256_mask_min_epu16_neon, _mm256_mask_min_epu16)
STRONG_ALIAS(_mm256_mask_min_epu32_neon, _mm256_mask_min_epu32)
STRONG_ALIAS(_mm256_mask_min_epu64_neon, _mm256_mask_min_epu64)
STRONG_ALIAS(_mm256_mask_min_ps_neon, _mm256_mask_min_ps)
STRONG_ALIAS(_mm256_mask_min_pd_neon, _mm256_mask_min_pd)
STRONG_ALIAS(_mm256_maskz_min_epu8_neon, _mm256_maskz_min_epu8)
STRONG_ALIAS(_mm256_maskz_min_epu16_neon, _mm256_maskz_min_epu16)
STRONG_ALIAS(_mm256_maskz_min_epu32_neon, _mm256_maskz_min_epu32)
STRONG_ALIAS(_mm256_maskz_min_epu64_neon, _mm256_maskz_min_epu64)
STRONG_ALIAS(_mm256_maskz_min_ps_neon, _mm256_maskz_min_ps)
STRONG_ALIAS(_mm256_maskz_min_pd_neon, _mm256_maskz_min_pd)
STRONG_ALIAS(_mm256_max_epi8_neon, _mm256_max_epi8)
STRONG_ALIAS(_mm256_max_epi16_neon, _mm256_max_epi16)
STRONG_ALIAS(_mm256_max_epi32_neon, _mm256_max_epi32)
STRONG_ALIAS(_mm256_max_epi64_neon, _mm256_max_epi64)
STRONG_ALIAS(_mm256_mask_max_epi8_neon, _mm256_mask_max_epi8)
STRONG_ALIAS(_mm256_mask_max_epi16_neon, _mm256_mask_max_epi16)
STRONG_ALIAS(_mm256_mask_max_epi32_neon, _mm256_mask_max_epi32)
STRONG_ALIAS(_mm256_mask_max_epi64_neon, _mm256_mask_max_epi64)
STRONG_ALIAS(_mm256_maskz_max_epi8_neon, _mm256_maskz_max_epi8)
STRONG_ALIAS(_mm256_maskz_max_epi16_neon, _mm256_maskz_max_epi16)
STRONG_ALIAS(_mm256_maskz_max_epi32_neon, _mm256_maskz_max_epi32)
STRONG_ALIAS(_mm256_maskz_max_epi64_neon, _mm256_maskz_max_epi64)
STRONG_ALIAS(_mm256_max_epu8_neon, _mm256_max_epu8)
STRONG_ALIAS(_mm256_max_epu16_neon, _mm256_max_epu16)
STRONG_ALIAS(_mm256_max_epu32_neon, _mm256_max_epu32)
STRONG_ALIAS(_mm256_max_epu64_neon, _mm256_max_epu64)
STRONG_ALIAS(_mm256_max_ps_neon, _mm256_max_ps)
STRONG_ALIAS(_mm256_max_pd_neon, _mm256_max_pd)
STRONG_ALIAS(_mm256_mask_max_epu8_neon, _mm256_mask_max_epu8)
STRONG_ALIAS(_mm256_mask_max_epu16_neon, _mm256_mask_max_epu16)
STRONG_ALIAS(_mm256_mask_max_epu32_neon, _mm256_mask_max_epu32)
STRONG_ALIAS(_mm256_mask_max_epu64_neon, _mm256_mask_max_epu64)
STRONG_ALIAS(_mm256_mask_max_ps_neon, _mm256_mask_max_ps)
STRONG_ALIAS(_mm256_mask_max_pd_neon, _mm256_mask_max_pd)
STRONG_ALIAS(_mm256_maskz_max_epu8_neon, _mm256_maskz_max_epu8)
STRONG_ALIAS(_mm256_maskz_max_epu16_neon, _mm256_maskz_max_epu16)
STRONG_ALIAS(_mm256_maskz_max_epu32_neon, _mm256_maskz_max_epu32)
STRONG_ALIAS(_mm256_maskz_max_epu64_neon, _mm256_maskz_max_epu64)
STRONG_ALIAS(_mm256_maskz_max_ps_neon, _mm256_maskz_max_ps)
STRONG_ALIAS(_mm256_maskz_max_pd_neon, _mm256_maskz_max_pd)
STRONG_ALIAS(_mm256_mask_madd_epi16_neon, _mm256_mask_madd_epi16)
STRONG_ALIAS(_mm256_mask_maddubs_epi16_neon, _mm256_mask_maddubs_epi16)
STRONG_ALIAS(_mm256_madd52hi_epu64_neon, _mm256_madd52hi_epu64)
STRONG_ALIAS(_mm256_madd52lo_epu64_neon, _mm256_madd52lo_epu64)
STRONG_ALIAS(_mm256_mask_madd52hi_epu64_neon, _mm256_mask_madd52hi_epu64)
STRONG_ALIAS(_mm256_mask_madd52lo_epu64_neon, _mm256_mask_madd52lo_epu64)
STRONG_ALIAS(_mm256_maskz_madd_epi16_neon, _mm256_maskz_madd_epi16)
STRONG_ALIAS(_mm256_maskz_maddubs_epi16_neon, _mm256_maskz_maddubs_epi16)
STRONG_ALIAS(_mm256_maskz_madd52hi_epu64_neon, _mm256_maskz_madd52hi_epu64)
STRONG_ALIAS(_mm256_maskz_madd52lo_epu64_neon, _mm256_maskz_madd52lo_epu64)
STRONG_ALIAS(_mm256_movepi8_mask_neon, _mm256_movepi8_mask)
STRONG_ALIAS(_mm256_movepi16_mask_neon, _mm256_movepi16_mask)
STRONG_ALIAS(_mm256_mask_mov_epi8_neon, _mm256_mask_mov_epi8)
STRONG_ALIAS(_mm256_mask_mov_epi16_neon, _mm256_mask_mov_epi16)
STRONG_ALIAS(_mm256_mask_mov_epi32_neon, _mm256_mask_mov_epi32)
STRONG_ALIAS(_mm256_mask_mov_epi64_neon, _mm256_mask_mov_epi64)
STRONG_ALIAS(_mm256_mask_mov_ps_neon, _mm256_mask_mov_ps)
STRONG_ALIAS(_mm256_mask_mov_pd_neon, _mm256_mask_mov_pd)
STRONG_ALIAS(_mm256_mask_movehdup_ps_neon, _mm256_mask_movehdup_ps)
STRONG_ALIAS(_mm256_mask_moveldup_ps_neon, _mm256_mask_moveldup_ps)
STRONG_ALIAS(_mm256_mask_movedup_pd_neon, _mm256_mask_movedup_pd)
STRONG_ALIAS(_mm256_maskz_mov_epi8_neon, _mm256_maskz_mov_epi8)
STRONG_ALIAS(_mm256_maskz_mov_epi16_neon, _mm256_maskz_mov_epi16)
STRONG_ALIAS(_mm256_maskz_mov_epi32_neon, _mm256_maskz_mov_epi32)
STRONG_ALIAS(_mm256_maskz_mov_epi64_neon, _mm256_maskz_mov_epi64)
STRONG_ALIAS(_mm256_maskz_mov_ps_neon, _mm256_maskz_mov_ps)
STRONG_ALIAS(_mm256_maskz_mov_pd_neon, _mm256_maskz_mov_pd)
STRONG_ALIAS(_mm256_maskz_movehdup_ps_neon, _mm256_maskz_movehdup_ps)
STRONG_ALIAS(_mm256_maskz_moveldup_ps_neon, _mm256_maskz_moveldup_ps)
STRONG_ALIAS(_mm256_maskz_movedup_pd_neon, _mm256_maskz_movedup_pd)
STRONG_ALIAS(_mm256_mul_epi32_neon, _mm256_mul_epi32)
STRONG_ALIAS(_mm256_mul_epu32_neon, _mm256_mul_epu32)
STRONG_ALIAS(_mm256_mul_ps_neon, _mm256_mul_ps)
STRONG_ALIAS(_mm256_mul_pd_neon, _mm256_mul_pd)
STRONG_ALIAS(_mm256_mulhi_epi16_neon, _mm256_mulhi_epi16)
STRONG_ALIAS(_mm256_mulhi_epu16_neon, _mm256_mulhi_epu16)
STRONG_ALIAS(_mm256_mulhrs_epi16_neon, _mm256_mulhrs_epi16)
STRONG_ALIAS(_mm256_mullo_epi16_neon, _mm256_mullo_epi16)
STRONG_ALIAS(_mm256_mullo_epi32_neon, _mm256_mullo_epi32)
STRONG_ALIAS(_mm256_mullo_epi64_neon, _mm256_mullo_epi64)
STRONG_ALIAS(_mm256_multishift_epi64_epi8_neon, _mm256_multishift_epi64_epi8)
STRONG_ALIAS(_mm256_mask_mul_epi32_neon, _mm256_mask_mul_epi32)
STRONG_ALIAS(_mm256_mask_mul_epu32_neon, _mm256_mask_mul_epu32)
STRONG_ALIAS(_mm256_mask_mul_ps_neon, _mm256_mask_mul_ps)
STRONG_ALIAS(_mm256_mask_mul_pd_neon, _mm256_mask_mul_pd)
STRONG_ALIAS(_mm256_mask_mulhi_epi16_neon, _mm256_mask_mulhi_epi16)
STRONG_ALIAS(_mm256_mask_mulhi_epu16_neon, _mm256_mask_mulhi_epu16)
STRONG_ALIAS(_mm256_mask_mulhrs_epi16_neon, _mm256_mask_mulhrs_epi16)
STRONG_ALIAS(_mm256_mask_mullo_epi16_neon, _mm256_mask_mullo_epi16)
STRONG_ALIAS(_mm256_mask_mullo_epi32_neon, _mm256_mask_mullo_epi32)
STRONG_ALIAS(_mm256_mask_mullo_epi64_neon, _mm256_mask_mullo_epi64)
STRONG_ALIAS(_mm256_mask_multishift_epi64_epi8_neon, _mm256_mask_multishift_epi64_epi8)
STRONG_ALIAS(_mm256_maskz_mul_epi32_neon, _mm256_maskz_mul_epi32)
STRONG_ALIAS(_mm256_maskz_mul_epu32_neon, _mm256_maskz_mul_epu32)
STRONG_ALIAS(_mm256_maskz_mul_ps_neon, _mm256_maskz_mul_ps)
STRONG_ALIAS(_mm256_maskz_mul_pd_neon, _mm256_maskz_mul_pd)
STRONG_ALIAS(_mm256_maskz_mulhi_epi16_neon, _mm256_maskz_mulhi_epi16)
STRONG_ALIAS(_mm256_maskz_mulhi_epu16_neon, _mm256_maskz_mulhi_epu16)
STRONG_ALIAS(_mm256_maskz_mulhrs_epi16_neon, _mm256_maskz_mulhrs_epi16)
STRONG_ALIAS(_mm256_maskz_mullo_epi16_neon, _mm256_maskz_mullo_epi16)
STRONG_ALIAS(_mm256_maskz_mullo_epi32_neon, _mm256_maskz_mullo_epi32)
STRONG_ALIAS(_mm256_maskz_mullo_epi64_neon, _mm256_maskz_mullo_epi64)
STRONG_ALIAS(_mm256_maskz_multishift_epi64_epi8_neon, _mm256_maskz_multishift_epi64_epi8)
STRONG_ALIAS(_mm256_or_epi64_neon, _mm256_or_epi64)
STRONG_ALIAS(_mm256_or_si256_neon, _mm256_or_si256)
STRONG_ALIAS(_mm256_or_pd_neon, _mm256_or_pd)
STRONG_ALIAS(_mm256_or_ps_neon, _mm256_or_ps)
STRONG_ALIAS(_mm256_xor_epi32_neon, _mm256_xor_epi32)
STRONG_ALIAS(_mm256_xor_epi64_neon, _mm256_xor_epi64)
STRONG_ALIAS(_mm256_xor_si256_neon, _mm256_xor_si256)
STRONG_ALIAS(_mm256_xor_ps_neon, _mm256_xor_ps)
STRONG_ALIAS(_mm256_xor_pd_neon, _mm256_xor_pd)
STRONG_ALIAS(_mm256_packs_epi16_neon, _mm256_packs_epi16)
STRONG_ALIAS(_mm256_packs_epi32_neon, _mm256_packs_epi32)
STRONG_ALIAS(_mm256_mask_packs_epi16_neon, _mm256_mask_packs_epi16)
STRONG_ALIAS(_mm256_mask_packs_epi32_neon, _mm256_mask_packs_epi32)
STRONG_ALIAS(_mm256_maskz_packs_epi16_neon, _mm256_maskz_packs_epi16)
STRONG_ALIAS(_mm256_maskz_packs_epi32_neon, _mm256_maskz_packs_epi32)
STRONG_ALIAS(_mm256_packus_epi16_neon, _mm256_packus_epi16)
STRONG_ALIAS(_mm256_packus_epi32_neon, _mm256_packus_epi32)
STRONG_ALIAS(_mm256_mask_packus_epi16_neon, _mm256_mask_packus_epi16)
STRONG_ALIAS(_mm256_mask_packus_epi32_neon, _mm256_mask_packus_epi32)
STRONG_ALIAS(_mm256_maskz_packus_epi16_neon, _mm256_maskz_packus_epi16)
STRONG_ALIAS(_mm256_maskz_packus_epi32_neon, _mm256_maskz_packus_epi32)
STRONG_ALIAS(_mm256_permute4x64_epi64_neon, _mm256_permute4x64_epi64)
STRONG_ALIAS(_mm256_permute4x64_pd_neon, _mm256_permute4x64_pd)
STRONG_ALIAS(_mm256_permutevar8x32_epi32_neon, _mm256_permutevar8x32_epi32)
STRONG_ALIAS(_mm256_permutevar8x32_ps_neon, _mm256_permutevar8x32_ps)
STRONG_ALIAS(_mm256_permutevar_ps_neon, _mm256_permutevar_ps)
STRONG_ALIAS(_mm256_permutevar_pd_neon, _mm256_permutevar_pd)
STRONG_ALIAS(_mm256_permutex_epi64_neon, _mm256_permutex_epi64)
STRONG_ALIAS(_mm256_permutex_pd_neon, _mm256_permutex_pd)
STRONG_ALIAS(_mm256_permutexvar_epi8_neon, _mm256_permutexvar_epi8)
STRONG_ALIAS(_mm256_permutexvar_epi16_neon, _mm256_permutexvar_epi16)
STRONG_ALIAS(_mm256_permutexvar_epi32_neon, _mm256_permutexvar_epi32)
STRONG_ALIAS(_mm256_permutexvar_epi64_neon, _mm256_permutexvar_epi64)
STRONG_ALIAS(_mm256_permutexvar_ps_neon, _mm256_permutexvar_ps)
STRONG_ALIAS(_mm256_permutexvar_pd_neon, _mm256_permutexvar_pd)
STRONG_ALIAS(_mm256_permutex2var_epi8_neon, _mm256_permutex2var_epi8)
STRONG_ALIAS(_mm256_permutex2var_epi16_neon, _mm256_permutex2var_epi16)
STRONG_ALIAS(_mm256_permutex2var_epi32_neon, _mm256_permutex2var_epi32)
STRONG_ALIAS(_mm256_permutex2var_epi64_neon, _mm256_permutex2var_epi64)
STRONG_ALIAS(_mm256_permutex2var_ps_neon, _mm256_permutex2var_ps)
STRONG_ALIAS(_mm256_permutex2var_pd_neon, _mm256_permutex2var_pd)
STRONG_ALIAS(_mm256_permute2x128_si256_neon, _mm256_permute2x128_si256)
STRONG_ALIAS(_mm256_permute2f128_si256_neon, _mm256_permute2f128_si256)
STRONG_ALIAS(_mm256_permute2f128_ps_neon, _mm256_permute2f128_ps)
STRONG_ALIAS(_mm256_permute2f128_pd_neon, _mm256_permute2f128_pd)
STRONG_ALIAS(_mm256_permute_ps_neon, _mm256_permute_ps)
STRONG_ALIAS(_mm256_permute_pd_neon, _mm256_permute_pd)
STRONG_ALIAS(_mm256_mask_permute_ps_neon, _mm256_mask_permute_ps)
STRONG_ALIAS(_mm256_mask_permute_pd_neon, _mm256_mask_permute_pd)
STRONG_ALIAS(_mm256_mask_permutex_epi64_neon, _mm256_mask_permutex_epi64)
STRONG_ALIAS(_mm256_mask_permutex_pd_neon, _mm256_mask_permutex_pd)
STRONG_ALIAS(_mm256_mask_permutevar_ps_neon, _mm256_mask_permutevar_ps)
STRONG_ALIAS(_mm256_mask_permutevar_pd_neon, _mm256_mask_permutevar_pd)
STRONG_ALIAS(_mm256_mask_permutexvar_epi8_neon, _mm256_mask_permutexvar_epi8)
STRONG_ALIAS(_mm256_mask_permutexvar_epi16_neon, _mm256_mask_permutexvar_epi16)
STRONG_ALIAS(_mm256_mask_permutexvar_epi32_neon, _mm256_mask_permutexvar_epi32)
STRONG_ALIAS(_mm256_mask_permutexvar_epi64_neon, _mm256_mask_permutexvar_epi64)
STRONG_ALIAS(_mm256_mask_permutexvar_ps_neon, _mm256_mask_permutexvar_ps)
STRONG_ALIAS(_mm256_mask_permutexvar_pd_neon, _mm256_mask_permutexvar_pd)
STRONG_ALIAS(_mm256_mask_permutex2var_epi8_neon, _mm256_mask_permutex2var_epi8)
STRONG_ALIAS(_mm256_mask_permutex2var_epi16_neon, _mm256_mask_permutex2var_epi16)
STRONG_ALIAS(_mm256_mask_permutex2var_epi32_neon, _mm256_mask_permutex2var_epi32)
STRONG_ALIAS(_mm256_mask_permutex2var_epi64_neon, _mm256_mask_permutex2var_epi64)
STRONG_ALIAS(_mm256_mask_permutex2var_ps_neon, _mm256_mask_permutex2var_ps)
STRONG_ALIAS(_mm256_mask_permutex2var_pd_neon, _mm256_mask_permutex2var_pd)
STRONG_ALIAS(_mm256_mask2_permutex2var_epi8_neon, _mm256_mask2_permutex2var_epi8)
STRONG_ALIAS(_mm256_mask2_permutex2var_epi16_neon, _mm256_mask2_permutex2var_epi16)
STRONG_ALIAS(_mm256_mask2_permutex2var_epi32_neon, _mm256_mask2_permutex2var_epi32)
STRONG_ALIAS(_mm256_mask2_permutex2var_epi64_neon, _mm256_mask2_permutex2var_epi64)
STRONG_ALIAS(_mm256_mask2_permutex2var_ps_neon, _mm256_mask2_permutex2var_ps)
STRONG_ALIAS(_mm256_mask2_permutex2var_pd_neon, _mm256_mask2_permutex2var_pd)
STRONG_ALIAS(_mm256_maskz_permute_ps_neon, _mm256_maskz_permute_ps)
STRONG_ALIAS(_mm256_maskz_permute_pd_neon, _mm256_maskz_permute_pd)
STRONG_ALIAS(_mm256_maskz_permutevar_ps_neon, _mm256_maskz_permutevar_ps)
STRONG_ALIAS(_mm256_maskz_permutevar_pd_neon, _mm256_maskz_permutevar_pd)
STRONG_ALIAS(_mm256_maskz_permutex_epi64_neon, _mm256_maskz_permutex_epi64)
STRONG_ALIAS(_mm256_maskz_permutex_pd_neon, _mm256_maskz_permutex_pd)
STRONG_ALIAS(_mm256_maskz_permutexvar_epi8_neon, _mm256_maskz_permutexvar_epi8)
STRONG_ALIAS(_mm256_maskz_permutexvar_epi16_neon, _mm256_maskz_permutexvar_epi16)
STRONG_ALIAS(_mm256_maskz_permutexvar_epi32_neon, _mm256_maskz_permutexvar_epi32)
STRONG_ALIAS(_mm256_maskz_permutexvar_epi64_neon, _mm256_maskz_permutexvar_epi64)
STRONG_ALIAS(_mm256_maskz_permutexvar_ps_neon, _mm256_maskz_permutexvar_ps)
STRONG_ALIAS(_mm256_maskz_permutexvar_pd_neon, _mm256_maskz_permutexvar_pd)
STRONG_ALIAS(_mm256_maskz_permutex2var_epi8_neon, _mm256_maskz_permutex2var_epi8)
STRONG_ALIAS(_mm256_maskz_permutex2var_epi16_neon, _mm256_maskz_permutex2var_epi16)
STRONG_ALIAS(_mm256_maskz_permutex2var_epi32_neon, _mm256_maskz_permutex2var_epi32)
STRONG_ALIAS(_mm256_maskz_permutex2var_epi64_neon, _mm256_maskz_permutex2var_epi64)
STRONG_ALIAS(_mm256_maskz_permutex2var_ps_neon, _mm256_maskz_permutex2var_ps)
STRONG_ALIAS(_mm256_maskz_permutex2var_pd_neon, _mm256_maskz_permutex2var_pd)
STRONG_ALIAS(_mm256_popcnt_epi8_neon, _mm256_popcnt_epi8)
STRONG_ALIAS(_mm256_popcnt_epi16_neon, _mm256_popcnt_epi16)
STRONG_ALIAS(_mm256_popcnt_epi32_neon, _mm256_popcnt_epi32)
STRONG_ALIAS(_mm256_popcnt_epi64_neon, _mm256_popcnt_epi64)
STRONG_ALIAS(_mm256_mask_popcnt_epi8_neon, _mm256_mask_popcnt_epi8)
STRONG_ALIAS(_mm256_mask_popcnt_epi16_neon, _mm256_mask_popcnt_epi16)
STRONG_ALIAS(_mm256_mask_popcnt_epi32_neon, _mm256_mask_popcnt_epi32)
STRONG_ALIAS(_mm256_mask_popcnt_epi64_neon, _mm256_mask_popcnt_epi64)
STRONG_ALIAS(_mm256_maskz_popcnt_epi8_neon, _mm256_maskz_popcnt_epi8)
STRONG_ALIAS(_mm256_maskz_popcnt_epi16_neon, _mm256_maskz_popcnt_epi16)
STRONG_ALIAS(_mm256_maskz_popcnt_epi32_neon, _mm256_maskz_popcnt_epi32)
STRONG_ALIAS(_mm256_maskz_popcnt_epi64_neon, _mm256_maskz_popcnt_epi64)
STRONG_ALIAS(_mm256_range_pd_neon, _mm256_range_pd)
STRONG_ALIAS(_mm256_range_ps_neon, _mm256_range_ps)
STRONG_ALIAS(_mm256_mask_range_ps_neon, _mm256_mask_range_ps)
STRONG_ALIAS(_mm256_mask_range_pd_neon, _mm256_mask_range_pd)
STRONG_ALIAS(_mm256_maskz_range_ps_neon, _mm256_maskz_range_ps)
STRONG_ALIAS(_mm256_maskz_range_pd_neon, _mm256_maskz_range_pd)
STRONG_ALIAS(_mm256_mask_rcp14_ps_neon, _mm256_mask_rcp14_ps)
STRONG_ALIAS(_mm256_maskz_rcp14_ps_neon, _mm256_maskz_rcp14_ps)
STRONG_ALIAS(_mm256_reduce_pd_neon, _mm256_reduce_pd)
STRONG_ALIAS(_mm256_reduce_ps_neon, _mm256_reduce_ps)
STRONG_ALIAS(_mm256_mask_reduce_ps_neon, _mm256_mask_reduce_ps)
STRONG_ALIAS(_mm256_mask_reduce_pd_neon, _mm256_mask_reduce_pd)
STRONG_ALIAS(_mm256_maskz_reduce_ps_neon, _mm256_maskz_reduce_ps)
STRONG_ALIAS(_mm256_maskz_reduce_pd_neon, _mm256_maskz_reduce_pd)
STRONG_ALIAS(_mm256_rol_epi32_neon, _mm256_rol_epi32)
STRONG_ALIAS(_mm256_rol_epi64_neon, _mm256_rol_epi64)
STRONG_ALIAS(_mm256_mask_rol_epi32_neon, _mm256_mask_rol_epi32)
STRONG_ALIAS(_mm256_mask_rol_epi64_neon, _mm256_mask_rol_epi64)
STRONG_ALIAS(_mm256_maskz_rol_epi32_neon, _mm256_maskz_rol_epi32)
STRONG_ALIAS(_mm256_maskz_rol_epi64_neon, _mm256_maskz_rol_epi64)
STRONG_ALIAS(_mm256_rolv_epi32_neon, _mm256_rolv_epi32)
STRONG_ALIAS(_mm256_rolv_epi64_neon, _mm256_rolv_epi64)
STRONG_ALIAS(_mm256_mask_rolv_epi32_neon, _mm256_mask_rolv_epi32)
STRONG_ALIAS(_mm256_mask_rolv_epi64_neon, _mm256_mask_rolv_epi64)
STRONG_ALIAS(_mm256_maskz_rolv_epi32_neon, _mm256_maskz_rolv_epi32)
STRONG_ALIAS(_mm256_maskz_rolv_epi64_neon, _mm256_maskz_rolv_epi64)
STRONG_ALIAS(_mm256_ror_epi32_neon, _mm256_ror_epi32)
STRONG_ALIAS(_mm256_ror_epi64_neon, _mm256_ror_epi64)
STRONG_ALIAS(_mm256_mask_ror_epi32_neon, _mm256_mask_ror_epi32)
STRONG_ALIAS(_mm256_mask_ror_epi64_neon, _mm256_mask_ror_epi64)
STRONG_ALIAS(_mm256_maskz_ror_epi32_neon, _mm256_maskz_ror_epi32)
STRONG_ALIAS(_mm256_maskz_ror_epi64_neon, _mm256_maskz_ror_epi64)
STRONG_ALIAS(_mm256_rorv_epi32_neon, _mm256_rorv_epi32)
STRONG_ALIAS(_mm256_rorv_epi64_neon, _mm256_rorv_epi64)
STRONG_ALIAS(_mm256_mask_rorv_epi32_neon, _mm256_mask_rorv_epi32)
STRONG_ALIAS(_mm256_mask_rorv_epi64_neon, _mm256_mask_rorv_epi64)
STRONG_ALIAS(_mm256_maskz_rorv_epi32_neon, _mm256_maskz_rorv_epi32)
STRONG_ALIAS(_mm256_maskz_rorv_epi64_neon, _mm256_maskz_rorv_epi64)

STRONG_ALIAS(_mm256_roundscale_pd_neon, _mm256_roundscale_pd)
STRONG_ALIAS(_mm256_roundscale_ps_neon, _mm256_roundscale_ps)
STRONG_ALIAS(_mm256_mask_roundscale_ps_neon, _mm256_mask_roundscale_ps)
STRONG_ALIAS(_mm256_mask_roundscale_pd_neon, _mm256_mask_roundscale_pd)
STRONG_ALIAS(_mm256_maskz_roundscale_ps_neon, _mm256_maskz_roundscale_ps)
STRONG_ALIAS(_mm256_maskz_roundscale_pd_neon, _mm256_maskz_roundscale_pd)
STRONG_ALIAS(_mm256_mask_rsqrt14_ps_neon, _mm256_mask_rsqrt14_ps)
STRONG_ALIAS(_mm256_maskz_rsqrt14_ps_neon, _mm256_maskz_rsqrt14_ps)
STRONG_ALIAS(_mm256_sad_epu8_neon, _mm256_sad_epu8)
STRONG_ALIAS(_mm256_sign_epi8_neon, _mm256_sign_epi8)
STRONG_ALIAS(_mm256_sign_epi16_neon, _mm256_sign_epi16)
STRONG_ALIAS(_mm256_sign_epi32_neon, _mm256_sign_epi32)
STRONG_ALIAS(_mm256_floor_ps_neon, _mm256_floor_ps)
STRONG_ALIAS(_mm256_floor_pd_neon, _mm256_floor_pd)
STRONG_ALIAS(_mm256_dp_ps_neon, _mm256_dp_ps)
STRONG_ALIAS(_mm256_madd_epi16_neon, _mm256_madd_epi16)
STRONG_ALIAS(_mm256_maddubs_epi16_neon, _mm256_maddubs_epi16)
STRONG_ALIAS(_mm256_hadd_epi16_neon, _mm256_hadd_epi16)
STRONG_ALIAS(_mm256_hadd_epi32_neon, _mm256_hadd_epi32)
STRONG_ALIAS(_mm256_hadd_ps_neon, _mm256_hadd_ps)
STRONG_ALIAS(_mm256_hadd_pd_neon, _mm256_hadd_pd)
STRONG_ALIAS(_mm256_hadds_epi16_neon, _mm256_hadds_epi16)
STRONG_ALIAS(_mm256_hsub_epi16_neon, _mm256_hsub_epi16)
STRONG_ALIAS(_mm256_hsub_epi32_neon, _mm256_hsub_epi32)
STRONG_ALIAS(_mm256_hsub_ps_neon, _mm256_hsub_ps)
STRONG_ALIAS(_mm256_hsub_pd_neon, _mm256_hsub_pd)
STRONG_ALIAS(_mm256_hsubs_epi16_neon, _mm256_hsubs_epi16)
STRONG_ALIAS(_mm256_castpd_ps_neon, _mm256_castpd_ps)
STRONG_ALIAS(_mm256_castpd_pd_neon, _mm256_castps_pd)
STRONG_ALIAS(_mm256_castps_si256_neon, _mm256_castps_si256)
STRONG_ALIAS(_mm256_castpd_si256_neon, _mm256_castpd_si256)
STRONG_ALIAS(_mm256_castsi256_pd_neon, _mm256_castsi256_pd)
STRONG_ALIAS(_mm256_i32scatter_epi32_neon, _mm256_i32scatter_epi32)
STRONG_ALIAS(_mm256_i32scatter_epi64_neon, _mm256_i32scatter_epi64)
STRONG_ALIAS(_mm256_i32scatter_ps_neon, _mm256_i32scatter_ps)
STRONG_ALIAS(_mm256_i32scatter_pd_neon, _mm256_i32scatter_pd)
STRONG_ALIAS(_mm256_i64scatter_epi32_neon, _mm256_i64scatter_epi32)
STRONG_ALIAS(_mm256_i64scatter_epi64_neon, _mm256_i64scatter_epi64)
STRONG_ALIAS(_mm256_i64scatter_ps_neon, _mm256_i64scatter_ps)
STRONG_ALIAS(_mm256_i64scatter_pd_neon, _mm256_i64scatter_pd)
STRONG_ALIAS(_mm256_mask_i32scatter_epi32_neon, _mm256_mask_i32scatter_epi32)
STRONG_ALIAS(_mm256_mask_i32scatter_epi64_neon, _mm256_mask_i32scatter_epi64)
STRONG_ALIAS(_mm256_mask_i32scatter_ps_neon, _mm256_mask_i32scatter_ps)
STRONG_ALIAS(_mm256_mask_i32scatter_pd_neon, _mm256_mask_i32scatter_pd)
STRONG_ALIAS(_mm256_mask_i64scatter_epi32_neon, _mm256_mask_i64scatter_epi32)
STRONG_ALIAS(_mm256_mask_i64scatter_epi64_neon, _mm256_mask_i64scatter_epi64)
STRONG_ALIAS(_mm256_mask_i64scatter_ps_neon, _mm256_mask_i64scatter_ps)
STRONG_ALIAS(_mm256_mask_i64scatter_pd_neon, _mm256_mask_i64scatter_pd)
STRONG_ALIAS(_mm256_ternarylogic_epi32_neon, _mm256_ternarylogic_epi32)
STRONG_ALIAS(_mm256_ternarylogic_epi64_neon, _mm256_ternarylogic_epi64)
STRONG_ALIAS(_mm256_mask_ternarylogic_epi32_neon, _mm256_mask_ternarylogic_epi32)
STRONG_ALIAS(_mm256_mask_ternarylogic_epi64_neon, _mm256_mask_ternarylogic_epi64)
STRONG_ALIAS(_mm256_maskz_ternarylogic_epi32_neon, _mm256_maskz_ternarylogic_epi32)
STRONG_ALIAS(_mm256_maskz_ternarylogic_epi64_neon, _mm256_maskz_ternarylogic_epi64)
STRONG_ALIAS(_mm256_testz_ps_neon, _mm256_testz_ps)
STRONG_ALIAS(_mm256_testz_pd_neon, _mm256_testz_pd)
STRONG_ALIAS(_mm256_testz_si256_neon, _mm256_testz_si256)
STRONG_ALIAS(_mm256_testc_ps_neon, _mm256_testc_ps)
STRONG_ALIAS(_mm256_testc_pd_neon, _mm256_testc_pd)
STRONG_ALIAS(_mm256_testc_si256_neon, _mm256_testc_si256)
STRONG_ALIAS(_mm256_testnzc_ps_neon, _mm256_testnzc_ps)
STRONG_ALIAS(_mm256_testnzc_pd_neon, _mm256_testnzc_pd)
STRONG_ALIAS(_mm256_testnzc_si256_neon, _mm256_testnzc_si256)
STRONG_ALIAS(_mm256_test_epi8_mask_neon, _mm256_test_epi8_mask)
STRONG_ALIAS(_mm256_test_epi16_mask_neon, _mm256_test_epi16_mask)
STRONG_ALIAS(_mm256_test_epi32_mask_neon, _mm256_test_epi32_mask)
STRONG_ALIAS(_mm256_test_epi64_mask_neon, _mm256_test_epi64_mask)
STRONG_ALIAS(_mm256_testn_epi8_mask_neon, _mm256_testn_epi8_mask)
STRONG_ALIAS(_mm256_testn_epi16_mask_neon, _mm256_testn_epi16_mask)
STRONG_ALIAS(_mm256_testn_epi32_mask_neon, _mm256_testn_epi32_mask)
STRONG_ALIAS(_mm256_testn_epi64_mask_neon, _mm256_testn_epi64_mask)
STRONG_ALIAS(_mm256_mask_test_epi8_mask_neon, _mm256_mask_test_epi8_mask)
STRONG_ALIAS(_mm256_mask_test_epi16_mask_neon, _mm256_mask_test_epi16_mask)
STRONG_ALIAS(_mm256_mask_test_epi32_mask_neon, _mm256_mask_test_epi32_mask)
STRONG_ALIAS(_mm256_mask_test_epi64_mask_neon, _mm256_mask_test_epi64_mask)
STRONG_ALIAS(_mm256_mask_testn_epi8_mask_neon, _mm256_mask_testn_epi8_mask)
STRONG_ALIAS(_mm256_mask_testn_epi16_mask_neon, _mm256_mask_testn_epi16_mask)
STRONG_ALIAS(_mm256_mask_testn_epi32_mask_neon, _mm256_mask_testn_epi32_mask)
STRONG_ALIAS(_mm256_mask_testn_epi64_mask_neon, _mm256_mask_testn_epi64_mask)
STRONG_ALIAS(_mm256_round_ps_neon, _mm256_round_ps)
STRONG_ALIAS(_mm256_round_pd_neon, _mm256_round_pd)
STRONG_ALIAS(_mm256_scalef_ps_neon, _mm256_scalef_ps)
STRONG_ALIAS(_mm256_scalef_pd_neon, _mm256_scalef_pd)
STRONG_ALIAS(_mm256_mask_scalef_ps_neon, _mm256_mask_scalef_ps)
STRONG_ALIAS(_mm256_mask_scalef_pd_neon, _mm256_mask_scalef_pd)
STRONG_ALIAS(_mm256_maskz_scalef_ps_neon, _mm256_maskz_scalef_ps)
STRONG_ALIAS(_mm256_maskz_scalef_pd_neon, _mm256_maskz_scalef_pd)
STRONG_ALIAS(_mm256_set1_epi8_neon, _mm256_set1_epi8)
STRONG_ALIAS(_mm256_set1_epi16_neon, _mm256_set1_epi16)
STRONG_ALIAS(_mm256_set1_epi32_neon, _mm256_set1_epi32)
STRONG_ALIAS(_mm256_set1_epi64x_neon, _mm256_set1_epi64x)
STRONG_ALIAS(_mm256_set1_ps_neon, _mm256_set1_ps)
STRONG_ALIAS(_mm256_set1_pd_neon, _mm256_set1_pd)
STRONG_ALIAS(_mm256_mask_set1_epi8_neon, _mm256_mask_set1_epi8)
STRONG_ALIAS(_mm256_mask_set1_epi16_neon, _mm256_mask_set1_epi16)
STRONG_ALIAS(_mm256_mask_set1_epi32_neon, _mm256_mask_set1_epi32)
STRONG_ALIAS(_mm256_mask_set1_epi64_neon, _mm256_mask_set1_epi64)
STRONG_ALIAS(_mm256_maskz_set1_epi8_neon, _mm256_maskz_set1_epi8)
STRONG_ALIAS(_mm256_maskz_set1_epi16_neon, _mm256_maskz_set1_epi16)
STRONG_ALIAS(_mm256_maskz_set1_epi32_neon, _mm256_maskz_set1_epi32)
STRONG_ALIAS(_mm256_maskz_set1_epi64_neon, _mm256_maskz_set1_epi64)
STRONG_ALIAS(_mm256_setzero_si256_neon, _mm256_setzero_si256)
STRONG_ALIAS(_mm256_setzero_ps_neon, _mm256_setzero_ps)
STRONG_ALIAS(_mm256_setzero_pd_neon, _mm256_setzero_pd)
STRONG_ALIAS(_mm256_shldi_epi16_neon, _mm256_shldi_epi16)
STRONG_ALIAS(_mm256_shldi_epi32_neon, _mm256_shldi_epi32)
STRONG_ALIAS(_mm256_shldi_epi64_neon, _mm256_shldi_epi64)
STRONG_ALIAS(_mm256_shldv_epi16_neon, _mm256_shldv_epi16)
STRONG_ALIAS(_mm256_shldv_epi32_neon, _mm256_shldv_epi32)
STRONG_ALIAS(_mm256_shldv_epi64_neon, _mm256_shldv_epi64)
STRONG_ALIAS(_mm256_shrdi_epi16_neon, _mm256_shrdi_epi16)
STRONG_ALIAS(_mm256_shrdi_epi32_neon, _mm256_shrdi_epi32)
STRONG_ALIAS(_mm256_shrdi_epi64_neon, _mm256_shrdi_epi64)
STRONG_ALIAS(_mm256_shrdv_epi16_neon, _mm256_shrdv_epi16)
STRONG_ALIAS(_mm256_shrdv_epi32_neon, _mm256_shrdv_epi32)
STRONG_ALIAS(_mm256_shrdv_epi64_neon, _mm256_shrdv_epi64)
STRONG_ALIAS(_mm256_shuffle_epi8_neon, _mm256_shuffle_epi8)
STRONG_ALIAS(_mm256_shuffle_epi32_neon, _mm256_shuffle_epi32)
STRONG_ALIAS(_mm256_shuffle_i32x4_neon, _mm256_shuffle_i32x4)
STRONG_ALIAS(_mm256_shuffle_i64x2_neon, _mm256_shuffle_i64x2)
STRONG_ALIAS(_mm256_shuffle_f32x4_neon, _mm256_shuffle_f32x4)
STRONG_ALIAS(_mm256_shuffle_f64x2_neon, _mm256_shuffle_f64x2)
STRONG_ALIAS(_mm256_shuffle_ps_neon, _mm256_shuffle_ps)
STRONG_ALIAS(_mm256_shuffle_pd_neon, _mm256_shuffle_pd)
STRONG_ALIAS(_mm256_shufflehi_epi16_neon, _mm256_shufflehi_epi16)
STRONG_ALIAS(_mm256_shufflelo_epi16_neon, _mm256_shufflelo_epi16)
STRONG_ALIAS(_mm256_mask_shuffle_epi8_neon, _mm256_mask_shuffle_epi8)
STRONG_ALIAS(_mm256_mask_shuffle_epi32_neon, _mm256_mask_shuffle_epi32)
STRONG_ALIAS(_mm256_mask_shuffle_i32x4_neon, _mm256_mask_shuffle_i32x4)
STRONG_ALIAS(_mm256_mask_shuffle_i64x2_neon, _mm256_mask_shuffle_i64x2)
STRONG_ALIAS(_mm256_mask_shuffle_f32x4_neon, _mm256_mask_shuffle_f32x4)
STRONG_ALIAS(_mm256_mask_shuffle_f64x2_neon, _mm256_mask_shuffle_f64x2)
STRONG_ALIAS(_mm256_mask_shuffle_ps_neon, _mm256_mask_shuffle_ps)
STRONG_ALIAS(_mm256_mask_shuffle_pd_neon, _mm256_mask_shuffle_pd)
STRONG_ALIAS(_mm256_mask_shufflehi_epi16_neon, _mm256_mask_shufflehi_epi16)
STRONG_ALIAS(_mm256_mask_shufflelo_epi16_neon, _mm256_mask_shufflelo_epi16)
STRONG_ALIAS(_mm256_maskz_shuffle_epi8_neon, _mm256_maskz_shuffle_epi8)
STRONG_ALIAS(_mm256_maskz_shuffle_epi32_neon, _mm256_maskz_shuffle_epi32)
STRONG_ALIAS(_mm256_maskz_shuffle_ps_neon, _mm256_maskz_shuffle_ps)
STRONG_ALIAS(_mm256_maskz_shuffle_pd_neon, _mm256_maskz_shuffle_pd)
STRONG_ALIAS(_mm256_maskz_shuffle_i32x4_neon, _mm256_maskz_shuffle_i32x4)
STRONG_ALIAS(_mm256_maskz_shuffle_i64x2_neon, _mm256_maskz_shuffle_i64x2)
STRONG_ALIAS(_mm256_maskz_shuffle_f32x4_neon, _mm256_maskz_shuffle_f32x4)
STRONG_ALIAS(_mm256_maskz_shuffle_f64x2_neon, _mm256_maskz_shuffle_f64x2)
STRONG_ALIAS(_mm256_maskz_shufflehi_epi16_neon, _mm256_maskz_shufflehi_epi16)
STRONG_ALIAS(_mm256_maskz_shufflelo_epi16_neon, _mm256_maskz_shufflelo_epi16)
STRONG_ALIAS(_mm256_sll_epi16_neon, _mm256_sll_epi16)
STRONG_ALIAS(_mm256_sll_epi32_neon, _mm256_sll_epi32)
STRONG_ALIAS(_mm256_sll_epi64_neon, _mm256_sll_epi64)
STRONG_ALIAS(_mm256_mask_sll_epi16_neon, _mm256_mask_sll_epi16)
STRONG_ALIAS(_mm256_mask_sll_epi32_neon, _mm256_mask_sll_epi32)
STRONG_ALIAS(_mm256_mask_sll_epi64_neon, _mm256_mask_sll_epi64)
STRONG_ALIAS(_mm256_maskz_sll_epi16_neon, _mm256_maskz_sll_epi16)
STRONG_ALIAS(_mm256_maskz_sll_epi32_neon, _mm256_maskz_sll_epi32)
STRONG_ALIAS(_mm256_maskz_sll_epi64_neon, _mm256_maskz_sll_epi64)
STRONG_ALIAS(_mm256_slli_epi16_neon, _mm256_slli_epi16)
STRONG_ALIAS(_mm256_slli_epi32_neon, _mm256_slli_epi32)
STRONG_ALIAS(_mm256_slli_epi64_neon, _mm256_slli_epi64)
STRONG_ALIAS(_mm256_slli_si256_neon, _mm256_slli_si256)
STRONG_ALIAS(_mm256_bslli_epi128_neon, _mm256_bslli_epi128)
STRONG_ALIAS(_mm256_mask_slli_epi16_neon, _mm256_mask_slli_epi16)
STRONG_ALIAS(_mm256_mask_slli_epi32_neon, _mm256_mask_slli_epi32)
STRONG_ALIAS(_mm256_mask_slli_epi64_neon, _mm256_mask_slli_epi64)
STRONG_ALIAS(_mm256_maskz_slli_epi16_neon, _mm256_maskz_slli_epi16)
STRONG_ALIAS(_mm256_maskz_slli_epi32_neon, _mm256_maskz_slli_epi32)
STRONG_ALIAS(_mm256_maskz_slli_epi64_neon, _mm256_maskz_slli_epi64)
STRONG_ALIAS(_mm256_sllv_epi16_neon, _mm256_sllv_epi16)
STRONG_ALIAS(_mm256_sllv_epi32_neon, _mm256_sllv_epi32)
STRONG_ALIAS(_mm256_sllv_epi64_neon, _mm256_sllv_epi64)
STRONG_ALIAS(_mm256_mask_sllv_epi16_neon, _mm256_mask_sllv_epi16)
STRONG_ALIAS(_mm256_mask_sllv_epi32_neon, _mm256_mask_sllv_epi32)
STRONG_ALIAS(_mm256_mask_sllv_epi64_neon, _mm256_mask_sllv_epi64)
STRONG_ALIAS(_mm256_maskz_sllv_epi16_neon, _mm256_maskz_sllv_epi16)
STRONG_ALIAS(_mm256_maskz_sllv_epi32_neon, _mm256_maskz_sllv_epi32)
STRONG_ALIAS(_mm256_maskz_sllv_epi64_neon, _mm256_maskz_sllv_epi64)
STRONG_ALIAS(_mm256_sqrt_ps_neon, _mm256_sqrt_ps)
STRONG_ALIAS(_mm256_sqrt_pd_neon, _mm256_sqrt_pd)
STRONG_ALIAS(_mm256_mask_sqrt_ps_neon, _mm256_mask_sqrt_ps)
STRONG_ALIAS(_mm256_mask_sqrt_pd_neon, _mm256_mask_sqrt_pd)
STRONG_ALIAS(_mm256_maskz_sqrt_ps_neon, _mm256_maskz_sqrt_ps)
STRONG_ALIAS(_mm256_maskz_sqrt_pd_neon, _mm256_maskz_sqrt_pd)
STRONG_ALIAS(_mm256_sra_epi16_neon, _mm256_sra_epi16)
STRONG_ALIAS(_mm256_sra_epi32_neon, _mm256_sra_epi32)
STRONG_ALIAS(_mm256_sra_epi64_neon, _mm256_sra_epi64)
STRONG_ALIAS(_mm256_mask_sra_epi16_neon, _mm256_mask_sra_epi16)
STRONG_ALIAS(_mm256_mask_sra_epi32_neon, _mm256_mask_sra_epi32)
STRONG_ALIAS(_mm256_mask_sra_epi64_neon, _mm256_mask_sra_epi64)
STRONG_ALIAS(_mm256_maskz_sra_epi16_neon, _mm256_maskz_sra_epi16)
STRONG_ALIAS(_mm256_maskz_sra_epi32_neon, _mm256_maskz_sra_epi32)
STRONG_ALIAS(_mm256_maskz_sra_epi64_neon, _mm256_maskz_sra_epi64)
STRONG_ALIAS(_mm256_srai_epi16_neon, _mm256_srai_epi16)
STRONG_ALIAS(_mm256_srai_epi32_neon, _mm256_srai_epi32)
STRONG_ALIAS(_mm256_srai_epi64_neon, _mm256_srai_epi64)
STRONG_ALIAS(_mm256_mask_srai_epi16_neon, _mm256_mask_srai_epi16)
STRONG_ALIAS(_mm256_mask_srai_epi32_neon, _mm256_mask_srai_epi32)
STRONG_ALIAS(_mm256_mask_srai_epi64_neon, _mm256_mask_srai_epi64)
STRONG_ALIAS(_mm256_maskz_srai_epi16_neon, _mm256_maskz_srai_epi16)
STRONG_ALIAS(_mm256_maskz_srai_epi32_neon, _mm256_maskz_srai_epi32)
STRONG_ALIAS(_mm256_maskz_srai_epi64_neon, _mm256_maskz_srai_epi64)
STRONG_ALIAS(_mm256_srav_epi16_neon, _mm256_srav_epi16)
STRONG_ALIAS(_mm256_srav_epi32_neon, _mm256_srav_epi32)
STRONG_ALIAS(_mm256_srav_epi64_neon, _mm256_srav_epi64)
STRONG_ALIAS(_mm256_mask_srav_epi16_neon, _mm256_mask_srav_epi16)
STRONG_ALIAS(_mm256_mask_srav_epi32_neon, _mm256_mask_srav_epi32)
STRONG_ALIAS(_mm256_mask_srav_epi64_neon, _mm256_mask_srav_epi64)
STRONG_ALIAS(_mm256_maskz_srav_epi16_neon, _mm256_maskz_srav_epi16)
STRONG_ALIAS(_mm256_maskz_srav_epi32_neon, _mm256_maskz_srav_epi32)
STRONG_ALIAS(_mm256_maskz_srav_epi64_neon, _mm256_maskz_srav_epi64)
STRONG_ALIAS(_mm256_srl_epi16_neon, _mm256_srl_epi16)
STRONG_ALIAS(_mm256_srl_epi32_neon, _mm256_srl_epi32)
STRONG_ALIAS(_mm256_srl_epi64_neon, _mm256_srl_epi64)
STRONG_ALIAS(_mm256_mask_srl_epi16_neon, _mm256_mask_srl_epi16)
STRONG_ALIAS(_mm256_mask_srl_epi32_neon, _mm256_mask_srl_epi32)
STRONG_ALIAS(_mm256_mask_srl_epi64_neon, _mm256_mask_srl_epi64)
STRONG_ALIAS(_mm256_maskz_srl_epi16_neon, _mm256_maskz_srl_epi16)
STRONG_ALIAS(_mm256_maskz_srl_epi32_neon, _mm256_maskz_srl_epi32)
STRONG_ALIAS(_mm256_maskz_srl_epi64_neon, _mm256_maskz_srl_epi64)
STRONG_ALIAS(_mm256_srli_epi16_neon, _mm256_srli_epi16)
STRONG_ALIAS(_mm256_srli_epi32_neon, _mm256_srli_epi32)
STRONG_ALIAS(_mm256_srli_epi64_neon, _mm256_srli_epi64)
STRONG_ALIAS(_mm256_srli_si256_neon, _mm256_srli_si256)
STRONG_ALIAS(_mm256_bsrli_epi128_neon, _mm256_bsrli_epi128)
STRONG_ALIAS(_mm256_mask_srli_epi16_neon, _mm256_mask_srli_epi16)
STRONG_ALIAS(_mm256_mask_srli_epi32_neon, _mm256_mask_srli_epi32)
STRONG_ALIAS(_mm256_mask_srli_epi64_neon, _mm256_mask_srli_epi64)
STRONG_ALIAS(_mm256_maskz_srli_epi16_neon, _mm256_maskz_srli_epi16)
STRONG_ALIAS(_mm256_maskz_srli_epi32_neon, _mm256_maskz_srli_epi32)
STRONG_ALIAS(_mm256_maskz_srli_epi64_neon, _mm256_maskz_srli_epi64)
STRONG_ALIAS(_mm256_srlv_epi16_neon, _mm256_srlv_epi16)
STRONG_ALIAS(_mm256_srlv_epi32_neon, _mm256_srlv_epi32)
STRONG_ALIAS(_mm256_srlv_epi64_neon, _mm256_srlv_epi64)
STRONG_ALIAS(_mm256_mask_srlv_epi16_neon, _mm256_mask_srlv_epi16)
STRONG_ALIAS(_mm256_mask_srlv_epi32_neon, _mm256_mask_srlv_epi32)
STRONG_ALIAS(_mm256_mask_srlv_epi64_neon, _mm256_mask_srlv_epi64)
STRONG_ALIAS(_mm256_maskz_srlv_epi16_neon, _mm256_maskz_srlv_epi16)
STRONG_ALIAS(_mm256_maskz_srlv_epi32_neon, _mm256_maskz_srlv_epi32)
STRONG_ALIAS(_mm256_maskz_srlv_epi64_neon, _mm256_maskz_srlv_epi64)
STRONG_ALIAS(_mm256_store_epi32_neon, _mm256_store_epi32)
STRONG_ALIAS(_mm256_store_epi64_neon, _mm256_store_epi64)
STRONG_ALIAS(_mm256_store_si256_neon, _mm256_store_si256)
STRONG_ALIAS(_mm256_store_ps_neon, _mm256_store_ps)
STRONG_ALIAS(_mm256_store_pd_neon, _mm256_store_pd)
STRONG_ALIAS(_mm256_maskstore_epi32_neon, _mm256_maskstore_epi32)
STRONG_ALIAS(_mm256_maskstore_epi64_neon, _mm256_maskstore_epi64)
STRONG_ALIAS(_mm256_maskstore_ps_neon, _mm256_maskstore_ps)
STRONG_ALIAS(_mm256_maskstore_pd_neon, _mm256_maskstore_pd)
STRONG_ALIAS(_mm256_mask_store_epi32_neon, _mm256_mask_store_epi32)
STRONG_ALIAS(_mm256_mask_store_epi64_neon, _mm256_mask_store_epi64)
STRONG_ALIAS(_mm256_mask_store_ps_neon, _mm256_mask_store_ps)
STRONG_ALIAS(_mm256_mask_store_pd_neon, _mm256_mask_store_pd)
STRONG_ALIAS(_mm256_storeu_epi8_neon, _mm256_storeu_epi8)
STRONG_ALIAS(_mm256_storeu_epi16_neon, _mm256_storeu_epi16)
STRONG_ALIAS(_mm256_storeu_epi32_neon, _mm256_storeu_epi32)
STRONG_ALIAS(_mm256_storeu_epi64_neon, _mm256_storeu_epi64)
STRONG_ALIAS(_mm256_storeu_si256_neon, _mm256_storeu_si256)
STRONG_ALIAS(_mm256_storeu_ps_neon, _mm256_storeu_ps)
STRONG_ALIAS(_mm256_storeu_pd_neon, _mm256_storeu_pd)
STRONG_ALIAS(_mm256_mask_storeu_epi8_neon, _mm256_mask_storeu_epi8)
STRONG_ALIAS(_mm256_mask_storeu_epi16_neon, _mm256_mask_storeu_epi16)
STRONG_ALIAS(_mm256_mask_storeu_epi32_neon, _mm256_mask_storeu_epi32)
STRONG_ALIAS(_mm256_mask_storeu_epi64_neon, _mm256_mask_storeu_epi64)
STRONG_ALIAS(_mm256_mask_storeu_ps_neon, _mm256_mask_storeu_ps)
STRONG_ALIAS(_mm256_mask_storeu_pd_neon, _mm256_mask_storeu_pd)
STRONG_ALIAS(_mm256_stream_si256_neon, _mm256_stream_si256)
STRONG_ALIAS(_mm256_stream_ps_neon, _mm256_stream_ps)
STRONG_ALIAS(_mm256_stream_pd_neon, _mm256_stream_pd)
STRONG_ALIAS(_mm256_sub_epi8_neon, _mm256_sub_epi8)
STRONG_ALIAS(_mm256_sub_epi16_neon, _mm256_sub_epi16)
STRONG_ALIAS(_mm256_sub_epi32_neon, _mm256_sub_epi32)
STRONG_ALIAS(_mm256_sub_epi64_neon, _mm256_sub_epi64)
STRONG_ALIAS(_mm256_sub_ps_neon, _mm256_sub_ps)
STRONG_ALIAS(_mm256_sub_pd_neon, _mm256_sub_pd)
STRONG_ALIAS(_mm256_mask_sub_epi8_neon, _mm256_mask_sub_epi8)
STRONG_ALIAS(_mm256_mask_sub_epi16_neon, _mm256_mask_sub_epi16)
STRONG_ALIAS(_mm256_mask_sub_epi32_neon, _mm256_mask_sub_epi32)
STRONG_ALIAS(_mm256_mask_sub_epi64_neon, _mm256_mask_sub_epi64)
STRONG_ALIAS(_mm256_mask_sub_ps_neon, _mm256_mask_sub_ps)
STRONG_ALIAS(_mm256_mask_sub_pd_neon, _mm256_mask_sub_pd)
STRONG_ALIAS(_mm256_maskz_sub_epi8_neon, _mm256_maskz_sub_epi8)
STRONG_ALIAS(_mm256_maskz_sub_epi16_neon, _mm256_maskz_sub_epi16)
STRONG_ALIAS(_mm256_maskz_sub_epi32_neon, _mm256_maskz_sub_epi32)
STRONG_ALIAS(_mm256_maskz_sub_epi64_neon, _mm256_maskz_sub_epi64)
STRONG_ALIAS(_mm256_maskz_sub_ps_neon, _mm256_maskz_sub_ps)
STRONG_ALIAS(_mm256_maskz_sub_pd_neon, _mm256_maskz_sub_pd)
STRONG_ALIAS(_mm256_subs_epi8_neon, _mm256_subs_epi8)
STRONG_ALIAS(_mm256_subs_epi16_neon, _mm256_subs_epi16)
STRONG_ALIAS(_mm256_subs_epu8_neon, _mm256_subs_epu8)
STRONG_ALIAS(_mm256_subs_epu16_neon, _mm256_subs_epu16)
STRONG_ALIAS(_mm256_mask_subs_epi8_neon, _mm256_mask_subs_epi8)
STRONG_ALIAS(_mm256_mask_subs_epi16_neon, _mm256_mask_subs_epi16)
STRONG_ALIAS(_mm256_mask_subs_epu8_neon, _mm256_mask_subs_epu8)
STRONG_ALIAS(_mm256_mask_subs_epu16_neon, _mm256_mask_subs_epu16)
STRONG_ALIAS(_mm256_maskz_subs_epi8_neon, _mm256_maskz_subs_epi8)
STRONG_ALIAS(_mm256_maskz_subs_epi16_neon, _mm256_maskz_subs_epi16)
STRONG_ALIAS(_mm256_maskz_subs_epu8_neon, _mm256_maskz_subs_epu8)
STRONG_ALIAS(_mm256_maskz_subs_epu16_neon, _mm256_maskz_subs_epu16)
STRONG_ALIAS(_mm256_fmsub_ps_neon, _mm256_fmsub_ps)
STRONG_ALIAS(_mm256_fmsub_pd_neon, _mm256_fmsub_pd)
STRONG_ALIAS(_mm256_mask_fmsub_ps_neon, _mm256_mask_fmsub_ps)
STRONG_ALIAS(_mm256_mask_fmsub_pd_neon, _mm256_mask_fmsub_pd)
STRONG_ALIAS(_mm256_mask3_fmsub_ps_neon, _mm256_mask3_fmsub_ps)
STRONG_ALIAS(_mm256_mask3_fmsub_pd_neon, _mm256_mask3_fmsub_pd)
STRONG_ALIAS(_mm256_fmsubadd_ps_neon, _mm256_fmsubadd_ps)
STRONG_ALIAS(_mm256_mask_fmsubadd_ps_neon, _mm256_mask_fmsubadd_ps)
STRONG_ALIAS(_mm256_mask_fmsubadd_pd_neon, _mm256_mask_fmsubadd_pd)
STRONG_ALIAS(_mm256_mask3_fmsubadd_ps_neon, _mm256_mask3_fmsubadd_ps)
STRONG_ALIAS(_mm256_mask3_fmsubadd_pd_neon, _mm256_mask3_fmsubadd_pd)
STRONG_ALIAS(_mm256_maskz_fmsub_ps_neon, _mm256_maskz_fmsub_ps)
STRONG_ALIAS(_mm256_fmsubadd_pd_neon, _mm256_fmsubadd_pd)
STRONG_ALIAS(_mm256_maskz_fmsub_pd_neon, _mm256_maskz_fmsub_pd)
STRONG_ALIAS(_mm256_maskz_fmsubadd_ps_neon, _mm256_maskz_fmsubadd_ps)
STRONG_ALIAS(_mm256_maskz_fmsubadd_pd_neon, _mm256_maskz_fmsubadd_pd)
STRONG_ALIAS(_mm256_fnmsub_ps_neon, _mm256_fnmsub_ps)
STRONG_ALIAS(_mm256_fnmsub_pd_neon, _mm256_fnmsub_pd)
STRONG_ALIAS(_mm256_mask_fnmsub_ps_neon, _mm256_mask_fnmsub_ps)
STRONG_ALIAS(_mm256_mask_fnmsub_pd_neon, _mm256_mask_fnmsub_pd)
STRONG_ALIAS(_mm256_mask3_fnmsub_ps_neon, _mm256_mask3_fnmsub_ps)
STRONG_ALIAS(_mm256_mask3_fnmsub_pd_neon, _mm256_mask3_fnmsub_pd)
STRONG_ALIAS(_mm256_maskz_fnmsub_ps_neon, _mm256_maskz_fnmsub_ps)
STRONG_ALIAS(_mm256_maskz_fnmsub_pd_neon, _mm256_maskz_fnmsub_pd)
STRONG_ALIAS(_mm256_unpackhi_epi8_neon, _mm256_unpackhi_epi8)
STRONG_ALIAS(_mm256_unpackhi_epi16_neon, _mm256_unpackhi_epi16)
STRONG_ALIAS(_mm256_unpackhi_epi32_neon, _mm256_unpackhi_epi32)
STRONG_ALIAS(_mm256_unpackhi_epi64_neon, _mm256_unpackhi_epi64)
STRONG_ALIAS(_mm256_unpackhi_ps_neon, _mm256_unpackhi_ps)
STRONG_ALIAS(_mm256_unpackhi_pd_neon, _mm256_unpackhi_pd)
STRONG_ALIAS(_mm256_mask_unpackhi_epi8_neon, _mm256_mask_unpackhi_epi8)
STRONG_ALIAS(_mm256_mask_unpackhi_epi16_neon, _mm256_mask_unpackhi_epi16)
STRONG_ALIAS(_mm256_mask_unpackhi_epi32_neon, _mm256_mask_unpackhi_epi32)
STRONG_ALIAS(_mm256_mask_unpackhi_epi64_neon, _mm256_mask_unpackhi_epi64)
STRONG_ALIAS(_mm256_mask_unpackhi_ps_neon, _mm256_mask_unpackhi_ps)
STRONG_ALIAS(_mm256_mask_unpackhi_pd_neon, _mm256_mask_unpackhi_pd)
STRONG_ALIAS(_mm256_maskz_unpackhi_epi8_neon, _mm256_maskz_unpackhi_epi8)
STRONG_ALIAS(_mm256_maskz_unpackhi_epi16_neon, _mm256_maskz_unpackhi_epi16)
STRONG_ALIAS(_mm256_maskz_unpackhi_epi32_neon, _mm256_maskz_unpackhi_epi32)
STRONG_ALIAS(_mm256_maskz_unpackhi_epi64_neon, _mm256_maskz_unpackhi_epi64)
STRONG_ALIAS(_mm256_maskz_unpackhi_ps_neon, _mm256_maskz_unpackhi_ps)
STRONG_ALIAS(_mm256_maskz_unpackhi_pd_neon, _mm256_maskz_unpackhi_pd)
STRONG_ALIAS(_mm256_unpacklo_epi8_neon, _mm256_unpacklo_epi8)
STRONG_ALIAS(_mm256_unpacklo_epi16_neon, _mm256_unpacklo_epi16)
STRONG_ALIAS(_mm256_unpacklo_epi32_neon, _mm256_unpacklo_epi32)
STRONG_ALIAS(_mm256_unpacklo_epi64_neon, _mm256_unpacklo_epi64)
STRONG_ALIAS(_mm256_unpacklo_ps_neon, _mm256_unpacklo_ps)
STRONG_ALIAS(_mm256_unpacklo_pd_neon, _mm256_unpacklo_pd)
STRONG_ALIAS(_mm256_mask_unpacklo_epi8_neon, _mm256_mask_unpacklo_epi8)
STRONG_ALIAS(_mm256_mask_unpacklo_epi16_neon, _mm256_mask_unpacklo_epi16)
STRONG_ALIAS(_mm256_mask_unpacklo_epi32_neon, _mm256_mask_unpacklo_epi32)
STRONG_ALIAS(_mm256_mask_unpacklo_epi64_neon, _mm256_mask_unpacklo_epi64)
STRONG_ALIAS(_mm256_mask_unpacklo_ps_neon, _mm256_mask_unpacklo_ps)
STRONG_ALIAS(_mm256_mask_unpacklo_pd_neon, _mm256_mask_unpacklo_pd)
STRONG_ALIAS(_mm256_maskz_unpacklo_epi8_neon, _mm256_maskz_unpacklo_epi8)
STRONG_ALIAS(_mm256_maskz_unpacklo_epi16_neon, _mm256_maskz_unpacklo_epi16)
STRONG_ALIAS(_mm256_maskz_unpacklo_epi32_neon, _mm256_maskz_unpacklo_epi32)
STRONG_ALIAS(_mm256_maskz_unpacklo_epi64_neon, _mm256_maskz_unpacklo_epi64)
STRONG_ALIAS(_mm256_maskz_unpacklo_ps_neon, _mm256_maskz_unpacklo_ps)
STRONG_ALIAS(_mm256_maskz_unpacklo_pd_neon, _mm256_maskz_unpacklo_pd)
STRONG_ALIAS(_mm256_ceil_ps_neon, _mm256_ceil_ps)
STRONG_ALIAS(_mm256_ceil_pd_neon, _mm256_ceil_pd)
STRONG_ALIAS(_mm256_mask_compress_epi8_neon, _mm256_mask_compress_epi8)
STRONG_ALIAS(_mm256_mask_compress_epi16_neon, _mm256_mask_compress_epi16)
STRONG_ALIAS(_mm256_mask_compress_epi32_neon, _mm256_mask_compress_epi32)
STRONG_ALIAS(_mm256_mask_compress_epi64_neon, _mm256_mask_compress_epi64)
STRONG_ALIAS(_mm256_mask_compress_ps_neon, _mm256_mask_compress_ps)
STRONG_ALIAS(_mm256_mask_compress_pd_neon, _mm256_mask_compress_pd)
STRONG_ALIAS(_mm256_maskz_compress_epi8_neon, _mm256_maskz_compress_epi8)
STRONG_ALIAS(_mm256_maskz_compress_epi16_neon, _mm256_maskz_compress_epi16)
STRONG_ALIAS(_mm256_maskz_compress_epi32_neon, _mm256_maskz_compress_epi32)
STRONG_ALIAS(_mm256_maskz_compress_epi64_neon, _mm256_maskz_compress_epi64)
STRONG_ALIAS(_mm256_maskz_compress_ps_neon, _mm256_maskz_compress_ps)
STRONG_ALIAS(_mm256_maskz_compress_pd_neon, _mm256_maskz_compress_pd)
STRONG_ALIAS(_mm256_mask_compressstoreu_epi16_neon, _mm256_mask_compressstoreu_epi16)
STRONG_ALIAS(_mm256_mask_compressstoreu_epi32_neon, _mm256_mask_compressstoreu_epi32)
STRONG_ALIAS(_mm256_mask_compressstoreu_epi64_neon, _mm256_mask_compressstoreu_epi64)
STRONG_ALIAS(_mm256_mask_compressstoreu_ps_neon, _mm256_mask_compressstoreu_ps)
STRONG_ALIAS(_mm256_mask_compressstoreu_pd_neon, _mm256_mask_compressstoreu_pd)
STRONG_ALIAS(_mm256_conflict_epi32_neon, _mm256_conflict_epi32)
STRONG_ALIAS(_mm256_conflict_epi64_neon, _mm256_conflict_epi64)
STRONG_ALIAS(_mm256_mask_conflict_epi32_neon, _mm256_mask_conflict_epi32)
STRONG_ALIAS(_mm256_mask_conflict_epi64_neon, _mm256_mask_conflict_epi64)
STRONG_ALIAS(_mm256_maskz_conflict_epi32_neon, _mm256_maskz_conflict_epi32)
STRONG_ALIAS(_mm256_maskz_conflict_epi64_neon, _mm256_maskz_conflict_epi64)
STRONG_ALIAS(_mm256_maskz_cvtepi32_ps_neon, _mm256_maskz_cvtepi32_ps)
STRONG_ALIAS(_mm256_maskz_cvtepi8_epi16_neon, _mm256_maskz_cvtepi8_epi16)
STRONG_ALIAS(_mm256_maskz_cvtepi8_epi32_neon, _mm256_maskz_cvtepi8_epi32)
STRONG_ALIAS(_mm256_movemask_epi8_neon, _mm256_movemask_epi8)
STRONG_ALIAS(_mm256_movemask_ps_neon, _mm256_movemask_ps)
STRONG_ALIAS(_mm256_movemask_pd_neon, _mm256_movemask_pd)
STRONG_ALIAS(_mm256_movepi32_mask_neon, _mm256_movepi32_mask)
STRONG_ALIAS(_mm256_movepi64_mask_neon, _mm256_movepi64_mask)
STRONG_ALIAS(_mm256_movm_epi8_neon, _mm256_movm_epi8)
STRONG_ALIAS(_mm256_movm_epi16_neon, _mm256_movm_epi16)
STRONG_ALIAS(_mm256_movm_epi32_neon, _mm256_movm_epi32)
STRONG_ALIAS(_mm256_movm_epi64_neon, _mm256_movm_epi64)
STRONG_ALIAS(_mm256_movedup_pd_neon, _mm256_movedup_pd)
STRONG_ALIAS(_mm256_movehdup_ps_neon, _mm256_movehdup_ps)
STRONG_ALIAS(_mm256_moveldup_ps_neon, _mm256_moveldup_ps)
STRONG_ALIAS(_mm256_zeroupper_neon, _mm256_zeroupper)

#endif


#if (defined(TARGET_AVX2NEON) && (TARGET_AVX2NEON == 1))
STRONG_ALIAS(_mm256_mask_shldi_epi16_neon, _mm256_mask_shldi_epi16)
STRONG_ALIAS(_mm256_mask_shldi_epi32_neon, _mm256_mask_shldi_epi32)
STRONG_ALIAS(_mm256_mask_shldi_epi64_neon, _mm256_mask_shldi_epi64)
STRONG_ALIAS(_mm256_mask_shldv_epi16_neon, _mm256_mask_shldv_epi16)
STRONG_ALIAS(_mm256_mask_shldv_epi32_neon, _mm256_mask_shldv_epi32)
STRONG_ALIAS(_mm256_mask_shldv_epi64_neon, _mm256_mask_shldv_epi64)
STRONG_ALIAS(_mm256_mask_shrdi_epi16_neon, _mm256_mask_shrdi_epi16)
STRONG_ALIAS(_mm256_mask_shrdi_epi32_neon, _mm256_mask_shrdi_epi32)
STRONG_ALIAS(_mm256_mask_shrdi_epi64_neon, _mm256_mask_shrdi_epi64)
STRONG_ALIAS(_mm256_mask_shrdv_epi16_neon, _mm256_mask_shrdv_epi16)
STRONG_ALIAS(_mm256_mask_shrdv_epi32_neon, _mm256_mask_shrdv_epi32)
STRONG_ALIAS(_mm256_mask_shrdv_epi64_neon, _mm256_mask_shrdv_epi64)
STRONG_ALIAS(_mm256_maskz_shldi_epi16_neon, _mm256_maskz_shldi_epi16)
STRONG_ALIAS(_mm256_maskz_shldi_epi32_neon, _mm256_maskz_shldi_epi32)
STRONG_ALIAS(_mm256_maskz_shldi_epi64_neon, _mm256_maskz_shldi_epi64)
STRONG_ALIAS(_mm256_maskz_shldv_epi16_neon, _mm256_maskz_shldv_epi16)
STRONG_ALIAS(_mm256_maskz_shldv_epi32_neon, _mm256_maskz_shldv_epi32)
STRONG_ALIAS(_mm256_maskz_shldv_epi64_neon, _mm256_maskz_shldv_epi64)
STRONG_ALIAS(_mm256_maskz_shrdi_epi16_neon, _mm256_maskz_shrdi_epi16)
STRONG_ALIAS(_mm256_maskz_shrdi_epi32_neon, _mm256_maskz_shrdi_epi32)
STRONG_ALIAS(_mm256_maskz_shrdi_epi64_neon, _mm256_maskz_shrdi_epi64)
STRONG_ALIAS(_mm256_maskz_shrdv_epi16_neon, _mm256_maskz_shrdv_epi16)
STRONG_ALIAS(_mm256_maskz_shrdv_epi32_neon, _mm256_maskz_shrdv_epi32)
STRONG_ALIAS(_mm256_maskz_shrdv_epi64_neon, _mm256_maskz_shrdv_epi64)
STRONG_ALIAS(_mm256_mask_rcp14_pd_neon, _mm256_mask_rcp14_pd)
STRONG_ALIAS(_mm256_maskz_rcp14_pd_neon, _mm256_maskz_rcp14_pd)
STRONG_ALIAS(_mm256_mask_rsqrt14_pd_neon, _mm256_mask_rsqrt14_pd)
STRONG_ALIAS(_mm256_maskz_rsqrt14_pd_neon, _mm256_maskz_rsqrt14_pd)

#endif
