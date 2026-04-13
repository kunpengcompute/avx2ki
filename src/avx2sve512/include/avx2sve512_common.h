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
#ifndef AVX2SVE512_COMMON_H
#define AVX2SVE512_COMMON_H

#include <stdbool.h>
#include <stdlib.h>
#include <fenv.h>
#include <string.h>
#include <complex.h>
#include "typedefs.h"
#include "avx2ki_type.h"
#include "core_precomp.h"
#include "avxcommon.h"

FORCE_INLINE spred _mm256_mask8_to_pred_b32(__mmask8 k)
{
    int32_t mask[8] = {0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80};
    svec32 vecMask = svld1_s32(svptrue_pat_b32(SV_VL8), mask);
    vecMask = svand_n_s32_z(svptrue_pat_b32(SV_VL8), vecMask, (int32_t)k);
    return svcmpne_n_s32(svptrue_pat_b32(SV_VL8), vecMask, 0);
}

FORCE_INLINE spred _mm256_mask8_to_pred_b64(__mmask8 k)
{
    int64_t mask[4] = {0x01, 0x02, 0x04, 0x08};
    svec64 vecMask = svand_n_s64_z(svptrue_pat_b64(SV_VL4),
        svld1_s64(svptrue_pat_b64(SV_VL4), mask), (int64_t)k);
    return svcmpne_n_s64(svptrue_pat_b64(SV_VL4), vecMask, 0);
}

FORCE_INLINE spred _mm256_mask16_to_pred_b16(__mmask16 k)
{
    uint16_t mask[16] = {0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80,
                         0x100, 0x200, 0x400, 0x800, 0x1000, 0x2000, 0x4000, 0x8000};
    suvec16 vecMask = svld1_u16(svptrue_pat_b16(SV_VL16), mask);
    vecMask = svand_n_u16_z(svptrue_pat_b16(SV_VL16), vecMask, k);
    return svcmpne_n_u16(svptrue_pat_b16(SV_VL16), vecMask, 0);
}

FORCE_INLINE spred _mm512_mask8_to_pred_b64(__mmask8 k)
{
    spred pg = svptrue_pat_b64(SV_VL8);
    int64_t mask[8] = {0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80};
    svec64 vecMask = svand_n_s64_x(pg, svld1_s64(pg, mask), (int64_t)k);
    return svcmpne_n_s64(pg, vecMask, 0);
}

FORCE_INLINE __mmask8 _mm512_pred_b64_to_mask8(spred pg)
{
    uint64_t mask[8] = {0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80};
    return (__mmask8)svaddv(pg, svld1_u64(svptrue_pat_b64(SV_VL8), mask));
}

FORCE_INLINE __mmask16 _mm512_pred_b32_to_mask16(spred pg)
{
    uint32_t mask[16] = {0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80, 0x100, 0x200,
        0x400, 0x800, 0x1000, 0x2000, 0x4000, 0x8000};
    return (__mmask16)svaddv(pg, svld1_u32(svptrue_pat_b32(SV_VL16), mask));
}

FORCE_INLINE __mmask32 _mm512_pred_b16_to_mask32(spred pg)
{
    spredt pt;
    pt.pg = svuzp1_b8(pg, pg);
    return (__mmask32)(pt.mask & 0xffffffff);
}

FORCE_INLINE spred _mm512_mask16_to_pred_b32(__mmask16 k)
{
    spred pg = svptrue_pat_b32(SV_VL16);
    int32_t mask[16] = {0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80,
        0x100, 0x200, 0x400, 0x800, 0x1000, 0x2000, 0x4000, 0x8000};
    svec32 vecMask = svand_n_s32_x(pg, svld1_s32(pg, mask), (int32_t)k);
    return svcmpne_n_s32(pg, vecMask, 0);
}

FORCE_INLINE spred _mm512_mask32_to_pred_b16(__mmask32 k)
{
    spred pg = svpfalse_b();
    spredt pt;
    pt.mask = k;
    pg = svzip1_b8(pt.pg, pg);
    return pg;
}

