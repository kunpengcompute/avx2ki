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
#include "avx2sve512_common.h"
#include "avx2kiinitcheck.h"

FUNC_HIDDEN __m128h _mm_scalef_round_sh_sve512(__m128h a, __m128h b, const int rounding)
{
    __m512h res, tmpA, tmpB;
    __m512i tmp;
    tmpA.vect_f128h[0] = a;
    tmpB.vect_f128h[0] = b;
    int round = rounding & 0x7;
    uint32_t recVal = set_fpcr_rm(round);
    tmpB.svect_f16 = _sve_round_ph(svptrue_pat_b16(SV_VL32), tmpB.svect_f16, _MM_FROUND_TO_NEG_INF);
    tmp.svect_s16 = svcvt_s16_x(svptrue_pat_b16(SV_VL32), tmpB.svect_f16);
    res.svect_f16 = svscale_f16_x(svptrue_pat_b16(SV_VL32), tmpA.svect_f16, tmp.svect_s16);
    a.vect_f16[0] = scalef_adjust_ph(a.vect_f16[0], b.vect_f16[0], res.float16x32_ptr[0]);
    reset_fpcr_rm(recVal);
    return a;
}

FUNC_HIDDEN __m128h _mm_scalef_sh_sve512(__m128h a, __m128h b)
{
    __m512h res, tmpA, tmpB;
    __m512i tmp;
    tmpA.vect_f128h[0] = a;
    tmpB.vect_f128h[0] = b;
    tmpB.svect_f16 = _sve_round_ph(svptrue_pat_b16(SV_VL32), tmpB.svect_f16, _MM_FROUND_TO_NEG_INF);
    tmp.svect_s16 = svcvt_s16_x(svptrue_pat_b16(SV_VL32), tmpB.svect_f16);
    res.svect_f16 = svscale_f16_x(svptrue_pat_b16(SV_VL32), tmpA.svect_f16, tmp.svect_s16);
    a.vect_f16[0] = scalef_adjust_ph(a.vect_f16[0], b.vect_f16[0], res.float16x32_ptr[0]);
    return a;
}

#if defined(TARGET_AVX2SVE512) && (TARGET_AVX2SVE512)
STRONG_ALIAS(_mm_scalef_round_sh_sve512, _mm_scalef_round_sh)
STRONG_ALIAS(_mm_scalef_sh_sve512, _mm_scalef_sh)

#endif