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

FUNC_HIDDEN __m256h _mm256_abs_ph_sve512(__m256h v2)
{
    __m256h res;
    res.vect_f16[0] = vabsq_f16(v2.vect_f16[0]);
    res.vect_f16[1] = vabsq_f16(v2.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_add_ph_sve512(__m256h a, __m256h b)
{
    __m256h res;
    res.vect_f16[0] = vaddq_f16(a.vect_f16[0], b.vect_f16[0]);
    res.vect_f16[1] = vaddq_f16(a.vect_f16[1], b.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_add_ph_sve512(__m256h src, __mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    __m256i mask;
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    mask.vect_u16[0] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)k));
    mask.vect_u16[1] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k >> 0x8)));

    res.vect_f16[0] = vaddq_f16(a.vect_f16[0], b.vect_f16[0]);
    res.vect_f16[1] = vaddq_f16(a.vect_f16[1], b.vect_f16[1]);

    res.vect_f16[0] = vbslq_f16(mask.vect_u16[0], res.vect_f16[0], src.vect_f16[0]);
    res.vect_f16[1] = vbslq_f16(mask.vect_u16[1], res.vect_f16[1], src.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_add_ph_sve512(__mmask16 k, __m256h a, __m256h b)
{
    __m512h res, tmpA, tmpB;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svadd_f16_z(pg, tmpA.svect_f16, tmpB.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask_blend_ph_sve512(__mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    __m256i mask;
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    mask.vect_u16[0] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)k));
    mask.vect_u16[1] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k >> 0x8)));

    res.vect_f16[0] = vbslq_f16(mask.vect_u16[0], b.vect_f16[0], a.vect_f16[0]);
    res.vect_f16[1] = vbslq_f16(mask.vect_u16[1], b.vect_f16[1], a.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_castpd_ph_sve512(__m256d a)
{
    __m256h res;
    res.vect_f16[0] = vreinterpretq_f16_f64(a.vect_f64[0]);
    res.vect_f16[1] = vreinterpretq_f16_f64(a.vect_f64[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_castph128_ph256_sve512(__m128h a)
{
    __m256h res;
    res.vect_f128h[0] = a;
    return res;
}

FUNC_HIDDEN __m128h _mm256_castph256_ph128_sve512(__m256h a)
{
    return a.vect_f128h[0];
}

FUNC_HIDDEN __m256d _mm256_castph_pd_sve512(__m256h a)
{
    __m256d res;
    res.vect_f64[0] = vreinterpretq_f64_f16(a.vect_f16[0]);
    res.vect_f64[1] = vreinterpretq_f64_f16(a.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm256_castph_ps_sve512(__m256h a)
{
    __m256 res;
    res.vect_f32[0] = vreinterpretq_f32_f16(a.vect_f16[0]);
    res.vect_f32[1] = vreinterpretq_f32_f16(a.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_castph_si256_sve512(__m256h a)
{
    __m256i res;
    res.vect_s16[0] = vreinterpretq_s16_f16(a.vect_f16[0]);
    res.vect_s16[1] = vreinterpretq_s16_f16(a.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_castps_ph_sve512(__m256 a)
{
    __m256h res;
    res.vect_f16[0] = vreinterpretq_f16_f32(a.vect_f32[0]);
    res.vect_f16[1] = vreinterpretq_f16_f32(a.vect_f32[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_castsi256_ph_sve512(__m256i a)
{
    __m256h res;
    res.vect_f16[0] = vreinterpretq_f16_s16(a.vect_s16[0]);
    res.vect_f16[1] = vreinterpretq_f16_s16(a.vect_s16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_cmul_pch_sve512(__m256h a, __m256h b)
{
    __m256h res;
    res.vect_f16[0] = vcmlaq_f16(vdupq_n_f16(-0.0), b.vect_f16[0], a.vect_f16[0]);
    res.vect_f16[1] = vcmlaq_f16(vdupq_n_f16(-0.0), b.vect_f16[1], a.vect_f16[1]);
    res.vect_f16[0] = vcmlaq_rot270_f16(res.vect_f16[0], b.vect_f16[0], a.vect_f16[0]);
    res.vect_f16[1] = vcmlaq_rot270_f16(res.vect_f16[1], b.vect_f16[1], a.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_cmul_pch_sve512(__m256h src, __mmask8 k, __m256h a, __m256h b)
{
    __m512h res, tmp, tmpA, tmpB, tmpSrc;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpSrc.vect_f256h[0] = src;
    spred pg = _mm512_mask16_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16),
        svdup_n_f16(-0.0), tmpB.svect_f16, tmpA.svect_f16, 0);
    res.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16),
        tmp.svect_f16, tmpB.svect_f16, tmpA.svect_f16, COMPLEX_IMM270_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg,
        svreinterpret_f32(res.svect_f16), svreinterpret_f32(tmpSrc.svect_f16)));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_cmul_pch_sve512(__mmask8 k, __m256h a, __m256h b)
{
    __m512h res, tmp, tmpA, tmpB;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), svdup_n_f16(-0.0), tmpB.svect_f16, tmpA.svect_f16, 0);
    res.svect_f16 =
        svcmla_f16_m(svptrue_pat_b16(SV_VL16), tmp.svect_f16, tmpB.svect_f16, tmpA.svect_f16, COMPLEX_IMM270_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svdup_n_f32(0.0)));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_conj_pch_sve512(__m256h a)
{
    __m512h res;
    res.vect_f256h[0] = a;
    spred pg = svdupq_n_b16(0, 1, 0, 1, 0, 1, 0, 1);
    res.svect_f16 = svmul_f16_m(pg, res.svect_f16, svdup_n_f16(-1.0));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask_conj_pch_sve512(__m256h src, __mmask8 k, __m256h a)
{
    __m512h res, tmpA, tmpSrc;
    tmpA.vect_f256h[0] = a;
    tmpSrc.vect_f256h[0] = src;
    spred pg = _mm512_mask16_to_pred_b32(k);
    spred pd = svdupq_n_b16(0, 1, 0, 1, 0, 1, 0, 1);
    res.svect_f16 = svmul_f16_m(pd, tmpA.svect_f16, svdup_n_f16(-1.0));
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16),
        svreinterpret_f32(tmpSrc.svect_f16)));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_conj_pch_sve512(__mmask8 k, __m256h a)
{
    __m512h res, tmpA;
    tmpA.vect_f256h[0] = a;
    spred pg = _mm256_mask8_to_pred_b32(k);
    spred pd = svdupq_n_b16(0, 1, 0, 1, 0, 1, 0, 1);
    res.svect_f16 = svmul_f16_m(pd, tmpA.svect_f16, svdup_n_f16(-1.0));
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svdup_n_f32(0.0)));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_cvtepi16_ph_sve512(__m256i a)
{
    __m256h res;
    res.vect_f16[0] = vcvtq_f16_s16(a.vect_s16[0]);
    res.vect_f16[1] = vcvtq_f16_s16(a.vect_s16[1]);
    return res;
}

FUNC_HIDDEN __m128h _mm256_cvtepi32_ph_sve512(__m256i a)
{
    __m512h res;
    __m512i tmp = (__m512i) {
        .vect_i256 = { a, a }
    };
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_s32);
    res.svect_f16 = svuzp1(res.svect_f16, res.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m128h _mm256_cvtepi64_ph_sve512(__m256i a)
{
    __m128h res = {0};
    res.float16x8_ptr[0] = vcvth_f16_s64(a.int64x4_ptr[0]);
    res.float16x8_ptr[1] = vcvth_f16_s64(a.int64x4_ptr[1]);
    res.float16x8_ptr[0x2] = vcvth_f16_s64(a.int64x4_ptr[0x2]);
    res.float16x8_ptr[0x3] = vcvth_f16_s64(a.int64x4_ptr[0x3]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_cvtepu16_ph_sve512(__m256i a)
{
    __m256h res;
    res.vect_f16[0] = vcvtq_f16_u16(a.vect_u16[0]);
    res.vect_f16[1] = vcvtq_f16_u16(a.vect_u16[1]);
    return res;
}

FUNC_HIDDEN __m128h _mm256_cvtepu32_ph_sve512(__m256i a)
{
    __m512h res;
    __m512i tmp;
    tmp.vect_i256[0] = a;
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL16), tmp.svect_u32);
    res.svect_f16 = svuzp1_f16(res.svect_f16, res.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m128h _mm256_cvtepu64_ph_sve512(__m256i a)
{
    __m128h res = {0};
    res.float16x8_ptr[0] = vcvth_f16_u64(a.uint64x4_ptr[0]);
    res.float16x8_ptr[1] = vcvth_f16_u64(a.uint64x4_ptr[1]);
    res.float16x8_ptr[0x2] = vcvth_f16_u64(a.uint64x4_ptr[0x2]);
    res.float16x8_ptr[0x3] = vcvth_f16_u64(a.uint64x4_ptr[0x3]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_cvtph_pd_sve512(__m128h a)
{
    __m256d res;
    res.float64x4_ptr[0] = (double)a.float16x8_ptr[0];
    res.float64x4_ptr[1] = (double)a.float16x8_ptr[1];
    res.float64x4_ptr[0x2] = (double)a.float16x8_ptr[0x2];
    res.float64x4_ptr[0x3] = (double)a.float16x8_ptr[0x3];
    return res;
}

FUNC_HIDDEN __m128bh _mm256_cvtneps_pbh_sve512(__m256 a)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    __m512bh res;
    uint32_t recVal = 0;
    fpcr.val = get_fpcr_status();
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    reset_fpcr_rm(fpcr.val);
    __m512 tmp;
    tmp.vect_f256[0] = a;
    res.svect_bf16 = svcvt_bf16_x(svptrue_pat_b32(SV_VL16), tmp.svect_f32);
    res.svect_bf16 = svuzp1_bf16(res.svect_bf16, res.svect_bf16);
    reset_fpcr_rm(recVal);
    return res.vect_f128[0];
}

FUNC_HIDDEN __m256bh _mm256_cvtne2ps_pbh_sve512(__m256 a, __m256 b)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    __m512bh res, tmp;
    __m512 aTmp, bTmp;
    aTmp.vect_f256[0] = a;
    bTmp.vect_f256[0] = b;
    uint32_t recVal = 0;
    fpcr.val = get_fpcr_status();
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    reset_fpcr_rm(fpcr.val);
    reset_fpcr_rm(fpcr.val);
    aTmp.svect_f32 = svsplice_f32(svptrue_pat_b32(SV_VL8), bTmp.svect_f32, aTmp.svect_f32);
    tmp.svect_bf16 = svcvt_bf16_x(svptrue_pat_b32(SV_VL16), aTmp.svect_f32);
    res.svect_bf16 = svuzp1_bf16(tmp.svect_bf16, tmp.svect_bf16);
    reset_fpcr_rm(recVal);
    return res.vect_f256[0];
}

FUNC_HIDDEN __m256 _mm256_cvtpbh_ps_sve512(__m128bh a)
{
    __m512bh tmp1;
    __m512i tmp2;
    __m512 res;
    tmp1.vect_f128[0] = a;
    tmp2.svect_u16 = svreinterpret_u16(tmp1.svect_bf16);
    tmp2.svect_u16 = svzip1_u16(svdup_n_u16(0), tmp2.svect_u16);
    res.svect_f32 = svreinterpret_f32(tmp2.svect_u32);
    return res.vect_f256[0];
}

FUNC_HIDDEN __m128h _mm256_cvtpd_ph_sve512(__m256d a)
{
    __m128h res;
    res.vect_f16 = vdupq_n_f16(0);
    res.vect_f16[0] = (float16_t)a.float64x4_ptr[0];
    res.vect_f16[1] = (float16_t)a.float64x4_ptr[1];
    res.vect_f16[0x2] = (float16_t)a.float64x4_ptr[0x2];
    res.vect_f16[0x3] = (float16_t)a.float64x4_ptr[0x3];
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtph_epi16_sve512(__m256h a)
{
    __m512i res;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    uint16_t op1 = 0x8000;
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_s16(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s16 = svcvt_s16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_cvtph_epi32_sve512(__m128h a)
{
    __m512i res;
    __m512h tmp;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_s32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_cvtph_epi64_sve512(__m128h a)
{
    __m512i res;
    __m512h tmp;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_s64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_cvtph_epu16_sve512(__m256h a)
{
    __m512i res;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    uint16_t op1 = 0xffff;
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u16(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u16 = svcvt_u16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_cvtph_epu32_sve512(__m128h a)
{
    __m512i res;
    __m512h tmp;
    uint32_t op1 = UINT32_MAX;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_cvtph_epu64_sve512(__m128h a)
{
    __m512i res;
    __m512h tmp;
    uint64_t op1 = UINT64_MAX;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    return res.vect_i256[0];
}

FUNC_HIDDEN _Float16 _mm256_cvtsh_h_sve512(__m256h a)
{
    return a.float16x16_ptr[0];
}

FUNC_HIDDEN __m256i _mm256_cvttph_epi16_sve512(__m256h a)
{
    __m512i res;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    uint16_t op1 = 0x8000;
    spred pg = _sve_check_ph_to_s16(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s16 = svcvt_s16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_cvttph_epi32_sve512(__m128h a)
{
    __m512i res;
    __m512h tmp;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg = _sve_check_ph_to_s32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_cvttph_epi64_sve512(__m128h a)
{
    __m512i res;
    __m512h tmp;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg = _sve_check_ph_to_s64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_cvttph_epu16_sve512(__m256h a)
{
    __m512i res;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    uint16_t op1 = 0xffff;
    tmp.svect_f16 = svrintz_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u16(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u16 = svcvt_u16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_cvttph_epu32_sve512(__m128h a)
{
    __m512i res;
    __m512h tmp;
    uint32_t op1 = UINT32_MAX;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrintz_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_cvttph_epu64_sve512(__m128h a)
{
    __m512i res;
    __m512h tmp;
    uint64_t op1 = UINT64_MAX;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrintz_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256 _mm256_cvtxph_ps_sve512(__m128h a)
{
    __m512 res;
    __m512h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    res.svect_f32 = svcvt_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    return res.vect_f256[0];
}

FUNC_HIDDEN __m128h _mm256_cvtxps_ph_sve512(__m256 a)
{
    __m512h res;
    __m512 tmp;
    tmp.vect_f256[0] = a;
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32);
    res.svect_f16 = svuzp1(res.svect_f16, res.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m256h _mm256_mask_cvtepi16_ph_sve512(__m256h src, __mmask16 k, __m256i a)
{
    __m256h res;
    __m256i mask;
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    mask.vect_u16[0] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)k));
    mask.vect_u16[1] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k >> 0x8)));

    res.vect_f16[0] = vcvtq_f16_s16(a.vect_s16[0]);
    res.vect_f16[1] = vcvtq_f16_s16(a.vect_s16[1]);

    res.vect_f16[0] = vbslq_f16(mask.vect_u16[0], res.vect_f16[0], src.vect_f16[0]);
    res.vect_f16[1] = vbslq_f16(mask.vect_u16[1], res.vect_f16[1], src.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m128h _mm256_mask_cvtepi32_ph_sve512(__m128h src, __mmask8 k, __m256i a)
{
    __m512h res, tmpSrc;
    __m512i tmp = (__m512i) {
        .vect_i256 = { a, a }
    };
    tmpSrc.vect_f128h[0] = src;
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k);
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_s32);
    res.svect_f16 = svuzp1(res.svect_f16, res.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmpSrc.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m128h _mm256_mask_cvtepi64_ph_sve512(__m128h src, __mmask8 k, __m256i a)
{
    __m128h res = {0};
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    maskAnd = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k | 0xf0)));

    res.float16x8_ptr[0] = vcvth_f16_s64(a.int64x4_ptr[0]);
    res.float16x8_ptr[1] = vcvth_f16_s64(a.int64x4_ptr[1]);
    res.float16x8_ptr[0x2] = vcvth_f16_s64(a.int64x4_ptr[0x2]);
    res.float16x8_ptr[0x3] = vcvth_f16_s64(a.int64x4_ptr[0x3]);
    res.vect_f16 = vbslq_f16(maskAnd, res.vect_f16, src.vect_f16);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_cvtepu16_ph_sve512(__m256h src, __mmask16 k, __m256i a)
{
    __m256h res;
    __m256i mask;
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    mask.vect_u16[0] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)k));
    mask.vect_u16[1] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k >> 0x8)));

    res.vect_f16[0] = vcvtq_f16_u16(a.vect_u16[0]);
    res.vect_f16[1] = vcvtq_f16_u16(a.vect_u16[1]);

    res.vect_f16[0] = vbslq_f16(mask.vect_u16[0], res.vect_f16[0], src.vect_f16[0]);
    res.vect_f16[1] = vbslq_f16(mask.vect_u16[1], res.vect_f16[1], src.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m128h _mm256_mask_cvtepu32_ph_sve512(__m128h src, __mmask8 k, __m256i a)
{
    __m512h res, tmpSrc;
    __m512i tmp = (__m512i) {
        .vect_i256 = { a, a }
    };
    tmpSrc.vect_f128h[0] = src;
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k);
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_u32);
    res.svect_f16 = svuzp1(res.svect_f16, res.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmpSrc.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m128h _mm256_mask_cvtepu64_ph_sve512(__m128h src, __mmask8 k, __m256i a)
{
    __m128h res = {0};
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    maskAnd = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k | 0xf0)));

    res.float16x8_ptr[0] = vcvth_f16_u64(a.uint64x4_ptr[0]);
    res.float16x8_ptr[1] = vcvth_f16_u64(a.uint64x4_ptr[1]);
    res.float16x8_ptr[0x2] = vcvth_f16_u64(a.uint64x4_ptr[0x2]);
    res.float16x8_ptr[0x3] = vcvth_f16_u64(a.uint64x4_ptr[0x3]);
    res.vect_f16 = vbslq_f16(maskAnd, res.vect_f16, src.vect_f16);
    return res;
}

FUNC_HIDDEN __m256bh _mm256_mask_cvtne2ps_pbh_sve512(__m256bh src, __mmask16 k, __m256 a, __m256 b)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    __m512bh res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    uint32_t recVal = 0;
    fpcr.val = get_fpcr_status();
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    reset_fpcr_rm(fpcr.val);
    __m512bh tmp;
    __m512 tmpA = (__m512) {
        .vect_f256 = { a, a }
    };
    __m512 tmpB = (__m512) {
        .vect_f256 = { b, b }
    };
    __m512bh tmpSrc = (__m512bh) {
        .vect_f256 = { src, src }
    };
    tmpA.svect_f32 = svsplice_f32(svptrue_pat_b32(SV_VL8), tmpB.svect_f32, tmpA.svect_f32);
    tmp.svect_bf16 = svcvt_bf16_x(svptrue_pat_b32(SV_VL16), tmpA.svect_f32);
    res.svect_bf16 = svuzp1_bf16(tmp.svect_bf16, tmp.svect_bf16);
    res.svect_bf16 = svsel_bf16(pg, res.svect_bf16, tmpSrc.svect_bf16);
    reset_fpcr_rm(recVal);
    return res.vect_f256[0];
}

FUNC_HIDDEN __m128bh _mm256_mask_cvtneps_pbh_sve512(__m128bh src, __mmask8 k, __m256 a)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    uint32_t recVal = 0;
    __m512bh res, tmp;
    __m512 tmpA;
    tmp.vect_f128[0] = src;
    tmpA.vect_f256[0] = a;
    fpcr.val = get_fpcr_status();
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    reset_fpcr_rm(fpcr.val);
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k);
    res.svect_bf16 = svcvt_bf16_x(svptrue_pat_b32(SV_VL8), tmpA.svect_f32);
    res.svect_bf16 = svuzp1_bf16(res.svect_bf16, res.svect_bf16);
    res.svect_bf16 = svsel_bf16(pg, res.svect_bf16, tmp.svect_bf16);
    reset_fpcr_rm(recVal);
    return res.vect_f128[0];
}

FUNC_HIDDEN __m256 _mm256_mask_cvtpbh_ps_sve512(__m256 src, __mmask8 k, __m128bh a)
{
    __m512bh tmp1;
    __m512i tmp2;
    __m512 res, tmpSrc;
    tmp1.vect_f128[0] = a;
    tmpSrc.vect_f256[0] = src;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp2.svect_u16 = svreinterpret_u16(tmp1.svect_bf16);
    tmp2.svect_u16 = svzip1_u16(svdup_n_u16(0), tmp2.svect_u16);
    res.svect_f32 = svreinterpret_f32(tmp2.svect_u32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, tmpSrc.svect_f32);
    return res.vect_f256[0];
}

FUNC_HIDDEN __m128h _mm256_mask_cvtpd_ph_sve512(__m128h src, __mmask8 k, __m256d a)
{
    __m128h res = {0};
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    maskAnd = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k | 0xf0)));

    res.vect_f16[0] = (float16_t)a.float64x4_ptr[0];
    res.vect_f16[1] = (float16_t)a.float64x4_ptr[1];
    res.vect_f16[0x2] = (float16_t)a.float64x4_ptr[0x2];
    res.vect_f16[0x3] = (float16_t)a.float64x4_ptr[0x3];
    res.vect_f16 = vbslq_f16(maskAnd, res.vect_f16, src.vect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtph_epi16_sve512(__m256i src, __mmask16 k, __m256h a)
{
    __m512i res, tmpSrc;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    tmpSrc.vect_i256[0] = src;
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s16 = svcvt_s16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_s16(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, FP16_SIGN_BIT);
    spred pg1 = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svsel_s16(pg1, res.svect_s16, tmpSrc.svect_s16);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_cvtph_epi32_sve512(__m256i src, __mmask8 k, __m128h a)
{
    __m512i res, tmpSrc;
    __m512h tmp;
    tmp.vect_f128h[0] = a;
    tmpSrc.vect_i256[0] = src;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_s32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, IEEE_BINARY32_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg1, res.svect_s32, tmpSrc.svect_s32);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_cvtph_epi64_sve512(__m256i src, __mmask8 k, __m128h a)
{
    __m512i res, tmpSrc;
    __m512h tmp;
    tmp.vect_f128h[0] = a;
    tmpSrc.vect_i256[0] = src;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_s64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, IEEE_BINARY64_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg1, res.svect_s64, tmpSrc.svect_s64);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_cvtph_epu16_sve512(__m256i src, __mmask16 k, __m256h a)
{
    __m512i res, tmpSrc;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    tmpSrc.vect_i256[0] = src;
    uint16_t op1 = 0xffff;
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u16(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u16 = svcvt_u16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    spred pg1 = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svsel_u16(pg1, res.svect_u16, tmpSrc.svect_u16);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_cvtph_epu32_sve512(__m256i src, __mmask8 k, __m128h a)
{
    __m512i res, tmpSrc;
    __m512h tmp;
    uint32_t op1 = UINT32_MAX;
    tmp.vect_f128h[0] = a;
    tmpSrc.vect_i256[0] = src;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svsel_u32(pg1, res.svect_u32, tmpSrc.svect_u32);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_cvtph_epu64_sve512(__m256i src, __mmask8 k, __m128h a)
{
    __m512i res, tmpSrc;
    __m512h tmp;
    uint64_t op1 = UINT64_MAX;
    tmp.vect_f128h[0] = a;
    tmpSrc.vect_i256[0] = src;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svsel_u64(pg1, res.svect_u64, tmpSrc.svect_u64);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256d _mm256_mask_cvtph_pd_sve512(__m256d src, __mmask8 k, __m128h a)
{
    __m256d res;
    __m256i mask;
    uint64x2_t maskAnd = vld1q_u64(g_mask_epi64);
    mask.vect_u64[0] = vtstq_u64(maskAnd, vdupq_n_u64((__mmask8)k));
    mask.vect_u64[1] = vtstq_u64(maskAnd, vdupq_n_u64((__mmask8)(k >> 0x2)));

    res.float64x4_ptr[0] = (double)a.float16x8_ptr[0];
    res.float64x4_ptr[1] = (double)a.float16x8_ptr[1];
    res.float64x4_ptr[0x2] = (double)a.float16x8_ptr[0x2];
    res.float64x4_ptr[0x3] = (double)a.float16x8_ptr[0x3];

    res.vect_f64[0] = vbslq_f64(mask.vect_u64[0], res.vect_f64[0], src.vect_f64[0]);
    res.vect_f64[1] = vbslq_f64(mask.vect_u64[1], res.vect_f64[1], src.vect_f64[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvttph_epi16_sve512(__m256i src, __mmask16 k, __m256h a)
{
    __m512i res, tmpSrc;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    tmpSrc.vect_i256[0] = src;
    uint16_t op1 = 0x8000;
    spred pg = _sve_check_ph_to_s16(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s16 = svcvt_s16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    spred pg1 = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svsel_s16(pg1, res.svect_s16, tmpSrc.svect_s16);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_cvttph_epi32_sve512(__m256i src, __mmask8 k, __m128h a)
{
    __m512i res, tmpSrc;
    __m512h tmp;
    tmp.vect_f128h[0] = a;
    tmpSrc.vect_i256[0] = src;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg = _sve_check_ph_to_s32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, IEEE_BINARY32_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg1, res.svect_s32, tmpSrc.svect_s32);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_cvttph_epi64_sve512(__m256i src, __mmask8 k, __m128h a)
{
    __m512i res, tmpSrc;
    __m512h tmp;
    tmp.vect_f128h[0] = a;
    tmpSrc.vect_i256[0] = src;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg = _sve_check_ph_to_s64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, IEEE_BINARY64_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg1, res.svect_s64, tmpSrc.svect_s64);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_cvttph_epu16_sve512(__m256i src, __mmask16 k, __m256h a)
{
    __m512i res, tmpSrc;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    tmpSrc.vect_i256[0] = src;
    uint16_t op1 = 0xffff;
    tmp.svect_f16 = svrintz_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u16(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u16 = svcvt_u16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    spred pg1 = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svsel_u16(pg1, res.svect_u16, tmpSrc.svect_u16);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_cvttph_epu32_sve512(__m256i src, __mmask8 k, __m128h a)
{
    __m512i res, tmpSrc;
    __m512h tmp;
    tmpSrc.vect_i256[0] = src;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrintz_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, UINT32_MAX);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svsel_u32(pg1, res.svect_u32, tmpSrc.svect_u32);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_cvttph_epu64_sve512(__m256i src, __mmask8 k, __m128h a)
{
    __m512i res, tmpSrc;
    __m512h tmp;
    tmpSrc.vect_i256[0] = src;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrintz_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, UINT64_MAX);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svsel_u64(pg1, res.svect_u64, tmpSrc.svect_u64);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256 _mm256_mask_cvtxph_ps_sve512(__m256 src, __mmask8 k, __m128h a)
{
    __m512 res, tmpSrc;
    __m512h tmp;
    tmp.vect_f128h[0] = a;
    tmpSrc.vect_f256[0] = src;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    res.svect_f32 = svcvt_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, tmpSrc.svect_f32);
    return res.vect_f256[0];
}

FUNC_HIDDEN __m128h _mm256_mask_cvtxps_ph_sve512(__m128h src, __mmask8 k, __m256 a)
{
    __m512h res, tmpSrc;
    __m512 tmp;
    tmp.vect_f256[0] = a;
    tmpSrc.vect_f128h[0] = src;
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k);
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32);
    res.svect_f16 = svuzp1(res.svect_f16, res.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmpSrc.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_cvtepi16_ph_sve512(__mmask16 k, __m256i a)
{
    __m256h res;
    __m256i mask;
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    mask.vect_u16[0] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)k));
    mask.vect_u16[1] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k >> 0x8)));

    res.vect_f16[0] = vcvtq_f16_s16(a.vect_s16[0]);
    res.vect_f16[1] = vcvtq_f16_s16(a.vect_s16[1]);

    res.vect_f16[0] = vbslq_f16(mask.vect_u16[0], res.vect_f16[0], vdupq_n_f16(0));
    res.vect_f16[1] = vbslq_f16(mask.vect_u16[1], res.vect_f16[1], vdupq_n_f16(0));
    return res;
}

FUNC_HIDDEN __m128h _mm256_maskz_cvtepi32_ph_sve512(__mmask8 k, __m256i a)
{
    __m512h res;
    __m512i tmp = (__m512i) {
        .vect_i256 = { a, a }
    };
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f16 = svcvt_f16_s32_z(pg, tmp.svect_s32);
    res.svect_f16 = svuzp1_f16(res.svect_f16, res.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m128h _mm256_maskz_cvtepi64_ph_sve512(__mmask8 k, __m256i a)
{
    __m128h res = {0};
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    maskAnd = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k | 0xf0)));

    res.float16x8_ptr[0] = vcvth_f16_s64(a.int64x4_ptr[0]);
    res.float16x8_ptr[1] = vcvth_f16_s64(a.int64x4_ptr[1]);
    res.float16x8_ptr[0x2] = vcvth_f16_s64(a.int64x4_ptr[0x2]);
    res.float16x8_ptr[0x3] = vcvth_f16_s64(a.int64x4_ptr[0x3]);
    res.vect_f16 = vbslq_f16(maskAnd, res.vect_f16, vdupq_n_f16(0));
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_cvtepu16_ph_sve512(__mmask16 k, __m256i a)
{
    __m256h res;
    __m256i mask;
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    mask.vect_u16[0] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)k));
    mask.vect_u16[1] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k >> 0x8)));

    res.vect_f16[0] = vcvtq_f16_u16(a.vect_u16[0]);
    res.vect_f16[1] = vcvtq_f16_u16(a.vect_u16[1]);

    res.vect_f16[0] = vbslq_f16(mask.vect_u16[0], res.vect_f16[0], vdupq_n_f16(0));
    res.vect_f16[1] = vbslq_f16(mask.vect_u16[1], res.vect_f16[1], vdupq_n_f16(0));
    return res;
}

FUNC_HIDDEN __m128h _mm256_maskz_cvtepu32_ph_sve512(__mmask8 k, __m256i a)
{
    __m512h res;
    __m512i tmp = (__m512i) {
        .vect_i256 = { a, a }
    };
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f16 = svcvt_f16_z(pg, tmp.svect_u32);
    res.svect_f16 = svuzp1_f16(res.svect_f16, res.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m128h _mm256_maskz_cvtepu64_ph_sve512(__mmask8 k, __m256i a)
{
    __m128h res = {0};
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    maskAnd = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k | 0xf0)));

    res.float16x8_ptr[0] = vcvth_f16_u64(a.uint64x4_ptr[0]);
    res.float16x8_ptr[1] = vcvth_f16_u64(a.uint64x4_ptr[1]);
    res.float16x8_ptr[0x2] = vcvth_f16_u64(a.uint64x4_ptr[0x2]);
    res.float16x8_ptr[0x3] = vcvth_f16_u64(a.uint64x4_ptr[0x3]);
    res.vect_f16 = vbslq_f16(maskAnd, res.vect_f16, vdupq_n_f16(0));
    return res;
}

FUNC_HIDDEN __m256bh _mm256_maskz_cvtne2ps_pbh_sve512(__mmask16 k, __m256 a, __m256 b)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    __m512bh res;
    uint32_t recVal = 0;
    fpcr.val = get_fpcr_status();
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    reset_fpcr_rm(fpcr.val);
    __m512bh tmp;
    __m512 tmpA = (__m512) {
        .vect_f256 = { a, a }
    };
    __m512 tmpB = (__m512) {
        .vect_f256 = { b, b }
    };
    tmpA.svect_f32 = svsplice_f32(svptrue_pat_b32(SV_VL8), tmpB.svect_f32, tmpA.svect_f32);
    spred pg = _mm512_mask16_to_pred_b32(k);
    tmp.svect_bf16 = svcvt_bf16_z(pg, tmpA.svect_f32);
    res.svect_bf16 = svuzp1_bf16(tmp.svect_bf16, tmp.svect_bf16);
    reset_fpcr_rm(recVal);
    return res.vect_f256[0];
}

FUNC_HIDDEN __m128bh _mm256_maskz_cvtneps_pbh_sve512(__mmask8 k, __m256 a)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    uint32_t recVal = 0;
    __m512bh res;
    __m512 tmpA;
    tmpA.vect_f256[0] = a;
    fpcr.val = get_fpcr_status();
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    reset_fpcr_rm(fpcr.val);
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k);
    res.svect_bf16 = svcvt_bf16_x(svptrue_pat_b32(SV_VL8), tmpA.svect_f32);
    res.svect_bf16 = svuzp1_bf16(res.svect_bf16, res.svect_bf16);
    res.svect_bf16 = svsel_bf16(pg, res.svect_bf16, svdup_n_bf16(vcvth_bf16_f32(0)));
    reset_fpcr_rm(recVal);
    return res.vect_f128[0];
}

FUNC_HIDDEN __m256 _mm256_maskz_cvtpbh_ps_sve512(__mmask8 k, __m128bh a)
{
    __m512bh tmp1;
    __m512i tmp2;
    __m512 res;
    tmp1.vect_f128[0] = a;
    spred pg = _mm256_mask8_to_pred_b32(~k);
    tmp2.svect_u16 = svreinterpret_u16(tmp1.svect_bf16);
    tmp2.svect_u16 = svzip1_u16(svdup_n_u16(0), tmp2.svect_u16);
    res.svect_f32 = svreinterpret_f32(tmp2.svect_u32);
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, 0.0);
    return res.vect_f256[0];
}

FUNC_HIDDEN __m128h _mm256_maskz_cvtpd_ph_sve512(__mmask8 k, __m256d a)
{
    __m128h res = {0};
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    maskAnd = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k | 0xf0)));

    res.vect_f16[0] = (float16_t)a.float64x4_ptr[0];
    res.vect_f16[1] = (float16_t)a.float64x4_ptr[1];
    res.vect_f16[0x2] = (float16_t)a.float64x4_ptr[0x2];
    res.vect_f16[0x3] = (float16_t)a.float64x4_ptr[0x3];
    res.vect_f16 = vbslq_f16(maskAnd, res.vect_f16, vdupq_n_f16(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtph_epi16_sve512(__mmask16 k, __m256h a)
{
    __m512i res;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s16 = svcvt_s16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_s16(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, FP16_SIGN_BIT);
    spred pg1 = _mm256_mask16_to_pred_b16(~k);
    res.svect_s16 = svdup_n_s16_m(res.svect_s16, pg1, 0);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtph_epi32_sve512(__mmask8 k, __m128h a)
{
    __m512i res;
    __m512h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_s32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, IEEE_BINARY32_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b32(~k);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg1, 0);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtph_epi64_sve512(__mmask8 k, __m128h a)
{
    __m512i res;
    __m512h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_s64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, IEEE_BINARY64_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b64(~k);
    res.svect_s64 = svdup_n_s64_m(res.svect_s64, pg1, 0);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtph_epu16_sve512(__mmask16 k, __m256h a)
{
    __m512i res;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    uint16_t op1 = 0xffff;
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u16(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u16 = svcvt_u16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    spred pg1 = _mm256_mask16_to_pred_b16(~k);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg1, 0);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtph_epu32_sve512(__mmask8 k, __m128h a)
{
    __m512i res;
    __m512h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, UINT32_MAX);
    spred pg1 = _mm256_mask8_to_pred_b32(~k);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg1, 0);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtph_epu64_sve512(__mmask8 k, __m128h a)
{
    __m512i res;
    __m512h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, UINT64_MAX);
    spred pg1 = _mm256_mask8_to_pred_b64(~k);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, 0);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256d _mm256_maskz_cvtph_pd_sve512(__mmask8 k, __m128h a)
{
    __m256d res;
    __m256i mask;
    uint64x2_t maskAnd = vld1q_u64(g_mask_epi64);
    mask.vect_u64[0] = vtstq_u64(maskAnd, vdupq_n_u64((__mmask8)k));
    mask.vect_u64[1] = vtstq_u64(maskAnd, vdupq_n_u64((__mmask8)(k >> 0x2)));

    res.float64x4_ptr[0] = (double)a.float16x8_ptr[0];
    res.float64x4_ptr[1] = (double)a.float16x8_ptr[1];
    res.float64x4_ptr[0x2] = (double)a.float16x8_ptr[0x2];
    res.float64x4_ptr[0x3] = (double)a.float16x8_ptr[0x3];

    res.vect_f64[0] = vbslq_f64(mask.vect_u64[0], res.vect_f64[0], vdupq_n_f64(0));
    res.vect_f64[1] = vbslq_f64(mask.vect_u64[1], res.vect_f64[1], vdupq_n_f64(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttph_epi16_sve512(__mmask16 k, __m256h a)
{
    __m512i res;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    uint16_t op1 = 0x8000;
    spred pg = _sve_check_ph_to_s16(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s16 = svcvt_s16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    spred pg1 = _mm256_mask16_to_pred_b16(~k);
    res.svect_s16 = svdup_n_s16_m(res.svect_s16, pg1, 0);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttph_epi32_sve512(__mmask8 k, __m128h a)
{
    __m512i res;
    __m512h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg = _sve_check_ph_to_s32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, IEEE_BINARY32_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b32(~k);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg1, 0);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttph_epi64_sve512(__mmask8 k, __m128h a)
{
    __m512i res;
    __m512h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg = _sve_check_ph_to_s64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, IEEE_BINARY64_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b64(~k);
    res.svect_s64 = svdup_n_s64_m(res.svect_s64, pg1, 0);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttph_epu16_sve512(__mmask16 k, __m256h a)
{
    __m512i res;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    uint16_t op1 = 0xffff;
    tmp.svect_f16 = svrintz_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u16(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u16 = svcvt_u16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    spred pg1 = _mm256_mask16_to_pred_b16(~k);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg1, 0);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttph_epu32_sve512(__mmask8 k, __m128h a)
{
    __m512i res;
    __m512h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrintz_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, UINT32_MAX);
    spred pg1 = _mm256_mask8_to_pred_b32(~k);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg1, 0);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttph_epu64_sve512(__mmask8 k, __m128h a)
{
    __m512i res;
    __m512h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrintz_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, UINT64_MAX);
    spred pg1 = _mm256_mask8_to_pred_b64(~k);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, 0);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256 _mm256_maskz_cvtxph_ps_sve512(__mmask8 k, __m128h a)
{
    __m512 res;
    __m512h tmp;
    tmp.vect_f128h[0] = a;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    res.svect_f32 = svcvt_f32_z(pg, tmp.svect_f16);
    return res.vect_f256[0];
}

FUNC_HIDDEN __m128h _mm256_maskz_cvtxps_ph_sve512(__mmask8 k, __m256 a)
{
    __m512h res;
    __m512 tmp;
    tmp.vect_f256[0] = a;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f16 = svcvt_f16_z(pg, tmp.svect_f32);
    res.svect_f16 = svuzp1(res.svect_f16, res.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __mmask16 _mm256_cmp_ph_mask_sve512(__m256h a, __m256h b, const int imm8)
{
    __m512h tmpA = (__m512h) {
        .vect_f256h = { a, a }
    };
    __m512h tmpB = (__m512h) {
        .vect_f256h = { b, b }
    };
    spred pg = _mm512_cmp_ph_mask_switch(tmpA, tmpB, imm8);
    __mmask32 res = _mm512_pred_b16_to_mask32(pg);
    return (__mmask16)res;
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmp_ph_mask_sve512(__mmask16 k1, __m256h a, __m256h b, const int imm8)
{
    __m512h tmpA = (__m512h) {
        .vect_f256h = { a, a }
    };
    __m512h tmpB = (__m512h) {
        .vect_f256h = { b, b }
    };
    spred pg = _mm512_cmp_ph_mask_switch(tmpA, tmpB, imm8);
    __mmask32 res = _mm512_pred_b16_to_mask32(pg);
    return ((__mmask16)res) & k1;
}

FUNC_HIDDEN __m256h _mm256_div_ph_sve512(__m256h a, __m256h b)
{
    __m256h res;
    res.vect_f16[0] = vdivq_f16(a.vect_f16[0], b.vect_f16[0]);
    res.vect_f16[1] = vdivq_f16(a.vect_f16[1], b.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_div_ph_sve512(__m256h src, __mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    __m256i mask;
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    mask.vect_u16[0] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)k));
    mask.vect_u16[1] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k >> 0x8)));

    res.vect_f16[0] = vdivq_f16(a.vect_f16[0], b.vect_f16[0]);
    res.vect_f16[1] = vdivq_f16(a.vect_f16[1], b.vect_f16[1]);

    res.vect_f16[0] = vbslq_f16(mask.vect_u16[0], res.vect_f16[0], src.vect_f16[0]);
    res.vect_f16[1] = vbslq_f16(mask.vect_u16[1], res.vect_f16[1], src.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_div_ph_sve512(__mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    __m256i mask;
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    mask.vect_u16[0] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)k));
    mask.vect_u16[1] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k >> 0x8)));

    res.vect_f16[0] = vdivq_f16(a.vect_f16[0], b.vect_f16[0]);
    res.vect_f16[1] = vdivq_f16(a.vect_f16[1], b.vect_f16[1]);

    res.vect_f16[0] = vbslq_f16(mask.vect_u16[0], res.vect_f16[0], vdupq_n_f16(0));
    res.vect_f16[1] = vbslq_f16(mask.vect_u16[1], res.vect_f16[1], vdupq_n_f16(0));
    return res;
}

FUNC_HIDDEN __m256 _mm256_dpbf16_ps_sve512(__m256 src, __m256bh a, __m256bh b)
{
    __m512bh tmpA = (__m512bh) {
        .vect_f256 = { a, a }
    };
    __m512bh tmpB = (__m512bh) {
        .vect_f256 = { b, b }
    };
    __m512 tmpSrc = (__m512) {
        .vect_f256 = { src, src }
    };

    __m512 res = _mm512_dpbf16_ps(tmpSrc, tmpA, tmpB);
    return res.vect_f256[0];
}

FUNC_HIDDEN __m256 _mm256_mask_dpbf16_ps_sve512(__m256 src, __mmask8 k, __m256bh a, __m256bh b)
{
    __m512bh tmpA = (__m512bh) {
        .vect_f256 = { a, a }
    };
    __m512bh tmpB = (__m512bh) {
        .vect_f256 = { b, b }
    };
    __m512 tmpSrc = (__m512) {
        .vect_f256 = { src, src }
    };

    __m512 res = _mm512_dpbf16_ps(tmpSrc, tmpA, tmpB);

    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, tmpSrc.svect_f32);
    return res.vect_f256[0];
}

FUNC_HIDDEN __m256 _mm256_maskz_dpbf16_ps_sve512(__mmask8 k, __m256 src, __m256bh a, __m256bh b)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    __m512bh tmpA = (__m512bh) {
        .vect_f256 = { a, a }
    };
    __m512bh tmpB = (__m512bh) {
        .vect_f256 = { b, b }
    };
    __m512 tmpSrc = (__m512) {
        .vect_f256 = { src, src }
    };

    __m512h a1, a2, b1, b2, tmp;
    __m512 res;
    uint32_t recVal = 0;
    tmp.svect_f16 = svdup_n_f16(0.0);
    spred pg = _mm256_mask8_to_pred_b32(k);
    a1.svect_f16 = svtrn1_f16(tmp.svect_f16, svreinterpret_f16(tmpA.svect_bf16));
    b1.svect_f16 = svtrn1_f16(tmp.svect_f16, svreinterpret_f16(tmpB.svect_bf16));
    a2.svect_f16 = svtrn2_f16(tmp.svect_f16, svreinterpret_f16(tmpA.svect_bf16));
    b2.svect_f16 = svtrn2_f16(tmp.svect_f16, svreinterpret_f16(tmpB.svect_bf16));
    fpcr.val = get_fpcr_status();
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    reset_fpcr_rm(fpcr.val);
    res.svect_f32 = svmad_f32_z(pg, svreinterpret_f32(a2.svect_f16), svreinterpret_f32(b2.svect_f16), tmpSrc.svect_f32);
    res.svect_f32 = svmad_f32_z(pg, svreinterpret_f32(a1.svect_f16), svreinterpret_f32(b1.svect_f16), res.svect_f32);
    reset_fpcr_rm(recVal);
    return res.vect_f256[0];
}

FUNC_HIDDEN __m256h _mm256_fcmadd_pch_sve512(__m256h a, __m256h b, __m256h c)
{
    __m256h res;
    res.vect_f16[0] = vcmlaq_f16(c.vect_f16[0], b.vect_f16[0], a.vect_f16[0]);
    res.vect_f16[1] = vcmlaq_f16(c.vect_f16[1], b.vect_f16[1], a.vect_f16[1]);
    res.vect_f16[0] = vcmlaq_rot270_f16(res.vect_f16[0], b.vect_f16[0], a.vect_f16[0]);
    res.vect_f16[1] = vcmlaq_rot270_f16(res.vect_f16[1], b.vect_f16[1], a.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_fcmadd_pch_sve512(__m256h a, __mmask8 k, __m256h b, __m256h c)
{
    __m512h res, tmp, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = _mm512_mask16_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16),
        tmpC.svect_f16, tmpB.svect_f16, tmpA.svect_f16, 0);
    res.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16),
        tmp.svect_f16, tmpB.svect_f16, tmpA.svect_f16, COMPLEX_IMM270_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg,
        svreinterpret_f32(res.svect_f16), svreinterpret_f32(tmpA.svect_f16)));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_fcmadd_pch_sve512(__mmask8 k, __m256h a, __m256h b, __m256h c)
{
    __m512h res, tmp, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), tmpC.svect_f16, tmpB.svect_f16, tmpA.svect_f16, 0);
    res.svect_f16 =
        svcmla_f16_m(svptrue_pat_b16(SV_VL16), tmp.svect_f16, tmpB.svect_f16, tmpA.svect_f16, COMPLEX_IMM270_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svdup_n_f32(0.0)));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask3_fcmadd_pch_sve512(__m256h a, __m256h b, __m256h c, __mmask8 k)
{
    __m512h res, tmp, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = _mm512_mask16_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), tmpC.svect_f16, tmpB.svect_f16, tmpA.svect_f16, 0);
    res.svect_f16 =
        svcmla_f16_m(svptrue_pat_b16(SV_VL16), tmp.svect_f16, tmpB.svect_f16, tmpA.svect_f16, COMPLEX_IMM270_ROTATION);
    res.svect_f16 =
        svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svreinterpret_f32(tmpC.svect_f16)));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_fcmul_pch_sve512(__m256h a, __m256h b)
{
    __m256h res;
    res.vect_f16[0] = vcmlaq_f16(vdupq_n_f16(-0.0), b.vect_f16[0], a.vect_f16[0]);
    res.vect_f16[1] = vcmlaq_f16(vdupq_n_f16(-0.0), b.vect_f16[1], a.vect_f16[1]);
    res.vect_f16[0] = vcmlaq_rot270_f16(res.vect_f16[0], b.vect_f16[0], a.vect_f16[0]);
    res.vect_f16[1] = vcmlaq_rot270_f16(res.vect_f16[1], b.vect_f16[1], a.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_fcmul_pch_sve512(__m256h src, __mmask8 k, __m256h a, __m256h b)
{
    __m512h res, tmp, tmpA, tmpB, tmpSrc;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpSrc.vect_f256h[0] = src;
    spred pg = _mm512_mask16_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16),
        svdup_n_f16(-0.0), tmpB.svect_f16, tmpA.svect_f16, 0);
    res.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16),
        tmp.svect_f16, tmpB.svect_f16, tmpA.svect_f16, COMPLEX_IMM270_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg,
        svreinterpret_f32(res.svect_f16), svreinterpret_f32(tmpSrc.svect_f16)));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_fcmul_pch_sve512(__mmask8 k, __m256h a, __m256h b)
{
    __m512h res, tmp, tmpA, tmpB;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), svdup_n_f16(-0.0), tmpB.svect_f16, tmpA.svect_f16, 0);
    res.svect_f16 =
        svcmla_f16_m(svptrue_pat_b16(SV_VL16), tmp.svect_f16, tmpB.svect_f16, tmpA.svect_f16, COMPLEX_IMM270_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svdup_n_f32(0.0)));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_fmadd_pch_sve512(__m256h a, __m256h b, __m256h c)
{
    __m256h res;
    res.vect_f16[0] = vcmlaq_f16(c.vect_f16[0], b.vect_f16[0], a.vect_f16[0]);
    res.vect_f16[1] = vcmlaq_f16(c.vect_f16[1], b.vect_f16[1], a.vect_f16[1]);
    res.vect_f16[0] = vcmlaq_rot90_f16(res.vect_f16[0], b.vect_f16[0], a.vect_f16[0]);
    res.vect_f16[1] = vcmlaq_rot90_f16(res.vect_f16[1], b.vect_f16[1], a.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_fmadd_ph_sve512(__m256h a, __m256h b, __m256h c)
{
    __m256h res;
    res.vect_f16[0] = vfmaq_f16(c.vect_f16[0], b.vect_f16[0], a.vect_f16[0]);
    res.vect_f16[1] = vfmaq_f16(c.vect_f16[1], b.vect_f16[1], a.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_fmadd_pch_sve512(__m256h a, __mmask8 k, __m256h b, __m256h c)
{
    __m512h res, tmp, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = _mm512_mask16_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16),
        tmpC.svect_f16, tmpB.svect_f16, tmpA.svect_f16, 0);
    res.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16),
        tmp.svect_f16, tmpB.svect_f16, tmpA.svect_f16, COMPLEX_IMM90_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg,
        svreinterpret_f32(res.svect_f16), svreinterpret_f32(tmpA.svect_f16)));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask_fmadd_ph_sve512(__m256h a, __mmask16 k, __m256h b, __m256h c)
{
    __m512h res, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmad_f16_m(pg, tmpA.svect_f16, tmpB.svect_f16, tmpC.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_fmadd_pch_sve512(__mmask8 k, __m256h a, __m256h b, __m256h c)
{
    __m512h res, tmp, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16),
        tmpC.svect_f16, tmpB.svect_f16, tmpA.svect_f16, 0);
    res.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16),
        tmp.svect_f16, tmpB.svect_f16, tmpA.svect_f16, COMPLEX_IMM90_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg,
        svreinterpret_f32(res.svect_f16), svdup_n_f32(0.0)));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_fmadd_ph_sve512(__mmask16 k, __m256h a, __m256h b, __m256h c)
{
    __m512h res, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmad_f16_z(pg, tmpA.svect_f16, tmpB.svect_f16, tmpC.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask3_fmadd_pch_sve512(__m256h a, __m256h b, __m256h c, __mmask8 k)
{
    __m512h res, tmp, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = _mm512_mask16_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16),
        tmpC.svect_f16, tmpB.svect_f16, tmpA.svect_f16, 0);
    res.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16),
        tmp.svect_f16, tmpB.svect_f16, tmpA.svect_f16, COMPLEX_IMM90_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg,
        svreinterpret_f32(res.svect_f16), svreinterpret_f32(tmpC.svect_f16)));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask3_fmadd_ph_sve512(__m256h a, __m256h b, __m256h c, __mmask16 k)
{
    __m512h res, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmad_f16_m(svptrue_pat_b16(SV_VL16), tmpA.svect_f16, tmpB.svect_f16, tmpC.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmpC.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_fmaddsub_ph_sve512(__m256h a, __m256h b, __m256h c)
{
    __m512h tmpA = (__m512h) {
        .vect_f256h = { a, a }
    };
    __m512h tmpB = (__m512h) {
        .vect_f256h = { b, b }
    };
    __m512h tmpC = (__m512h) {
        .vect_f256h = { c, c }
    };

    __m512h res = _mm512_fmaddsub_ph(tmpA, tmpB, tmpC);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask_fmaddsub_ph_sve512(__m256h a, __mmask16 k, __m256h b, __m256h c)
{
    __m512h res, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pd = _mm256_mask16_to_pred_b16(k);
    spred pg = svdupq_n_b16(1, 0, 1, 0, 1, 0, 1, 0);
    res.svect_f16 = svmul_n_f16_m(pg, tmpC.svect_f16, -1);
    res.svect_f16 = svmad_f16_m(pd, tmpA.svect_f16, tmpB.svect_f16, res.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_fmaddsub_ph_sve512(__mmask16 k, __m256h a, __m256h b, __m256h c)
{
    __m512h res, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pd = _mm256_mask16_to_pred_b16(k);
    spred pg = svdupq_n_b16(1, 0, 1, 0, 1, 0, 1, 0);
    res.svect_f16 = svmul_n_f16_m(pg, tmpC.svect_f16, -1);
    res.svect_f16 = svmad_f16_z(pd, tmpA.svect_f16, tmpB.svect_f16, res.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask3_fmaddsub_ph_sve512(__m256h a, __m256h b, __m256h c, __mmask16 k)
{
    __m512h res, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = svdupq_n_b16(1, 0, 1, 0, 1, 0, 1, 0);
    res.svect_f16 = svmul_n_f16_m(pg, tmpC.svect_f16, -1);
    res.svect_f16 = svmad_f16_m(svptrue_pat_b16(SV_VL16), tmpA.svect_f16, tmpB.svect_f16, res.svect_f16);
    spred pd = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svsel_f16(pd, res.svect_f16, tmpC.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_fmsubadd_ph_sve512(__m256h a, __m256h b, __m256h c)
{
    __m512h tmpA = (__m512h) {
        .vect_f256h = { a, a }
    };
    __m512h tmpB = (__m512h) {
        .vect_f256h = { b, b }
    };
    __m512h tmpC = (__m512h) {
        .vect_f256h = { c, c }
    };

    __m512h res = _mm512_fmsubadd_ph(tmpA, tmpB, tmpC);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask_fmsubadd_ph_sve512(__m256h a, __mmask16 k, __m256h b, __m256h c)
{
    __m512h res, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = svdupq_n_b16(0, 1, 0, 1, 0, 1, 0, 1);
    spred pd = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmul_n_f16_m(pg, tmpC.svect_f16, -1);
    res.svect_f16 = svmad_f16_m(pd, tmpA.svect_f16, tmpB.svect_f16, res.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_fmsubadd_ph_sve512(__mmask16 k, __m256h a, __m256h b, __m256h c)
{
    __m512h res, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = svdupq_n_b16(0, 1, 0, 1, 0, 1, 0, 1);
    spred pd = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmul_n_f16_m(pg, tmpC.svect_f16, -1);
    res.svect_f16 = svmad_f16_z(pd, tmpA.svect_f16, tmpB.svect_f16, res.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask3_fmsubadd_ph_sve512(__m256h a, __m256h b, __m256h c, __mmask16 k)
{
    __m512h res, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = svdupq_n_b16(0, 1, 0, 1, 0, 1, 0, 1);
    spred pd = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmul_n_f16_m(pg, tmpC.svect_f16, -1);
    res.svect_f16 = svmad_f16_m(svptrue_pat_b16(SV_VL16), tmpA.svect_f16, tmpB.svect_f16, res.svect_f16);
    res.svect_f16 = svsel_f16(pd, res.svect_f16, tmpC.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_fmsub_ph_sve512(__m256h a, __m256h b, __m256h c)
{
    __m256h res;
    res.vect_f16[0] = vfmaq_f16(vnegq_f16(c.vect_f16[0]), a.vect_f16[0], b.vect_f16[0]);
    res.vect_f16[1] = vfmaq_f16(vnegq_f16(c.vect_f16[1]), a.vect_f16[1], b.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_fmsub_ph_sve512(__m256h a, __mmask16 k, __m256h b, __m256h c)
{
    __m512h res, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svnmsb_f16_m(pg, tmpA.svect_f16, tmpB.svect_f16, tmpC.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_fmsub_ph_sve512(__mmask16 k, __m256h a, __m256h b, __m256h c)
{
    __m512h res, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svnmsb_f16_z(pg, tmpA.svect_f16, tmpB.svect_f16, tmpC.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask3_fmsub_ph_sve512(__m256h a, __m256h b, __m256h c, __mmask16 k)
{
    __m512h res, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svnmsb_f16_m(svptrue_pat_b16(SV_VL16), tmpA.svect_f16, tmpB.svect_f16, tmpC.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmpC.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_fmul_pch_sve512(__m256h a, __m256h b)
{
    __m256h res;
    res.vect_f16[0] = vcmlaq_f16(vdupq_n_f16(-0.0), b.vect_f16[0], a.vect_f16[0]);
    res.vect_f16[1] = vcmlaq_f16(vdupq_n_f16(-0.0), b.vect_f16[1], a.vect_f16[1]);
    res.vect_f16[0] = vcmlaq_rot90_f16(res.vect_f16[0], b.vect_f16[0], a.vect_f16[0]);
    res.vect_f16[1] = vcmlaq_rot90_f16(res.vect_f16[1], b.vect_f16[1], a.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_fmul_pch_sve512(__m256h src, __mmask8 k, __m256h a, __m256h b)
{
    __m512h res, tmp, tmpA, tmpB, tmpSrc;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpSrc.vect_f256h[0] = src;

    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16),
        svdup_n_f16(-0.0), tmpB.svect_f16, tmpA.svect_f16, 0);
    res.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16),
        tmp.svect_f16, tmpB.svect_f16, tmpA.svect_f16, COMPLEX_IMM90_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg,
        svreinterpret_f32(res.svect_f16), svreinterpret_f32(tmpSrc.svect_f16)));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_fmul_pch_sve512(__mmask8 k, __m256h a, __m256h b)
{
    __m512h res, tmp, tmpA, tmpB;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16),
        svdup_n_f16(-0.0), tmpB.svect_f16, tmpA.svect_f16, 0);
    res.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16),
        tmp.svect_f16, tmpB.svect_f16, tmpA.svect_f16, COMPLEX_IMM90_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg,
        svreinterpret_f32(res.svect_f16), svdup_n_f32(0.0)));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_fnmadd_ph_sve512(__m256h a, __m256h b, __m256h c)
{
    __m256h res;
    res.vect_f16[0] = vfmsq_f16(c.vect_f16[0], a.vect_f16[0], b.vect_f16[0]);
    res.vect_f16[1] = vfmsq_f16(c.vect_f16[1], a.vect_f16[1], b.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_fnmadd_ph_sve512(__m256h a, __mmask16 k, __m256h b, __m256h c)
{
    __m512h res, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmsb_f16_m(pg, tmpA.svect_f16, tmpB.svect_f16, tmpC.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_fnmadd_ph_sve512(__mmask16 k, __m256h a, __m256h b, __m256h c)
{
    __m512h res, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmsb_f16_z(pg, tmpA.svect_f16, tmpB.svect_f16, tmpC.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask3_fnmadd_ph_sve512(__m256h a, __m256h b, __m256h c, __mmask16 k)
{
    __m512h res, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmsb_f16_m(svptrue_pat_b16(SV_VL16), tmpA.svect_f16, tmpB.svect_f16, tmpC.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmpC.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_fnmsub_ph_sve512(__m256h a, __m256h b, __m256h c)
{
    __m256h res;
    res.vect_f16[0] = vfmsq_f16(vnegq_f16(c.vect_f16[0]), a.vect_f16[0], b.vect_f16[0]);
    res.vect_f16[1] = vfmsq_f16(vnegq_f16(c.vect_f16[1]), a.vect_f16[1], b.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_fnmsub_ph_sve512(__m256h a, __mmask16 k, __m256h b, __m256h c)
{
    __m512h res, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svnmad_f16_m(pg, tmpA.svect_f16, tmpB.svect_f16, tmpC.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_fnmsub_ph_sve512(__mmask16 k, __m256h a, __m256h b, __m256h c)
{
    __m512h res, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svnmad_f16_z(pg, tmpA.svect_f16, tmpB.svect_f16, tmpC.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask3_fnmsub_ph_sve512(__m256h a, __m256h b, __m256h c, __mmask16 k)
{
    __m512h res, tmpA, tmpB, tmpC;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpC.vect_f256h[0] = c;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svnmad_f16_m(svptrue_pat_b16(SV_VL16), tmpA.svect_f16, tmpB.svect_f16, tmpC.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmpC.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __mmask16 _mm256_fpclass_ph_mask_sve512(__m256h a, int imm8)
{
    __m512h tmpA = (__m512h) {
        .vect_f256h = { a, a }
    };

    __mmask16 res = 0;
    spred pg = svpfalse();
    spred pg1 = svptrue_pat_b16(SV_VL16);
    spred pg2 = svptrue_pat_b16(SV_VL16);

    if (imm8 & 0x1) {
        pg = svorr_z(pg1, pg, _sve_check_qnan_f16(pg1, tmpA.svect_f16));
    }

    if (imm8 & 0x2) {
        pg = svorr_z(pg1, pg, _sve_check_pzero_f16(pg1, tmpA.svect_f16));
    }

    if (imm8 & 0x4) {
        pg = svorr_z(pg1, pg, _sve_check_nzero_f16(pg1, tmpA.svect_f16));
    }

    if (imm8 & 0x8) {
        pg = svorr_z(pg1, pg, _sve_check_pinf_f16(pg1, tmpA.svect_f16));
    }

    if (imm8 & 0x10) {
        pg = svorr_z(pg1, pg, _sve_check_ninf_f16(pg1, tmpA.svect_f16));
    }

    if (imm8 & 0x20) {
        pg = svorr_z(pg1, pg, _sve_check_denormal_f16(pg1, tmpA.svect_f16));
    }

    if (imm8 & 0x40) {
        pg2 = sveor_z(pg1, pg2, _sve_check_ninf_f16(pg1, tmpA.svect_f16));
        pg2 = svand_z(pg1, pg2, _sve_check_negative_f16(pg1, tmpA.svect_f16));
        pg = svorr_z(pg1, pg, pg2);
    }

    if (imm8 & 0x80) {
        pg = svorr_z(pg1, pg, _sve_check_snan_f16(pg1, tmpA.svect_f16));
    }
    res = (__mmask16)_mm512_pred_b16_to_mask32(pg);
    return res;
}

FUNC_HIDDEN __mmask16 _mm256_mask_fpclass_ph_mask_sve512(__mmask16 k1, __m256h a, int imm8)
{
    __mmask16 res = _mm256_fpclass_ph_mask(a, imm8) & k1;
    return res;
}

FUNC_HIDDEN __m256h _mm256_getexp_ph_sve512(__m256h a)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        res.float16x32_ptr[i] = __builtin_log2(__builtin_fabsf(a.float16x16_ptr[i]));
    }
    res.svect_f16 = svrintm_f16_x(svptrue_pat_b16(SV_VL32), res.svect_f16);
    reset_fpcr_rm(recVal);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask_getexp_ph_sve512(__m256h src, __mmask16 k, __m256h a)
{
    __m512h res, tmpSrc;
    tmpSrc.vect_f256h[0] = src;
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        res.float16x32_ptr[i] = __builtin_log2(__builtin_fabsf(a.float16x16_ptr[i]));
    }
    res.svect_f16 = svrintm_f16_x(svptrue_pat_b16(SV_VL32), res.svect_f16);
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmpSrc.svect_f16);
    reset_fpcr_rm(recVal);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_getexp_ph_sve512(__mmask16 k, __m256h a)
{
    __m512h res = {0};
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        if (k & (1 << i)) {
            res.float16x32_ptr[i] = __builtin_log2(__builtin_fabsf(a.float16x16_ptr[i]));
        }
    }
    res.svect_f16 = svrintm_f16_x(svptrue_pat_b16(SV_VL32), res.svect_f16);
    reset_fpcr_rm(recVal);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_getmant_ph_sve512(__m256h a, _MM_MANTISSA_NORM_ENUM norm, _MM_MANTISSA_SIGN_ENUM sign)
{
    __m512h res;
    res.svect_f16 = svdup_n_f16(0);
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        PhBitfield ph;
        ph.fVal = a.float16x16_ptr[i];
        res.float16x32_ptr[i] = getmant_fp16(ph, sign, norm);
    }
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask_getmant_ph_sve512(__m256h src, __mmask16 k, __m256h a, _MM_MANTISSA_NORM_ENUM norm,
    _MM_MANTISSA_SIGN_ENUM sign)
{
    __m256h srcTmp = src;
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        PhBitfield ph;
        ph.fVal = a.float16x16_ptr[i];
        if (k & (1 << i))
            srcTmp.float16x16_ptr[i] = getmant_fp16(ph, sign, norm);
    }
    return srcTmp;
}

FUNC_HIDDEN __m256h _mm256_maskz_getmant_ph_sve512(__mmask16 k, __m256h a, _MM_MANTISSA_NORM_ENUM norm,
    _MM_MANTISSA_SIGN_ENUM sign)
{
    __m256h res = {0};
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        PhBitfield ph;
        ph.fVal = a.float16x16_ptr[i];
        if (k & (1 << i)) {
            res.float16x16_ptr[i] = getmant_fp16(ph, sign, norm);
        }
    }
    return res;
}

FUNC_HIDDEN __m256h _mm256_load_ph_sve512(void const *mem_addr)
{
    __m256h res;
    res.vect_f16[0] = vld1q_f16((const float16_t *)mem_addr);
    res.vect_f16[1] = vld1q_f16((const float16_t *)mem_addr + 0x8);
    return res;
}

FUNC_HIDDEN __m256h _mm256_loadu_ph_sve512(void const *mem_addr)
{
    __m256h res;
    res.vect_f16[0] = vld1q_f16((const float16_t *)mem_addr);
    res.vect_f16[1] = vld1q_f16((const float16_t *)mem_addr + 0x8);
    return res;
}

FUNC_HIDDEN __m256h _mm256_max_ph_sve512(__m256h a, __m256h b)
{
    __m512h tmpA = (__m512h) {
        .vect_f256h = { a, a }
    };
    __m512h tmpB = (__m512h) {
        .vect_f256h = { b, b }
    };

    __m512h res = _mm512_max_ph(tmpA, tmpB);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask_max_ph_sve512(__m256h src, __mmask16 k, __m256h a, __m256h b)
{
    __m512h res, tmpA, tmpB, tmpSrc;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpSrc.vect_f256h[0] = src;
    spred pg = _mm256_mask16_to_pred_b16(k);
    spred pgCmpne = svcmpne_f16(svptrue_pat_b16(SV_VL16), tmpA.svect_f16, tmpB.svect_f16);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f16(pgCmpne, tmpA.svect_f16, tmpB.svect_f16));
    res.svect_f16 = svmax_f16_m(pgCmpuo, tmpB.svect_f16, tmpA.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmpSrc.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_max_ph_sve512(__mmask16 k, __m256h a, __m256h b)
{
    __m512h res, tmpA, tmpB;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    spred pg = _mm256_mask16_to_pred_b16(k);
    spred pgCmpne = svcmpne_f16(svptrue_pat_b16(SV_VL16), tmpA.svect_f16, tmpB.svect_f16);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f16(pgCmpne, tmpA.svect_f16, tmpB.svect_f16));
    res.svect_f16 = svmax_f16_m(pgCmpuo, tmpB.svect_f16, tmpA.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, svdup_n_f16(0.0));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_min_ph_sve512(__m256h a, __m256h b)
{
    __m512h tmpA = (__m512h) {
        .vect_f256h = { a, a }
    };
    __m512h tmpB = (__m512h) {
        .vect_f256h = { b, b }
    };

    __m512h res = _mm512_min_ph(tmpA, tmpB);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask_min_ph_sve512(__m256h src, __mmask16 k, __m256h a, __m256h b)
{
    __m512h res, tmpA, tmpB, tmpSrc;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpSrc.vect_f256h[0] = src;
    spred pg = _mm256_mask16_to_pred_b16(k);
    spred pgCmpne = svcmpne_f16(svptrue_pat_b16(SV_VL16), tmpA.svect_f16, tmpB.svect_f16);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f16(pgCmpne, tmpA.svect_f16, tmpB.svect_f16));
    res.svect_f16 = svmin_f16_m(pgCmpuo, tmpB.svect_f16, tmpA.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmpSrc.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_min_ph_sve512(__mmask16 k, __m256h a, __m256h b)
{
    __m512h res, tmpA, tmpB;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    spred pg = _mm256_mask16_to_pred_b16(k);
    spred pgCmpne = svcmpne_f16(svptrue_pat_b16(SV_VL16), tmpA.svect_f16, tmpB.svect_f16);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f16(pgCmpne, tmpA.svect_f16, tmpB.svect_f16));
    res.svect_f16 = svmin_f16_m(pgCmpuo, tmpB.svect_f16, tmpA.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, svdup_n_f16(0.0));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mul_pch_sve512(__m256h a, __m256h b)
{
    __m256h res;
    res.vect_f16[0] = vcmlaq_f16(vdupq_n_f16(-0.0), b.vect_f16[0], a.vect_f16[0]);
    res.vect_f16[1] = vcmlaq_f16(vdupq_n_f16(-0.0), b.vect_f16[1], a.vect_f16[1]);
    res.vect_f16[0] = vcmlaq_rot90_f16(res.vect_f16[0], b.vect_f16[0], a.vect_f16[0]);
    res.vect_f16[1] = vcmlaq_rot90_f16(res.vect_f16[1], b.vect_f16[1], a.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mul_ph_sve512(__m256h a, __m256h b)
{
    __m256h res;
    res.vect_f16[0] = vmulq_f16(a.vect_f16[0], b.vect_f16[0]);
    res.vect_f16[1] = vmulq_f16(a.vect_f16[1], b.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_mul_pch_sve512(__m256h src, __mmask8 k, __m256h a, __m256h b)
{
    __m512h res, tmpA, tmpB, tmpSrc;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpSrc.vect_f256h[0] = src;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16),
        svdup_n_f16(-0.0), tmpB.svect_f16, tmpA.svect_f16, 0);
    res.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16),
        res.svect_f16, tmpB.svect_f16, tmpA.svect_f16, COMPLEX_IMM90_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg,
        svreinterpret_f32(res.svect_f16), svreinterpret_f32(tmpSrc.svect_f16)));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask_mul_ph_sve512(__m256h src, __mmask16 k, __m256h a, __m256h b)
{
    __m512h res, tmpA, tmpB, tmpSrc;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpSrc.vect_f256h[0] = src;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmul_f16_x(svptrue_pat_b16(SV_VL16), tmpA.svect_f16, tmpB.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmpSrc.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_mul_pch_sve512(__mmask8 k, __m256h a, __m256h b)
{
    __m512h res, tmp, tmpA, tmpB;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16),
        svdup_n_f16(-0.0), tmpB.svect_f16, tmpA.svect_f16, 0);
    res.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16),
        tmp.svect_f16, tmpB.svect_f16, tmpA.svect_f16, COMPLEX_IMM90_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg,
        svreinterpret_f32(res.svect_f16), svdup_n_f32(0.0)));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_mul_ph_sve512(__mmask16 k, __m256h a, __m256h b)
{
    __m512h res, tmpA, tmpB;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmul_f16_z(pg, tmpA.svect_f16, tmpB.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_permutexvar_ph_sve512(__m256i idx, __m256h a)
{
    __m512h tmpA = (__m512h) {
        .vect_f256h = { a, a }
    };
    __m512i tmpIdx = (__m512i) {
        .vect_i256 = { idx, idx }
    };
    __m512h res;
    res.svect_f16 = svtbl_f16(tmpA.svect_f16, svand_n_u16_x(svptrue_pat_b16(SV_VL16), tmpIdx.svect_u16, 0xf));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_permutex2var_ph_sve512(__m256h a, __m256i idx, __m256h b)
{
    __m512h tmpA = (__m512h) {
        .vect_f256h = { a, a }
    };
    __m512h tmpB = (__m512h) {
        .vect_f256h = { b, b }
    };
    __m512i tmpIdx = (__m512i) {
        .vect_i256 = { idx, idx }
    };
    __m512h res;
    __m512i tmp;
    spred pg = svcmpne_n_u16(svptrue_pat_b16(SV_VL16),
        svand_n_u16_x(svptrue_pat_b16(SV_VL16), tmpIdx.svect_u16, 0x10), 0);
    tmp.svect_u16 = svand_n_u16_x(svptrue_pat_b16(SV_VL16), tmpIdx.svect_u16, 0x0f);
    tmpA.svect_f16 = svtbl_f16(tmpA.svect_f16, tmp.svect_u16);
    tmpB.svect_f16 = svtbl_f16(tmpB.svect_f16, tmp.svect_u16);
    res.svect_f16 = svsel_f16(pg, tmpB.svect_f16, tmpA.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_rcp_ph_sve512(__m256h a)
{
    __m256h res;
    res.vect_f16[0] = vdivq_f16(vdupq_n_f16(1.0), a.vect_f16[0]);
    res.vect_f16[1] = vdivq_f16(vdupq_n_f16(1.0), a.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_rcp_ph_sve512(__m256h src, __mmask16 k, __m256h a)
{
    __m256h res;
    __m256i mask;
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    mask.vect_u16[0] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)k));
    mask.vect_u16[1] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k >> 0x8)));

    res.vect_f16[0] = vdivq_f16(vdupq_n_f16(1.0), a.vect_f16[0]);
    res.vect_f16[1] = vdivq_f16(vdupq_n_f16(1.0), a.vect_f16[1]);

    res.vect_f16[0] = vbslq_f16(mask.vect_u16[0], res.vect_f16[0], src.vect_f16[0]);
    res.vect_f16[1] = vbslq_f16(mask.vect_u16[1], res.vect_f16[1], src.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_rcp14_pd_sve512(__m256d src, __mmask8 k, __m256d a)
{
    __m512d res, tmpA, tmpSrc;
    tmpA.vect_f256[0] = a;
    tmpSrc.vect_f256[0] = src;
    res.svect_f64 = svrecpe_f64(tmpA.svect_f64);
    res.svect_f64 = svmul_f64_x(svptrue_pat_b64(SV_VL4), res.svect_f64, svrecps_f64(tmpA.svect_f64, res.svect_f64));
    res.svect_f64 = svmul_f64_x(svptrue_pat_b64(SV_VL4), res.svect_f64, svrecps_f64(tmpA.svect_f64, res.svect_f64));
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, tmpSrc.svect_f64);
    return res.vect_f256[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_rcp_ph_sve512(__mmask16 k, __m256h a)
{
    __m512h res, tmpA;
    tmpA.vect_f256h[0] = a;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svdiv_f16_z(pg, svdup_n_f16(1.0), tmpA.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256d _mm256_maskz_rcp14_pd_sve512(__mmask8 k, __m256d a)
{
    __m512d res, tmpA;
    tmpA.vect_f256[0] = a;
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res.svect_f64 = svrecpe_f64(tmpA.svect_f64);
    res.svect_f64 = svmul_f64_x(svptrue_pat_b64(SV_VL4), res.svect_f64, svrecps_f64(tmpA.svect_f64, res.svect_f64));
    res.svect_f64 = svmul_f64_x(svptrue_pat_b64(SV_VL4), res.svect_f64, svrecps_f64(tmpA.svect_f64, res.svect_f64));
    res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, 0);
    return res.vect_f256[0];
}

FUNC_HIDDEN _Float16 _mm256_reduce_add_ph_sve512(__m256h a)
{
    __m128h tmp1;
    _Float16 arr[4] = {0};
    _Float16 res, res1, res2;
    tmp1.vect_f16 = vaddq_f16(a.vect_f128h[0].vect_f16, a.vect_f128h[1].vect_f16);
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        arr[i] = tmp1.vect_f16[i] + tmp1.vect_f16[i + SVE_DATA_CHANNEL_FOURTH];
    }
    res1 = arr[SVE_DATA_CHANNEL_ZERO] + arr[SVE_DATA_CHANNEL_SECOND];
    res2 = arr[SVE_DATA_CHANNEL_FIRST] + arr[SVE_DATA_CHANNEL_THIRD];
    res = res1 + res2;
    return res;
}

FUNC_HIDDEN _Float16 _mm256_reduce_max_ph_sve512(__m256h a)
{
    __m512h tmpA = (__m512h) {
        .vect_f256h = { a, a }
    };
    return _mm512_reduce_max_ph(tmpA);
}

FUNC_HIDDEN _Float16 _mm256_reduce_min_ph_sve512(__m256h a)
{
    __m512h tmpA = (__m512h) {
        .vect_f256h = { a, a }
    };
    return _mm512_reduce_min_ph(tmpA);
}

FUNC_HIDDEN _Float16 _mm256_reduce_mul_ph_sve512(__m256h a)
{
    _Float16 res;
    __m128h tmp2;
    _Float16 arr[4] = {0};
    tmp2.vect_f16 = vmulq_f16(a.vect_f128h[0].vect_f16, a.vect_f128h[1].vect_f16);
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        arr[i] = tmp2.vect_f16[i] * tmp2.vect_f16[i + SVE_DATA_CHANNEL_FOURTH];
    }
    arr[SVE_DATA_CHANNEL_ZERO] = arr[SVE_DATA_CHANNEL_ZERO] * arr[SVE_DATA_CHANNEL_SECOND];
    arr[SVE_DATA_CHANNEL_FIRST] = arr[SVE_DATA_CHANNEL_FIRST] * arr[SVE_DATA_CHANNEL_THIRD];
    res = arr[SVE_DATA_CHANNEL_ZERO] * arr[SVE_DATA_CHANNEL_FIRST];
    return res;
}

FUNC_HIDDEN __m256h _mm256_reduce_ph_sve512(__m256h a, int imm8)
{
    __m512h tmpA = (__m512h) {
        .vect_f256h = { a, a }
    };
    __m512h res = _mm512_reduce_ph(tmpA, imm8);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask_reduce_ph_sve512(__m256h src, __mmask16 k, __m256h a, int imm8)
{
    __m512h tmpA = (__m512h) {
        .vect_f256h = { a, a }
    };
    __m512h tmpSrc;
    tmpSrc.vect_f256h[0] = src;
    __m512h res = _mm512_reduce_ph(tmpA, imm8);
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmpSrc.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_reduce_ph_sve512(__mmask16 k, __m256h a, int imm8)
{
    __m512h tmpA = (__m512h) {
        .vect_f256h = { a, a }
    };
    __m512h tmpSrc = { 0 };
    __m512h res = _mm512_reduce_ph(tmpA, imm8);
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmpSrc.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_roundscale_ph_sve512(__m256h a, int imm8)
{
    __m512h tmpA = (__m512h) {
        .vect_f256h = { a, a }
    };
    __m512h res = _mm512_roundscale_ph(tmpA, imm8);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask_roundscale_ph_sve512(__m256h src, __mmask16 k, __m256h a, int imm8)
{
    __m512h tmpA = (__m512h) {
        .vect_f256h = { a, a }
    };
    __m512h tmpSrc;
    tmpSrc.vect_f256h[0] = src;
    __m512h res = _mm512_roundscale_ph(tmpA, imm8);
    res.svect_f16 = svsel_f16(_mm256_mask16_to_pred_b16(k), res.svect_f16, tmpSrc.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_roundscale_ph_sve512(__mmask16 k, __m256h a, int imm8)
{
    __m512h tmpA = (__m512h) {
        .vect_f256h = { a, a }
    };

    __m512h res, tmp;
    int16_t m = (imm8 & 0xf0) >> 0x4;
    int rounding = imm8 & 0x7;
    tmp.svect_f16 = svscale_x(svptrue_pat_b16(SV_VL16), tmpA.svect_f16, m);
    tmp.svect_f16 = _sve_round_ph(svptrue_pat_b16(SV_VL16), tmp.svect_f16, rounding);
    res.svect_f16 = svscale_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16, -m);
    spred pg = svcmpeq_n_u16(svptrue_pat_b16(SV_VL16),
        svand_x(svptrue_pat_b16(SV_VL16), svreinterpret_u16(res.svect_f16), FP16_LOW_15_BITS), FP16_POS_INF);
    res.svect_f16 = svsel_f16(pg, tmpA.svect_f16, res.svect_f16);
    res.svect_f16 = svdup_n_f16_m(res.svect_f16, _mm256_mask16_to_pred_b16(~k), 0);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_rsqrt_ph_sve512(__m256h a)
{
    __m256h res;
    res.vect_f16[0] = vdivq_f16(vdupq_n_f16(1.0), vsqrtq_f16(a.vect_f16[0]));
    res.vect_f16[1] = vdivq_f16(vdupq_n_f16(1.0), vsqrtq_f16(a.vect_f16[1]));
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_rsqrt_ph_sve512(__m256h src, __mmask16 k, __m256h a)
{
    __m256h res;
    __m256i mask;
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    mask.vect_u16[0] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)k));
    mask.vect_u16[1] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k >> 0x8)));

    res.vect_f16[0] = vdivq_f16(vdupq_n_f16(1.0), vsqrtq_f16(a.vect_f16[0]));
    res.vect_f16[1] = vdivq_f16(vdupq_n_f16(1.0), vsqrtq_f16(a.vect_f16[1]));

    res.vect_f16[0] = vbslq_f16(mask.vect_u16[0], res.vect_f16[0], src.vect_f16[0]);
    res.vect_f16[1] = vbslq_f16(mask.vect_u16[1], res.vect_f16[1], src.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_rsqrt_ph_sve512(__mmask16 k, __m256h a)
{
    __m512h tmpA = (__m512h) {
        .vect_f256h = { a, a }
    };

    __m512h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svdiv_f16_z(pg, svdup_n_f16(1.0), svsqrt_f16_x(svptrue_pat_b16(SV_VL16), tmpA.svect_f16));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256d _mm256_mask_rsqrt14_pd_sve512(__m256d src, __mmask8 k, __m256d a)
{
    __m512d res, tmpA, tmpSrc;
    tmpA.vect_f128[0] = _mm_rsqrt14_pd(a.vect_f128[0]);
    tmpA.vect_f128[1] = _mm_rsqrt14_pd(a.vect_f128[1]);
    tmpSrc.vect_f256[0] = src;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, tmpA.svect_f64, tmpSrc.svect_f64);
    return res.vect_f256[0];
}

FUNC_HIDDEN __m256d _mm256_maskz_rsqrt14_pd_sve512(__mmask8 k, __m256d a)
{
    __m512d res, tmpA;
    tmpA.vect_f128[0] = _mm_rsqrt14_pd(a.vect_f128[0]);
    tmpA.vect_f128[1] = _mm_rsqrt14_pd(a.vect_f128[1]);
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res.svect_f64 = svdup_n_f64_m(tmpA.svect_f64, pg, 0);
    return res.vect_f256[0];
}

FUNC_HIDDEN __m256h _mm256_scalef_ph_sve512(__m256h a, __m256h b)
{
    __m512h res, tmpA, tmpB;
    __m512i tmp;
    tmpA.vect_f256h[0] = a;
    tmpB.vect_f256h[0] = b;
    tmpB.svect_f16 = _sve_round_ph(svptrue_pat_b16(SV_VL32), tmpB.svect_f16, _MM_FROUND_TO_NEG_INF);
    tmp.svect_s16 = svcvt_s16_x(svptrue_pat_b16(SV_VL32), tmpB.svect_f16);
    res.svect_f16 = svscale_x(svptrue_pat_b16(SV_VL32), tmpA.svect_f16, tmp.svect_s16);
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        res.float16x32_ptr[i] = scalef_adjust_ph(a.float16x16_ptr[i], b.float16x16_ptr[i], res.float16x32_ptr[i]);
    }
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_mask_scalef_ph_sve512(__m256h src, __mmask16 k, __m256h a, __m256h b)
{
    __m512h tmpA = (__m512h) {
        .vect_f256h = { a, a }
    };
    __m512h tmpB = (__m512h) {
        .vect_f256h = { b, b }
    };
    __m512h tmpSrc;
    tmpSrc.vect_f256h[0] = src;

    __m512h res;
    res = _mm512_scalef_ph(tmpA, tmpB);
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmpSrc.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_maskz_scalef_ph_sve512(__mmask16 k, __m256h a, __m256h b)
{
    __m256h res = _mm256_scalef_ph(a, b);
    __m512h res1;
    res1.vect_f256h[0] = res;
    spred pg = _mm256_mask16_to_pred_b16(~k);
    res1.svect_f16 = svdup_n_f16_m(res1.svect_f16, pg, 0.0);
    return res1.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_set1_pch_sve512(_Float16 _Complex a)
{
    __m512h res;
    Fp16Cpx f;
    f.cpx = a;
    res.svect_f16 = svreinterpret_f16(svdup_f32(f.ft));
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_set1_ph_sve512(_Float16 a)
{
    __m512h res;
    res.svect_f16 = svdup_f16(a);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_set_ph_sve512(_Float16 e15, _Float16 e14, _Float16 e13, _Float16 e12, _Float16 e11,
    _Float16 e10, _Float16 e9, _Float16 e8, _Float16 e7, _Float16 e6, _Float16 e5, _Float16 e4, _Float16 e3,
    _Float16 e2, _Float16 e1, _Float16 e0)
{
    return (__m256h) {
        .float16x16_ptr = { e0, e1, e2, e3, e4, e5, e6, e7, e8, e9, e10, e11, e12, e13, e14, e15 }
    };
}

FUNC_HIDDEN __m256h _mm256_setr_ph_sve512(_Float16 e15, _Float16 e14, _Float16 e13, _Float16 e12, _Float16 e11,
    _Float16 e10, _Float16 e9, _Float16 e8, _Float16 e7, _Float16 e6, _Float16 e5, _Float16 e4, _Float16 e3,
    _Float16 e2, _Float16 e1, _Float16 e0)
{
    return (__m256h) {
        .float16x16_ptr = { e15, e14, e13, e12, e11, e10, e9, e8, e7, e6, e5, e4, e3, e2, e1, e0 }
    };
}

FUNC_HIDDEN __m256h _mm256_setzero_ph_sve512(void)
{
    __m512h res;
    res.svect_f16 = svdup_f16(0);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256i _mm256_mask_shldi_epi16_sve512(__m256i src, __mmask16 k, __m256i a, __m256i b, int imm8)
{
    __m512i res, tmpA, tmpB, tmpSrc;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;
    tmpSrc.vect_i256[0] = src;

    spred pg = _mm256_mask16_to_pred_b16(k);
    uint64_t shift = imm8 & 0xf;
    tmpA.svect_s16 = svlsl_wide_n_s16_x(pg, tmpA.svect_s16, shift);
    shift = 0x10 - shift;
    tmpB.svect_u16 = svlsr_wide_n_u16_x(pg, tmpB.svect_u16, shift);
    res.svect_s16 = svorr_s16_x(pg, tmpA.svect_s16, tmpB.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, tmpSrc.svect_s16);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_shldi_epi32_sve512(__m256i src, __mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m512i res, tmpA, tmpB, tmpSrc;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;
    tmpSrc.vect_i256[0] = src;

    spred pg = _mm256_mask8_to_pred_b32(k);
    uint64_t shift = imm8 & 0x1f;
    tmpA.svect_s32 = svlsl_wide_n_s32_x(pg, tmpA.svect_s32, shift);
    shift = 0x20 - shift;
    tmpB.svect_u32 = svlsr_wide_n_u32_x(pg, tmpB.svect_u32, shift);
    res.svect_s32 = svorr_s32_x(pg, tmpA.svect_s32, tmpB.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, tmpSrc.svect_s32);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_shldi_epi64_sve512(__m256i src, __mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m512i res, tmpA, tmpB, tmpSrc;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;
    tmpSrc.vect_i256[0] = src;

    spred pg = _mm256_mask8_to_pred_b64(k);
    uint64_t shift = imm8 & 0x3f;
    tmpA.svect_s64 = svlsl_n_s64_x(pg, tmpA.svect_s64, shift);
    shift = 0x40 - shift;
    tmpB.svect_u64 = svlsr_n_u64_x(pg, tmpB.svect_u64, shift);
    res.svect_s64 = svorr_s64_x(pg, tmpA.svect_s64, tmpB.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, tmpSrc.svect_s64);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_shldv_epi16_sve512(__m256i a, __mmask16 k, __m256i b, __m256i c)
{
    __m512i res, tmpA, tmpB, tmpC, lShift, rShift, tmp;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;
    tmpC.vect_i256[0] = c;

    spred pg = _mm256_mask16_to_pred_b16(k);
    lShift.svect_s16 = svand_n_s16_x(pg, tmpC.svect_s16, 0xf);
    rShift.svect_s16 = svsubr_n_s16_x(pg, lShift.svect_s16, 0x10);
    tmp.svect_u16 = svlsr_u16_x(pg, tmpB.svect_u16, rShift.svect_u16);
    res.svect_s16 = svorr_s16_x(pg, svlsl_s16_z(pg, tmpA.svect_s16, lShift.svect_u16), tmp.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, tmpA.svect_s16);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_shldv_epi32_sve512(__m256i a, __mmask8 k, __m256i b, __m256i c)
{
    __m512i res, tmpA, tmpB, tmpC, lShift, rShift, tmp;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;
    tmpC.vect_i256[0] = c;

    spred pg = _mm256_mask8_to_pred_b32(k);
    lShift.svect_s32 = svand_n_s32_x(pg, tmpC.svect_s32, 0x1f);
    rShift.svect_s32 = svsubr_n_s32_x(pg, lShift.svect_s32, 0x20);
    tmp.svect_u32 = svlsr_u32_x(pg, tmpB.svect_u32, rShift.svect_u32);
    res.svect_s32 = svorr_s32_x(pg, svlsl_s32_z(pg, tmpA.svect_s32, lShift.svect_u32), tmp.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, tmpA.svect_s32);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_shldv_epi64_sve512(__m256i a, __mmask8 k, __m256i b, __m256i c)
{
    __m512i res, tmpA, tmpB, tmpC, lShift, rShift, tmp;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;
    tmpC.vect_i256[0] = c;

    spred pg = _mm256_mask8_to_pred_b64(k);
    lShift.svect_s64 = svand_n_s64_x(pg, tmpC.svect_s64, 0x3f);
    rShift.svect_s64 = svsubr_n_s64_x(pg, lShift.svect_s64, 0x40);
    tmp.svect_u64 = svlsr_u64_x(pg, tmpB.svect_u64, rShift.svect_u64);
    res.svect_s64 = svorr_s64_x(pg, svlsl_s64_z(pg, tmpA.svect_s64, lShift.svect_u64), tmp.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, tmpA.svect_s64);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_shrdi_epi16_sve512(__m256i src, __mmask16 k, __m256i a, __m256i b, int imm8)
{
    __m512i res, tmpA, tmpB, tmpSrc;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;
    tmpSrc.vect_i256[0] = src;

    spred pg = _mm256_mask16_to_pred_b16(k);
    uint64_t shift = imm8 & 0xf;
    tmpA.svect_u16 = svlsr_wide_n_u16_x(pg, tmpA.svect_u16, shift);
    shift = 0x10 - shift;
    tmpB.svect_s16 = svlsl_wide_n_s16_x(pg, tmpB.svect_s16, shift);
    res.svect_s16 = svorr_s16_x(pg, tmpA.svect_s16, tmpB.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, tmpSrc.svect_s16);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_shrdi_epi32_sve512(__m256i src, __mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m512i res, tmpA, tmpB, tmpSrc;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;
    tmpSrc.vect_i256[0] = src;

    spred pg = _mm256_mask8_to_pred_b32(k);
    uint64_t shift = imm8 & 0x1f;
    tmpA.svect_u32 = svlsr_wide_n_u32_x(pg, tmpA.svect_u32, shift);
    shift = 0x20 - shift;
    tmpB.svect_s32 = svlsl_wide_n_s32_x(pg, tmpB.svect_s32, shift);
    res.svect_s32 = svorr_s32_x(pg, tmpA.svect_s32, tmpB.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, tmpSrc.svect_s32);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_shrdi_epi64_sve512(__m256i src, __mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m512i res, tmpA, tmpB, tmpSrc;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;
    tmpSrc.vect_i256[0] = src;

    spred pg = _mm256_mask8_to_pred_b64(k);
    uint64_t shift = imm8 & 0x3f;
    tmpA.svect_u64 = svlsr_n_u64_x(pg, tmpA.svect_u64, shift);
    shift = 0x40 - shift;
    tmpB.svect_s64 = svlsl_n_s64_x(pg, tmpB.svect_s64, shift);
    res.svect_s64 = svorr_s64_x(pg, tmpA.svect_s64, tmpB.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, tmpSrc.svect_s64);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_shrdv_epi16_sve512(__m256i a, __mmask16 k, __m256i b, __m256i c)
{
    __m512i res, tmpA, tmpB, tmpC, lShift, rShift, tmp;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;
    tmpC.vect_i256[0] = c;

    spred pg = _mm256_mask16_to_pred_b16(k);
    rShift.svect_s16 = svand_n_s16_x(pg, tmpC.svect_s16, 0xf);
    lShift.svect_s16 = svsubr_n_s16_x(pg, rShift.svect_s16, 0x10);
    tmp.svect_u16 = svlsr_u16_x(pg, tmpA.svect_u16, rShift.svect_u16);
    res.svect_s16 = svorr_s16_x(pg, tmp.svect_s16, svlsl_s16_z(pg, tmpB.svect_s16, lShift.svect_u16));
    res.svect_s16 = svsel_s16(pg, res.svect_s16, tmpA.svect_s16);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_shrdv_epi32_sve512(__m256i a, __mmask8 k, __m256i b, __m256i c)
{
    __m512i res, tmpA, tmpB, tmpC, lShift, rShift, tmp;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;
    tmpC.vect_i256[0] = c;

    spred pg = _mm256_mask8_to_pred_b32(k);
    rShift.svect_s32 = svand_n_s32_x(pg, tmpC.svect_s32, 0x1f);
    lShift.svect_s32 = svsubr_n_s32_x(pg, rShift.svect_s32, 0x20);
    tmp.svect_u32 = svlsr_u32_x(pg, tmpA.svect_u32, rShift.svect_u32);
    res.svect_s32 = svorr_s32_x(pg, tmp.svect_s32, svlsl_s32_z(pg, tmpB.svect_s32, lShift.svect_u32));
    res.svect_s32 = svsel_s32(pg, res.svect_s32, tmpA.svect_s32);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_mask_shrdv_epi64_sve512(__m256i a, __mmask8 k, __m256i b, __m256i c)
{
    __m512i res, tmpA, tmpB, tmpC, lShift, rShift, tmp;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;
    tmpC.vect_i256[0] = c;

    spred pg = _mm256_mask8_to_pred_b64(k);
    rShift.svect_s64 = svand_n_s64_x(pg, tmpC.svect_s64, 0x3f);
    lShift.svect_s64 = svsubr_n_s64_x(pg, rShift.svect_s64, 0x40);
    tmp.svect_u64 = svlsr_u64_x(pg, tmpA.svect_u64, rShift.svect_u64);
    res.svect_s64 = svorr_s64_x(pg, tmp.svect_s64, svlsl_s64_z(pg, tmpB.svect_s64, lShift.svect_u64));
    res.svect_s64 = svsel_s64(pg, res.svect_s64, tmpA.svect_s64);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_shldi_epi16_sve512(__mmask16 k, __m256i a, __m256i b, int imm8)
{
    __m512i res, tmpA, tmpB;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;

    spred pg = _mm256_mask16_to_pred_b16(k);
    uint64_t shift = imm8 & 0xf;
    tmpA.svect_s16 = svlsl_wide_n_s16_x(pg, tmpA.svect_s16, shift);
    shift = 0x10 - shift;
    tmpB.svect_u16 = svlsr_wide_n_u16_x(pg, tmpB.svect_u16, shift);
    res.svect_s16 = svorr_s16_z(pg, tmpA.svect_s16, tmpB.svect_s16);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_shldi_epi32_sve512(__mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m512i res, tmpA, tmpB;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;

    spred pg = _mm256_mask8_to_pred_b32(k);
    uint64_t shift = imm8 & 0x1f;
    tmpA.svect_s32 = svlsl_wide_n_s32_x(pg, tmpA.svect_s32, shift);
    shift = 0x20 - shift;
    tmpB.svect_u32 = svlsr_wide_n_u32_x(pg, tmpB.svect_u32, shift);
    res.svect_s32 = svorr_s32_z(pg, tmpA.svect_s32, tmpB.svect_s32);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_shldi_epi64_sve512(__mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m512i res, tmpA, tmpB;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;

    spred pg = _mm256_mask8_to_pred_b64(k);
    uint64_t shift = imm8 & 0x3f;
    tmpA.svect_s64 = svlsl_n_s64_x(pg, tmpA.svect_s64, shift);
    shift = 0x40 - shift;
    tmpB.svect_u64 = svlsr_n_u64_x(pg, tmpB.svect_u64, shift);
    res.svect_s64 = svorr_s64_z(pg, tmpA.svect_s64, tmpB.svect_s64);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_shldv_epi16_sve512(__mmask16 k, __m256i a, __m256i b, __m256i c)
{
    __m512i res, tmpA, tmpB, tmpC, lShift, rShift, tmp;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;
    tmpC.vect_i256[0] = c;

    spred pg = _mm256_mask16_to_pred_b16(k);
    lShift.svect_s16 = svand_n_s16_x(pg, tmpC.svect_s16, 0xf);
    rShift.svect_s16 = svsubr_n_s16_x(pg, lShift.svect_s16, 0x10);
    tmp.svect_u16 = svlsr_u16_x(pg, tmpB.svect_u16, rShift.svect_u16);
    res.svect_s16 = svorr_s16_z(pg, svlsl_s16_x(pg, tmpA.svect_s16, lShift.svect_u16), tmp.svect_s16);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_shldv_epi32_sve512(__mmask8 k, __m256i a, __m256i b, __m256i c)
{
    __m512i res, tmpA, tmpB, tmpC, lShift, rShift, tmp;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;
    tmpC.vect_i256[0] = c;

    spred pg = _mm256_mask8_to_pred_b32(k);
    lShift.svect_s32 = svand_n_s32_x(pg, tmpC.svect_s32, 0x1f);
    rShift.svect_s32 = svsubr_n_s32_x(pg, lShift.svect_s32, 0x20);
    tmp.svect_u32 = svlsr_u32_x(pg, tmpB.svect_u32, rShift.svect_u32);
    res.svect_s32 = svorr_s32_z(pg, svlsl_s32_x(pg, tmpA.svect_s32, lShift.svect_u32), tmp.svect_s32);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_shldv_epi64_sve512(__mmask8 k, __m256i a, __m256i b, __m256i c)
{
    __m512i res, tmpA, tmpB, tmpC, lShift, rShift, tmp;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;
    tmpC.vect_i256[0] = c;

    spred pg = _mm256_mask8_to_pred_b64(k);
    lShift.svect_s64 = svand_n_s64_x(pg, tmpC.svect_s64, 0x3f);
    rShift.svect_s64 = svsubr_n_s64_x(pg, lShift.svect_s64, 0x40);
    tmp.svect_u64 = svlsr_u64_x(pg, tmpB.svect_u64, rShift.svect_u64);
    res.svect_s64 = svorr_s64_z(pg, svlsl_s64_x(pg, tmpA.svect_s64, lShift.svect_u64), tmp.svect_s64);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_shrdi_epi16_sve512(__mmask16 k, __m256i a, __m256i b, int imm8)
{
    __m512i res, tmpA, tmpB;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;

    spred pg = _mm256_mask16_to_pred_b16(k);
    uint64_t shift = imm8 & 0xf;
    tmpA.svect_u16 = svlsr_wide_n_u16_x(pg, tmpA.svect_u16, shift);
    shift = 0x10 - shift;
    tmpB.svect_s16 = svlsl_wide_n_s16_x(pg, tmpB.svect_s16, shift);
    res.svect_s16 = svorr_s16_z(pg, tmpA.svect_s16, tmpB.svect_s16);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_shrdi_epi32_sve512(__mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m512i res, tmpA, tmpB;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;

    spred pg = _mm256_mask8_to_pred_b32(k);
    uint64_t shift = imm8 & 0x1f;
    tmpA.svect_u32 = svlsr_wide_n_u32_x(pg, tmpA.svect_u32, shift);
    shift = 0x20 - shift;
    tmpB.svect_s32 = svlsl_wide_n_s32_x(pg, tmpB.svect_s32, shift);
    res.svect_s32 = svorr_s32_z(pg, tmpA.svect_s32, tmpB.svect_s32);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_shrdi_epi64_sve512(__mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m512i res, tmpA, tmpB;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;

    spred pg = _mm256_mask8_to_pred_b64(k);
    uint64_t shift = imm8 & 0x3f;
    tmpA.svect_u64 = svlsr_n_u64_x(pg, tmpA.svect_u64, shift);
    shift = 0x40 - shift;
    tmpB.svect_s64 = svlsl_n_s64_x(pg, tmpB.svect_s64, shift);
    res.svect_s64 = svorr_s64_z(pg, tmpA.svect_s64, tmpB.svect_s64);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_shrdv_epi16_sve512(__mmask16 k, __m256i a, __m256i b, __m256i c)
{
    __m512i res, tmpA, tmpB, tmpC, lShift, rShift, tmp;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;
    tmpC.vect_i256[0] = c;

    spred pg = _mm256_mask16_to_pred_b16(k);
    rShift.svect_s16 = svand_n_s16_x(pg, tmpC.svect_s16, 0xf);
    lShift.svect_s16 = svsubr_n_s16_x(pg, rShift.svect_s16, 0x10);
    tmp.svect_u16 = svlsr_u16_x(pg, tmpA.svect_u16, rShift.svect_u16);
    res.svect_s16 = svorr_s16_z(pg, tmp.svect_s16, svlsl_s16_x(pg, tmpB.svect_s16, lShift.svect_u16));
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_shrdv_epi32_sve512(__mmask8 k, __m256i a, __m256i b, __m256i c)
{
    __m512i res, tmpA, tmpB, tmpC, lShift, rShift, tmp;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;
    tmpC.vect_i256[0] = c;

    spred pg = _mm256_mask8_to_pred_b32(k);
    rShift.svect_s32 = svand_n_s32_x(pg, tmpC.svect_s32, 0x1f);
    lShift.svect_s32 = svsubr_n_s32_x(pg, rShift.svect_s32, 0x20);
    tmp.svect_u32 = svlsr_u32_x(pg, tmpA.svect_u32, rShift.svect_u32);
    res.svect_s32 = svorr_s32_z(pg, tmp.svect_s32, svlsl_s32_x(pg, tmpB.svect_s32, lShift.svect_u32));
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_shrdv_epi64_sve512(__mmask8 k, __m256i a, __m256i b, __m256i c)
{
    __m512i res, tmpA, tmpB, tmpC, lShift, rShift, tmp;
    tmpA.vect_i256[0] = a;
    tmpB.vect_i256[0] = b;
    tmpC.vect_i256[0] = c;

    spred pg = _mm256_mask8_to_pred_b64(k);
    rShift.svect_s64 = svand_n_s64_x(pg, tmpC.svect_s64, 0x3f);
    lShift.svect_s64 = svsubr_n_s64_x(pg, rShift.svect_s64, 0x40);
    tmp.svect_u64 = svlsr_u64_x(pg, tmpA.svect_u64, rShift.svect_u64);
    res.svect_s64 = svorr_s64_z(pg, tmp.svect_s64, svlsl_s64_x(pg, tmpB.svect_s64, lShift.svect_u64));
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256h _mm256_sqrt_ph_sve512(__m256h a)
{
    __m256h res;
    res.vect_f16[0] = vsqrtq_f16(a.vect_f16[0]);
    res.vect_f16[1] = vsqrtq_f16(a.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_sqrt_ph_sve512(__m256h src, __mmask16 k, __m256h a)
{
    __m256h res;
    __m256i mask;
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    mask.vect_u16[0] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)k));
    mask.vect_u16[1] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k >> 0x8)));

    res.vect_f16[0] = vsqrtq_f16(a.vect_f16[0]);
    res.vect_f16[1] = vsqrtq_f16(a.vect_f16[1]);

    res.vect_f16[0] = vbslq_f16(mask.vect_u16[0], res.vect_f16[0], src.vect_f16[0]);
    res.vect_f16[1] = vbslq_f16(mask.vect_u16[1], res.vect_f16[1], src.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_sqrt_ph_sve512(__mmask16 k, __m256h a)
{
    __m512h res;
    res.vect_f256h[0] = a;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svsqrt_f16_z(pg, res.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN void _mm256_store_ph_sve512(void *mem_addr, __m256h a)
{
    vst1q_f16((float16_t *)mem_addr, a.vect_f16[0]);
    vst1q_f16((float16_t *)mem_addr + 0x8, a.vect_f16[1]);
}

FUNC_HIDDEN void _mm256_storeu_ph_sve512(void *mem_addr, __m256h a)
{
    vst1q_f16((float16_t *)mem_addr, a.vect_f16[0]);
    vst1q_f16((float16_t *)mem_addr + 0x8, a.vect_f16[1]);
}

FUNC_HIDDEN __m256h _mm256_sub_ph_sve512(__m256h a, __m256h b)
{
    __m256h res;
    res.vect_f16[0] = vsubq_f16(a.vect_f16[0], b.vect_f16[0]);
    res.vect_f16[1] = vsubq_f16(a.vect_f16[1], b.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_sub_ph_sve512(__m256h src, __mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    __m256i mask;
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    mask.vect_u16[0] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)k));
    mask.vect_u16[1] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k >> 0x8)));

    res.vect_f16[0] = vsubq_f16(a.vect_f16[0], b.vect_f16[0]);
    res.vect_f16[1] = vsubq_f16(a.vect_f16[1], b.vect_f16[1]);

    res.vect_f16[0] = vbslq_f16(mask.vect_u16[0], res.vect_f16[0], src.vect_f16[0]);
    res.vect_f16[1] = vbslq_f16(mask.vect_u16[1], res.vect_f16[1], src.vect_f16[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_sub_ph_sve512(__mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    __m256i mask;
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    mask.vect_u16[0] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)k));
    mask.vect_u16[1] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k >> 0x8)));

    res.vect_f16[0] = vsubq_f16(a.vect_f16[0], b.vect_f16[0]);
    res.vect_f16[1] = vsubq_f16(a.vect_f16[1], b.vect_f16[1]);

    res.vect_f16[0] = vbslq_f16(mask.vect_u16[0], res.vect_f16[0], vdupq_n_f16(0));
    res.vect_f16[1] = vbslq_f16(mask.vect_u16[1], res.vect_f16[1], vdupq_n_f16(0));
    return res;
}

FUNC_HIDDEN __m256h _mm256_undefined_ph_sve512(void)
{
    __m512h res;
    res.svect_f16 = svundef_f16();
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m256h _mm256_zextph128_ph256_sve512(__m128h a)
{
    __m512h res;
    res.svect_f16 = svdup_n_f16(0);
    res.vect_f128h[0] = a;
    return res.vect_f256h[0];
}

#if defined(TARGET_AVX2SVE512) && (TARGET_AVX2SVE512)
STRONG_ALIAS(_mm256_abs_ph_sve512, _mm256_abs_ph)
STRONG_ALIAS(_mm256_add_ph_sve512, _mm256_add_ph)
STRONG_ALIAS(_mm256_mask_add_ph_sve512, _mm256_mask_add_ph)
STRONG_ALIAS(_mm256_maskz_add_ph_sve512, _mm256_maskz_add_ph)
STRONG_ALIAS(_mm256_mask_blend_ph_sve512, _mm256_mask_blend_ph)
STRONG_ALIAS(_mm256_castpd_ph_sve512, _mm256_castpd_ph)
STRONG_ALIAS(_mm256_castph128_ph256_sve512, _mm256_castph128_ph256)
STRONG_ALIAS(_mm256_castph256_ph128_sve512, _mm256_castph256_ph128)
STRONG_ALIAS(_mm256_castph_pd_sve512, _mm256_castph_pd)
STRONG_ALIAS(_mm256_castph_ps_sve512, _mm256_castph_ps)
STRONG_ALIAS(_mm256_castph_si256_sve512, _mm256_castph_si256)
STRONG_ALIAS(_mm256_castps_ph_sve512, _mm256_castps_ph)
STRONG_ALIAS(_mm256_castsi256_ph_sve512, _mm256_castsi256_ph)
STRONG_ALIAS(_mm256_cmul_pch_sve512, _mm256_cmul_pch)
STRONG_ALIAS(_mm256_mask_cmul_pch_sve512, _mm256_mask_cmul_pch)
STRONG_ALIAS(_mm256_maskz_cmul_pch_sve512, _mm256_maskz_cmul_pch)
STRONG_ALIAS(_mm256_conj_pch_sve512, _mm256_conj_pch)
STRONG_ALIAS(_mm256_mask_conj_pch_sve512, _mm256_mask_conj_pch)
STRONG_ALIAS(_mm256_maskz_conj_pch_sve512, _mm256_maskz_conj_pch)
STRONG_ALIAS(_mm256_cvtepi16_ph_sve512, _mm256_cvtepi16_ph)
STRONG_ALIAS(_mm256_cvtepi32_ph_sve512, _mm256_cvtepi32_ph)
STRONG_ALIAS(_mm256_cvtepi64_ph_sve512, _mm256_cvtepi64_ph)
STRONG_ALIAS(_mm256_cvtepu16_ph_sve512, _mm256_cvtepu16_ph)
STRONG_ALIAS(_mm256_cvtepu32_ph_sve512, _mm256_cvtepu32_ph)
STRONG_ALIAS(_mm256_cvtepu64_ph_sve512, _mm256_cvtepu64_ph)
STRONG_ALIAS(_mm256_cvtph_pd_sve512, _mm256_cvtph_pd)
STRONG_ALIAS(_mm256_cvtneps_pbh_sve512, _mm256_cvtneps_pbh)
STRONG_ALIAS(_mm256_cvtne2ps_pbh_sve512, _mm256_cvtne2ps_pbh)
STRONG_ALIAS(_mm256_cvtpbh_ps_sve512, _mm256_cvtpbh_ps)
STRONG_ALIAS(_mm256_cvtpd_ph_sve512, _mm256_cvtpd_ph)
STRONG_ALIAS(_mm256_cvtph_epi16_sve512, _mm256_cvtph_epi16)
STRONG_ALIAS(_mm256_cvtph_epi32_sve512, _mm256_cvtph_epi32)
STRONG_ALIAS(_mm256_cvtph_epi64_sve512, _mm256_cvtph_epi64)
STRONG_ALIAS(_mm256_cvtph_epu16_sve512, _mm256_cvtph_epu16)
STRONG_ALIAS(_mm256_cvtph_epu32_sve512, _mm256_cvtph_epu32)
STRONG_ALIAS(_mm256_cvtph_epu64_sve512, _mm256_cvtph_epu64)
STRONG_ALIAS(_mm256_cvtsh_h_sve512, _mm256_cvtsh_h)
STRONG_ALIAS(_mm256_cvttph_epi16_sve512, _mm256_cvttph_epi16)
STRONG_ALIAS(_mm256_cvttph_epi32_sve512, _mm256_cvttph_epi32)
STRONG_ALIAS(_mm256_cvttph_epi64_sve512, _mm256_cvttph_epi64)
STRONG_ALIAS(_mm256_cvttph_epu16_sve512, _mm256_cvttph_epu16)
STRONG_ALIAS(_mm256_cvttph_epu32_sve512, _mm256_cvttph_epu32)
STRONG_ALIAS(_mm256_cvttph_epu64_sve512, _mm256_cvttph_epu64)
STRONG_ALIAS(_mm256_cvtxph_ps_sve512, _mm256_cvtxph_ps)
STRONG_ALIAS(_mm256_cvtxps_ph_sve512, _mm256_cvtxps_ph)
STRONG_ALIAS(_mm256_mask_cvtepi16_ph_sve512, _mm256_mask_cvtepi16_ph)
STRONG_ALIAS(_mm256_mask_cvtepi32_ph_sve512, _mm256_mask_cvtepi32_ph)
STRONG_ALIAS(_mm256_mask_cvtepi64_ph_sve512, _mm256_mask_cvtepi64_ph)
STRONG_ALIAS(_mm256_mask_cvtepu16_ph_sve512, _mm256_mask_cvtepu16_ph)
STRONG_ALIAS(_mm256_mask_cvtepu32_ph_sve512, _mm256_mask_cvtepu32_ph)
STRONG_ALIAS(_mm256_mask_cvtepu64_ph_sve512, _mm256_mask_cvtepu64_ph)
STRONG_ALIAS(_mm256_mask_cvtne2ps_pbh_sve512, _mm256_mask_cvtne2ps_pbh)
STRONG_ALIAS(_mm256_mask_cvtneps_pbh_sve512, _mm256_mask_cvtneps_pbh)
STRONG_ALIAS(_mm256_mask_cvtpbh_ps_sve512, _mm256_mask_cvtpbh_ps)
STRONG_ALIAS(_mm256_mask_cvtpd_ph_sve512, _mm256_mask_cvtpd_ph)
STRONG_ALIAS(_mm256_mask_cvtph_epi16_sve512, _mm256_mask_cvtph_epi16)
STRONG_ALIAS(_mm256_mask_cvtph_epi32_sve512, _mm256_mask_cvtph_epi32)
STRONG_ALIAS(_mm256_mask_cvtph_epi64_sve512, _mm256_mask_cvtph_epi64)
STRONG_ALIAS(_mm256_mask_cvtph_epu16_sve512, _mm256_mask_cvtph_epu16)
STRONG_ALIAS(_mm256_mask_cvtph_epu32_sve512, _mm256_mask_cvtph_epu32)
STRONG_ALIAS(_mm256_mask_cvtph_epu64_sve512, _mm256_mask_cvtph_epu64)
STRONG_ALIAS(_mm256_mask_cvtph_pd_sve512, _mm256_mask_cvtph_pd)
STRONG_ALIAS(_mm256_mask_cvttph_epi16_sve512, _mm256_mask_cvttph_epi16)
STRONG_ALIAS(_mm256_mask_cvttph_epi32_sve512, _mm256_mask_cvttph_epi32)
STRONG_ALIAS(_mm256_mask_cvttph_epi64_sve512, _mm256_mask_cvttph_epi64)
STRONG_ALIAS(_mm256_mask_cvttph_epu16_sve512, _mm256_mask_cvttph_epu16)
STRONG_ALIAS(_mm256_mask_cvttph_epu32_sve512, _mm256_mask_cvttph_epu32)
STRONG_ALIAS(_mm256_mask_cvttph_epu64_sve512, _mm256_mask_cvttph_epu64)
STRONG_ALIAS(_mm256_mask_cvtxph_ps_sve512, _mm256_mask_cvtxph_ps)
STRONG_ALIAS(_mm256_mask_cvtxps_ph_sve512, _mm256_mask_cvtxps_ph)
STRONG_ALIAS(_mm256_maskz_cvtepi16_ph_sve512, _mm256_maskz_cvtepi16_ph)
STRONG_ALIAS(_mm256_maskz_cvtepi32_ph_sve512, _mm256_maskz_cvtepi32_ph)
STRONG_ALIAS(_mm256_maskz_cvtepi64_ph_sve512, _mm256_maskz_cvtepi64_ph)
STRONG_ALIAS(_mm256_maskz_cvtepu16_ph_sve512, _mm256_maskz_cvtepu16_ph)
STRONG_ALIAS(_mm256_maskz_cvtepu32_ph_sve512, _mm256_maskz_cvtepu32_ph)
STRONG_ALIAS(_mm256_maskz_cvtepu64_ph_sve512, _mm256_maskz_cvtepu64_ph)
STRONG_ALIAS(_mm256_maskz_cvtne2ps_pbh_sve512, _mm256_maskz_cvtne2ps_pbh)
STRONG_ALIAS(_mm256_maskz_cvtneps_pbh_sve512, _mm256_maskz_cvtneps_pbh)
STRONG_ALIAS(_mm256_maskz_cvtpbh_ps_sve512, _mm256_maskz_cvtpbh_ps)
STRONG_ALIAS(_mm256_maskz_cvtpd_ph_sve512, _mm256_maskz_cvtpd_ph)
STRONG_ALIAS(_mm256_maskz_cvtph_epi16_sve512, _mm256_maskz_cvtph_epi16)
STRONG_ALIAS(_mm256_maskz_cvtph_epi32_sve512, _mm256_maskz_cvtph_epi32)
STRONG_ALIAS(_mm256_maskz_cvtph_epi64_sve512, _mm256_maskz_cvtph_epi64)
STRONG_ALIAS(_mm256_maskz_cvtph_epu16_sve512, _mm256_maskz_cvtph_epu16)
STRONG_ALIAS(_mm256_maskz_cvtph_epu32_sve512, _mm256_maskz_cvtph_epu32)
STRONG_ALIAS(_mm256_maskz_cvtph_epu64_sve512, _mm256_maskz_cvtph_epu64)
STRONG_ALIAS(_mm256_maskz_cvtph_pd_sve512, _mm256_maskz_cvtph_pd)
STRONG_ALIAS(_mm256_maskz_cvttph_epi16_sve512, _mm256_maskz_cvttph_epi16)
STRONG_ALIAS(_mm256_maskz_cvttph_epi32_sve512, _mm256_maskz_cvttph_epi32)
STRONG_ALIAS(_mm256_maskz_cvttph_epi64_sve512, _mm256_maskz_cvttph_epi64)
STRONG_ALIAS(_mm256_maskz_cvttph_epu16_sve512, _mm256_maskz_cvttph_epu16)
STRONG_ALIAS(_mm256_maskz_cvttph_epu32_sve512, _mm256_maskz_cvttph_epu32)
STRONG_ALIAS(_mm256_maskz_cvttph_epu64_sve512, _mm256_maskz_cvttph_epu64)
STRONG_ALIAS(_mm256_maskz_cvtxph_ps_sve512, _mm256_maskz_cvtxph_ps)
STRONG_ALIAS(_mm256_maskz_cvtxps_ph_sve512, _mm256_maskz_cvtxps_ph)
STRONG_ALIAS(_mm256_cmp_ph_mask_sve512, _mm256_cmp_ph_mask)
STRONG_ALIAS(_mm256_mask_cmp_ph_mask_sve512, _mm256_mask_cmp_ph_mask)
STRONG_ALIAS(_mm256_div_ph_sve512, _mm256_div_ph)
STRONG_ALIAS(_mm256_mask_div_ph_sve512, _mm256_mask_div_ph)
STRONG_ALIAS(_mm256_maskz_div_ph_sve512, _mm256_maskz_div_ph)
STRONG_ALIAS(_mm256_dpbf16_ps_sve512, _mm256_dpbf16_ps)
STRONG_ALIAS(_mm256_mask_dpbf16_ps_sve512, _mm256_mask_dpbf16_ps)
STRONG_ALIAS(_mm256_maskz_dpbf16_ps_sve512, _mm256_maskz_dpbf16_ps)
STRONG_ALIAS(_mm256_fcmadd_pch_sve512, _mm256_fcmadd_pch)
STRONG_ALIAS(_mm256_mask_fcmadd_pch_sve512, _mm256_mask_fcmadd_pch)
STRONG_ALIAS(_mm256_maskz_fcmadd_pch_sve512, _mm256_maskz_fcmadd_pch)
STRONG_ALIAS(_mm256_mask3_fcmadd_pch_sve512, _mm256_mask3_fcmadd_pch)
STRONG_ALIAS(_mm256_fcmul_pch_sve512, _mm256_fcmul_pch)
STRONG_ALIAS(_mm256_mask_fcmul_pch_sve512, _mm256_mask_fcmul_pch)
STRONG_ALIAS(_mm256_maskz_fcmul_pch_sve512, _mm256_maskz_fcmul_pch)
STRONG_ALIAS(_mm256_fmadd_pch_sve512, _mm256_fmadd_pch)
STRONG_ALIAS(_mm256_fmadd_ph_sve512, _mm256_fmadd_ph)
STRONG_ALIAS(_mm256_mask_fmadd_pch_sve512, _mm256_mask_fmadd_pch)
STRONG_ALIAS(_mm256_mask_fmadd_ph_sve512, _mm256_mask_fmadd_ph)
STRONG_ALIAS(_mm256_maskz_fmadd_pch_sve512, _mm256_maskz_fmadd_pch)
STRONG_ALIAS(_mm256_maskz_fmadd_ph_sve512, _mm256_maskz_fmadd_ph)
STRONG_ALIAS(_mm256_mask3_fmadd_pch_sve512, _mm256_mask3_fmadd_pch)
STRONG_ALIAS(_mm256_mask3_fmadd_ph_sve512, _mm256_mask3_fmadd_ph)
STRONG_ALIAS(_mm256_fmaddsub_ph_sve512, _mm256_fmaddsub_ph)
STRONG_ALIAS(_mm256_mask_fmaddsub_ph_sve512, _mm256_mask_fmaddsub_ph)
STRONG_ALIAS(_mm256_maskz_fmaddsub_ph_sve512, _mm256_maskz_fmaddsub_ph)
STRONG_ALIAS(_mm256_mask3_fmaddsub_ph_sve512, _mm256_mask3_fmaddsub_ph)
STRONG_ALIAS(_mm256_fmsubadd_ph_sve512, _mm256_fmsubadd_ph)
STRONG_ALIAS(_mm256_mask_fmsubadd_ph_sve512, _mm256_mask_fmsubadd_ph)
STRONG_ALIAS(_mm256_maskz_fmsubadd_ph_sve512, _mm256_maskz_fmsubadd_ph)
STRONG_ALIAS(_mm256_mask3_fmsubadd_ph_sve512, _mm256_mask3_fmsubadd_ph)
STRONG_ALIAS(_mm256_fmsub_ph_sve512, _mm256_fmsub_ph)
STRONG_ALIAS(_mm256_mask_fmsub_ph_sve512, _mm256_mask_fmsub_ph)
STRONG_ALIAS(_mm256_maskz_fmsub_ph_sve512, _mm256_maskz_fmsub_ph)
STRONG_ALIAS(_mm256_mask3_fmsub_ph_sve512, _mm256_mask3_fmsub_ph)
STRONG_ALIAS(_mm256_fmul_pch_sve512, _mm256_fmul_pch)
STRONG_ALIAS(_mm256_mask_fmul_pch_sve512, _mm256_mask_fmul_pch)
STRONG_ALIAS(_mm256_maskz_fmul_pch_sve512, _mm256_maskz_fmul_pch)
STRONG_ALIAS(_mm256_fnmadd_ph_sve512, _mm256_fnmadd_ph)
STRONG_ALIAS(_mm256_mask_fnmadd_ph_sve512, _mm256_mask_fnmadd_ph)
STRONG_ALIAS(_mm256_maskz_fnmadd_ph_sve512, _mm256_maskz_fnmadd_ph)
STRONG_ALIAS(_mm256_mask3_fnmadd_ph_sve512, _mm256_mask3_fnmadd_ph)
STRONG_ALIAS(_mm256_fnmsub_ph_sve512, _mm256_fnmsub_ph)
STRONG_ALIAS(_mm256_mask_fnmsub_ph_sve512, _mm256_mask_fnmsub_ph)
STRONG_ALIAS(_mm256_maskz_fnmsub_ph_sve512, _mm256_maskz_fnmsub_ph)
STRONG_ALIAS(_mm256_mask3_fnmsub_ph_sve512, _mm256_mask3_fnmsub_ph)
STRONG_ALIAS(_mm256_fpclass_ph_mask_sve512, _mm256_fpclass_ph_mask)
STRONG_ALIAS(_mm256_mask_fpclass_ph_mask_sve512, _mm256_mask_fpclass_ph_mask)
STRONG_ALIAS(_mm256_getexp_ph_sve512, _mm256_getexp_ph)
STRONG_ALIAS(_mm256_mask_getexp_ph_sve512, _mm256_mask_getexp_ph)
STRONG_ALIAS(_mm256_maskz_getexp_ph_sve512, _mm256_maskz_getexp_ph)
STRONG_ALIAS(_mm256_getmant_ph_sve512, _mm256_getmant_ph)
STRONG_ALIAS(_mm256_mask_getmant_ph_sve512, _mm256_mask_getmant_ph)
STRONG_ALIAS(_mm256_maskz_getmant_ph_sve512, _mm256_maskz_getmant_ph)
STRONG_ALIAS(_mm256_load_ph_sve512, _mm256_load_ph)
STRONG_ALIAS(_mm256_loadu_ph_sve512, _mm256_loadu_ph)
STRONG_ALIAS(_mm256_max_ph_sve512, _mm256_max_ph)
STRONG_ALIAS(_mm256_mask_max_ph_sve512, _mm256_mask_max_ph)
STRONG_ALIAS(_mm256_maskz_max_ph_sve512, _mm256_maskz_max_ph)
STRONG_ALIAS(_mm256_min_ph_sve512, _mm256_min_ph)
STRONG_ALIAS(_mm256_mask_min_ph_sve512, _mm256_mask_min_ph)
STRONG_ALIAS(_mm256_maskz_min_ph_sve512, _mm256_maskz_min_ph)
STRONG_ALIAS(_mm256_mul_pch_sve512, _mm256_mul_pch)
STRONG_ALIAS(_mm256_mul_ph_sve512, _mm256_mul_ph)
STRONG_ALIAS(_mm256_mask_mul_pch_sve512, _mm256_mask_mul_pch)
STRONG_ALIAS(_mm256_mask_mul_ph_sve512, _mm256_mask_mul_ph)
STRONG_ALIAS(_mm256_maskz_mul_pch_sve512, _mm256_maskz_mul_pch)
STRONG_ALIAS(_mm256_maskz_mul_ph_sve512, _mm256_maskz_mul_ph)
STRONG_ALIAS(_mm256_permutexvar_ph_sve512, _mm256_permutexvar_ph)
STRONG_ALIAS(_mm256_permutex2var_ph_sve512, _mm256_permutex2var_ph)
STRONG_ALIAS(_mm256_rcp_ph_sve512, _mm256_rcp_ph)
STRONG_ALIAS(_mm256_mask_rcp_ph_sve512, _mm256_mask_rcp_ph)
STRONG_ALIAS(_mm256_mask_rcp14_pd_sve512, _mm256_mask_rcp14_pd)
STRONG_ALIAS(_mm256_maskz_rcp_ph_sve512, _mm256_maskz_rcp_ph)
STRONG_ALIAS(_mm256_maskz_rcp14_pd_sve512, _mm256_maskz_rcp14_pd)
STRONG_ALIAS(_mm256_reduce_add_ph_sve512, _mm256_reduce_add_ph)
STRONG_ALIAS(_mm256_reduce_max_ph_sve512, _mm256_reduce_max_ph)
STRONG_ALIAS(_mm256_reduce_min_ph_sve512, _mm256_reduce_min_ph)
STRONG_ALIAS(_mm256_reduce_mul_ph_sve512, _mm256_reduce_mul_ph)
STRONG_ALIAS(_mm256_reduce_ph_sve512, _mm256_reduce_ph)
STRONG_ALIAS(_mm256_mask_reduce_ph_sve512, _mm256_mask_reduce_ph)
STRONG_ALIAS(_mm256_maskz_reduce_ph_sve512, _mm256_maskz_reduce_ph)
STRONG_ALIAS(_mm256_roundscale_ph_sve512, _mm256_roundscale_ph)
STRONG_ALIAS(_mm256_mask_roundscale_ph_sve512, _mm256_mask_roundscale_ph)
STRONG_ALIAS(_mm256_maskz_roundscale_ph_sve512, _mm256_maskz_roundscale_ph)
STRONG_ALIAS(_mm256_rsqrt_ph_sve512, _mm256_rsqrt_ph)
STRONG_ALIAS(_mm256_mask_rsqrt_ph_sve512, _mm256_mask_rsqrt_ph)
STRONG_ALIAS(_mm256_maskz_rsqrt_ph_sve512, _mm256_maskz_rsqrt_ph)
STRONG_ALIAS(_mm256_mask_rsqrt14_pd_sve512, _mm256_mask_rsqrt14_pd)
STRONG_ALIAS(_mm256_maskz_rsqrt14_pd_sve512, _mm256_maskz_rsqrt14_pd)
STRONG_ALIAS(_mm256_scalef_ph_sve512, _mm256_scalef_ph)
STRONG_ALIAS(_mm256_mask_scalef_ph_sve512, _mm256_mask_scalef_ph)
STRONG_ALIAS(_mm256_maskz_scalef_ph_sve512, _mm256_maskz_scalef_ph)
STRONG_ALIAS(_mm256_set1_pch_sve512, _mm256_set1_pch)
STRONG_ALIAS(_mm256_set1_ph_sve512, _mm256_set1_ph)
STRONG_ALIAS(_mm256_set_ph_sve512, _mm256_set_ph)
STRONG_ALIAS(_mm256_setr_ph_sve512, _mm256_setr_ph)
STRONG_ALIAS(_mm256_setzero_ph_sve512, _mm256_setzero_ph)
STRONG_ALIAS(_mm256_mask_shldi_epi16_sve512, _mm256_mask_shldi_epi16)
STRONG_ALIAS(_mm256_mask_shldi_epi32_sve512, _mm256_mask_shldi_epi32)
STRONG_ALIAS(_mm256_mask_shldi_epi64_sve512, _mm256_mask_shldi_epi64)
STRONG_ALIAS(_mm256_mask_shldv_epi16_sve512, _mm256_mask_shldv_epi16)
STRONG_ALIAS(_mm256_mask_shldv_epi32_sve512, _mm256_mask_shldv_epi32)
STRONG_ALIAS(_mm256_mask_shldv_epi64_sve512, _mm256_mask_shldv_epi64)
STRONG_ALIAS(_mm256_mask_shrdi_epi16_sve512, _mm256_mask_shrdi_epi16)
STRONG_ALIAS(_mm256_mask_shrdi_epi32_sve512, _mm256_mask_shrdi_epi32)
STRONG_ALIAS(_mm256_mask_shrdi_epi64_sve512, _mm256_mask_shrdi_epi64)
STRONG_ALIAS(_mm256_mask_shrdv_epi16_sve512, _mm256_mask_shrdv_epi16)
STRONG_ALIAS(_mm256_mask_shrdv_epi32_sve512, _mm256_mask_shrdv_epi32)
STRONG_ALIAS(_mm256_mask_shrdv_epi64_sve512, _mm256_mask_shrdv_epi64)
STRONG_ALIAS(_mm256_maskz_shldi_epi16_sve512, _mm256_maskz_shldi_epi16)
STRONG_ALIAS(_mm256_maskz_shldi_epi32_sve512, _mm256_maskz_shldi_epi32)
STRONG_ALIAS(_mm256_maskz_shldi_epi64_sve512, _mm256_maskz_shldi_epi64)
STRONG_ALIAS(_mm256_maskz_shldv_epi16_sve512, _mm256_maskz_shldv_epi16)
STRONG_ALIAS(_mm256_maskz_shldv_epi32_sve512, _mm256_maskz_shldv_epi32)
STRONG_ALIAS(_mm256_maskz_shldv_epi64_sve512, _mm256_maskz_shldv_epi64)
STRONG_ALIAS(_mm256_maskz_shrdi_epi16_sve512, _mm256_maskz_shrdi_epi16)
STRONG_ALIAS(_mm256_maskz_shrdi_epi32_sve512, _mm256_maskz_shrdi_epi32)
STRONG_ALIAS(_mm256_maskz_shrdi_epi64_sve512, _mm256_maskz_shrdi_epi64)
STRONG_ALIAS(_mm256_maskz_shrdv_epi16_sve512, _mm256_maskz_shrdv_epi16)
STRONG_ALIAS(_mm256_maskz_shrdv_epi32_sve512, _mm256_maskz_shrdv_epi32)
STRONG_ALIAS(_mm256_maskz_shrdv_epi64_sve512, _mm256_maskz_shrdv_epi64)
STRONG_ALIAS(_mm256_sqrt_ph_sve512, _mm256_sqrt_ph)
STRONG_ALIAS(_mm256_mask_sqrt_ph_sve512, _mm256_mask_sqrt_ph)
STRONG_ALIAS(_mm256_maskz_sqrt_ph_sve512, _mm256_maskz_sqrt_ph)
STRONG_ALIAS(_mm256_store_ph_sve512, _mm256_store_ph)
STRONG_ALIAS(_mm256_storeu_ph_sve512, _mm256_storeu_ph)
STRONG_ALIAS(_mm256_sub_ph_sve512, _mm256_sub_ph)
STRONG_ALIAS(_mm256_mask_sub_ph_sve512, _mm256_mask_sub_ph)
STRONG_ALIAS(_mm256_maskz_sub_ph_sve512, _mm256_maskz_sub_ph)
STRONG_ALIAS(_mm256_undefined_ph_sve512, _mm256_undefined_ph)
STRONG_ALIAS(_mm256_zextph128_ph256_sve512, _mm256_zextph128_ph256)

#endif