static const uint32_t shuffle32x4_idx[256][16] = {
    {0, 1, 2, 3, 0, 1, 2, 3, 16, 17, 18, 19, 16, 17, 18, 19},
    {4, 5, 6, 7, 0, 1, 2, 3, 16, 17, 18, 19, 16, 17, 18, 19},
    {8, 9, 10, 11, 0, 1, 2, 3, 16, 17, 18, 19, 16, 17, 18, 19},
    {12, 13, 14, 15, 0, 1, 2, 3, 16, 17, 18, 19, 16, 17, 18, 19},
    {0, 1, 2, 3, 4, 5, 6, 7, 16, 17, 18, 19, 16, 17, 18, 19},
    {4, 5, 6, 7, 4, 5, 6, 7, 16, 17, 18, 19, 16, 17, 18, 19},
    {8, 9, 10, 11, 4, 5, 6, 7, 16, 17, 18, 19, 16, 17, 18, 19},
    {12, 13, 14, 15, 4, 5, 6, 7, 16, 17, 18, 19, 16, 17, 18, 19},
    {0, 1, 2, 3, 8, 9, 10, 11, 16, 17, 18, 19, 16, 17, 18, 19},
    {4, 5, 6, 7, 8, 9, 10, 11, 16, 17, 18, 19, 16, 17, 18, 19},
    {8, 9, 10, 11, 8, 9, 10, 11, 16, 17, 18, 19, 16, 17, 18, 19},
    {12, 13, 14, 15, 8, 9, 10, 11, 16, 17, 18, 19, 16, 17, 18, 19},
    {0, 1, 2, 3, 12, 13, 14, 15, 16, 17, 18, 19, 16, 17, 18, 19},
    {4, 5, 6, 7, 12, 13, 14, 15, 16, 17, 18, 19, 16, 17, 18, 19},
    {8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 16, 17, 18, 19},
    {12, 13, 14, 15, 12, 13, 14, 15, 16, 17, 18, 19, 16, 17, 18, 19},
    {0, 1, 2, 3, 0, 1, 2, 3, 20, 21, 22, 23, 16, 17, 18, 19},
    {4, 5, 6, 7, 0, 1, 2, 3, 20, 21, 22, 23, 16, 17, 18, 19},
    {8, 9, 10, 11, 0, 1, 2, 3, 20, 21, 22, 23, 16, 17, 18, 19},
    {12, 13, 14, 15, 0, 1, 2, 3, 20, 21, 22, 23, 16, 17, 18, 19},
    {0, 1, 2, 3, 4, 5, 6, 7, 20, 21, 22, 23, 16, 17, 18, 19},
    {4, 5, 6, 7, 4, 5, 6, 7, 20, 21, 22, 23, 16, 17, 18, 19},
    {8, 9, 10, 11, 4, 5, 6, 7, 20, 21, 22, 23, 16, 17, 18, 19},
    {12, 13, 14, 15, 4, 5, 6, 7, 20, 21, 22, 23, 16, 17, 18, 19},
    {0, 1, 2, 3, 8, 9, 10, 11, 20, 21, 22, 23, 16, 17, 18, 19},
    {4, 5, 6, 7, 8, 9, 10, 11, 20, 21, 22, 23, 16, 17, 18, 19},
    {8, 9, 10, 11, 8, 9, 10, 11, 20, 21, 22, 23, 16, 17, 18, 19},
    {12, 13, 14, 15, 8, 9, 10, 11, 20, 21, 22, 23, 16, 17, 18, 19},
    {0, 1, 2, 3, 12, 13, 14, 15, 20, 21, 22, 23, 16, 17, 18, 19},
    {4, 5, 6, 7, 12, 13, 14, 15, 20, 21, 22, 23, 16, 17, 18, 19},
    {8, 9, 10, 11, 12, 13, 14, 15, 20, 21, 22, 23, 16, 17, 18, 19},
    {12, 13, 14, 15, 12, 13, 14, 15, 20, 21, 22, 23, 16, 17, 18, 19},
    {0, 1, 2, 3, 0, 1, 2, 3, 24, 25, 26, 27, 16, 17, 18, 19},
    {4, 5, 6, 7, 0, 1, 2, 3, 24, 25, 26, 27, 16, 17, 18, 19},
    {8, 9, 10, 11, 0, 1, 2, 3, 24, 25, 26, 27, 16, 17, 18, 19},
    {12, 13, 14, 15, 0, 1, 2, 3, 24, 25, 26, 27, 16, 17, 18, 19},
    {0, 1, 2, 3, 4, 5, 6, 7, 24, 25, 26, 27, 16, 17, 18, 19},
    {4, 5, 6, 7, 4, 5, 6, 7, 24, 25, 26, 27, 16, 17, 18, 19},
    {8, 9, 10, 11, 4, 5, 6, 7, 24, 25, 26, 27, 16, 17, 18, 19},
    {12, 13, 14, 15, 4, 5, 6, 7, 24, 25, 26, 27, 16, 17, 18, 19},
    {0, 1, 2, 3, 8, 9, 10, 11, 24, 25, 26, 27, 16, 17, 18, 19},
    {4, 5, 6, 7, 8, 9, 10, 11, 24, 25, 26, 27, 16, 17, 18, 19},
    {8, 9, 10, 11, 8, 9, 10, 11, 24, 25, 26, 27, 16, 17, 18, 19},
    {12, 13, 14, 15, 8, 9, 10, 11, 24, 25, 26, 27, 16, 17, 18, 19},
    {0, 1, 2, 3, 12, 13, 14, 15, 24, 25, 26, 27, 16, 17, 18, 19},
    {4, 5, 6, 7, 12, 13, 14, 15, 24, 25, 26, 27, 16, 17, 18, 19},
    {8, 9, 10, 11, 12, 13, 14, 15, 24, 25, 26, 27, 16, 17, 18, 19},
    {12, 13, 14, 15, 12, 13, 14, 15, 24, 25, 26, 27, 16, 17, 18, 19},
    {0, 1, 2, 3, 0, 1, 2, 3, 28, 29, 30, 31, 16, 17, 18, 19},
    {4, 5, 6, 7, 0, 1, 2, 3, 28, 29, 30, 31, 16, 17, 18, 19},
    {8, 9, 10, 11, 0, 1, 2, 3, 28, 29, 30, 31, 16, 17, 18, 19},
    {12, 13, 14, 15, 0, 1, 2, 3, 28, 29, 30, 31, 16, 17, 18, 19},
    {0, 1, 2, 3, 4, 5, 6, 7, 28, 29, 30, 31, 16, 17, 18, 19},
    {4, 5, 6, 7, 4, 5, 6, 7, 28, 29, 30, 31, 16, 17, 18, 19},
    {8, 9, 10, 11, 4, 5, 6, 7, 28, 29, 30, 31, 16, 17, 18, 19},
    {12, 13, 14, 15, 4, 5, 6, 7, 28, 29, 30, 31, 16, 17, 18, 19},
    {0, 1, 2, 3, 8, 9, 10, 11, 28, 29, 30, 31, 16, 17, 18, 19},
    {4, 5, 6, 7, 8, 9, 10, 11, 28, 29, 30, 31, 16, 17, 18, 19},
    {8, 9, 10, 11, 8, 9, 10, 11, 28, 29, 30, 31, 16, 17, 18, 19},
    {12, 13, 14, 15, 8, 9, 10, 11, 28, 29, 30, 31, 16, 17, 18, 19},
    {0, 1, 2, 3, 12, 13, 14, 15, 28, 29, 30, 31, 16, 17, 18, 19},
    {4, 5, 6, 7, 12, 13, 14, 15, 28, 29, 30, 31, 16, 17, 18, 19},
    {8, 9, 10, 11, 12, 13, 14, 15, 28, 29, 30, 31, 16, 17, 18, 19},
    {12, 13, 14, 15, 12, 13, 14, 15, 28, 29, 30, 31, 16, 17, 18, 19},
    {0, 1, 2, 3, 0, 1, 2, 3, 16, 17, 18, 19, 20, 21, 22, 23},
    {4, 5, 6, 7, 0, 1, 2, 3, 16, 17, 18, 19, 20, 21, 22, 23},
    {8, 9, 10, 11, 0, 1, 2, 3, 16, 17, 18, 19, 20, 21, 22, 23},
    {12, 13, 14, 15, 0, 1, 2, 3, 16, 17, 18, 19, 20, 21, 22, 23},
    {0, 1, 2, 3, 4, 5, 6, 7, 16, 17, 18, 19, 20, 21, 22, 23},
    {4, 5, 6, 7, 4, 5, 6, 7, 16, 17, 18, 19, 20, 21, 22, 23},
    {8, 9, 10, 11, 4, 5, 6, 7, 16, 17, 18, 19, 20, 21, 22, 23},
    {12, 13, 14, 15, 4, 5, 6, 7, 16, 17, 18, 19, 20, 21, 22, 23},
    {0, 1, 2, 3, 8, 9, 10, 11, 16, 17, 18, 19, 20, 21, 22, 23},
    {4, 5, 6, 7, 8, 9, 10, 11, 16, 17, 18, 19, 20, 21, 22, 23},
    {8, 9, 10, 11, 8, 9, 10, 11, 16, 17, 18, 19, 20, 21, 22, 23},
    {12, 13, 14, 15, 8, 9, 10, 11, 16, 17, 18, 19, 20, 21, 22, 23},
    {0, 1, 2, 3, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23},
    {4, 5, 6, 7, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23},
    {8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23},
    {12, 13, 14, 15, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23},
    {0, 1, 2, 3, 0, 1, 2, 3, 20, 21, 22, 23, 20, 21, 22, 23},
    {4, 5, 6, 7, 0, 1, 2, 3, 20, 21, 22, 23, 20, 21, 22, 23},
    {8, 9, 10, 11, 0, 1, 2, 3, 20, 21, 22, 23, 20, 21, 22, 23},
    {12, 13, 14, 15, 0, 1, 2, 3, 20, 21, 22, 23, 20, 21, 22, 23},
    {0, 1, 2, 3, 4, 5, 6, 7, 20, 21, 22, 23, 20, 21, 22, 23},
    {4, 5, 6, 7, 4, 5, 6, 7, 20, 21, 22, 23, 20, 21, 22, 23},
    {8, 9, 10, 11, 4, 5, 6, 7, 20, 21, 22, 23, 20, 21, 22, 23},
    {12, 13, 14, 15, 4, 5, 6, 7, 20, 21, 22, 23, 20, 21, 22, 23},
    {0, 1, 2, 3, 8, 9, 10, 11, 20, 21, 22, 23, 20, 21, 22, 23},
    {4, 5, 6, 7, 8, 9, 10, 11, 20, 21, 22, 23, 20, 21, 22, 23},
    {8, 9, 10, 11, 8, 9, 10, 11, 20, 21, 22, 23, 20, 21, 22, 23},
    {12, 13, 14, 15, 8, 9, 10, 11, 20, 21, 22, 23, 20, 21, 22, 23},
    {0, 1, 2, 3, 12, 13, 14, 15, 20, 21, 22, 23, 20, 21, 22, 23},
    {4, 5, 6, 7, 12, 13, 14, 15, 20, 21, 22, 23, 20, 21, 22, 23},
    {8, 9, 10, 11, 12, 13, 14, 15, 20, 21, 22, 23, 20, 21, 22, 23},
    {12, 13, 14, 15, 12, 13, 14, 15, 20, 21, 22, 23, 20, 21, 22, 23},
    {0, 1, 2, 3, 0, 1, 2, 3, 24, 25, 26, 27, 20, 21, 22, 23},
    {4, 5, 6, 7, 0, 1, 2, 3, 24, 25, 26, 27, 20, 21, 22, 23},
    {8, 9, 10, 11, 0, 1, 2, 3, 24, 25, 26, 27, 20, 21, 22, 23},
    {12, 13, 14, 15, 0, 1, 2, 3, 24, 25, 26, 27, 20, 21, 22, 23},
    {0, 1, 2, 3, 4, 5, 6, 7, 24, 25, 26, 27, 20, 21, 22, 23},
    {4, 5, 6, 7, 4, 5, 6, 7, 24, 25, 26, 27, 20, 21, 22, 23},
    {8, 9, 10, 11, 4, 5, 6, 7, 24, 25, 26, 27, 20, 21, 22, 23},
    {12, 13, 14, 15, 4, 5, 6, 7, 24, 25, 26, 27, 20, 21, 22, 23},
    {0, 1, 2, 3, 8, 9, 10, 11, 24, 25, 26, 27, 20, 21, 22, 23},
    {4, 5, 6, 7, 8, 9, 10, 11, 24, 25, 26, 27, 20, 21, 22, 23},
    {8, 9, 10, 11, 8, 9, 10, 11, 24, 25, 26, 27, 20, 21, 22, 23},
    {12, 13, 14, 15, 8, 9, 10, 11, 24, 25, 26, 27, 20, 21, 22, 23},
    {0, 1, 2, 3, 12, 13, 14, 15, 24, 25, 26, 27, 20, 21, 22, 23},
    {4, 5, 6, 7, 12, 13, 14, 15, 24, 25, 26, 27, 20, 21, 22, 23},
    {8, 9, 10, 11, 12, 13, 14, 15, 24, 25, 26, 27, 20, 21, 22, 23},
    {12, 13, 14, 15, 12, 13, 14, 15, 24, 25, 26, 27, 20, 21, 22, 23},
    {0, 1, 2, 3, 0, 1, 2, 3, 28, 29, 30, 31, 20, 21, 22, 23},
    {4, 5, 6, 7, 0, 1, 2, 3, 28, 29, 30, 31, 20, 21, 22, 23},
    {8, 9, 10, 11, 0, 1, 2, 3, 28, 29, 30, 31, 20, 21, 22, 23},
    {12, 13, 14, 15, 0, 1, 2, 3, 28, 29, 30, 31, 20, 21, 22, 23},
    {0, 1, 2, 3, 4, 5, 6, 7, 28, 29, 30, 31, 20, 21, 22, 23},
    {4, 5, 6, 7, 4, 5, 6, 7, 28, 29, 30, 31, 20, 21, 22, 23},
    {8, 9, 10, 11, 4, 5, 6, 7, 28, 29, 30, 31, 20, 21, 22, 23},
    {12, 13, 14, 15, 4, 5, 6, 7, 28, 29, 30, 31, 20, 21, 22, 23},
    {0, 1, 2, 3, 8, 9, 10, 11, 28, 29, 30, 31, 20, 21, 22, 23},
    {4, 5, 6, 7, 8, 9, 10, 11, 28, 29, 30, 31, 20, 21, 22, 23},
    {8, 9, 10, 11, 8, 9, 10, 11, 28, 29, 30, 31, 20, 21, 22, 23},
    {12, 13, 14, 15, 8, 9, 10, 11, 28, 29, 30, 31, 20, 21, 22, 23},
    {0, 1, 2, 3, 12, 13, 14, 15, 28, 29, 30, 31, 20, 21, 22, 23},
    {4, 5, 6, 7, 12, 13, 14, 15, 28, 29, 30, 31, 20, 21, 22, 23},
    {8, 9, 10, 11, 12, 13, 14, 15, 28, 29, 30, 31, 20, 21, 22, 23},
    {12, 13, 14, 15, 12, 13, 14, 15, 28, 29, 30, 31, 20, 21, 22, 23},
    {0, 1, 2, 3, 0, 1, 2, 3, 16, 17, 18, 19, 24, 25, 26, 27},
    {4, 5, 6, 7, 0, 1, 2, 3, 16, 17, 18, 19, 24, 25, 26, 27},
    {8, 9, 10, 11, 0, 1, 2, 3, 16, 17, 18, 19, 24, 25, 26, 27},
    {12, 13, 14, 15, 0, 1, 2, 3, 16, 17, 18, 19, 24, 25, 26, 27},
    {0, 1, 2, 3, 4, 5, 6, 7, 16, 17, 18, 19, 24, 25, 26, 27},
    {4, 5, 6, 7, 4, 5, 6, 7, 16, 17, 18, 19, 24, 25, 26, 27},
    {8, 9, 10, 11, 4, 5, 6, 7, 16, 17, 18, 19, 24, 25, 26, 27},
    {12, 13, 14, 15, 4, 5, 6, 7, 16, 17, 18, 19, 24, 25, 26, 27},
    {0, 1, 2, 3, 8, 9, 10, 11, 16, 17, 18, 19, 24, 25, 26, 27},
    {4, 5, 6, 7, 8, 9, 10, 11, 16, 17, 18, 19, 24, 25, 26, 27},
    {8, 9, 10, 11, 8, 9, 10, 11, 16, 17, 18, 19, 24, 25, 26, 27},
    {12, 13, 14, 15, 8, 9, 10, 11, 16, 17, 18, 19, 24, 25, 26, 27},
    {0, 1, 2, 3, 12, 13, 14, 15, 16, 17, 18, 19, 24, 25, 26, 27},
    {4, 5, 6, 7, 12, 13, 14, 15, 16, 17, 18, 19, 24, 25, 26, 27},
    {8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 24, 25, 26, 27},
    {12, 13, 14, 15, 12, 13, 14, 15, 16, 17, 18, 19, 24, 25, 26, 27},
    {0, 1, 2, 3, 0, 1, 2, 3, 20, 21, 22, 23, 24, 25, 26, 27},
    {4, 5, 6, 7, 0, 1, 2, 3, 20, 21, 22, 23, 24, 25, 26, 27},
    {8, 9, 10, 11, 0, 1, 2, 3, 20, 21, 22, 23, 24, 25, 26, 27},
    {12, 13, 14, 15, 0, 1, 2, 3, 20, 21, 22, 23, 24, 25, 26, 27},
    {0, 1, 2, 3, 4, 5, 6, 7, 20, 21, 22, 23, 24, 25, 26, 27},
    {4, 5, 6, 7, 4, 5, 6, 7, 20, 21, 22, 23, 24, 25, 26, 27},
    {8, 9, 10, 11, 4, 5, 6, 7, 20, 21, 22, 23, 24, 25, 26, 27},
    {12, 13, 14, 15, 4, 5, 6, 7, 20, 21, 22, 23, 24, 25, 26, 27},
    {0, 1, 2, 3, 8, 9, 10, 11, 20, 21, 22, 23, 24, 25, 26, 27},
    {4, 5, 6, 7, 8, 9, 10, 11, 20, 21, 22, 23, 24, 25, 26, 27},
    {8, 9, 10, 11, 8, 9, 10, 11, 20, 21, 22, 23, 24, 25, 26, 27},
    {12, 13, 14, 15, 8, 9, 10, 11, 20, 21, 22, 23, 24, 25, 26, 27},
    {0, 1, 2, 3, 12, 13, 14, 15, 20, 21, 22, 23, 24, 25, 26, 27},
    {4, 5, 6, 7, 12, 13, 14, 15, 20, 21, 22, 23, 24, 25, 26, 27},
    {8, 9, 10, 11, 12, 13, 14, 15, 20, 21, 22, 23, 24, 25, 26, 27},
    {12, 13, 14, 15, 12, 13, 14, 15, 20, 21, 22, 23, 24, 25, 26, 27},
    {0, 1, 2, 3, 0, 1, 2, 3, 24, 25, 26, 27, 24, 25, 26, 27},
    {4, 5, 6, 7, 0, 1, 2, 3, 24, 25, 26, 27, 24, 25, 26, 27},
    {8, 9, 10, 11, 0, 1, 2, 3, 24, 25, 26, 27, 24, 25, 26, 27},
    {12, 13, 14, 15, 0, 1, 2, 3, 24, 25, 26, 27, 24, 25, 26, 27},
    {0, 1, 2, 3, 4, 5, 6, 7, 24, 25, 26, 27, 24, 25, 26, 27},
    {4, 5, 6, 7, 4, 5, 6, 7, 24, 25, 26, 27, 24, 25, 26, 27},
    {8, 9, 10, 11, 4, 5, 6, 7, 24, 25, 26, 27, 24, 25, 26, 27},
    {12, 13, 14, 15, 4, 5, 6, 7, 24, 25, 26, 27, 24, 25, 26, 27},
    {0, 1, 2, 3, 8, 9, 10, 11, 24, 25, 26, 27, 24, 25, 26, 27},
    {4, 5, 6, 7, 8, 9, 10, 11, 24, 25, 26, 27, 24, 25, 26, 27},
    {8, 9, 10, 11, 8, 9, 10, 11, 24, 25, 26, 27, 24, 25, 26, 27},
    {12, 13, 14, 15, 8, 9, 10, 11, 24, 25, 26, 27, 24, 25, 26, 27},
    {0, 1, 2, 3, 12, 13, 14, 15, 24, 25, 26, 27, 24, 25, 26, 27},
    {4, 5, 6, 7, 12, 13, 14, 15, 24, 25, 26, 27, 24, 25, 26, 27},
    {8, 9, 10, 11, 12, 13, 14, 15, 24, 25, 26, 27, 24, 25, 26, 27},
    {12, 13, 14, 15, 12, 13, 14, 15, 24, 25, 26, 27, 24, 25, 26, 27},
    {0, 1, 2, 3, 0, 1, 2, 3, 28, 29, 30, 31, 24, 25, 26, 27},
    {4, 5, 6, 7, 0, 1, 2, 3, 28, 29, 30, 31, 24, 25, 26, 27},
    {8, 9, 10, 11, 0, 1, 2, 3, 28, 29, 30, 31, 24, 25, 26, 27},
    {12, 13, 14, 15, 0, 1, 2, 3, 28, 29, 30, 31, 24, 25, 26, 27},
    {0, 1, 2, 3, 4, 5, 6, 7, 28, 29, 30, 31, 24, 25, 26, 27},
    {4, 5, 6, 7, 4, 5, 6, 7, 28, 29, 30, 31, 24, 25, 26, 27},
    {8, 9, 10, 11, 4, 5, 6, 7, 28, 29, 30, 31, 24, 25, 26, 27},
    {12, 13, 14, 15, 4, 5, 6, 7, 28, 29, 30, 31, 24, 25, 26, 27},
    {0, 1, 2, 3, 8, 9, 10, 11, 28, 29, 30, 31, 24, 25, 26, 27},
    {4, 5, 6, 7, 8, 9, 10, 11, 28, 29, 30, 31, 24, 25, 26, 27},
    {8, 9, 10, 11, 8, 9, 10, 11, 28, 29, 30, 31, 24, 25, 26, 27},
    {12, 13, 14, 15, 8, 9, 10, 11, 28, 29, 30, 31, 24, 25, 26, 27},
    {0, 1, 2, 3, 12, 13, 14, 15, 28, 29, 30, 31, 24, 25, 26, 27},
    {4, 5, 6, 7, 12, 13, 14, 15, 28, 29, 30, 31, 24, 25, 26, 27},
    {8, 9, 10, 11, 12, 13, 14, 15, 28, 29, 30, 31, 24, 25, 26, 27},
    {12, 13, 14, 15, 12, 13, 14, 15, 28, 29, 30, 31, 24, 25, 26, 27},
    {0, 1, 2, 3, 0, 1, 2, 3, 16, 17, 18, 19, 28, 29, 30, 31},
    {4, 5, 6, 7, 0, 1, 2, 3, 16, 17, 18, 19, 28, 29, 30, 31},
    {8, 9, 10, 11, 0, 1, 2, 3, 16, 17, 18, 19, 28, 29, 30, 31},
    {12, 13, 14, 15, 0, 1, 2, 3, 16, 17, 18, 19, 28, 29, 30, 31},
    {0, 1, 2, 3, 4, 5, 6, 7, 16, 17, 18, 19, 28, 29, 30, 31},
    {4, 5, 6, 7, 4, 5, 6, 7, 16, 17, 18, 19, 28, 29, 30, 31},
    {8, 9, 10, 11, 4, 5, 6, 7, 16, 17, 18, 19, 28, 29, 30, 31},
    {12, 13, 14, 15, 4, 5, 6, 7, 16, 17, 18, 19, 28, 29, 30, 31},
    {0, 1, 2, 3, 8, 9, 10, 11, 16, 17, 18, 19, 28, 29, 30, 31},
    {4, 5, 6, 7, 8, 9, 10, 11, 16, 17, 18, 19, 28, 29, 30, 31},
    {8, 9, 10, 11, 8, 9, 10, 11, 16, 17, 18, 19, 28, 29, 30, 31},
    {12, 13, 14, 15, 8, 9, 10, 11, 16, 17, 18, 19, 28, 29, 30, 31},
    {0, 1, 2, 3, 12, 13, 14, 15, 16, 17, 18, 19, 28, 29, 30, 31},
    {4, 5, 6, 7, 12, 13, 14, 15, 16, 17, 18, 19, 28, 29, 30, 31},
    {8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 28, 29, 30, 31},
    {12, 13, 14, 15, 12, 13, 14, 15, 16, 17, 18, 19, 28, 29, 30, 31},
    {0, 1, 2, 3, 0, 1, 2, 3, 20, 21, 22, 23, 28, 29, 30, 31},
    {4, 5, 6, 7, 0, 1, 2, 3, 20, 21, 22, 23, 28, 29, 30, 31},
    {8, 9, 10, 11, 0, 1, 2, 3, 20, 21, 22, 23, 28, 29, 30, 31},
    {12, 13, 14, 15, 0, 1, 2, 3, 20, 21, 22, 23, 28, 29, 30, 31},
    {0, 1, 2, 3, 4, 5, 6, 7, 20, 21, 22, 23, 28, 29, 30, 31},
    {4, 5, 6, 7, 4, 5, 6, 7, 20, 21, 22, 23, 28, 29, 30, 31},
    {8, 9, 10, 11, 4, 5, 6, 7, 20, 21, 22, 23, 28, 29, 30, 31},
    {12, 13, 14, 15, 4, 5, 6, 7, 20, 21, 22, 23, 28, 29, 30, 31},
    {0, 1, 2, 3, 8, 9, 10, 11, 20, 21, 22, 23, 28, 29, 30, 31},
    {4, 5, 6, 7, 8, 9, 10, 11, 20, 21, 22, 23, 28, 29, 30, 31},
    {8, 9, 10, 11, 8, 9, 10, 11, 20, 21, 22, 23, 28, 29, 30, 31},
    {12, 13, 14, 15, 8, 9, 10, 11, 20, 21, 22, 23, 28, 29, 30, 31},
    {0, 1, 2, 3, 12, 13, 14, 15, 20, 21, 22, 23, 28, 29, 30, 31},
    {4, 5, 6, 7, 12, 13, 14, 15, 20, 21, 22, 23, 28, 29, 30, 31},
    {8, 9, 10, 11, 12, 13, 14, 15, 20, 21, 22, 23, 28, 29, 30, 31},
    {12, 13, 14, 15, 12, 13, 14, 15, 20, 21, 22, 23, 28, 29, 30, 31},
    {0, 1, 2, 3, 0, 1, 2, 3, 24, 25, 26, 27, 28, 29, 30, 31},
    {4, 5, 6, 7, 0, 1, 2, 3, 24, 25, 26, 27, 28, 29, 30, 31},
    {8, 9, 10, 11, 0, 1, 2, 3, 24, 25, 26, 27, 28, 29, 30, 31},
    {12, 13, 14, 15, 0, 1, 2, 3, 24, 25, 26, 27, 28, 29, 30, 31},
    {0, 1, 2, 3, 4, 5, 6, 7, 24, 25, 26, 27, 28, 29, 30, 31},
    {4, 5, 6, 7, 4, 5, 6, 7, 24, 25, 26, 27, 28, 29, 30, 31},
    {8, 9, 10, 11, 4, 5, 6, 7, 24, 25, 26, 27, 28, 29, 30, 31},
    {12, 13, 14, 15, 4, 5, 6, 7, 24, 25, 26, 27, 28, 29, 30, 31},
    {0, 1, 2, 3, 8, 9, 10, 11, 24, 25, 26, 27, 28, 29, 30, 31},
    {4, 5, 6, 7, 8, 9, 10, 11, 24, 25, 26, 27, 28, 29, 30, 31},
    {8, 9, 10, 11, 8, 9, 10, 11, 24, 25, 26, 27, 28, 29, 30, 31},
    {12, 13, 14, 15, 8, 9, 10, 11, 24, 25, 26, 27, 28, 29, 30, 31},
    {0, 1, 2, 3, 12, 13, 14, 15, 24, 25, 26, 27, 28, 29, 30, 31},
    {4, 5, 6, 7, 12, 13, 14, 15, 24, 25, 26, 27, 28, 29, 30, 31},
    {8, 9, 10, 11, 12, 13, 14, 15, 24, 25, 26, 27, 28, 29, 30, 31},
    {12, 13, 14, 15, 12, 13, 14, 15, 24, 25, 26, 27, 28, 29, 30, 31},
    {0, 1, 2, 3, 0, 1, 2, 3, 28, 29, 30, 31, 28, 29, 30, 31},
    {4, 5, 6, 7, 0, 1, 2, 3, 28, 29, 30, 31, 28, 29, 30, 31},
    {8, 9, 10, 11, 0, 1, 2, 3, 28, 29, 30, 31, 28, 29, 30, 31},
    {12, 13, 14, 15, 0, 1, 2, 3, 28, 29, 30, 31, 28, 29, 30, 31},
    {0, 1, 2, 3, 4, 5, 6, 7, 28, 29, 30, 31, 28, 29, 30, 31},
    {4, 5, 6, 7, 4, 5, 6, 7, 28, 29, 30, 31, 28, 29, 30, 31},
    {8, 9, 10, 11, 4, 5, 6, 7, 28, 29, 30, 31, 28, 29, 30, 31},
    {12, 13, 14, 15, 4, 5, 6, 7, 28, 29, 30, 31, 28, 29, 30, 31},
    {0, 1, 2, 3, 8, 9, 10, 11, 28, 29, 30, 31, 28, 29, 30, 31},
    {4, 5, 6, 7, 8, 9, 10, 11, 28, 29, 30, 31, 28, 29, 30, 31},
    {8, 9, 10, 11, 8, 9, 10, 11, 28, 29, 30, 31, 28, 29, 30, 31},
    {12, 13, 14, 15, 8, 9, 10, 11, 28, 29, 30, 31, 28, 29, 30, 31},
    {0, 1, 2, 3, 12, 13, 14, 15, 28, 29, 30, 31, 28, 29, 30, 31},
    {4, 5, 6, 7, 12, 13, 14, 15, 28, 29, 30, 31, 28, 29, 30, 31},
    {8, 9, 10, 11, 12, 13, 14, 15, 28, 29, 30, 31, 28, 29, 30, 31},
    {12, 13, 14, 15, 12, 13, 14, 15, 28, 29, 30, 31, 28, 29, 30, 31},
};

FORCE_INLINE spred _mm512_check_qnan_f32(__m512 a)
{
    uint32_t tmp1;
    tmp1 = 0x7fc00000;
    spred pg = svcmpeq_n_u32(svptrue_pat_b32(SV_VL16),
        svand_x(svptrue_pat_b32(SV_VL16), svreinterpret_u32(a.svect_f32), tmp1), tmp1);
    return pg;
}

FORCE_INLINE spred _mm512_check_pzero_f32(__m512 a)
{
    spred pg = svcmpeq_n_u32(svptrue_pat_b32(SV_VL16), svreinterpret_u32(a.svect_f32), 0);
    return pg;
}

FORCE_INLINE spred _mm512_check_nzero_f32(__m512 a)
{
    uint32_t tmp = 0x80000000;
    spred pg = svcmpeq_n_u32(svptrue_pat_b32(SV_VL16), svreinterpret_u32(a.svect_f32), tmp);
    return pg;
}

FORCE_INLINE spred _mm512_check_pinf_f32(__m512 a)
{
    uint32_t tmp = 0x7f800000;
    spred pg = svcmpeq_n_u32(svptrue_pat_b32(SV_VL16), svreinterpret_u32(a.svect_f32), tmp);
    return pg;
}

FORCE_INLINE spred _mm512_check_ninf_f32(__m512 a)
{
    uint32_t tmp = 0xff800000;
    spred pg = svcmpeq_n_u32(svptrue_pat_b32(SV_VL16), svreinterpret_u32(a.svect_f32), tmp);
    return pg;
}

FORCE_INLINE spred _mm512_check_denormal_f32(__m512 a)
{
    uint32_t tmp1, tmp2;
    tmp1 = 0x7f800000;
    tmp2 = 0x007fffff;
    spred pg1 = svcmpeq_n_u32(svptrue_pat_b32(SV_VL16),
        svand_x(svptrue_pat_b32(SV_VL16), svreinterpret_u32(a.svect_f32), tmp1), 0);
    spred pg2 = svcmpne_n_u32(svptrue_pat_b32(SV_VL16),
        svand_x(svptrue_pat_b32(SV_VL16), svreinterpret_u32(a.svect_f32), tmp2), 0);
    spred pg = svand_z(svptrue_pat_b32(SV_VL16), pg1, pg2);
    return pg;
}

FORCE_INLINE spred _mm512_check_negative_f32(__m512 a)
{
    spred pg = svcmplt_n_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, 0.0);
    return pg;
}

FORCE_INLINE spred _mm512_check_snan_f32(__m512 a)
{
    uint32_t tmp1, tmp2, tmp3;
    tmp1 = 0x7f800000;
    tmp2 = 0x003fffff;
    tmp3 = 0x7fc00000;
    spred pg1 = svcmpeq_n_u32(svptrue_pat_b32(SV_VL16),
        svand_x(svptrue_pat_b32(SV_VL16), svreinterpret_u32(a.svect_f32), tmp3), tmp1);
    spred pg2 = svcmpne_n_u32(svptrue_pat_b32(SV_VL16),
        svand_x(svptrue_pat_b32(SV_VL16), svreinterpret_u32(a.svect_f32), tmp2), 0);
    spred pg = svand_z(svptrue_pat_b32(SV_VL16), pg1, pg2);
    return pg;
}

FORCE_INLINE spred _mm512_check_qnan_f64(__m512d a)
{
    uint64_t tmp1;
    tmp1 = 0x7ff8000000000000;
    spred pg = svcmpeq_n_u64(svptrue_pat_b64(SV_VL8),
        svand_x(svptrue_pat_b64(SV_VL8), svreinterpret_u64(a.svect_f64), tmp1), tmp1);
    return pg;
}

FORCE_INLINE spred _mm512_check_pzero_f64(__m512d a)
{
    spred pg = svcmpeq_n_u64(svptrue_pat_b64(SV_VL8), svreinterpret_u64(a.svect_f64), 0);
    return pg;
}

FORCE_INLINE spred _mm512_check_nzero_f64(__m512d a)
{
    uint64_t tmp = 0x8000000000000000;
    spred pg = svcmpeq_n_u64(svptrue_pat_b64(SV_VL8), svreinterpret_u64(a.svect_f64), tmp);
    return pg;
}

FORCE_INLINE spred _mm512_check_pinf_f64(__m512d a)
{
    uint64_t tmp = 0x7ff0000000000000;
    spred pg = svcmpeq_n_u64(svptrue_pat_b64(SV_VL8), svreinterpret_u64(a.svect_f64), tmp);
    return pg;
}

FORCE_INLINE spred _mm512_check_ninf_f64(__m512d a)
{
    uint64_t tmp = 0xfff0000000000000;
    spred pg = svcmpeq_n_u64(svptrue_pat_b64(SV_VL8), svreinterpret_u64(a.svect_f64), tmp);
    return pg;
}

FORCE_INLINE spred _mm512_check_denormal_f64(__m512d a)
{
    uint64_t tmp1, tmp2;
    tmp1 = 0x7ff0000000000000;
    tmp2 = 0x000fffffffffffff;
    spred pg1 = svcmpeq_n_u64(svptrue_pat_b64(SV_VL8),
        svand_x(svptrue_pat_b64(SV_VL8), svreinterpret_u64(a.svect_f64), tmp1), 0);
    spred pg2 = svcmpne_n_u64(svptrue_pat_b64(SV_VL8),
        svand_x(svptrue_pat_b64(SV_VL8), svreinterpret_u64(a.svect_f64), tmp2), 0);
    spred pg = svand_z(svptrue_pat_b64(SV_VL8), pg1, pg2);
    return pg;
}

FORCE_INLINE spred _mm512_check_negative_f64(__m512d a)
{
    spred pg = svcmplt_n_f64(svptrue_pat_b64(SV_VL8), a.svect_f64, 0.0);
    return pg;
}

FORCE_INLINE spred _mm512_check_snan_f64(__m512d a)
{
    uint64_t tmp1, tmp2, tmp3;
    tmp1 = 0x7ff0000000000000;
    tmp2 = 0x0007ffffffffffff;
    tmp3 = 0x7ff8000000000000;
    spred pg1 = svcmpeq_n_u64(svptrue_pat_b64(SV_VL8),
        svand_x(svptrue_pat_b64(SV_VL8), svreinterpret_u64(a.svect_f64), tmp3), tmp1);
    spred pg2 = svcmpne_n_u64(svptrue_pat_b64(SV_VL8),
        svand_x(svptrue_pat_b64(SV_VL8), svreinterpret_u64(a.svect_f64), tmp2), 0);
    spred pg = svand_z(svptrue_pat_b64(SV_VL8), pg1, pg2);
    return pg;
}

FORCE_INLINE spred _mm512_check_ps_to_s16(__m512 a)
{
    uint32_t val = IEEE_BINARY32_POS_INF;
    float32_t op1 = (float32_t)INT16_MAX;
    spred pg1 = svcmpeq_n_u32(svptrue_pat_b32(SV_VL16),
        svand_x(svptrue_pat_b32(SV_VL16), svreinterpret_u32(a.svect_f32), val), val);
    spred pg2 = svcmpge_n_f32(svptrue_pat_b32(SV_VL16), svabs_x(svptrue_pat_b32(SV_VL16), a.svect_f32), op1);
    spred pg = svorr_b_z(svptrue_pat_b32(SV_VL16), pg1, pg2);
    return pg;
}

FORCE_INLINE spred _mm512_check_ps_to_u16(__m512 a)
{
    uint32_t val = IEEE_BINARY32_POS_INF;
    float32_t op1 = (float32_t)UINT16_MAX;
    spred pg1 = svcmpeq_n_u32(svptrue_pat_b32(SV_VL16),
        svand_x(svptrue_pat_b32(SV_VL16), svreinterpret_u32(a.svect_f32), val), val);
    spred pg2 = svcmpge_n_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, op1);
    spred pg3 = svcmplt_n_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, 0.0);
    spred pg = svorr_b_z(svptrue_pat_b32(SV_VL16), pg1, svorr_b_z(svptrue_pat_b32(SV_VL16), pg2, pg3));
    return pg;
}

FORCE_INLINE spred _mm512_check_ps_to_s8(__m512 a)
{
    uint32_t val = IEEE_BINARY32_POS_INF;
    float32_t op1 = (float32_t)INT8_MAX;
    spred pg1 = svcmpeq_n_u32(svptrue_pat_b32(SV_VL16),
        svand_x(svptrue_pat_b32(SV_VL16), svreinterpret_u32(a.svect_f32), val), val);
    spred pg2 = svcmpge_n_f32(svptrue_pat_b32(SV_VL16), svabs_x(svptrue_pat_b32(SV_VL16), a.svect_f32), op1);
    spred pg = svorr_b_z(svptrue_pat_b32(SV_VL16), pg1, pg2);
    return pg;
}

FORCE_INLINE spred _mm512_check_ps_to_u8(__m512 a)
{
    uint32_t val = IEEE_BINARY32_POS_INF;
    float32_t op1 = (float32_t)UINT8_MAX;
    spred pg1 = svcmpeq_n_u32(svptrue_pat_b32(SV_VL16),
        svand_x(svptrue_pat_b32(SV_VL16), svreinterpret_u32(a.svect_f32), val), val);
    spred pg2 = svcmpge_n_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, op1);
    spred pg3 = svcmplt_n_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, 0.0);
    spred pg = svorr_b_z(svptrue_pat_b32(SV_VL16), pg1, svorr_b_z(svptrue_pat_b32(SV_VL16), pg2, pg3));
    return pg;
}

FORCE_INLINE __m512i _mm512_convert_ps_epi16(__m512 a)
{
    __m512i res;
    uint32_t op1 = 0x8000;
    a.svect_f32 = svrinti_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32);
    spred pg = _mm512_check_ps_to_s16(a);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL16), a.svect_f32);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg, op1);
    res.svect_s16 = svuzp1(res.svect_s16, res.svect_s16);
    return res;
}

FORCE_INLINE __m512i _mm512_convert_ps_epu16(__m512 a)
{
    __m512i res;
    uint32_t op1 = 0xffff;
    a.svect_f32 = svrinti_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32);
    spred pg = _mm512_check_ps_to_u16(a);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL16), a.svect_f32);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    res.svect_u16 = svuzp1(res.svect_u16, res.svect_u16);
    return res;
}

FORCE_INLINE __m512i _mm512_convert_ps_epi8(__m512 a)
{
    __m512i res;
    uint32_t op1 = 0x80;
    a.svect_f32 = svrinti_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32);
    spred pg = _mm512_check_ps_to_s8(a);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL16), a.svect_f32);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg, op1);
    res.svect_s16 = svuzp1(res.svect_s16, res.svect_s16);
    res.svect_s8 = svuzp1(res.svect_s8, res.svect_s8);
    return res;
}

FORCE_INLINE __m512i _mm512_convert_ps_epu8(__m512 a)
{
    __m512i res;
    uint32_t op1 = 0xff;
    a.svect_f32 = svrinti_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32);
    spred pg = _mm512_check_ps_to_u8(a);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL16), a.svect_f32);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    res.svect_u16 = svuzp1(res.svect_u16, res.svect_u16);
    res.svect_u8 = svuzp1(res.svect_u8, res.svect_u8);
    return res;
}

FORCE_INLINE spred _sve_cmp_eq_oq_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svcmpeq_f64(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_lt_os_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svcmplt_f64(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_le_os_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svcmple_f64(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_unord_q_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svcmpuo_f64(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_neq_uq_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svcmpne_f64(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_nlt_us_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svorr_b_z(pg, svcmpge_f64(pg, a, b), svcmpuo_f64(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_nle_us_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svorr_b_z(pg, svcmpgt_f64(pg, a, b), svcmpuo_f64(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_ord_q_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svnot_b_z(pg, svcmpuo_f64(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_eq_uq_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svorr_b_z(pg, svcmpeq_f64(pg, a, b), svcmpuo_f64(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_nge_us_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svorr_b_z(pg, svcmplt_f64(pg, a, b), svcmpuo_f64(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_ngt_us_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svorr_b_z(pg, svcmple_f64(pg, a, b), svcmpuo_f64(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_false_oq_pd(sfvec64 a, sfvec64 b, spred pg)
{
    (void)a;
    (void)b;
    (void)pg;
    spred pgRes = svpfalse();
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_neq_oq_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svbic_b_z(pg, svcmpne_f64(pg, a, b), svcmpuo_f64(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_ge_os_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svcmpge_f64(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_gt_os_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svcmpgt_f64(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_true_uq_pd(sfvec64 a, sfvec64 b, spred pg)
{
    UNUSED(a);
    UNUSED(b);
    return pg;
}

FORCE_INLINE spred _sve_cmp_eq_os_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svcmpeq_f64(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_lt_oq_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svcmplt_f64(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_le_oq_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svcmple_f64(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_unord_s_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svcmpuo_f64(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_neq_us_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svcmpne_f64(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_nlt_uq_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svorr_b_z(pg, svcmpge_f64(pg, a, b), svcmpuo_f64(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_nle_uq_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svorr_b_z(pg, svcmpgt_f64(pg, a, b), svcmpuo_f64(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_ord_s_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svnot_b_z(pg, svcmpuo_f64(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_eq_us_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svorr_b_z(pg, svcmpeq_f64(pg, a, b), svcmpuo_f64(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_nge_uq_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svorr_b_z(pg, svcmplt_f64(pg, a, b), svcmpuo_f64(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_ngt_uq_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svorr_b_z(pg, svcmple_f64(pg, a, b), svcmpuo_f64(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_false_os_pd(sfvec64 a, sfvec64 b, spred pg)
{
    (void)a;
    (void)b;
    (void)pg;
    spred pgRes = svpfalse();
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_neq_os_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svbic_b_z(pg, svcmpne_f64(pg, a, b), svcmpuo_f64(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_ge_oq_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svcmpge_f64(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_gt_oq_pd(sfvec64 a, sfvec64 b, spred pg)
{
    spred pgRes = svcmpgt_f64(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_true_us_pd(sfvec64 a, sfvec64 b, spred pg)
{
    (void)a;
    (void)b;
    return pg;
}

typedef spred (*TYPE_FUNC_CMP_PD)(sfvec64 a, sfvec64 b, spred pg);
typedef struct {
    int optDef;
    TYPE_FUNC_CMP_PD cmpFun;
} FuncList512CmpPd;

extern const FuncList512CmpPd g_FuncList512CmpPd[32];

FORCE_INLINE spred _sve_cmp_eq_oq_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svcmpeq_f32(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_lt_os_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svcmplt_f32(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_le_os_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svcmple_f32(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_unord_q_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svcmpuo_f32(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_neq_uq_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svcmpne_f32(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_nlt_us_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svorr_b_z(pg, svcmpge_f32(pg, a, b), svcmpuo_f32(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_nle_us_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svorr_b_z(pg, svcmpgt_f32(pg, a, b), svcmpuo_f32(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_ord_q_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svnot_b_z(pg, svcmpuo_f32(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_eq_uq_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svorr_b_z(pg, svcmpeq_f32(pg, a, b), svcmpuo_f32(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_nge_us_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svorr_b_z(pg, svcmplt_f32(pg, a, b), svcmpuo_f32(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_ngt_us_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svorr_b_z(pg, svcmple_f32(pg, a, b), svcmpuo_f32(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_false_oq_ps(sfvec32 a, sfvec32 b, spred pg)
{
    (void)a;
    (void)b;
    (void)pg;
    spred pgRes = svpfalse();
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_neq_oq_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svbic_b_z(pg, svcmpne_f32(pg, a, b), svcmpuo_f32(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_ge_os_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svcmpge_f32(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_gt_os_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svcmpgt_f32(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_true_uq_ps(sfvec32 a, sfvec32 b, spred pg)
{
    UNUSED(a);
    UNUSED(b);
    return pg;
}

FORCE_INLINE spred _sve_cmp_eq_os_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svcmpeq_f32(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_lt_oq_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svcmplt_f32(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_le_oq_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svcmple_f32(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_unord_s_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svcmpuo_f32(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_neq_us_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svcmpne_f32(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_nlt_uq_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svorr_b_z(pg, svcmpge_f32(pg, a, b), svcmpuo_f32(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_nle_uq_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svorr_b_z(pg, svcmpgt_f32(pg, a, b), svcmpuo_f32(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_ord_s_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svnot_b_z(pg, svcmpuo_f32(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_eq_us_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svorr_b_z(pg, svcmpeq_f32(pg, a, b), svcmpuo_f32(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_nge_uq_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svorr_b_z(pg, svcmplt_f32(pg, a, b), svcmpuo_f32(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_ngt_uq_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svorr_b_z(pg, svcmple_f32(pg, a, b), svcmpuo_f32(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_false_os_ps(sfvec32 a, sfvec32 b, spred pg)
{
    (void)a;
    (void)b;
    (void)pg;
    spred pgRes = svpfalse();
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_neq_os_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svbic_b_z(pg, svcmpne_f32(pg, a, b), svcmpuo_f32(pg, a, b));
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_ge_oq_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svcmpge_f32(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_gt_oq_ps(sfvec32 a, sfvec32 b, spred pg)
{
    spred pgRes = svcmpgt_f32(pg, a, b);
    return pgRes;
}

FORCE_INLINE spred _sve_cmp_true_us_ps(sfvec32 a, sfvec32 b, spred pg)
{
    UNUSED(a);
    UNUSED(b);
    return pg;
}

typedef spred (*TYPE_FUNC_CMP_PS)(sfvec32 a, sfvec32 b, spred pg);
typedef struct {
    int optDef;
    TYPE_FUNC_CMP_PS cmpFun;
} FuncList512CmpPs;

extern const FuncList512CmpPs g_FuncList512CmpPs[32];

/* ordered non-signaling */
FORCE_INLINE spred orderedNonSignalCmpPh(__m512h a, __m512h b, const int imm8)
{
    spred pg;
    switch (imm8) {
        case _CMP_EQ_OQ:
            pg = svcmpeq_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
            break;
        case _CMP_ORD_Q:
            pg = svnot_b_z(svptrue_pat_b16(SV_VL32), svcmpuo_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16));
            break;
        case _CMP_FALSE_OQ:
            pg = svpfalse();
            break;
        case _CMP_NEQ_OQ:
            pg = svbic_b_z(svptrue_pat_b16(SV_VL32), svcmpne_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16));
            break;
        case _CMP_LT_OQ:
            pg = svcmplt_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
            break;
        case _CMP_LE_OQ:
            pg = svcmple_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
            break;
        case _CMP_GE_OQ:
            pg = svcmpge_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
            break;
        case _CMP_GT_OQ:
        default:
            pg = svcmpgt_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
            break;
    }
    return pg;
}

/* ordered signaling */
FORCE_INLINE spred orderedSignalCmpPh(__m512h a, __m512h b, const int imm8)
{
    spred pg;
    switch (imm8) {
        case _CMP_LT_OS:
            pg = svcmplt_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
            break;
        case _CMP_LE_OS:
            pg = svcmple_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
            break;
        case _CMP_GE_OS:
            pg = svcmpge_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
            break;
        case _CMP_GT_OS:
            pg = svcmpgt_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
            break;
        case _CMP_EQ_OS:
            pg = svcmpeq_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
            break;
        case _CMP_ORD_S:
            pg = svnot_b_z(svptrue_pat_b16(SV_VL32), svcmpuo_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16));
            break;
        case _CMP_FALSE_OS:
            pg = svpfalse();
            break;
        case _CMP_NEQ_OS:
        default:
            pg = svbic_b_z(svptrue_pat_b16(SV_VL32), svcmpne_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16));
    }
    return pg;
}

/* unordered non-signaling */
FORCE_INLINE spred unorderedNonSignalCmpPh(__m512h a, __m512h b, const int imm8)
{
    spred pg;
    switch (imm8) {
        case _CMP_UNORD_Q:
            pg = svcmpuo_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
            break;
        case _CMP_NEQ_UQ:
            pg = svcmpne_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
            break;
        case _CMP_EQ_UQ:
            pg = svorr_b_z(svptrue_pat_b16(SV_VL32), svcmpeq_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16));
            break;
        case _CMP_TRUE_UQ:
            pg = svptrue_pat_b16(SV_VL32);
            break;
        case _CMP_NLT_UQ:
            pg = svorr_b_z(svptrue_pat_b16(SV_VL32), svcmpge_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16));
            break;
        case _CMP_NLE_UQ:
            pg = svorr_b_z(svptrue_pat_b16(SV_VL32), svcmpgt_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16));
            break;
        case _CMP_NGE_UQ:
            pg = svorr_b_z(svptrue_pat_b16(SV_VL32), svcmplt_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16));
            break;
        case _CMP_NGT_UQ:
        default:
            pg = svorr_b_z(svptrue_pat_b16(SV_VL32), svcmple_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16));
            break;
    }
    return pg;
}

/* unordered signaling */
FORCE_INLINE spred unorderedSignalCmpPh(__m512h a, __m512h b, const int imm8)
{
    spred pg;
    switch (imm8) {
        case _CMP_NLT_US:
            pg = svorr_b_z(svptrue_pat_b16(SV_VL32), svcmpge_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16));
            break;
        case _CMP_NLE_US:
            pg = svorr_b_z(svptrue_pat_b16(SV_VL32), svcmpgt_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16));
            break;
        case _CMP_NGE_US:
            pg = svorr_b_z(svptrue_pat_b16(SV_VL32), svcmplt_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16));
            break;
        case _CMP_NGT_US:
            pg = svorr_b_z(svptrue_pat_b16(SV_VL32), svcmple_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16));
            break;
        case _CMP_UNORD_S:
            pg = svcmpuo_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
            break;
        case _CMP_NEQ_US:
            pg = svcmpne_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
            break;
        case _CMP_EQ_US:
            pg = svorr_b_z(svptrue_pat_b16(SV_VL32), svcmpeq_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16));
            break;
        case _CMP_TRUE_US:
        default:
            pg = svptrue_pat_b16(SV_VL32);
            break;
    }
    return pg;
}

FORCE_INLINE spred _mm512_cmp_ph_mask_switch(__m512h a, __m512h b, const int imm8)
{
    spred pg;
    switch (imm8) {
        case _CMP_EQ_OQ: /* ordered non-signaling */
        case _CMP_ORD_Q:
        case _CMP_FALSE_OQ:
        case _CMP_NEQ_OQ:
        case _CMP_LT_OQ:
        case _CMP_LE_OQ:
        case _CMP_GE_OQ:
        case _CMP_GT_OQ:
            pg = orderedNonSignalCmpPh(a, b, imm8);
            break;
        case _CMP_LT_OS: /* ordered signaling */
        case _CMP_LE_OS:
        case _CMP_GE_OS:
        case _CMP_GT_OS:
        case _CMP_EQ_OS:
        case _CMP_ORD_S:
        case _CMP_FALSE_OS:
        case _CMP_NEQ_OS:
            pg = orderedSignalCmpPh(a, b, imm8);
            break;
        case _CMP_UNORD_Q: /* unordered non-signaling */
        case _CMP_NEQ_UQ:
        case _CMP_EQ_UQ:
        case _CMP_TRUE_UQ:
        case _CMP_NLT_UQ:
        case _CMP_NLE_UQ:
        case _CMP_NGE_UQ:
        case _CMP_NGT_UQ:
            pg = unorderedNonSignalCmpPh(a, b, imm8);
            break;
        case _CMP_NLT_US: /* unordered signaling */
        case _CMP_NLE_US:
        case _CMP_NGE_US:
        case _CMP_NGT_US:
        case _CMP_UNORD_S:
        case _CMP_NEQ_US:
        case _CMP_EQ_US:
        case _CMP_TRUE_US:
        default:
            pg = unorderedSignalCmpPh(a, b, imm8);
            break;
    }
    return pg;
}

#endif // AVX2SVE512_COMMON_H
