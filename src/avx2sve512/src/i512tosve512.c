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

FUNC_HIDDEN __m512i _mm512_abs_epi16_sve512(__m512i a)
{
    __m512i res;
    res.svect_s16 = svabs_s16_x(svptrue_pat_b16(SV_VL32), a.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_abs_epi32_sve512(__m512i a)
{
    __m512i res;
    res.svect_s32 = svabs_s32_x(svptrue_pat_b32(SV_VL16), a.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_abs_epi64_sve512(__m512i a)
{
    __m512i res;
    res.svect_s64 = svabs_s64_x(svptrue_pat_b64(SV_VL8), a.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_abs_epi8_sve512(__m512i a)
{
    __m512i res;
    res.svect_s8 = svabs_s8_x(svptrue_pat_b8(SV_VL64), a.svect_s8);
    return res;
}

FUNC_HIDDEN __m512d _mm512_abs_pd_sve512(__m512d v2)
{
    __m512d res;
    res.svect_f64 = svabs_f64_x(svptrue_pat_b64(SV_VL8), v2.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_abs_ps_sve512(__m512 v2)
{
    __m512 res;
    res.svect_f32 = svabs_f32_x(svptrue_pat_b32(SV_VL16), v2.svect_f32);
    return res;
}

FUNC_HIDDEN __m512h _mm512_abs_ph_sve512(__m512h v2)
{
    __m512h res;
    res.svect_f16 = svabs_f16_x(svptrue_pat_b16(SV_VL32), v2.svect_f16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_abs_epi8_sve512(__m512i src, __mmask64 k, __m512i a)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svabs_s8_m(src.svect_s8, pt.pg, a.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_abs_epi16_sve512(__m512i src, __mmask32 k, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svabs_s16_m(src.svect_s16, pg, a.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_abs_epi32_sve512(__m512i src, __mmask16 k, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svabs_s32_m(src.svect_s32, pg, a.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_abs_epi64_sve512(__m512i src, __mmask8 k, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svabs_s64_m(src.svect_s64, pg, a.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_abs_pd_sve512(__m512d src, __mmask8 k, __m512d v2)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svabs_f64_m(src.svect_f64, pg, v2.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_abs_ps_sve512(__m512 src, __mmask16 k, __m512 v2)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svabs_f32_m(src.svect_f32, pg, v2.svect_f32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_abs_epi8_sve512(__mmask64 k, __m512i a)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svabs_s8_z(pt.pg, a.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_abs_epi16_sve512(__mmask32 k, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svabs_s16_z(pg, a.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_abs_epi32_sve512(__mmask16 k, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svabs_s32_z(pg, a.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_abs_epi64_sve512(__mmask8 k, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svabs_s64_z(pg, a.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_add_epi8_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s8 = svadd_s8_x(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_add_epi16_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s16 = svadd_s16_x(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_add_epi32_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32 = svadd_s32_x(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_add_epi64_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s64 = svadd_s64_x(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_add_pd_sve512(__m512d a, __m512d b)
{
    __m512d res;
    res.svect_f64 = svadd_f64_x(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m512h _mm512_add_ph_sve512(__m512h a, __m512h b)
{
    __m512h res;
    res.svect_f16 = svadd_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
    return res;
}

FUNC_HIDDEN __m512 _mm512_add_ps_sve512(__m512 a, __m512 b)
{
    __m512 res;
    res.svect_f32 = svadd_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_add_round_pd_sve512(__m512d a, __m512d b, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f64 = svadd_f64_x(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_add_round_ph_sve512(__m512h a, __m512h b, int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16 = svadd_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_add_round_ps_sve512(__m512 a, __m512 b, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f32 = svadd_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_add_epi8_sve512(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svadd_s8_x(pt.pg, a.svect_s8, b.svect_s8);
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, src.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_add_epi16_sve512(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svadd_s16_x(pg, a.svect_s16, b.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_add_epi32_sve512(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svadd_s32_x(pg, a.svect_s32, b.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_add_epi64_sve512(__m512i src, __mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svadd_s64_x(pg, a.svect_s64, b.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_add_ps_sve512(__m512 src, __mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svadd_f32_x(pg, a.svect_f32, b.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_add_pd_sve512(__m512d src, __mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svadd_f64_x(pg, a.svect_f64, b.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_add_round_ps_sve512(__m512 src, __mmask16 k, __m512 a, __m512 b, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svadd_f32_x(pg, a.svect_f32, b.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_add_round_pd_sve512(__m512d src, __mmask8 k, __m512d a, __m512d b, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svadd_f64_x(pg, a.svect_f64, b.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_add_epi8_sve512(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svadd_s8_z(pt.pg, a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_add_epi16_sve512(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svadd_s16_z(pg, a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_add_epi32_sve512(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svadd_s32_z(pg, a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_add_epi64_sve512(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svadd_s64_z(pg, a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_add_ps_sve512(__mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svadd_f32_z(pg, a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_add_pd_sve512(__mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svadd_f64_z(pg, a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_add_round_ps_sve512(__mmask16 k, __m512 a, __m512 b, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svadd_f32_z(pg, a.svect_f32, b.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_add_round_pd_sve512(__mmask8 k, __m512d a, __m512d b, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svadd_f64_z(pg, a.svect_f64, b.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512i _mm512_adds_epi8_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s8 = svqadd_s8(a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_adds_epi16_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s16 = svqadd_s16(a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_adds_epu8_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u8 = svqadd_u8(a.svect_u8, b.svect_u8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_adds_epu16_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u16 = svqadd_u16(a.svect_u16, b.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_adds_epi8_sve512(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svqadd_s8(a.svect_s8, b.svect_s8);
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, src.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_adds_epi16_sve512(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svqadd_s16(a.svect_s16, b.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_adds_epu8_sve512(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_u8 = svqadd_u8(a.svect_u8, b.svect_u8);
    res.svect_u8 = svsel_u8(pt.pg, res.svect_u8, src.svect_u8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_adds_epu16_sve512(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svqadd_u16(a.svect_u16, b.svect_u16);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_adds_epi8_sve512(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svqadd_s8_z(pt.pg, a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_adds_epi16_sve512(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svqadd_s16_z(pg, a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_adds_epu8_sve512(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_u8 = svqadd_u8_z(pt.pg, a.svect_u8, b.svect_u8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_adds_epu16_sve512(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svqadd_u16_z(pg, a.svect_u16, b.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_alignr_epi8_sve512(__m512i a, __m512i b, const int imm8)
{
    __m512i res, vMask;
    if (LIKELY(imm8 < 0x20)) {
        spred pgtrue = svptrue_pat_b8(SV_VL64);
        int8_t mask[16] = {15, 14, 13, 12, 11, 10, 9, 8, 7, 6, 5, 4, 3, 2, 1, 0};
        vMask.svect_s8 = svld1rq_s8(pgtrue, (const int8_t *)mask);

        spred pgB = svcmplt_n_s8(pgtrue, vMask.svect_s8, imm8);
        b.svect_s8 = svtbl_s8(b.svect_s8, svindex_u8(imm8, 1));
        b.svect_s8 = svdup_n_s8_m(b.svect_s8, pgB, 0);

        spred pg = sveor_z(pgtrue, svcmpge_n_s8(pgtrue, svdup_n_s8(imm8), 0x10),
            svcmplt_n_s8(pgtrue, vMask.svect_s8, imm8 % 0x10));

        a.svect_s8 = svtbl_s8(a.svect_s8, svindex_u8(imm8 - 0x10, 1));
        res.svect_s8 = svsel_s8(pg, a.svect_s8, b.svect_s8);
    } else {
        res.svect_s8 = svdup_n_s8(0);
    }
    return res;
}

FUNC_HIDDEN __m512i _mm512_alignr_epi32_sve512(__m512i a, __m512i b, const int imm8)
{
    __m512i res;
    spred pgAll = svptrue_pat_b32(SV_VL16);
    spred pg = sveor_b_z(pgAll, svwhilelt_b32_s32(0, imm8 & 0xf), pgAll);
    res.svect_s32 = svsplice_s32(pg, b.svect_s32, a.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_alignr_epi64_sve512(__m512i a, __m512i b, const int imm8)
{
    __m512i res;
    spred pgAll = svptrue_pat_b64(SV_VL8);
    spred pg = sveor_b_z(pgAll, svwhilelt_b64_s64(0, imm8 & 0x7), pgAll);
    res.svect_s64 = svsplice_s64(pg, b.svect_s64, a.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_alignr_epi8_sve512(__m512i src, __mmask64 k, __m512i a, __m512i b, const int imm8)
{
    __m512i res, vMask;
    spredt pt;
    if (LIKELY(imm8 < 0x20)) {
        spred pgtrue = svptrue_pat_b8(SV_VL64);
        int8_t mask[16] = {15, 14, 13, 12, 11, 10, 9, 8, 7, 6, 5, 4, 3, 2, 1, 0};
        vMask.svect_s8 = svld1rq_s8(pgtrue, (const int8_t *)mask);

        spred pgB = svcmplt_n_s8(pgtrue, vMask.svect_s8, imm8);
        b.svect_s8 = svtbl_s8(b.svect_s8, svindex_u8(imm8, 1));
        b.svect_s8 = svdup_n_s8_m(b.svect_s8, pgB, 0);

        spred pgA = sveor_z(pgtrue, svcmpge_n_s8(pgtrue, svdup_n_s8(imm8), 0x10),
            svcmplt_n_s8(pgtrue, vMask.svect_s8, imm8 % 0x10));

        a.svect_s8 = svtbl_s8(a.svect_s8, svindex_u8(imm8 - 0x10, 1));
        res.svect_s8 = svsel_s8(pgA, a.svect_s8, b.svect_s8);
        pt.mask = k;
        res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, src.svect_s8);
    } else {
        pt.mask = k;
        res.svect_s8 = svdup_n_s8_m(src.svect_s8, pt.pg, 0);
    }
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_alignr_epi32_sve512(__m512i src, __mmask16 k, __m512i a, __m512i b, const int imm8)
{
    __m512i res;
    spred pgAll = svptrue_pat_b32(SV_VL16);
    spred pg1 = sveor_b_z(pgAll, svwhilelt_b32_s32(0, imm8 & 0xf), pgAll);
    res.svect_s32 = svsplice_s32(pg1, b.svect_s32, a.svect_s32);
    spred pg2 = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg2, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_alignr_epi64_sve512(__m512i src, __mmask8 k, __m512i a, __m512i b, const int imm8)
{
    __m512i res;
    spred pgAll = svptrue_pat_b64(SV_VL8);
    spred pg1 = sveor_b_z(pgAll, svwhilelt_b64_s64(0, imm8 & 0x7), pgAll);
    res.svect_s64 = svsplice_s64(pg1, b.svect_s64, a.svect_s64);
    spred pg2 = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg2, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_alignr_epi8_sve512(__mmask64 k, __m512i a, __m512i b, const int imm8)
{
    __m512i res, vMask;
    spredt pt;
    if (LIKELY(imm8 < 0x20)) {
        spred pgtrue = svptrue_pat_b8(SV_VL64);
        int8_t mask[16] = {15, 14, 13, 12, 11, 10, 9, 8, 7, 6, 5, 4, 3, 2, 1, 0};
        vMask.svect_s8 = svld1rq_s8(pgtrue, (const int8_t *)mask);

        b.svect_s8 = svtbl_s8(b.svect_s8, svindex_u8(imm8, 1));
        spred pgB = svcmplt_n_s8(pgtrue, vMask.svect_s8, imm8);
        b.svect_s8 = svdup_n_s8_m(b.svect_s8, pgB, 0);

        spred pgA = sveor_z(pgtrue, svcmpge_n_s8(pgtrue, svdup_n_s8(imm8), 0x10),
            svcmplt_n_s8(pgtrue, vMask.svect_s8, imm8 % 0x10));

        a.svect_s8 = svtbl_s8(a.svect_s8, svindex_u8(imm8 - 0x10, 1));
        res.svect_s8 = svsel_s8(pgA, a.svect_s8, b.svect_s8);
        pt.mask = ~k;
        res.svect_s8 = svdup_n_s8_m(res.svect_s8, pt.pg, 0);
    } else {
        res.svect_s8 = svdup_n_s8(0);
    }
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_alignr_epi32_sve512(__mmask16 k, __m512i a, __m512i b, const int imm8)
{
    __m512i res;
    spred pgAll = svptrue_pat_b32(SV_VL16);
    spred pg1 = sveor_b_z(pgAll, svwhilelt_b32_s32(0, imm8 & 0xf), pgAll);
    res.svect_s32 = svsplice_s32(pg1, b.svect_s32, a.svect_s32);
    spred pg2 = _mm512_mask16_to_pred_b32(~k);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg2, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_alignr_epi64_sve512(__mmask8 k, __m512i a, __m512i b, const int imm8)
{
    __m512i res;
    spred pgAll = svptrue_pat_b64(SV_VL8);
    spred pg1 = sveor_b_z(pgAll, svwhilelt_b64_s64(0, imm8 & 0x7), pgAll);
    res.svect_s64 = svsplice_s64(pg1, b.svect_s64, a.svect_s64);
    spred pg2 = _mm512_mask8_to_pred_b64(~k);
    res.svect_s64 = svdup_n_s64_m(res.svect_s64, pg2, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_and_epi32_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32 = svand_s32_x(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_and_epi64_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s64 = svand_s64_x(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_and_si512_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32 = svand_s32_x(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m512 _mm512_and_ps_sve512(__m512 a, __m512 b)
{
    __m512 res;
    res.svect_f32 = svreinterpret_f32(svand_u32_x(svptrue_pat_b32(SV_VL16),
        svreinterpret_u32(a.svect_f32), svreinterpret_u32(b.svect_f32)));
    return res;
}

FUNC_HIDDEN __m512d _mm512_and_pd_sve512(__m512d a, __m512d b)
{
    __m512d res;
    res.svect_f64 = svreinterpret_f64(svand_u64_x(svptrue_pat_b64(SV_VL8),
        svreinterpret_u64(a.svect_f64), svreinterpret_u64(b.svect_f64)));
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_and_epi32_sve512(__m512i src, __mmask16 k, __m512i v2, __m512i v3)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svand_s32_x(pg, v2.svect_s32, v3.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_and_epi64_sve512(__m512i src, __mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svand_s64_x(pg, a.svect_s64, b.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_and_pd_sve512(__m512d src, __mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svreinterpret_f64(svand_u64_x(pg,
        svreinterpret_u64(a.svect_f64), svreinterpret_u64(b.svect_f64)));
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_and_ps_sve512(__m512 src, __mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svreinterpret_f32(svand_u32_x(pg,
        svreinterpret_u32(a.svect_f32), svreinterpret_u32(b.svect_f32)));
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_and_epi32_sve512(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svand_s32_z(pg, a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_and_epi64_sve512(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svand_s64_z(pg, a.svect_s64, b.svect_s64);

    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_and_pd_sve512(__mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svreinterpret_f64(svand_u64_z(pg,
        svreinterpret_u64(a.svect_f64), svreinterpret_u64(b.svect_f64)));
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_and_ps_sve512(__mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svreinterpret_f32(svand_u32_z(pg,
        svreinterpret_u32(a.svect_f32), svreinterpret_u32(b.svect_f32)));
    return res;
}

FUNC_HIDDEN __m512i _mm512_andnot_epi32_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32 = svbic_s32_z(svptrue_pat_b32(SV_VL16), b.svect_s32, a.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_andnot_epi64_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s64 = svbic_s64_z(svptrue_pat_b64(SV_VL8), b.svect_s64, a.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_andnot_pd_sve512(__m512d a, __m512d b)
{
    __m512d res;
    svec64 tmp = svbic_z(svptrue_pat_b64(SV_VL8), svreinterpret_s64_f64(b.svect_f64),
        svreinterpret_s64_f64(a.svect_f64));
    res.svect_f64 = svreinterpret_f64_s64(tmp);
    return res;
}

FUNC_HIDDEN __m512 _mm512_andnot_ps_sve512(__m512 a, __m512 b)
{
    __m512 res;
    svec32 tmp = svbic_z(svptrue_pat_b32(SV_VL16), svreinterpret_s32_f32(b.svect_f32),
        svreinterpret_s32_f32(a.svect_f32));
    res.svect_f32 = svreinterpret_f32_s32(tmp);
    return res;
}

FUNC_HIDDEN __m512i _mm512_andnot_si512_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32 = svbic_s32_z(svptrue_pat_b32(SV_VL16), b.svect_s32, a.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_andnot_epi32_sve512(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svsel(pg, svbic_s32_x(pg, b.svect_s32, a.svect_s32), src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_andnot_epi64_sve512(__m512i src, __mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svsel(pg, svbic_s64_x(pg, b.svect_s64, a.svect_s64), src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_andnot_pd_sve512(__m512d src, __mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    svec64 tmp = svbic_s64_x(pg, svreinterpret_s64_f64(b.svect_f64),
        svreinterpret_s64_f64(a.svect_f64));
    res.svect_f64 = svreinterpret_f64_s64(tmp);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_andnot_ps_sve512(__m512 src, __mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    svec32 tmp = svbic_x(pg, svreinterpret_s32_f32(b.svect_f32),
        svreinterpret_s32_f32(a.svect_f32));
    res.svect_f32 = svreinterpret_f32_s32(tmp);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_andnot_epi32_sve512(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svbic_s32_z(pg, b.svect_s32, a.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_andnot_epi64_sve512(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svbic_s64_z(pg, b.svect_s64, a.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_andnot_pd_sve512(__mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    svec64 tmp = svbic_z(pg, svreinterpret_s64_f64(b.svect_f64),
        svreinterpret_s64_f64(a.svect_f64));
    res.svect_f64 = svreinterpret_f64_s64(tmp);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_andnot_ps_sve512(__mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    svec32 tmp = svbic_z(pg, svreinterpret_s32_f32(b.svect_f32),
        svreinterpret_s32_f32(a.svect_f32));
    res.svect_f32 = svreinterpret_f32_s32(tmp);
    return res;
}

FUNC_HIDDEN __m512i _mm512_avg_epu16_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u16 = svrhadd_u16_x(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_avg_epu8_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u8 = svrhadd_u8_x(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_avg_epu8_sve512(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_u8 = svrhadd_u8_x(pt.pg, a.svect_u8, b.svect_u8);
    res.svect_u8 = svsel_u8(pt.pg, res.svect_u8, src.svect_u8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_avg_epu16_sve512(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svrhadd_u16_x(pg, a.svect_u16, b.svect_u16);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_avg_epu8_sve512(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_u8 = svrhadd_u8_z(pt.pg, a.svect_u8, b.svect_u8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_avg_epu16_sve512(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svrhadd_u16_z(pg, a.svect_u16, b.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_blend_epi8_sve512(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svsel_s8(pt.pg, b.svect_s8, a.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_blend_epi16_sve512(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svsel_s16(pg, b.svect_s16, a.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_blend_epi32_sve512(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg, b.svect_s32, a.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_blend_epi64_sve512(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svsel(pg, b.svect_s64, a.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_blend_pd_sve512(__mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, b.svect_f64, a.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_blend_ps_sve512(__mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, b.svect_f32, a.svect_f32);
    return res;
}

FUNC_HIDDEN __m512 _mm512_broadcast_f32x2_sve512(__m128 a)
{
    __m512 res;
    res.vect_m64[0] = a.vect_m64[0];
    res.vect_m64[1] = a.vect_m64[0];
    res.vect_f128[1] = res.vect_f128[0];
    res.vect_f256[1] = res.vect_f256[0];
    return res;
}

FUNC_HIDDEN __m512 _mm512_broadcast_f32x4_sve512(__m128 a)
{
    __m512 res;
    res.vect_f128[0] = a;
    res.vect_f128[1] = a;
    res.vect_f256[1] = res.vect_f256[0];
    return res;
}

FUNC_HIDDEN __m512 _mm512_broadcast_f32x8_sve512(__m256 a)
{
    __m512 res;
    res.vect_f256[0] = a;
    res.vect_f256[1] = a;
    return res;
}

FUNC_HIDDEN __m512d _mm512_broadcast_f64x2_sve512(__m128d a)
{
    __m512d res;
    res.vect_f128[0] = a;
    res.vect_f128[1] = a;
    res.vect_f256[1] = res.vect_f256[0];
    return res;
}

FUNC_HIDDEN __m512d _mm512_broadcast_f64x4_sve512(__m256d a)
{
    __m512d res;
    res.vect_f256[0] = a;
    res.vect_f256[1] = a;
    return res;
}

FUNC_HIDDEN __m512i _mm512_broadcast_i32x2_sve512(__m128i a)
{
    __m512i res;
    res.svect_s64 = svdup_n_s64(a.int64x2_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_broadcast_i32x8_sve512(__m256i a)
{
    __m512i res;
    res.vect_i256[0] = a;
    res.vect_i256[1] = a;
    return res;
}

FUNC_HIDDEN __m512i _mm512_broadcast_i64x2_sve512(__m128i a)
{
    __m512i res;
    res.vect_i128[0] = a;
    res.vect_i128[1] = a;
    res.vect_i256[1] = res.vect_i256[0];
    return res;
}

FUNC_HIDDEN __m512i _mm512_broadcastb_epi8_sve512(__m128i a)
{
    __m512i res;
    res.svect_s8 = svdup_n_s8(a.int8x16_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_broadcastd_epi32_sve512(__m128i a)
{
    __m512i res;
    res.svect_s32 = svdup_n_s32(a.int32x4_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_broadcastq_epi64_sve512(__m128i a)
{
    __m512i res;
    res.svect_s64 = svdup_n_s64(a.int64x2_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_broadcastsd_pd_sve512(__m128d a)
{
    __m512d res;
    res.svect_f64 = svdup_n_f64(a.float64x2_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_broadcastss_ps_sve512(__m128 a)
{
    __m512 res;
    res.svect_f32 = svdup_n_f32(a.float32x4_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_broadcastw_epi16_sve512(__m128i a)
{
    __m512i res;
    res.svect_s16 = svdup_n_s16(a.int16x8_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_broadcastmb_epi64_sve512(__mmask8 k)
{
    __m512i res;
    res.svect_s64 = svdup_n_s64((int64_t)k);
    return res;
}

FUNC_HIDDEN __m512i _mm512_broadcastmw_epi32_sve512(__mmask16 k)
{
    __m512i res;
    res.svect_s32 = svdup_n_s32((int32_t)k);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_broadcastb_epi8_sve512(__m512i src, __mmask64 k, __m128i a)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svdup_n_s8_m(src.svect_s8, pt.pg, a.int8x16_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_broadcastd_epi32_sve512(__m512i src, __mmask16 k, __m128i a)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svdup_n_s32_m(src.svect_s32, pg, a.int32x4_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_broadcast_f32x2_sve512(__m512 src, __mmask16 k, __m128 a)
{
    __m512 res;
    float32_t f0 = vgetq_lane_f32(a.vect_f32, 0);
    float32_t f1 = vgetq_lane_f32(a.vect_f32, 1);
    res.svect_f32 = svdupq_n_f32(f0, f1, f0, f1);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_broadcast_f32x4_sve512(__m512 src, __mmask16 k, __m128 a)
{
    __m512 res;
    res.svect_f32 = svld1rq_f32(svptrue_pat_b32(SV_VL16), a.float32x4_ptr);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_broadcast_f32x8_sve512(__m512 src, __mmask16 k, __m256 a)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.vect_f256[0] = a;
    res.vect_f256[1] = a;
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_broadcast_f64x2_sve512(__m512d src, __mmask8 k, __m128d a)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svld1rq_f64(svptrue_pat_b64(SV_VL8), a.float64x2_ptr);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_broadcast_f64x4_sve512(__m512d src, __mmask8 k, __m256d a)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.vect_f256[0] = a;
    res.vect_f256[1] = a;
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_broadcast_i32x2_sve512(__m512i src, __mmask16 k, __m128i a)
{
    __m512i res;
    res.svect_s32 = svdupq_n_s32(a.int32x4_ptr[0], a.int32x4_ptr[1], a.int32x4_ptr[0], a.int32x4_ptr[1]);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_broadcast_i32x4_sve512(__m512i src, __mmask16 k, __m128i a)
{
    __m512i res;
    res.svect_s32 = svld1rq_s32(svptrue_pat_b32(SV_VL16), a.int32x4_ptr);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_broadcast_i32x8_sve512(__m512i src, __mmask16 k, __m256i a)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.vect_i256[0] = a;
    res.vect_i256[1] = a;
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_broadcast_i64x2_sve512(__m512i src, __mmask8 k, __m128i a)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svld1rq_s64(svptrue_pat_b64(SV_VL8), a.int64x2_ptr);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_broadcast_i64x4_sve512(__m512i src, __mmask8 k, __m256i a)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.vect_i256[0] = a;
    res.vect_i256[1] = a;
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_broadcastq_epi64_sve512(__m512i src, __mmask8 k, __m128i a)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svdup_n_s64_m(src.svect_s64, pg, a.int64x2_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_broadcastsd_pd_sve512(__m512d src, __mmask8 k, __m128d a)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svdup_n_f64_m(src.svect_f64 ,pg, a.float64x2_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_broadcastss_ps_sve512(__m512 src, __mmask16 k, __m128 a)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svdup_n_f32_m(src.svect_f32 ,pg, a.float32x4_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_broadcastw_epi16_sve512(__m512i src, __mmask32 k, __m128i a)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svdup_n_s16_m(src.svect_s16 ,pg, a.int16x8_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_broadcastb_epi8_sve512(__mmask64 k, __m128i a)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svdup_n_s8_z(pt.pg, a.int8x16_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_broadcastd_epi32_sve512(__mmask16 k, __m128i a)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svdup_n_s32_z(pg, a.int32x4_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_broadcast_f32x2_sve512(__mmask16 k, __m128 a)
{
    __m512 res;
    float32_t f0 = vgetq_lane_f32(a.vect_f32, 0);
    float32_t f1 = vgetq_lane_f32(a.vect_f32, 1);
    res.svect_f32 = svdupq_n_f32(f0, f1, f0, f1);
    spred pg = _mm512_mask16_to_pred_b32(~k);
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, 0);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_broadcast_f32x4_sve512(__mmask16 k, __m128 a)
{
    __m512 res;
    res.svect_f32 = svld1rq_f32(svptrue_pat_b32(SV_VL16), a.float32x4_ptr);
    spred pg = _mm512_mask16_to_pred_b32(~k);
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, 0);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_broadcast_f32x8_sve512(__mmask16 k, __m256 a)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(~k);
    res.vect_f256[0] = a;
    res.vect_f256[1] = a;
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, 0);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_broadcast_f64x2_sve512(__mmask8 k, __m128d a)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(~k);
    res.svect_f64 = svld1rq_f64(svptrue_pat_b64(SV_VL8), a.float64x2_ptr);
    res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, 0);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_broadcast_f64x4_sve512(__mmask8 k, __m256d a)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(~k);
    res.vect_f256[0] = a;
    res.vect_f256[1] = a;
    res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_broadcast_i32x2_sve512(__mmask16 k, __m128i a)
{
    __m512i res;
    res.svect_s32 = svdupq_n_s32(a.int32x4_ptr[0], a.int32x4_ptr[1], a.int32x4_ptr[0], a.int32x4_ptr[1]);
    spred pg = _mm512_mask16_to_pred_b32(~k);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_broadcast_i32x4_sve512(__mmask16 k, __m128i a)
{
    __m512i res;
    res.svect_s32 = svld1rq_s32(svptrue_pat_b32(SV_VL16), a.int32x4_ptr);
    spred pg = _mm512_mask16_to_pred_b32(~k);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_broadcast_i32x8_sve512(__mmask16 k, __m256i a)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(~k);
    res.vect_i256[0] = a;
    res.vect_i256[1] = a;
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_broadcast_i64x2_sve512(__mmask8 k, __m128i a)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(~k);
    res.svect_s64 = svld1rq_s64(svptrue_pat_b64(SV_VL8), a.int64x2_ptr);
    res.svect_s64 = svdup_n_s64_m(res.svect_s64, pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_broadcast_i64x4_sve512(__mmask8 k, __m256i a)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(~k);
    res.vect_i256[0] = a;
    res.vect_i256[1] = a;
    res.svect_s64 = svdup_n_s64_m(res.svect_s64, pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_broadcastq_epi64_sve512(__mmask8 k, __m128i a)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svdup_n_s64_z(pg, a.int64x2_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_broadcastsd_pd_sve512(__mmask8 k, __m128d a)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svdup_n_f64_z(pg, a.float64x2_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_broadcastss_ps_sve512(__mmask16 k, __m128 a)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svdup_n_f32_z(pg, a.float32x4_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_broadcastw_epi16_sve512(__mmask32 k, __m128i a)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svdup_n_s16_z(pg, a.int16x8_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_castps_si512_sve512(__m512 a)
{
    __m512i res;
    res.svect_s32 = svreinterpret_s32(a.svect_f32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_castpd_si512_sve512(__m512d a)
{
    __m512i res;
    res.svect_s32 = svreinterpret_s32(a.svect_f64);
    return res;
}

FUNC_HIDDEN __m512h _mm512_castpd_ph_sve512(__m512d a)
{
    __m512h res;
    res.svect_f16 = svreinterpret_f16(a.svect_f64);
    return res;
}

FUNC_HIDDEN __m512h _mm512_castph128_ph512_sve512(__m128h a)
{
    __m512h res = {0};
    res.vect_f128h[0] = a;
    return res;
}

FUNC_HIDDEN __m512h _mm512_castph256_ph512_sve512(__m256h a)
{
    __m512h res = {0};
    res.vect_f256h[0] = a;
    return res;
}

FUNC_HIDDEN __m128h _mm512_castph512_ph128_sve512(__m512h a)
{
    return a.vect_f128h[0];
}

FUNC_HIDDEN __m256h _mm512_castph512_ph256_sve512(__m512h a)
{
    return a.vect_f256h[0];
}

FUNC_HIDDEN __m512d _mm512_castph_pd_sve512(__m512h a)
{
    __m512d res;
    res.svect_f64 = svreinterpret_f64(a.svect_f16);
    return res;
}

FUNC_HIDDEN __m512 _mm512_castph_ps_sve512(__m512h a)
{
    __m512 res;
    res.svect_f32 = svreinterpret_f32(a.svect_f16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_castph_si512_sve512(__m512h a)
{
    __m512i res;
    res.svect_s16 = svreinterpret_s16(a.svect_f16);
    return res;
}

FUNC_HIDDEN __m512h _mm512_castps_ph_sve512(__m512 a)
{
    __m512h res;
    res.svect_f16 = svreinterpret_f16(a.svect_f32);
    return res;
}

FUNC_HIDDEN __m512h _mm512_castsi512_ph_sve512(__m512i a)
{
    __m512h res;
    res.svect_f16 = svreinterpret_f16(a.svect_s16);
    return res;
}

FUNC_HIDDEN __m512d _mm512_castsi512_pd_sve512(__m512i a)
{
    __m512d res;
    res.svect_f64 = svreinterpret_f64(a.svect_s64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_castsi512_ps_sve512(__m512i a)
{
    __m512 res;
    res.svect_f32 = svreinterpret_f32(a.svect_s32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_ceil_pd_sve512(__m512d a)
{
    __m512d res;
    res.svect_f64 = svrintp_f64_x(svptrue_pat_b64(SV_VL8), a.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_ceil_ps_sve512(__m512 a)
{
    __m512 res;
    res.svect_f32 = svrintp_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32);
    return res;
}

FUNC_HIDDEN const FuncList512CmpPd g_FuncList512CmpPd[32] = {
    {_CMP_EQ_OQ, _sve_cmp_eq_oq_pd}, {_CMP_LT_OS, _sve_cmp_lt_os_pd}, {_CMP_LE_OS, _sve_cmp_le_os_pd},
    {_CMP_UNORD_Q, _sve_cmp_unord_q_pd}, {_CMP_NEQ_UQ, _sve_cmp_neq_uq_pd}, {_CMP_NLT_US, _sve_cmp_nlt_us_pd},
    {_CMP_NLE_US, _sve_cmp_nle_us_pd}, {_CMP_ORD_Q, _sve_cmp_ord_q_pd}, {_CMP_EQ_UQ, _sve_cmp_eq_uq_pd},
    {_CMP_NGE_US, _sve_cmp_nge_us_pd}, {_CMP_NGT_US, _sve_cmp_ngt_us_pd}, {_CMP_FALSE_OQ, _sve_cmp_false_oq_pd},
    {_CMP_NEQ_OQ, _sve_cmp_neq_oq_pd}, {_CMP_GE_OS, _sve_cmp_ge_os_pd}, {_CMP_GT_OS, _sve_cmp_gt_os_pd},
    {_CMP_TRUE_UQ, _sve_cmp_true_uq_pd}, {_CMP_EQ_OS, _sve_cmp_eq_os_pd}, {_CMP_LT_OQ, _sve_cmp_lt_oq_pd},
    {_CMP_LE_OQ, _sve_cmp_le_oq_pd}, {_CMP_UNORD_S, _sve_cmp_unord_s_pd}, {_CMP_NEQ_US, _sve_cmp_neq_us_pd},
    {_CMP_NLT_UQ, _sve_cmp_nlt_uq_pd}, {_CMP_NLE_UQ, _sve_cmp_nle_uq_pd}, {_CMP_ORD_S, _sve_cmp_ord_s_pd},
    {_CMP_EQ_US, _sve_cmp_eq_us_pd}, {_CMP_NGE_UQ, _sve_cmp_nge_uq_pd}, {_CMP_NGT_UQ, _sve_cmp_ngt_uq_pd},
    {_CMP_FALSE_OS, _sve_cmp_false_os_pd}, {_CMP_NEQ_OS, _sve_cmp_neq_os_pd}, {_CMP_GE_OQ, _sve_cmp_ge_oq_pd},
    {_CMP_GT_OQ, _sve_cmp_gt_oq_pd}, {_CMP_TRUE_US, _sve_cmp_true_us_pd}
};

FUNC_HIDDEN const FuncList512CmpPs g_FuncList512CmpPs[32] = {
    {_CMP_EQ_OQ, _sve_cmp_eq_oq_ps}, {_CMP_LT_OS, _sve_cmp_lt_os_ps}, {_CMP_LE_OS, _sve_cmp_le_os_ps},
    {_CMP_UNORD_Q, _sve_cmp_unord_q_ps}, {_CMP_NEQ_UQ, _sve_cmp_neq_uq_ps}, {_CMP_NLT_US, _sve_cmp_nlt_us_ps},
    {_CMP_NLE_US, _sve_cmp_nle_us_ps}, {_CMP_ORD_Q, _sve_cmp_ord_q_ps}, {_CMP_EQ_UQ, _sve_cmp_eq_uq_ps},
    {_CMP_NGE_US, _sve_cmp_nge_us_ps}, {_CMP_NGT_US, _sve_cmp_ngt_us_ps}, {_CMP_FALSE_OQ, _sve_cmp_false_oq_ps},
    {_CMP_NEQ_OQ, _sve_cmp_neq_oq_ps}, {_CMP_GE_OS, _sve_cmp_ge_os_ps}, {_CMP_GT_OS, _sve_cmp_gt_os_ps},
    {_CMP_TRUE_UQ, _sve_cmp_true_uq_ps}, {_CMP_EQ_OS, _sve_cmp_eq_os_ps}, {_CMP_LT_OQ, _sve_cmp_lt_oq_ps},
    {_CMP_LE_OQ, _sve_cmp_le_oq_ps}, {_CMP_UNORD_S, _sve_cmp_unord_s_ps}, {_CMP_NEQ_US, _sve_cmp_neq_us_ps},
    {_CMP_NLT_UQ, _sve_cmp_nlt_uq_ps}, {_CMP_NLE_UQ, _sve_cmp_nle_uq_ps}, {_CMP_ORD_S, _sve_cmp_ord_s_ps},
    {_CMP_EQ_US, _sve_cmp_eq_us_ps}, {_CMP_NGE_UQ, _sve_cmp_nge_uq_ps}, {_CMP_NGT_UQ, _sve_cmp_ngt_uq_ps},
    {_CMP_FALSE_OS, _sve_cmp_false_os_ps}, {_CMP_NEQ_OS, _sve_cmp_neq_os_ps}, {_CMP_GE_OQ, _sve_cmp_ge_oq_ps},
    {_CMP_GT_OQ, _sve_cmp_gt_oq_ps}, {_CMP_TRUE_US, _sve_cmp_true_us_ps}
};

FUNC_HIDDEN __mmask64 _mm512_cmp_epi8_mask_sve512(__m512i a, __m512i b, const int imm8)
{
    spredt pt;
    pt.mask = 0;
    switch (imm8) {
        case _MM_CMPINT_EQ:
            pt.pg = svcmpeq_s8(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
            break;
        case _MM_CMPINT_LT:
            pt.pg = svcmplt_s8(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
            break;
        case _MM_CMPINT_LE:
            pt.pg = svcmple_s8(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
            break;
        case _MM_CMPINT_FALSE:
            pt.pg = svpfalse();
            break;
        case _MM_CMPINT_NE:
            pt.pg = svcmpne_s8(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
            break;
        case _MM_CMPINT_NLT:
            pt.pg = svcmpge_s8(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
            break;
        case _MM_CMPINT_NLE:
            pt.pg = svcmpgt_s8(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
            break;
        case _MM_CMPINT_TRUE:
        default:
            pt.pg = svptrue_pat_b8(SV_VL64);
            break;
    }
    return pt.mask;
}

FUNC_HIDDEN __mmask32 _mm512_cmp_epi16_mask_sve512(__m512i a, __m512i b, const int imm8)
{
    spred pg;
    switch (imm8) {
        case _MM_CMPINT_EQ:
            pg = svcmpeq_s16(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
            break;
        case _MM_CMPINT_LT:
            pg = svcmplt_s16(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
            break;
        case _MM_CMPINT_LE:
            pg = svcmple_s16(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
            break;
        case _MM_CMPINT_FALSE:
            pg = svpfalse();
            break;
        case _MM_CMPINT_NE:
            pg = svcmpne_s16(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
            break;
        case _MM_CMPINT_NLT:
            pg = svcmpge_s16(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
            break;
        case _MM_CMPINT_NLE:
            pg = svcmpgt_s16(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
            break;
        case _MM_CMPINT_TRUE:
        default:
            pg = svptrue_pat_b16(SV_VL32);
            break;
    }
    return _mm512_pred_b16_to_mask32(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmp_epi32_mask_sve512(__m512i a, __m512i b, _MM_CMPINT_ENUM imm8)
{
    spred pg;
    switch (imm8) {
        case _MM_CMPINT_EQ:
            pg = svcmpeq_s32(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
            break;
        case _MM_CMPINT_LT:
            pg = svcmplt_s32(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
            break;
        case _MM_CMPINT_LE:
            pg = svcmple_s32(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
            break;
        case _MM_CMPINT_FALSE:
            pg = svpfalse();
            break;
        case _MM_CMPINT_NE:
            pg = svcmpne_s32(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
            break;
        case _MM_CMPINT_NLT:
            pg = svcmpge_s32(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
            break;
        case _MM_CMPINT_NLE:
            pg = svcmpgt_s32(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
            break;
        case _MM_CMPINT_TRUE:
        default:
            pg = svptrue_pat_b32(SV_VL16);
            break;
    }
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_cmp_epi64_mask_sve512(__m512i a, __m512i b, _MM_CMPINT_ENUM imm8)
{
    spred pg;
    switch (imm8) {
        case _MM_CMPINT_EQ:
            pg = svcmpeq_s64(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
            break;
        case _MM_CMPINT_LT:
            pg = svcmplt_s64(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
            break;
        case _MM_CMPINT_LE:
            pg = svcmple_s64(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
            break;
        case _MM_CMPINT_FALSE:
            pg = svpfalse();
            break;
        case _MM_CMPINT_NE:
            pg = svcmpne_s64(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
            break;
        case _MM_CMPINT_NLT:
            pg = svcmpge_s64(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
            break;
        case _MM_CMPINT_NLE:
            pg = svcmpgt_s64(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
            break;
        case _MM_CMPINT_TRUE:
        default:
            pg = svptrue_pat_b64(SV_VL8);
            break;
    }
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask64 _mm512_cmp_epu8_mask_sve512(__m512i a, __m512i b, const int imm8)
{
    spredt pt;
    switch (imm8) {
        case _MM_CMPINT_EQ:
            pt.pg = svcmpeq_u8(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
            break;
        case _MM_CMPINT_LT:
            pt.pg = svcmplt_u8(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
            break;
        case _MM_CMPINT_LE:
            pt.pg = svcmple_u8(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
            break;
        case _MM_CMPINT_FALSE:
            pt.pg = svpfalse();
            break;
        case _MM_CMPINT_NE:
            pt.pg = svcmpne_u8(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
            break;
        case _MM_CMPINT_NLT:
            pt.pg = svcmpge_u8(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
            break;
        case _MM_CMPINT_NLE:
            pt.pg = svcmpgt_u8(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
            break;
        case _MM_CMPINT_TRUE:
        default:
            pt.pg = svptrue_pat_b8(SV_VL64);
            break;
    }
    return pt.mask;
}

FUNC_HIDDEN __mmask32 _mm512_cmp_epu16_mask_sve512(__m512i a, __m512i b, const int imm8)
{
    spred pg;
    switch (imm8) {
        case _MM_CMPINT_EQ:
            pg = svcmpeq_u16(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
            break;
        case _MM_CMPINT_LT:
            pg = svcmplt_u16(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
            break;
        case _MM_CMPINT_LE:
            pg = svcmple_u16(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
            break;
        case _MM_CMPINT_FALSE:
            pg = svpfalse();
            break;
        case _MM_CMPINT_NE:
            pg = svcmpne_u16(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
            break;
        case _MM_CMPINT_NLT:
            pg = svcmpge_u16(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
            break;
        case _MM_CMPINT_NLE:
            pg = svcmpgt_u16(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
            break;
        case _MM_CMPINT_TRUE:
        default:
            pg = svptrue_pat_b16(SV_VL32);
            break;
    }
    return _mm512_pred_b16_to_mask32(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmp_epu32_mask_sve512(__m512i a, __m512i b, _MM_CMPINT_ENUM imm8)
{
    spred pg;
    switch (imm8) {
        case _MM_CMPINT_EQ:
            pg = svcmpeq_u32(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
            break;
        case _MM_CMPINT_LT:
            pg = svcmplt_u32(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
            break;
        case _MM_CMPINT_LE:
            pg = svcmple_u32(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
            break;
        case _MM_CMPINT_FALSE:
            pg = svpfalse();
            break;
        case _MM_CMPINT_NE:
            pg = svcmpne_u32(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
            break;
        case _MM_CMPINT_NLT:
            pg = svcmpge_u32(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
            break;
        case _MM_CMPINT_NLE:
            pg = svcmpgt_u32(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
            break;
        case _MM_CMPINT_TRUE:
        default:
            pg = svptrue_pat_b32(SV_VL16);
            break;
    }
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_cmp_epu64_mask_sve512(__m512i a, __m512i b, _MM_CMPINT_ENUM imm8)
{
    spred pg;
    switch (imm8) {
        case _MM_CMPINT_EQ:
            pg = svcmpeq_u64(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
            break;
        case _MM_CMPINT_LT:
            pg = svcmplt_u64(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
            break;
        case _MM_CMPINT_LE:
            pg = svcmple_u64(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
            break;
        case _MM_CMPINT_FALSE:
            pg = svpfalse();
            break;
        case _MM_CMPINT_NE:
            pg = svcmpne_u64(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
            break;
        case _MM_CMPINT_NLT:
            pg = svcmpge_u64(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
            break;
        case _MM_CMPINT_NLE:
            pg = svcmpgt_u64(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
            break;
        case _MM_CMPINT_TRUE:
        default:
            pg = svptrue_pat_b64(SV_VL8);
            break;
    }
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask8 _mm512_cmp_pd_mask_sve512(__m512d a, __m512d b, const int imm8)
{
    spred pg = g_FuncList512CmpPd[imm8 & 0x1f].cmpFun(a.svect_f64, b.svect_f64, svptrue_pat_b64(SV_VL8));
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmp_ps_mask_sve512(__m512 a, __m512 b, const int imm8)
{
    spred pg = g_FuncList512CmpPs[imm8 & 0x1f].cmpFun(a.svect_f32, b.svect_f32, svptrue_pat_b32(SV_VL16));
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_cmp_round_pd_mask_sve512(__m512d a, __m512d b, const int imm8, const int sae)
{
    UNUSED(sae);
    spred pg = g_FuncList512CmpPd[imm8 & 0x1f].cmpFun(a.svect_f64, b.svect_f64, svptrue_pat_b64(SV_VL8));
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmp_round_ps_mask_sve512(__m512 a, __m512 b, const int imm8, const int sae)
{
    UNUSED(sae);
    spred pg = g_FuncList512CmpPs[imm8 & 0x1f].cmpFun(a.svect_f32, b.svect_f32, svptrue_pat_b32(SV_VL16));
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmp_epi8_mask_sve512(__mmask64 k1, __m512i a, __m512i b, const int imm8)
{
    return _mm512_cmp_epi8_mask(a, b, imm8 & 0x7) & k1;
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmp_epi16_mask_sve512(__mmask32 k1, __m512i a, __m512i b, const int imm8)
{
    return _mm512_cmp_epi16_mask(a, b, imm8 & 0x7) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmp_epi32_mask_sve512(__mmask16 k1, __m512i a, __m512i b, _MM_CMPINT_ENUM imm8)
{
    return _mm512_cmp_epi32_mask(a, b, imm8) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmp_epi64_mask_sve512(__mmask8 k1, __m512i a, __m512i b, _MM_CMPINT_ENUM imm8)
{
    return _mm512_cmp_epi64_mask(a, b, imm8) & k1;
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmp_epu8_mask_sve512(__mmask64 k1, __m512i a, __m512i b, const int imm8)
{
    return _mm512_cmp_epu8_mask(a, b, imm8 & 0x7) & k1;
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmp_epu16_mask_sve512(__mmask32 k1, __m512i a, __m512i b, const int imm8)
{
    return _mm512_cmp_epu16_mask(a, b, imm8 & 0x7) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmp_epu32_mask_sve512(__mmask16 k1, __m512i a, __m512i b, _MM_CMPINT_ENUM imm8)
{
    return _mm512_cmp_epu32_mask(a, b, imm8) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmp_epu64_mask_sve512(__mmask8 k1, __m512i a, __m512i b, _MM_CMPINT_ENUM imm8)
{
    return _mm512_cmp_epu64_mask(a, b, imm8) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmp_ps_mask_sve512(__mmask16 k1, __m512 a, __m512 b, const int imm8)
{
    spred pg = g_FuncList512CmpPs[imm8 & 0x1f].cmpFun(a.svect_f32, b.svect_f32, svptrue_pat_b32(SV_VL16));
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmp_pd_mask_sve512(__mmask8 k1, __m512d a, __m512d b, const int imm8)
{
    spred pg = g_FuncList512CmpPd[imm8 & 0x1f].cmpFun(a.svect_f64, b.svect_f64, svptrue_pat_b64(SV_VL8));
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmp_round_ps_mask_sve512(__mmask16 k1, __m512 a, __m512 b, const int imm8, const int sae)
{
    UNUSED(sae);
    spred pg = g_FuncList512CmpPs[imm8 & 0x1f].cmpFun(a.svect_f32, b.svect_f32, svptrue_pat_b32(SV_VL16));
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask64 _mm512_cmpeq_epi8_mask_sve512(__m512i a, __m512i b)
{
    spredt res;
    res.pg = svcmpeq_s8(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
    return res.mask;
}

FUNC_HIDDEN __mmask32 _mm512_cmpeq_epi16_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpeq_s16(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    return _mm512_pred_b16_to_mask32(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmpeq_epi32_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpeq_s32(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_cmpeq_epi64_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpeq_s64(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask64 _mm512_cmpeq_epu8_mask_sve512(__m512i a, __m512i b)
{
    spredt pt;
    pt.pg = svcmpeq_u8(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
    return pt.mask;
}

FUNC_HIDDEN __mmask32 _mm512_cmpeq_epu16_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpeq_u16(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
    return _mm512_pred_b16_to_mask32(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmpeq_epu32_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpeq_u32(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_cmpeq_epu64_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpeq_u64(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmpeq_ps_mask_sve512(__m512 a, __m512 b)
{
    spred pg;
    pg = svcmpeq_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_cmpeq_pd_mask_sve512(__m512d a, __m512d b)
{
    spred pg;
    pg = svcmpeq_f64(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmpeq_epi8_mask_sve512(__mmask64 k1, __m512i a, __m512i b)
{
    spredt pt;
    pt.pg = svcmpeq_s8(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
    return pt.mask & k1;
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmpeq_epi16_mask_sve512(__mmask32 k1, __m512i a, __m512i b)
{
    spred pg = svcmpeq_s16(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    return _mm512_pred_b16_to_mask32(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpeq_epi32_mask_sve512(__mmask16 k1, __m512i a, __m512i b)
{
    spred pg = svcmpeq_s32(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpeq_epi64_mask_sve512(__mmask8 k1, __m512i a, __m512i b)
{
    spred pg = svcmpeq_s64(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmpeq_epu8_mask_sve512(__mmask64 k1, __m512i a, __m512i b)
{
    spredt pt;
    pt.pg = svcmpeq_u8(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
    return pt.mask & k1;
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmpeq_epu16_mask_sve512(__mmask32 k1, __m512i a, __m512i b)
{
    spred pg = svcmpeq_u16(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
    return _mm512_pred_b16_to_mask32(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpeq_epu32_mask_sve512(__mmask16 k1, __m512i a, __m512i b)
{
    spred pg = svcmpeq_u32(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpeq_epu64_mask_sve512(__mmask8 k1, __m512i a, __m512i b)
{
    spred pg = svcmpeq_u64(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpeq_ps_mask_sve512(__mmask16 k1, __m512 a, __m512 b)
{
    spred pg = svcmpeq_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpeq_pd_mask_sve512(__mmask8 k1, __m512d a, __m512d b)
{
    spred pg = svcmpeq_f64(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask64 _mm512_cmpge_epi8_mask_sve512(__m512i a, __m512i b)
{
    spredt res;
    res.pg = svcmpge_s8(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
    return res.mask;
}

FUNC_HIDDEN __mmask32 _mm512_cmpge_epi16_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpge_s16(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    return _mm512_pred_b16_to_mask32(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmpge_epi32_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpge_s32(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_cmpge_epi64_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpge_s64(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask64 _mm512_cmpge_epu8_mask_sve512(__m512i a, __m512i b)
{
    spredt pt;
    pt.pg = svcmpge_u8(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
    return pt.mask;
}

FUNC_HIDDEN __mmask32 _mm512_cmpge_epu16_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpge_u16(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
    return _mm512_pred_b16_to_mask32(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmpge_epu32_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpge_u32(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_cmpge_epu64_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpge_u64(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmpge_epi8_mask_sve512(__mmask64 k1, __m512i a, __m512i b)
{
    spredt pt;
    pt.pg = svcmpge_s8(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
    return pt.mask & k1;
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmpge_epi16_mask_sve512(__mmask32 k1, __m512i a, __m512i b)
{
    spred pg = svcmpge_s16(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    return _mm512_pred_b16_to_mask32(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpge_epi32_mask_sve512(__mmask16 k1, __m512i a, __m512i b)
{
    spred pg = svcmpge_s32(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpge_epi64_mask_sve512(__mmask8 k1, __m512i a, __m512i b)
{
    spred pg = svcmpge_s64(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmpge_epu8_mask_sve512(__mmask64 k1, __m512i a, __m512i b)
{
    spredt pt;
    pt.pg = svcmpge_u8(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
    return pt.mask & k1;
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmpge_epu16_mask_sve512(__mmask32 k1, __m512i a, __m512i b)
{
    spred pg = svcmpge_u16(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
    return _mm512_pred_b16_to_mask32(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpge_epu32_mask_sve512(__mmask16 k1, __m512i a, __m512i b)
{
    spred pg = svcmpge_u32(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpge_epu64_mask_sve512(__mmask8 k1, __m512i a, __m512i b)
{
    spred pg = svcmpge_u64(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask64 _mm512_cmpgt_epi8_mask_sve512(__m512i a, __m512i b)
{
    spredt res;
    res.pg = svcmpgt_s8(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
    return res.mask;
}

FUNC_HIDDEN __mmask32 _mm512_cmpgt_epi16_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpgt_s16(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    return _mm512_pred_b16_to_mask32(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmpgt_epi32_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpgt_s32(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_cmpgt_epi64_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpgt_s64(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask64 _mm512_cmpgt_epu8_mask_sve512(__m512i a, __m512i b)
{
    spredt pt;
    pt.pg = svcmpgt_u8(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
    return pt.mask;
}

FUNC_HIDDEN __mmask32 _mm512_cmpgt_epu16_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpgt_u16(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
    return _mm512_pred_b16_to_mask32(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmpgt_epu32_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpgt_u32(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_cmpgt_epu64_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpgt_u64(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmpgt_epi8_mask_sve512(__mmask64 k1, __m512i a, __m512i b)
{
    spredt pt;
    pt.pg = svcmpgt_s8(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
    return pt.mask & k1;
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmpgt_epi16_mask_sve512(__mmask32 k1, __m512i a, __m512i b)
{
    spred pg = svcmpgt_s16(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    return _mm512_pred_b16_to_mask32(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpgt_epi32_mask_sve512(__mmask16 k1, __m512i a, __m512i b)
{
    spred pg = svcmpgt_s32(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpgt_epi64_mask_sve512(__mmask8 k1, __m512i a, __m512i b)
{
    spred pg = svcmpgt_s64(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmpgt_epu8_mask_sve512(__mmask64 k1, __m512i a, __m512i b)
{
    spredt pt;
    pt.pg = svcmpgt_u8(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
    return pt.mask & k1;
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmpgt_epu16_mask_sve512(__mmask32 k1, __m512i a, __m512i b)
{
    spred pg = svcmpgt_u16(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
    return _mm512_pred_b16_to_mask32(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpgt_epu32_mask_sve512(__mmask16 k1, __m512i a, __m512i b)
{
    spred pg = svcmpgt_u32(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpgt_epu64_mask_sve512(__mmask8 k1, __m512i a, __m512i b)
{
    spred pg = svcmpgt_u64(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask64 _mm512_cmple_epi8_mask_sve512(__m512i a, __m512i b)
{
    spredt res;
    res.pg = svcmple_s8(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
    return res.mask;
}

FUNC_HIDDEN __mmask32 _mm512_cmple_epi16_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmple_s16(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    return _mm512_pred_b16_to_mask32(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmple_epi32_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmple_s32(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_cmple_epi64_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmple_s64(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask64 _mm512_cmple_epu8_mask_sve512(__m512i a, __m512i b)
{
    spredt pt;
    pt.pg = svcmple_u8(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
    return pt.mask;
}

FUNC_HIDDEN __mmask32 _mm512_cmple_epu16_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmple_u16(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
    return _mm512_pred_b16_to_mask32(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmple_epu32_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmple_u32(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_cmple_epu64_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmple_u64(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmple_ps_mask_sve512(__m512 a, __m512 b)
{
    spred pg;
    pg = svcmple_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_cmple_pd_mask_sve512(__m512d a, __m512d b)
{
    spred pg;
    pg = svcmple_f64(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmple_epi8_mask_sve512(__mmask64 k1, __m512i a, __m512i b)
{
    spredt pt;
    pt.pg = svcmple_s8(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
    return pt.mask & k1;
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmple_epi16_mask_sve512(__mmask32 k1, __m512i a, __m512i b)
{
    spred pg = svcmple_s16(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    return _mm512_pred_b16_to_mask32(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmple_epi32_mask_sve512(__mmask16 k1, __m512i a, __m512i b)
{
    spred pg = svcmple_s32(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmple_epi64_mask_sve512(__mmask8 k1, __m512i a, __m512i b)
{
    spred pg = svcmple_s64(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmple_epu8_mask_sve512(__mmask64 k1, __m512i a, __m512i b)
{
    spredt pt;
    pt.pg = svcmple_u8(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
    return pt.mask & k1;
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmple_epu16_mask_sve512(__mmask32 k1, __m512i a, __m512i b)
{
    spred pg = svcmple_u16(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
    return _mm512_pred_b16_to_mask32(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmple_epu32_mask_sve512(__mmask16 k1, __m512i a, __m512i b)
{
    spred pg = svcmple_u32(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmple_epu64_mask_sve512(__mmask8 k1, __m512i a, __m512i b)
{
    spred pg = svcmple_u64(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmple_ps_mask_sve512(__mmask16 k1, __m512 a, __m512 b)
{
    spred pg = svcmple_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmple_pd_mask_sve512(__mmask8 k1, __m512d a, __m512d b)
{
    spred pg = svcmple_f64(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask64 _mm512_cmplt_epi8_mask_sve512(__m512i a, __m512i b)
{
    spredt res;
    res.pg = svcmplt_s8(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
    return res.mask;
}

FUNC_HIDDEN __mmask32 _mm512_cmplt_epi16_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmplt_s16(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    return _mm512_pred_b16_to_mask32(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmplt_epi32_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmplt_s32(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_cmplt_epi64_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmplt_s64(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask64 _mm512_cmplt_epu8_mask_sve512(__m512i a, __m512i b)
{
    spredt pt;
    pt.pg = svcmplt_u8(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
    return pt.mask;
}

FUNC_HIDDEN __mmask32 _mm512_cmplt_epu16_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmplt_u16(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
    return _mm512_pred_b16_to_mask32(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmplt_epu32_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmplt_u32(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_cmplt_epu64_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmplt_u64(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmplt_ps_mask_sve512(__m512 a, __m512 b)
{
    spred pg;
    pg = svcmplt_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_cmplt_pd_mask_sve512(__m512d a, __m512d b)
{
    spred pg;
    pg = svcmplt_f64(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmplt_epi8_mask_sve512(__mmask64 k1, __m512i a, __m512i b)
{
    spredt pt;
    pt.pg = svcmplt_s8(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
    return pt.mask & k1;
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmplt_epi16_mask_sve512(__mmask32 k1, __m512i a, __m512i b)
{
    spred pg = svcmplt_s16(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    return _mm512_pred_b16_to_mask32(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmplt_epi32_mask_sve512(__mmask16 k1, __m512i a, __m512i b)
{
    spred pg = svcmplt_s32(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmplt_epi64_mask_sve512(__mmask8 k1, __m512i a, __m512i b)
{
    spred pg = svcmplt_s64(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmplt_epu8_mask_sve512(__mmask64 k1, __m512i a, __m512i b)
{
    spredt pt;
    pt.pg = svcmplt_u8(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
    return pt.mask & k1;
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmplt_epu16_mask_sve512(__mmask32 k1, __m512i a, __m512i b)
{
    spred pg = svcmplt_u16(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
    return _mm512_pred_b16_to_mask32(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmplt_epu32_mask_sve512(__mmask16 k1, __m512i a, __m512i b)
{
    spred pg = svcmplt_u32(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmplt_epu64_mask_sve512(__mmask8 k1, __m512i a, __m512i b)
{
    spred pg = svcmplt_u64(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmplt_ps_mask_sve512(__mmask16 k1, __m512 a, __m512 b)
{
    spred pg = svcmplt_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmplt_pd_mask_sve512(__mmask8 k1, __m512d a, __m512d b)
{
    spred pg = svcmplt_f64(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask64 _mm512_cmpneq_epi8_mask_sve512(__m512i a, __m512i b)
{
    spredt res;
    res.pg = svcmpne_s8(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
    return res.mask;
}

FUNC_HIDDEN __mmask32 _mm512_cmpneq_epi16_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpne_s16(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    return _mm512_pred_b16_to_mask32(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmpneq_epi32_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpne_s32(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_cmpneq_epi64_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpne_s64(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask64 _mm512_cmpneq_epu8_mask_sve512(__m512i a, __m512i b)
{
    spredt pt;
    pt.pg = svcmpne_u8(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
    return pt.mask;
}

FUNC_HIDDEN __mmask32 _mm512_cmpneq_epu16_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpne_u16(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
    return _mm512_pred_b16_to_mask32(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmpneq_epu32_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpne_u32(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_cmpneq_epu64_mask_sve512(__m512i a, __m512i b)
{
    spred pg;
    pg = svcmpne_u64(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmpneq_ps_mask_sve512(__m512 a, __m512 b)
{
    spred pg;
    pg = svcmpne_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_cmpneq_pd_mask_sve512(__m512d a, __m512d b)
{
    spred pg;
    pg = svcmpne_f64(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmpneq_epi8_mask_sve512(__mmask64 k1, __m512i a, __m512i b)
{
    spredt pt;
    pt.pg = svcmpne_s8(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
    return pt.mask & k1;
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmpneq_epi16_mask_sve512(__mmask32 k1, __m512i a, __m512i b)
{
    spred pg = svcmpne_s16(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    return _mm512_pred_b16_to_mask32(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpneq_epi32_mask_sve512(__mmask16 k1, __m512i a, __m512i b)
{
    spred pg = svcmpne_s32(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpneq_epi64_mask_sve512(__mmask8 k1, __m512i a, __m512i b)
{
    spred pg = svcmpne_s64(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmpneq_epu8_mask_sve512(__mmask64 k1, __m512i a, __m512i b)
{
    spredt pt;
    pt.pg = svcmpne_u8(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
    return pt.mask & k1;
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmpneq_epu16_mask_sve512(__mmask32 k1, __m512i a, __m512i b)
{
    spred pg = svcmpne_u16(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
    return _mm512_pred_b16_to_mask32(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpneq_epu32_mask_sve512(__mmask16 k1, __m512i a, __m512i b)
{
    spred pg = svcmpne_u32(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpneq_epu64_mask_sve512(__mmask8 k1, __m512i a, __m512i b)
{
    spred pg = svcmpne_u64(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpneq_ps_mask_sve512(__mmask16 k1, __m512 a, __m512 b)
{
    spred pg = svcmpne_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpneq_pd_mask_sve512(__mmask8 k1, __m512d a, __m512d b)
{
    spred pg = svcmpne_f64(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_cmpnle_pd_mask_sve512(__m512d a, __m512d b)
{
    spred pg = svcmple_f64(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    return _mm512_pred_b64_to_mask8(svnot_b_z(svptrue_pat_b64(SV_VL8), pg));
}

FUNC_HIDDEN __mmask16 _mm512_cmpnle_ps_mask_sve512(__m512 a, __m512 b)
{
    spred pg = svcmple_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    return _mm512_pred_b32_to_mask16(svnot_b_z(svptrue_pat_b32(SV_VL16), pg));
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpnle_pd_mask_sve512(__mmask8 k1, __m512d a, __m512d b)
{
    spred pg = svnot_b_z(svptrue_pat_b64(SV_VL8), svcmple_f64(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64));
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpnle_ps_mask_sve512(__mmask16 k1, __m512 a, __m512 b)
{
    spred pg = svnot_b_z(svptrue_pat_b32(SV_VL16), svcmple_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32));
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_cmpnlt_pd_mask_sve512(__m512d a, __m512d b)
{
    spred pg = svcmplt_f64(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    return _mm512_pred_b64_to_mask8(svnot_b_z(svptrue_pat_b64(SV_VL8), pg));
}

FUNC_HIDDEN __mmask16 _mm512_cmpnlt_ps_mask_sve512(__m512 a, __m512 b)
{
    spred pg = svcmplt_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    return _mm512_pred_b32_to_mask16(svnot_b_z(svptrue_pat_b32(SV_VL16), pg));
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpnlt_pd_mask_sve512(__mmask8 k1, __m512d a, __m512d b)
{
    spred pg = svnot_b_z(svptrue_pat_b64(SV_VL8), svcmplt_f64(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64));
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpnlt_ps_mask_sve512(__mmask16 k1, __m512 a, __m512 b)
{
    spred pg = svnot_b_z(svptrue_pat_b32(SV_VL16), svcmplt_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32));
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_cmpord_pd_mask_sve512(__m512d a, __m512d b)
{
    spred pg = svcmpuo_f64(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    return _mm512_pred_b64_to_mask8(svnot_b_z(svptrue_pat_b64(SV_VL8), pg));
}

FUNC_HIDDEN __mmask16 _mm512_cmpord_ps_mask_sve512(__m512 a, __m512 b)
{
    spred pg = svcmpuo_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    return _mm512_pred_b32_to_mask16(svnot_b_z(svptrue_pat_b32(SV_VL16), pg));
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpord_pd_mask_sve512(__mmask8 k1, __m512d a, __m512d b)
{
    spred pg = svnot_b_z(svptrue_pat_b64(SV_VL8), svcmpuo_f64(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64));
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpord_ps_mask_sve512(__mmask16 k1, __m512 a, __m512 b)
{
    spred pg = svnot_b_z(svptrue_pat_b32(SV_VL16), svcmpuo_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32));
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_cmpunord_pd_mask_sve512(__m512d a, __m512d b)
{
    spred pg = svcmpuo_f64(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask16 _mm512_cmpunord_ps_mask_sve512(__m512 a, __m512 b)
{
    spred pg = svcmpuo_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpunord_pd_mask_sve512(__mmask8 k1, __m512d a, __m512d b)
{
    spred pg = svcmpuo_f64(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    return _mm512_pred_b64_to_mask8(pg) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpunord_ps_mask_sve512(__mmask16 k1, __m512 a, __m512 b)
{
    spred pg = svcmpuo_f32(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    return _mm512_pred_b32_to_mask16(pg) & k1;
}

FUNC_HIDDEN __m512h _mm512_cmul_pch_sve512(__m512h a, __m512h b)
{
    __m512h res;
    __m512h tmp;
    spred pg = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = svcmla_f16_x(pg, svdup_n_f16(-0.0), b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_x(pg, tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM270_ROTATION);
    return res;
}

FUNC_HIDDEN __m512h _mm512_cmul_round_pch_sve512(__m512h a, __m512h b, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m512h tmp;
    spred pg = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = svcmla_f16_x(pg, svdup_n_f16(-0.0), b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_x(pg, tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM270_ROTATION);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_conj_pch_sve512(__m512h a)
{
    __m512h res;
    spred pg = svdupq_n_b16(0, 1, 0, 1, 0, 1, 0, 1);
    res.svect_f16 = svmul_f16_m(pg, a.svect_f16, svdup_n_f16(-1.0));
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_compress_epi8_sve512(__m512i src, __mmask64 k, __m512i a)
{
    const int stage = 64;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src.svect_s8[count] = a.svect_s8[i];
            count++;
        }
    }
    return src;
}

FUNC_HIDDEN __m512i _mm512_mask_compress_epi16_sve512(__m512i src, __mmask32 k, __m512i a)
{
    const int stage = 32;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src.svect_s16[count] = a.svect_s16[i];
            count++;
        }
    }
    return src;
}

FUNC_HIDDEN __m512i _mm512_mask_compress_epi32_sve512(__m512i src, __mmask16 k, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    int num = svcntp_b32(svptrue_pat_b32(SV_VL16), pg);
    res.svect_s32 = svsel_s32(svwhilelt_b32_s32(0, num), svcompact_s32(pg, a.svect_s32), src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_compress_epi64_sve512(__m512i src, __mmask8 k, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    int num = svcntp_b64(svptrue_pat_b64(SV_VL8), pg);
    res.svect_s64 = svsel_s64(svwhilelt_b64_s32(0, num), svcompact_s64(pg, a.svect_s64), src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_compress_ps_sve512(__m512 src, __mmask16 k, __m512 a)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    int num = svcntp_b32(svptrue_pat_b32(SV_VL16), pg);
    res.svect_f32 = svsel_f32(svwhilelt_b32_s32(0, num), svcompact_f32(pg, a.svect_f32), src.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_compress_pd_sve512(__m512d src, __mmask8 k, __m512d a)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    int num = svcntp_b64(svptrue_pat_b64(SV_VL8), pg);
    res.svect_f64 = svsel_f64(svwhilelt_b64_s32(0, num), svcompact_f64(pg, a.svect_f64), src.svect_f64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_compress_epi8_sve512(__mmask64 k, __m512i a)
{
    __m512i res;
    const int stage = 64;
    int count = 0;
    int8_t src[64] = {0};
    int8_t buf[64];
    svst1_s8(svptrue_pat_b8(SV_VL64), buf, a.svect_s8);
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src[count++] = buf[i];
        }
    }
    res.svect_s8 = svld1_s8(svptrue_pat_b8(SV_VL64), src);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_compress_epi16_sve512(__mmask32 k, __m512i a)
{
    __m512i aLo, aHi, vIdx, res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    spred pgAll = svptrue_pat_b16(SV_VL32);
    spred pgLo = svzip1_b8(pg, svpfalse_b());
    spred pgHi = svzip2_b8(pg, svpfalse_b());
    aLo.svect_u32 = svunpklo_u32(a.svect_u16);
    aLo.svect_u32 = svcompact_u32(pgLo, aLo.svect_u32);
    aHi.svect_u32 = svunpkhi_u32(a.svect_u16);
    aHi.svect_u32 = svcompact_u32(pgHi, aHi.svect_u32);

    int off = svcntp_b32(svptrue_pat_b32(SV_VL16), pgLo);
    vIdx.svect_u16 = svadd_n_u16_m(sveor_b_z(pgAll, svwhilelt_b16_s32(0, off), pgAll),
        svindex_u16(0x0, 0x2), (0x10 - off) * 0x2);
    res.svect_s16 = svtbl2_s16(svcreate2_s16(aLo.svect_s16, aHi.svect_s16), vIdx.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_compress_epi32_sve512(__mmask16 k, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svcompact_s32(pg, a.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_compress_epi64_sve512(__mmask8 k, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svcompact_s64(pg, a.svect_s64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_compress_ps_sve512(__mmask16 k, __m512 a)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svcompact_f32(pg, a.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_compress_pd_sve512(__mmask8 k, __m512d a)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svcompact_f64(pg, a.svect_f64);
    return res;
}

FUNC_HIDDEN void _mm512_mask_compressstoreu_epi32_sve512(void *base_addr, __mmask16 k, __m512i a)
{
    spred pg = _mm512_mask16_to_pred_b32(k);
    int num = svcntp_b32(svptrue_pat_b32(SV_VL16), pg);
    svst1_s32(svwhilelt_b32_s32(0, num), (int32_t *)base_addr, svcompact_s32(pg, a.svect_s32));
}

FUNC_HIDDEN void _mm512_mask_compressstoreu_epi64_sve512(void *base_addr, __mmask8 k, __m512i a)
{
    spred pg = _mm512_mask8_to_pred_b64(k);
    int num = svcntp_b64(svptrue_pat_b64(SV_VL8), pg);
    a.svect_s64 = svcompact_s64(pg, a.svect_s64);
    svst1_s64(svwhilelt_b64_s32(0, num), (int64_t *)base_addr, a.svect_s64);
}

FUNC_HIDDEN void _mm512_mask_compressstoreu_pd_sve512(void *base_addr, __mmask8 k, __m512d a)
{
    spred pg = _mm512_mask8_to_pred_b64(k);
    int num = svcntp_b64(svptrue_pat_b64(SV_VL8), pg);
    a.svect_f64 = svcompact_f64(pg, a.svect_f64);
    svst1_f64(svwhilelt_b64_s32(0, num), (double *)base_addr, a.svect_f64);
}

FUNC_HIDDEN void _mm512_mask_compressstoreu_ps_sve512(void *base_addr, __mmask16 k, __m512 a)
{
    spred pg = _mm512_mask16_to_pred_b32(k);
    int num = svcntp_b32(svptrue_pat_b32(SV_VL16), pg);
    a.svect_f32 = svcompact_f32(pg, a.svect_f32);
    svst1_f32(svwhilelt_b32_s32(0, num), (float *)base_addr, a.svect_f32);
}

FUNC_HIDDEN __m512 _mm512_cvt_roundepu32_ps_sve512(__m512i a, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m512 res;
    res.svect_f32 = svcvt_f32_x(svptrue_pat_b32(SV_VL16), a.svect_u32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256 _mm512_cvt_roundepi64_ps_sve512(__m512i a, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m512 res;
    res.svect_f32 = svcvt_f32_x(svptrue_pat_b64(SV_VL8), a.svect_s64);
    res.svect_f32 = svuzp1_f32(res.svect_f32, res.svect_f32);
    reset_fpcr_rm(recVal);
    return res.vect_f256[0];
}

FUNC_HIDDEN __m512d _mm512_cvt_roundepi64_pd_sve512(__m512i a, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);

    __m512d res;
    res.svect_f64 = svcvt_f64_x(svptrue_pat_b64(SV_VL8), a.svect_s64);

    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256 _mm512_cvt_roundepu64_ps_sve512(__m512i a, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m512 res;
    res.svect_f32 = svcvt_f32_x(svptrue_pat_b64(SV_VL8), a.svect_u64);
    res.svect_f32 = svuzp1_f32(res.svect_f32, res.svect_f32);
    reset_fpcr_rm(recVal);
    return res.vect_f256[0];
}

FUNC_HIDDEN __m512d _mm512_cvt_roundepu64_pd_sve512(__m512i a, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);

    __m512d res;
    res.svect_f64 = svcvt_f64_x(svptrue_pat_b64(SV_VL8), a.svect_u64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvt_roundps_epu32_sve512(__m512 a, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);

    __m512i res;
    uint32_t op1 = UINT32_MAX;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    a.svect_f32 = svrinti_f32_x(pgtrue, a.svect_f32);
    spred pg = _sve_check_ps_to_u32(pgtrue, a.svect_f32);
    res.svect_u32 = svcvt_u32_x(pgtrue, a.svect_f32);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvt_roundps_epu64_sve512(__m256 a, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);

    __m512i res;
    __m512 tmp1;
    uint64_t op1 = UINT64_MAX;
    tmp1.vect_f256[0] = a;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    tmp1.svect_f32 = svrinti_f32_x(pgtrue, tmp1.svect_f32);
    tmp1.svect_f32 = svzip1_f32(tmp1.svect_f32, tmp1.svect_f32);
    spred pg1 = _sve_check_ps_to_u64(pgtrue, tmp1.svect_f32);
    res.svect_u64 = svcvt_u64_x(pgtrue, tmp1.svect_f32);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, op1);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvt_roundpd_epi32_sve512(__m512d a, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m512i res;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    a.svect_f64 = svrinti_f64_x(pgtrue, a.svect_f64);
    spred pg1 = _sve_check_pd_to_s32(pgtrue, a.svect_f64);
    res.svect_s32 = svcvt_s32_x(pgtrue, a.svect_f64);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg1, op1);
    res.svect_u32 = svuzp1_u32(res.svect_u32, res.svect_u32);
    reset_fpcr_rm(recVal);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm512_cvt_roundpd_epu32_sve512(__m512d a, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);

    __m512i res;
    spred pg = svptrue_pat_b64(SV_VL8);
    a.svect_f64 = svrinti_f64_x(pg, a.svect_f64);
    res.svect_u32 = svcvt_u32_x(pg, a.svect_f64);
    res.svect_u32 = svuzp1_u32(res.svect_u32, res.svect_u32);
    reset_fpcr_rm(recVal);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m512i _mm512_cvt_roundpd_epu64_sve512(__m512d a, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);

    __m512i res;
    uint64_t op1 = UINT64_MAX;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    a.svect_f64 = svrinti_f64_x(pgtrue, a.svect_f64);
    spred pg1 = _sve_check_pd_to_u64(pgtrue, a.svect_f64);
    res.svect_u64 = svcvt_u64_f64_x(pgtrue, a.svect_f64);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, op1);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_cvt_roundpd_pslo_sve512(__m512d v2, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);

    __m512 res;
    res.svect_f32 = svcvt_f32_x(svptrue_pat_b64(SV_VL8), v2.svect_f64);
    res.svect_f32 = svuzp1_f32(res.svect_f32, svdup_n_f32(0));
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvt_roundps_ph_sve512(__m512 a, int sae)
{
    uint32_t recVal = set_fpcr_rm(sae & 0x7);

    __m512i res;
    __m512h tmp;
    tmp.svect_f16 = svcvt_f16_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32);
    tmp.svect_f16 = svuzp1_f16(tmp.svect_f16, tmp.svect_f16);
    res.svect_s16 = svreinterpret_s16(tmp.svect_f16);
    reset_fpcr_rm(recVal);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m512i _mm512_cvtepi8_epi16_sve512(__m256i a)
{
    __m512i res;
    res.vect_i256[0] = a;
    res.svect_s16 = svunpklo_s16(res.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtepi8_epi32_sve512(__m128i a)
{
    __m512i res;
    __m512i tmp;
    tmp.vect_i128[0] = a;
    tmp.svect_s16 = svunpklo_s16(tmp.svect_s8);
    res.svect_s32 = svunpklo_s32(tmp.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtepi8_epi64_sve512(__m128i a)
{
    __m512i res;
    __m512i tmp;
    tmp.vect_i128[0] = a;
    tmp.svect_s16 = svunpklo_s16(tmp.svect_s8);
    tmp.svect_s32 = svunpklo_s32(tmp.svect_s16);
    res.svect_s64 = svunpklo_s64(tmp.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvtepi16_epi8_sve512(__m512i a)
{
    __m512i res;
    res.svect_s8 = svuzp1_s8(a.svect_s8, a.svect_s8);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m512i _mm512_cvtepi16_epi32_sve512(__m256i a)
{
    __m512i res;
    res.vect_i256[0] = a;
    res.svect_s32 = svunpklo_s32(res.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtepi16_epi64_sve512(__m128i a)
{
    __m512i res;
    __m512i tmp;
    tmp.vect_i128[0] = a;
    tmp.svect_s32 = svunpklo_s32(tmp.svect_s16);
    res.svect_s64 = svunpklo_s64(tmp.svect_s32);
    return res;
}

FUNC_HIDDEN __m512h _mm512_cvtepi16_ph_sve512(__m512i a)
{
    __m512h res;
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b16(SV_VL32), a.svect_s16);
    return res;
}

FUNC_HIDDEN __m128i _mm512_cvtepi32_epi8_sve512(__m512i a)
{
    __m512i res;
    res.svect_u8 = svuzp1_u8(a.svect_u8, a.svect_u8);
    res.svect_u8 = svuzp1_u8(res.svect_u8, res.svect_u8);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm512_cvtepi32_epi16_sve512(__m512i a)
{
    __m512i res;
    res.svect_s16 = svuzp1_s16(a.svect_s16, a.svect_s16);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m512i _mm512_cvtepi32_epi64_sve512(__m256i a)
{
    __m512i res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva1 = svld1sw_s64(pred, a.int32x8_ptr);
    svint64_t sva2 = svld1sw_s64(pred, a.int32x8_ptr + 0x4);
    svst1_s64(pred, res.int64x8_ptr, sva1);
    svst1_s64(pred, res.int64x8_ptr + 0x4, sva2);
    return res;
}

FUNC_HIDDEN __m512 _mm512_cvtepi32_ps_sve512(__m512i a)
{
    __m512 res;
    res.svect_f32 = svcvt_f32_x(svptrue_pat_b32(SV_VL16), a.svect_s32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_cvtepi32_pd_sve512(__m256i a)
{
    __m512i tmp;
    __m512d res;
    tmp.vect_i256[0] = a;
    tmp.svect_s64 = svunpklo_s64(tmp.svect_s32);
    res.svect_f64 = svcvt_f64_x(svptrue_pat_b64(SV_VL8), tmp.svect_s64);
    return res;
}

FUNC_HIDDEN __m256h _mm512_cvtepi32_ph_sve512(__m512i a)
{
    __m512h res;
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b16(SV_VL32), a.svect_s32);
    res.svect_f16 = svuzp1(res.svect_f16, res.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m512d _mm512_cvtepi32lo_pd_sve512(__m512i v2)
{
    __m512d res;
    v2.svect_s64 = svunpklo_s64(v2.svect_s32);
    res.svect_f64 = svcvt_f64_s64_x(svptrue_pat_b64(SV_VL8), v2.svect_s64);
    return res;
}

FUNC_HIDDEN __m128i _mm512_cvtepi64_epi8_sve512(__m512i a)
{
    __m512i res;
    suvec8 vIdx = svindex_u8(0, 0x8);
    res.svect_u8 = svtbl_u8(a.svect_u8, vIdx);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm512_cvtepi64_epi16_sve512(__m512i a)
{
    __m512i res, tmp;
    tmp.svect_s32 = svdup_n_s32(0);
    res.svect_s32 = svuzp1_s32(a.svect_s32, tmp.svect_s32);
    res.svect_s16 = svuzp1_s16(res.svect_s16, svreinterpret_s16(tmp.svect_s32));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm512_cvtepi64_epi32_sve512(__m512i a)
{
    __m512i res;
    res.svect_s32 = svuzp1_s32(a.svect_s32, a.svect_s32);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256 _mm512_cvtepi64_ps_sve512(__m512i a)
{
    __m512 res;
    res.svect_f32 = svcvt_f32_x(svptrue_pat_b64(SV_VL8), a.svect_s64);
    res.svect_f32 = svuzp1_f32(res.svect_f32, res.svect_f32);
    return res.vect_f256[0];
}

FUNC_HIDDEN __m512d _mm512_cvtepi64_pd_sve512(__m512i a)
{
    __m512d res;
    res.svect_f64 = svcvt_f64_x(svptrue_pat_b64(SV_VL8), a.svect_s64);
    return res;
}

FUNC_HIDDEN __m128h _mm512_cvtepi64_ph_sve512(__m512i a)
{
    __m512h tmp, res;
    tmp.svect_f16 = svcvt_f16_x(svptrue_pat_b64(SV_VL8), a.svect_s64);
    res.svect_f16 = svuzp1_f16(tmp.svect_f16, tmp.svect_f16);
    res.svect_f16 = svuzp1_f16(res.svect_f16, svdup_n_f16(0));
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m512i _mm512_cvtepu16_epi32_sve512(__m256i a)
{
    __m512i res;
    res.vect_i256[0] = a;
    res.svect_u32 = svunpklo_u32(res.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtepu16_epi64_sve512(__m128i a)
{
    __m512i res;
    __m512i tmp;
    tmp.vect_i128[0] = a;
    tmp.svect_u32 = svunpklo_u32(tmp.svect_u16);
    res.svect_u64 = svunpklo_u64(tmp.svect_u32);
    return res;
}

FUNC_HIDDEN __m512h _mm512_cvtepu16_ph_sve512(__m512i a)
{
    __m512h res;
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b16(SV_VL32), a.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtepu32_epi64_sve512(__m256i a)
{
    __m512i res;
    res.vect_i256[0] = a;
    res.svect_u64 = svunpklo_u64(res.svect_u32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_cvtepu32lo_pd_sve512(__m512i v2)
{
    __m512d res;
    __m512i tmp;
    tmp.svect_u64 = svunpklo_u64(v2.svect_u32);
    res.svect_f64 = svcvt_f64_x(svptrue_pat_b64(SV_VL8), tmp.svect_u64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_cvtepu32_pd_sve512(__m256i a)
{
    __m512d res;
    __m512i tmp;
    tmp.vect_i256[0] = a;
    tmp.svect_u64 = svunpklo_u64(tmp.svect_u32);
    res.svect_f64 = svcvt_f64_x(svptrue_pat_b64(SV_VL8), tmp.svect_u64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_cvtepu32_ps_sve512(__m512i a)
{
    __m512 res;
    res.svect_f32 = svcvt_f32_x(svptrue_pat_b32(SV_VL16), a.svect_u32);
    return res;
}

FUNC_HIDDEN __m256h _mm512_cvtepu32_ph_sve512(__m512i a)
{
    __m512h res;
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL16), a.svect_u32);
    res.svect_f16 = svuzp1_f16(res.svect_f16, res.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m512d _mm512_cvtepu64_pd_sve512(__m512i a)
{
    __m512d res;
    res.svect_f64 = svcvt_f64_x(svptrue_pat_b64(SV_VL8), a.svect_u64);
    return res;
}

FUNC_HIDDEN __m256 _mm512_cvtepu64_ps_sve512(__m512i a)
{
    __m512 res;
    res.svect_f32 = svcvt_f32_x(svptrue_pat_b64(SV_VL8), a.svect_u64);
    res.svect_f32 = svuzp1_f32(res.svect_f32, svdup_n_f32(0));
    return res.vect_f256[0];
}

FUNC_HIDDEN __m128h _mm512_cvtepu64_ph_sve512(__m512i a)
{
    __m512h res, tmp;
    tmp.svect_f16 = svcvt_f16_x(svptrue_pat_b64(SV_VL8), a.svect_u64);
    res.svect_f16 = svuzp1_f16(tmp.svect_f16, svdup_n_f16(0));
    res.svect_f16 = svuzp1_f16(res.svect_f16, svdup_n_f16(0));
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m512i _mm512_cvtepu8_epi16_sve512(__m256i a)
{
    __m512i res;
    res.vect_i256[0] = a;
    res.svect_u16 = svunpklo_u16(res.svect_u8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtepu8_epi32_sve512(__m128i a)
{
    __m512i res;
    __m512i tmp;
    tmp.vect_i128[0] = a;
    tmp.svect_u16 = svunpklo_u16(tmp.svect_u8);
    res.svect_u32 = svunpklo_u32(tmp.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtepu8_epi64_sve512(__m128i a)
{
    __m512i res;
    __m512i tmp;
    tmp.vect_i128[0] = a;
    tmp.svect_u16 = svunpklo_u16(tmp.svect_u8);
    tmp.svect_u32 = svunpklo_u32(tmp.svect_u16);
    res.svect_u64 = svunpklo_u64(tmp.svect_u32);
    return res;
}

FUNC_HIDDEN __m512bh _mm512_cvtne2ps_pbh_sve512(__m512 a, __m512 b)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    __m512bh res, tmp1, tmp2;
    uint32_t recVal = 0;
    fpcr.val = get_fpcr_status();
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    reset_fpcr_rm(fpcr.val);
    tmp1.svect_bf16 = svcvt_bf16_x(svptrue_pat_b32(SV_VL16), b.svect_f32);
    tmp2.svect_bf16 = svcvt_bf16_x(svptrue_pat_b32(SV_VL16), a.svect_f32);
    res.svect_bf16 = svuzp1_bf16(tmp1.svect_bf16, tmp2.svect_bf16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256bh _mm512_cvtneps_pbh_sve512(__m512 a)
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
    res.svect_bf16 = svcvt_bf16_x(svptrue_pat_b32(SV_VL16), a.svect_f32);
    res.svect_bf16 = svuzp1_bf16(res.svect_bf16, res.svect_bf16);
    reset_fpcr_rm(recVal);
    return res.vect_f256[0];
}

FUNC_HIDDEN __m256i _mm512_cvtpd_epi32_sve512(__m512d a)
{
    __m512i tmp;
    __m512i res;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    a.svect_f64 = svrinti_f64_x(pgtrue, a.svect_f64);
    spred pg1 = _sve_check_pd_to_s32(pgtrue, a.svect_f64);
    tmp.svect_s32 = svcvt_s32_x(pgtrue, a.svect_f64);
    tmp.svect_u32 = svdup_n_u32_m(tmp.svect_u32, pg1, op1);
    res.svect_u32 = svuzp1_u32(tmp.svect_u32, tmp.svect_u32);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m512i _mm512_cvtpd_epi64_sve512(__m512d a)
{
    __m512i res;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    a.svect_f64 = svrinti_f64_x(pgtrue, a.svect_f64);
    spred pg1 = _sve_check_pd_to_s64(pgtrue, a.svect_f64);
    res.svect_s64 = svcvt_s64_x(pgtrue, a.svect_f64);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvtpd_epu32_sve512(__m512d a)
{
    __m512i res;
    uint32_t op1 = UINT32_MAX;
    __m512i tmp;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    a.svect_f64 = svrinti_f64_x(pgtrue, a.svect_f64);
    spred pg1 = _sve_check_pd_to_u32(pgtrue, a.svect_f64);
    tmp.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL16), a.svect_f64);
    tmp.svect_u32 = svdup_n_u32_m(tmp.svect_u32, pg1, op1);
    res.svect_u32 = svuzp1_u32(tmp.svect_u32, tmp.svect_u32);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m512i _mm512_cvtpd_epu64_sve512(__m512d a)
{
    __m512i res;
    uint64_t op1 = UINT64_MAX;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    a.svect_f64 = svrinti_f64_x(pgtrue, a.svect_f64);
    spred pg1 = _sve_check_pd_to_u64(pgtrue, a.svect_f64);
    res.svect_u64 = svcvt_u64_f64_x(pgtrue, a.svect_f64);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, op1);
    return res;
}

FUNC_HIDDEN __m256 _mm512_cvtpd_ps_sve512(__m512d a)
{
    __m512 res;
    __m512 tmp1;
    tmp1.svect_f32 = svcvt_f32_x(svptrue_pat_b64(SV_VL8), a.svect_f64);
    res.svect_f32 = svuzp1_f32(tmp1.svect_f32, tmp1.svect_f32);
    return res.vect_f256[0];
}

FUNC_HIDDEN __m128h _mm512_cvtpd_ph_sve512(__m512d a)
{
    __m512h tmp1, tmp2, res;
    tmp1.svect_f16 = svcvt_f16_x(svptrue_pat_b64(SV_VL8), a.svect_f64);
    tmp2.svect_f16 = svuzp1_f16(tmp1.svect_f16, tmp1.svect_f16);
    res.svect_f16 = svuzp1_f16(tmp2.svect_f16, tmp2.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m512 _mm512_cvtpd_pslo_sve512(__m512d v2)
{
    __m512 res;
    res.svect_f32 = svcvt_f32_x(svptrue_pat_b64(SV_VL8), v2.svect_f64);
    res.svect_f32 = svuzp1_f32(res.svect_f32, svdup_n_f32(0));
    return res;
}

FUNC_HIDDEN __m512 _mm512_cvtph_ps_sve512(__m256i a)
{
    __m512 res;
    __m512i tmp;
    tmp.vect_i256[0] = a;
    tmp.svect_s16 = svzip1_s16(tmp.svect_s16, tmp.svect_s16);
    res.svect_f32 = svcvt_f32_x(svptrue_pat_b16(SV_VL32), svreinterpret_f16(tmp.svect_s16));
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtps_epi32_sve512(__m512 a)
{
    __m512i res;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    a.svect_f32 = svrinti_f32_x(pgtrue, a.svect_f32);
    spred pg1 = _sve_check_ps_to_s32(pgtrue, a.svect_f32);
    res.svect_s32 = svcvt_s32_x(pgtrue, a.svect_f32);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg1, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtps_epi64_sve512(__m256 a)
{
    __m512i res;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    __m512 tmp1;
    tmp1.vect_f256[0] = a;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    tmp1.svect_f32 = svrinti_f32_x(pgtrue, tmp1.svect_f32);
    tmp1.svect_f32 = svzip1_f32(tmp1.svect_f32, tmp1.svect_f32);
    spred pg1 = _sve_check_ps_to_s64(pgtrue, tmp1.svect_f32);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL8), tmp1.svect_f32);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtps_epu32_sve512(__m512 a)
{
    __m512i res;
    uint32_t op1 = UINT32_MAX;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    a.svect_f32 = svrinti_f32_x(pgtrue, a.svect_f32);
    spred pg = _sve_check_ps_to_u32(pgtrue, a.svect_f32);
    res.svect_u32 = svcvt_u32_x(pgtrue, a.svect_f32);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtps_epu64_sve512(__m256 a)
{
    __m512i res;
    __m512 tmp;
    uint64_t op1 = UINT64_MAX;
    tmp.vect_f256[0] = a;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    tmp.svect_f32 = svrinti_f32_x(pgtrue, tmp.svect_f32);
    tmp.svect_f32 = svzip1_f32(tmp.svect_f32, tmp.svect_f32);
    spred pg1 = _sve_check_ps_to_u64(pgtrue, tmp.svect_f32);
    res.svect_u64 = svcvt_u64_x(pgtrue, tmp.svect_f32);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, op1);
    return res;
}

FUNC_HIDDEN __m512d _mm512_cvtpslo_pd_sve512(__m512 v2)
{
    __m512d res;
    __m512 tmp1;
    tmp1.svect_f32 = svzip1_f32(v2.svect_f32, v2.svect_f32);
    res.svect_f64 = svcvt_f64_x(svptrue_pat_b32(SV_VL16), tmp1.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_cvtps_pd_sve512(__m256 a)
{
    __m512d res;
    __m512 tmp;
    tmp.vect_f256[0] = a;
    tmp.svect_f32 = svzip1_f32(tmp.svect_f32, tmp.svect_f32);
    res.svect_f64 = svcvt_f64_x(svptrue_pat_b32(SV_VL16), tmp.svect_f32);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvtps_ph_sve512(__m512 a, int rounding)
{
    __m512h tmp;
    __m512i res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    tmp.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL16), a.svect_f32);
    res.svect_s16 = svreinterpret_s16(svuzp1_f16(tmp.svect_f16, tmp.svect_f16));
    reset_fpcr_rm(recVal);
    return res.vect_i256[0];
}

FUNC_HIDDEN __m512 _mm512_cvtpbh_ps_sve512(__m256bh a)
{
    __m512 res;
    __m512bh atmp;
    __m512i tmp;
    atmp.vect_f256[0] = a;
    tmp.svect_u16 = svreinterpret_u16(atmp.svect_bf16);
    res.svect_f32 = svreinterpret_f32(svzip1_u16(svdup_n_u16(0), tmp.svect_u16));
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtph_epi16_sve512(__m512h a)
{
    __m512i res;
    uint16_t op1 = 0x8000;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    a.svect_f16 = svrinti_f16_x(pgtrue, a.svect_f16);
    spred pg = _sve_check_ph_to_s16(pgtrue, a.svect_f16);
    res.svect_s16 = svcvt_s16_x(pgtrue, a.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtph_epi32_sve512(__m256h a)
{
    __m512i res;
    __m512h tmp;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    tmp.vect_f256h[0] = a;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(pgtrue, tmp.svect_f16);
    spred pg = _sve_check_ph_to_s32(pgtrue, tmp.svect_f16);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL16), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtph_epi64_sve512(__m128h a)
{
    __m512i res;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    __m512h tmp1, tmp2, tmp3;
    tmp1.vect_f128h[0] = a;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    tmp1.svect_f16 = svrinti_f16_x(pgtrue, tmp1.svect_f16);
    tmp2.svect_f16 = svzip1_f16(tmp1.svect_f16, tmp1.svect_f16);
    tmp3.svect_f16 = svzip1_f16(tmp2.svect_f16, tmp2.svect_f16);
    spred pg1 = _sve_check_ph_to_s64(pgtrue, tmp3.svect_f16);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL8), tmp3.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtph_epu16_sve512(__m512h a)
{
    __m512i res;
    uint16_t op1 = 0xffff;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    a.svect_f16 = svrinti_f16_x(pgtrue, a.svect_f16);
    spred pg = _sve_check_ph_to_u16(pgtrue, a.svect_f16);
    res.svect_u16 = svcvt_u16_x(pgtrue, a.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtph_epu32_sve512(__m256h a)
{
    __m512i res;
    uint32_t op = UINT32_MAX;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(pgtrue, tmp.svect_f16);
    spred pg = _sve_check_ph_to_u32(pgtrue, tmp.svect_f16);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL16), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtph_epu64_sve512(__m128h a)
{
    __m512i res;
    uint64_t op1 = UINT64_MAX;
    __m512h tmp1, tmp2, tmp3;
    tmp1.vect_f128h[0] = a;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    tmp1.svect_f16 = svrinti_f16_x(pgtrue, tmp1.svect_f16);
    tmp2.svect_f16 = svzip1_f16(tmp1.svect_f16, tmp1.svect_f16);
    tmp3.svect_f16 = svzip1_f16(tmp2.svect_f16, tmp2.svect_f16);
    spred pg1 = _sve_check_ph_to_u64(pgtrue, tmp3.svect_f16);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL8), tmp3.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, op1);
    return res;
}

FUNC_HIDDEN __m512d _mm512_cvtph_pd_sve512(__m128h a)
{
    __m512d res;
    __m512h tmp1, tmp2, tmp3;
    tmp1.vect_f128h[0] = a;
    tmp2.svect_f16 = svzip1_f16(tmp1.svect_f16, tmp1.svect_f16);
    tmp3.svect_f16 = svzip1_f16(tmp2.svect_f16, tmp2.svect_f16);
    res.svect_f64 = svcvt_f64_x(svptrue_pat_b64(SV_VL8), tmp3.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvtsepi16_epi8_sve512(__m512i a)
{
    __m512i res;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    spred pg1 = svcmpgt_n_s16(pgtrue, a.svect_s16, INT8_MAX);
    spred pg2 = svcmplt_n_s16(pgtrue, a.svect_s16, INT8_MIN);
    res.svect_s16 = svdup_n_s16_m(a.svect_s16, pg1, INT8_MAX);
    res.svect_s16 = svdup_n_s16_m(res.svect_s16, pg2, INT8_MIN);
    res.svect_s8 = svuzp1_s8(res.svect_s8, svdup_n_s8(0));
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm512_cvtsepi32_epi16_sve512(__m512i a)
{
    __m512i res;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    spred pg1 = svcmpgt_n_s32(pgtrue, a.svect_s32, INT16_MAX);
    spred pg2 = svcmplt_n_s32(pgtrue, a.svect_s32, INT16_MIN);
    res.svect_s32 = svdup_n_s32_m(a.svect_s32, pg1, INT16_MAX);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg2, INT16_MIN);
    res.svect_s16 = svuzp1_s16(res.svect_s16, svdup_n_s16(0));
    return res.vect_i256[0];
}

FUNC_HIDDEN __m128i _mm512_cvtsepi32_epi8_sve512(__m512i a)
{
    __m512i tmp;
    __m512i res;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    spred pg1 = svcmpgt_n_s32(pgtrue, a.svect_s32, INT8_MAX);
    spred pg2 = svcmplt_n_s32(pgtrue, a.svect_s32, INT8_MIN);
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, pg1, INT8_MAX);
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, pg2, INT8_MIN);
    tmp.svect_s8 = svuzp1_s8(a.svect_s8, svdup_n_s8(0));
    res.svect_s8 = svuzp1_s8(tmp.svect_s8, tmp.svect_s8);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm512_cvtsepi64_epi16_sve512(__m512i a)
{
    __m512i tmp;
    __m512i res;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    spred pg1 = svcmpgt_n_s64(pgtrue, a.svect_s64, INT16_MAX);
    spred pg2 = svcmplt_n_s64(pgtrue, a.svect_s64, INT16_MIN);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg1, INT16_MAX);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg2, INT16_MIN);
    tmp.svect_s16 = svuzp1_s16(a.svect_s16, svdup_n_s16(0));
    res.svect_s16 = svuzp1_s16(tmp.svect_s16, tmp.svect_s16);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm512_cvtsepi64_epi32_sve512(__m512i a)
{
    __m512i res;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    spred pg1 = svcmpgt_n_s64(pgtrue, a.svect_s64, INT32_MAX);
    spred pg2 = svcmplt_n_s64(pgtrue, a.svect_s64, INT32_MIN);
    res.svect_s64 = svdup_n_s64_m(a.svect_s64, pg1, INT32_MAX);
    res.svect_s64 = svdup_n_s64_m(res.svect_s64, pg2, INT32_MIN);
    res.svect_s32 = svuzp1_s32(res.svect_s32, svdup_n_s32(0));
    return res.vect_i256[0];
}

FUNC_HIDDEN __m128i _mm512_cvtsepi64_epi8_sve512(__m512i a)
{
    __m512i tmp;
    __m512i res;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    spred pg1 = svcmpgt_n_s64(pgtrue, a.svect_s64, INT8_MAX);
    spred pg2 = svcmplt_n_s64(pgtrue, a.svect_s64, INT8_MIN);
    tmp.svect_s64 = svdup_n_s64_m(a.svect_s64, pg1, INT8_MAX);
    tmp.svect_s64 = svdup_n_s64_m(tmp.svect_s64, pg2, INT8_MIN);
    tmp.svect_s8 = svuzp1_s8(tmp.svect_s8, svdup_n_s8(0));
    tmp.svect_s8 = svuzp1_s8(tmp.svect_s8, tmp.svect_s8);
    res.svect_s8 = svuzp1_s8(tmp.svect_s8, tmp.svect_s8);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m512h _mm512_cvt_roundepi16_ph_sve512(__m512i a, int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b16(SV_VL32), a.svect_s16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256h _mm512_cvt_roundepi32_ph_sve512(__m512i a, int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL16), a.svect_s32);
    res.svect_f16 = svuzp1_f16(res.svect_f16, res.svect_f16);
    reset_fpcr_rm(recVal);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m128h _mm512_cvt_roundepi64_ph_sve512(__m512i a, int rounding)
{
    __m512h tmp1, tmp2, res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    tmp1.svect_f16 = svcvt_f16_x(svptrue_pat_b64(SV_VL8), a.svect_s64);
    tmp2.svect_f16 = svuzp1_f16(tmp1.svect_f16, tmp1.svect_f16);
    res.svect_f16 = svuzp1_f16(tmp2.svect_f16, tmp2.svect_f16);
    reset_fpcr_rm(recVal);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m512h _mm512_cvt_roundepu16_ph_sve512(__m512i a, int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b16(SV_VL32), a.svect_u16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256h _mm512_cvt_roundepu32_ph_sve512(__m512i a, int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL16), a.svect_u32);
    res.svect_f16 = svuzp1_f16(res.svect_f16, res.svect_f16);
    reset_fpcr_rm(recVal);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m128h _mm512_cvt_roundepu64_ph_sve512(__m512i a, int rounding)
{
    __m512h tmp1, tmp2, res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    tmp1.svect_f16 = svcvt_f16_x(svptrue_pat_b64(SV_VL8), a.svect_u64);
    tmp2.svect_f16 = svuzp1_f16(tmp1.svect_f16, tmp1.svect_f16);
    res.svect_f16 = svuzp1_f16(tmp2.svect_f16, tmp2.svect_f16);
    reset_fpcr_rm(recVal);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m128h _mm512_cvt_roundpd_ph_sve512(__m512d a, int rounding)
{
    __m512h tmp1, tmp2, res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    tmp1.svect_f16 = svcvt_f16_x(svptrue_pat_b64(SV_VL8), a.svect_f64);
    tmp2.svect_f16 = svuzp1_f16(tmp1.svect_f16, tmp1.svect_f16);
    res.svect_f16 = svuzp1_f16(tmp2.svect_f16, tmp2.svect_f16);
    reset_fpcr_rm(recVal);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m512i _mm512_cvt_roundph_epi16_sve512(__m512h a, int rounding)
{
    __m512i res;
    uint16_t op1 = 0x8000;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    a.svect_f16 = _sve_round_ph(pgtrue, a.svect_f16, rounding);
    spred pg = _sve_check_ph_to_s16(pgtrue, a.svect_f16);
    res.svect_s16 = svcvt_s16_x(pgtrue, a.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvt_roundph_epi32_sve512(__m256h a, int rounding)
{
    __m512i res;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = _sve_round_ph(pgtrue, tmp.svect_f16, rounding);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg = _sve_check_ph_to_s32(pgtrue, tmp.svect_f16);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL16), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvt_roundph_epi64_sve512(__m128h a, int rounding)
{
    __m512i res;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    __m512h tmp1, tmp2, tmp3;
    tmp1.vect_f128h[0] = a;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    tmp1.svect_f16 = _sve_round_ph(pgtrue, tmp1.svect_f16, rounding);
    tmp2.svect_f16 = svzip1_f16(tmp1.svect_f16, tmp1.svect_f16);
    tmp3.svect_f16 = svzip1_f16(tmp2.svect_f16, tmp2.svect_f16);
    spred pg1 = _sve_check_ph_to_s64(pgtrue, tmp3.svect_f16);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL8), tmp3.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvt_roundph_epu16_sve512(__m512h a, int sae)
{
    __m512i res;
    UNUSED(sae);
    uint16_t op1 = 0xffff;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    a.svect_f16 = svrinti_f16_x(pgtrue, a.svect_f16);
    spred pg = _sve_check_ph_to_u16(pgtrue, a.svect_f16);
    res.svect_u16 = svcvt_u16_x(pgtrue, a.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvt_roundph_epu32_sve512(__m256h a, int rounding)
{
    __m512i res;
    uint32_t op1 = UINT32_MAX;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = _sve_round_ph(pgtrue, tmp.svect_f16, rounding);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg = _sve_check_ph_to_u32(pgtrue, tmp.svect_f16);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL16), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvt_roundph_epu64_sve512(__m128h a, int rounding)
{
    __m512i res;
    uint64_t op1 = UINT64_MAX;
    __m512h tmp1, tmp2, tmp3;
    tmp1.vect_f128h[0] = a;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    tmp1.svect_f16 = _sve_round_ph(pgtrue, tmp1.svect_f16, rounding);
    tmp2.svect_f16 = svzip1_f16(tmp1.svect_f16, tmp1.svect_f16);
    tmp3.svect_f16 = svzip1_f16(tmp2.svect_f16, tmp2.svect_f16);
    spred pg1 = _sve_check_ph_to_u64(pgtrue, tmp3.svect_f16);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL8), tmp3.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, op1);
    return res;
}

FUNC_HIDDEN __m512d _mm512_cvt_roundph_pd_sve512(__m128h a, int sae)
{
    (void)sae;
    __m512d res;
    __m512h tmp1, tmp2, tmp3;
    tmp1.vect_f128h[0] = a;
    tmp2.svect_f16 = svzip1_f16(tmp1.svect_f16, tmp1.svect_f16);
    tmp3.svect_f16 = svzip1_f16(tmp2.svect_f16, tmp2.svect_f16);
    res.svect_f64 = svcvt_f64_x(svptrue_pat_b64(SV_VL8), tmp3.svect_f16);
    return res;
}

FUNC_HIDDEN _Float16 _mm512_cvtsh_h_sve512(__m512h a)
{
    _Float16 res;
    res = a.svect_f16[0];
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvttpd_epi32_sve512(__m512d a)
{
    __m512i res;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    spred pg1 = _sve_check_pd_to_s32(pgtrue, a.svect_f64);
    res.svect_s32 = svcvt_s32_x(pgtrue, a.svect_f64);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg1, op1);
    res.svect_u32 = svuzp1_u32(res.svect_u32, svdup_n_u32(0));
    return res.vect_i256[0];
}

FUNC_HIDDEN __m512i _mm512_cvttpd_epi64_sve512(__m512d a)
{
    __m512i res;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    spred pg = _sve_check_pd_to_s64(pgtrue, a.svect_f64);
    res.svect_s64 = svcvt_s64_x(pgtrue, a.svect_f64);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvttpd_epu32_sve512(__m512d a)
{
    __m512i res;
    uint32_t op1 = UINT32_MAX;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    a.svect_f64 = svrintz_f64_x(pgtrue, a.svect_f64);
    spred pg1 = _sve_check_pd_to_u32(pgtrue, a.svect_f64);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL16), a.svect_f64);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg1, op1);
    res.svect_u32 = svuzp1_u32(res.svect_u32, svdup_n_u32(0));
    return res.vect_i256[0];
}

FUNC_HIDDEN __m512i _mm512_cvttpd_epu64_sve512(__m512d a)
{
    __m512i res;
    uint64_t op1 = UINT64_MAX;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    a.svect_f64 = svrintz_f64_x(pgtrue, a.svect_f64);
    spred pg = _sve_check_pd_to_u64(pgtrue, a.svect_f64);
    res.svect_u64 = svcvt_u64_x(pgtrue, a.svect_f64);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttps_epi32_sve512(__m512 a)
{
    __m512i res;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    a.svect_f32 = svrintz_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32);
    spred pg1 = _sve_check_ps_to_s32(svptrue_pat_b32(SV_VL16), a.svect_f32);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL16), a.svect_f32);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg1, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttps_epi64_sve512(__m256 a)
{
    __m512i res;
    __m512 tmp;
    tmp.vect_f256[0] = a;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    tmp.svect_f32 = svrintz_f32_x(pgtrue, tmp.svect_f32);
    tmp.svect_f32 = svzip1_f32(tmp.svect_f32, tmp.svect_f32);
    spred pg1 = _sve_check_ps_to_s64(pgtrue, tmp.svect_f32);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL8), tmp.svect_f32);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttps_epu32_sve512(__m512 a)
{
    __m512i res;
    uint32_t op1 = UINT32_MAX;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    a.svect_f32 = svrintz_f32_x(pgtrue, a.svect_f32);
    spred pg = _sve_check_ps_to_u32(pgtrue, a.svect_f32);
    res.svect_u32 = svcvt_u32_x(pgtrue, a.svect_f32);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttps_epu64_sve512(__m256 a)
{
    __m512i res;
    __m512 tmp;
    uint64_t op1 = UINT64_MAX;
    tmp.vect_f256[0] = a;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    tmp.svect_f32 = svrintz_f32_x(pgtrue, tmp.svect_f32);
    tmp.svect_f32 = svzip1_f32(tmp.svect_f32, tmp.svect_f32);
    spred pg1 = _sve_check_ps_to_u64(pgtrue, tmp.svect_f32);
    res.svect_u64 = svcvt_u64_x(pgtrue, tmp.svect_f32);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttph_epi16_sve512(__m512h a)
{
    __m512i res;
    uint16_t op1 = 0x8000;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    spred pg = _sve_check_ph_to_s16(pgtrue, a.svect_f16);
    res.svect_s16 = svcvt_s16_x(pgtrue, a.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttph_epi32_sve512(__m256h a)
{
    __m512i res;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg1 = _sve_check_ph_to_s32(svptrue_pat_b16(SV_VL32), tmp.svect_f16);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL16), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg1, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttph_epi64_sve512(__m128h a)
{
    __m512i res;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    __m512h tmp, tmp1, tmp2;
    tmp.vect_f128h[0] = a;
    tmp1.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp2.svect_f16 = svzip1_f16(tmp1.svect_f16, tmp1.svect_f16);
    spred pg1 = _sve_check_ph_to_s64(svptrue_pat_b16(SV_VL32), tmp2.svect_f16);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL8), tmp2.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttph_epu16_sve512(__m512h a)
{
    __m512i res;
    uint16_t op1 = 0xffff;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    a.svect_f16 = svrintz_f16_x(pgtrue, a.svect_f16);
    spred pg = _sve_check_ph_to_u16(pgtrue, a.svect_f16);
    res.svect_u16 = svcvt_u16_x(pgtrue, a.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttph_epu32_sve512(__m256h a)
{
    __m512i res;
    uint32_t op1 = UINT32_MAX;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = svrintz_f16_x(pgtrue, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg1 = _sve_check_ph_to_u32(pgtrue, tmp.svect_f16);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL16), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg1, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttph_epu64_sve512(__m128h a)
{
    __m512i res;
    uint64_t op1 = UINT64_MAX;
    __m512h tmp, tmp1, tmp2;
    tmp.vect_f128h[0] = a;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = svrintz_f16_x(pgtrue, tmp.svect_f16);
    tmp1.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp2.svect_f16 = svzip1_f16(tmp1.svect_f16, tmp1.svect_f16);
    spred pg1 = _sve_check_ph_to_u64(pgtrue, tmp2.svect_f16);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL8), tmp2.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvtt_roundpd_epi32_sve512(__m512d a, int sae)
{
    UNUSED(sae);
    __m256i res = _mm512_cvttpd_epi32(a);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundpd_epi64_sve512(__m512d a, int sae)
{
    UNUSED(sae);
    __m512i res;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    spred pg = _sve_check_pd_to_s64(pgtrue, a.svect_f64);
    res.svect_s64 = svcvt_s64_x(pgtrue, a.svect_f64);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvtt_roundpd_epu32_sve512(__m512d a, int sae)
{
    UNUSED(sae);
    __m512i res;
    uint32_t op1 = UINT32_MAX;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    a.svect_f64 = svrintz_f64_x(pgtrue, a.svect_f64);
    spred pg1 = _sve_check_pd_to_u32(pgtrue, a.svect_f64);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL16), a.svect_f64);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg1, op1);
    res.svect_u32 = svuzp1_u32(res.svect_u32, svdup_n_u32(0));
    return res.vect_i256[0];
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundpd_epu64_sve512(__m512d a, int sae)
{
    UNUSED(sae);
    __m512i res;
    uint64_t op1 = UINT64_MAX;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    a.svect_f64 = svrintz_f64_x(pgtrue, a.svect_f64);
    spred pg = _sve_check_pd_to_u64(pgtrue, a.svect_f64);
    res.svect_u64 = svcvt_u64_x(pgtrue, a.svect_f64);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundps_epi32_sve512(__m512 a, int sae)
{
    UNUSED(sae);
    __m512i res;
    uint32_t op1 = 0x80000000;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    a.svect_f32 = svrintz_f32_x(pgtrue, a.svect_f32);
    spred pg1 = _sve_check_ps_to_s32(pgtrue, a.svect_f32);
    res.svect_s32 = svcvt_s32_x(pgtrue, a.svect_f32);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg1, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundps_epi64_sve512(__m256 a, int sae)
{
    UNUSED(sae);
    __m512i res;
    __m512 tmp;
    tmp.vect_f256[0] = a;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    tmp.svect_f32 = svrintz_f32_x(pgtrue, tmp.svect_f32);
    tmp.svect_f32 = svzip1_f32(tmp.svect_f32, tmp.svect_f32);
    spred pg1 = _sve_check_ps_to_s64(pgtrue, tmp.svect_f32);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL8), tmp.svect_f32);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundps_epu32_sve512(__m512 a, int sae)
{
    UNUSED(sae);
    __m512i res;
    uint32_t op1 = UINT32_MAX;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    a.svect_f32 = svrintz_f32_x(pgtrue, a.svect_f32);
    spred pg = _sve_check_ps_to_u32(pgtrue, a.svect_f32);
    res.svect_u32 = svcvt_u32_x(pgtrue, a.svect_f32);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundps_epu64_sve512(__m256 a, int sae)
{
    UNUSED(sae);
    __m512i res;
    __m512 tmp;
    tmp.vect_f256[0] = a;
    uint64_t op1 = UINT64_MAX;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    tmp.svect_f32 = svrintz_f32_x(pgtrue, tmp.svect_f32);
    tmp.svect_f32 = svzip1_f32(tmp.svect_f32, tmp.svect_f32);
    spred pg1 = _sve_check_ps_to_u64(pgtrue, tmp.svect_f32);
    res.svect_u64 = svcvt_u64_x(pgtrue, tmp.svect_f32);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundph_epi16_sve512(__m512h a, int sae)
{
    UNUSED(sae);
    __m512i res;
    int16_t op1 = 0x8000;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    spred pg = _sve_check_ph_to_s16(pgtrue, a.svect_f16);
    res.svect_s16 = svcvt_s16_x(pgtrue, a.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundph_epi32_sve512(__m256h a, int sae)
{
    UNUSED(sae);
    __m512i res;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg1 = _sve_check_ph_to_s32(svptrue_pat_b16(SV_VL32), tmp.svect_f16);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL16), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg1, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundph_epi64_sve512(__m128h a, int sae)
{
    UNUSED(sae);
    __m512i res;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    __m512h tmp, tmp1, tmp2;
    tmp.vect_f128h[0] = a;
    tmp1.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp2.svect_f16 = svzip1_f16(tmp1.svect_f16, tmp1.svect_f16);
    spred pg1 = _sve_check_ph_to_s64(svptrue_pat_b16(SV_VL32), tmp2.svect_f16);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL8), tmp2.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundph_epu16_sve512(__m512h a, int sae)
{
    UNUSED(sae);
    __m512i res;
    uint16_t op1 = 0xffff;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    a.svect_f16 = svrintz_f16_x(pgtrue, a.svect_f16);
    spred pg = _sve_check_ph_to_u16(pgtrue, a.svect_f16);
    res.svect_u16 = svcvt_u16_x(pgtrue, a.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundph_epu32_sve512(__m256h a, int sae)
{
    UNUSED(sae);
    __m512i res;
    uint32_t op1 = UINT32_MAX;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = svrintz_f16_x(pgtrue, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg1 = _sve_check_ph_to_u32(pgtrue, tmp.svect_f16);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL16), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg1, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundph_epu64_sve512(__m128h a, int sae)
{
    UNUSED(sae);
    __m512i res;
    uint64_t op1 = UINT64_MAX;
    __m512h tmp, tmp1, tmp2;
    tmp.vect_f128h[0] = a;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = svrintz_f16_x(pgtrue, tmp.svect_f16);
    tmp1.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp2.svect_f16 = svzip1_f16(tmp1.svect_f16, tmp1.svect_f16);
    spred pg1 = _sve_check_ph_to_u64(pgtrue, tmp2.svect_f16);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL8), tmp2.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvtusepi16_epi8_sve512(__m512i a)
{
    __m512i res;
    res.svect_u8 = svqxtnb_u16(a.svect_u16);
    res.svect_u8 = svuzp1_u8(res.svect_u8, svdup_n_u8(0));
    return res.vect_i256[0];
}

FUNC_HIDDEN __m256i _mm512_cvtusepi32_epi16_sve512(__m512i a)
{
    __m512i res;
    res.svect_u16 = svqxtnb_u32(a.svect_u32);
    res.svect_u16 = svuzp1_u16(res.svect_u16, svdup_n_u16(0));
    return res.vect_i256[0];
}

FUNC_HIDDEN __m128i _mm512_cvtusepi32_epi8_sve512(__m512i a)
{
    __m512i res;
    res.svect_u32 = svmin_n_u32_x(svptrue_pat_b32(SV_VL16), a.svect_u32, UINT8_MAX);
    res.svect_u8 = svuzp1_u8(res.svect_u8, res.svect_u8);
    res.svect_u8 = svuzp1_u8(res.svect_u8, res.svect_u8);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm512_cvtusepi64_epi16_sve512(__m512i a)
{
    __m512i res;
    res.svect_u64 = svmin_n_u64_x(svptrue_pat_b64(SV_VL8), a.svect_u64, UINT16_MAX);
    res.svect_u16 = svuzp1_u16(res.svect_u16, res.svect_u16);
    res.svect_u16 = svuzp1_u16(res.svect_u16, res.svect_u16);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm512_cvtusepi64_epi32_sve512(__m512i a)
{
    __m512i res;
    res.svect_u32 = svqxtnb_u64(a.svect_u64);
    res.svect_u32 = svuzp1_u32(res.svect_u32, svdup_n_u32(0));
    return res.vect_i256[0];
}

FUNC_HIDDEN __m128i _mm512_cvtusepi64_epi8_sve512(__m512i a)
{
    __m512i res;
    a.svect_u64 = svmin_n_u64_x(svptrue_pat_b64(SV_VL8), a.svect_u64, UINT8_MAX);
    suvec8 vIdx = svindex_u8(0, 0x8);
    res.svect_u8 = svtbl_u8(a.svect_u8, vIdx);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m512 _mm512_cvtxph_ps_sve512(__m256h a)
{
    __m512 res;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    res.svect_f32 = svcvt_f32_x(svptrue_pat_b32(SV_VL16), tmp.svect_f16);
    return res;
}

FUNC_HIDDEN __m256h _mm512_cvtxps_ph_sve512(__m512 a)
{
    __m512h res;
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL16), a.svect_f32);
    res.svect_f16 = svuzp1(res.svect_f16, res.svect_f16);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m512 _mm512_cvtx_roundph_ps_sve512(__m256h a, int sae)
{
    UNUSED(sae);
    __m512 res;
    __m512h tmp;
    tmp.vect_f256h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    res.svect_f32 = svcvt_f32_x(svptrue_pat_b32(SV_VL16), tmp.svect_f16);
    return res;
}

FUNC_HIDDEN __m256h _mm512_cvtx_roundps_ph_sve512(__m512 a, int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL16), a.svect_f32);
    res.svect_f16 = svuzp1(res.svect_f16, res.svect_f16);
    reset_fpcr_rm(recVal);
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m512i _mm512_conflict_epi32_sve512(__m512i a)
{
    __m512i res;
    int32_t i;
    const int len = 16;
    int32_t buf[16] = {0};
    spredt pt;
    svst1_s32(svptrue_pat_b32(SV_VL16), buf, a.svect_s32);
    for (i = 0; i < len; i++) {
        pt.pg = svcmpeq_n_s32(svwhilelt_b32_s32(0, i), a.svect_s32, buf[i]);
        pt.pg = svuzp1_b8(pt.pg, svpfalse());
        pt.pg = svuzp1_b8(pt.pg, svpfalse());
        buf[i] = pt.mask & 0xffff;
    }
    res.svect_s32 = svld1_s32(svptrue_pat_b32(SV_VL16), (const int32_t *)buf);
    return res;
}

FUNC_HIDDEN __m512i _mm512_conflict_epi64_sve512(__m512i a)
{
    __m512i res;
    int64_t i;
    const int len = 8;
    int64_t buf[8] = {0};
    spredt pt;
    svst1_s64(svptrue_pat_b64(SV_VL8), buf, a.svect_s64);
    for (i = 0; i < len; i++) {
        pt.pg = svcmpeq_n_s64(svwhilelt_b64_s64(0, i), a.svect_s64, buf[i]);
        pt.pg = svuzp1_b32(pt.pg, svpfalse());
        pt.pg = svuzp1_b16(pt.pg, svpfalse());
        pt.pg = svuzp1_b8(pt.pg, svpfalse());
        buf[i] = pt.mask & 0xff;
    }
    res.svect_s64 = svld1_s64(svptrue_pat_b64(SV_VL8), (const int64_t *)buf);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_conflict_epi64_sve512(__m512i src, __mmask8 k, __m512i a)
{
    __m512i res;
    res = _mm512_conflict_epi64(a);
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_conflict_epi32_sve512(__m512i src, __mmask16 k, __m512i a)
{
    __m512i res;
    res = _mm512_conflict_epi32(a);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_conflict_epi32_sve512(__mmask16 k, __m512i a)
{
    __m512i res;
    int32_t i;
    int32_t buf[16] = {0};
    spredt pt;
    svst1_s32(svptrue_pat_b32(SV_VL16), buf, a.svect_s32);
    for (i = 0; i < 0x10; i++) {
        pt.pg = svcmpeq_n_s32(svwhilelt_b32_s32(0, i), a.svect_s32, buf[i]);
        pt.pg = svuzp1_b8(pt.pg, svpfalse());
        pt.pg = svuzp1_b8(pt.pg, svpfalse());
        buf[i] = pt.mask & 0xffff;
    }
    res.svect_s32 = svld1_s32(svptrue_pat_b32(SV_VL16), (const int32_t *)buf);
    spred pg = _mm512_mask16_to_pred_b32(~k);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_conflict_epi64_sve512(__mmask8 k, __m512i a)
{
    __m512i res;
    int64_t i;
    const int len = 8;
    int64_t buf[8] = {0};
    spredt pt;
    svst1_s64(svptrue_pat_b64(SV_VL8), buf, a.svect_s64);
    for (i = 0; i < len; i++) {
        pt.pg = svcmpeq_n_s64(svwhilelt_b64_s64(0, i), a.svect_s64, buf[i]);
        pt.pg = svuzp1_b32(pt.pg, svpfalse());
        pt.pg = svuzp1_b16(pt.pg, svpfalse());
        pt.pg = svuzp1_b8(pt.pg, svpfalse());
        buf[i] = pt.mask & 0xff;
    }
    res.svect_s64 = svld1_s64(svptrue_pat_b64(SV_VL8), (const int64_t *)buf);
    spred pg = _mm512_mask8_to_pred_b64(~k);
    res.svect_s64 = svdup_n_s64_m(res.svect_s64, pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_dbsad_epu8_sve512(__m512i a, __m512i b, int imm8)
{
    __m512i res;
    __m512i shift, index, tmp, tmpB, oddTmp, evenTmp;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    shift.svect_s32 = svasr_s32_x(pgtrue,
        svdup_n_s32_x(pgtrue, imm8), svdupq_n_u32(0, 0x2, 0x4, 0x6));
    shift.svect_s32 = svand_n_s32_x(pgtrue, shift.svect_s32, 0x3);
    uint32_t mask[16] = {0, 0, 0, 0, 4, 4, 4, 4, 8, 8, 8, 8, 12, 12, 12, 12};
    uint8_t offset[64] = {0, 1, 2, 3, 2, 3, 4, 5, 8, 9, 10, 11, 10, 11, 12, 13, 16, 17, 18, 19, 18, 19, 20, 21, 24,
        25, 26, 27, 26, 27, 28, 29, 32, 33, 34, 35, 34, 35, 36, 37, 40, 41, 42, 43, 42, 43, 44, 45, 48, 49, 50, 51,
        50, 51, 52, 53, 56, 57, 58, 59, 58, 59, 60, 61};
    tmpB.svect_u32 = svtbl_u32(b.svect_u32,
        svadd_u32_x(pgtrue, shift.svect_u32, svld1_u32(pgtrue, mask)));
    index.svect_u8 = svld1_u8(svptrue_pat_b8(SV_VL64), offset);
    tmp.svect_u8 = svtbl_u8(tmpB.svect_u8, index.svect_u8);
    evenTmp.svect_u16 = svabalb_u16(svdup_n_u16(0), a.svect_u8, tmp.svect_u8);
    evenTmp.svect_u16 = svabalt_u16(evenTmp.svect_u16, a.svect_u8, tmp.svect_u8);

    index.svect_u8 = svadd_n_u8_x(svptrue_pat_b8(SV_VL64), index.svect_u8, 0x1);
    tmp.svect_u8 = svtbl_u8(tmpB.svect_u8, index.svect_u8);
    oddTmp.svect_u16 = svabalb_u16(svdup_n_u16(0), a.svect_u8, tmp.svect_u8);
    oddTmp.svect_u16 = svabalt_u16(oddTmp.svect_u16, a.svect_u8, tmp.svect_u8);
    res.svect_u16 = svadd_u16_x(svptrue_pat_b16(SV_VL32),
        svtrn1_u16(evenTmp.svect_u16, oddTmp.svect_u16), svtrn2_u16(evenTmp.svect_u16, oddTmp.svect_u16));
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_dbsad_epu8_sve512(__m512i src, __mmask32 k, __m512i a, __m512i b, int imm8)
{
    __m512i res, shift, index, tmp, tmpB, oddTmp, evenTmp, t1, t2;
    spred pg = _mm512_mask32_to_pred_b16(k);
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    shift.svect_s32 = svasr_s32_x(pgtrue, svdup_n_s32_x(pgtrue, imm8),
                                 svdupq_n_u32(0, 0x2, 0x4, 0x6));
    shift.svect_s32 = svand_n_s32_x(pgtrue, shift.svect_s32, 0x3);
    uint32_t mask[16] = { 0, 0, 0, 0, 0x4, 0x4, 0x4, 0x4, 0x8, 0x8, 0x8, 0x8, 0xc, 0xc, 0xc, 0xc };
    uint8_t offset[64] = { 0, 1, 2, 3, 2, 3, 4, 5, 8, 9, 10, 11, 10, 11, 12, 13, 16, 17, 18, 19, 18, 19,
                           20, 21, 24, 25, 26, 27, 26, 27, 28, 29, 32, 33, 34, 35, 34, 35, 36, 37, 40, 41, 42, 43,
                           42, 43, 44, 45, 48, 49, 50, 51, 50, 51, 52, 53, 56, 57, 58, 59, 58, 59, 60, 61 };
    tmpB.svect_u32 = svtbl_u32(
        b.svect_u32, svadd_u32_x(pgtrue, shift.svect_u32, svld1_u32(pgtrue, mask)));

    index.svect_u8 = svld1_u8(svptrue_pat_b8(SV_VL64), offset);
    tmp.svect_u8 = svtbl_u8(tmpB.svect_u8, index.svect_u8);
    evenTmp.svect_u16 = svabalb_u16(svdup_n_u16(0), a.svect_u8, tmp.svect_u8);
    evenTmp.svect_u16 = svabalt_u16(evenTmp.svect_u16, a.svect_u8, tmp.svect_u8);

    index.svect_u8 = svadd_n_u8_x(svptrue_pat_b8(SV_VL64), index.svect_u8, 0x1);
    tmp.svect_u8 = svtbl_u8(tmpB.svect_u8, index.svect_u8);
    oddTmp.svect_u16 = svabalb_u16(svdup_n_u16(0), a.svect_u8, tmp.svect_u8);
    oddTmp.svect_u16 = svabalt_u16(oddTmp.svect_u16, a.svect_u8, tmp.svect_u8);
    t1.svect_u16 = svtrn1_u16(evenTmp.svect_u16, oddTmp.svect_u16);
    t2.svect_u16 = svtrn2_u16(evenTmp.svect_u16, oddTmp.svect_u16);
    res.svect_u16 = svadd_u16_x(pg, t1.svect_u16, t2.svect_u16);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_dbsad_epu8_sve512(__mmask32 k, __m512i a, __m512i b, int imm8)
{
    __m512i res, shift, index, tmp, tmpB, oddTmp, evenTmp, t1, t2;
    spred pg = _mm512_mask32_to_pred_b16(k);
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    shift.svect_s32 = svasr_s32_x(pgtrue, svdup_n_s32_x(pgtrue, imm8),
                                 svdupq_n_u32(0, 0x2, 0x4, 0x6));
    shift.svect_s32 = svand_n_s32_x(pgtrue, shift.svect_s32, 0x3);
    uint32_t mask[16] = { 0, 0, 0, 0, 0x4, 0x4, 0x4, 0x4, 0x8, 0x8, 0x8, 0x8, 0xc, 0xc, 0xc, 0xc };
    uint8_t offset[64] = { 0, 1, 2, 3, 2, 3, 4, 5, 8, 9, 10, 11, 10, 11, 12, 13, 16, 17, 18, 19, 18, 19,
                           20, 21, 24, 25, 26, 27, 26, 27, 28, 29, 32, 33, 34, 35, 34, 35, 36, 37, 40, 41, 42, 43,
                           42, 43, 44, 45, 48, 49, 50, 51, 50, 51, 52, 53, 56, 57, 58, 59, 58, 59, 60, 61 };
    tmpB.svect_u32 = svtbl_u32(
        b.svect_u32, svadd_u32_x(pgtrue, shift.svect_u32, svld1_u32(pgtrue, mask)));

    index.svect_u8 = svld1_u8(svptrue_pat_b8(SV_VL64), offset);
    tmp.svect_u8 = svtbl_u8(tmpB.svect_u8, index.svect_u8);
    evenTmp.svect_u16 = svabalb_u16(svdup_n_u16(0), a.svect_u8, tmp.svect_u8);
    evenTmp.svect_u16 = svabalt_u16(evenTmp.svect_u16, a.svect_u8, tmp.svect_u8);

    index.svect_u8 = svadd_n_u8_x(svptrue_pat_b8(SV_VL64), index.svect_u8, 0x1);
    tmp.svect_u8 = svtbl_u8(tmpB.svect_u8, index.svect_u8);
    oddTmp.svect_u16 = svabalb_u16(svdup_n_u16(0), a.svect_u8, tmp.svect_u8);
    oddTmp.svect_u16 = svabalt_u16(oddTmp.svect_u16, a.svect_u8, tmp.svect_u8);
    t1.svect_u16 = svtrn1_u16(evenTmp.svect_u16, oddTmp.svect_u16);
    t2.svect_u16 = svtrn2_u16(evenTmp.svect_u16, oddTmp.svect_u16);
    res.svect_u16 = svadd_u16_z(pg, t1.svect_u16, t2.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_div_epi16_sve512(__m512i a, __m512i b)
{
    __m512i res, a0, a1, b0, b1;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    a0.svect_s32 = svunpklo_s32(a.svect_s16);
    a1.svect_s32 = svunpkhi_s32(a.svect_s16);
    b0.svect_s32 = svunpklo_s32(b.svect_s16);
    b1.svect_s32 = svunpkhi_s32(b.svect_s16);

    a0.svect_s32 = svdiv_s32_x(pgtrue, a0.svect_s32, b0.svect_s32);
    a1.svect_s32 = svdiv_s32_x(pgtrue, a1.svect_s32, b1.svect_s32);
    res.svect_s16 = svuzp1_s16(a0.svect_s16, a1.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_div_epi8_sve512(__m512i a, __m512i b)
{
    __m512i res, res1, res2, a0, a1, b0, b1;
    a0.svect_s16 = svunpklo_s16(a.svect_s8);
    a1.svect_s16 = svunpkhi_s16(a.svect_s8);
    b0.svect_s16 = svunpklo_s16(b.svect_s8);
    b1.svect_s16 = svunpkhi_s16(b.svect_s8);
    res1 = _mm512_div_epi16_sve512(a0, b0);
    res2 = _mm512_div_epi16_sve512(a1, b1);
    res.svect_s8 = svuzp1_s8(res1.svect_s8, res2.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_div_epi32_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32 = svdiv_s32_x(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_div_epi64_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s64 = svdiv_s64_x(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_div_epu16_sve512(__m512i a, __m512i b)
{
    __m512i res, a0, a1, b0, b1;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    a0.svect_u32 = svunpklo_u32(a.svect_u16);
    a1.svect_u32 = svunpkhi_u32(a.svect_u16);
    b0.svect_u32 = svunpklo_u32(b.svect_u16);
    b1.svect_u32 = svunpkhi_u32(b.svect_u16);

    a0.svect_u32 = svdiv_u32_x(pgtrue, a0.svect_u32, b0.svect_u32);
    a1.svect_u32 = svdiv_u32_x(pgtrue, a1.svect_u32, b1.svect_u32);
    res.svect_u16 = svuzp1_u16(a0.svect_u16, a1.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_div_epu8_sve512(__m512i a, __m512i b)
{
    __m512i res, res1, res2, a0, a1, b0, b1;
    a0.svect_u16 = svunpklo_u16(a.svect_u8);
    a1.svect_u16 = svunpkhi_u16(a.svect_u8);
    b0.svect_u16 = svunpklo_u16(b.svect_u8);
    b1.svect_u16 = svunpkhi_u16(b.svect_u8);
    res1 = _mm512_div_epu16_sve512(a0, b0);
    res2 = _mm512_div_epu16_sve512(a1, b1);
    res.svect_u8 = svuzp1_u8(res1.svect_u8, res2.svect_u8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_div_epu32_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u32 = svdiv_u32_x(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_div_epu64_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u64 = svdiv_u64_x(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_div_pd_sve512(__m512d a, __m512d b)
{
    __m512d res;
    res.svect_f64 = svdiv_f64_x(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m512h _mm512_div_ph_sve512(__m512h a, __m512h b)
{
    __m512h res;
    res.svect_f16 = svdiv_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
    return res;
}

FUNC_HIDDEN __m512 _mm512_div_ps_sve512(__m512 a, __m512 b)
{
    __m512 res;
    res.svect_f32 = svdiv_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_div_round_pd_sve512(__m512d a, __m512d b, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f64 = svdiv_f64_x(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_div_round_ps_sve512(__m512 a, __m512 b, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f32 = svdiv_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_div_round_ph_sve512(__m512h a, __m512h b, int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16 = svdiv_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
    reset_fpcr_rm(recVal);
    return res;
}

/* No floating-point exception when divided by zero */
FUNC_HIDDEN __m512i _mm512_mask_div_epi32_sve512(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svdiv_s32_x(pg, a.svect_s32, b.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

/* No floating-point exception when divided by zero */
FUNC_HIDDEN __m512i _mm512_mask_div_epu32_sve512(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_u32 = svdiv_u32_x(pg, a.svect_u32, b.svect_u32);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_div_pd_sve512(__m512d src, __mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svdiv_f64_x(pg, a.svect_f64, b.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_div_ps_sve512(__m512 src, __mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svdiv_f32_x(pg, a.svect_f32, b.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_div_round_pd_sve512(__m512d src, __mmask8 k, __m512d a, __m512d b, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svdiv_f64_x(pg, a.svect_f64, b.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_div_round_ps_sve512(__m512 src, __mmask16 k, __m512 a, __m512 b, int rounding)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f32 = svdiv_f32_x(pg, a.svect_f32, b.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_div_pd_sve512(__mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svdiv_f64_z(pg, a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_div_ps_sve512(__mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svdiv_f32_z(pg, a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_div_round_pd_sve512(__mmask8 k, __m512d a, __m512d b, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svdiv_f64_z(pg, a.svect_f64, b.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_div_round_ps_sve512(__mmask16 k, __m512 a, __m512 b, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svdiv_f32_z(pg, a.svect_f32, b.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_dpbf16_ps_sve512(__m512 src, __m512bh a, __m512bh b)
{
    __m512 res;
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    __m512h tmp, a1, a2, b1, b2;
    tmp.svect_f16 = svdup_n_f16(0.0);
    a1.svect_f16 = svtrn1_f16(tmp.svect_f16, svreinterpret_f16(a.svect_bf16));
    a2.svect_f16 = svtrn2_f16(tmp.svect_f16, svreinterpret_f16(a.svect_bf16));
    b1.svect_f16 = svtrn1_f16(tmp.svect_f16, svreinterpret_f16(b.svect_bf16));
    b2.svect_f16 = svtrn2_f16(tmp.svect_f16, svreinterpret_f16(b.svect_bf16));

    uint32_t recVal = 0;
    __asm__ __volatile__("mrs %0, FPCR" : "=r"(fpcr.val)); /* read */
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    __asm__ __volatile__("msr FPCR, %0" ::"r"(fpcr.val)); /* write */
    spred pg = svptrue_pat_b32(SV_VL16);
    res.svect_f32 =
        svmad_f32_x(pg, svreinterpret_f32(a2.svect_f16), svreinterpret_f32(b2.svect_f16), src.svect_f32);
    res.svect_f32 =
        svmad_f32_x(pg, svreinterpret_f32(a1.svect_f16), svreinterpret_f32(b1.svect_f16), res.svect_f32);
    __asm__ __volatile__("msr FPCR, %0" ::"r"(recVal)); /* write */
    return res;
}

FUNC_HIDDEN __m512i _mm512_dpbusd_epi32_sve512(__m512i src, __m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32 = svsudot_s32(src.svect_s32, a.svect_s8, b.svect_u8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_dpbusds_epi32_sve512(__m512i src, __m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32 = svsudot_s32(svdup_n_s32(0), a.svect_s8, b.svect_u8);
    res.svect_s32 = svqadd_s32(src.svect_s32, res.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_dpwssd_epi32_sve512(__m512i src, __m512i a, __m512i b)
{
    __m512i res;
    __m512i a0, b0;
    spred pg = svptrue_pat_b32(SV_VL16);
    a0.svect_s32 = svmullb_s32(a.svect_s16, b.svect_s16);
    b0.svect_s32 = svmullt_s32(a.svect_s16, b.svect_s16);
    res.svect_s32 = svadd_s32_x(pg, src.svect_s32, svadd_s32_x(pg, a0.svect_s32, b0.svect_s32));
    return res;
}

FUNC_HIDDEN __m512i _mm512_dpwssds_epi32_sve512(__m512i src, __m512i a, __m512i b)
{
    __m512i res;
    __m512i a0, a1, b0, b1, s0, s1, tmp;
    tmp.svect_s16 = svdup_s16(0);
    a0.svect_s16 = svzip1_s16(a.svect_s16, tmp.svect_s16);
    a1.svect_s16 = svzip2_s16(a.svect_s16, tmp.svect_s16);
    b0.svect_s16 = svzip1_s16(b.svect_s16, tmp.svect_s16);
    b1.svect_s16 = svzip2_s16(b.svect_s16, tmp.svect_s16);
    s0.svect_s64 = svunpklo_s64(src.svect_s32);
    s1.svect_s64 = svunpkhi_s64(src.svect_s32);
    s0.svect_s64 = svdot_s64(s0.svect_s64, a0.svect_s16, b0.svect_s16);
    s1.svect_s64 = svdot_s64(s1.svect_s64, a1.svect_s16, b1.svect_s16);

    s0.svect_s32 = svqxtnb_s64(s0.svect_s64);
    s1.svect_s32 = svqxtnb_s64(s1.svect_s64);
    res.svect_s32 = svuzp1_s32(s0.svect_s32, s1.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_dpbusd_epi32_sve512(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svsudot_s32(src.svect_s32, a.svect_s8, b.svect_u8);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_dpbusds_epi32_sve512(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svsudot_s32(svdup_n_s32(0), a.svect_s8, b.svect_u8);
    res.svect_s32 = svqadd_s32_m(pg, src.svect_s32, res.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_dpwssd_epi32_sve512(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res, tmpLow, tmpHigh;
    spred pg = _mm512_mask16_to_pred_b32(k);
    tmpLow.svect_s32 = svmullb_s32(a.svect_s16, b.svect_s16);
    tmpHigh.svect_s32 = svmullt_s32(a.svect_s16, b.svect_s16);
    res.svect_s32 = svadd_s32_m(pg, src.svect_s32, svadd_s32_x(pg, tmpLow.svect_s32, tmpHigh.svect_s32));
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_dpwssds_epi32_sve512(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res, tmpLow, tmpHigh, widenOdd, widenEven;
    spred pg = _mm512_mask16_to_pred_b32(k);
    tmpLow.svect_s32 = svmullb_s32(a.svect_s16, b.svect_s16);
    tmpHigh.svect_s32 = svmullt_s32(a.svect_s16, b.svect_s16);
    widenOdd.svect_s64 = svaddlt_s64(tmpLow.svect_s32, tmpHigh.svect_s32);
    widenEven.svect_s64 = svaddlb_s64(tmpLow.svect_s32, tmpHigh.svect_s32);
    widenOdd.svect_s64 = svaddwt_s64(widenOdd.svect_s64, src.svect_s32);
    widenEven.svect_s64 = svaddwb_s64(widenEven.svect_s64, src.svect_s32);
    res.svect_s32 = svqxtnt_s64(svqxtnb_s64(widenEven.svect_s64), widenOdd.svect_s64);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_dpbusd_epi32_sve512(__mmask16 k, __m512i src, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(~k);
    res.svect_s32 = svsudot_s32(src.svect_s32, a.svect_s8, b.svect_u8);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_dpbusds_epi32_sve512(__mmask16 k, __m512i src, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(~k);
    res.svect_s32 = svsudot_s32(svdup_n_s32(0), a.svect_s8, b.svect_u8);
    res.svect_s32 = svqadd_s32(src.svect_s32, res.svect_s32);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_dpwssd_epi32_sve512(__mmask16 k, __m512i src, __m512i a, __m512i b)
{
    __m512i res, tmpLow, tmpHigh;
    spred pg = _mm512_mask16_to_pred_b32(k);
    tmpLow.svect_s32 = svmullb_s32(a.svect_s16, b.svect_s16);
    tmpHigh.svect_s32 = svmullt_s32(a.svect_s16, b.svect_s16);
    res.svect_s32 = svadd_s32_z(pg, src.svect_s32, svadd_s32_x(pg, tmpLow.svect_s32, tmpHigh.svect_s32));
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_dpwssds_epi32_sve512(__mmask16 k, __m512i src, __m512i a, __m512i b)
{
    __m512i res, tmpLow, tmpHigh, widenOdd, widenEven;
    spred pg = _mm512_mask16_to_pred_b32(~k);
    tmpLow.svect_s32 = svmullb_s32(a.svect_s16, b.svect_s16);
    tmpHigh.svect_s32 = svmullt_s32(a.svect_s16, b.svect_s16);
    widenOdd.svect_s64 = svaddlt_s64(tmpLow.svect_s32, tmpHigh.svect_s32);
    widenEven.svect_s64 = svaddlb_s64(tmpLow.svect_s32, tmpHigh.svect_s32);
    widenOdd.svect_s64 = svaddwt_s64(widenOdd.svect_s64, src.svect_s32);
    widenEven.svect_s64 = svaddwb_s64(widenEven.svect_s64, src.svect_s32);
    res.svect_s32 = svqxtnt_s64(svqxtnb_s64(widenEven.svect_s64), widenOdd.svect_s64);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_expand_epi8_sve512(__m512i src, __mmask64 k, __m512i a)
{
    __m512i res;
    int8_t buf[64] = {0};
    const int stage = 64;
    int8_t count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            buf[i] = a.int8x64_ptr[count++];
        }
    }
    a.svect_s8 = svld1_s8(svptrue_pat_b8(SV_VL64), buf);
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svsel_s8(pt.pg, a.svect_s8, src.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_expand_epi16_sve512(__m512i src, __mmask32 k, __m512i a)
{
    __m512i res, tmp, vIdxLo, vIdxHi, vIdx;
    spred pgLo = _mm512_mask16_to_pred_b32(k);
    spred pgHi = _mm512_mask16_to_pred_b32(k >> 0x10);
    tmp.svect_s32 = svdup_n_s32_z(pgLo, 1);
    vIdxLo.svect_u32 = svhistcnt_s32_z(pgLo, tmp.svect_s32, tmp.svect_s32);
    uint32_t lastVal = svlastb_u32(pgLo, vIdxLo.svect_u32);
    tmp.svect_s32 = svdup_n_s32_z(pgHi, 1);
    vIdxHi.svect_u32 = svhistcnt_s32_z(pgHi, tmp.svect_s32, tmp.svect_s32);
    vIdxHi.svect_u32 = svadd_n_u32_z(pgHi, vIdxHi.svect_u32, lastVal);
    vIdx.svect_u16 = svuzp1_u16(vIdxLo.svect_u16, vIdxHi.svect_u16);
    vIdx.svect_u16 = svsub_n_u16_x(svptrue_pat_b16(SV_VL32), vIdx.svect_u16, 1);
    a.svect_s16 = svtbl_s16(a.svect_s16, vIdx.svect_u16);
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svsel_s16(pg, a.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_expand_epi32_sve512(__m512i src, __mmask16 k, __m512i a)
{
    __m512i res, tmp, vIdx;
    spred pg = _mm512_mask16_to_pred_b32(k);
    tmp.svect_s32 = svdup_n_s32_z(pg, 1);
    vIdx.svect_u32 = svhistcnt_s32_z(pg, tmp.svect_s32, tmp.svect_s32);
    vIdx.svect_u32 = svsub_n_u32_x(pg, vIdx.svect_u32, 1);
    a.svect_s32 = svtbl_s32(a.svect_s32, vIdx.svect_u32);
    res.svect_s32 = svsel_s32(pg, a.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_expand_epi64_sve512(__m512i src, __mmask8 k, __m512i a)
{
    __m512i res, tmp, vIdx;
    spred pg = _mm512_mask8_to_pred_b64(k);
    tmp.svect_s64 = svdup_n_s64_z(pg, 1);
    vIdx.svect_u64 = svhistcnt_s64_z(pg, tmp.svect_s64, tmp.svect_s64);
    vIdx.svect_u64 = svsub_n_u64_x(pg, vIdx.svect_u64, 1);
    a.svect_s64 = svtbl_s64(a.svect_s64, vIdx.svect_u64);
    res.svect_s64 = svsel_s64(pg, a.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_expand_pd_sve512(__m512d src, __mmask8 k, __m512d a)
{
    __m512d res;
    __m512i tmp, vIdx;
    spred pg = _mm512_mask8_to_pred_b64(k);
    tmp.svect_s64 = svdup_n_s64_z(pg, 1);
    vIdx.svect_u64 = svhistcnt_s64_z(pg, tmp.svect_s64, tmp.svect_s64);
    vIdx.svect_u64 = svsub_n_u64_x(pg, vIdx.svect_u64, 1);
    a.svect_f64 = svtbl_f64(a.svect_f64, vIdx.svect_u64);
    res.svect_f64 = svsel_f64(pg, a.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_expand_ps_sve512(__m512 src, __mmask16 k, __m512 a)
{
    __m512 res;
    __m512i tmp, vIdx;
    spred pg = _mm512_mask16_to_pred_b32(k);
    tmp.svect_s32 = svdup_n_s32_z(pg, 1);
    vIdx.svect_u32 = svhistcnt_s32_z(pg, tmp.svect_s32, tmp.svect_s32);
    vIdx.svect_u32 = svsub_n_u32_x(pg, vIdx.svect_u32, 1);
    a.svect_f32 = svtbl_f32(a.svect_f32, vIdx.svect_u32);
    res.svect_f32 = svsel_f32(pg, a.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_expand_epi8_sve512(__mmask64 k, __m512i a)
{
    __m512i res;
    int8_t src[64] = {0};
    int8_t buf[64] = {0};
    const int stage = 64;
    int8_t count = 0;
    svst1_s8(svptrue_pat_b8(SV_VL64), src, a.svect_s8);
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            buf[i] = src[count++];
        }
    }
    res.svect_s8 = svld1_s8(svptrue_pat_b8(SV_VL64), buf);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_expand_epi16_sve512(__mmask32 k, __m512i a)
{
    __m512i res, tmp, vIdxLo, vIdxHi, vIdx;
    spred pgLo = _mm512_mask16_to_pred_b32(k);
    spred pgHi = _mm512_mask16_to_pred_b32(k >> 0x10);
    tmp.svect_s32 = svdup_n_s32_z(pgLo, 1);
    vIdxLo.svect_u32 = svhistcnt_s32_z(pgLo, tmp.svect_s32, tmp.svect_s32);
    uint32_t lastVal = svlastb_u32(pgLo, vIdxLo.svect_u32);
    tmp.svect_s32 = svdup_n_s32_z(pgHi, 1);
    vIdxHi.svect_u32 = svhistcnt_s32_z(pgHi, tmp.svect_s32, tmp.svect_s32);
    vIdxHi.svect_u32 = svadd_n_u32_z(pgHi, vIdxHi.svect_u32, lastVal);
    vIdx.svect_u16 = svuzp1_u16(vIdxLo.svect_u16, vIdxHi.svect_u16);
    vIdx.svect_u16 = svsub_n_u16_x(svptrue_pat_b16(SV_VL32), vIdx.svect_u16, 1);
    res.svect_s16 = svtbl_s16(a.svect_s16, vIdx.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_expand_epi32_sve512(__mmask16 k, __m512i a)
{
    __m512i res, tmp, vIdx;
    spred pg = _mm512_mask16_to_pred_b32(k);
    tmp.svect_s32 = svdup_n_s32_z(pg, 1);
    vIdx.svect_u32 = svhistcnt_s32_z(pg, tmp.svect_s32, tmp.svect_s32);
    vIdx.svect_u32 = svsub_n_u32_x(svptrue_pat_b32(SV_VL16), vIdx.svect_u32, 1);
    res.svect_s32 = svtbl_s32(a.svect_s32, vIdx.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_expand_epi64_sve512(__mmask8 k, __m512i a)
{
    __m512i res, tmp, vIdx;
    spred pg = _mm512_mask8_to_pred_b64(k);
    tmp.svect_s64 = svdup_n_s64_z(pg, 1);
    vIdx.svect_u64 = svhistcnt_s64_z(pg, tmp.svect_s64, tmp.svect_s64);
    vIdx.svect_u64 = svsub_n_u64_x(svptrue_pat_b64(SV_VL8), vIdx.svect_u64, 1);
    res.svect_s64 = svtbl_s64(a.svect_s64, vIdx.svect_u64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_expand_pd_sve512(__mmask8 k, __m512d a)
{
    __m512d res;
    __m512i tmp, vIdx;
    spred pg = _mm512_mask8_to_pred_b64(k);
    tmp.svect_s64 = svdup_n_s64_z(pg, 1);
    vIdx.svect_u64 = svhistcnt_s64_z(pg, tmp.svect_s64, tmp.svect_s64);
    vIdx.svect_u64 = svsub_n_u64_x(svptrue_pat_b64(SV_VL8), vIdx.svect_u64, 1);
    res.svect_f64 = svtbl_f64(a.svect_f64, vIdx.svect_u64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_expand_ps_sve512(__mmask16 k, __m512 a)
{
    __m512 res;
    __m512i tmp, vIdx;
    spred pg = _mm512_mask16_to_pred_b32(k);
    tmp.svect_s32 = svdup_n_s32_z(pg, 1);
    vIdx.svect_u32 = svhistcnt_s32_z(pg, tmp.svect_s32, tmp.svect_s32);
    vIdx.svect_u32 = svsub_n_u32_x(svptrue_pat_b32(SV_VL16), vIdx.svect_u32, 1);
    res.svect_f32 = svtbl_f32(a.svect_f32, vIdx.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_expandloadu_epi8_sve512(__mmask64 k, const void *mem_addr)
{
    __m512i res = { 0 };
    const int8_t *p = (const int8_t *)mem_addr;
    const int stage = 64;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            res.int8x64_ptr[i] = p[count];
            count++;
        }
    }
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_expandloadu_epi16_sve512(__mmask32 k, const void *mem_addr)
{
    __m512i res, a, tmp, vIdxLo, vIdxHi, vIdx;

    spred pg = _mm512_mask32_to_pred_b16(k);
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    int num = svcntp_b16(pgtrue, pg);
    a.svect_s16 = svld1_s16(svwhilelt_b16_s32(0, num), (const int16_t *)mem_addr);

    spred pgLo = _mm512_mask16_to_pred_b32(k);
    spred pgHi = _mm512_mask16_to_pred_b32(k >> 0x10);
    tmp.svect_s32 = svdup_n_s32_z(pgLo, 1);
    vIdxLo.svect_u32 = svhistcnt_s32_z(pgLo, tmp.svect_s32, tmp.svect_s32);
    uint32_t lastVal = svlastb_u32(pgLo, vIdxLo.svect_u32);
    tmp.svect_s32 = svdup_n_s32_z(pgHi, 1);
    vIdxHi.svect_u32 = svhistcnt_s32_z(pgHi, tmp.svect_s32, tmp.svect_s32);
    vIdxHi.svect_u32 = svadd_n_u32_z(pgHi, vIdxHi.svect_u32, lastVal);
    vIdx.svect_u16 = svuzp1_u16(vIdxLo.svect_u16, vIdxHi.svect_u16);
    vIdx.svect_u16 = svsub_n_u16_x(pgtrue, vIdx.svect_u16, 1);
    res.svect_s16 = svtbl_s16(a.svect_s16, vIdx.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_expandloadu_epi32_sve512(__mmask16 k, void const * mem_addr)
{
    __m512i res, tmp, vIdx, a;
    spred pg = _mm512_mask16_to_pred_b32(k);
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    int num = svcntp_b32(pgtrue, pg);
    a.svect_s32 = svld1_s32(svwhilelt_b32_s32(0, num), (const int32_t *)mem_addr);
    tmp.svect_s32 = svdup_n_s32_z(pg, 1);
    vIdx.svect_u32 = svhistcnt_s32_z(pg, tmp.svect_s32, tmp.svect_s32);
    vIdx.svect_u32 = svsub_n_u32_x(pgtrue, vIdx.svect_u32, 1);
    res.svect_s32 = svtbl_s32(a.svect_s32, vIdx.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_expandloadu_epi64_sve512(__mmask8 k, void const * mem_addr)
{
    __m512i res, tmp, vIdx, a;
    spred pg = _mm512_mask8_to_pred_b64(k);
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    int num = svcntp_b64(pgtrue, pg);
    a.svect_s64 = svld1_s64(svwhilelt_b64_s32(0, num), (const int64_t *)mem_addr);
    tmp.svect_s64 = svdup_n_s64_z(pg, 1);
    vIdx.svect_u64 = svhistcnt_s64_z(pg, tmp.svect_s64, tmp.svect_s64);
    vIdx.svect_u64 = svsub_n_u64_x(pgtrue, vIdx.svect_u64, 1);
    res.svect_s64 = svtbl_s64(a.svect_s64, vIdx.svect_u64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_expandloadu_pd_sve512(__mmask8 k, void const * mem_addr)
{
    __m512d res, a;
    __m512i tmp, vIdx;
    spred pg = _mm512_mask8_to_pred_b64(k);
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    int num = svcntp_b64(pgtrue, pg);
    a.svect_f64 = svld1_f64(svwhilelt_b64_s32(0, num), (const float64_t *)mem_addr);
    tmp.svect_s64 = svdup_n_s64_z(pg, 1);
    vIdx.svect_u64 = svhistcnt_s64_z(pg, tmp.svect_s64, tmp.svect_s64);
    vIdx.svect_u64 = svsub_n_u64_x(pgtrue, vIdx.svect_u64, 1);
    res.svect_f64 = svtbl_f64(a.svect_f64, vIdx.svect_u64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_expandloadu_ps_sve512(__mmask16 k, void const * mem_addr)
{
    __m512 res, a;
    __m512i tmp, vIdx;
    spred pg = _mm512_mask16_to_pred_b32(k);
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    int num = svcntp_b32(pgtrue, pg);
    a.svect_f32 = svld1_f32(svwhilelt_b32_s32(0, num), (const float32_t *)mem_addr);
    tmp.svect_s32 = svdup_n_s32_z(pg, 1);
    vIdx.svect_u32 = svhistcnt_s32_z(pg, tmp.svect_s32, tmp.svect_s32);
    vIdx.svect_u32 = svsub_n_u32_x(pgtrue, vIdx.svect_u32, 1);
    res.svect_f32 = svtbl_f32(a.svect_f32, vIdx.svect_u32);
    return res;
}

FUNC_HIDDEN void _mm512_extstore_epi32_sve512(void *mt, __m512i v, _MM_DOWNCONV_EPI32_ENUM conv, int hint)
{
    UNUSED(hint);
    switch (conv) {
        case _MM_UPCONV_EPI32_NONE:
            svst1_s32(svptrue_pat_b32(SV_VL16), (int32_t *)mt, v.svect_s32);
            break;
        case _MM_UPCONV_EPI32_UINT8:
            svst1b_u32(svptrue_pat_b32(SV_VL16), (uint8_t *)mt, v.svect_u32);
            break;
        case _MM_UPCONV_EPI32_SINT8:
            svst1b_s32(svptrue_pat_b32(SV_VL16), (int8_t *)mt, v.svect_s32);
            break;
        case _MM_UPCONV_EPI32_UINT16:
            svst1h_u32(svptrue_pat_b32(SV_VL16), (uint16_t *)mt, v.svect_u32);
            break;
        case _MM_UPCONV_EPI32_SINT16:
            svst1h_s32(svptrue_pat_b32(SV_VL16), (int16_t *)mt, v.svect_s32);
            break;
        default:
            break;
    }
}

FUNC_HIDDEN void _mm512_extstore_epi64_sve512(void *mt, __m512i v, _MM_DOWNCONV_EPI64_ENUM conv, int hint)
{
    UNUSED(hint);
    UNUSED(conv);
    svst1_s64(svptrue_pat_b64(SV_VL8), (int64_t *)mt, v.svect_s64);
}

FUNC_HIDDEN void _mm512_extstore_pd_sve512(void *mt, __m512d v, _MM_DOWNCONV_PD_ENUM conv, int hint)
{
    UNUSED(hint);
    UNUSED(conv);
    svst1_f64(svptrue_pat_b64(SV_VL8), (float64_t *)mt, v.svect_f64);
}

FUNC_HIDDEN void _mm512_extstore_ps_sve512(void *mt, __m512 v, _MM_DOWNCONV_PS_ENUM conv, int hint)
{
    UNUSED(hint);
    __m512h hVec;
    __m512i tmp;
    switch (conv) {
        case _MM_DOWNCONV_PS_NONE:
            svst1_f32(svptrue_pat_b32(SV_VL16), (float32_t *)mt, v.svect_f32);
            break;
        case _MM_DOWNCONV_PS_FLOAT16:
            hVec.svect_f16 = svcvt_f16_f32_x(svptrue_pat_b32(SV_VL16), v.svect_f32);
            hVec.svect_f16 = svuzp1_f16(hVec.svect_f16, hVec.svect_f16);
            svst1_f16(svptrue_pat_b16(SV_VL16), (float16_t *)mt, hVec.svect_f16);
            break;
        case _MM_DOWNCONV_PS_UINT8:
            tmp = _mm512_convert_ps_epu8(v);
            svst1_u8(svptrue_pat_b8(SV_VL16), (uint8_t *)mt, tmp.svect_u8);
            break;
        case _MM_DOWNCONV_PS_SINT8:
            tmp = _mm512_convert_ps_epi8(v);
            svst1_s8(svptrue_pat_b8(SV_VL16), (int8_t *)mt, tmp.svect_s8);
            break;
        case _MM_DOWNCONV_PS_UINT16:
            tmp = _mm512_convert_ps_epu16(v);
            svst1_u16(svptrue_pat_b16(SV_VL16), (uint16_t *)mt, tmp.svect_u16);
            break;
        case _MM_DOWNCONV_PS_SINT16:
            tmp = _mm512_convert_ps_epi16(v);
            svst1_s16(svptrue_pat_b16(SV_VL16), (int16_t *)mt, tmp.svect_s16);
            break;
        default:
            break;
    }
}

FUNC_HIDDEN void _mm512_mask_extstore_epi32_sve512(void *mt, __mmask16 k, __m512i v, _MM_DOWNCONV_EPI32_ENUM conv, int hint)
{
    UNUSED(hint);
    spred pg;
    spredt pt;
    switch (conv) {
        case _MM_UPCONV_EPI32_NONE:
            pg = _mm512_mask16_to_pred_b32(k);
            svst1_s32(pg, (int32_t *)mt, v.svect_s32);
            break;
        case _MM_UPCONV_EPI32_UINT8:
            pt.mask = k;
            svst1b_u32(pt.pg, (uint8_t *)mt, v.svect_u32);
            break;
        case _MM_UPCONV_EPI32_SINT8:
            pt.mask = k;
            svst1b_s32(pt.pg, (int8_t *)mt, v.svect_s32);
            break;
        case _MM_UPCONV_EPI32_UINT16:
            pg = _mm256_mask16_to_pred_b16(k);
            svst1h_u32(pg, (uint16_t *)mt, v.svect_u32);
            break;
        case _MM_UPCONV_EPI32_SINT16:
            pg = _mm256_mask16_to_pred_b16(k);
            svst1h_s32(pg, (int16_t *)mt, v.svect_s32);
            break;
        default:
            break;
    }
}

FUNC_HIDDEN void _mm512_mask_extstore_epi64_sve512(void *mt, __mmask8 k, __m512i v, _MM_DOWNCONV_EPI64_ENUM conv, int hint)
{
    UNUSED(hint);
    UNUSED(conv);
    spred pg = _mm512_mask8_to_pred_b64(k);
    svst1_s64(pg, (int64_t *)mt, v.svect_s64);
}

FUNC_HIDDEN void _mm512_mask_extstore_pd_sve512(void *mt, __mmask8 k, __m512d v, _MM_DOWNCONV_PD_ENUM conv, int hint)
{
    UNUSED(conv);
    UNUSED(hint);
    spred pg = _mm512_mask8_to_pred_b64(k);
    svst1_f64(pg, (float64_t *)mt, v.svect_f64);
}

FUNC_HIDDEN void _mm512_mask_extstore_ps_sve512(void *mt, __mmask16 k, __m512 v, _MM_DOWNCONV_PS_ENUM conv, int hint)
{
    UNUSED(hint);
    __m512h hVec;
    __m512i tmp;
    spred pg;
    spredt pt;
    switch (conv) {
        case _MM_DOWNCONV_PS_NONE:
            pg = _mm512_mask16_to_pred_b32(k);
            svst1_f32(pg, (float32_t *)mt, v.svect_f32);
            break;
        case _MM_DOWNCONV_PS_FLOAT16:
            hVec.svect_f16 = svcvt_f16_f32_x(svptrue_pat_b32(SV_VL16), v.svect_f32);
            hVec.svect_f16 = svuzp1_f16(hVec.svect_f16, hVec.svect_f16);
            pg = _mm256_mask16_to_pred_b16(k);
            svst1_f16(pg, (float16_t *)mt, hVec.svect_f16);
            break;
        case _MM_DOWNCONV_PS_UINT8:
            tmp = _mm512_convert_ps_epu8(v);
            pt.mask = k;
            svst1_u8(pt.pg, (uint8_t *)mt, tmp.svect_u8);
            break;
        case _MM_DOWNCONV_PS_SINT8:
            tmp = _mm512_convert_ps_epi8(v);
            pt.mask = k;
            svst1_s8(pt.pg, (int8_t *)mt, tmp.svect_s8);
            break;
        case _MM_DOWNCONV_PS_UINT16:
            tmp = _mm512_convert_ps_epu16(v);
            pg = _mm256_mask16_to_pred_b16(k);
            svst1_u16(pg, (uint16_t *)mt, tmp.svect_u16);
            break;
        case _MM_DOWNCONV_PS_SINT16:
            tmp = _mm512_convert_ps_epi16(v);
            pg = _mm256_mask16_to_pred_b16(k);
            svst1_s16(pg, (int16_t *)mt, tmp.svect_s16);
            break;
        default:
            break;
    }
}

FUNC_HIDDEN __m512h _mm512_fcmadd_pch_sve512(__m512h a, __m512h b, __m512h c)
{
    __m512h res;
    __m512h tmp;
    spred pg = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = svcmla_f16_x(pg, c.svect_f16, b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_x(pg, tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM270_ROTATION);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fcmadd_round_pch_sve512(__m512h a, __m512h b, __m512h c, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m512h tmp;
    spred pg = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = svcmla_f16_x(pg, c.svect_f16, b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_x(pg, tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM270_ROTATION);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fcmul_pch_sve512(__m512h a, __m512h b)
{
    __m512h res;
    __m512h tmp;
    spred pg = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = svcmla_f16_x(pg, svdup_n_f16(-0.0), b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_x(pg, tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM270_ROTATION);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fcmul_round_pch_sve512(__m512h a, __m512h b, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m512h tmp;
    spred pg = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = svcmla_f16_x(pg, svdup_n_f16(-0.0), b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_x(pg, tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM270_ROTATION);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_floor_pd_sve512(__m512d a)
{
    __m512d res;
    res.svect_f64 = svrintm_f64_x(svptrue_pat_b64(SV_VL8), a.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_floor_ps_sve512(__m512 a)
{
    __m512 res;
    res.svect_f32 = svrintm_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_floor_pd_sve512(__m512d src, __mmask8 k, __m512d a)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svrintm_f64_x(pg, a.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_floor_ps_sve512(__m512 src, __mmask16 k, __m512 a)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svrintm_f32_x(pg, a.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fixupimm_pd_sve512(__m512d a, __m512d b, __m512i c, int imm8)
{
    __m512d res;
    UNUSED(imm8);
    for (int i = 0; i < SVE_DATA_CHANNEL_EIGHTH; i++) {
        res.svect_f64[i] = fixupimm_pd(a.svect_f64[i], b.svect_f64[i], c.svect_s64[i]);
    }
    return res;
}

FUNC_HIDDEN __m512 _mm512_fixupimm_ps_sve512(__m512 a, __m512 b, __m512i c, int imm8)
{
    __m512 res;
    UNUSED(imm8);
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        res.svect_f32[i] = fixupimm_ps(a.svect_f32[i], b.svect_f32[i], c.svect_s32[i]);
    }
    return res;
}

FUNC_HIDDEN __m512d _mm512_fixupimm_round_pd_sve512(__m512d a, __m512d b, __m512i c, int imm8, int sae)
{
    __m512d res;
    UNUSED(sae);
    res = _mm512_fixupimm_pd_sve512(a, b, c, imm8);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fixupimm_round_ps_sve512(__m512 a, __m512 b, __m512i c, int imm8, int sae)
{
    __m512 res;
    UNUSED(sae);
    res = _mm512_fixupimm_ps_sve512(a, b, c, imm8);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fixupimm_pd_sve512(__m512d a, __mmask8 k, __m512d b, __m512i c, int imm8)
{
    UNUSED(imm8);
    for (int i = 0; i < SVE_DATA_CHANNEL_EIGHTH; i++) {
        if (k & (0x1 << i)) {
            a.svect_f64[i] = fixupimm_pd(a.svect_f64[i], b.svect_f64[i], c.svect_s64[i]);
        }
    }
    return a;
}

FUNC_HIDDEN __m512 _mm512_mask_fixupimm_ps_sve512(__m512 a, __mmask16 k, __m512 b, __m512i c, int imm8)
{
    UNUSED(imm8);
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        if (k & (0x1 << i)) {
            a.svect_f32[i] = fixupimm_ps(a.svect_f32[i], b.svect_f32[i], c.svect_s32[i]);
        }
    }
    return a;
}

FUNC_HIDDEN __m512d _mm512_mask_fixupimm_round_pd_sve512(__m512d a, __mmask8 k, __m512d b, __m512i c, int imm8, int sae)
{
    UNUSED(sae);
    __m512d res = _mm512_mask_fixupimm_pd_sve512(a, k, b, c, imm8);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fixupimm_round_ps_sve512(__m512 a, __mmask16 k, __m512 b, __m512i c, int imm8, int sae)
{
    UNUSED(sae);
    __m512 res = _mm512_mask_fixupimm_ps_sve512(a, k, b, c, imm8);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fixupimm_pd_sve512(__mmask8 k, __m512d a, __m512d b, __m512i c, int imm8)
{
    UNUSED(imm8);
    __m512d res;
    res.svect_f64 = svdup_n_f64(0.0);
    for (int i = 0; i < SVE_DATA_CHANNEL_EIGHTH; i++) {
        if (k & (1 << i)) {
            res.svect_f64[i] = fixupimm_pd(a.svect_f64[i], b.svect_f64[i], c.svect_s64[i]);
        }
    }
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fixupimm_ps_sve512(__mmask16 k, __m512 a, __m512 b, __m512i c, int imm8)
{
    UNUSED(imm8);
    __m512 res;
    res.svect_f32 = svdup_n_f32(0.0);
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        if (k & (1 << i)) {
            res.svect_f32[i] = fixupimm_ps(a.svect_f32[i], b.svect_f32[i], c.svect_s32[i]);
        }
    }
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fixupimm_round_pd_sve512(__mmask8 k, __m512d a, __m512d b, __m512i c,
    int imm8, int sae)
{
    UNUSED(sae);
    __m512d res = _mm512_maskz_fixupimm_pd_sve512(k, a, b, c, imm8);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fixupimm_round_ps_sve512(__mmask16 k, __m512 a, __m512 b, __m512i c,
    int imm8, int sae)
{
    UNUSED(sae);
    __m512 res = _mm512_maskz_fixupimm_ps_sve512(k, a, b, c, imm8);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fmadd_pd_sve512(__m512d a, __m512d b, __m512d c)
{
    __m512d res;
    res.svect_f64 = svmad_f64_x(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fmadd_ps_sve512(__m512 a, __m512 b, __m512 c)
{
    __m512 res;
    res.svect_f32 = svmad_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmadd_pch_sve512(__m512h a, __m512h b, __m512h c)
{
    __m512h res;
    __m512h tmp;
    spred pg = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = svcmla_f16_x(pg, c.svect_f16, b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_x(pg, tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM90_ROTATION);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmadd_ph_sve512(__m512h a, __m512h b, __m512h c)
{
    __m512h res;
    res.svect_f16 = svmad_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fmadd_round_pd_sve512(__m512d a, __m512d b, __m512d c, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f64 = svmad_f64_x(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64, c.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fmadd_round_ps_sve512(__m512 a, __m512 b, __m512 c, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f32 = svmad_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32, c.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmadd_round_pch_sve512(__m512h a, __m512h b, __m512h c, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m512h tmp;
    spred pg = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = svcmla_f16_x(pg, c.svect_f16, b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_x(pg, tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM90_ROTATION);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmadd_round_ph_sve512(__m512h a, __m512h b, __m512h c, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16 = svmad_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16, c.svect_f16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fmadd_pd_sve512(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svmad_f64_m(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fmadd_ps_sve512(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svmad_f32_m(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fmadd_round_pd_sve512(__m512d a, __mmask8 k, __m512d b, __m512d c, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svmad_f64_m(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fmadd_round_ps_sve512(__m512 a, __mmask16 k, __m512 b, __m512 c, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svmad_f32_m(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fmadd_pd_sve512(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svmad_f64_z(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fmadd_ps_sve512(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svmad_f32_z(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fmadd_round_pd_sve512(__mmask8 k, __m512d a, __m512d b, __m512d c, const int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svmad_f64_z(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fmadd_round_ps_sve512(__mmask16 k, __m512 a, __m512 b, __m512 c, const int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svmad_f32_z(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fmadd_pd_sve512(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svmla_f64_m(pg, c.svect_f64, a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fmadd_ps_sve512(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svmla_f32_m(pg, c.svect_f32, a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fmadd_round_pd_sve512(__m512d a, __m512d b, __m512d c, __mmask8 k, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svmla_f64_m(pg, c.svect_f64, a.svect_f64, b.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fmadd_round_ps_sve512(__m512 a, __m512 b, __m512 c, __mmask16 k, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svmla_f32_m(pg, c.svect_f32, a.svect_f32, b.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fmaddsub_pd_sve512(__m512d a, __m512d b, __m512d c)
{
    __m512d res;
    spred pg = svdupq_n_b64(1, 0);
    c.svect_f64 = svneg_f64_m(c.svect_f64, pg, c.svect_f64);
    res.svect_f64 = svmad_f64_x(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fmaddsub_ps_sve512(__m512 a, __m512 b, __m512 c)
{
    __m512 res;
    spred pg = svdupq_n_b32(1, 0, 1, 0);
    c.svect_f32 = svneg_f32_m(c.svect_f32, pg, c.svect_f32);
    res.svect_f32 = svmad_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmaddsub_ph_sve512(__m512h a, __m512h b, __m512h c)
{
    __m512h res;
    spred pg = svdupq_n_b16(1, 0, 1, 0, 1, 0, 1, 0);
    res.svect_f16 = svmul_n_f16_m(pg, c.svect_f16, -1);
    res.svect_f16 = svmad_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16, res.svect_f16);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fmaddsub_round_pd_sve512(__m512d a, __m512d b, __m512d c, const int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = svdupq_n_b64(1, 0);
    c.svect_f64 = svneg_f64_m(c.svect_f64, pg, c.svect_f64);
    res.svect_f64 = svmad_f64_x(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64, c.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fmaddsub_round_ps_sve512(__m512 a, __m512 b, __m512 c, const int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = svdupq_n_b32(1, 0, 1, 0);
    c.svect_f32 = svneg_f32_m(c.svect_f32, pg, c.svect_f32);
    res.svect_f32 = svmad_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32, c.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmaddsub_round_ph_sve512(__m512h a, __m512h b, __m512h c, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = svdupq_n_b16(1, 0, 1, 0, 1, 0, 1, 0);
    res.svect_f16 = svmul_n_f16_m(pg, c.svect_f16, -1);
    res.svect_f16 = svmad_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16, res.svect_f16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fmaddsub_pd_sve512(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    c.svect_f64 = svneg_f64_m(c.svect_f64, svdupq_n_b64(1, 0), c.svect_f64);
    res.svect_f64 = svmad_f64_m(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fmaddsub_ps_sve512(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    c.svect_f32 = svneg_f32_m(c.svect_f32, svdupq_n_b32(1, 0, 1, 0), c.svect_f32);
    res.svect_f32 = svmad_f32_m(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fmaddsub_round_pd_sve512(__m512d a, __mmask8 k, __m512d b, __m512d c, const int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask8_to_pred_b64(k);
    c.svect_f64 = svneg_f64_m(c.svect_f64, svdupq_n_b64(1, 0), c.svect_f64);
    res.svect_f64 = svmad_f64_m(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fmaddsub_round_ps_sve512(__m512 a, __mmask16 k, __m512 b, __m512 c, const int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask16_to_pred_b32(k);
    c.svect_f32 = svneg_f32_m(c.svect_f32, svdupq_n_b32(1, 0, 1, 0), c.svect_f32);
    res.svect_f32 = svmad_f32_m(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fmaddsub_pd_sve512(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    __m512d res;
    spred pg = svdupq_n_b64(1, 0);
    spred pd = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svneg_f64_m(c.svect_f64, pg, c.svect_f64);
    res.svect_f64 = svmad_f64_z(pd, a.svect_f64, b.svect_f64, res.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fmaddsub_ps_sve512(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    __m512 res;
    spred pg = svdupq_n_b32(1, 0, 1, 0);
    spred pd = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svneg_f32_m(c.svect_f32, pg, c.svect_f32);
    res.svect_f32 = svmad_f32_z(pd, a.svect_f32, b.svect_f32, res.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fmaddsub_round_pd_sve512(__mmask8 k, __m512d a, __m512d b, __m512d c, const int rounding)
{
    __m512d res;
    spred pg = svdupq_n_b64(1, 0);
    spred pd = _mm512_mask8_to_pred_b64(k);
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f64 = svneg_f64_m(c.svect_f64, pg, c.svect_f64);
    res.svect_f64 = svmad_f64_z(pd, a.svect_f64, b.svect_f64, res.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fmaddsub_round_ps_sve512(__mmask16 k, __m512 a, __m512 b, __m512 c, const int rounding)
{
    __m512 res;
    spred pg = svdupq_n_b32(1, 0, 1, 0);
    spred pd = _mm512_mask16_to_pred_b32(k);
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f32 = svneg_f32_m(c.svect_f32, pg, c.svect_f32);
    res.svect_f32 = svmad_f32_z(pd, a.svect_f32, b.svect_f32, res.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fmaddsub_pd_sve512(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    __m512d res;
    spred pg = svdupq_n_b64(1, 0);
    res.svect_f64 = svneg_f64_m(c.svect_f64, pg, c.svect_f64);
    res.svect_f64 = svmad_f64_m(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64, res.svect_f64);
    spred pd = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pd, res.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fmaddsub_ps_sve512(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    __m512 res;
    spred pg = svdupq_n_b32(1, 0, 1, 0);
    res.svect_f32 = svneg_f32_m(c.svect_f32, pg, c.svect_f32);
    res.svect_f32 = svmad_f32_m(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32, res.svect_f32);
    spred pd = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pd, res.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fmaddsub_round_pd_sve512(__m512d a, __m512d b, __m512d c, __mmask8 k, const int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = svdupq_n_b64(1, 0);
    res.svect_f64 = svneg_f64_m(c.svect_f64, pg, c.svect_f64);
    res.svect_f64 = svmad_f64_m(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64, res.svect_f64);
    spred pd = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pd, res.svect_f64, c.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fmaddsub_round_ps_sve512(__m512 a, __m512 b, __m512 c, __mmask16 k, const int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = svdupq_n_b32(1, 0, 1, 0);
    res.svect_f32 = svneg_f32_m(c.svect_f32, pg, c.svect_f32);
    res.svect_f32 = svmad_f32_m(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32, res.svect_f32);
    spred pd = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pd, res.svect_f32, c.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fmsub_pd_sve512(__m512d a, __m512d b, __m512d c)
{
    __m512d res;
    res.svect_f64 = svnmsb_f64_x(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fmsub_ps_sve512(__m512 a, __m512 b, __m512 c)
{
    __m512 res;
    res.svect_f32 = svnmsb_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmsub_ph_sve512(__m512h a, __m512h b, __m512h c)
{
    __m512h res;
    res.svect_f16 = svnmsb_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fmsub_round_pd_sve512(__m512d a, __m512d b, __m512d c, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f64 = svnmsb_f64_x(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64, c.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fmsub_round_ps_sve512(__m512 a, __m512 b, __m512 c, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f32 = svnmsb_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32, c.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmsub_round_ph_sve512(__m512h a, __m512h b, __m512h c, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16 = svnmsb_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16, c.svect_f16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fmsub_pd_sve512(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svnmsb_f64_m(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fmsub_ps_sve512(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svnmsb_f32_m(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fmsub_round_pd_sve512(__m512d a, __mmask8 k, __m512d b, __m512d c, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svnmsb_f64_m(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fmsub_round_ps_sve512(__m512 a, __mmask16 k, __m512 b, __m512 c, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svnmsb_f32_m(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fmsub_pd_sve512(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svnmsb_f64_z(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fmsub_ps_sve512(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svnmsb_f32_z(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fmsub_round_pd_sve512(__mmask8 k, __m512d a, __m512d b, __m512d c, const int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svnmsb_f64_z(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fmsub_round_ps_sve512(__mmask16 k, __m512 a, __m512 b, __m512 c, const int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svnmsb_f32_z(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fmsub_pd_sve512(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svnmls_f64_m(pg, c.svect_f64, a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fmsub_ps_sve512(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svnmls_f32_m(pg, c.svect_f32, a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fmsub_round_pd_sve512(__m512d a, __m512d b, __m512d c, __mmask8 k, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svnmls_f64_m(pg, c.svect_f64, a.svect_f64, b.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fmsub_round_ps_sve512(__m512 a, __m512 b, __m512 c, __mmask16 k, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svnmls_f32_m(pg, c.svect_f32, a.svect_f32, b.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fmsubadd_pd_sve512(__m512d a, __m512d b, __m512d c)
{
    __m512d res;
    spred pg = svdupq_n_b64(0, 1);
    c.svect_f64 = svneg_f64_m(c.svect_f64, pg, c.svect_f64);
    res.svect_f64 = svmad_f64_x(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fmsubadd_ps_sve512(__m512 a, __m512 b, __m512 c)
{
    __m512 res;
    spred pg = svdupq_n_b32(0, 1, 0, 1);
    c.svect_f32 = svneg_f32_m(c.svect_f32, pg, c.svect_f32);
    res.svect_f32 = svmad_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmsubadd_ph_sve512(__m512h a, __m512h b, __m512h c)
{
    __m512h res;
    spred pg = svdupq_n_b16(0, 1, 0, 1, 0, 1, 0, 1);
    res.svect_f16 = svmul_n_f16_m(pg, c.svect_f16, -1);
    res.svect_f16 = svmad_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16, res.svect_f16);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fmsubadd_round_pd_sve512(__m512d a, __m512d b, __m512d c, const int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = svdupq_n_b64(0, 1);
    c.svect_f64 = svneg_f64_m(c.svect_f64, pg, c.svect_f64);
    res.svect_f64 = svmad_f64_x(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64, c.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fmsubadd_round_ps_sve512(__m512 a, __m512 b, __m512 c, const int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = svdupq_n_b32(0, 1, 0, 1);
    c.svect_f32 = svneg_f32_m(c.svect_f32, pg, c.svect_f32);
    res.svect_f32 = svmad_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32, c.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmsubadd_round_ph_sve512(__m512h a, __m512h b, __m512h c, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = svdupq_n_b16(0, 1, 0, 1, 0, 1, 0, 1);
    res.svect_f16 = svmul_n_f16_m(pg, c.svect_f16, -1);
    res.svect_f16 = svmad_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16, res.svect_f16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fmsubadd_pd_sve512(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    c.svect_f64 = svneg_f64_m(c.svect_f64, svdupq_n_b64(0, 1), c.svect_f64);
    res.svect_f64 = svmad_f64_m(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fmsubadd_ps_sve512(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    c.svect_f32 = svneg_f32_m(c.svect_f32, svdupq_n_b32(0, 1, 0, 1), c.svect_f32);
    res.svect_f32 = svmad_f32_m(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fmsubadd_round_pd_sve512(__m512d a, __mmask8 k, __m512d b, __m512d c, const int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask8_to_pred_b64(k);
    c.svect_f64 = svneg_f64_m(c.svect_f64, svdupq_n_b64(0, 1), c.svect_f64);
    res.svect_f64 = svmad_f64_m(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fmsubadd_round_ps_sve512(__m512 a, __mmask16 k, __m512 b, __m512 c, const int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask16_to_pred_b32(k);
    c.svect_f32 = svneg_f32_m(c.svect_f32, svdupq_n_b32(0, 1, 0, 1), c.svect_f32);
    res.svect_f32 = svmad_f32_m(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fmsubadd_pd_sve512(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    __m512d res;
    spred pg = svdupq_n_b64(0, 1);
    spred pd = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svneg_f64_m(c.svect_f64, pg, c.svect_f64);
    res.svect_f64 = svmad_f64_z(pd, a.svect_f64, b.svect_f64, res.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fmsubadd_ps_sve512(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    __m512 res;
    spred pg = svdupq_n_b32(0, 1, 0, 1);
    spred pd = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svneg_f32_m(c.svect_f32, pg, c.svect_f32);
    res.svect_f32 = svmad_f32_z(pd, a.svect_f32, b.svect_f32, res.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fmsubadd_round_pd_sve512(__mmask8 k, __m512d a, __m512d b, __m512d c, const int rounding)
{
    __m512d res;
    spred pg = svdupq_n_b64(0, 1);
    spred pd = _mm512_mask8_to_pred_b64(k);
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f64 = svneg_f64_m(c.svect_f64, pg, c.svect_f64);
    res.svect_f64 = svmad_f64_z(pd, a.svect_f64, b.svect_f64, res.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fmsubadd_round_ps_sve512(__mmask16 k, __m512 a, __m512 b, __m512 c, const int rounding)
{
    __m512 res;
    spred pg = svdupq_n_b32(0, 1, 0, 1);
    spred pd = _mm512_mask16_to_pred_b32(k);
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f32 = svneg_f32_m(c.svect_f32, pg, c.svect_f32);
    res.svect_f32 = svmad_f32_z(pd, a.svect_f32, b.svect_f32, res.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fmsubadd_pd_sve512(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    __m512d res;
    spred pg = svdupq_n_b64(0, 1);
    res.svect_f64 = svneg_f64_m(c.svect_f64, pg, c.svect_f64);
    res.svect_f64 = svmad_f64_m(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64, res.svect_f64);
    spred pd = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pd, res.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fmsubadd_ps_sve512(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    __m512 res;
    spred pg = svdupq_n_b32(0, 1, 0, 1);
    res.svect_f32 = svneg_f32_m(c.svect_f32, pg, c.svect_f32);
    res.svect_f32 = svmad_f32_m(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32, res.svect_f32);
    spred pd = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pd, res.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fmsubadd_round_pd_sve512(__m512d a, __m512d b, __m512d c, __mmask8 k, const int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = svdupq_n_b64(0, 1);
    res.svect_f64 = svneg_f64_m(c.svect_f64, pg, c.svect_f64);
    res.svect_f64 = svmad_f64_m(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64, res.svect_f64);
    spred pd = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pd, res.svect_f64, c.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fmsubadd_round_ps_sve512(__m512 a, __m512 b, __m512 c, __mmask16 k, const int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = svdupq_n_b32(0, 1, 0, 1);
    res.svect_f32 = svneg_f32_m(c.svect_f32, pg, c.svect_f32);
    res.svect_f32 = svmad_f32_m(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32, res.svect_f32);
    spred pd = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pd, res.svect_f32, c.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmul_pch_sve512(__m512h a, __m512h b)
{
    __m512h res;
    __m512h tmp;
    spred pg = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = svcmla_f16_x(pg, svdup_n_f16(-0.0), b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_x(pg, tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM90_ROTATION);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmul_round_pch_sve512(__m512h a, __m512h b, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m512h tmp;
    spred pg = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = svcmla_f16_x(pg, svdup_n_f16(-0.0), b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_x(pg, tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM90_ROTATION);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fnmadd_pd_sve512(__m512d a, __m512d b, __m512d c)
{
    __m512d res;
    res.svect_f64 = svmsb_f64_x(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fnmadd_ps_sve512(__m512 a, __m512 b, __m512 c)
{
    __m512 res;
    res.svect_f32 = svmsb_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fnmadd_ph_sve512(__m512h a, __m512h b, __m512h c)
{
    __m512h res;
    res.svect_f16 = svmsb_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fnmadd_round_pd_sve512(__m512d a, __m512d b, __m512d c, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f64 = svmsb_f64_x(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64, c.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fnmadd_round_ps_sve512(__m512 a, __m512 b, __m512 c, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f32 = svmsb_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32, c.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fnmadd_round_ph_sve512(__m512h a, __m512h b, __m512h c, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16 = svmsb_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16, c.svect_f16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fnmadd_pd_sve512(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svmsb_f64_m(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fnmadd_ps_sve512(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svmsb_f32_m(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fnmadd_round_pd_sve512(__m512d a, __mmask8 k, __m512d b, __m512d c, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svmsb_f64_m(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fnmadd_round_ps_sve512(__m512 a, __mmask16 k, __m512 b, __m512 c, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svmsb_f32_m(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fnmadd_pd_sve512(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svmsb_f64_z(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fnmadd_ps_sve512(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svmsb_f32_z(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fnmadd_round_pd_sve512(__mmask8 k, __m512d a, __m512d b, __m512d c, const int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svmsb_f64_z(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fnmadd_round_ps_sve512(__mmask16 k, __m512 a, __m512 b, __m512 c, const int rounding)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f32 = svmsb_f32_z(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fnmadd_pd_sve512(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svmls_f64_m(pg, c.svect_f64, a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fnmadd_ps_sve512(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svmls_f32_m(pg, c.svect_f32, a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fnmadd_round_pd_sve512(__m512d a, __m512d b, __m512d c, __mmask8 k, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svmls_f64_m(pg, c.svect_f64, a.svect_f64, b.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fnmadd_round_ps_sve512(__m512 a, __m512 b, __m512 c, __mmask16 k, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svmls_f32_m(pg, c.svect_f32, a.svect_f32, b.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fnmsub_ps_sve512(__m512 a, __m512 b, __m512 c)
{
    __m512 res;
    res.svect_f32 = svnmad_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fnmsub_ph_sve512(__m512h a, __m512h b, __m512h c)
{
    __m512h res;
    res.svect_f16 = svnmad_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fnmsub_pd_sve512(__m512d a, __m512d b, __m512d c)
{
    __m512d res;
    res.svect_f64 = svnmad_f64_x(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fnmsub_round_pd_sve512(__m512d a, __m512d b, __m512d c, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f64 = svnmad_f64_x(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64, c.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fnmsub_round_ps_sve512(__m512 a, __m512 b, __m512 c, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f32 = svnmad_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32, c.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fnmsub_round_ph_sve512(__m512h a, __m512h b, __m512h c, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16 = svnmad_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16, c.svect_f16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fnmsub_pd_sve512(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svnmad_f64_m(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fnmsub_ps_sve512(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svnmad_f32_m(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fnmsub_round_pd_sve512(__m512d a, __mmask8 k, __m512d b, __m512d c, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svnmad_f64_m(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fnmsub_round_ps_sve512(__m512 a, __mmask16 k, __m512 b, __m512 c, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svnmad_f32_m(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fnmsub_pd_sve512(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svnmad_f64_z(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fnmsub_ps_sve512(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svnmad_f32_z(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fnmsub_round_pd_sve512(__mmask8 k, __m512d a, __m512d b, __m512d c, const int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svnmad_f64_z(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fnmsub_round_ps_sve512(__mmask16 k, __m512 a, __m512 b, __m512 c, const int rounding)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f32 = svnmad_f32_z(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fnmsub_pd_sve512(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svnmla_f64_m(pg, c.svect_f64, a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fnmsub_ps_sve512(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svnmla_f32_m(pg, c.svect_f32, a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fnmsub_round_pd_sve512(__m512d a, __m512d b, __m512d c, __mmask8 k, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svnmla_f64_m(pg, c.svect_f64, a.svect_f64, b.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fnmsub_round_ps_sve512(__m512 a, __m512 b, __m512 c, __mmask16 k, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svnmla_f32_m(pg, c.svect_f32, a.svect_f32, b.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __mmask8 _mm512_fpclass_pd_mask_sve512(__m512d a, const int imm8)
{
    spred pg = svpfalse();
    spred pg1 = svptrue_pat_b64(SV_VL8);
    spred pg2 = svptrue_pat_b64(SV_VL8);

    if (imm8 & 0x1) {
        pg = svorr_z(pg1, pg, _mm512_check_qnan_f64(a));
    }

    if (imm8 & 0x2) {
        pg = svorr_z(pg1, pg, _mm512_check_pzero_f64(a));
    }

    if (imm8 & 0x4) {
        pg = svorr_z(pg1, pg, _mm512_check_nzero_f64(a));
    }

    if (imm8 & 0x8) {
        pg = svorr_z(pg1, pg, _mm512_check_pinf_f64(a));
    }

    if (imm8 & 0x10) {
        pg = svorr_z(pg1, pg, _mm512_check_ninf_f64(a));
    }

    if (imm8 & 0x20) {
        pg = svorr_z(pg1, pg, _mm512_check_denormal_f64(a));
    }

    if (imm8 & 0x40) {
        pg2 = sveor_z(pg1, pg2, _mm512_check_ninf_f64(a));
        pg2 = svand_z(pg1, pg2, _mm512_check_negative_f64(a));
        pg = svorr_z(pg1, pg, pg2);
    }

    if (imm8 & 0x80) {
        pg = svorr_z(pg1, pg, _mm512_check_snan_f64(a));
    }
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask16 _mm512_fpclass_ps_mask_sve512(__m512 a, int imm8)
{
    spred pg = svpfalse();
    spred pg1 = svptrue_pat_b32(SV_VL16);
    spred pg2 = svptrue_pat_b32(SV_VL16);

    if (imm8 & 0x1) {
        pg = svorr_z(pg1, pg, _mm512_check_qnan_f32(a));
    }

    if (imm8 & 0x2) {
        pg = svorr_z(pg1, pg, _mm512_check_pzero_f32(a));
    }

    if (imm8 & 0x4) {
        pg = svorr_z(pg1, pg, _mm512_check_nzero_f32(a));
    }

    if (imm8 & 0x8) {
        pg = svorr_z(pg1, pg, _mm512_check_pinf_f32(a));
    }

    if (imm8 & 0x10) {
        pg = svorr_z(pg1, pg, _mm512_check_ninf_f32(a));
    }

    if (imm8 & 0x20) {
        pg = svorr_z(pg1, pg, _mm512_check_denormal_f32(a));
    }

    if (imm8 & 0x40) {
        pg2 = sveor_z(pg1, pg2, _mm512_check_ninf_f32(a));
        pg2 = svand_z(pg1, pg2, _mm512_check_negative_f32(a));
        pg = svorr_z(pg1, pg, pg2);
    }

    if (imm8 & 0x80) {
        pg = svorr_z(pg1, pg, _mm512_check_snan_f32(a));
    }
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __m512h _mm512_getexp_ph_sve512(__m512h a)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    const int channel = 32;
    for (int i = 0; i < channel; i++) {
        res.float16x32_ptr[i] = __builtin_log2(__builtin_fabsf(a.float16x32_ptr[i]));
    }
    res.svect_f16 = svrintm_f16_x(svptrue_pat_b16(SV_VL32), res.svect_f16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_getexp_round_ph_sve512(__m512h a, const int sae)
{
    __m512h res;
    UNUSED(sae);
    res = _mm512_getexp_ph(a);
    return res;
}

FUNC_HIDDEN __m512h _mm512_getmant_ph_sve512(__m512h a, _MM_MANTISSA_NORM_ENUM norm, _MM_MANTISSA_SIGN_ENUM sign)
{
    __m512h res;
    res.svect_f16 = svdup_n_f16(0);
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH * 0x2; i++) {
        PhBitfield ph;
        ph.fVal = a.float16x32_ptr[i];
        res.float16x32_ptr[i] = getmant_fp16(ph, sign, norm);
    }
    return res;
}

FUNC_HIDDEN __m512h _mm512_getmant_round_ph_sve512(__m512h a, _MM_MANTISSA_NORM_ENUM norm, _MM_MANTISSA_SIGN_ENUM sign,
    const int sae)
{
    __m512h res;
    UNUSED(sae);
    res.svect_f16 = svdup_n_f16(0);
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH * 0x2; i++) {
        PhBitfield ph;
        ph.fVal = a.float16x32_ptr[i];
        res.float16x32_ptr[i] = getmant_fp16(ph, sign, norm);
    }
    return res;
}

FUNC_HIDDEN __m512i _mm512_i32gather_epi32_sve512(__m512i vindex, void const * base_addr, int scale)
{
    __m512i res;
    __m512i oddIdx, evenIdx, tmp1, tmp2;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    evenIdx.svect_s64 = svmullb_n_s64(vindex.svect_s32, scale);
    oddIdx.svect_s64 = svmullt_n_s64(vindex.svect_s32, scale);
    tmp1.svect_s64 = svld1sw_gather_offset_s64(pgtrue, (int const *)base_addr, evenIdx.svect_s64);
    tmp2.svect_s64 = svld1sw_gather_offset_s64(pgtrue, (int const *)base_addr, oddIdx.svect_s64);
    res.svect_s32 = svtrn1_s32(tmp1.svect_s32, tmp2.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_i32gather_epi64_sve512(__m256i vindex, void const * base_addr, int scale)
{
    __m512i idx, res;
    idx.vect_i256[0] = vindex;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    idx.svect_s64 = svmul_z(pgtrue, svunpklo_s64(idx.svect_s32), scale);
    res.svect_s64 = svld1_gather_s64offset_s64(pgtrue, (const int64_t *)base_addr, idx.svect_s64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_i32gather_ps_sve512(__m512i vindex, void const * base_addr, int scale)
{
    __m512 res;
    __m512i oddIdx, evenIdx, tmp1, tmp2, tmp;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    evenIdx.svect_s64 = svmullb_n_s64(vindex.svect_s32, scale);
    oddIdx.svect_s64 = svmullt_n_s64(vindex.svect_s32, scale);
    tmp1.svect_s64 = svld1sw_gather_offset_s64(pgtrue, (int const *)base_addr, evenIdx.svect_s64);
    tmp2.svect_s64 = svld1sw_gather_offset_s64(pgtrue, (int const *)base_addr, oddIdx.svect_s64);
    tmp.svect_s32 = svtrn1_s32(tmp1.svect_s32, tmp2.svect_s32);
    res.svect_f32 = svreinterpret_f32_s32(tmp.svect_s32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_i32gather_pd_sve512(__m256i vindex, void const * base_addr, int scale)
{
    __m512d res;
    res.vect_f256[0] = _mm256_i32gather_pd((double const *)base_addr, vindex.vect_i128[0], scale);
    res.vect_f256[1] = _mm256_i32gather_pd((double const *)base_addr, vindex.vect_i128[1], scale);
    return res;
}

FUNC_HIDDEN __m512i _mm512_load_epi32_sve512(void const * mem_addr)
{
    __m512i res;
    res.svect_s32 = svld1_s32(svptrue_pat_b32(SV_VL16), (const int32_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512i _mm512_load_epi64_sve512(void const * mem_addr)
{
    __m512i res;
    res.svect_s64 = svld1_s64(svptrue_pat_b64(SV_VL8), (const int64_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512 _mm512_load_ps_sve512(void const * mem_addr)
{
    __m512 res;
    res.svect_f32 = svld1_f32(svptrue_pat_b32(SV_VL16), (const float32_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512d _mm512_load_pd_sve512(void const * mem_addr)
{
    __m512d res;
    res.svect_f64 = svld1_f64(svptrue_pat_b64(SV_VL8), (const float64_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512h _mm512_load_ph_sve512(void const *mem_addr)
{
    __m512h res;
    res.svect_f16 = svld1_f16(svptrue_pat_b16(SV_VL32), (const float16_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512i _mm512_load_si512_sve512(void const * mem_addr)
{
    __m512i res;
    res.svect_s32 = svld1_s32(svptrue_pat_b32(SV_VL16), (const int32_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_load_epi32_sve512(__m512i src, __mmask16 k, void const * mem_addr)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg, svld1_s32(svptrue_pat_b32(SV_VL16), (const int32_t *)mem_addr), src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_load_epi64_sve512(__m512i src, __mmask8 k, void const * mem_addr)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg, svld1_s64(svptrue_pat_b64(SV_VL8), (const int64_t *)mem_addr), src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_load_pd_sve512(__m512d src, __mmask8 k, void const * mem_addr)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, svld1_f64(svptrue_pat_b64(SV_VL8), (const float64_t *)mem_addr), src.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_load_ps_sve512(__m512 src, __mmask16 k, void const * mem_addr)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, svld1_f32(svptrue_pat_b32(SV_VL16), (const float32_t *)mem_addr), src.svect_f32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_load_epi32_sve512(__mmask16 k, void const * mem_addr)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svld1_s32(pg, (const int32_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_load_epi64_sve512(__mmask8 k, void const * mem_addr)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svld1_s64(pg, (const int64_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_load_pd_sve512(__mmask8 k, void const * mem_addr)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svld1_f64(pg, (const float64_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_load_ps_sve512(__mmask16 k, void const * mem_addr)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svld1_f32(pg, (const float32_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512i _mm512_loadu_epi8_sve512(void const * mem_addr)
{
    __m512i res;
    res.svect_s8 = svld1_s8(svptrue_pat_b8(SV_VL64), (const int8_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512i _mm512_loadu_epi16_sve512(void const * mem_addr)
{
    __m512i res;
    res.svect_s16 = svld1_s16(svptrue_pat_b16(SV_VL32), (const int16_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512i _mm512_loadu_epi32_sve512(void const * mem_addr)
{
    __m512i res;
    res.svect_s32 = svld1_s32(svptrue_pat_b32(SV_VL16), (const int32_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512i _mm512_loadu_epi64_sve512(void const * mem_addr)
{
    __m512i res;
    res.svect_s64 = svld1_s64(svptrue_pat_b64(SV_VL8), (const int64_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512 _mm512_loadu_ps_sve512(void const * mem_addr)
{
    __m512 res;
    res.svect_f32 = svld1_f32(svptrue_pat_b32(SV_VL16), (const float32_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512h _mm512_loadu_ph_sve512(void const *mem_addr)
{
    __m512h res;
    res.svect_f16 = svld1_f16(svptrue_pat_b16(SV_VL32), (const float16_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512d _mm512_loadu_pd_sve512(void const * mem_addr)
{
    __m512d res;
    res.svect_f64 = svld1_f64(svptrue_pat_b64(SV_VL8), (const float64_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512i _mm512_loadu_si512_sve512(void const *mem_addr)
{
    __m512i res;
    res.svect_s32 = svld1_s32(svptrue_pat_b32(SV_VL16), (const int32_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_loadu_epi8_sve512(__m512i src, __mmask64 k, void const * mem_addr)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svsel_s8(pt.pg, svld1_s8(pt.pg, (const int8_t *)mem_addr), src.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_loadu_epi16_sve512(__m512i src, __mmask32 k, void const * mem_addr)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svsel_s16(pg, svld1_s16(pg, (const int16_t *)mem_addr), src.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_loadu_epi32_sve512(__m512i src, __mmask16 k, void const * mem_addr)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg, svld1_s32(pg, (const int32_t *)mem_addr), src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_loadu_epi64_sve512(__m512i src, __mmask8 k, void const * mem_addr)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg, svld1_s64(pg, (const int64_t *)mem_addr), src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_loadu_pd_sve512(__m512d src, __mmask8 k, void const * mem_addr)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, svld1_f64(pg, (const double *)mem_addr), src.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_loadu_ps_sve512(__m512 src, __mmask16 k, void const * mem_addr)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, svld1_f32(pg, (const float *)mem_addr), src.svect_f32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_loadu_epi8_sve512(__mmask64 k, void const * mem_addr)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svld1_s8(pt.pg, (const int8_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_loadu_epi16_sve512(__mmask32 k, void const * mem_addr)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svld1_s16(pg, (const int16_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_loadu_epi32_sve512(__mmask16 k, void const * mem_addr)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svld1_s32(pg, (const int32_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_loadu_epi64_sve512(__mmask8 k, void const * mem_addr)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svld1_s64(pg, (const int64_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_loadu_pd_sve512(__mmask8 k, void const * mem_addr)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svld1_f64(pg, (const double *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_loadu_ps_sve512(__mmask16 k, void const * mem_addr)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svld1_f32(pg, (const float *)mem_addr);
    return res;
}

FUNC_HIDDEN __m512i _mm512_lzcnt_epi32_sve512(__m512i a)
{
    __m512i res;
    res.svect_u32 = svclz_s32_x(svptrue_pat_b32(SV_VL16), a.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_lzcnt_epi32_sve512(__m512i src, __mmask16 k, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_u32 = svclz_u32_m(src.svect_u32, pg, a.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_lzcnt_epi64_sve512(__m512i src, __mmask8 k, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_u64 = svclz_u64_m(src.svect_u64, pg, a.svect_u64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_lzcnt_epi32_sve512(__mmask16 k, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_u32 = svclz_u32_z(pg, a.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_lzcnt_epi64_sve512(__mmask8 k, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_u64 = svclz_u64_z(pg, a.svect_u64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_lzcnt_epi64_sve512(__m512i a)
{
    __m512i res;
    res.svect_u64 = svclz_s64_x(svptrue_pat_b64(SV_VL8), a.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_madd52hi_epu64_sve512(__m512i a, __m512i b, __m512i c)
{
    __m512i res;
    __m512i hiBit, loBit;
    const int shift = 0xC;
    spred pg = svptrue_pat_b64(SV_VL8);
    b.svect_u64 = svand_n_u64_x(pg, b.svect_u64, FP64_SIGNIF_MASK);
    c.svect_u64 = svand_n_u64_x(pg, c.svect_u64, FP64_SIGNIF_MASK);
    hiBit.svect_u64 = svlsl_n_u64_x(pg, svmulh_u64_x(pg, b.svect_u64, c.svect_u64), shift);
    loBit.svect_u64 = svlsr_n_u64_x(pg, svmul_u64_x(pg, b.svect_u64, c.svect_u64), FP64_FRAC_BIT);
    res.svect_u64 = svadd_u64_x(pg, a.svect_u64,
        svand_n_u64_x(pg, svorr_u64_x(pg, hiBit.svect_u64, loBit.svect_u64), FP64_SIGNIF_MASK));
    return res;
}

FUNC_HIDDEN __m512i _mm512_madd52lo_epu64_sve512(__m512i a, __m512i b, __m512i c)
{
    __m512i res;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    b.svect_u64 = svand_n_u64_x(pgtrue, b.svect_u64, FP64_SIGNIF_MASK);
    c.svect_u64 = svand_n_u64_x(pgtrue, c.svect_u64, FP64_SIGNIF_MASK);
    res.svect_u64 = svmul_u64_x(pgtrue, b.svect_u64, c.svect_u64);
    res.svect_u64 = svand_n_u64_x(pgtrue, res.svect_u64, FP64_SIGNIF_MASK);
    res.svect_u64 = svadd_u64_x(pgtrue, a.svect_u64, res.svect_u64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_madd_epi16_sve512(__m512i a, __m512i b)
{
    __m512i res;
    __m512i tmp;
    tmp.svect_s32 = svmullt_s32(a.svect_s16, b.svect_s16);
    res.svect_s32 = svmlalb_s32(tmp.svect_s32, a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maddubs_epi16_sve512(__m512i a, __m512i b)
{
    __m512i res;
    uint32_t shift = 0x8;
    spred pg = svptrue_pat_b16(SV_VL32);
    svint16_t evenA = svreinterpret_s16_u16(svextb_u16_x(svptrue_pat_b16(SV_VL32), a.svect_u16));
    svint16_t evenB = svextb_s16_x(svptrue_pat_b16(SV_VL32), b.svect_s16);
    svint16_t mul_even = svmul_s16_m(pg, evenA, evenB);
    svint16_t oddA = svreinterpret_s16_u16(svlsr_n_u16_z(pg, a.svect_u16, shift));
    svint16_t oddB = svasr_n_s16_z(pg, b.svect_s16, shift);
    svint16_t mul_odd = svmul_s16_m(pg, oddA, oddB);
    res.svect_s16 = svqadd_s16(mul_even, mul_odd);
    return res;
}

FUNC_HIDDEN __m512i _mm512_max_epi8_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s8 = svmax_s8_z(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_max_epi16_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s16 = svmax_s16_z(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_max_epi32_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32 = svmax_s32_z(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_max_epi64_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s64 = svmax_s64_z(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_max_epu8_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u8 = svmax_u8_z(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_max_epu16_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u16 = svmax_u16_z(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_max_epu32_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u32 = svmax_u32_z(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_max_epu64_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u64 = svmax_u64_z(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
    return res;
}

/* sae parameter is not supported in this function */
FUNC_HIDDEN __m512d _mm512_max_round_pd_sve512(__m512d a, __m512d b, int sae)
{
    (void)sae;
    __m512d res;
    res.svect_f64 = svmax_f64_m(svptrue_pat_b64(SV_VL8), b.svect_f64, a.svect_f64);
    return res;
}

FUNC_HIDDEN __m512h _mm512_max_round_ph_sve512(__m512h a, __m512h b, int sae)
{
    UNUSED(sae);
    __m512h res = _mm512_max_ph(a, b);
    return res;
}

/* sae parameter is not supported in this function */
FUNC_HIDDEN __m512 _mm512_max_round_ps_sve512(__m512 a, __m512 b, int sae)
{
    (void)sae;
    __m512 res;
    res.svect_f32 = svmax_f32_m(svptrue_pat_b32(SV_VL16), b.svect_f32, a.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_max_pd_sve512(__m512d a, __m512d b)
{
    __m512d res;
    res.svect_f64 = svmax_f64_m(svptrue_pat_b64(SV_VL8), b.svect_f64, a.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_max_ps_sve512(__m512 a, __m512 b)
{
    __m512 res;
    res.svect_f32 = svmax_f32_m(svptrue_pat_b32(SV_VL16), b.svect_f32, a.svect_f32);
    return res;
}

FUNC_HIDDEN __m512h _mm512_max_ph_sve512(__m512h a, __m512h b)
{
    __m512h res;
    spred pgCmpne = svcmpne_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f16(pgCmpne, a.svect_f16, b.svect_f16));
    res.svect_f16 = svmax_f16_m(pgCmpuo, b.svect_f16, a.svect_f16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_max_epi8_sve512(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svmax_s8_x(pt.pg, a.svect_s8, b.svect_s8);
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, src.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_max_epi16_sve512(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svmax_s16_x(pg, a.svect_s16, b.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_max_epi32_sve512(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svmax_s32_x(pg, a.svect_s32, b.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_max_epi64_sve512(__m512i src, __mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svmax_s64_x(pg, a.svect_s64, b.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_max_epu8_sve512(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_u8 = svmax_u8_x(pt.pg, a.svect_u8, b.svect_u8);
    res.svect_u8 = svsel_u8(pt.pg, res.svect_u8, src.svect_u8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_max_epu16_sve512(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svmax_u16_x(pg, a.svect_u16, b.svect_u16);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_max_epu32_sve512(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_u32 = svmax_u32_x(pg, a.svect_u32, b.svect_u32);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_max_epu64_sve512(__m512i src, __mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_u64 = svmax_u64_x(pg, a.svect_u64, b.svect_u64);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_max_pd_sve512(__m512d src, __mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svmax_f64_x(pg, a.svect_f64, b.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_max_ps_sve512(__m512 src, __mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svmax_f32_x(pg, a.svect_f32, b.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

/* sae parameter is not supported in this function */
FUNC_HIDDEN __m512d _mm512_mask_max_round_pd_sve512(__m512d src, __mmask8 k, __m512d a, __m512d b, int sae)
{
    (void)sae;
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svmax_f64_x(pg, a.svect_f64, b.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

/* sae parameter is not supported in this function */
FUNC_HIDDEN __m512 _mm512_mask_max_round_ps_sve512(__m512 src, __mmask16 k, __m512 a, __m512 b, int sae)
{
    (void)sae;
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svmax_f32_x(pg, a.svect_f32, b.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_max_epi8_sve512(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svmax_s8_z(pt.pg, a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_max_epi16_sve512(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svmax_s16_z(pg, a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_max_epi32_sve512(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svmax_s32_z(pg, a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_max_epi64_sve512(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svmax_s64_z(pg, a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_max_epu8_sve512(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_u8 = svmax_u8_z(pt.pg, a.svect_u8, b.svect_u8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_max_epu16_sve512(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svmax_u16_z(pg, a.svect_u16, b.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_max_epu32_sve512(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_u32 = svmax_u32_z(pg, a.svect_u32, b.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_max_epu64_sve512(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_u64 = svmax_u64_z(pg, a.svect_u64, b.svect_u64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_max_pd_sve512(__mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svmax_f64_z(pg, a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_max_ps_sve512(__mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svmax_f32_z(pg, a.svect_f32, b.svect_f32);
    return res;
}

/* sae parameter is not supported in this function */
FUNC_HIDDEN __m512d _mm512_maskz_max_round_pd_sve512(__mmask8 k, __m512d a, __m512d b, int sae)
{
    (void)sae;
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svmax_f64_z(pg, a.svect_f64, b.svect_f64);
    return res;
}

/* sae parameter is not supported in this function */
FUNC_HIDDEN __m512 _mm512_maskz_max_round_ps_sve512(__mmask16 k, __m512 a, __m512 b, int sae)
{
    (void)sae;
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svmax_f32_z(pg, a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_min_epi8_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s8 = svmin_s8_z(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_min_epi16_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s16 = svmin_s16_z(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_min_epi32_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32 = svmin_s32_z(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_min_epi64_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s64 = svmin_s64_z(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_min_epu8_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u8 = svmin_u8_z(svptrue_pat_b8(SV_VL64), a.svect_u8, b.svect_u8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_min_epu16_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u16 = svmin_u16_z(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_min_epu32_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u32 = svmin_u32_z(svptrue_pat_b32(SV_VL16), a.svect_u32, b.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_min_epu64_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u64 = svmin_u64_z(svptrue_pat_b64(SV_VL8), a.svect_u64, b.svect_u64);
    return res;
}

/* sae parameter is not supported in this function */
FUNC_HIDDEN __m512d _mm512_min_round_pd_sve512(__m512d a, __m512d b, int sae)
{
    (void)sae;
    __m512d res;
    res.svect_f64 = svmin_f64_m(svptrue_pat_b64(SV_VL8), b.svect_f64, a.svect_f64);
    return res;
}

/* sae parameter is not supported in this function */
FUNC_HIDDEN __m512 _mm512_min_round_ps_sve512(__m512 a, __m512 b, int sae)
{
    (void)sae;
    __m512 res;
    res.svect_f32 = svmin_f32_m(svptrue_pat_b32(SV_VL16), b.svect_f32, a.svect_f32);
    return res;
}

FUNC_HIDDEN __m512h _mm512_min_round_ph_sve512(__m512h a, __m512h b, int sae)
{
    UNUSED(sae);
    __m512h res = _mm512_min_ph(a, b);
    return res;
}

FUNC_HIDDEN __m512d _mm512_min_pd_sve512(__m512d a, __m512d b)
{
    __m512d res;
    res.svect_f64 = svmin_f64_m(svptrue_pat_b64(SV_VL8), b.svect_f64, a.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_min_ps_sve512(__m512 a, __m512 b)
{
    __m512 res;
    res.svect_f32 = svmin_f32_m(svptrue_pat_b32(SV_VL16), b.svect_f32, a.svect_f32);
    return res;
}

FUNC_HIDDEN __m512h _mm512_min_ph_sve512(__m512h a, __m512h b)
{
    __m512h res;
    spred pgCmpne = svcmpne_f16(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f16(pgCmpne, a.svect_f16, b.svect_f16));
    res.svect_f16 = svmin_f16_m(pgCmpuo, b.svect_f16, a.svect_f16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_min_epi8_sve512(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svmin_s8_x(pt.pg, a.svect_s8, b.svect_s8);
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, src.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_min_epi16_sve512(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svmin_s16_x(pg, a.svect_s16, b.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_min_epi32_sve512(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svmin_s32_x(pg, a.svect_s32, b.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_min_epi64_sve512(__m512i src, __mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svmin_s64_x(pg, a.svect_s64, b.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_min_epu8_sve512(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_u8 = svmin_u8_x(pt.pg, a.svect_u8, b.svect_u8);
    res.svect_u8 = svsel_u8(pt.pg, res.svect_u8, src.svect_u8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_min_epu16_sve512(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svmin_u16_x(pg, a.svect_u16, b.svect_u16);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_min_epu32_sve512(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_u32 = svmin_u32_x(pg, a.svect_u32, b.svect_u32);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_min_epu64_sve512(__m512i src, __mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_u64 = svmin_u64_x(pg, a.svect_u64, b.svect_u64);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_min_pd_sve512(__m512d src, __mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svmin_f64_x(pg, a.svect_f64, b.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_min_ps_sve512(__m512 src, __mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svmin_f32_x(pg, a.svect_f32, b.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

/* sae parameter is not supported in this function */
FUNC_HIDDEN __m512d _mm512_mask_min_round_pd_sve512(__m512d src, __mmask8 k, __m512d a, __m512d b, int sae)
{
    (void)sae;
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svmin_f64_x(pg, a.svect_f64, b.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

/* sae parameter is not supported in this function */
FUNC_HIDDEN __m512 _mm512_mask_min_round_ps_sve512(__m512 src, __mmask16 k, __m512 a, __m512 b, int sae)
{
    (void)sae;
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svmin_f32_x(pg, a.svect_f32, b.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_min_epi8_sve512(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svmin_s8_z(pt.pg, a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_min_epi16_sve512(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svmin_s16_z(pg, a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_min_epi32_sve512(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svmin_s32_z(pg, a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_min_epi64_sve512(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svmin_s64_z(pg, a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_min_epu8_sve512(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_u8 = svmin_u8_z(pt.pg, a.svect_u8, b.svect_u8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_min_epu16_sve512(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svmin_u16_z(pg, a.svect_u16, b.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_min_epu32_sve512(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_u32 = svmin_u32_z(pg, a.svect_u32, b.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_min_epu64_sve512(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_u64 = svmin_u64_z(pg, a.svect_u64, b.svect_u64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_min_pd_sve512(__mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svmin_f64_z(pg, a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_min_ps_sve512(__mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svmin_f32_z(pg, a.svect_f32, b.svect_f32);
    return res;
}

/* sae parameter is not supported in this function */
FUNC_HIDDEN __m512d _mm512_maskz_min_round_pd_sve512(__mmask8 k, __m512d a, __m512d b, int sae)
{
    (void)sae;
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svmin_f64_z(pg, a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_mov_epi8_sve512(__m512i src, __mmask64 k, __m512i a)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svsel_s8(pt.pg, a.svect_s8, src.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_mov_epi16_sve512(__m512i src, __mmask32 k, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svsel_s16(pg, a.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_mov_epi32_sve512(__m512i src, __mmask16 k, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg, a.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_mov_epi64_sve512(__m512i src, __mmask8 k, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg, a.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_mov_pd_sve512(__m512d src, __mmask8 k, __m512d a)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, a.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_mov_ps_sve512(__m512 src, __mmask16 k, __m512 a)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, a.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_mov_epi8_sve512(__mmask64 k, __m512i a)
{
    __m512i res;
    spredt pt;
    pt.mask = ~k;
    res.svect_s8 = svdup_n_s8_m(a.svect_s8, pt.pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_mov_epi16_sve512(__mmask32 k, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(~k);
    res.svect_s16 = svdup_n_s16_m(a.svect_s16, pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_mov_epi32_sve512(__mmask16 k, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(~k);
    res.svect_s32 = svdup_n_s32_m(a.svect_s32, pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_mov_epi64_sve512(__mmask8 k, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(~k);
    res.svect_s64 = svdup_n_s64_m(a.svect_s64, pg, 0);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_mov_pd_sve512(__mmask8 k, __m512d a)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(~k);
    res.svect_f64 = svdup_n_f64_m(a.svect_f64, pg, 0);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_mov_ps_sve512(__mmask16 k, __m512 a)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(~k);
    res.svect_f32 = svdup_n_f32_m(a.svect_f32, pg, 0);
    return res;
}

/* sae parameter is not supported in this function */
FUNC_HIDDEN __m512 _mm512_maskz_min_round_ps_sve512(__mmask16 k, __m512 a, __m512 b, int sae)
{
    (void)sae;
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svmin_f32_z(pg, a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_movedup_pd_sve512(__m512d a)
{
    __m512d res;
    res.svect_f64 = svtrn1_f64(a.svect_f64, a.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_movehdup_ps_sve512(__m512 a)
{
    __m512 res;
    res.svect_f32 = svtrn2_f32(a.svect_f32, a.svect_f32);
    return res;
}

FUNC_HIDDEN __m512 _mm512_moveldup_ps_sve512(__m512 a)
{
    __m512 res;
    res.svect_f32 = svtrn1_f32(a.svect_f32, a.svect_f32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mul_epi32_sve512(__m512i a, __m512i b)
{
    __m512i res, tmpA, tmpB;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    tmpA.svect_s64 = svextw_s64_x(pgtrue, a.svect_s64);
    tmpB.svect_s64 = svextw_s64_x(pgtrue, b.svect_s64);
    res.svect_s64 = svmul_s64_x(pgtrue, tmpA.svect_s64, tmpB.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mul_epu32_sve512(__m512i a, __m512i b)
{
    __m512i res, tmpA, tmpB;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    tmpA.svect_u64 = svextw_u64_x(pgtrue, a.svect_u64);
    tmpB.svect_u64 = svextw_u64_x(pgtrue, b.svect_u64);
    res.svect_u64 = svmul_u64_x(pgtrue, tmpA.svect_u64, tmpB.svect_u64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mul_pd_sve512(__m512d a, __m512d b)
{
    __m512d res;
    res.svect_f64 = svmul_f64_z(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mul_ps_sve512(__m512 a, __m512 b)
{
    __m512 res;
    res.svect_f32 = svmul_f32_z(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m512h _mm512_mul_pch_sve512(__m512h a, __m512h b)
{
    __m512h res;
    __m512h tmp;
    spred pg = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = svcmla_f16_x(pg, svdup_n_f16(-0.0), b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_x(pg, tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM90_ROTATION);
    return res;
}

FUNC_HIDDEN __m512h _mm512_mul_ph_sve512(__m512h a, __m512h b)
{
    __m512h res;
    res.svect_f16 = svmul_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mulhi_epi16_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s16 = svmulh_s16_z(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mulhi_epu16_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u16 = svmulh_u16_z(svptrue_pat_b16(SV_VL32), a.svect_u16, b.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mullo_epi16_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s16 = svmul_z(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mullo_epi32_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32 = svmul_z(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mullo_epi64_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mullox_epi64_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mulhrs_epi16_sve512(__m512i a, __m512i b)
{
    __m512i alowIdx, aHighIdx, blowIdx, bHighIdx, tmp1, tmp2, res;
    const int32_t scalar = 16384;
    const int32_t shift = 15;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    alowIdx.svect_s32 = svunpklo_s32(a.svect_s16);
    aHighIdx.svect_s32 = svunpkhi_s32(a.svect_s16);
    blowIdx.svect_s32 = svunpklo_s32(b.svect_s16);
    bHighIdx.svect_s32 = svunpkhi_s32(b.svect_s16);
    tmp1.svect_s32 = svasr_n_s32_z(pgtrue,
        svmad_z(pgtrue, alowIdx.svect_s32, blowIdx.svect_s32, scalar), shift);
    tmp2.svect_s32 = svasr_n_s32_z(pgtrue,
        svmad_z(pgtrue, aHighIdx.svect_s32, bHighIdx.svect_s32, scalar), shift);
    res.svect_s16 = svuzp1_s16(tmp1.svect_s16, tmp2.svect_s16);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mul_round_pd_sve512(__m512d a, __m512d b, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);

    __m512d res;
    res.svect_f64 = svmul_f64_z(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mul_round_ps_sve512(__m512 a, __m512 b, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);

    __m512 res;
    res.svect_f32 = svmul_f32_z(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_mul_round_pch_sve512(__m512h a, __m512h b, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res = _mm512_mul_pch(a, b);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_mul_round_ph_sve512(__m512h a, __m512h b, int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res = _mm512_mul_ph(a, b);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512i _mm512_or_epi32_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32 = svorr_z(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_or_epi64_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s64 = svorr_z(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_or_si512_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32 = svorr_z(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_or_pd_sve512(__m512d a, __m512d b)
{
    __m512d res;
    svec64 tmp = svorr_z(svptrue_pat_b64(SV_VL8), svreinterpret_s64_f64(a.svect_f64),
        svreinterpret_s64_f64(b.svect_f64));
    res.svect_f64 = svreinterpret_f64_s64(tmp);
    return res;
}

FUNC_HIDDEN __m512 _mm512_or_ps_sve512(__m512 a, __m512 b)
{
    __m512 res;
    __m512i tmp;
    tmp.svect_s32 =
        svorr_z(svptrue_pat_b32(SV_VL16), svreinterpret_s32_f32(a.svect_f32), svreinterpret_s32_f32(b.svect_f32));
    res.svect_f32 = svreinterpret_f32_s32(tmp.svect_s32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_permute_pd_sve512(__m512d a, const int imm8)
{
    __m512d res, evenIdx, oddIdx;
    spred pg = _mm512_mask8_to_pred_b64(imm8);
    evenIdx.svect_f64 = svtrn1_f64(a.svect_f64, a.svect_f64);
    oddIdx.svect_f64 = svtrn2_f64(a.svect_f64, a.svect_f64);
    res.svect_f64 = svsel_f64(pg, oddIdx.svect_f64, evenIdx.svect_f64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_permutevar_epi32_sve512(__m512i idx, __m512i a)
{
    __m512i res;
    res.svect_s32 = svtbl_s32(a.svect_s32, svand_n_u32_z(svptrue_pat_b32(SV_VL16), idx.svect_u32, 0xf));
    return res;
}

FUNC_HIDDEN __m512i _mm512_permutex2var_epi8_sve512(__m512i a, __m512i idx, __m512i b)
{
    __m512i res;
    spred pgtrue = svptrue_pat_b8(SV_VL64);
    spred pg = svcmpne_n_u8(pgtrue, svand_n_u8_x(pgtrue, idx.svect_u8, 0x40), 0);
    idx.svect_u8 = svand_n_u8_x(pgtrue, idx.svect_u8, 0x3f);
    a.svect_s8 = svtbl_s8(a.svect_s8, idx.svect_u8);
    b.svect_s8 = svtbl_s8(b.svect_s8, idx.svect_u8);
    res.svect_s8 = svsel_s8(pg, b.svect_s8, a.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_permutex2var_epi16_sve512(__m512i a, __m512i idx, __m512i b)
{
    __m512i res, tmp;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    spred pg = svcmpne_n_u16(pgtrue, svand_n_u16_z(pgtrue, idx.svect_u16, 0x20), 0);
    tmp.svect_u16 = svand_n_u16_z(pgtrue, idx.svect_u16, 0x1f);
    a.svect_s16 = svtbl_s16(a.svect_s16, tmp.svect_u16);
    b.svect_s16 = svtbl_s16(b.svect_s16, tmp.svect_u16);
    res.svect_s16 = svsel_s16(pg, b.svect_s16, a.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_permutex2var_epi32_sve512(__m512i a, __m512i idx, __m512i b)
{
    __m512i res, tmp;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    spred pg = svcmpne_n_u32(pgtrue, svand_n_u32_z(pgtrue, idx.svect_u32, 0x10), 0);
    tmp.svect_u32 = svand_n_u32_z(pgtrue, idx.svect_u32, 0x0f);
    a.svect_s32 = svtbl_s32(a.svect_s32, tmp.svect_u32);
    b.svect_s32 = svtbl_s32(b.svect_s32, tmp.svect_u32);
    res.svect_s32 = svsel_s32(pg, b.svect_s32, a.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_permutex2var_epi64_sve512(__m512i a, __m512i idx, __m512i b)
{
    __m512i res, tmp;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    spred pg = svcmpne_n_u64(pgtrue, svand_n_u64_z(pgtrue, idx.svect_u64, 0x08), 0);
    tmp.svect_u64 = svand_n_u64_z(pgtrue, idx.svect_u64, 0x07);
    a.svect_s64 = svtbl_s64(a.svect_s64, tmp.svect_u64);
    b.svect_s64 = svtbl_s64(b.svect_s64, tmp.svect_u64);
    res.svect_s64 = svsel_s64(pg, b.svect_s64, a.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_permutex2var_pd_sve512(__m512d a, __m512i idx, __m512d b)
{
    __m512d res;
    __m512i tmp;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    spred pg = svcmpne_n_u64(pgtrue, svand_n_u64_z(pgtrue, idx.svect_u64, 0x08), 0);
    tmp.svect_u64 = svand_n_u64_z(pgtrue, idx.svect_u64, 0x07);
    a.svect_f64 = svtbl_f64(a.svect_f64, tmp.svect_u64);
    b.svect_f64 = svtbl_f64(b.svect_f64, tmp.svect_u64);
    res.svect_f64 = svsel_f64(pg, b.svect_f64, a.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_permutex2var_ps_sve512(__m512 a, __m512i idx, __m512 b)
{
    __m512 res;
    __m512i tmp;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    spred pg = svcmpne_n_u32(pgtrue, svand_n_u32_z(pgtrue, idx.svect_u32, 0x10), 0);
    tmp.svect_u32 = svand_n_u32_z(pgtrue, idx.svect_u32, 0x0f);
    a.svect_f32 = svtbl_f32(a.svect_f32, tmp.svect_u32);
    b.svect_f32 = svtbl_f32(b.svect_f32, tmp.svect_u32);
    res.svect_f32 = svsel_f32(pg, b.svect_f32, a.svect_f32);
    return res;
}

FUNC_HIDDEN __m512h _mm512_permutex2var_ph_sve512(__m512h a, __m512i idx, __m512h b)
{
    __m512h res;
    spred pg = svptrue_pat_b16(SV_VL32);
    spred pgSel = svcmpeq_n_u16(pg, svand_n_u16_x(pg, idx.svect_u16, 0x20), 0x20);
    idx.svect_u16 = svand_n_u16_x(pg, idx.svect_u16, 0x1f);
    a.svect_f16 = svtbl_f16(a.svect_f16, idx.svect_u16);
    b.svect_f16 = svtbl_f16(b.svect_f16, idx.svect_u16);
    res.svect_f16 = svsel_f16(pgSel, b.svect_f16, a.svect_f16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_permutex2var_epi8_sve512(__m512i a, __mmask64 k, __m512i idx, __m512i b)
{
    __m512i res, flag, tmp;
    spredt pt;
    pt.mask = k;
    spred pgtrue = svptrue_pat_b8(SV_VL64);
    spred pg = svcmpne_n_u8(pgtrue, svand_n_u8_x(pgtrue, idx.svect_u8, 0x40), 0);
    flag.svect_u8 = svand_n_u8_x(pgtrue, idx.svect_u8, 0x3f);
    tmp.svect_s8 = svtbl_s8(a.svect_s8, flag.svect_u8);
    b.svect_s8 = svtbl_s8(b.svect_s8, flag.svect_u8);
    res.svect_s8 = svsel_s8(pg, b.svect_s8, tmp.svect_s8);

    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, a.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_permutex2var_epi16_sve512(__m512i a, __mmask32 k, __m512i idx, __m512i b)
{
    __m512i res, flag, tmp;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    spred pg = svcmpne_n_u16(pgtrue, svand_n_u16_z(pgtrue, idx.svect_u16, 0x20), 0);
    flag.svect_u16 = svand_n_u16_z(pgtrue, idx.svect_u16, 0x1f);
    tmp.svect_s16 = svtbl_s16(a.svect_s16, flag.svect_u16);
    b.svect_s16 = svtbl_s16(b.svect_s16, flag.svect_u16);
    res.svect_s16 = svsel_s16(pg, b.svect_s16, tmp.svect_s16);

    pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, a.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_permutex2var_epi32_sve512(__m512i a, __mmask16 k, __m512i idx, __m512i b)
{
    __m512i res, flag, tmp;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    spred pg = svcmpne_n_u32(pgtrue, svand_n_u32_z(pgtrue, idx.svect_u32, 0x10), 0);
    flag.svect_u32 = svand_n_u32_z(pgtrue, idx.svect_u32, 0x0f);
    tmp.svect_s32 = svtbl_s32(a.svect_s32, flag.svect_u32);
    b.svect_s32 = svtbl_s32(b.svect_s32, flag.svect_u32);
    res.svect_s32 = svsel_s32(pg, b.svect_s32, tmp.svect_s32);

    pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, a.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_permutex2var_epi64_sve512(__m512i a, __mmask8 k, __m512i idx, __m512i b)
{
    __m512i res, flag, tmp;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    spred pg = svcmpne_n_u64(pgtrue, svand_n_u64_z(pgtrue, idx.svect_u64, 0x08), 0);
    flag.svect_u64 = svand_n_u64_z(pgtrue, idx.svect_u64, 0x07);
    tmp.svect_s64 = svtbl_s64(a.svect_s64, flag.svect_u64);
    b.svect_s64 = svtbl_s64(b.svect_s64, flag.svect_u64);
    res.svect_s64 = svsel_s64(pg, b.svect_s64, tmp.svect_s64);

    pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, a.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_permutex2var_pd_sve512(__m512d a, __mmask8 k, __m512i idx, __m512d b)
{
    __m512d res, tmp;
    __m512i flag;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    spred pg = svcmpne_n_u64(pgtrue, svand_n_u64_z(pgtrue, idx.svect_u64, 0x08), 0);
    flag.svect_u64 = svand_n_u64_z(pgtrue, idx.svect_u64, 0x07);
    tmp.svect_f64 = svtbl_f64(a.svect_f64, flag.svect_u64);
    b.svect_f64 = svtbl_f64(b.svect_f64, flag.svect_u64);
    res.svect_f64 = svsel_f64(pg, b.svect_f64, tmp.svect_f64);

    pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, a.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_permutex2var_ps_sve512(__m512 a, __mmask16 k, __m512i idx, __m512 b)
{
    __m512 res, tmp;
    __m512i flag;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    spred pg = svcmpne_n_u32(pgtrue, svand_n_u32_z(pgtrue, idx.svect_u32, 0x10), 0);
    flag.svect_u32 = svand_n_u32_z(pgtrue, idx.svect_u32, 0x0f);
    tmp.svect_f32 = svtbl_f32(a.svect_f32, flag.svect_u32);
    b.svect_f32 = svtbl_f32(b.svect_f32, flag.svect_u32);
    res.svect_f32 = svsel_f32(pg, b.svect_f32, tmp.svect_f32);

    pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, a.svect_f32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_permutex2var_epi8_sve512(__mmask64 k, __m512i a, __m512i idx, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = ~k;
    spred pgtrue = svptrue_pat_b8(SV_VL64);
    spred pg = svcmpne_n_u8(pgtrue, svand_n_u8_x(pgtrue, idx.svect_u8, 0x40), 0);
    idx.svect_u8 = svand_n_u8_x(pgtrue, idx.svect_u8, 0x3f);
    a.svect_s8 = svtbl_s8(a.svect_s8, idx.svect_u8);
    b.svect_s8 = svtbl_s8(b.svect_s8, idx.svect_u8);
    res.svect_s8 = svsel_s8(pg, b.svect_s8, a.svect_s8);
    res.svect_s8 = svdup_n_s8_m(res.svect_s8, pt.pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_permutex2var_epi16_sve512(__mmask32 k, __m512i a, __m512i idx, __m512i b)
{
    __m512i res, tmp;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    spred pg = svcmpne_n_u16(pgtrue, svand_n_u16_z(pgtrue, idx.svect_u16, 0x20), 0);
    tmp.svect_u16 = svand_n_u16_z(pgtrue, idx.svect_u16, 0x1f);
    a.svect_s16 = svtbl_s16(a.svect_s16, tmp.svect_u16);
    b.svect_s16 = svtbl_s16(b.svect_s16, tmp.svect_u16);
    res.svect_s16 = svsel_s16(pg, b.svect_s16, a.svect_s16);
    pg = _mm512_mask32_to_pred_b16(~k);
    res.svect_s16 = svdup_n_s16_m(res.svect_s16, pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_permutex2var_epi32_sve512(__mmask16 k, __m512i a, __m512i idx, __m512i b)
{
    __m512i res, tmp;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    spred pg = svcmpne_n_u32(pgtrue, svand_n_u32_z(pgtrue, idx.svect_u32, 0x10), 0);
    tmp.svect_u32 = svand_n_u32_z(pgtrue, idx.svect_u32, 0x0f);
    a.svect_s32 = svtbl_s32(a.svect_s32, tmp.svect_u32);
    b.svect_s32 = svtbl_s32(b.svect_s32, tmp.svect_u32);
    res.svect_s32 = svsel_s32(pg, b.svect_s32, a.svect_s32);
    pg = _mm512_mask16_to_pred_b32(~k);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_permutex2var_epi64_sve512(__mmask8 k, __m512i a, __m512i idx, __m512i b)
{
    __m512i res, tmp;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    spred pg = svcmpne_n_u64(pgtrue, svand_n_u64_z(pgtrue, idx.svect_u64, 0x08), 0);
    tmp.svect_u64 = svand_n_u64_z(pgtrue, idx.svect_u64, 0x07);
    a.svect_s64 = svtbl_s64(a.svect_s64, tmp.svect_u64);
    b.svect_s64 = svtbl_s64(b.svect_s64, tmp.svect_u64);
    res.svect_s64 = svsel_s64(pg, b.svect_s64, a.svect_s64);
    pg = _mm512_mask8_to_pred_b64(~k);
    res.svect_s64 = svdup_n_s64_m(res.svect_s64, pg, 0);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_permutex2var_pd_sve512(__mmask8 k, __m512d a, __m512i idx, __m512d b)
{
    __m512d res;
    __m512i tmp;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    spred pg = svcmpne_n_u64(pgtrue, svand_n_u64_z(pgtrue, idx.svect_u64, 0x08), 0);
    tmp.svect_u64 = svand_n_u64_z(pgtrue, idx.svect_u64, 0x07);
    a.svect_f64 = svtbl_f64(a.svect_f64, tmp.svect_u64);
    b.svect_f64 = svtbl_f64(b.svect_f64, tmp.svect_u64);
    res.svect_f64 = svsel_f64(pg, b.svect_f64, a.svect_f64);
    pg = _mm512_mask8_to_pred_b64(~k);
    res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, 0);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_permutex2var_ps_sve512(__mmask16 k, __m512 a, __m512i idx, __m512 b)
{
    __m512 res;
    __m512i tmp;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    spred pg = svcmpne_n_u32(pgtrue, svand_n_u32_z(pgtrue, idx.svect_u32, 0x10), 0);
    tmp.svect_u32 = svand_n_u32_z(pgtrue, idx.svect_u32, 0x0f);
    a.svect_f32 = svtbl_f32(a.svect_f32, tmp.svect_u32);
    b.svect_f32 = svtbl_f32(b.svect_f32, tmp.svect_u32);
    res.svect_f32 = svsel_f32(pg, b.svect_f32, a.svect_f32);
    pg = _mm512_mask16_to_pred_b32(~k);
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask2_permutex2var_epi8_sve512(__m512i a, __m512i idx, __mmask64 k, __m512i b)
{
    __m512i res, tmp;
    spredt pt;
    pt.mask = k;
    spred pgtrue = svptrue_pat_b8(SV_VL64);
    spred pg = svcmpne_n_u8(pgtrue, svand_n_u8_x(pgtrue, idx.svect_u8, 0x40), 0);
    tmp.svect_u8 = svand_n_u8_x(pgtrue, idx.svect_u8, 0x3f);
    a.svect_s8 = svtbl_s8(a.svect_s8, tmp.svect_u8);
    b.svect_s8 = svtbl_s8(b.svect_s8, tmp.svect_u8);
    res.svect_s8 = svsel_s8(pg, b.svect_s8, a.svect_s8);
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, idx.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask2_permutex2var_epi16_sve512(__m512i a, __m512i idx, __mmask32 k, __m512i b)
{
    __m512i res, tmp;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    spred pg = svcmpne_n_u16(pgtrue, svand_n_u16_x(pgtrue, idx.svect_u16, 0x20), 0);
    tmp.svect_u16 = svand_n_u16_x(pgtrue, idx.svect_u16, 0x1f);
    a.svect_s16 = svtbl_s16(a.svect_s16, tmp.svect_u16);
    b.svect_s16 = svtbl_s16(b.svect_s16, tmp.svect_u16);
    res.svect_s16 = svsel_s16(pg, b.svect_s16, a.svect_s16);
    pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, idx.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask2_permutex2var_epi32_sve512(__m512i a, __m512i idx, __mmask16 k, __m512i b)
{
    __m512i res, tmp;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    spred pg = svcmpne_n_u32(pgtrue, svand_n_u32_x(pgtrue, idx.svect_u32, 0x10), 0);
    tmp.svect_u32 = svand_n_u32_x(pgtrue, idx.svect_u32, 0x0f);
    a.svect_s32 = svtbl_s32(a.svect_s32, tmp.svect_u32);
    b.svect_s32 = svtbl_s32(b.svect_s32, tmp.svect_u32);
    res.svect_s32 = svsel_s32(pg, b.svect_s32, a.svect_s32);
    pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, idx.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask2_permutex2var_epi64_sve512(__m512i a, __m512i idx, __mmask8 k, __m512i b)
{
    __m512i res;
    __m512i tmp;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    spred pg = svcmpne_n_u64(pgtrue, svand_n_u64_x(pgtrue, idx.svect_u64, 0x08), 0);
    tmp.svect_u64 = svand_n_u64_x(pgtrue, idx.svect_u64, 0x07);
    a.svect_s64 = svtbl_s64(a.svect_s64, tmp.svect_u64);
    b.svect_s64 = svtbl_s64(b.svect_s64, tmp.svect_u64);
    res.svect_s64 = svsel_s64(pg, b.svect_s64, a.svect_s64);
    pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, idx.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask2_permutex2var_pd_sve512(__m512d a, __m512i idx, __mmask8 k, __m512d b)
{
    __m512d res;
    __m512i tmp;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    spred pg = svcmpne_n_u64(pgtrue, svand_n_u64_x(pgtrue, idx.svect_u64, 0x08), 0);
    tmp.svect_u64 = svand_n_u64_x(pgtrue, idx.svect_u64, 0x07);
    a.svect_f64 = svtbl_f64(a.svect_f64, tmp.svect_u64);
    b.svect_f64 = svtbl_f64(b.svect_f64, tmp.svect_u64);
    res.svect_f64 = svsel_f64(pg, b.svect_f64, a.svect_f64);
    pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, svreinterpret_f64(idx.svect_s64));
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask2_permutex2var_ps_sve512(__m512 a, __m512i idx, __mmask16 k, __m512 b)
{
    __m512 res;
    __m512i tmp;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    spred pg = svcmpne_n_u32(pgtrue, svand_n_u32_x(pgtrue, idx.svect_u32, 0x10), 0);
    tmp.svect_u32 = svand_n_u32_x(pgtrue, idx.svect_u32, 0x0f);
    a.svect_f32 = svtbl_f32(a.svect_f32, tmp.svect_u32);
    b.svect_f32 = svtbl_f32(b.svect_f32, tmp.svect_u32);
    res.svect_f32 = svsel_f32(pg, b.svect_f32, a.svect_f32);
    pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, svreinterpret_f32(idx.svect_s32));
    return res;
}

FUNC_HIDDEN __m512i _mm512_permutexvar_epi8_sve512(__m512i idx, __m512i a)
{
    __m512i res;
    res.svect_s8 = svtbl_s8(a.svect_s8, svand_n_u8_z(svptrue_pat_b8(SV_VL64), idx.svect_u8, 0x3f));
    return res;
}

FUNC_HIDDEN __m512i _mm512_permutexvar_epi16_sve512(__m512i idx, __m512i a)
{
    __m512i res;
    res.svect_s16 = svtbl_s16(a.svect_s16, svand_n_u16_z(svptrue_pat_b16(SV_VL32), idx.svect_u16, 0x1f));
    return res;
}

FUNC_HIDDEN __m512i _mm512_permutexvar_epi32_sve512(__m512i idx, __m512i a)
{
    __m512i res;
    res.svect_s32 = svtbl_s32(a.svect_s32, svand_n_u32_z(svptrue_pat_b32(SV_VL16), idx.svect_u32, 0x0f));
    return res;
}

FUNC_HIDDEN __m512i _mm512_permutexvar_epi64_sve512(__m512i idx, __m512i a)
{
    __m512i res;
    res.svect_s64 = svtbl_s64(a.svect_s64, svand_n_u64_z(svptrue_pat_b64(SV_VL8), idx.svect_u64, 0x07));
    return res;
}

FUNC_HIDDEN __m512d _mm512_permutexvar_pd_sve512(__m512i idx, __m512d a)
{
    __m512d res;
    res.svect_f64 = svtbl_f64(a.svect_f64, svand_n_u64_z(svptrue_pat_b64(SV_VL8), idx.svect_u64, 0x07));
    return res;
}

FUNC_HIDDEN __m512 _mm512_permutexvar_ps_sve512(__m512i idx, __m512 a)
{
    __m512 res;
    res.svect_f32 = svtbl_f32(a.svect_f32, svand_n_u32_z(svptrue_pat_b32(SV_VL16), idx.svect_u32, 0x0f));
    return res;
}

FUNC_HIDDEN __m512h _mm512_permutexvar_ph_sve512(__m512i idx, __m512h a)
{
    __m512h res;
    __m512i temp;
    temp.svect_s16 = svand_n_s16_x(svptrue_pat_b16(SV_VL32), idx.svect_s16, 0x1f);
    res.svect_f16 = svtbl_f16(a.svect_f16, temp.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_permutexvar_epi8_sve512(__m512i src, __mmask64 k, __m512i idx, __m512i a)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svtbl_s8(a.svect_s8, svand_n_u8_x(pt.pg, idx.svect_u8, 0x3f));
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, src.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_permutexvar_epi16_sve512(__m512i src, __mmask32 k, __m512i idx, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svtbl_s16(a.svect_s16, svand_n_u16_x(pg, idx.svect_u16, 0x1f));
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_permutexvar_epi32_sve512(__m512i src, __mmask16 k, __m512i idx, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    idx.svect_u32 = svand_n_u32_x(pg, idx.svect_u32, 0xf);
    a.svect_s32 = svtbl_s32(a.svect_s32, idx.svect_u32);
    res.svect_s32 = svsel_s32(pg, a.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_permutexvar_epi64_sve512(__m512i src, __mmask8 k, __m512i idx, __m512i a)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    idx.svect_u64 = svand_n_u64_x(pg, idx.svect_u64, 0x7);
    a.svect_s64 = svtbl_s64(a.svect_s64, idx.svect_u64);
    res.svect_s64 = svsel_s64(pg, a.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_permutexvar_pd_sve512(__m512d src, __mmask8 k, __m512i idx, __m512d a)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    idx.svect_u64 = svand_n_u64_x(pg, idx.svect_u64, 0x7);
    a.svect_f64 = svtbl_f64(a.svect_f64, idx.svect_u64);
    res.svect_f64 = svsel_f64(pg, a.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_permutexvar_ps_sve512(__m512 src, __mmask16 k, __m512i idx, __m512 a)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    idx.svect_u32 = svand_n_u32_x(pg, idx.svect_u32, 0xf);
    a.svect_f32 = svtbl_f32(a.svect_f32, idx.svect_u32);
    res.svect_f32 = svsel_f32(pg, a.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_popcnt_epi8_sve512(__m512i a)
{
    __m512i res;
    res.svect_u8 = svcnt_s8_z(svptrue_pat_b8(SV_VL64), a.svect_s8);
    return res;
}

FUNC_HIDDEN __m512h _mm512_rcp_ph_sve512(__m512h a)
{
    __m512h res;
    res.svect_f16 = svdiv_f16_x(svptrue_pat_b16(SV_VL32), svdup_n_f16(1.0), a.svect_f16);
    return res;
}

FUNC_HIDDEN __m512d _mm512_rcp14_pd_sve512(__m512d a)
{
    __m512d res;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    res.svect_f64 = svrecpe_f64(a.svect_f64);
    res.svect_f64 = svmul_f64_x(pgtrue, res.svect_f64, svrecps_f64(a.svect_f64, res.svect_f64));
    res.svect_f64 = svmul_f64_x(pgtrue, res.svect_f64, svrecps_f64(a.svect_f64, res.svect_f64));
    return res;
}

FUNC_HIDDEN __m512i _mm512_popcnt_epi16_sve512(__m512i a)
{
    __m512i res;
    res.svect_u16 = svcnt_s16_z(svptrue_pat_b16(SV_VL32), a.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_popcnt_epi32_sve512(__m512i a)
{
    __m512i res;
    res.svect_u32 = svcnt_s32_z(svptrue_pat_b32(SV_VL16), a.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_popcnt_epi64_sve512(__m512i a)
{
    __m512i res;
    res.svect_u64 = svcnt_s64_z(svptrue_pat_b64(SV_VL8), a.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_recip_pd_sve512(__m512d a)
{
    __m512d res;
    res.svect_f64 = svdiv_f64_x(svptrue_pat_b64(SV_VL8), svdup_f64(1.0), a.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_recip_ps_sve512(__m512 a)
{
    __m512 res;
    res.svect_f32 = svdiv_f32_x(svptrue_pat_b32(SV_VL16), svdup_f32(1.0), a.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_recip_pd_sve512(__m512d src, __mmask8 k, __m512d a)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svdiv_f64_x(pg, svdup_f64(1.0), a.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_recip_ps_sve512(__m512 src, __mmask16 k, __m512 a)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svdiv_f32_x(pg, svdup_f32(1.0), a.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN int _mm512_reduce_add_epi32_sve512(__m512i a)
{
    return svaddv_s32(svptrue_pat_b32(SV_VL16), a.svect_s32);
}

FUNC_HIDDEN __int64 _mm512_reduce_add_epi64_sve512(__m512i a)
{
    return svaddv_s64(svptrue_pat_b64(SV_VL8), a.svect_s64);
}

FUNC_HIDDEN float _mm512_reduce_add_ps_sve512(__m512 a)
{
    float res, res1, res2;
    __m512 b;
    __m128 tmp;
    spred pg = sveor_b_z(svptrue_pat_b32(SV_VL16), svptrue_pat_b32(SV_VL16), svptrue_pat_b32(SV_VL8));
    b.svect_f32 = svcompact_f32(pg, a.svect_f32);
    a.svect_f32 = svadd_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32);
    tmp.vect_f32 = vaddq_f32(a.vect_f128[0].vect_f32, a.vect_f128[1].vect_f32);
    res1 = (tmp.vect_f32[SVE_DATA_CHANNEL_ZERO] + tmp.vect_f32[SVE_DATA_CHANNEL_SECOND]);
    res2 = (tmp.vect_f32[SVE_DATA_CHANNEL_FIRST] + tmp.vect_f32[SVE_DATA_CHANNEL_THIRD]);
    res = res1 + res2;
    return res;
}

FUNC_HIDDEN _Float16 _mm512_reduce_add_ph_sve512(__m512h a)
{
    _Float16 res, res1, res2;
    _Float16 arr[4] = {0};
    __m512d b;
    __m512h c;
    __m128h tmp;
    b.svect_f64 = svreinterpret_f64(a.svect_f16);
    spred pg = sveor_b_z(svptrue_pat_b64(SV_VL8), svptrue_pat_b64(SV_VL8), svptrue_pat_b64(SV_VL4));
    c.svect_f16 = svreinterpret_f16(svcompact_f64(pg, b.svect_f64));
    a.svect_f16 = svadd_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16, c.svect_f16);
    tmp.vect_f16 = vaddq_f16(a.vect_f128h[0].vect_f16, a.vect_f128h[1].vect_f16);
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        arr[i] = tmp.vect_f16[i] + tmp.vect_f16[i + SVE_DATA_CHANNEL_FOURTH];
    }
    res1 = arr[SVE_DATA_CHANNEL_ZERO] + arr[SVE_DATA_CHANNEL_SECOND];
    res2 = arr[SVE_DATA_CHANNEL_FIRST] + arr[SVE_DATA_CHANNEL_THIRD];
    res = res1 + res2;
    return res;
}

FUNC_HIDDEN double _mm512_reduce_add_pd_sve512(__m512d a)
{
    __m512d b;
    __m128d tmp;
    spred pg = sveor_b_z(svptrue_pat_b64(SV_VL8), svptrue_pat_b64(SV_VL8), svptrue_pat_b64(SV_VL4));
    b.svect_f64 = svcompact_f64(pg, a.svect_f64);
    a.svect_f64 = svadd_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64);
    tmp.vect_f64 = vaddq_f64(a.vect_f128[0].vect_f64, a.vect_f128[1].vect_f64);
    return vaddvq_f64(tmp.vect_f64);
}

FUNC_HIDDEN int _mm512_reduce_max_epi32_sve512(__m512i a)
{
    return svmaxv_s32(svptrue_pat_b32(SV_VL16), a.svect_s32);
}

FUNC_HIDDEN __int64 _mm512_reduce_max_epi64_sve512(__m512i a)
{
    return svmaxv_s64(svptrue_pat_b64(SV_VL8), a.svect_s64);
}

FUNC_HIDDEN unsigned int _mm512_reduce_max_epu32_sve512(__m512i a)
{
    return svmaxv_u32(svptrue_pat_b32(SV_VL16), a.svect_u32);
}

FUNC_HIDDEN unsigned __int64 _mm512_reduce_max_epu64_sve512(__m512i a)
{
    return svmaxv_u64(svptrue_pat_b64(SV_VL8), a.svect_u64);
}

FUNC_HIDDEN float _mm512_reduce_max_ps_sve512(__m512 a)
{
    __m512 b, tmp1, tmp2;
    spred pg = sveor_b_z(svptrue_pat_b32(SV_VL16), svptrue_pat_b32(SV_VL16), svptrue_pat_b32(SV_VL8));
    b.svect_f32 = svcompact_f32(pg, a.svect_f32);
    tmp1 = _mm512_max_ps_sve512(b, a);
    tmp2.vect_f128[0] = tmp1.vect_f128[1];
    tmp1 = _mm512_max_ps_sve512(tmp2, tmp1);
    tmp2.svect_f32[0] = tmp1.svect_f32[0x2];
    tmp2.svect_f32[1] = tmp1.svect_f32[0x3];
    tmp1 = _mm512_max_ps_sve512(tmp1, tmp2);
    tmp2.svect_f32[0] = tmp1.svect_f32[1];
    tmp1 = _mm512_max_ps_sve512(tmp1, tmp2);
    return tmp1.svect_f32[0];
}

FUNC_HIDDEN double _mm512_reduce_max_pd_sve512(__m512d a)
{
    __m512d b, tmp1, tmp2;
    spred pg = sveor_b_z(svptrue_pat_b64(SV_VL8), svptrue_pat_b64(SV_VL8), svptrue_pat_b64(SV_VL4));
    b.svect_f64 = svcompact_f64(pg, a.svect_f64);
    tmp1 = _mm512_max_pd_sve512(b, a);
    tmp2.vect_f128[0] = tmp1.vect_f128[1];
    tmp1 = _mm512_max_pd_sve512(tmp2, tmp1);
    tmp2.svect_f64[0] = tmp1.svect_f64[1];
    tmp1 = _mm512_max_pd_sve512(tmp1, tmp2);
    return tmp1.svect_f64[0];
}

FUNC_HIDDEN _Float16 _mm512_reduce_max_ph_sve512(__m512h a)
{
    __m512h tmp1, tmp2;
    __m512d b;
    b.svect_f64 = svreinterpret_f64(a.svect_f16);
    spred pg = sveor_b_z(svptrue_pat_b64(SV_VL8), svptrue_pat_b64(SV_VL8), svptrue_pat_b64(SV_VL4));
    tmp2.svect_f16 = svreinterpret_f16(svcompact_f64(pg, b.svect_f64));
    tmp1.svect_f16 = a.svect_f16;

    spred pgCmpne = svcmpne_f16(svptrue_pat_b16(SV_VL16), tmp1.svect_f16, tmp2.svect_f16);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f16(pgCmpne, tmp1.svect_f16, tmp2.svect_f16));
    tmp2.svect_f16 = svmax_f16_m(pgCmpuo, tmp2.svect_f16, tmp1.svect_f16);

    tmp1.vect_f128h[0] = tmp2.vect_f128h[1];

    pgCmpne = svcmpne_f16(svptrue_pat_b16(SV_VL16), tmp2.svect_f16, tmp1.svect_f16);
    pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f16(pgCmpne, tmp2.svect_f16, tmp1.svect_f16));
    tmp1.svect_f16 = svmax_f16_m(pgCmpuo, tmp1.svect_f16, tmp2.svect_f16);

    return _mm_reduce_max_ph(tmp1.vect_f128h[0]);
}

FUNC_HIDDEN int _mm512_reduce_min_epi32_sve512(__m512i a)
{
    return svminv_s32(svptrue_pat_b32(SV_VL16), a.svect_s32);
}

FUNC_HIDDEN __int64 _mm512_reduce_min_epi64_sve512(__m512i a)
{
    return svminv_s64(svptrue_pat_b64(SV_VL8), a.svect_s64);
}

FUNC_HIDDEN unsigned int _mm512_reduce_min_epu32_sve512(__m512i a)
{
    return svminv_u32(svptrue_pat_b32(SV_VL16), a.svect_u32);
}

FUNC_HIDDEN unsigned __int64 _mm512_reduce_min_epu64_sve512(__m512i a)
{
    return svminv_u64(svptrue_pat_b64(SV_VL8), a.svect_u64);
}

FUNC_HIDDEN _Float16 _mm512_reduce_min_ph_sve512(__m512h a)
{
    __m512h tmp1, tmp2;
    __m512d b;
    b.svect_f64 = svreinterpret_f64(a.svect_f16);
    spred pg = sveor_b_z(svptrue_pat_b64(SV_VL8), svptrue_pat_b64(SV_VL8), svptrue_pat_b64(SV_VL4));
    tmp2.svect_f16 = svreinterpret_f16(svcompact_f64(pg, b.svect_f64));
    tmp1.svect_f16 = a.svect_f16;

    spred pgCmpne = svcmpne_f16(svptrue_pat_b16(SV_VL16), tmp1.svect_f16, tmp2.svect_f16);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f16(pgCmpne, tmp1.svect_f16, tmp2.svect_f16));
    tmp2.svect_f16 = svmin_f16_m(pgCmpuo, tmp2.svect_f16, tmp1.svect_f16);

    tmp1.vect_f128h[0] = tmp2.vect_f128h[1];

    pgCmpne = svcmpne_f16(svptrue_pat_b16(SV_VL16), tmp2.svect_f16, tmp1.svect_f16);
    pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f16(pgCmpne, tmp2.svect_f16, tmp1.svect_f16));
    tmp1.svect_f16 = svmin_f16_m(pgCmpuo, tmp1.svect_f16, tmp2.svect_f16);

    return _mm_reduce_min_ph(tmp1.vect_f128h[0]);
}

FUNC_HIDDEN _Float16 _mm512_reduce_mul_ph_sve512(__m512h a)
{
    _Float16 res;
    _Float16 arr[4] = {0};
    __m512d b;
    __m512h c;
    __m128h tmp;
    b.svect_f64 = svreinterpret_f64(a.svect_f16);
    spred pg = sveor_b_z(svptrue_pat_b64(SV_VL8), svptrue_pat_b64(SV_VL8), svptrue_pat_b64(SV_VL4));
    c.svect_f16 = svreinterpret_f16(svcompact_f64(pg, b.svect_f64));
    a.svect_f16 = svmul_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16, c.svect_f16);
    tmp.vect_f16 = vmulq_f16(a.vect_f128h[0].vect_f16, a.vect_f128h[1].vect_f16);
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        arr[i] = tmp.vect_f16[i] * tmp.vect_f16[i + SVE_DATA_CHANNEL_FOURTH];
    }
    arr[SVE_DATA_CHANNEL_ZERO] = arr[SVE_DATA_CHANNEL_ZERO] * arr[SVE_DATA_CHANNEL_SECOND];
    arr[SVE_DATA_CHANNEL_FIRST] = arr[SVE_DATA_CHANNEL_FIRST] * arr[SVE_DATA_CHANNEL_THIRD];
    res = arr[SVE_DATA_CHANNEL_ZERO] * arr[SVE_DATA_CHANNEL_FIRST];
    return res;
}

FUNC_HIDDEN int _mm512_reduce_or_epi32_sve512(__m512i a)
{
    return svorv_s32(svptrue_pat_b32(SV_VL16), a.svect_s32);
}

FUNC_HIDDEN __int64 _mm512_reduce_or_epi64_sve512(__m512i a)
{
    return svorv_s64(svptrue_pat_b64(SV_VL8), a.svect_s64);
}

FUNC_HIDDEN __m512h _mm512_reduce_ph_sve512(__m512h a, int imm8)
{
    __m512h res;
    __m512h tmp;
    int32_t m = (imm8 & 0xf0) >> 0x4;
    int32_t rounding = imm8 & 0x7;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = svscale_x(pgtrue, a.svect_f16, m);
    tmp.svect_f16 = _sve_round_ph(pgtrue, tmp.svect_f16, rounding);
    res.svect_f16 = svscale_x(pgtrue, tmp.svect_f16, -m);
    uint16_t val = 0x7c00;
    spred pg = svcmpeq_n_u16(pgtrue,
        svand_x(pgtrue, svreinterpret_u16(a.svect_f16), FP16_LOW_15_BITS), val);
    spred pg1 = svcmpeq_n_u16(pgtrue,
        svand_x(pgtrue, svreinterpret_u16(res.svect_f16), FP16_LOW_15_BITS), val);
    uint32_t recVal = set_fpcr_rm(rounding);
    res.svect_f16 = svsub_f16_x(pgtrue, a.svect_f16, res.svect_f16);
    reset_fpcr_rm(recVal);
    spred pg2 = svcmpeq_n_u16(pgtrue,
        svand_x(pgtrue, svreinterpret_u16(res.svect_f16), FP16_LOW_15_BITS), val);
    if (rounding != _MM_FROUND_TO_NEG_INF) {
        pg = svorr_b_z(pgtrue, pg, pg2);
        res.svect_f16 = svdup_n_f16_m(res.svect_f16, pg, 0.0);
    } else {
        pg1 = svand_b_z(pgtrue, pg, pg1);
        pg = svorr_b_z(pgtrue, pg, pg2);
        res.svect_f16 = svdup_n_f16_m(res.svect_f16, pg, -0.0);
        res.svect_f16 = svdup_n_f16_m(res.svect_f16, pg1, 0.0);
    }
    return res;
}

FUNC_HIDDEN __m512h _mm512_reduce_round_ph_sve512(__m512h a, int imm8, const int sae)
{
    __m512h res;
    UNUSED(sae);
    res = _mm512_reduce_ph(a, imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_rol_epi32_sve512(__m512i a, const int imm8)
{
    __m512i res;
    int lShift = imm8 & 0x1f;
    int rShift = 0x20 - lShift;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    res.svect_u32 = svorr_u32_z(pgtrue, svlsl_n_u32_z(pgtrue, a.svect_u32, lShift),
        svlsr_n_u32_z(pgtrue, a.svect_u32, rShift));
    return res;
}

FUNC_HIDDEN __m512i _mm512_rol_epi64_sve512(__m512i a, const int imm8)
{
    __m512i res;
    int lShift = imm8 & 0x3f;
    int rShift = 0X40 - lShift;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    res.svect_u64 = svorr_u64_z(pgtrue, svlsl_n_u64_z(pgtrue, a.svect_u64, lShift),
        svlsr_n_u64_z(pgtrue, a.svect_u64, rShift));
    return res;
}

FUNC_HIDDEN __m512i _mm512_rolv_epi32_sve512(__m512i a, __m512i b)
{
    __m512i res, lShift, rShift;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    lShift.svect_u32 = svand_n_u32_m(pgtrue, b.svect_u32, 0x1f);
    rShift.svect_u32 = svsub_u32_m(pgtrue, svdup_u32(0x20), lShift.svect_u32);
    res.svect_u32 =
        svorr_u32_m(pgtrue, svlsl_u32_z(pgtrue, a.svect_u32, lShift.svect_u32),
        svlsr_u32_m(pgtrue, a.svect_u32, rShift.svect_u32));
    return res;
}

FUNC_HIDDEN __m512i _mm512_rolv_epi64_sve512(__m512i a, __m512i b)
{
    __m512i res, lShift, rShift;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    lShift.svect_u64 = svand_n_u64_m(pgtrue, b.svect_u64, 0x3f);
    rShift.svect_u64 = svsub_u64_m(pgtrue, svdup_u64(0x40), lShift.svect_u64);
    res.svect_u64 =
        svorr_u64_m(pgtrue, svlsl_u64_z(svptrue_pat_b32(SV_VL16), a.svect_u64, lShift.svect_u64),
        svlsr_u64_m(pgtrue, a.svect_u64, rShift.svect_u64));
    return res;
}

FUNC_HIDDEN __m512i _mm512_ror_epi32_sve512(__m512i a, int imm8)
{
    __m512i res;
    int rShift = imm8 & 0x1f;
    int lShift = 0x20 - rShift;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    res.svect_u32 = svorr_u32_m(pgtrue, svlsl_n_u32_z(pgtrue, a.svect_u32, lShift),
        svlsr_n_u32_m(pgtrue, a.svect_u32, rShift));
    return res;
}

FUNC_HIDDEN __m512i _mm512_ror_epi64_sve512(__m512i a, int imm8)
{
    __m512i res;
    int rShift = imm8 & 0x3f;
    int lShift = 0x40 - rShift;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    res.svect_u64 = svorr_u64_m(pgtrue, svlsl_n_u64_z(pgtrue, a.svect_u64, lShift),
        svlsr_n_u64_m(pgtrue, a.svect_u64, rShift));
    return res;
}

FUNC_HIDDEN __m512i _mm512_rorv_epi32_sve512(__m512i a, __m512i b)
{
    __m512i res, lShift, rShift;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    rShift.svect_u32 = svand_n_u32_m(pgtrue, b.svect_u32, 0x1f);
    lShift.svect_u32 = svsubr_n_u32_m(pgtrue, rShift.svect_u32, 0x20);
    res.svect_u32 =
        svorr_u32_m(pgtrue, svlsl_u32_m(pgtrue, a.svect_u32, lShift.svect_u32),
        svlsr_u32_m(pgtrue, a.svect_u32, rShift.svect_u32));
    return res;
}

FUNC_HIDDEN __m512i _mm512_rorv_epi64_sve512(__m512i a, __m512i b)
{
    __m512i res, lShift, rShift;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    rShift.svect_u64 = svand_n_u64_m(pgtrue, b.svect_u64, 0x3f);
    lShift.svect_u64 = svsubr_n_u64_m(pgtrue, rShift.svect_u64, 0x40);
    res.svect_u64 =
        svorr_u64_m(pgtrue, svlsl_u64_m(pgtrue, a.svect_u64, lShift.svect_u64),
        svlsr_u64_m(pgtrue, a.svect_u64, rShift.svect_u64));
    return res;
}

FUNC_HIDDEN __m512h _mm512_roundscale_ph_sve512(__m512h a, int imm8)
{
    __m512h res;
    __m512h tmp;
    int16_t m = (imm8 & 0xf0) >> 0x4;
    int rounding = imm8 & 0x7;
    spred pg = svptrue_pat_b16(SV_VL32);
    tmp.svect_f16 = svscale_n_f16_x(pg, a.svect_f16, m);
    tmp.svect_f16 = _sve_round_ph(pg, tmp.svect_f16, rounding);
    res.svect_f16 = svscale_n_f16_x(pg, tmp.svect_f16, -m);
    pg = svcmpeq_n_u16(pg, svand_x(pg, svreinterpret_u16(res.svect_f16), FP16_LOW_15_BITS), FP16_POS_INF);
    res.svect_f16 = svsel_f16(pg, a.svect_f16, res.svect_f16);
    return res;
}

FUNC_HIDDEN __m512h _mm512_roundscale_round_ph_sve512(__m512h a, int imm8, const int sae)
{
    __m512h res;
    UNUSED(sae);
    res = _mm512_roundscale_ph(a, imm8);
    return res;
}

FUNC_HIDDEN __m512h _mm512_rsqrt_ph_sve512(__m512h a)
{
    __m512h res;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    res.svect_f16 = svdiv_f16_x(pgtrue, svdup_n_f16(1.0), svsqrt_f16_x(pgtrue, a.svect_f16));
    return res;
}

FUNC_HIDDEN __m512h _mm512_scalef_ph_sve512(__m512h a, __m512h b)
{
    __m512h res;
    __m512i tmp;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    b.svect_f16 = _sve_round_ph(pgtrue, b.svect_f16, _MM_FROUND_TO_NEG_INF);
    tmp.svect_s16 = svcvt_s16_x(pgtrue, b.svect_f16);
    res.svect_f16 = svscale_f16_x(pgtrue, a.svect_f16, tmp.svect_s16);
    const int channel = 32;
    for (int i = 0; i < channel; i++) {
        res.svect_f16[i] = scalef_adjust_ph(a.svect_f16[i], b.svect_f16[i], res.svect_f16[i]);
    }
    return res;
}

FUNC_HIDDEN __m512h _mm512_scalef_round_ph_sve512(__m512h a, __m512h b, const int rounding)
{
    __m512h res;
    __m512i tmp;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    int round = rounding & 0x7;
    uint32_t recVal = set_fpcr_rm(round);
    b.svect_f16 = _sve_round_ph(pgtrue, b.svect_f16, _MM_FROUND_TO_NEG_INF);
    tmp.svect_s16 = svcvt_s16_x(pgtrue, b.svect_f16);
    res.svect_f16 = svscale_f16_x(pgtrue, a.svect_f16, tmp.svect_s16);
    const int channel = 32;
    for (int i = 0; i < channel; i++) {
        res.svect_f16[i] = scalef_adjust_ph(a.svect_f16[i], b.svect_f16[i], res.svect_f16[i]);
    }
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512i _mm512_set1_epi8_sve512(char a)
{
    __m512i res;
    res.svect_s8 = svdup_s8(a);
    return res;
}

FUNC_HIDDEN __m512i _mm512_set1_epi16_sve512(short a)
{
    __m512i res;
    res.svect_s16 = svdup_s16(a);
    return res;
}

FUNC_HIDDEN __m512i _mm512_set1_epi32_sve512(int a)
{
    __m512i res;
    res.svect_s32 = svdup_s32(a);
    return res;
}

FUNC_HIDDEN __m512i _mm512_set1_epi64_sve512(__int64 a)
{
    __m512i res;
    res.svect_s64 = svdup_s64(a);
    return res;
}

FUNC_HIDDEN __m512 _mm512_set1_ps_sve512(float a)
{
    __m512 res;
    res.svect_f32 = svdup_f32(a);
    return res;
}

FUNC_HIDDEN __m512d _mm512_set1_pd_sve512(double a)
{
    __m512d res;
    res.svect_f64 = svdup_f64(a);
    return res;
}

FUNC_HIDDEN __m512h _mm512_set1_pch_sve512(_Float16 _Complex a)
{
    __m512h res;
    Fp16Cpx f;
    f.cpx = a;
    res.svect_f16 = svreinterpret_f16(svdup_f32(f.ft));
    return res;
}

FUNC_HIDDEN __m512h _mm512_set1_ph_sve512(_Float16 a)
{
    __m512h res;
    res.svect_f16 = svdup_f16(a);
    return res;
}

FUNC_HIDDEN __m512h _mm512_set_ph_sve512(_Float16 e31, _Float16 e30, _Float16 e29, _Float16 e28, _Float16 e27,
    _Float16 e26, _Float16 e25, _Float16 e24, _Float16 e23, _Float16 e22, _Float16 e21, _Float16 e20,
    _Float16 e19, _Float16 e18, _Float16 e17, _Float16 e16, _Float16 e15, _Float16 e14, _Float16 e13,
    _Float16 e12, _Float16 e11, _Float16 e10, _Float16 e9, _Float16 e8, _Float16 e7, _Float16 e6, _Float16 e5,
    _Float16 e4, _Float16 e3, _Float16 e2, _Float16 e1, _Float16 e0)
{
    return (__m512h) {
        .float16x32_ptr = { e0, e1, e2, e3, e4, e5, e6, e7, e8, e9, e10, e11, e12, e13, e14, e15,
                            e16, e17, e18, e19, e20, e21, e22, e23, e24, e25, e26, e27, e28, e29,
                            e30, e31 }
    };
}

FUNC_HIDDEN __m512h _mm512_setr_ph_sve512(_Float16 e31, _Float16 e30, _Float16 e29, _Float16 e28, _Float16 e27,
    _Float16 e26, _Float16 e25, _Float16 e24, _Float16 e23, _Float16 e22, _Float16 e21, _Float16 e20,
    _Float16 e19, _Float16 e18, _Float16 e17, _Float16 e16, _Float16 e15, _Float16 e14, _Float16 e13,
    _Float16 e12, _Float16 e11, _Float16 e10, _Float16 e9, _Float16 e8, _Float16 e7, _Float16 e6, _Float16 e5,
    _Float16 e4, _Float16 e3, _Float16 e2, _Float16 e1, _Float16 e0)
{
    return (__m512h) {
        .float16x32_ptr = { e31, e30, e29, e28, e27, e26, e25, e24, e23, e22, e21, e20, e19, e18,
                            e17, e16, e15, e14, e13, e12, e11, e10, e9, e8, e7, e6, e5, e4, e3, e2,
                            e1, e0 }
    };
}

FUNC_HIDDEN __m512 _mm512_setzero_sve512(void)
{
    __m512 res;
    res.svect_f32 = svdup_f32(0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_setzero_epi32_sve512()
{
    __m512i res;
    res.svect_s32 = svdup_s32(0);
    return res;
}

FUNC_HIDDEN __m512d _mm512_setzero_pd_sve512()
{
    __m512d res;
    res.svect_f64 = svdup_f64(0);
    return res;
}

FUNC_HIDDEN __m512h _mm512_setzero_ph_sve512(void)
{
    __m512h res;
    res.svect_f16 = svdup_f16(0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shldi_epi16_sve512(__m512i a, __m512i b, int imm8)
{
    __m512i res;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    imm8 = imm8 & 0xf;
    a.svect_s16 = svlsl_n_s16_x(pgtrue, a.svect_s16, (uint16_t)imm8);
    imm8 = 0x10 - imm8;
    b.svect_u16 = svlsr_n_u16_x(pgtrue, b.svect_u16, (uint16_t)imm8);
    res.svect_s16 = svorr_s16_x(pgtrue, a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shldi_epi32_sve512(__m512i a, __m512i b, int imm8)
{
    __m512i res;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    imm8 = imm8 & 0x1f;
    a.svect_s32 = svlsl_n_s32_x(pgtrue, a.svect_s32, (uint32_t)imm8);
    imm8 = 0x20 - imm8;
    b.svect_u32 = svlsr_n_u32_x(pgtrue, b.svect_u32, (uint32_t)imm8);
    res.svect_s32 = svorr_s32_x(pgtrue, a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shldi_epi64_sve512(__m512i a, __m512i b, int imm8)
{
    __m512i res;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    imm8 = imm8 & 0x3f;
    a.svect_s64 = svlsl_n_s64_x(pgtrue, a.svect_s64, (uint64_t)imm8);
    imm8 = 0x40 - imm8;
    b.svect_u64 = svlsr_n_u64_x(pgtrue, b.svect_u64, (uint64_t)imm8);
    res.svect_s64 = svorr_s64_x(pgtrue, a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shldv_epi16_sve512(__m512i a, __m512i b, __m512i c)
{
    __m512i res;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    c.svect_u16 = svand_n_u16_x(pgtrue, c.svect_u16, 0xf);
    a.svect_s16 = svlsl_s16_x(pgtrue, a.svect_s16, c.svect_u16);
    c.svect_u16 = svsubr_n_u16_x(pgtrue, c.svect_u16, 0x10);
    b.svect_u16 = svlsr_u16_x(pgtrue, b.svect_u16, c.svect_u16);
    res.svect_s16 = svorr_s16_x(pgtrue, a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shldv_epi32_sve512(__m512i a, __m512i b, __m512i c)
{
    __m512i res;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    c.svect_u32 = svand_n_u32_x(pgtrue, c.svect_u32, 0x1f);
    a.svect_s32 = svlsl_s32_x(pgtrue, a.svect_s32, c.svect_u32);
    c.svect_u32 = svsubr_n_u32_x(pgtrue, c.svect_u32, 0x20);
    b.svect_u32 = svlsr_u32_x(pgtrue, b.svect_u32, c.svect_u32);
    res.svect_s32 = svorr_s32_x(pgtrue, a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shldv_epi64_sve512(__m512i a, __m512i b, __m512i c)
{
    __m512i res;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    c.svect_u64 = svand_n_u64_x(pgtrue, c.svect_u64, 0x3f);
    a.svect_s64 = svlsl_s64_x(pgtrue, a.svect_s64, c.svect_u64);
    c.svect_u64 = svsubr_n_u64_x(pgtrue, c.svect_u64, 0x40);
    b.svect_u64 = svlsr_u64_x(pgtrue, b.svect_u64, c.svect_u64);
    res.svect_s64 = svorr_s64_x(pgtrue, a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shrdi_epi16_sve512(__m512i a, __m512i b, int imm8)
{
    __m512i res;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    imm8 = imm8 & 0xf;
    a.svect_u16 = svlsr_n_u16_x(pgtrue, a.svect_u16, imm8);
    imm8 = 0x10 - imm8;
    b.svect_s16 = svlsl_n_s16_x(pgtrue, b.svect_s16, imm8);
    res.svect_s16 = svorr_s16_x(pgtrue, a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shrdi_epi32_sve512(__m512i a, __m512i b, int imm8)
{
    __m512i res;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    imm8 = imm8 & 0x1f;
    a.svect_u32 = svlsr_n_u32_x(pgtrue, a.svect_u32, imm8);
    imm8 = 0x20 - imm8;
    b.svect_s32 = svlsl_n_s32_x(pgtrue, b.svect_s32, imm8);
    res.svect_s32 = svorr_s32_x(pgtrue, a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shrdi_epi64_sve512(__m512i a, __m512i b, int imm8)
{
    __m512i res;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    imm8 = imm8 & 0x3f;
    a.svect_u64 = svlsr_n_u64_x(pgtrue, a.svect_u64, imm8);
    imm8 = 0x40 - imm8;
    b.svect_s64 = svlsl_n_s64_x(pgtrue, b.svect_s64, imm8);
    res.svect_s64 = svorr_s64_x(pgtrue, a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shrdv_epi16_sve512(__m512i a, __m512i b, __m512i c)
{
    __m512i res;
    spred pgtrue = svptrue_pat_b16(SV_VL32);
    c.svect_s16 = svand_n_s16_x(pgtrue, c.svect_s16, 0xf);
    a.svect_u16 = svlsr_u16_x(pgtrue, a.svect_u16, c.svect_u16);
    c.svect_s16 = svsubr_n_s16_x(pgtrue, c.svect_s16, 0x10);
    b.svect_s16 = svlsl_s16_x(pgtrue, b.svect_s16, c.svect_u16);
    res.svect_s16 = svorr_s16_x(pgtrue, a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shrdv_epi32_sve512(__m512i a, __m512i b, __m512i c)
{
    __m512i res;
    spred pgtrue = svptrue_pat_b32(SV_VL16);
    c.svect_s32 = svand_n_s32_x(pgtrue, c.svect_s32, 0x1f);
    a.svect_u32 = svlsr_u32_x(pgtrue, a.svect_u32, c.svect_u32);
    c.svect_s32 = svsubr_n_s32_x(pgtrue, c.svect_s32, 0x20);
    b.svect_s32 = svlsl_s32_x(pgtrue, b.svect_s32, c.svect_u32);
    res.svect_s32 = svorr_s32_x(pgtrue, a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shrdv_epi64_sve512(__m512i a, __m512i b, __m512i c)
{
    __m512i res;
    spred pgtrue = svptrue_pat_b64(SV_VL8);
    c.svect_s64 = svand_n_s64_x(pgtrue, c.svect_s64, 0x3f);
    a.svect_u64 = svlsr_u64_x(pgtrue, a.svect_u64, c.svect_u64);
    c.svect_s64 = svsubr_n_s64_x(pgtrue, c.svect_s64, 0x40);
    b.svect_s64 = svlsl_s64_x(pgtrue, b.svect_s64, c.svect_u64);
    res.svect_s64 = svorr_s64_x(pgtrue, a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_shuffle_f32x4_sve512(__m512 src, __mmask16 k, __m512 a, __m512 b, const int imm8)
{
    __m512 res;
    __m512i vIdx;
    vIdx.svect_u32 = svld1_u32(svptrue_pat_b32(SV_VL16), &shuffle32x4_idx[imm8 & 0xff][0]);
    svfloat32x2_t tup = svcreate2_f32(a.svect_f32, b.svect_f32);
    res.svect_f32 = svtbl2_f32(tup, vIdx.svect_u32);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m512 _mm512_setzero_ps_sve512()
{
    __m512 res;
    res.svect_f32 = svdup_f32(0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sll_epi16_sve512(__m512i a, __m128i count)
{
    __m512i res;
    res.svect_s16 = svlsl_wide_n_s16_m(svptrue_pat_b16(SV_VL32), a.svect_s16, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sll_epi32_sve512(__m512i a, __m128i count)
{
    __m512i res;
    res.svect_s32 = svlsl_wide_n_s32_m(svptrue_pat_b32(SV_VL16), a.svect_s32, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sll_epi64_sve512(__m512i a, __m128i count)
{
    __m512i res;
    res.svect_s64 = svlsl_n_s64_m(svptrue_pat_b64(SV_VL8), a.svect_s64, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sll_epi16_sve512(__m512i src, __mmask32 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svlsl_wide_n_u16_z(pg, a.svect_u16, count.vect_s64[0]);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sll_epi32_sve512(__m512i src, __mmask16 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_u32 = svlsl_wide_n_u32_z(pg, a.svect_u32, count.vect_s64[0]);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sll_epi64_sve512(__m512i src, __mmask8 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_u64 = svlsl_n_u64_z(pg, a.svect_u64, count.vect_s64[0]);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sll_epi16_sve512(__mmask32 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svlsl_wide_n_u16_z(pg, a.svect_u16, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sll_epi32_sve512(__mmask16 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_u32 = svlsl_wide_n_u32_z(pg, a.svect_u32, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sll_epi64_sve512(__mmask8 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_u64 = svlsl_n_u64_z(pg, a.svect_u64, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_slli_epi16_sve512(__m512i a, unsigned int imm8)
{
    __m512i res;
    res.svect_s16 = svlsl_wide_n_s16_m(svptrue_pat_b16(SV_VL32), a.svect_s16, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_slli_epi32_sve512(__m512i a, unsigned int imm8)
{
    __m512i res;
    res.svect_s32 = svlsl_wide_n_s32_x(svptrue_pat_b32(SV_VL16), a.svect_s32, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_slli_epi64_sve512(__m512i a, unsigned int imm8)
{
    __m512i res;
    res.svect_s64 = svlsl_n_s64_m(svptrue_pat_b64(SV_VL8), a.svect_s64, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_slli_epi16_sve512(__m512i src, __mmask32 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svlsl_wide_n_u16_z(pg, a.svect_u16, (uint64_t)imm8);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_slli_epi32_sve512(__m512i src, __mmask16 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_u32 = svlsl_wide_n_u32_z(pg, a.svect_u32, (uint64_t)imm8);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_slli_epi64_sve512(__m512i src, __mmask8 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_u64 = svlsl_n_u64_z(pg, a.svect_u64, (uint64_t)imm8);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_slli_epi16_sve512(__mmask32 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svlsl_wide_n_u16_z(pg, a.svect_u16, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_slli_epi32_sve512(__mmask16 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_u32 = svlsl_wide_n_u32_z(pg, a.svect_u32, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_slli_epi64_sve512(__mmask8 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_u64 = svlsl_n_u64_z(pg, a.svect_u64, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sllv_epi16_sve512(__m512i a, __m512i count)
{
    __m512i res;
    res.svect_s16 = svlsl_s16_m(svptrue_pat_b16(SV_VL32), a.svect_s16, count.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sllv_epi32_sve512(__m512i a, __m512i count)
{
    __m512i res;
    res.svect_s32 = svlsl_s32_m(svptrue_pat_b32(SV_VL16), a.svect_s32, count.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sllv_epi64_sve512(__m512i a, __m512i count)
{
    __m512i res;
    res.svect_s64 = svlsl_s64_m(svptrue_pat_b64(SV_VL8), a.svect_s64, count.svect_u64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sllv_epi16_sve512(__m512i src, __mmask32 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svlsl_u16_z(pg, a.svect_u16, count.svect_u16);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sllv_epi32_sve512(__m512i src, __mmask16 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_u32 = svlsl_u32_z(pg, a.svect_u32, count.svect_u32);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sllv_epi64_sve512(__m512i src, __mmask8 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_u64 = svlsl_u64_z(pg, a.svect_u64, count.svect_u64);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sllv_epi16_sve512(__mmask32 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svlsl_u16_z(pg, a.svect_u16, count.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sllv_epi32_sve512(__mmask16 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_u32 = svlsl_u32_z(pg, a.svect_u32, count.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sllv_epi64_sve512(__mmask8 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_u64 = svlsl_u64_z(pg, a.svect_u64, count.svect_u64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srlv_epi16_sve512(__m512i a, __m512i count)
{
    __m512i res;
    res.svect_u16 = svlsr_u16_m(svptrue_pat_b16(SV_VL32), a.svect_u16, count.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srlv_epi32_sve512(__m512i a, __m512i count)
{
    __m512i res;
    res.svect_u32 = svlsr_u32_x(svptrue_pat_b32(SV_VL16), a.svect_u32, count.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srlv_epi64_sve512(__m512i a, __m512i count)
{
    __m512i res;
    res.svect_u64 = svlsr_u64_m(svptrue_pat_b64(SV_VL8), a.svect_u64, count.svect_u64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srlv_epi16_sve512(__m512i src, __mmask32 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svlsr_u16_z(pg, a.svect_u16, count.svect_u16);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srlv_epi32_sve512(__m512i src, __mmask16 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_u32 = svlsr_u32_z(pg, a.svect_u32, count.svect_u32);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srlv_epi64_sve512(__m512i src, __mmask8 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_u64 = svlsr_u64_z(pg, a.svect_u64, count.svect_u64);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srlv_epi16_sve512(__mmask32 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svlsr_u16_z(pg, a.svect_u16, count.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srlv_epi32_sve512(__mmask16 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_u32 = svlsr_u32_z(pg, a.svect_u32, count.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srlv_epi64_sve512(__mmask8 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_u64 = svlsr_u64_z(pg, a.svect_u64, count.svect_u64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srli_epi16_sve512(__m512i a, unsigned int imm8)
{
    __m512i res;
    res.svect_u16 = svlsr_wide_n_u16_m(svptrue_pat_b16(SV_VL32), a.svect_u16, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srli_epi32_sve512(__m512i a, unsigned int imm8)
{
    __m512i res;
    res.svect_u32 = svlsr_wide_n_u32_m(svptrue_pat_b32(SV_VL16), a.svect_u32, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srli_epi64_sve512(__m512i a, unsigned int imm8)
{
    __m512i res;
    res.svect_u64 = svlsr_n_u64_m(svptrue_pat_b64(SV_VL8), a.svect_u64, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srli_epi16_sve512(__m512i src, __mmask32 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svlsr_wide_n_u16_z(pg, a.svect_u16, (uint64_t)imm8);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srli_epi32_sve512(__m512i src, __mmask16 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_u32 = svlsr_wide_n_u32_z(pg, a.svect_u32, (uint64_t)imm8);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srli_epi64_sve512(__m512i src, __mmask8 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_u64 = svlsr_n_u64_z(pg, a.svect_u64, (uint64_t)imm8);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srli_epi16_sve512(__mmask32 k, __m512i a, int imm8)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svlsr_wide_n_u16_z(pg, a.svect_u16, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srli_epi32_sve512(__mmask16 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_u32 = svlsr_wide_n_u32_z(pg, a.svect_u32, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srli_epi64_sve512(__mmask8 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_u64 = svlsr_n_u64_z(pg, a.svect_u64, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sra_epi16_sve512(__m512i a, __m128i count)
{
    __m512i res;
    res.svect_s16 = svasr_wide_n_s16_m(svptrue_pat_b16(SV_VL32), a.svect_s16, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sra_epi32_sve512(__m512i a, __m128i count)
{
    __m512i res;
    res.svect_s32 = svasr_wide_n_s32_m(svptrue_pat_b32(SV_VL16), a.svect_s32, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sra_epi64_sve512(__m512i a, __m128i count)
{
    __m512i res;
    res.svect_s64 = svasr_n_s64_m(svptrue_pat_b64(SV_VL8), a.svect_s64, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sra_epi16_sve512(__m512i src, __mmask32 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svasr_wide_n_s16_z(pg, a.svect_s16, count.vect_u64[0]);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sra_epi32_sve512(__m512i src, __mmask16 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svasr_wide_n_s32_z(pg, a.svect_s32, count.vect_u64[0]);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sra_epi64_sve512(__m512i src, __mmask8 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svasr_n_s64_z(pg, a.svect_s64, count.vect_u64[0]);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sra_epi16_sve512(__mmask32 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svasr_wide_n_s16_z(pg, a.svect_s16, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sra_epi32_sve512(__mmask16 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svasr_wide_n_s32_z(pg, a.svect_s32, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sra_epi64_sve512(__mmask8 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svasr_n_s64_z(pg, a.svect_s64, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srai_epi16_sve512(__m512i a, unsigned int imm8)
{
    __m512i res;
    res.svect_s16 = svasr_wide_n_s16_m(svptrue_pat_b16(SV_VL32), a.svect_s16, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srai_epi32_sve512(__m512i a, unsigned int imm8)
{
    __m512i res;
    res.svect_s32 = svasr_wide_n_s32_m(svptrue_pat_b32(SV_VL16), a.svect_s32, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srai_epi64_sve512(__m512i a, unsigned int imm8)
{
    __m512i res;
    res.svect_s64 = svasr_n_s64_m(svptrue_pat_b64(SV_VL8), a.svect_s64, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srai_epi16_sve512(__m512i src, __mmask32 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svasr_wide_n_s16_z(pg, a.svect_s16, (uint64_t)imm8);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srai_epi32_sve512(__m512i src, __mmask16 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svasr_wide_n_s32_z(pg, a.svect_s32, (uint64_t)imm8);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srai_epi64_sve512(__m512i src, __mmask8 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svasr_n_s64_z(pg, a.svect_s64, (uint64_t)imm8);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srai_epi16_sve512(__mmask32 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svasr_wide_n_s16_z(pg, a.svect_s16, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srai_epi32_sve512(__mmask16 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svasr_wide_n_s32_z(pg, a.svect_s32, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srai_epi64_sve512(__mmask8 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svasr_n_s64_z(pg, a.svect_s64, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srav_epi16_sve512(__m512i a, __m512i count)
{
    __m512i res;
    res.svect_s16 = svasr_s16_m(svptrue_pat_b16(SV_VL32), a.svect_s16, count.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srav_epi32_sve512(__m512i a, __m512i count)
{
    __m512i res;
    res.svect_s32 = svasr_s32_m(svptrue_pat_b32(SV_VL16), a.svect_s32, count.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srav_epi64_sve512(__m512i a, __m512i count)
{
    __m512i res;
    res.svect_s64 = svasr_s64_m(svptrue_pat_b64(SV_VL8), a.svect_s64, count.svect_u64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srav_epi16_sve512(__m512i src, __mmask32 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svasr_s16_z(pg, a.svect_s16, count.svect_u16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srav_epi32_sve512(__m512i src, __mmask16 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svasr_s32_z(pg, a.svect_s32, count.svect_u32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srav_epi64_sve512(__m512i src, __mmask8 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svasr_s64_z(pg, a.svect_s64, count.svect_u64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srav_epi16_sve512(__mmask32 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svasr_s16_z(pg, a.svect_s16, count.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srav_epi32_sve512(__mmask16 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svasr_s32_z(pg, a.svect_s32, count.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srav_epi64_sve512(__mmask8 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svasr_s64_z(pg, a.svect_s64, count.svect_u64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srl_epi16_sve512(__m512i a, __m128i count)
{
    __m512i res;
    res.svect_u16 = svlsr_wide_n_u16_m(svptrue_pat_b16(SV_VL32), a.svect_u16, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srl_epi32_sve512(__m512i a, __m128i count)
{
    __m512i res;
    res.svect_u32 = svlsr_wide_n_u32_m(svptrue_pat_b32(SV_VL16), a.svect_u32, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srl_epi64_sve512(__m512i a, __m128i count)
{
    __m512i res;
    res.svect_u64 = svlsr_n_u64_m(svptrue_pat_b64(SV_VL8), a.svect_u64, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srl_epi16_sve512(__m512i src, __mmask32 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svlsr_wide_n_u16_z(pg, a.svect_u16, count.vect_u64[0]);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srl_epi32_sve512(__m512i src, __mmask16 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_u32 = svlsr_wide_n_u32_z(pg, a.svect_u32, count.vect_u64[0]);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srl_epi64_sve512(__m512i src, __mmask8 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_u64 = svlsr_n_u64_z(pg, a.svect_u64, count.vect_u64[0]);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srl_epi16_sve512(__mmask32 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svlsr_wide_n_u16_z(pg, a.svect_u16, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srl_epi32_sve512(__mmask16 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_u32 = svlsr_wide_n_u32_z(pg, a.svect_u32, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srl_epi64_sve512(__mmask8 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_u64 = svlsr_n_u64_z(pg, a.svect_u64, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_sqrt_ps_sve512(__m512 a)
{
    __m512 res;
    res.svect_f32 = svsqrt_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_sqrt_pd_sve512(__m512d a)
{
    __m512d res;
    res.svect_f64 = svsqrt_f64_x(svptrue_pat_b64(SV_VL8), a.svect_f64);
    return res;
}

FUNC_HIDDEN __m512h _mm512_sqrt_ph_sve512(__m512h a)
{
    __m512h res;
    res.svect_f16 = svsqrt_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16);
    return res;
}

FUNC_HIDDEN __m512 _mm512_sqrt_round_ps_sve512(__m512 a, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f32 = svsqrt_f32_x(svptrue_pat_b32(SV_VL16), a.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_sqrt_round_pd_sve512(__m512d a, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f64 = svsqrt_f64_x(svptrue_pat_b64(SV_VL8), a.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_sqrt_round_ph_sve512(__m512h a, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16 = svsqrt_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN void _mm512_store_epi32_sve512(void *mem_addr, __m512i a)
{
    svst1_s32(svptrue_pat_b32(SV_VL16), (int32_t *)mem_addr, a.svect_s32);
}

FUNC_HIDDEN void _mm512_store_epi64_sve512(void *mem_addr, __m512i a)
{
    svst1_s64(svptrue_pat_b64(SV_VL8), (int64_t *)mem_addr, a.svect_s64);
}

FUNC_HIDDEN void _mm512_store_si512_sve512(void *mem_addr, __m512i a)
{
    svst1_s32(svptrue_pat_b32(SV_VL16), (int32_t *)mem_addr, a.svect_s32);
}

FUNC_HIDDEN void _mm512_storeu_epi8_sve512(void *mem_addr, __m512i a)
{
    svst1_s8(svptrue_pat_b8(SV_VL64), (int8_t *)mem_addr, a.svect_s8);
}

FUNC_HIDDEN void _mm512_storeu_epi16_sve512(void *mem_addr, __m512i a)
{
    svst1_s16(svptrue_pat_b16(SV_VL32), (int16_t *)mem_addr, a.svect_s16);
}

FUNC_HIDDEN void _mm512_storeu_epi32_sve512(void *mem_addr, __m512i a)
{
    svst1_s32(svptrue_pat_b32(SV_VL16), (int32_t *)mem_addr, a.svect_s32);
}

FUNC_HIDDEN void _mm512_storeu_epi64_sve512(void *mem_addr, __m512i a)
{
    svst1_s64(svptrue_pat_b64(SV_VL8), (int64_t *)mem_addr, a.svect_s64);
}

FUNC_HIDDEN void _mm512_storeu_ps_sve512(void *mem_addr, __m512 a)
{
    svst1_f32(svptrue_pat_b32(SV_VL16), (float32_t *)mem_addr, a.svect_f32);
}

FUNC_HIDDEN void _mm512_storeu_pd_sve512(void *mem_addr, __m512d a)
{
    svst1_f64(svptrue_pat_b64(SV_VL8), (float64_t *)mem_addr, a.svect_f64);
}

FUNC_HIDDEN void _mm512_storeu_si512_sve512(void *mem_addr, __m512i a)
{
    svst1_s32(svptrue_pat_b32(SV_VL16), (int32_t *)mem_addr, a.svect_s32);
}

FUNC_HIDDEN void _mm512_store_pd_sve512(void *mem_addr, __m512d a)
{
    svst1_f64(svptrue_pat_b64(SV_VL8), (float64_t *)mem_addr, a.svect_f64);
}

FUNC_HIDDEN void _mm512_store_ps_sve512(void *mem_addr, __m512 a)
{
    svst1_f32(svptrue_pat_b32(SV_VL16), (float32_t *)mem_addr, a.svect_f32);
}

FUNC_HIDDEN void _mm512_store_ph_sve512(void *mem_addr, __m512h a)
{
    svst1_f16(svptrue_pat_b16(SV_VL32), (float16_t *)mem_addr, a.svect_f16);
}

FUNC_HIDDEN void _mm512_storeu_ph_sve512(void *mem_addr, __m512h a)
{
    svst1_f16(svptrue_pat_b16(SV_VL32), (float16_t *)mem_addr, a.svect_f16);
}

FUNC_HIDDEN void _mm512_stream_pd_sve512(void *mem_addr, __m512d a)
{
    svstnt1_f64(svptrue_pat_b64(SV_VL8), (float64_t *)mem_addr, a.svect_f64);
}

FUNC_HIDDEN void _mm512_stream_ps_sve512(void *mem_addr, __m512 a)
{
    svstnt1_f32(svptrue_pat_b32(SV_VL16), (float32_t *)mem_addr, a.svect_f32);
}

FUNC_HIDDEN void _mm512_stream_si512_sve512(void *mem_addr, __m512i a)
{
    svstnt1_s32(svptrue_pat_b32(SV_VL16), (int32_t *)mem_addr, a.svect_s32);
}

FUNC_HIDDEN __m512i _mm512_sub_epi16_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s16 = svsub_s16_z(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sub_epi32_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32 = svsub_s32_z(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sub_epi64_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s64 = svsub_s64_z(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sub_epi8_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s8 = svsub_s8_z(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m512d _mm512_sub_pd_sve512(__m512d a, __m512d b)
{
    __m512d res;
    res.svect_f64 = svsub_f64_z(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_sub_ps_sve512(__m512 a, __m512 b)
{
    __m512 res;
    res.svect_f32 = svsub_f32_z(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m512h _mm512_sub_ph_sve512(__m512h a, __m512h b)
{
    __m512h res;
    res.svect_f16 = svsub_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
    return res;
}

FUNC_HIDDEN __m512d _mm512_sub_round_pd_sve512(__m512d a, __m512d b, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m512d res;
    res.svect_f64 = svsub_f64_z(svptrue_pat_b64(SV_VL8), a.svect_f64, b.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_sub_round_ps_sve512(__m512 a, __m512 b, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);

    __m512 res;
    res.svect_f32 = svsub_f32_z(svptrue_pat_b32(SV_VL16), a.svect_f32, b.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_sub_round_ph_sve512(__m512h a, __m512h b, int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16 = svsub_f16_x(svptrue_pat_b16(SV_VL32), a.svect_f16, b.svect_f16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sub_epi8_sve512(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svsub_s8_x(pt.pg, a.svect_s8, b.svect_s8);
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, src.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sub_epi16_sve512(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svsub_s16_x(pg, a.svect_s16, b.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sub_epi32_sve512(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svsub_s32_x(pg, a.svect_s32, b.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sub_epi64_sve512(__m512i src, __mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svsub_s64_x(pg, a.svect_s64, b.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_sub_pd_sve512(__m512d src, __mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svsub_f64_x(pg, a.svect_f64, b.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_sub_ps_sve512(__m512 src, __mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svsub_f32_x(pg, a.svect_f32, b.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_sub_round_pd_sve512(__m512d src, __mmask8 k, __m512d a, __m512d b, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svsub_f64_x(pg, a.svect_f64, b.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_sub_round_ps_sve512(__m512 src, __mmask16 k, __m512 a, __m512 b, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svsub_f32_x(pg, a.svect_f32, b.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sub_epi8_sve512(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svsub_s8_z(pt.pg, a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sub_epi16_sve512(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svsub_s16_z(pg, a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sub_epi32_sve512(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_s32 = svsub_s32_z(pg, a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sub_epi64_sve512(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svsub_s64_z(pg, a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_sub_pd_sve512(__mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svsub_f64_z(pg, a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_sub_ps_sve512(__mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svsub_f32_z(pg, a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_sub_round_pd_sve512(__mmask8 k, __m512d a, __m512d b, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svsub_f64_z(pg, a.svect_f64, b.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_sub_round_ps_sve512(__mmask16 k, __m512 a, __m512 b, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = _mm512_mask16_to_pred_b32(k);
    res.svect_f32 = svsub_f32_z(pg, a.svect_f32, b.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512i _mm512_subs_epi16_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s16 = svqsub_s16(a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_subs_epi8_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s8 = svqsub_s8(a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_subs_epu16_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u16 = svqsub_u16(a.svect_u16, b.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_subs_epu8_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u8 = svqsub_u8(a.svect_u8, b.svect_u8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_subs_epi8_sve512(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svqsub_s8(a.svect_s8, b.svect_s8);
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, src.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_subs_epi16_sve512(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svqsub_s16(a.svect_s16, b.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_subs_epu8_sve512(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_u8 = svqsub_u8(a.svect_u8, b.svect_u8);
    res.svect_u8 = svsel_u8(pt.pg, res.svect_u8, src.svect_u8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_subs_epu16_sve512(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svqsub_u16(a.svect_u16, b.svect_u16);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_subs_epi8_sve512(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svqsub_s8(a.svect_s8, b.svect_s8);
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, svdup_n_s8(0));
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_subs_epi16_sve512(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_s16 = svqsub_s16(a.svect_s16, b.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, svdup_n_s16(0));
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_subs_epu8_sve512(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    res.svect_u8 = svqsub_u8(a.svect_u8, b.svect_u8);
    res.svect_u8 = svsel_u8(pt.pg, res.svect_u8, svdup_n_u8(0));
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_subs_epu16_sve512(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    res.svect_u16 = svqsub_u16(a.svect_u16, b.svect_u16);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, svdup_n_u16(0));
    return res;
}

FUNC_HIDDEN __mmask64 _mm512_test_epi8_mask_sve512(__m512i a, __m512i b)
{
    __m512i tmp;
    spredt pt;
    tmp.svect_s8 = svand_s8_x(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
    pt.pg = svcmpne_n_s8(svptrue_pat_b8(SV_VL64), tmp.svect_s8, 0);
    return pt.mask;
}

FUNC_HIDDEN __mmask32 _mm512_test_epi16_mask_sve512(__m512i a, __m512i b)
{
    __m512i tmp;
    tmp.svect_s16 = svand_s16_x(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    spred pg = svcmpne_n_s16(svptrue_pat_b16(SV_VL32), tmp.svect_s16, 0);
    return _mm512_pred_b16_to_mask32(pg);
}

FORCE_INLINE __mmask16 _mm512_test_epi32_mask_sve512(__m512i a, __m512i b)
{
    __m512i tmp;
    tmp.svect_s32 = svand_s32_x(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    spred pg = svcmpne_n_s32(svptrue_pat_b32(SV_VL16), tmp.svect_s32, 0);
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_test_epi64_mask_sve512(__m512i a, __m512i b)
{
    __m512i tmp;
    tmp.svect_s64 = svand_s64_x(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    spred pg = svcmpne_n_s64(svptrue_pat_b64(SV_VL8), tmp.svect_s64, 0);
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask64 _mm512_mask_test_epi8_mask_sve512(__mmask64 k, __m512i a, __m512i b)
{
    __m512i tmp;
    spredt pt;
    tmp.svect_s8 = svand_s8_x(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
    pt.pg = svcmpne_n_s8(svptrue_pat_b8(SV_VL64), tmp.svect_s8, 0);
    return k & pt.mask;
}

FUNC_HIDDEN __mmask32 _mm512_mask_test_epi16_mask_sve512(__mmask32 k, __m512i a, __m512i b)
{
    __m512i tmp;
    tmp.svect_s16 = svand_s16_x(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    spred pg = svcmpne_n_s16(svptrue_pat_b16(SV_VL32), tmp.svect_s16, 0);
    return _mm512_pred_b16_to_mask32(pg) & k;
}

FORCE_INLINE __mmask16 _mm512_mask_test_epi32_mask_sve512(__mmask16 k, __m512i a, __m512i b)
{
    __m512i tmp;
    tmp.svect_s32 = svand_s32_x(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    spred pg = svcmpne_n_s32(svptrue_pat_b32(SV_VL16), tmp.svect_s32, 0);
    return _mm512_pred_b32_to_mask16(pg) & k;
}

FUNC_HIDDEN __mmask8 _mm512_mask_test_epi64_mask_sve512(__mmask8 k, __m512i a, __m512i b)
{
    __m512i tmp;
    tmp.svect_s64 = svand_s64_x(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    spred pg = svcmpne_n_s64(svptrue_pat_b64(SV_VL8), tmp.svect_s64, 0);
    return _mm512_pred_b64_to_mask8(pg) & k;
}

FUNC_HIDDEN __mmask64 _mm512_testn_epi8_mask_sve512(__m512i a, __m512i b)
{
    __m512i tmp;
    spredt pt;
    tmp.svect_s8 = svand_s8_x(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
    pt.pg = svcmpeq_n_s8(svptrue_pat_b8(SV_VL64), tmp.svect_s8, 0);
    return pt.mask;
}

FUNC_HIDDEN __mmask32 _mm512_testn_epi16_mask_sve512(__m512i a, __m512i b)
{
    __m512i tmp;
    tmp.svect_s16 = svand_s16_x(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    spred pg = svcmpeq_n_s16(svptrue_pat_b16(SV_VL32), tmp.svect_s16, 0);
    return _mm512_pred_b16_to_mask32(pg);
}

FORCE_INLINE __mmask16 _mm512_testn_epi32_mask_sve512(__m512i a, __m512i b)
{
    __m512i tmp;
    tmp.svect_s32 = svand_s32_x(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    spred pg = svcmpeq_n_s32(svptrue_pat_b32(SV_VL16), tmp.svect_s32, 0);
    return _mm512_pred_b32_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm512_testn_epi64_mask_sve512(__m512i a, __m512i b)
{
    __m512i tmp;
    tmp.svect_s64 = svand_s64_x(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    spred pg = svcmpeq_n_s64(svptrue_pat_b64(SV_VL8), tmp.svect_s64, 0);
    return _mm512_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask64 _mm512_mask_testn_epi8_mask_sve512(__mmask64 k, __m512i a, __m512i b)
{
    __m512i tmp;
    spredt pt;
    tmp.svect_s8 = svand_s8_x(svptrue_pat_b8(SV_VL64), a.svect_s8, b.svect_s8);
    pt.pg = svcmpeq_n_s8(svptrue_pat_b8(SV_VL64), tmp.svect_s8, 0);
    return k & pt.mask;
}

FUNC_HIDDEN __mmask32 _mm512_mask_testn_epi16_mask_sve512(__mmask32 k, __m512i a, __m512i b)
{
    __m512i tmp;
    tmp.svect_s16 = svand_s16_x(svptrue_pat_b16(SV_VL32), a.svect_s16, b.svect_s16);
    spred pg = svcmpeq_n_s16(svptrue_pat_b16(SV_VL32), tmp.svect_s16, 0);
    return _mm512_pred_b16_to_mask32(pg) & k;
}

FORCE_INLINE __mmask16 _mm512_mask_testn_epi32_mask_sve512(__mmask16 k, __m512i a, __m512i b)
{
    __m512i tmp;
    tmp.svect_s32 = svand_s32_x(svptrue_pat_b32(SV_VL16), a.svect_s32, b.svect_s32);
    spred pg = svcmpeq_n_s32(svptrue_pat_b32(SV_VL16), tmp.svect_s32, 0);
    return _mm512_pred_b32_to_mask16(pg) & k;
}

FUNC_HIDDEN __mmask8 _mm512_mask_testn_epi64_mask_sve512(__mmask8 k, __m512i a, __m512i b)
{
    __m512i tmp;
    tmp.svect_s64 = svand_s64_x(svptrue_pat_b64(SV_VL8), a.svect_s64, b.svect_s64);
    spred pg = svcmpeq_n_s64(svptrue_pat_b64(SV_VL8), tmp.svect_s64, 0);
    return _mm512_pred_b64_to_mask8(pg) & k;
}

FUNC_HIDDEN __m512h _mm512_undefined_ph_sve512(void)
{
    __m512h res;
    res.svect_f16 = svundef_f16();
    return res;
}

FUNC_HIDDEN __m512i _mm512_unpackhi_epi8_sve512(__m512i a, __m512i b)
{
    __m512i res, tmp1, tmp2;
    tmp1.svect_s64 = svuzp2_s64(a.svect_s64, a.svect_s64);
    tmp2.svect_s64 = svuzp2_s64(b.svect_s64, b.svect_s64);
    res.svect_s8 = svzip1_s8(tmp1.svect_s8, tmp2.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_unpackhi_epi16_sve512(__m512i a, __m512i b)
{
    __m512i res, tmp1, tmp2;
    tmp1.svect_s64 = svuzp2_s64(a.svect_s64, a.svect_s64);
    tmp2.svect_s64 = svuzp2_s64(b.svect_s64, b.svect_s64);
    res.svect_s16 = svzip1_s16(tmp1.svect_s16, tmp2.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_unpackhi_epi32_sve512(__m512i a, __m512i b)
{
    __m512i res, tmp1, tmp2;
    tmp1.svect_s64 = svuzp2_s64(a.svect_s64, a.svect_s64);
    tmp2.svect_s64 = svuzp2_s64(b.svect_s64, b.svect_s64);
    res.svect_s32 = svzip1_s32(tmp1.svect_s32, tmp2.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_unpackhi_epi64_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s64 = svtrn2_s64(a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_unpackhi_pd_sve512(__m512d a, __m512d b)
{
    __m512d res;
    res.svect_f64 = svtrn2_f64(a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_unpackhi_ps_sve512(__m512 a, __m512 b)
{
    __m512 res, tmp1, tmp2;
    spred pg = svdupq_n_b32(0, 0, 1, 1);
    tmp1.svect_f32 = svcompact_f32(pg, a.svect_f32);
    tmp2.svect_f32 = svcompact_f32(pg, b.svect_f32);
    res.svect_f32 = svzip1_f32(tmp1.svect_f32, tmp2.svect_f32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_unpackhi_epi8_sve512(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    a.svect_s64 = svuzp2_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp2_s64(b.svect_s64, b.svect_s64);
    res.svect_s8 = svzip1_s8(a.svect_s8, b.svect_s8);
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, src.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_unpackhi_epi16_sve512(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    a.svect_s64 = svuzp2_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp2_s64(b.svect_s64, b.svect_s64);
    res.svect_s16 = svzip1_s16(a.svect_s16, b.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_unpackhi_epi32_sve512(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    a.svect_s64 = svuzp2_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp2_s64(b.svect_s64, b.svect_s64);
    res.svect_s32 = svzip1_s32(a.svect_s32, b.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_unpackhi_epi64_sve512(__m512i src, __mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svtrn2_s64(a.svect_s64, b.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_unpackhi_pd_sve512(__m512d src, __mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svtrn2_f64(a.svect_f64, b.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_unpackhi_ps_sve512(__m512 src, __mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    spred pg1 = svdupq_n_b32(0, 0, 1, 1);
    a.svect_f32 = svcompact_f32(pg1, a.svect_f32);
    b.svect_f32 = svcompact_f32(pg1, b.svect_f32);
    res.svect_f32 = svzip1_f32(a.svect_f32, b.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_unpackhi_epi8_sve512(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = ~k;
    a.svect_s64 = svuzp2_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp2_s64(b.svect_s64, b.svect_s64);
    res.svect_s8 = svzip1_s8(a.svect_s8, b.svect_s8);
    res.svect_s8 = svdup_n_s8_m(res.svect_s8, pt.pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_unpackhi_epi16_sve512(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(~k);
    a.svect_s64 = svuzp2_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp2_s64(b.svect_s64, b.svect_s64);
    res.svect_s16 = svzip1_s16(a.svect_s16, b.svect_s16);
    res.svect_s16 = svdup_n_s16_m(res.svect_s16, pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_unpackhi_epi32_sve512(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(~k);
    a.svect_s64 = svuzp2_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp2_s64(b.svect_s64, b.svect_s64);
    res.svect_s32 = svzip1_s32(a.svect_s32, b.svect_s32);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_unpackhi_epi64_sve512(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(~k);
    res.svect_s64 = svtrn2_s64(a.svect_s64, b.svect_s64);
    res.svect_s64 = svdup_n_s64_m(res.svect_s64, pg, 0);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_unpackhi_pd_sve512(__mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(~k);
    res.svect_f64 = svtrn2_f64(a.svect_f64, b.svect_f64);
    res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, 0.0);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_unpackhi_ps_sve512(__mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg = _mm512_mask16_to_pred_b32(~k);
    spred pg1 = svdupq_n_b32(0, 0, 1, 1);
    a.svect_f32 = svcompact_f32(pg1, a.svect_f32);
    b.svect_f32 = svcompact_f32(pg1, b.svect_f32);
    res.svect_f32 = svzip1_f32(a.svect_f32, b.svect_f32);
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, 0.0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_unpacklo_epi8_sve512(__m512i a, __m512i b)
{
    __m512i res, tmp1, tmp2;
    tmp1.svect_s64 = svuzp1_s64(a.svect_s64, a.svect_s64);
    tmp2.svect_s64 = svuzp1_s64(b.svect_s64, b.svect_s64);
    res.svect_s8 = svzip1_s8(tmp1.svect_s8, tmp2.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_unpacklo_epi16_sve512(__m512i a, __m512i b)
{
    __m512i res, tmp1, tmp2;
    tmp1.svect_s64 = svuzp1_s64(a.svect_s64, a.svect_s64);
    tmp2.svect_s64 = svuzp1_s64(b.svect_s64, b.svect_s64);
    res.svect_s16 = svzip1_s16(tmp1.svect_s16, tmp2.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_unpacklo_epi32_sve512(__m512i a, __m512i b)
{
    __m512i res, tmp1, tmp2;
    tmp1.svect_s64 = svuzp1_s64(a.svect_s64, a.svect_s64);
    tmp2.svect_s64 = svuzp1_s64(b.svect_s64, b.svect_s64);
    res.svect_s32 = svzip1_s32(tmp1.svect_s32, tmp2.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_unpacklo_epi64_sve512(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s64 = svtrn1_s64(a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_unpacklo_pd_sve512(__m512d a, __m512d b)
{
    __m512d res;
    res.svect_f64 = svtrn1_f64(a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_unpacklo_ps_sve512(__m512 a, __m512 b)
{
    __m512 res, tmp1, tmp2;
    spred pg = svdupq_n_b32(1, 1, 0, 0);
    tmp1.svect_f32 = svcompact_f32(pg, a.svect_f32);
    tmp2.svect_f32 = svcompact_f32(pg, b.svect_f32);
    res.svect_f32 = svzip1_f32(tmp1.svect_f32, tmp2.svect_f32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_unpacklo_epi8_sve512(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = k;
    a.svect_s64 = svuzp1_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp1_s64(b.svect_s64, b.svect_s64);
    res.svect_s8 = svzip1_s8(a.svect_s8, b.svect_s8);
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, src.svect_s8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_unpacklo_epi16_sve512(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(k);
    a.svect_s64 = svuzp1_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp1_s64(b.svect_s64, b.svect_s64);
    res.svect_s16 = svzip1_s16(a.svect_s16, b.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_unpacklo_epi32_sve512(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(k);
    a.svect_s64 = svuzp1_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp1_s64(b.svect_s64, b.svect_s64);
    res.svect_s32 = svzip1_s32(a.svect_s32, b.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_unpacklo_epi64_sve512(__m512i src, __mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_s64 = svtrn1_s64(a.svect_s64, b.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_unpacklo_pd_sve512(__m512d src, __mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(k);
    res.svect_f64 = svtrn1_f64(a.svect_f64, b.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_unpacklo_ps_sve512(__m512 src, __mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg = svdupq_n_b32(1, 1, 0, 0);
    spred pg1 = _mm512_mask16_to_pred_b32(k);
    a.svect_f32 = svcompact_f32(pg, a.svect_f32);
    b.svect_f32 = svcompact_f32(pg, b.svect_f32);
    res.svect_f32 = svzip1_f32(a.svect_f32, b.svect_f32);
    res.svect_f32 = svsel_f32(pg1, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_unpacklo_epi8_sve512(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt;
    pt.mask = ~k;
    a.svect_s64 = svuzp1_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp1_s64(b.svect_s64, b.svect_s64);
    res.svect_s8 = svzip1_s8(a.svect_s8, b.svect_s8);
    res.svect_s8 = svdup_n_s8_m(res.svect_s8, pt.pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_unpacklo_epi16_sve512(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask32_to_pred_b16(~k);
    a.svect_s64 = svuzp1_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp1_s64(b.svect_s64, b.svect_s64);
    res.svect_s16 = svzip1_s16(a.svect_s16, b.svect_s16);
    res.svect_s16 = svdup_n_s16_m(res.svect_s16, pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_unpacklo_epi32_sve512(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask16_to_pred_b32(~k);
    a.svect_s64 = svuzp1_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp1_s64(b.svect_s64, b.svect_s64);
    res.svect_s32 = svzip1_s32(a.svect_s32, b.svect_s32);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_unpacklo_epi64_sve512(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg = _mm512_mask8_to_pred_b64(~k);
    res.svect_s64 = svtrn1_s64(a.svect_s64, b.svect_s64);
    res.svect_s64 = svdup_n_s64_m(res.svect_s64, pg, 0);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_unpacklo_pd_sve512(__mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg = _mm512_mask8_to_pred_b64(~k);
    res.svect_f64 = svtrn1_f64(a.svect_f64, b.svect_f64);
    res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, 0.0);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_unpacklo_ps_sve512(__mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg = svdupq_n_b32(1, 1, 0, 0);
    spred pg1 = _mm512_mask16_to_pred_b32(~k);
    a.svect_f32 = svcompact_f32(pg, a.svect_f32);
    b.svect_f32 = svcompact_f32(pg, b.svect_f32);
    res.svect_f32 = svzip1_f32(a.svect_f32, b.svect_f32);
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg1, 0.0);
    return res;
}

FUNC_HIDDEN __m512d _mm512_zextpd128_pd512_sve512(__m128d a)
{
    __m512d res;
    res.svect_f64 = svdup_n_f64(0);
    res.vect_f128[0] = a;
    return res;
}

FUNC_HIDDEN __m512d _mm512_zextpd256_pd512_sve512(__m256d a)
{
    __m512d res;
    res.svect_f64 = svdup_n_f64(0);
    res.vect_f256[0] = a;
    return res;
}

FUNC_HIDDEN __m512 _mm512_zextps128_ps512_sve512(__m128 a)
{
    __m512 res;
    res.svect_f32 = svdup_n_f32(0);
    res.vect_f128[0] = a;
    return res;
}

FUNC_HIDDEN __m512 _mm512_zextps256_ps512_sve512(__m256 a)
{
    __m512 res;
    res.svect_f32 = svdup_n_f32(0);
    res.vect_f256[0] = a;
    return res;
}

FUNC_HIDDEN __m512h _mm512_zextph128_ph512_sve512(__m128h a)
{
    __m512h res;
    res.svect_f16 = svdup_n_f16(0);
    res.vect_f128h[0] = a;
    return res;
}

FUNC_HIDDEN __m512h _mm512_zextph256_ph512_sve512(__m256h a)
{
    __m512h res;
    res.svect_f16 = svdup_n_f16(0);
    res.vect_f256h[0] = a;
    return res;
}

FUNC_HIDDEN __m512i _mm512_zextsi128_si512_sve512(__m128i a)
{
    __m512i res;
    res.svect_s32 = svdup_n_s32(0);
    res.vect_i128[0] = a;
    return res;
}

FUNC_HIDDEN __m512i _mm512_zextsi256_si512_sve512(__m256i a)
{
    __m512i res;
    res.svect_s32 = svdup_n_s32(0);
    res.vect_i256[0] = a;
    return res;
}

#if defined(TARGET_AVX2SVE512) && (TARGET_AVX2SVE512)
STRONG_ALIAS(_mm512_abs_epi8_sve512, _mm512_abs_epi8)
STRONG_ALIAS(_mm512_abs_epi16_sve512, _mm512_abs_epi16)
STRONG_ALIAS(_mm512_abs_epi32_sve512, _mm512_abs_epi32)
STRONG_ALIAS(_mm512_abs_epi64_sve512, _mm512_abs_epi64)
STRONG_ALIAS(_mm512_abs_ps_sve512, _mm512_abs_ps)
STRONG_ALIAS(_mm512_abs_pd_sve512, _mm512_abs_pd)
STRONG_ALIAS(_mm512_abs_ph_sve512, _mm512_abs_ph)
STRONG_ALIAS(_mm512_mask_abs_epi8_sve512, _mm512_mask_abs_epi8)
STRONG_ALIAS(_mm512_mask_abs_epi16_sve512, _mm512_mask_abs_epi16)
STRONG_ALIAS(_mm512_mask_abs_epi32_sve512, _mm512_mask_abs_epi32)
STRONG_ALIAS(_mm512_mask_abs_epi64_sve512, _mm512_mask_abs_epi64)
STRONG_ALIAS(_mm512_mask_abs_ps_sve512, _mm512_mask_abs_ps)
STRONG_ALIAS(_mm512_mask_abs_pd_sve512, _mm512_mask_abs_pd)
STRONG_ALIAS(_mm512_maskz_abs_epi8_sve512, _mm512_maskz_abs_epi8)
STRONG_ALIAS(_mm512_maskz_abs_epi16_sve512, _mm512_maskz_abs_epi16)
STRONG_ALIAS(_mm512_maskz_abs_epi32_sve512, _mm512_maskz_abs_epi32)
STRONG_ALIAS(_mm512_maskz_abs_epi64_sve512, _mm512_maskz_abs_epi64)
STRONG_ALIAS(_mm512_add_epi8_sve512, _mm512_add_epi8)
STRONG_ALIAS(_mm512_add_epi16_sve512, _mm512_add_epi16)
STRONG_ALIAS(_mm512_add_epi32_sve512, _mm512_add_epi32)
STRONG_ALIAS(_mm512_add_epi64_sve512, _mm512_add_epi64)
STRONG_ALIAS(_mm512_add_ps_sve512, _mm512_add_ps)
STRONG_ALIAS(_mm512_add_pd_sve512, _mm512_add_pd)
STRONG_ALIAS(_mm512_add_ph_sve512, _mm512_add_ph)
STRONG_ALIAS(_mm512_add_round_ps_sve512, _mm512_add_round_ps)
STRONG_ALIAS(_mm512_add_round_pd_sve512, _mm512_add_round_pd)
STRONG_ALIAS(_mm512_add_round_ph_sve512, _mm512_add_round_ph)
STRONG_ALIAS(_mm512_mask_add_epi8_sve512, _mm512_mask_add_epi8)
STRONG_ALIAS(_mm512_mask_add_epi16_sve512, _mm512_mask_add_epi16)
STRONG_ALIAS(_mm512_mask_add_epi32_sve512, _mm512_mask_add_epi32)
STRONG_ALIAS(_mm512_mask_add_epi64_sve512, _mm512_mask_add_epi64)
STRONG_ALIAS(_mm512_mask_add_ps_sve512, _mm512_mask_add_ps)
STRONG_ALIAS(_mm512_mask_add_pd_sve512, _mm512_mask_add_pd)
STRONG_ALIAS(_mm512_mask_add_round_ps_sve512, _mm512_mask_add_round_ps)
STRONG_ALIAS(_mm512_mask_add_round_pd_sve512, _mm512_mask_add_round_pd)
STRONG_ALIAS(_mm512_maskz_add_epi8_sve512, _mm512_maskz_add_epi8)
STRONG_ALIAS(_mm512_maskz_add_epi16_sve512, _mm512_maskz_add_epi16)
STRONG_ALIAS(_mm512_maskz_add_epi32_sve512, _mm512_maskz_add_epi32)
STRONG_ALIAS(_mm512_maskz_add_epi64_sve512, _mm512_maskz_add_epi64)
STRONG_ALIAS(_mm512_maskz_add_ps_sve512, _mm512_maskz_add_ps)
STRONG_ALIAS(_mm512_maskz_add_pd_sve512, _mm512_maskz_add_pd)
STRONG_ALIAS(_mm512_maskz_add_round_ps_sve512, _mm512_maskz_add_round_ps)
STRONG_ALIAS(_mm512_maskz_add_round_pd_sve512, _mm512_maskz_add_round_pd)
STRONG_ALIAS(_mm512_adds_epi8_sve512, _mm512_adds_epi8)
STRONG_ALIAS(_mm512_adds_epi16_sve512, _mm512_adds_epi16)
STRONG_ALIAS(_mm512_adds_epu8_sve512, _mm512_adds_epu8)
STRONG_ALIAS(_mm512_adds_epu16_sve512, _mm512_adds_epu16)
STRONG_ALIAS(_mm512_mask_adds_epi8_sve512, _mm512_mask_adds_epi8)
STRONG_ALIAS(_mm512_mask_adds_epi16_sve512, _mm512_mask_adds_epi16)
STRONG_ALIAS(_mm512_mask_adds_epu8_sve512, _mm512_mask_adds_epu8)
STRONG_ALIAS(_mm512_mask_adds_epu16_sve512, _mm512_mask_adds_epu16)
STRONG_ALIAS(_mm512_maskz_adds_epi8_sve512, _mm512_maskz_adds_epi8)
STRONG_ALIAS(_mm512_maskz_adds_epi16_sve512, _mm512_maskz_adds_epi16)
STRONG_ALIAS(_mm512_maskz_adds_epu8_sve512, _mm512_maskz_adds_epu8)
STRONG_ALIAS(_mm512_maskz_adds_epu16_sve512, _mm512_maskz_adds_epu16)
STRONG_ALIAS(_mm512_alignr_epi8_sve512, _mm512_alignr_epi8)
STRONG_ALIAS(_mm512_alignr_epi32_sve512, _mm512_alignr_epi32)
STRONG_ALIAS(_mm512_alignr_epi64_sve512, _mm512_alignr_epi64)
STRONG_ALIAS(_mm512_mask_alignr_epi8_sve512, _mm512_mask_alignr_epi8)
STRONG_ALIAS(_mm512_mask_alignr_epi32_sve512, _mm512_mask_alignr_epi32)
STRONG_ALIAS(_mm512_mask_alignr_epi64_sve512, _mm512_mask_alignr_epi64)
STRONG_ALIAS(_mm512_maskz_alignr_epi8_sve512, _mm512_maskz_alignr_epi8)
STRONG_ALIAS(_mm512_maskz_alignr_epi32_sve512, _mm512_maskz_alignr_epi32)
STRONG_ALIAS(_mm512_maskz_alignr_epi64_sve512, _mm512_maskz_alignr_epi64)
STRONG_ALIAS(_mm512_and_epi32_sve512, _mm512_and_epi32)
STRONG_ALIAS(_mm512_and_epi64_sve512, _mm512_and_epi64)
STRONG_ALIAS(_mm512_and_si512_sve512, _mm512_and_si512)
STRONG_ALIAS(_mm512_and_ps_sve512, _mm512_and_ps)
STRONG_ALIAS(_mm512_and_pd_sve512, _mm512_and_pd)
STRONG_ALIAS(_mm512_mask_and_epi32_sve512, _mm512_mask_and_epi32)
STRONG_ALIAS(_mm512_mask_and_epi64_sve512, _mm512_mask_and_epi64)
STRONG_ALIAS(_mm512_mask_and_ps_sve512, _mm512_mask_and_ps)
STRONG_ALIAS(_mm512_mask_and_pd_sve512, _mm512_mask_and_pd)
STRONG_ALIAS(_mm512_maskz_and_epi32_sve512, _mm512_maskz_and_epi32)
STRONG_ALIAS(_mm512_maskz_and_epi64_sve512, _mm512_maskz_and_epi64)
STRONG_ALIAS(_mm512_maskz_and_ps_sve512, _mm512_maskz_and_ps)
STRONG_ALIAS(_mm512_maskz_and_pd_sve512, _mm512_maskz_and_pd)
STRONG_ALIAS(_mm512_andnot_epi32_sve512, _mm512_andnot_epi32)
STRONG_ALIAS(_mm512_andnot_epi64_sve512, _mm512_andnot_epi64)
STRONG_ALIAS(_mm512_andnot_si512_sve512, _mm512_andnot_si512)
STRONG_ALIAS(_mm512_andnot_ps_sve512, _mm512_andnot_ps)
STRONG_ALIAS(_mm512_andnot_pd_sve512, _mm512_andnot_pd)
STRONG_ALIAS(_mm512_mask_andnot_epi32_sve512, _mm512_mask_andnot_epi32)
STRONG_ALIAS(_mm512_mask_andnot_epi64_sve512, _mm512_mask_andnot_epi64)
STRONG_ALIAS(_mm512_mask_andnot_ps_sve512, _mm512_mask_andnot_ps)
STRONG_ALIAS(_mm512_mask_andnot_pd_sve512, _mm512_mask_andnot_pd)
STRONG_ALIAS(_mm512_maskz_andnot_epi32_sve512, _mm512_maskz_andnot_epi32)
STRONG_ALIAS(_mm512_maskz_andnot_epi64_sve512, _mm512_maskz_andnot_epi64)
STRONG_ALIAS(_mm512_maskz_andnot_ps_sve512, _mm512_maskz_andnot_ps)
STRONG_ALIAS(_mm512_maskz_andnot_pd_sve512, _mm512_maskz_andnot_pd)
STRONG_ALIAS(_mm512_avg_epu8_sve512, _mm512_avg_epu8)
STRONG_ALIAS(_mm512_avg_epu16_sve512, _mm512_avg_epu16)
STRONG_ALIAS(_mm512_mask_avg_epu8_sve512, _mm512_mask_avg_epu8)
STRONG_ALIAS(_mm512_mask_avg_epu16_sve512, _mm512_mask_avg_epu16)
STRONG_ALIAS(_mm512_maskz_avg_epu8_sve512, _mm512_maskz_avg_epu8)
STRONG_ALIAS(_mm512_maskz_avg_epu16_sve512, _mm512_maskz_avg_epu16)
STRONG_ALIAS(_mm512_mask_blend_epi8_sve512, _mm512_mask_blend_epi8)
STRONG_ALIAS(_mm512_mask_blend_epi16_sve512, _mm512_mask_blend_epi16)
STRONG_ALIAS(_mm512_mask_blend_epi32_sve512, _mm512_mask_blend_epi32)
STRONG_ALIAS(_mm512_mask_blend_epi64_sve512, _mm512_mask_blend_epi64)
STRONG_ALIAS(_mm512_mask_blend_ps_sve512, _mm512_mask_blend_ps)
STRONG_ALIAS(_mm512_mask_blend_pd_sve512, _mm512_mask_blend_pd)
STRONG_ALIAS(_mm512_broadcastb_epi8_sve512, _mm512_broadcastb_epi8)
STRONG_ALIAS(_mm512_broadcastw_epi16_sve512, _mm512_broadcastw_epi16)
STRONG_ALIAS(_mm512_broadcastd_epi32_sve512, _mm512_broadcastd_epi32)
STRONG_ALIAS(_mm512_broadcastmw_epi32_sve512, _mm512_broadcastmw_epi32)
STRONG_ALIAS(_mm512_broadcastq_epi64_sve512, _mm512_broadcastq_epi64)
STRONG_ALIAS(_mm512_broadcastmb_epi64_sve512, _mm512_broadcastmb_epi64)
STRONG_ALIAS(_mm512_broadcast_f32x2_sve512, _mm512_broadcast_f32x2)
STRONG_ALIAS(_mm512_broadcast_f32x4_sve512, _mm512_broadcast_f32x4)
STRONG_ALIAS(_mm512_broadcast_f32x8_sve512, _mm512_broadcast_f32x8)
STRONG_ALIAS(_mm512_broadcast_f64x2_sve512, _mm512_broadcast_f64x2)
STRONG_ALIAS(_mm512_broadcast_f64x4_sve512, _mm512_broadcast_f64x4)
STRONG_ALIAS(_mm512_broadcastss_ps_sve512, _mm512_broadcastss_ps)
STRONG_ALIAS(_mm512_broadcastsd_pd_sve512, _mm512_broadcastsd_pd)
STRONG_ALIAS(_mm512_broadcast_i32x2_sve512, _mm512_broadcast_i32x2)
STRONG_ALIAS(_mm512_broadcast_i32x8_sve512, _mm512_broadcast_i32x8)
STRONG_ALIAS(_mm512_broadcast_i64x2_sve512, _mm512_broadcast_i64x2)
STRONG_ALIAS(_mm512_mask_broadcastb_epi8_sve512, _mm512_mask_broadcastb_epi8)
STRONG_ALIAS(_mm512_mask_broadcastw_epi16_sve512, _mm512_mask_broadcastw_epi16)
STRONG_ALIAS(_mm512_mask_broadcastd_epi32_sve512, _mm512_mask_broadcastd_epi32)
STRONG_ALIAS(_mm512_mask_broadcastq_epi64_sve512, _mm512_mask_broadcastq_epi64)
STRONG_ALIAS(_mm512_mask_broadcast_f32x2_sve512, _mm512_mask_broadcast_f32x2)
STRONG_ALIAS(_mm512_mask_broadcast_f32x4_sve512, _mm512_mask_broadcast_f32x4)
STRONG_ALIAS(_mm512_mask_broadcast_f32x8_sve512, _mm512_mask_broadcast_f32x8)
STRONG_ALIAS(_mm512_mask_broadcast_f64x2_sve512, _mm512_mask_broadcast_f64x2)
STRONG_ALIAS(_mm512_mask_broadcast_f64x4_sve512, _mm512_mask_broadcast_f64x4)
STRONG_ALIAS(_mm512_mask_broadcastss_ps_sve512, _mm512_mask_broadcastss_ps)
STRONG_ALIAS(_mm512_mask_broadcastsd_pd_sve512, _mm512_mask_broadcastsd_pd)
STRONG_ALIAS(_mm512_mask_broadcast_i32x2_sve512, _mm512_mask_broadcast_i32x2)
STRONG_ALIAS(_mm512_mask_broadcast_i32x4_sve512, _mm512_mask_broadcast_i32x4)
STRONG_ALIAS(_mm512_mask_broadcast_i32x8_sve512, _mm512_mask_broadcast_i32x8)
STRONG_ALIAS(_mm512_mask_broadcast_i64x2_sve512, _mm512_mask_broadcast_i64x2)
STRONG_ALIAS(_mm512_mask_broadcast_i64x4_sve512, _mm512_mask_broadcast_i64x4)
STRONG_ALIAS(_mm512_maskz_broadcastb_epi8_sve512, _mm512_maskz_broadcastb_epi8)
STRONG_ALIAS(_mm512_maskz_broadcastw_epi16_sve512, _mm512_maskz_broadcastw_epi16)
STRONG_ALIAS(_mm512_maskz_broadcastd_epi32_sve512, _mm512_maskz_broadcastd_epi32)
STRONG_ALIAS(_mm512_maskz_broadcastq_epi64_sve512, _mm512_maskz_broadcastq_epi64)
STRONG_ALIAS(_mm512_maskz_broadcast_f32x2_sve512, _mm512_maskz_broadcast_f32x2)
STRONG_ALIAS(_mm512_maskz_broadcast_f32x4_sve512, _mm512_maskz_broadcast_f32x4)
STRONG_ALIAS(_mm512_maskz_broadcast_f32x8_sve512, _mm512_maskz_broadcast_f32x8)
STRONG_ALIAS(_mm512_maskz_broadcast_f64x2_sve512, _mm512_maskz_broadcast_f64x2)
STRONG_ALIAS(_mm512_maskz_broadcast_f64x4_sve512, _mm512_maskz_broadcast_f64x4)
STRONG_ALIAS(_mm512_maskz_broadcastss_ps_sve512, _mm512_maskz_broadcastss_ps)
STRONG_ALIAS(_mm512_maskz_broadcastsd_pd_sve512, _mm512_maskz_broadcastsd_pd)
STRONG_ALIAS(_mm512_maskz_broadcast_i32x2_sve512, _mm512_maskz_broadcast_i32x2)
STRONG_ALIAS(_mm512_maskz_broadcast_i32x4_sve512, _mm512_maskz_broadcast_i32x4)
STRONG_ALIAS(_mm512_maskz_broadcast_i32x8_sve512, _mm512_maskz_broadcast_i32x8)
STRONG_ALIAS(_mm512_maskz_broadcast_i64x2_sve512, _mm512_maskz_broadcast_i64x2)
STRONG_ALIAS(_mm512_maskz_broadcast_i64x4_sve512, _mm512_maskz_broadcast_i64x4)
STRONG_ALIAS(_mm512_castps_si512_sve512, _mm512_castps_si512)
STRONG_ALIAS(_mm512_castpd_si512_sve512, _mm512_castpd_si512)
STRONG_ALIAS(_mm512_castpd_ph_sve512, _mm512_castpd_ph)
STRONG_ALIAS(_mm512_castph128_ph512_sve512, _mm512_castph128_ph512)
STRONG_ALIAS(_mm512_castph256_ph512_sve512, _mm512_castph256_ph512)
STRONG_ALIAS(_mm512_castph512_ph128_sve512, _mm512_castph512_ph128)
STRONG_ALIAS(_mm512_castph512_ph256_sve512, _mm512_castph512_ph256)
STRONG_ALIAS(_mm512_castph_pd_sve512, _mm512_castph_pd)
STRONG_ALIAS(_mm512_castph_ps_sve512, _mm512_castph_ps)
STRONG_ALIAS(_mm512_castph_si512_sve512, _mm512_castph_si512)
STRONG_ALIAS(_mm512_castps_ph_sve512, _mm512_castps_ph)
STRONG_ALIAS(_mm512_castsi512_ph_sve512, _mm512_castsi512_ph)
STRONG_ALIAS(_mm512_castsi512_ps_sve512, _mm512_castsi512_ps)
STRONG_ALIAS(_mm512_castsi512_pd_sve512, _mm512_castsi512_pd)
STRONG_ALIAS(_mm512_ceil_pd_sve512, _mm512_ceil_pd)
STRONG_ALIAS(_mm512_ceil_ps_sve512, _mm512_ceil_ps)
STRONG_ALIAS(_mm512_cmp_epi8_mask_sve512, _mm512_cmp_epi8_mask)
STRONG_ALIAS(_mm512_cmp_epi16_mask_sve512, _mm512_cmp_epi16_mask)
STRONG_ALIAS(_mm512_cmp_epi32_mask_sve512, _mm512_cmp_epi32_mask)
STRONG_ALIAS(_mm512_cmp_epi64_mask_sve512, _mm512_cmp_epi64_mask)
STRONG_ALIAS(_mm512_cmp_epu8_mask_sve512, _mm512_cmp_epu8_mask)
STRONG_ALIAS(_mm512_cmp_epu16_mask_sve512, _mm512_cmp_epu16_mask)
STRONG_ALIAS(_mm512_cmp_epu32_mask_sve512, _mm512_cmp_epu32_mask)
STRONG_ALIAS(_mm512_cmp_epu64_mask_sve512, _mm512_cmp_epu64_mask)
STRONG_ALIAS(_mm512_cmp_ps_mask_sve512, _mm512_cmp_ps_mask)
STRONG_ALIAS(_mm512_cmp_pd_mask_sve512, _mm512_cmp_pd_mask)
STRONG_ALIAS(_mm512_cmp_round_ps_mask_sve512, _mm512_cmp_round_ps_mask)
STRONG_ALIAS(_mm512_cmp_round_pd_mask_sve512, _mm512_cmp_round_pd_mask)
STRONG_ALIAS(_mm512_mask_cmp_epi8_mask_sve512, _mm512_mask_cmp_epi8_mask)
STRONG_ALIAS(_mm512_mask_cmp_epi16_mask_sve512, _mm512_mask_cmp_epi16_mask)
STRONG_ALIAS(_mm512_mask_cmp_epi32_mask_sve512, _mm512_mask_cmp_epi32_mask)
STRONG_ALIAS(_mm512_mask_cmp_epi64_mask_sve512, _mm512_mask_cmp_epi64_mask)
STRONG_ALIAS(_mm512_mask_cmp_epu8_mask_sve512, _mm512_mask_cmp_epu8_mask)
STRONG_ALIAS(_mm512_mask_cmp_epu16_mask_sve512, _mm512_mask_cmp_epu16_mask)
STRONG_ALIAS(_mm512_mask_cmp_epu32_mask_sve512, _mm512_mask_cmp_epu32_mask)
STRONG_ALIAS(_mm512_mask_cmp_epu64_mask_sve512, _mm512_mask_cmp_epu64_mask)
STRONG_ALIAS(_mm512_mask_cmp_ps_mask_sve512, _mm512_mask_cmp_ps_mask)
STRONG_ALIAS(_mm512_mask_cmp_pd_mask_sve512, _mm512_mask_cmp_pd_mask)
STRONG_ALIAS(_mm512_mask_cmp_round_ps_mask_sve512, _mm512_mask_cmp_round_ps_mask)
STRONG_ALIAS(_mm512_cmpeq_epi8_mask_sve512, _mm512_cmpeq_epi8_mask)
STRONG_ALIAS(_mm512_cmpeq_epi16_mask_sve512, _mm512_cmpeq_epi16_mask)
STRONG_ALIAS(_mm512_cmpeq_epi32_mask_sve512, _mm512_cmpeq_epi32_mask)
STRONG_ALIAS(_mm512_cmpeq_epi64_mask_sve512, _mm512_cmpeq_epi64_mask)
STRONG_ALIAS(_mm512_cmpeq_epu8_mask_sve512, _mm512_cmpeq_epu8_mask)
STRONG_ALIAS(_mm512_cmpeq_epu16_mask_sve512, _mm512_cmpeq_epu16_mask)
STRONG_ALIAS(_mm512_cmpeq_epu32_mask_sve512, _mm512_cmpeq_epu32_mask)
STRONG_ALIAS(_mm512_cmpeq_epu64_mask_sve512, _mm512_cmpeq_epu64_mask)
STRONG_ALIAS(_mm512_cmpeq_ps_mask_sve512, _mm512_cmpeq_ps_mask)
STRONG_ALIAS(_mm512_cmpeq_pd_mask_sve512, _mm512_cmpeq_pd_mask)
STRONG_ALIAS(_mm512_mask_cmpeq_epi8_mask_sve512, _mm512_mask_cmpeq_epi8_mask)
STRONG_ALIAS(_mm512_mask_cmpeq_epi16_mask_sve512, _mm512_mask_cmpeq_epi16_mask)
STRONG_ALIAS(_mm512_mask_cmpeq_epi32_mask_sve512, _mm512_mask_cmpeq_epi32_mask)
STRONG_ALIAS(_mm512_mask_cmpeq_epi64_mask_sve512, _mm512_mask_cmpeq_epi64_mask)
STRONG_ALIAS(_mm512_mask_cmpeq_epu8_mask_sve512, _mm512_mask_cmpeq_epu8_mask)
STRONG_ALIAS(_mm512_mask_cmpeq_epu16_mask_sve512, _mm512_mask_cmpeq_epu16_mask)
STRONG_ALIAS(_mm512_mask_cmpeq_epu32_mask_sve512, _mm512_mask_cmpeq_epu32_mask)
STRONG_ALIAS(_mm512_mask_cmpeq_epu64_mask_sve512, _mm512_mask_cmpeq_epu64_mask)
STRONG_ALIAS(_mm512_mask_cmpeq_ps_mask_sve512, _mm512_mask_cmpeq_ps_mask)
STRONG_ALIAS(_mm512_mask_cmpeq_pd_mask_sve512, _mm512_mask_cmpeq_pd_mask)
STRONG_ALIAS(_mm512_cmpge_epi8_mask_sve512, _mm512_cmpge_epi8_mask)
STRONG_ALIAS(_mm512_cmpge_epi16_mask_sve512, _mm512_cmpge_epi16_mask)
STRONG_ALIAS(_mm512_cmpge_epi32_mask_sve512, _mm512_cmpge_epi32_mask)
STRONG_ALIAS(_mm512_cmpge_epi64_mask_sve512, _mm512_cmpge_epi64_mask)
STRONG_ALIAS(_mm512_cmpge_epu8_mask_sve512, _mm512_cmpge_epu8_mask)
STRONG_ALIAS(_mm512_cmpge_epu16_mask_sve512, _mm512_cmpge_epu16_mask)
STRONG_ALIAS(_mm512_cmpge_epu32_mask_sve512, _mm512_cmpge_epu32_mask)
STRONG_ALIAS(_mm512_cmpge_epu64_mask_sve512, _mm512_cmpge_epu64_mask)
STRONG_ALIAS(_mm512_mask_cmpge_epi8_mask_sve512, _mm512_mask_cmpge_epi8_mask)
STRONG_ALIAS(_mm512_mask_cmpge_epi16_mask_sve512, _mm512_mask_cmpge_epi16_mask)
STRONG_ALIAS(_mm512_mask_cmpge_epi32_mask_sve512, _mm512_mask_cmpge_epi32_mask)
STRONG_ALIAS(_mm512_mask_cmpge_epi64_mask_sve512, _mm512_mask_cmpge_epi64_mask)
STRONG_ALIAS(_mm512_mask_cmpge_epu8_mask_sve512, _mm512_mask_cmpge_epu8_mask)
STRONG_ALIAS(_mm512_mask_cmpge_epu16_mask_sve512, _mm512_mask_cmpge_epu16_mask)
STRONG_ALIAS(_mm512_mask_cmpge_epu32_mask_sve512, _mm512_mask_cmpge_epu32_mask)
STRONG_ALIAS(_mm512_mask_cmpge_epu64_mask_sve512, _mm512_mask_cmpge_epu64_mask)
STRONG_ALIAS(_mm512_cmpgt_epi8_mask_sve512, _mm512_cmpgt_epi8_mask)
STRONG_ALIAS(_mm512_cmpgt_epi16_mask_sve512, _mm512_cmpgt_epi16_mask)
STRONG_ALIAS(_mm512_cmpgt_epi32_mask_sve512, _mm512_cmpgt_epi32_mask)
STRONG_ALIAS(_mm512_cmpgt_epi64_mask_sve512, _mm512_cmpgt_epi64_mask)
STRONG_ALIAS(_mm512_cmpgt_epu8_mask_sve512, _mm512_cmpgt_epu8_mask)
STRONG_ALIAS(_mm512_cmpgt_epu16_mask_sve512, _mm512_cmpgt_epu16_mask)
STRONG_ALIAS(_mm512_cmpgt_epu32_mask_sve512, _mm512_cmpgt_epu32_mask)
STRONG_ALIAS(_mm512_cmpgt_epu64_mask_sve512, _mm512_cmpgt_epu64_mask)
STRONG_ALIAS(_mm512_mask_cmpgt_epi8_mask_sve512, _mm512_mask_cmpgt_epi8_mask)
STRONG_ALIAS(_mm512_mask_cmpgt_epi16_mask_sve512, _mm512_mask_cmpgt_epi16_mask)
STRONG_ALIAS(_mm512_mask_cmpgt_epi32_mask_sve512, _mm512_mask_cmpgt_epi32_mask)
STRONG_ALIAS(_mm512_mask_cmpgt_epi64_mask_sve512, _mm512_mask_cmpgt_epi64_mask)
STRONG_ALIAS(_mm512_mask_cmpgt_epu8_mask_sve512, _mm512_mask_cmpgt_epu8_mask)
STRONG_ALIAS(_mm512_mask_cmpgt_epu16_mask_sve512, _mm512_mask_cmpgt_epu16_mask)
STRONG_ALIAS(_mm512_mask_cmpgt_epu32_mask_sve512, _mm512_mask_cmpgt_epu32_mask)
STRONG_ALIAS(_mm512_mask_cmpgt_epu64_mask_sve512, _mm512_mask_cmpgt_epu64_mask)
STRONG_ALIAS(_mm512_cmple_epi8_mask_sve512, _mm512_cmple_epi8_mask)
STRONG_ALIAS(_mm512_cmple_epi16_mask_sve512, _mm512_cmple_epi16_mask)
STRONG_ALIAS(_mm512_cmple_epi32_mask_sve512, _mm512_cmple_epi32_mask)
STRONG_ALIAS(_mm512_cmple_epi64_mask_sve512, _mm512_cmple_epi64_mask)
STRONG_ALIAS(_mm512_cmple_epu8_mask_sve512, _mm512_cmple_epu8_mask)
STRONG_ALIAS(_mm512_cmple_epu16_mask_sve512, _mm512_cmple_epu16_mask)
STRONG_ALIAS(_mm512_cmple_epu32_mask_sve512, _mm512_cmple_epu32_mask)
STRONG_ALIAS(_mm512_cmple_epu64_mask_sve512, _mm512_cmple_epu64_mask)
STRONG_ALIAS(_mm512_cmple_ps_mask_sve512, _mm512_cmple_ps_mask)
STRONG_ALIAS(_mm512_cmple_pd_mask_sve512, _mm512_cmple_pd_mask)
STRONG_ALIAS(_mm512_mask_cmple_epi8_mask_sve512, _mm512_mask_cmple_epi8_mask)
STRONG_ALIAS(_mm512_mask_cmple_epi16_mask_sve512, _mm512_mask_cmple_epi16_mask)
STRONG_ALIAS(_mm512_mask_cmple_epi32_mask_sve512, _mm512_mask_cmple_epi32_mask)
STRONG_ALIAS(_mm512_mask_cmple_epi64_mask_sve512, _mm512_mask_cmple_epi64_mask)
STRONG_ALIAS(_mm512_mask_cmple_epu8_mask_sve512, _mm512_mask_cmple_epu8_mask)
STRONG_ALIAS(_mm512_mask_cmple_epu16_mask_sve512, _mm512_mask_cmple_epu16_mask)
STRONG_ALIAS(_mm512_mask_cmple_epu32_mask_sve512, _mm512_mask_cmple_epu32_mask)
STRONG_ALIAS(_mm512_mask_cmple_epu64_mask_sve512, _mm512_mask_cmple_epu64_mask)
STRONG_ALIAS(_mm512_mask_cmple_ps_mask_sve512, _mm512_mask_cmple_ps_mask)
STRONG_ALIAS(_mm512_mask_cmple_pd_mask_sve512, _mm512_mask_cmple_pd_mask)
STRONG_ALIAS(_mm512_cmplt_epi8_mask_sve512, _mm512_cmplt_epi8_mask)
STRONG_ALIAS(_mm512_cmplt_epi16_mask_sve512, _mm512_cmplt_epi16_mask)
STRONG_ALIAS(_mm512_cmplt_epi32_mask_sve512, _mm512_cmplt_epi32_mask)
STRONG_ALIAS(_mm512_cmplt_epi64_mask_sve512, _mm512_cmplt_epi64_mask)
STRONG_ALIAS(_mm512_cmplt_epu8_mask_sve512, _mm512_cmplt_epu8_mask)
STRONG_ALIAS(_mm512_cmplt_epu16_mask_sve512, _mm512_cmplt_epu16_mask)
STRONG_ALIAS(_mm512_cmplt_epu32_mask_sve512, _mm512_cmplt_epu32_mask)
STRONG_ALIAS(_mm512_cmplt_epu64_mask_sve512, _mm512_cmplt_epu64_mask)
STRONG_ALIAS(_mm512_cmplt_ps_mask_sve512, _mm512_cmplt_ps_mask)
STRONG_ALIAS(_mm512_cmplt_pd_mask_sve512, _mm512_cmplt_pd_mask)
STRONG_ALIAS(_mm512_mask_cmplt_epi8_mask_sve512, _mm512_mask_cmplt_epi8_mask)
STRONG_ALIAS(_mm512_mask_cmplt_epi16_mask_sve512, _mm512_mask_cmplt_epi16_mask)
STRONG_ALIAS(_mm512_mask_cmplt_epi32_mask_sve512, _mm512_mask_cmplt_epi32_mask)
STRONG_ALIAS(_mm512_mask_cmplt_epi64_mask_sve512, _mm512_mask_cmplt_epi64_mask)
STRONG_ALIAS(_mm512_mask_cmplt_epu8_mask_sve512, _mm512_mask_cmplt_epu8_mask)
STRONG_ALIAS(_mm512_mask_cmplt_epu16_mask_sve512, _mm512_mask_cmplt_epu16_mask)
STRONG_ALIAS(_mm512_mask_cmplt_epu32_mask_sve512, _mm512_mask_cmplt_epu32_mask)
STRONG_ALIAS(_mm512_mask_cmplt_epu64_mask_sve512, _mm512_mask_cmplt_epu64_mask)
STRONG_ALIAS(_mm512_mask_cmplt_ps_mask_sve512, _mm512_mask_cmplt_ps_mask)
STRONG_ALIAS(_mm512_mask_cmplt_pd_mask_sve512, _mm512_mask_cmplt_pd_mask)
STRONG_ALIAS(_mm512_cmpneq_epi8_mask_sve512, _mm512_cmpneq_epi8_mask)
STRONG_ALIAS(_mm512_cmpneq_epi16_mask_sve512, _mm512_cmpneq_epi16_mask)
STRONG_ALIAS(_mm512_cmpneq_epi32_mask_sve512, _mm512_cmpneq_epi32_mask)
STRONG_ALIAS(_mm512_cmpneq_epi64_mask_sve512, _mm512_cmpneq_epi64_mask)
STRONG_ALIAS(_mm512_cmpneq_epu8_mask_sve512, _mm512_cmpneq_epu8_mask)
STRONG_ALIAS(_mm512_cmpneq_epu16_mask_sve512, _mm512_cmpneq_epu16_mask)
STRONG_ALIAS(_mm512_cmpneq_epu32_mask_sve512, _mm512_cmpneq_epu32_mask)
STRONG_ALIAS(_mm512_cmpneq_epu64_mask_sve512, _mm512_cmpneq_epu64_mask)
STRONG_ALIAS(_mm512_cmpneq_ps_mask_sve512, _mm512_cmpneq_ps_mask)
STRONG_ALIAS(_mm512_cmpneq_pd_mask_sve512, _mm512_cmpneq_pd_mask)
STRONG_ALIAS(_mm512_mask_cmpneq_epi8_mask_sve512, _mm512_mask_cmpneq_epi8_mask)
STRONG_ALIAS(_mm512_mask_cmpneq_epi16_mask_sve512, _mm512_mask_cmpneq_epi16_mask)
STRONG_ALIAS(_mm512_mask_cmpneq_epi32_mask_sve512, _mm512_mask_cmpneq_epi32_mask)
STRONG_ALIAS(_mm512_mask_cmpneq_epi64_mask_sve512, _mm512_mask_cmpneq_epi64_mask)
STRONG_ALIAS(_mm512_mask_cmpneq_epu8_mask_sve512, _mm512_mask_cmpneq_epu8_mask)
STRONG_ALIAS(_mm512_mask_cmpneq_epu16_mask_sve512, _mm512_mask_cmpneq_epu16_mask)
STRONG_ALIAS(_mm512_mask_cmpneq_epu32_mask_sve512, _mm512_mask_cmpneq_epu32_mask)
STRONG_ALIAS(_mm512_mask_cmpneq_epu64_mask_sve512, _mm512_mask_cmpneq_epu64_mask)
STRONG_ALIAS(_mm512_mask_cmpneq_ps_mask_sve512, _mm512_mask_cmpneq_ps_mask)
STRONG_ALIAS(_mm512_mask_cmpneq_pd_mask_sve512, _mm512_mask_cmpneq_pd_mask)
STRONG_ALIAS(_mm512_cmpnle_pd_mask_sve512, _mm512_cmpnle_pd_mask)
STRONG_ALIAS(_mm512_cmpnle_ps_mask_sve512, _mm512_cmpnle_ps_mask)
STRONG_ALIAS(_mm512_mask_cmpnle_pd_mask_sve512, _mm512_mask_cmpnle_pd_mask)
STRONG_ALIAS(_mm512_mask_cmpnle_ps_mask_sve512, _mm512_mask_cmpnle_ps_mask)
STRONG_ALIAS(_mm512_cmpnlt_pd_mask_sve512, _mm512_cmpnlt_pd_mask)
STRONG_ALIAS(_mm512_cmpnlt_ps_mask_sve512, _mm512_cmpnlt_ps_mask)
STRONG_ALIAS(_mm512_mask_cmpnlt_pd_mask_sve512, _mm512_mask_cmpnlt_pd_mask)
STRONG_ALIAS(_mm512_mask_cmpnlt_ps_mask_sve512, _mm512_mask_cmpnlt_ps_mask)
STRONG_ALIAS(_mm512_cmpord_ps_mask_sve512, _mm512_cmpord_ps_mask)
STRONG_ALIAS(_mm512_cmpord_pd_mask_sve512, _mm512_cmpord_pd_mask)
STRONG_ALIAS(_mm512_mask_cmpord_ps_mask_sve512, _mm512_mask_cmpord_ps_mask)
STRONG_ALIAS(_mm512_mask_cmpord_pd_mask_sve512, _mm512_mask_cmpord_pd_mask)
STRONG_ALIAS(_mm512_cmpunord_ps_mask_sve512, _mm512_cmpunord_ps_mask)
STRONG_ALIAS(_mm512_cmpunord_pd_mask_sve512, _mm512_cmpunord_pd_mask)
STRONG_ALIAS(_mm512_mask_cmpunord_ps_mask_sve512, _mm512_mask_cmpunord_ps_mask)
STRONG_ALIAS(_mm512_mask_cmpunord_pd_mask_sve512, _mm512_mask_cmpunord_pd_mask)
STRONG_ALIAS(_mm512_cmul_pch_sve512, _mm512_cmul_pch)
STRONG_ALIAS(_mm512_cmul_round_pch_sve512, _mm512_cmul_round_pch)
STRONG_ALIAS(_mm512_conj_pch_sve512, _mm512_conj_pch)
STRONG_ALIAS(_mm512_mask_compress_epi8_sve512, _mm512_mask_compress_epi8)
STRONG_ALIAS(_mm512_mask_compress_epi16_sve512, _mm512_mask_compress_epi16)
STRONG_ALIAS(_mm512_mask_compress_epi32_sve512, _mm512_mask_compress_epi32)
STRONG_ALIAS(_mm512_mask_compress_epi64_sve512, _mm512_mask_compress_epi64)
STRONG_ALIAS(_mm512_mask_compress_ps_sve512, _mm512_mask_compress_ps)
STRONG_ALIAS(_mm512_mask_compress_pd_sve512, _mm512_mask_compress_pd)
STRONG_ALIAS(_mm512_maskz_compress_epi8_sve512, _mm512_maskz_compress_epi8)
STRONG_ALIAS(_mm512_maskz_compress_epi16_sve512, _mm512_maskz_compress_epi16)
STRONG_ALIAS(_mm512_maskz_compress_epi32_sve512, _mm512_maskz_compress_epi32)
STRONG_ALIAS(_mm512_maskz_compress_epi64_sve512, _mm512_maskz_compress_epi64)
STRONG_ALIAS(_mm512_maskz_compress_ps_sve512, _mm512_maskz_compress_ps)
STRONG_ALIAS(_mm512_maskz_compress_pd_sve512, _mm512_maskz_compress_pd)
STRONG_ALIAS(_mm512_mask_compressstoreu_epi32_sve512, _mm512_mask_compressstoreu_epi32)
STRONG_ALIAS(_mm512_mask_compressstoreu_epi64_sve512, _mm512_mask_compressstoreu_epi64)
STRONG_ALIAS(_mm512_mask_compressstoreu_ps_sve512, _mm512_mask_compressstoreu_ps)
STRONG_ALIAS(_mm512_mask_compressstoreu_pd_sve512, _mm512_mask_compressstoreu_pd)
STRONG_ALIAS(_mm512_cvt_roundepu32_ps_sve512, _mm512_cvt_roundepu32_ps)
STRONG_ALIAS(_mm512_cvt_roundepi64_ps_sve512, _mm512_cvt_roundepi64_ps)
STRONG_ALIAS(_mm512_cvt_roundepi64_pd_sve512, _mm512_cvt_roundepi64_pd)
STRONG_ALIAS(_mm512_cvt_roundepu64_ps_sve512, _mm512_cvt_roundepu64_ps)
STRONG_ALIAS(_mm512_cvt_roundepu64_pd_sve512, _mm512_cvt_roundepu64_pd)
STRONG_ALIAS(_mm512_cvt_roundps_epu32_sve512, _mm512_cvt_roundps_epu32)
STRONG_ALIAS(_mm512_cvt_roundps_epu64_sve512, _mm512_cvt_roundps_epu64)
STRONG_ALIAS(_mm512_cvt_roundpd_epi32_sve512, _mm512_cvt_roundpd_epi32)
STRONG_ALIAS(_mm512_cvt_roundpd_epu32_sve512, _mm512_cvt_roundpd_epu32)
STRONG_ALIAS(_mm512_cvt_roundpd_epu64_sve512, _mm512_cvt_roundpd_epu64)
STRONG_ALIAS(_mm512_cvt_roundpd_pslo_sve512, _mm512_cvt_roundpd_pslo)
STRONG_ALIAS(_mm512_cvt_roundps_ph_sve512, _mm512_cvt_roundps_ph)
STRONG_ALIAS(_mm512_cvtepi8_epi16_sve512, _mm512_cvtepi8_epi16)
STRONG_ALIAS(_mm512_cvtepi8_epi32_sve512, _mm512_cvtepi8_epi32)
STRONG_ALIAS(_mm512_cvtepi8_epi64_sve512, _mm512_cvtepi8_epi64)
STRONG_ALIAS(_mm512_cvtepi16_epi8_sve512, _mm512_cvtepi16_epi8)
STRONG_ALIAS(_mm512_cvtepi16_epi32_sve512, _mm512_cvtepi16_epi32)
STRONG_ALIAS(_mm512_cvtepi16_epi64_sve512, _mm512_cvtepi16_epi64)
STRONG_ALIAS(_mm512_cvtepi16_ph_sve512, _mm512_cvtepi16_ph)
STRONG_ALIAS(_mm512_cvtepi32_epi8_sve512, _mm512_cvtepi32_epi8)
STRONG_ALIAS(_mm512_cvtepi32_epi16_sve512, _mm512_cvtepi32_epi16)
STRONG_ALIAS(_mm512_cvtepi32_epi64_sve512, _mm512_cvtepi32_epi64)
STRONG_ALIAS(_mm512_cvtepi32_ps_sve512, _mm512_cvtepi32_ps)
STRONG_ALIAS(_mm512_cvtepi32_pd_sve512, _mm512_cvtepi32_pd)
STRONG_ALIAS(_mm512_cvtepi32_ph_sve512, _mm512_cvtepi32_ph)
STRONG_ALIAS(_mm512_cvtepi32lo_pd_sve512, _mm512_cvtepi32lo_pd)
STRONG_ALIAS(_mm512_cvtepi64_epi8_sve512, _mm512_cvtepi64_epi8)
STRONG_ALIAS(_mm512_cvtepi64_epi16_sve512, _mm512_cvtepi64_epi16)
STRONG_ALIAS(_mm512_cvtepi64_epi32_sve512, _mm512_cvtepi64_epi32)
STRONG_ALIAS(_mm512_cvtepi64_ps_sve512, _mm512_cvtepi64_ps)
STRONG_ALIAS(_mm512_cvtepi64_pd_sve512, _mm512_cvtepi64_pd)
STRONG_ALIAS(_mm512_cvtepi64_ph_sve512, _mm512_cvtepi64_ph)
STRONG_ALIAS(_mm512_cvtepu16_epi32_sve512, _mm512_cvtepu16_epi32)
STRONG_ALIAS(_mm512_cvtepu16_epi64_sve512, _mm512_cvtepu16_epi64)
STRONG_ALIAS(_mm512_cvtepu16_ph_sve512, _mm512_cvtepu16_ph)
STRONG_ALIAS(_mm512_cvtepu32_epi64_sve512, _mm512_cvtepu32_epi64)
STRONG_ALIAS(_mm512_cvtepu32lo_pd_sve512, _mm512_cvtepu32lo_pd)
STRONG_ALIAS(_mm512_cvtepu32_pd_sve512, _mm512_cvtepu32_pd)
STRONG_ALIAS(_mm512_cvtepu32_ps_sve512, _mm512_cvtepu32_ps)
STRONG_ALIAS(_mm512_cvtepu32_ph_sve512, _mm512_cvtepu32_ph)
STRONG_ALIAS(_mm512_cvtepu64_pd_sve512, _mm512_cvtepu64_pd)
STRONG_ALIAS(_mm512_cvtepu64_ps_sve512, _mm512_cvtepu64_ps)
STRONG_ALIAS(_mm512_cvtepu64_ph_sve512, _mm512_cvtepu64_ph)
STRONG_ALIAS(_mm512_cvtepu8_epi16_sve512, _mm512_cvtepu8_epi16)
STRONG_ALIAS(_mm512_cvtepu8_epi32_sve512, _mm512_cvtepu8_epi32)
STRONG_ALIAS(_mm512_cvtepu8_epi64_sve512, _mm512_cvtepu8_epi64)
STRONG_ALIAS(_mm512_cvtne2ps_pbh_sve512, _mm512_cvtne2ps_pbh)
STRONG_ALIAS(_mm512_cvtneps_pbh_sve512, _mm512_cvtneps_pbh)
STRONG_ALIAS(_mm512_cvtpd_epi32_sve512, _mm512_cvtpd_epi32)
STRONG_ALIAS(_mm512_cvtpd_epi64_sve512, _mm512_cvtpd_epi64)
STRONG_ALIAS(_mm512_cvtpd_epu32_sve512, _mm512_cvtpd_epu32)
STRONG_ALIAS(_mm512_cvtpd_epu64_sve512, _mm512_cvtpd_epu64)
STRONG_ALIAS(_mm512_cvtpd_ps_sve512, _mm512_cvtpd_ps)
STRONG_ALIAS(_mm512_cvtpd_ph_sve512, _mm512_cvtpd_ph)
STRONG_ALIAS(_mm512_cvtpd_pslo_sve512, _mm512_cvtpd_pslo)
STRONG_ALIAS(_mm512_cvtph_ps_sve512, _mm512_cvtph_ps)
STRONG_ALIAS(_mm512_cvtps_epi32_sve512, _mm512_cvtps_epi32)
STRONG_ALIAS(_mm512_cvtps_epi64_sve512, _mm512_cvtps_epi64)
STRONG_ALIAS(_mm512_cvtps_epu32_sve512, _mm512_cvtps_epu32)
STRONG_ALIAS(_mm512_cvtps_epu64_sve512, _mm512_cvtps_epu64)
STRONG_ALIAS(_mm512_cvtpslo_pd_sve512, _mm512_cvtpslo_pd)
STRONG_ALIAS(_mm512_cvtps_pd_sve512, _mm512_cvtps_pd)
STRONG_ALIAS(_mm512_cvtps_ph_sve512, _mm512_cvtps_ph)
STRONG_ALIAS(_mm512_cvtpbh_ps_sve512, _mm512_cvtpbh_ps)
STRONG_ALIAS(_mm512_cvtph_epi16_sve512, _mm512_cvtph_epi16)
STRONG_ALIAS(_mm512_cvtph_epi32_sve512, _mm512_cvtph_epi32)
STRONG_ALIAS(_mm512_cvtph_epi64_sve512, _mm512_cvtph_epi64)
STRONG_ALIAS(_mm512_cvtph_epu16_sve512, _mm512_cvtph_epu16)
STRONG_ALIAS(_mm512_cvtph_epu32_sve512, _mm512_cvtph_epu32)
STRONG_ALIAS(_mm512_cvtph_epu64_sve512, _mm512_cvtph_epu64)
STRONG_ALIAS(_mm512_cvtph_pd_sve512, _mm512_cvtph_pd)
STRONG_ALIAS(_mm512_cvtsepi16_epi8_sve512, _mm512_cvtsepi16_epi8)
STRONG_ALIAS(_mm512_cvtsepi32_epi16_sve512, _mm512_cvtsepi32_epi16)
STRONG_ALIAS(_mm512_cvtsepi32_epi8_sve512, _mm512_cvtsepi32_epi8)
STRONG_ALIAS(_mm512_cvtsepi64_epi16_sve512, _mm512_cvtsepi64_epi16)
STRONG_ALIAS(_mm512_cvtsepi64_epi32_sve512, _mm512_cvtsepi64_epi32)
STRONG_ALIAS(_mm512_cvtsepi64_epi8_sve512, _mm512_cvtsepi64_epi8)
STRONG_ALIAS(_mm512_cvt_roundepi16_ph_sve512, _mm512_cvt_roundepi16_ph)
STRONG_ALIAS(_mm512_cvt_roundepi32_ph_sve512, _mm512_cvt_roundepi32_ph)
STRONG_ALIAS(_mm512_cvt_roundepi64_ph_sve512, _mm512_cvt_roundepi64_ph)
STRONG_ALIAS(_mm512_cvt_roundepu16_ph_sve512, _mm512_cvt_roundepu16_ph)
STRONG_ALIAS(_mm512_cvt_roundepu32_ph_sve512, _mm512_cvt_roundepu32_ph)
STRONG_ALIAS(_mm512_cvt_roundepu64_ph_sve512, _mm512_cvt_roundepu64_ph)
STRONG_ALIAS(_mm512_cvt_roundpd_ph_sve512, _mm512_cvt_roundpd_ph)
STRONG_ALIAS(_mm512_cvt_roundph_epi16_sve512, _mm512_cvt_roundph_epi16)
STRONG_ALIAS(_mm512_cvt_roundph_epi32_sve512, _mm512_cvt_roundph_epi32)
STRONG_ALIAS(_mm512_cvt_roundph_epi64_sve512, _mm512_cvt_roundph_epi64)
STRONG_ALIAS(_mm512_cvt_roundph_epu16_sve512, _mm512_cvt_roundph_epu16)
STRONG_ALIAS(_mm512_cvt_roundph_epu32_sve512, _mm512_cvt_roundph_epu32)
STRONG_ALIAS(_mm512_cvt_roundph_epu64_sve512, _mm512_cvt_roundph_epu64)
STRONG_ALIAS(_mm512_cvt_roundph_pd_sve512, _mm512_cvt_roundph_pd)
STRONG_ALIAS(_mm512_cvtsh_h_sve512, _mm512_cvtsh_h)
STRONG_ALIAS(_mm512_cvttpd_epi32_sve512, _mm512_cvttpd_epi32)
STRONG_ALIAS(_mm512_cvttpd_epi64_sve512, _mm512_cvttpd_epi64)
STRONG_ALIAS(_mm512_cvttpd_epu32_sve512, _mm512_cvttpd_epu32)
STRONG_ALIAS(_mm512_cvttpd_epu64_sve512, _mm512_cvttpd_epu64)
STRONG_ALIAS(_mm512_cvttps_epi32_sve512, _mm512_cvttps_epi32)
STRONG_ALIAS(_mm512_cvttps_epi64_sve512, _mm512_cvttps_epi64)
STRONG_ALIAS(_mm512_cvttps_epu32_sve512, _mm512_cvttps_epu32)
STRONG_ALIAS(_mm512_cvttps_epu64_sve512, _mm512_cvttps_epu64)
STRONG_ALIAS(_mm512_cvttph_epi16_sve512, _mm512_cvttph_epi16)
STRONG_ALIAS(_mm512_cvttph_epi32_sve512, _mm512_cvttph_epi32)
STRONG_ALIAS(_mm512_cvttph_epi64_sve512, _mm512_cvttph_epi64)
STRONG_ALIAS(_mm512_cvttph_epu16_sve512, _mm512_cvttph_epu16)
STRONG_ALIAS(_mm512_cvttph_epu32_sve512, _mm512_cvttph_epu32)
STRONG_ALIAS(_mm512_cvttph_epu64_sve512, _mm512_cvttph_epu64)
STRONG_ALIAS(_mm512_cvtt_roundpd_epi32_sve512, _mm512_cvtt_roundpd_epi32)
STRONG_ALIAS(_mm512_cvtt_roundpd_epi64_sve512, _mm512_cvtt_roundpd_epi64)
STRONG_ALIAS(_mm512_cvtt_roundpd_epu32_sve512, _mm512_cvtt_roundpd_epu32)
STRONG_ALIAS(_mm512_cvtt_roundpd_epu64_sve512, _mm512_cvtt_roundpd_epu64)
STRONG_ALIAS(_mm512_cvtt_roundps_epi32_sve512, _mm512_cvtt_roundps_epi32)
STRONG_ALIAS(_mm512_cvtt_roundps_epi64_sve512, _mm512_cvtt_roundps_epi64)
STRONG_ALIAS(_mm512_cvtt_roundps_epu32_sve512, _mm512_cvtt_roundps_epu32)
STRONG_ALIAS(_mm512_cvtt_roundps_epu64_sve512, _mm512_cvtt_roundps_epu64)
STRONG_ALIAS(_mm512_cvtt_roundph_epi16_sve512, _mm512_cvtt_roundph_epi16)
STRONG_ALIAS(_mm512_cvtt_roundph_epi32_sve512, _mm512_cvtt_roundph_epi32)
STRONG_ALIAS(_mm512_cvtt_roundph_epi64_sve512, _mm512_cvtt_roundph_epi64)
STRONG_ALIAS(_mm512_cvtt_roundph_epu16_sve512, _mm512_cvtt_roundph_epu16)
STRONG_ALIAS(_mm512_cvtt_roundph_epu32_sve512, _mm512_cvtt_roundph_epu32)
STRONG_ALIAS(_mm512_cvtt_roundph_epu64_sve512, _mm512_cvtt_roundph_epu64)
STRONG_ALIAS(_mm512_cvtusepi16_epi8_sve512, _mm512_cvtusepi16_epi8)
STRONG_ALIAS(_mm512_cvtusepi32_epi16_sve512, _mm512_cvtusepi32_epi16)
STRONG_ALIAS(_mm512_cvtusepi32_epi8_sve512, _mm512_cvtusepi32_epi8)
STRONG_ALIAS(_mm512_cvtusepi64_epi16_sve512, _mm512_cvtusepi64_epi16)
STRONG_ALIAS(_mm512_cvtusepi64_epi32_sve512, _mm512_cvtusepi64_epi32)
STRONG_ALIAS(_mm512_cvtusepi64_epi8_sve512, _mm512_cvtusepi64_epi8)
STRONG_ALIAS(_mm512_cvtxph_ps_sve512, _mm512_cvtxph_ps)
STRONG_ALIAS(_mm512_cvtxps_ph_sve512, _mm512_cvtxps_ph)
STRONG_ALIAS(_mm512_cvtx_roundph_ps_sve512, _mm512_cvtx_roundph_ps)
STRONG_ALIAS(_mm512_cvtx_roundps_ph_sve512, _mm512_cvtx_roundps_ph)
STRONG_ALIAS(_mm512_conflict_epi32_sve512, _mm512_conflict_epi32)
STRONG_ALIAS(_mm512_conflict_epi64_sve512, _mm512_conflict_epi64)
STRONG_ALIAS(_mm512_mask_conflict_epi32_sve512, _mm512_mask_conflict_epi32)
STRONG_ALIAS(_mm512_mask_conflict_epi64_sve512, _mm512_mask_conflict_epi64)
STRONG_ALIAS(_mm512_maskz_conflict_epi32_sve512, _mm512_maskz_conflict_epi32)
STRONG_ALIAS(_mm512_maskz_conflict_epi64_sve512, _mm512_maskz_conflict_epi64)
STRONG_ALIAS(_mm512_dbsad_epu8_sve512, _mm512_dbsad_epu8)
STRONG_ALIAS(_mm512_mask_dbsad_epu8_sve512, _mm512_mask_dbsad_epu8)
STRONG_ALIAS(_mm512_maskz_dbsad_epu8_sve512, _mm512_maskz_dbsad_epu8)
STRONG_ALIAS(_mm512_div_epi8_sve512, _mm512_div_epi8)
STRONG_ALIAS(_mm512_div_epi16_sve512, _mm512_div_epi16)
STRONG_ALIAS(_mm512_div_epi32_sve512, _mm512_div_epi32)
STRONG_ALIAS(_mm512_div_epi64_sve512, _mm512_div_epi64)
STRONG_ALIAS(_mm512_div_epu8_sve512, _mm512_div_epu8)
STRONG_ALIAS(_mm512_div_epu16_sve512, _mm512_div_epu16)
STRONG_ALIAS(_mm512_div_epu32_sve512, _mm512_div_epu32)
STRONG_ALIAS(_mm512_div_epu64_sve512, _mm512_div_epu64)
STRONG_ALIAS(_mm512_div_ps_sve512, _mm512_div_ps)
STRONG_ALIAS(_mm512_div_pd_sve512, _mm512_div_pd)
STRONG_ALIAS(_mm512_div_ph_sve512, _mm512_div_ph)
STRONG_ALIAS(_mm512_div_round_ps_sve512, _mm512_div_round_ps)
STRONG_ALIAS(_mm512_div_round_pd_sve512, _mm512_div_round_pd)
STRONG_ALIAS(_mm512_div_round_ph_sve512, _mm512_div_round_ph)
STRONG_ALIAS(_mm512_mask_div_pd_sve512, _mm512_mask_div_pd)
STRONG_ALIAS(_mm512_mask_div_ps_sve512, _mm512_mask_div_ps)
STRONG_ALIAS(_mm512_mask_div_round_pd_sve512, _mm512_mask_div_round_pd)
STRONG_ALIAS(_mm512_mask_div_round_ps_sve512, _mm512_mask_div_round_ps)
STRONG_ALIAS(_mm512_mask_div_epi32_sve512, _mm512_mask_div_epi32)
STRONG_ALIAS(_mm512_mask_div_epu32_sve512, _mm512_mask_div_epu32)
STRONG_ALIAS(_mm512_maskz_div_pd_sve512, _mm512_maskz_div_pd)
STRONG_ALIAS(_mm512_maskz_div_ps_sve512, _mm512_maskz_div_ps)
STRONG_ALIAS(_mm512_maskz_div_round_pd_sve512, _mm512_maskz_div_round_pd)
STRONG_ALIAS(_mm512_maskz_div_round_ps_sve512, _mm512_maskz_div_round_ps)
STRONG_ALIAS(_mm512_dpbf16_ps_sve512, _mm512_dpbf16_ps)
STRONG_ALIAS(_mm512_dpbusd_epi32_sve512, _mm512_dpbusd_epi32)
STRONG_ALIAS(_mm512_dpbusds_epi32_sve512, _mm512_dpbusds_epi32)
STRONG_ALIAS(_mm512_dpwssd_epi32_sve512, _mm512_dpwssd_epi32)
STRONG_ALIAS(_mm512_dpwssds_epi32_sve512, _mm512_dpwssds_epi32)
STRONG_ALIAS(_mm512_mask_dpbusd_epi32_sve512, _mm512_mask_dpbusd_epi32)
STRONG_ALIAS(_mm512_mask_dpbusds_epi32_sve512, _mm512_mask_dpbusds_epi32)
STRONG_ALIAS(_mm512_mask_dpwssd_epi32_sve512, _mm512_mask_dpwssd_epi32)
STRONG_ALIAS(_mm512_mask_dpwssds_epi32_sve512, _mm512_mask_dpwssds_epi32)
STRONG_ALIAS(_mm512_maskz_dpbusd_epi32_sve512, _mm512_maskz_dpbusd_epi32)
STRONG_ALIAS(_mm512_maskz_dpbusds_epi32_sve512, _mm512_maskz_dpbusds_epi32)
STRONG_ALIAS(_mm512_maskz_dpwssd_epi32_sve512, _mm512_maskz_dpwssd_epi32)
STRONG_ALIAS(_mm512_maskz_dpwssds_epi32_sve512, _mm512_maskz_dpwssds_epi32)
STRONG_ALIAS(_mm512_mask_expand_epi8_sve512, _mm512_mask_expand_epi8)
STRONG_ALIAS(_mm512_mask_expand_epi16_sve512, _mm512_mask_expand_epi16)
STRONG_ALIAS(_mm512_mask_expand_epi32_sve512, _mm512_mask_expand_epi32)
STRONG_ALIAS(_mm512_mask_expand_epi64_sve512, _mm512_mask_expand_epi64)
STRONG_ALIAS(_mm512_mask_expand_ps_sve512, _mm512_mask_expand_ps)
STRONG_ALIAS(_mm512_mask_expand_pd_sve512, _mm512_mask_expand_pd)
STRONG_ALIAS(_mm512_maskz_expand_epi8_sve512, _mm512_maskz_expand_epi8)
STRONG_ALIAS(_mm512_maskz_expand_epi16_sve512, _mm512_maskz_expand_epi16)
STRONG_ALIAS(_mm512_maskz_expand_epi32_sve512, _mm512_maskz_expand_epi32)
STRONG_ALIAS(_mm512_maskz_expand_epi64_sve512, _mm512_maskz_expand_epi64)
STRONG_ALIAS(_mm512_maskz_expand_ps_sve512, _mm512_maskz_expand_ps)
STRONG_ALIAS(_mm512_maskz_expand_pd_sve512, _mm512_maskz_expand_pd)
STRONG_ALIAS(_mm512_maskz_expandloadu_epi8_sve512, _mm512_maskz_expandloadu_epi8)
STRONG_ALIAS(_mm512_maskz_expandloadu_epi16_sve512, _mm512_maskz_expandloadu_epi16)
STRONG_ALIAS(_mm512_maskz_expandloadu_epi32_sve512, _mm512_maskz_expandloadu_epi32)
STRONG_ALIAS(_mm512_maskz_expandloadu_epi64_sve512, _mm512_maskz_expandloadu_epi64)
STRONG_ALIAS(_mm512_maskz_expandloadu_pd_sve512, _mm512_maskz_expandloadu_pd)
STRONG_ALIAS(_mm512_maskz_expandloadu_ps_sve512, _mm512_maskz_expandloadu_ps)
STRONG_ALIAS(_mm512_extstore_epi32_sve512, _mm512_extstore_epi32)
STRONG_ALIAS(_mm512_extstore_epi64_sve512, _mm512_extstore_epi64)
STRONG_ALIAS(_mm512_extstore_pd_sve512, _mm512_extstore_pd)
STRONG_ALIAS(_mm512_extstore_ps_sve512, _mm512_extstore_ps)
STRONG_ALIAS(_mm512_mask_extstore_epi32_sve512, _mm512_mask_extstore_epi32)
STRONG_ALIAS(_mm512_mask_extstore_epi64_sve512, _mm512_mask_extstore_epi64)
STRONG_ALIAS(_mm512_mask_extstore_pd_sve512, _mm512_mask_extstore_pd)
STRONG_ALIAS(_mm512_mask_extstore_ps_sve512, _mm512_mask_extstore_ps)
STRONG_ALIAS(_mm512_fcmadd_pch_sve512, _mm512_fcmadd_pch)
STRONG_ALIAS(_mm512_fcmadd_round_pch_sve512, _mm512_fcmadd_round_pch)
STRONG_ALIAS(_mm512_fcmul_pch_sve512, _mm512_fcmul_pch)
STRONG_ALIAS(_mm512_fcmul_round_pch_sve512, _mm512_fcmul_round_pch)
STRONG_ALIAS(_mm512_floor_ps_sve512, _mm512_floor_ps)
STRONG_ALIAS(_mm512_floor_pd_sve512, _mm512_floor_pd)
STRONG_ALIAS(_mm512_mask_floor_ps_sve512, _mm512_mask_floor_ps)
STRONG_ALIAS(_mm512_mask_floor_pd_sve512, _mm512_mask_floor_pd)
STRONG_ALIAS(_mm512_fixupimm_pd_sve512, _mm512_fixupimm_pd)
STRONG_ALIAS(_mm512_fixupimm_ps_sve512, _mm512_fixupimm_ps)
STRONG_ALIAS(_mm512_fixupimm_round_pd_sve512, _mm512_fixupimm_round_pd)
STRONG_ALIAS(_mm512_fixupimm_round_ps_sve512, _mm512_fixupimm_round_ps)
STRONG_ALIAS(_mm512_mask_fixupimm_round_pd_sve512, _mm512_mask_fixupimm_round_pd)
STRONG_ALIAS(_mm512_mask_fixupimm_round_ps_sve512, _mm512_mask_fixupimm_round_ps)
STRONG_ALIAS(_mm512_mask_fixupimm_pd_sve512, _mm512_mask_fixupimm_pd)
STRONG_ALIAS(_mm512_mask_fixupimm_ps_sve512, _mm512_mask_fixupimm_ps)
STRONG_ALIAS(_mm512_maskz_fixupimm_round_pd_sve512, _mm512_maskz_fixupimm_round_pd)
STRONG_ALIAS(_mm512_maskz_fixupimm_round_ps_sve512, _mm512_maskz_fixupimm_round_ps)
STRONG_ALIAS(_mm512_maskz_fixupimm_pd_sve512, _mm512_maskz_fixupimm_pd)
STRONG_ALIAS(_mm512_maskz_fixupimm_ps_sve512, _mm512_maskz_fixupimm_ps)
STRONG_ALIAS(_mm512_fmadd_ps_sve512, _mm512_fmadd_ps)
STRONG_ALIAS(_mm512_fmadd_pd_sve512, _mm512_fmadd_pd)
STRONG_ALIAS(_mm512_fmadd_pch_sve512, _mm512_fmadd_pch)
STRONG_ALIAS(_mm512_fmadd_ph_sve512, _mm512_fmadd_ph)
STRONG_ALIAS(_mm512_fmadd_round_pd_sve512, _mm512_fmadd_round_pd)
STRONG_ALIAS(_mm512_fmadd_round_ps_sve512, _mm512_fmadd_round_ps)
STRONG_ALIAS(_mm512_fmadd_round_pch_sve512, _mm512_fmadd_round_pch)
STRONG_ALIAS(_mm512_fmadd_round_ph_sve512, _mm512_fmadd_round_ph)
STRONG_ALIAS(_mm512_mask_fmadd_ps_sve512, _mm512_mask_fmadd_ps)
STRONG_ALIAS(_mm512_mask_fmadd_pd_sve512, _mm512_mask_fmadd_pd)
STRONG_ALIAS(_mm512_mask_fmadd_round_pd_sve512, _mm512_mask_fmadd_round_pd)
STRONG_ALIAS(_mm512_mask_fmadd_round_ps_sve512, _mm512_mask_fmadd_round_ps)
STRONG_ALIAS(_mm512_maskz_fmadd_ps_sve512, _mm512_maskz_fmadd_ps)
STRONG_ALIAS(_mm512_maskz_fmadd_pd_sve512, _mm512_maskz_fmadd_pd)
STRONG_ALIAS(_mm512_maskz_fmadd_round_pd_sve512, _mm512_maskz_fmadd_round_pd)
STRONG_ALIAS(_mm512_maskz_fmadd_round_ps_sve512, _mm512_maskz_fmadd_round_ps)
STRONG_ALIAS(_mm512_mask3_fmadd_ps_sve512, _mm512_mask3_fmadd_ps)
STRONG_ALIAS(_mm512_mask3_fmadd_pd_sve512, _mm512_mask3_fmadd_pd)
STRONG_ALIAS(_mm512_mask3_fmadd_round_pd_sve512, _mm512_mask3_fmadd_round_pd)
STRONG_ALIAS(_mm512_mask3_fmadd_round_ps_sve512, _mm512_mask3_fmadd_round_ps)
STRONG_ALIAS(_mm512_fmaddsub_pd_sve512, _mm512_fmaddsub_pd)
STRONG_ALIAS(_mm512_fmaddsub_ps_sve512, _mm512_fmaddsub_ps)
STRONG_ALIAS(_mm512_fmaddsub_ph_sve512, _mm512_fmaddsub_ph)
STRONG_ALIAS(_mm512_fmaddsub_round_pd_sve512, _mm512_fmaddsub_round_pd)
STRONG_ALIAS(_mm512_fmaddsub_round_ps_sve512, _mm512_fmaddsub_round_ps)
STRONG_ALIAS(_mm512_fmaddsub_round_ph_sve512, _mm512_fmaddsub_round_ph)
STRONG_ALIAS(_mm512_mask_fmaddsub_ps_sve512, _mm512_mask_fmaddsub_ps)
STRONG_ALIAS(_mm512_mask_fmaddsub_pd_sve512, _mm512_mask_fmaddsub_pd)
STRONG_ALIAS(_mm512_mask_fmaddsub_round_pd_sve512, _mm512_mask_fmaddsub_round_pd)
STRONG_ALIAS(_mm512_mask_fmaddsub_round_ps_sve512, _mm512_mask_fmaddsub_round_ps)
STRONG_ALIAS(_mm512_maskz_fmaddsub_ps_sve512, _mm512_maskz_fmaddsub_ps)
STRONG_ALIAS(_mm512_maskz_fmaddsub_pd_sve512, _mm512_maskz_fmaddsub_pd)
STRONG_ALIAS(_mm512_maskz_fmaddsub_round_pd_sve512, _mm512_maskz_fmaddsub_round_pd)
STRONG_ALIAS(_mm512_maskz_fmaddsub_round_ps_sve512, _mm512_maskz_fmaddsub_round_ps)
STRONG_ALIAS(_mm512_mask3_fmaddsub_ps_sve512, _mm512_mask3_fmaddsub_ps)
STRONG_ALIAS(_mm512_mask3_fmaddsub_pd_sve512, _mm512_mask3_fmaddsub_pd)
STRONG_ALIAS(_mm512_mask3_fmaddsub_round_pd_sve512, _mm512_mask3_fmaddsub_round_pd)
STRONG_ALIAS(_mm512_mask3_fmaddsub_round_ps_sve512, _mm512_mask3_fmaddsub_round_ps)
STRONG_ALIAS(_mm512_fmsub_pd_sve512, _mm512_fmsub_pd)
STRONG_ALIAS(_mm512_fmsub_ps_sve512, _mm512_fmsub_ps)
STRONG_ALIAS(_mm512_fmsub_ph_sve512, _mm512_fmsub_ph)
STRONG_ALIAS(_mm512_fmsub_round_pd_sve512, _mm512_fmsub_round_pd)
STRONG_ALIAS(_mm512_fmsub_round_ps_sve512, _mm512_fmsub_round_ps)
STRONG_ALIAS(_mm512_fmsub_round_ph_sve512, _mm512_fmsub_round_ph)
STRONG_ALIAS(_mm512_mask_fmsub_ps_sve512, _mm512_mask_fmsub_ps)
STRONG_ALIAS(_mm512_mask_fmsub_pd_sve512, _mm512_mask_fmsub_pd)
STRONG_ALIAS(_mm512_mask_fmsub_round_pd_sve512, _mm512_mask_fmsub_round_pd)
STRONG_ALIAS(_mm512_mask_fmsub_round_ps_sve512, _mm512_mask_fmsub_round_ps)
STRONG_ALIAS(_mm512_maskz_fmsub_ps_sve512, _mm512_maskz_fmsub_ps)
STRONG_ALIAS(_mm512_maskz_fmsub_pd_sve512, _mm512_maskz_fmsub_pd)
STRONG_ALIAS(_mm512_maskz_fmsub_round_pd_sve512, _mm512_maskz_fmsub_round_pd)
STRONG_ALIAS(_mm512_maskz_fmsub_round_ps_sve512, _mm512_maskz_fmsub_round_ps)
STRONG_ALIAS(_mm512_mask3_fmsub_ps_sve512, _mm512_mask3_fmsub_ps)
STRONG_ALIAS(_mm512_mask3_fmsub_pd_sve512, _mm512_mask3_fmsub_pd)
STRONG_ALIAS(_mm512_mask3_fmsub_round_pd_sve512, _mm512_mask3_fmsub_round_pd)
STRONG_ALIAS(_mm512_mask3_fmsub_round_ps_sve512, _mm512_mask3_fmsub_round_ps)
STRONG_ALIAS(_mm512_fmsubadd_pd_sve512, _mm512_fmsubadd_pd)
STRONG_ALIAS(_mm512_fmsubadd_ps_sve512, _mm512_fmsubadd_ps)
STRONG_ALIAS(_mm512_fmsubadd_ph_sve512, _mm512_fmsubadd_ph)
STRONG_ALIAS(_mm512_fmsubadd_round_pd_sve512, _mm512_fmsubadd_round_pd)
STRONG_ALIAS(_mm512_fmsubadd_round_ps_sve512, _mm512_fmsubadd_round_ps)
STRONG_ALIAS(_mm512_fmsubadd_round_ph_sve512, _mm512_fmsubadd_round_ph)
STRONG_ALIAS(_mm512_mask_fmsubadd_ps_sve512, _mm512_mask_fmsubadd_ps)
STRONG_ALIAS(_mm512_mask_fmsubadd_pd_sve512, _mm512_mask_fmsubadd_pd)
STRONG_ALIAS(_mm512_mask_fmsubadd_round_pd_sve512, _mm512_mask_fmsubadd_round_pd)
STRONG_ALIAS(_mm512_mask_fmsubadd_round_ps_sve512, _mm512_mask_fmsubadd_round_ps)
STRONG_ALIAS(_mm512_maskz_fmsubadd_ps_sve512, _mm512_maskz_fmsubadd_ps)
STRONG_ALIAS(_mm512_maskz_fmsubadd_pd_sve512, _mm512_maskz_fmsubadd_pd)
STRONG_ALIAS(_mm512_maskz_fmsubadd_round_pd_sve512, _mm512_maskz_fmsubadd_round_pd)
STRONG_ALIAS(_mm512_maskz_fmsubadd_round_ps_sve512, _mm512_maskz_fmsubadd_round_ps)
STRONG_ALIAS(_mm512_mask3_fmsubadd_ps_sve512, _mm512_mask3_fmsubadd_ps)
STRONG_ALIAS(_mm512_mask3_fmsubadd_pd_sve512, _mm512_mask3_fmsubadd_pd)
STRONG_ALIAS(_mm512_mask3_fmsubadd_round_pd_sve512, _mm512_mask3_fmsubadd_round_pd)
STRONG_ALIAS(_mm512_mask3_fmsubadd_round_ps_sve512, _mm512_mask3_fmsubadd_round_ps)
STRONG_ALIAS(_mm512_fmul_pch_sve512, _mm512_fmul_pch)
STRONG_ALIAS(_mm512_fmul_round_pch_sve512, _mm512_fmul_round_pch)
STRONG_ALIAS(_mm512_fnmadd_ps_sve512, _mm512_fnmadd_ps)
STRONG_ALIAS(_mm512_fnmadd_pd_sve512, _mm512_fnmadd_pd)
STRONG_ALIAS(_mm512_fnmadd_ph_sve512, _mm512_fnmadd_ph)
STRONG_ALIAS(_mm512_fnmadd_round_pd_sve512, _mm512_fnmadd_round_pd)
STRONG_ALIAS(_mm512_fnmadd_round_ps_sve512, _mm512_fnmadd_round_ps)
STRONG_ALIAS(_mm512_fnmadd_round_ph_sve512, _mm512_fnmadd_round_ph)
STRONG_ALIAS(_mm512_mask_fnmadd_ps_sve512, _mm512_mask_fnmadd_ps)
STRONG_ALIAS(_mm512_mask_fnmadd_pd_sve512, _mm512_mask_fnmadd_pd)
STRONG_ALIAS(_mm512_mask_fnmadd_round_pd_sve512, _mm512_mask_fnmadd_round_pd)
STRONG_ALIAS(_mm512_mask_fnmadd_round_ps_sve512, _mm512_mask_fnmadd_round_ps)
STRONG_ALIAS(_mm512_maskz_fnmadd_ps_sve512, _mm512_maskz_fnmadd_ps)
STRONG_ALIAS(_mm512_maskz_fnmadd_pd_sve512, _mm512_maskz_fnmadd_pd)
STRONG_ALIAS(_mm512_maskz_fnmadd_round_pd_sve512, _mm512_maskz_fnmadd_round_pd)
STRONG_ALIAS(_mm512_maskz_fnmadd_round_ps_sve512, _mm512_maskz_fnmadd_round_ps)
STRONG_ALIAS(_mm512_mask3_fnmadd_ps_sve512, _mm512_mask3_fnmadd_ps)
STRONG_ALIAS(_mm512_mask3_fnmadd_pd_sve512, _mm512_mask3_fnmadd_pd)
STRONG_ALIAS(_mm512_mask3_fnmadd_round_pd_sve512, _mm512_mask3_fnmadd_round_pd)
STRONG_ALIAS(_mm512_mask3_fnmadd_round_ps_sve512, _mm512_mask3_fnmadd_round_ps)
STRONG_ALIAS(_mm512_fnmsub_ps_sve512, _mm512_fnmsub_ps)
STRONG_ALIAS(_mm512_fnmsub_pd_sve512, _mm512_fnmsub_pd)
STRONG_ALIAS(_mm512_fnmsub_ph_sve512, _mm512_fnmsub_ph)
STRONG_ALIAS(_mm512_fnmsub_round_pd_sve512, _mm512_fnmsub_round_pd)
STRONG_ALIAS(_mm512_fnmsub_round_ps_sve512, _mm512_fnmsub_round_ps)
STRONG_ALIAS(_mm512_fnmsub_round_ph_sve512, _mm512_fnmsub_round_ph)
STRONG_ALIAS(_mm512_mask_fnmsub_ps_sve512, _mm512_mask_fnmsub_ps)
STRONG_ALIAS(_mm512_mask_fnmsub_pd_sve512, _mm512_mask_fnmsub_pd)
STRONG_ALIAS(_mm512_mask_fnmsub_round_pd_sve512, _mm512_mask_fnmsub_round_pd)
STRONG_ALIAS(_mm512_mask_fnmsub_round_ps_sve512, _mm512_mask_fnmsub_round_ps)
STRONG_ALIAS(_mm512_maskz_fnmsub_ps_sve512, _mm512_maskz_fnmsub_ps)
STRONG_ALIAS(_mm512_maskz_fnmsub_pd_sve512, _mm512_maskz_fnmsub_pd)
STRONG_ALIAS(_mm512_maskz_fnmsub_round_pd_sve512, _mm512_maskz_fnmsub_round_pd)
STRONG_ALIAS(_mm512_maskz_fnmsub_round_ps_sve512, _mm512_maskz_fnmsub_round_ps)
STRONG_ALIAS(_mm512_mask3_fnmsub_ps_sve512, _mm512_mask3_fnmsub_ps)
STRONG_ALIAS(_mm512_mask3_fnmsub_pd_sve512, _mm512_mask3_fnmsub_pd)
STRONG_ALIAS(_mm512_mask3_fnmsub_round_pd_sve512, _mm512_mask3_fnmsub_round_pd)
STRONG_ALIAS(_mm512_mask3_fnmsub_round_ps_sve512, _mm512_mask3_fnmsub_round_ps)
STRONG_ALIAS(_mm512_fpclass_pd_mask_sve512, _mm512_fpclass_pd_mask)
STRONG_ALIAS(_mm512_fpclass_ps_mask_sve512, _mm512_fpclass_ps_mask)
STRONG_ALIAS(_mm512_getexp_ph_sve512, _mm512_getexp_ph)
STRONG_ALIAS(_mm512_getexp_round_ph_sve512, _mm512_getexp_round_ph)
STRONG_ALIAS(_mm512_getmant_ph_sve512, _mm512_getmant_ph)
STRONG_ALIAS(_mm512_getmant_round_ph_sve512, _mm512_getmant_round_ph)
STRONG_ALIAS(_mm512_i32gather_epi32_sve512, _mm512_i32gather_epi32)
STRONG_ALIAS(_mm512_i32gather_epi64_sve512, _mm512_i32gather_epi64)
STRONG_ALIAS(_mm512_i32gather_pd_sve512, _mm512_i32gather_pd)
STRONG_ALIAS(_mm512_i32gather_ps_sve512, _mm512_i32gather_ps)
STRONG_ALIAS(_mm512_load_epi32_sve512, _mm512_load_epi32)
STRONG_ALIAS(_mm512_load_epi64_sve512, _mm512_load_epi64)
STRONG_ALIAS(_mm512_load_ps_sve512, _mm512_load_ps)
STRONG_ALIAS(_mm512_load_pd_sve512, _mm512_load_pd)
STRONG_ALIAS(_mm512_load_ph_sve512, _mm512_load_ph)
STRONG_ALIAS(_mm512_load_si512_sve512, _mm512_load_si512)
STRONG_ALIAS(_mm512_mask_load_epi32_sve512, _mm512_mask_load_epi32)
STRONG_ALIAS(_mm512_mask_load_epi64_sve512, _mm512_mask_load_epi64)
STRONG_ALIAS(_mm512_mask_load_pd_sve512, _mm512_mask_load_pd)
STRONG_ALIAS(_mm512_mask_load_ps_sve512, _mm512_mask_load_ps)
STRONG_ALIAS(_mm512_maskz_load_epi32_sve512, _mm512_maskz_load_epi32)
STRONG_ALIAS(_mm512_maskz_load_epi64_sve512, _mm512_maskz_load_epi64)
STRONG_ALIAS(_mm512_maskz_load_pd_sve512, _mm512_maskz_load_pd)
STRONG_ALIAS(_mm512_maskz_load_ps_sve512, _mm512_maskz_load_ps)
STRONG_ALIAS(_mm512_loadu_epi8_sve512, _mm512_loadu_epi8)
STRONG_ALIAS(_mm512_loadu_epi16_sve512, _mm512_loadu_epi16)
STRONG_ALIAS(_mm512_loadu_epi32_sve512, _mm512_loadu_epi32)
STRONG_ALIAS(_mm512_loadu_epi64_sve512, _mm512_loadu_epi64)
STRONG_ALIAS(_mm512_loadu_ps_sve512, _mm512_loadu_ps)
STRONG_ALIAS(_mm512_loadu_pd_sve512, _mm512_loadu_pd)
STRONG_ALIAS(_mm512_loadu_ph_sve512, _mm512_loadu_ph)
STRONG_ALIAS(_mm512_loadu_si512_sve512, _mm512_loadu_si512)
STRONG_ALIAS(_mm512_mask_loadu_epi8_sve512, _mm512_mask_loadu_epi8)
STRONG_ALIAS(_mm512_mask_loadu_epi16_sve512, _mm512_mask_loadu_epi16)
STRONG_ALIAS(_mm512_mask_loadu_epi32_sve512, _mm512_mask_loadu_epi32)
STRONG_ALIAS(_mm512_mask_loadu_epi64_sve512, _mm512_mask_loadu_epi64)
STRONG_ALIAS(_mm512_mask_loadu_ps_sve512, _mm512_mask_loadu_ps)
STRONG_ALIAS(_mm512_mask_loadu_pd_sve512, _mm512_mask_loadu_pd)
STRONG_ALIAS(_mm512_maskz_loadu_epi8_sve512, _mm512_maskz_loadu_epi8)
STRONG_ALIAS(_mm512_maskz_loadu_epi16_sve512, _mm512_maskz_loadu_epi16)
STRONG_ALIAS(_mm512_maskz_loadu_epi32_sve512, _mm512_maskz_loadu_epi32)
STRONG_ALIAS(_mm512_maskz_loadu_epi64_sve512, _mm512_maskz_loadu_epi64)
STRONG_ALIAS(_mm512_maskz_loadu_ps_sve512, _mm512_maskz_loadu_ps)
STRONG_ALIAS(_mm512_maskz_loadu_pd_sve512, _mm512_maskz_loadu_pd)
STRONG_ALIAS(_mm512_lzcnt_epi32_sve512, _mm512_lzcnt_epi32)
STRONG_ALIAS(_mm512_lzcnt_epi64_sve512, _mm512_lzcnt_epi64)
STRONG_ALIAS(_mm512_mask_lzcnt_epi32_sve512, _mm512_mask_lzcnt_epi32)
STRONG_ALIAS(_mm512_mask_lzcnt_epi64_sve512, _mm512_mask_lzcnt_epi64)
STRONG_ALIAS(_mm512_maskz_lzcnt_epi32_sve512, _mm512_maskz_lzcnt_epi32)
STRONG_ALIAS(_mm512_maskz_lzcnt_epi64_sve512, _mm512_maskz_lzcnt_epi64)
STRONG_ALIAS(_mm512_madd52hi_epu64_sve512, _mm512_madd52hi_epu64)
STRONG_ALIAS(_mm512_madd52lo_epu64_sve512, _mm512_madd52lo_epu64)
STRONG_ALIAS(_mm512_madd_epi16_sve512, _mm512_madd_epi16)
STRONG_ALIAS(_mm512_maddubs_epi16_sve512, _mm512_maddubs_epi16)
STRONG_ALIAS(_mm512_max_epi16_sve512, _mm512_max_epi16)
STRONG_ALIAS(_mm512_max_epi32_sve512, _mm512_max_epi32)
STRONG_ALIAS(_mm512_max_epi64_sve512, _mm512_max_epi64)
STRONG_ALIAS(_mm512_max_epi8_sve512, _mm512_max_epi8)
STRONG_ALIAS(_mm512_max_epu16_sve512, _mm512_max_epu16)
STRONG_ALIAS(_mm512_max_epu32_sve512, _mm512_max_epu32)
STRONG_ALIAS(_mm512_max_epu64_sve512, _mm512_max_epu64)
STRONG_ALIAS(_mm512_max_epu8_sve512, _mm512_max_epu8)
STRONG_ALIAS(_mm512_max_pd_sve512, _mm512_max_pd)
STRONG_ALIAS(_mm512_max_ps_sve512, _mm512_max_ps)
STRONG_ALIAS(_mm512_max_ph_sve512, _mm512_max_ph)
STRONG_ALIAS(_mm512_max_round_ps_sve512, _mm512_max_round_ps)
STRONG_ALIAS(_mm512_max_round_pd_sve512, _mm512_max_round_pd)
STRONG_ALIAS(_mm512_max_round_ph_sve512, _mm512_max_round_ph)
STRONG_ALIAS(_mm512_mask_max_epi16_sve512, _mm512_mask_max_epi16)
STRONG_ALIAS(_mm512_mask_max_epi32_sve512, _mm512_mask_max_epi32)
STRONG_ALIAS(_mm512_mask_max_epi64_sve512, _mm512_mask_max_epi64)
STRONG_ALIAS(_mm512_mask_max_epi8_sve512, _mm512_mask_max_epi8)
STRONG_ALIAS(_mm512_mask_max_epu16_sve512, _mm512_mask_max_epu16)
STRONG_ALIAS(_mm512_mask_max_epu32_sve512, _mm512_mask_max_epu32)
STRONG_ALIAS(_mm512_mask_max_epu64_sve512, _mm512_mask_max_epu64)
STRONG_ALIAS(_mm512_mask_max_epu8_sve512, _mm512_mask_max_epu8)
STRONG_ALIAS(_mm512_mask_max_pd_sve512, _mm512_mask_max_pd)
STRONG_ALIAS(_mm512_mask_max_ps_sve512, _mm512_mask_max_ps)
STRONG_ALIAS(_mm512_mask_max_round_ps_sve512, _mm512_mask_max_round_ps)
STRONG_ALIAS(_mm512_mask_max_round_pd_sve512, _mm512_mask_max_round_pd)
STRONG_ALIAS(_mm512_maskz_max_epi16_sve512, _mm512_maskz_max_epi16)
STRONG_ALIAS(_mm512_maskz_max_epi32_sve512, _mm512_maskz_max_epi32)
STRONG_ALIAS(_mm512_maskz_max_epi64_sve512, _mm512_maskz_max_epi64)
STRONG_ALIAS(_mm512_maskz_max_epi8_sve512, _mm512_maskz_max_epi8)
STRONG_ALIAS(_mm512_maskz_max_epu16_sve512, _mm512_maskz_max_epu16)
STRONG_ALIAS(_mm512_maskz_max_epu32_sve512, _mm512_maskz_max_epu32)
STRONG_ALIAS(_mm512_maskz_max_epu64_sve512, _mm512_maskz_max_epu64)
STRONG_ALIAS(_mm512_maskz_max_epu8_sve512, _mm512_maskz_max_epu8)
STRONG_ALIAS(_mm512_maskz_max_pd_sve512, _mm512_maskz_max_pd)
STRONG_ALIAS(_mm512_maskz_max_ps_sve512, _mm512_maskz_max_ps)
STRONG_ALIAS(_mm512_maskz_max_round_ps_sve512, _mm512_maskz_max_round_ps)
STRONG_ALIAS(_mm512_maskz_max_round_pd_sve512, _mm512_maskz_max_round_pd)
STRONG_ALIAS(_mm512_min_epi16_sve512, _mm512_min_epi16)
STRONG_ALIAS(_mm512_min_epi32_sve512, _mm512_min_epi32)
STRONG_ALIAS(_mm512_min_epi64_sve512, _mm512_min_epi64)
STRONG_ALIAS(_mm512_min_epi8_sve512, _mm512_min_epi8)
STRONG_ALIAS(_mm512_min_epu16_sve512, _mm512_min_epu16)
STRONG_ALIAS(_mm512_min_epu32_sve512, _mm512_min_epu32)
STRONG_ALIAS(_mm512_min_epu64_sve512, _mm512_min_epu64)
STRONG_ALIAS(_mm512_min_epu8_sve512, _mm512_min_epu8)
STRONG_ALIAS(_mm512_min_round_pd_sve512, _mm512_min_round_pd)
STRONG_ALIAS(_mm512_min_round_ps_sve512, _mm512_min_round_ps)
STRONG_ALIAS(_mm512_min_pd_sve512, _mm512_min_pd)
STRONG_ALIAS(_mm512_min_ps_sve512, _mm512_min_ps)
STRONG_ALIAS(_mm512_min_ph_sve512, _mm512_min_ph)
STRONG_ALIAS(_mm512_min_round_ph_sve512, _mm512_min_round_ph)
STRONG_ALIAS(_mm512_mask_min_epi16_sve512, _mm512_mask_min_epi16)
STRONG_ALIAS(_mm512_mask_min_epi32_sve512, _mm512_mask_min_epi32)
STRONG_ALIAS(_mm512_mask_min_epi64_sve512, _mm512_mask_min_epi64)
STRONG_ALIAS(_mm512_mask_min_epi8_sve512, _mm512_mask_min_epi8)
STRONG_ALIAS(_mm512_mask_min_epu16_sve512, _mm512_mask_min_epu16)
STRONG_ALIAS(_mm512_mask_min_epu32_sve512, _mm512_mask_min_epu32)
STRONG_ALIAS(_mm512_mask_min_epu64_sve512, _mm512_mask_min_epu64)
STRONG_ALIAS(_mm512_mask_min_epu8_sve512, _mm512_mask_min_epu8)
STRONG_ALIAS(_mm512_mask_min_pd_sve512, _mm512_mask_min_pd)
STRONG_ALIAS(_mm512_mask_min_ps_sve512, _mm512_mask_min_ps)
STRONG_ALIAS(_mm512_mask_min_round_ps_sve512, _mm512_mask_min_round_ps)
STRONG_ALIAS(_mm512_mask_min_round_pd_sve512, _mm512_mask_min_round_pd)
STRONG_ALIAS(_mm512_maskz_min_epi16_sve512, _mm512_maskz_min_epi16)
STRONG_ALIAS(_mm512_maskz_min_epi32_sve512, _mm512_maskz_min_epi32)
STRONG_ALIAS(_mm512_maskz_min_epi64_sve512, _mm512_maskz_min_epi64)
STRONG_ALIAS(_mm512_maskz_min_epi8_sve512, _mm512_maskz_min_epi8)
STRONG_ALIAS(_mm512_maskz_min_epu16_sve512, _mm512_maskz_min_epu16)
STRONG_ALIAS(_mm512_maskz_min_epu32_sve512, _mm512_maskz_min_epu32)
STRONG_ALIAS(_mm512_maskz_min_epu64_sve512, _mm512_maskz_min_epu64)
STRONG_ALIAS(_mm512_maskz_min_epu8_sve512, _mm512_maskz_min_epu8)
STRONG_ALIAS(_mm512_maskz_min_pd_sve512, _mm512_maskz_min_pd)
STRONG_ALIAS(_mm512_maskz_min_ps_sve512, _mm512_maskz_min_ps)
STRONG_ALIAS(_mm512_maskz_min_round_ps_sve512, _mm512_maskz_min_round_ps)
STRONG_ALIAS(_mm512_maskz_min_round_pd_sve512, _mm512_maskz_min_round_pd)
STRONG_ALIAS(_mm512_mask_mov_epi8_sve512, _mm512_mask_mov_epi8)
STRONG_ALIAS(_mm512_mask_mov_epi16_sve512, _mm512_mask_mov_epi16)
STRONG_ALIAS(_mm512_mask_mov_epi32_sve512, _mm512_mask_mov_epi32)
STRONG_ALIAS(_mm512_mask_mov_epi64_sve512, _mm512_mask_mov_epi64)
STRONG_ALIAS(_mm512_mask_mov_ps_sve512, _mm512_mask_mov_ps)
STRONG_ALIAS(_mm512_mask_mov_pd_sve512, _mm512_mask_mov_pd)
STRONG_ALIAS(_mm512_maskz_mov_epi8_sve512, _mm512_maskz_mov_epi8)
STRONG_ALIAS(_mm512_maskz_mov_epi16_sve512, _mm512_maskz_mov_epi16)
STRONG_ALIAS(_mm512_maskz_mov_epi32_sve512, _mm512_maskz_mov_epi32)
STRONG_ALIAS(_mm512_maskz_mov_epi64_sve512, _mm512_maskz_mov_epi64)
STRONG_ALIAS(_mm512_maskz_mov_ps_sve512, _mm512_maskz_mov_ps)
STRONG_ALIAS(_mm512_maskz_mov_pd_sve512, _mm512_maskz_mov_pd)
STRONG_ALIAS(_mm512_movedup_pd_sve512, _mm512_movedup_pd)
STRONG_ALIAS(_mm512_movehdup_ps_sve512, _mm512_movehdup_ps)
STRONG_ALIAS(_mm512_moveldup_ps_sve512, _mm512_moveldup_ps)
STRONG_ALIAS(_mm512_mul_epi32_sve512, _mm512_mul_epi32)
STRONG_ALIAS(_mm512_mul_epu32_sve512, _mm512_mul_epu32)
STRONG_ALIAS(_mm512_mul_pd_sve512, _mm512_mul_pd)
STRONG_ALIAS(_mm512_mul_ps_sve512, _mm512_mul_ps)
STRONG_ALIAS(_mm512_mul_pch_sve512, _mm512_mul_pch)
STRONG_ALIAS(_mm512_mul_ph_sve512, _mm512_mul_ph)
STRONG_ALIAS(_mm512_mulhi_epi16_sve512, _mm512_mulhi_epi16)
STRONG_ALIAS(_mm512_mulhi_epu16_sve512, _mm512_mulhi_epu16)
STRONG_ALIAS(_mm512_mullo_epi16_sve512, _mm512_mullo_epi16)
STRONG_ALIAS(_mm512_mullo_epi32_sve512, _mm512_mullo_epi32)
STRONG_ALIAS(_mm512_mullo_epi64_sve512, _mm512_mullo_epi64)
STRONG_ALIAS(_mm512_mullox_epi64_sve512, _mm512_mullox_epi64)
STRONG_ALIAS(_mm512_mulhrs_epi16_sve512, _mm512_mulhrs_epi16)
STRONG_ALIAS(_mm512_mul_round_pd_sve512, _mm512_mul_round_pd)
STRONG_ALIAS(_mm512_mul_round_ps_sve512, _mm512_mul_round_ps)
STRONG_ALIAS(_mm512_mul_round_pch_sve512, _mm512_mul_round_pch)
STRONG_ALIAS(_mm512_mul_round_ph_sve512, _mm512_mul_round_ph)
STRONG_ALIAS(_mm512_or_epi32_sve512, _mm512_or_epi32)
STRONG_ALIAS(_mm512_or_epi64_sve512, _mm512_or_epi64)
STRONG_ALIAS(_mm512_or_si512_sve512, _mm512_or_si512)
STRONG_ALIAS(_mm512_or_pd_sve512, _mm512_or_pd)
STRONG_ALIAS(_mm512_or_ps_sve512, _mm512_or_ps)
STRONG_ALIAS(_mm512_permute_pd_sve512, _mm512_permute_pd)
STRONG_ALIAS(_mm512_permutevar_epi32_sve512, _mm512_permutevar_epi32)
STRONG_ALIAS(_mm512_permutex2var_epi8_sve512, _mm512_permutex2var_epi8)
STRONG_ALIAS(_mm512_permutex2var_epi16_sve512, _mm512_permutex2var_epi16)
STRONG_ALIAS(_mm512_permutex2var_epi32_sve512, _mm512_permutex2var_epi32)
STRONG_ALIAS(_mm512_permutex2var_epi64_sve512, _mm512_permutex2var_epi64)
STRONG_ALIAS(_mm512_permutex2var_pd_sve512, _mm512_permutex2var_pd)
STRONG_ALIAS(_mm512_permutex2var_ps_sve512, _mm512_permutex2var_ps)
STRONG_ALIAS(_mm512_permutex2var_ph_sve512, _mm512_permutex2var_ph)
STRONG_ALIAS(_mm512_mask_permutex2var_epi8_sve512, _mm512_mask_permutex2var_epi8)
STRONG_ALIAS(_mm512_mask_permutex2var_epi16_sve512, _mm512_mask_permutex2var_epi16)
STRONG_ALIAS(_mm512_mask_permutex2var_epi32_sve512, _mm512_mask_permutex2var_epi32)
STRONG_ALIAS(_mm512_mask_permutex2var_epi64_sve512, _mm512_mask_permutex2var_epi64)
STRONG_ALIAS(_mm512_mask_permutex2var_pd_sve512, _mm512_mask_permutex2var_pd)
STRONG_ALIAS(_mm512_mask_permutex2var_ps_sve512, _mm512_mask_permutex2var_ps)
STRONG_ALIAS(_mm512_maskz_permutex2var_epi8_sve512, _mm512_maskz_permutex2var_epi8)
STRONG_ALIAS(_mm512_maskz_permutex2var_epi16_sve512, _mm512_maskz_permutex2var_epi16)
STRONG_ALIAS(_mm512_maskz_permutex2var_epi32_sve512, _mm512_maskz_permutex2var_epi32)
STRONG_ALIAS(_mm512_maskz_permutex2var_epi64_sve512, _mm512_maskz_permutex2var_epi64)
STRONG_ALIAS(_mm512_maskz_permutex2var_pd_sve512, _mm512_maskz_permutex2var_pd)
STRONG_ALIAS(_mm512_maskz_permutex2var_ps_sve512, _mm512_maskz_permutex2var_ps)
STRONG_ALIAS(_mm512_mask2_permutex2var_epi8_sve512, _mm512_mask2_permutex2var_epi8)
STRONG_ALIAS(_mm512_mask2_permutex2var_epi16_sve512, _mm512_mask2_permutex2var_epi16)
STRONG_ALIAS(_mm512_mask2_permutex2var_epi32_sve512, _mm512_mask2_permutex2var_epi32)
STRONG_ALIAS(_mm512_mask2_permutex2var_epi64_sve512, _mm512_mask2_permutex2var_epi64)
STRONG_ALIAS(_mm512_mask2_permutex2var_pd_sve512, _mm512_mask2_permutex2var_pd)
STRONG_ALIAS(_mm512_mask2_permutex2var_ps_sve512, _mm512_mask2_permutex2var_ps)
STRONG_ALIAS(_mm512_permutexvar_epi16_sve512, _mm512_permutexvar_epi16)
STRONG_ALIAS(_mm512_permutexvar_epi8_sve512, _mm512_permutexvar_epi8)
STRONG_ALIAS(_mm512_permutexvar_epi32_sve512, _mm512_permutexvar_epi32)
STRONG_ALIAS(_mm512_permutexvar_epi64_sve512, _mm512_permutexvar_epi64)
STRONG_ALIAS(_mm512_permutexvar_pd_sve512, _mm512_permutexvar_pd)
STRONG_ALIAS(_mm512_permutexvar_ps_sve512, _mm512_permutexvar_ps)
STRONG_ALIAS(_mm512_permutexvar_ph_sve512, _mm512_permutexvar_ph)
STRONG_ALIAS(_mm512_mask_permutexvar_epi8_sve512, _mm512_mask_permutexvar_epi8)
STRONG_ALIAS(_mm512_mask_permutexvar_epi16_sve512, _mm512_mask_permutexvar_epi16)
STRONG_ALIAS(_mm512_mask_permutexvar_epi32_sve512, _mm512_mask_permutexvar_epi32)
STRONG_ALIAS(_mm512_mask_permutexvar_epi64_sve512, _mm512_mask_permutexvar_epi64)
STRONG_ALIAS(_mm512_mask_permutexvar_pd_sve512, _mm512_mask_permutexvar_pd)
STRONG_ALIAS(_mm512_mask_permutexvar_ps_sve512, _mm512_mask_permutexvar_ps)
STRONG_ALIAS(_mm512_popcnt_epi16_sve512, _mm512_popcnt_epi16)
STRONG_ALIAS(_mm512_popcnt_epi32_sve512, _mm512_popcnt_epi32)
STRONG_ALIAS(_mm512_popcnt_epi64_sve512, _mm512_popcnt_epi64)
STRONG_ALIAS(_mm512_popcnt_epi8_sve512, _mm512_popcnt_epi8)
STRONG_ALIAS(_mm512_rcp_ph_sve512, _mm512_rcp_ph)
STRONG_ALIAS(_mm512_rcp14_pd_sve512, _mm512_rcp14_pd)
STRONG_ALIAS(_mm512_recip_pd_sve512, _mm512_recip_pd)
STRONG_ALIAS(_mm512_recip_ps_sve512, _mm512_recip_ps)
STRONG_ALIAS(_mm512_mask_recip_pd_sve512, _mm512_mask_recip_pd)
STRONG_ALIAS(_mm512_mask_recip_ps_sve512, _mm512_mask_recip_ps)
STRONG_ALIAS(_mm512_reduce_add_epi32_sve512, _mm512_reduce_add_epi32)
STRONG_ALIAS(_mm512_reduce_add_epi64_sve512, _mm512_reduce_add_epi64)
STRONG_ALIAS(_mm512_reduce_add_pd_sve512, _mm512_reduce_add_pd)
STRONG_ALIAS(_mm512_reduce_add_ps_sve512, _mm512_reduce_add_ps)
STRONG_ALIAS(_mm512_reduce_add_ph_sve512, _mm512_reduce_add_ph)
STRONG_ALIAS(_mm512_reduce_max_epi32_sve512, _mm512_reduce_max_epi32)
STRONG_ALIAS(_mm512_reduce_max_epi64_sve512, _mm512_reduce_max_epi64)
STRONG_ALIAS(_mm512_reduce_max_epu32_sve512, _mm512_reduce_max_epu32)
STRONG_ALIAS(_mm512_reduce_max_epu64_sve512, _mm512_reduce_max_epu64)
STRONG_ALIAS(_mm512_reduce_max_ps_sve512, _mm512_reduce_max_ps)
STRONG_ALIAS(_mm512_reduce_max_pd_sve512, _mm512_reduce_max_pd)
STRONG_ALIAS(_mm512_reduce_max_ph_sve512, _mm512_reduce_max_ph)
STRONG_ALIAS(_mm512_reduce_min_epi32_sve512, _mm512_reduce_min_epi32)
STRONG_ALIAS(_mm512_reduce_min_epi64_sve512, _mm512_reduce_min_epi64)
STRONG_ALIAS(_mm512_reduce_min_epu32_sve512, _mm512_reduce_min_epu32)
STRONG_ALIAS(_mm512_reduce_min_epu64_sve512, _mm512_reduce_min_epu64)
STRONG_ALIAS(_mm512_reduce_min_ph_sve512, _mm512_reduce_min_ph)
STRONG_ALIAS(_mm512_reduce_mul_ph_sve512, _mm512_reduce_mul_ph)
STRONG_ALIAS(_mm512_reduce_or_epi32_sve512, _mm512_reduce_or_epi32)
STRONG_ALIAS(_mm512_reduce_or_epi64_sve512, _mm512_reduce_or_epi64)
STRONG_ALIAS(_mm512_reduce_ph_sve512, _mm512_reduce_ph)
STRONG_ALIAS(_mm512_reduce_round_ph_sve512, _mm512_reduce_round_ph)
STRONG_ALIAS(_mm512_rol_epi32_sve512, _mm512_rol_epi32)
STRONG_ALIAS(_mm512_rol_epi64_sve512, _mm512_rol_epi64)
STRONG_ALIAS(_mm512_rolv_epi32_sve512, _mm512_rolv_epi32)
STRONG_ALIAS(_mm512_rolv_epi64_sve512, _mm512_rolv_epi64)
STRONG_ALIAS(_mm512_ror_epi32_sve512, _mm512_ror_epi32)
STRONG_ALIAS(_mm512_ror_epi64_sve512, _mm512_ror_epi64)
STRONG_ALIAS(_mm512_rorv_epi32_sve512, _mm512_rorv_epi32)
STRONG_ALIAS(_mm512_rorv_epi64_sve512, _mm512_rorv_epi64)
STRONG_ALIAS(_mm512_roundscale_ph_sve512, _mm512_roundscale_ph)
STRONG_ALIAS(_mm512_roundscale_round_ph_sve512, _mm512_roundscale_round_ph)
STRONG_ALIAS(_mm512_rsqrt_ph_sve512, _mm512_rsqrt_ph)
STRONG_ALIAS(_mm512_scalef_ph_sve512, _mm512_scalef_ph)
STRONG_ALIAS(_mm512_scalef_round_ph_sve512, _mm512_scalef_round_ph)
STRONG_ALIAS(_mm512_set1_epi8_sve512, _mm512_set1_epi8)
STRONG_ALIAS(_mm512_set1_epi16_sve512, _mm512_set1_epi16)
STRONG_ALIAS(_mm512_set1_epi32_sve512, _mm512_set1_epi32)
STRONG_ALIAS(_mm512_set1_epi64_sve512, _mm512_set1_epi64)
STRONG_ALIAS(_mm512_set1_ps_sve512, _mm512_set1_ps)
STRONG_ALIAS(_mm512_set1_pd_sve512, _mm512_set1_pd)
STRONG_ALIAS(_mm512_set1_pch_sve512, _mm512_set1_pch)
STRONG_ALIAS(_mm512_set1_ph_sve512, _mm512_set1_ph)
STRONG_ALIAS(_mm512_set_ph_sve512, _mm512_set_ph)
STRONG_ALIAS(_mm512_setr_ph_sve512, _mm512_setr_ph)
STRONG_ALIAS(_mm512_setzero_sve512, _mm512_setzero)
STRONG_ALIAS(_mm512_setzero_epi32_sve512, _mm512_setzero_epi32)
STRONG_ALIAS(_mm512_setzero_ps_sve512, _mm512_setzero_ps)
STRONG_ALIAS(_mm512_setzero_pd_sve512, _mm512_setzero_pd)
STRONG_ALIAS(_mm512_setzero_ph_sve512, _mm512_setzero_ph)
STRONG_ALIAS(_mm512_shldi_epi16_sve512, _mm512_shldi_epi16)
STRONG_ALIAS(_mm512_shldi_epi32_sve512, _mm512_shldi_epi32)
STRONG_ALIAS(_mm512_shldi_epi64_sve512, _mm512_shldi_epi64)
STRONG_ALIAS(_mm512_shldv_epi16_sve512, _mm512_shldv_epi16)
STRONG_ALIAS(_mm512_shldv_epi32_sve512, _mm512_shldv_epi32)
STRONG_ALIAS(_mm512_shldv_epi64_sve512, _mm512_shldv_epi64)
STRONG_ALIAS(_mm512_shrdi_epi16_sve512, _mm512_shrdi_epi16)
STRONG_ALIAS(_mm512_shrdi_epi32_sve512, _mm512_shrdi_epi32)
STRONG_ALIAS(_mm512_shrdi_epi64_sve512, _mm512_shrdi_epi64)
STRONG_ALIAS(_mm512_shrdv_epi16_sve512, _mm512_shrdv_epi16)
STRONG_ALIAS(_mm512_shrdv_epi32_sve512, _mm512_shrdv_epi32)
STRONG_ALIAS(_mm512_shrdv_epi64_sve512, _mm512_shrdv_epi64)
STRONG_ALIAS(_mm512_mask_shuffle_f32x4_sve512, _mm512_mask_shuffle_f32x4)
STRONG_ALIAS(_mm512_sll_epi16_sve512, _mm512_sll_epi16)
STRONG_ALIAS(_mm512_sll_epi32_sve512, _mm512_sll_epi32)
STRONG_ALIAS(_mm512_sll_epi64_sve512, _mm512_sll_epi64)
STRONG_ALIAS(_mm512_mask_sll_epi16_sve512, _mm512_mask_sll_epi16)
STRONG_ALIAS(_mm512_mask_sll_epi32_sve512, _mm512_mask_sll_epi32)
STRONG_ALIAS(_mm512_mask_sll_epi64_sve512, _mm512_mask_sll_epi64)
STRONG_ALIAS(_mm512_maskz_sll_epi16_sve512, _mm512_maskz_sll_epi16)
STRONG_ALIAS(_mm512_maskz_sll_epi32_sve512, _mm512_maskz_sll_epi32)
STRONG_ALIAS(_mm512_maskz_sll_epi64_sve512, _mm512_maskz_sll_epi64)
STRONG_ALIAS(_mm512_sllv_epi16_sve512, _mm512_sllv_epi16)
STRONG_ALIAS(_mm512_sllv_epi32_sve512, _mm512_sllv_epi32)
STRONG_ALIAS(_mm512_sllv_epi64_sve512, _mm512_sllv_epi64)
STRONG_ALIAS(_mm512_mask_sllv_epi16_sve512, _mm512_mask_sllv_epi16)
STRONG_ALIAS(_mm512_mask_sllv_epi32_sve512, _mm512_mask_sllv_epi32)
STRONG_ALIAS(_mm512_mask_sllv_epi64_sve512, _mm512_mask_sllv_epi64)
STRONG_ALIAS(_mm512_maskz_sllv_epi16_sve512, _mm512_maskz_sllv_epi16)
STRONG_ALIAS(_mm512_maskz_sllv_epi32_sve512, _mm512_maskz_sllv_epi32)
STRONG_ALIAS(_mm512_maskz_sllv_epi64_sve512, _mm512_maskz_sllv_epi64)
STRONG_ALIAS(_mm512_slli_epi16_sve512, _mm512_slli_epi16)
STRONG_ALIAS(_mm512_slli_epi32_sve512, _mm512_slli_epi32)
STRONG_ALIAS(_mm512_slli_epi64_sve512, _mm512_slli_epi64)
STRONG_ALIAS(_mm512_mask_slli_epi16_sve512, _mm512_mask_slli_epi16)
STRONG_ALIAS(_mm512_mask_slli_epi32_sve512, _mm512_mask_slli_epi32)
STRONG_ALIAS(_mm512_mask_slli_epi64_sve512, _mm512_mask_slli_epi64)
STRONG_ALIAS(_mm512_maskz_slli_epi16_sve512, _mm512_maskz_slli_epi16)
STRONG_ALIAS(_mm512_maskz_slli_epi32_sve512, _mm512_maskz_slli_epi32)
STRONG_ALIAS(_mm512_maskz_slli_epi64_sve512, _mm512_maskz_slli_epi64)
STRONG_ALIAS(_mm512_srlv_epi16_sve512, _mm512_srlv_epi16)
STRONG_ALIAS(_mm512_srlv_epi32_sve512, _mm512_srlv_epi32)
STRONG_ALIAS(_mm512_srlv_epi64_sve512, _mm512_srlv_epi64)
STRONG_ALIAS(_mm512_mask_srlv_epi16_sve512, _mm512_mask_srlv_epi16)
STRONG_ALIAS(_mm512_mask_srlv_epi32_sve512, _mm512_mask_srlv_epi32)
STRONG_ALIAS(_mm512_mask_srlv_epi64_sve512, _mm512_mask_srlv_epi64)
STRONG_ALIAS(_mm512_maskz_srlv_epi16_sve512, _mm512_maskz_srlv_epi16)
STRONG_ALIAS(_mm512_maskz_srlv_epi32_sve512, _mm512_maskz_srlv_epi32)
STRONG_ALIAS(_mm512_maskz_srlv_epi64_sve512, _mm512_maskz_srlv_epi64)
STRONG_ALIAS(_mm512_srli_epi16_sve512, _mm512_srli_epi16)
STRONG_ALIAS(_mm512_srli_epi32_sve512, _mm512_srli_epi32)
STRONG_ALIAS(_mm512_srli_epi64_sve512, _mm512_srli_epi64)
STRONG_ALIAS(_mm512_mask_srli_epi16_sve512, _mm512_mask_srli_epi16)
STRONG_ALIAS(_mm512_mask_srli_epi32_sve512, _mm512_mask_srli_epi32)
STRONG_ALIAS(_mm512_mask_srli_epi64_sve512, _mm512_mask_srli_epi64)
STRONG_ALIAS(_mm512_maskz_srli_epi16_sve512, _mm512_maskz_srli_epi16)
STRONG_ALIAS(_mm512_maskz_srli_epi32_sve512, _mm512_maskz_srli_epi32)
STRONG_ALIAS(_mm512_maskz_srli_epi64_sve512, _mm512_maskz_srli_epi64)
STRONG_ALIAS(_mm512_sra_epi16_sve512, _mm512_sra_epi16)
STRONG_ALIAS(_mm512_sra_epi32_sve512, _mm512_sra_epi32)
STRONG_ALIAS(_mm512_sra_epi64_sve512, _mm512_sra_epi64)
STRONG_ALIAS(_mm512_mask_sra_epi16_sve512, _mm512_mask_sra_epi16)
STRONG_ALIAS(_mm512_mask_sra_epi32_sve512, _mm512_mask_sra_epi32)
STRONG_ALIAS(_mm512_mask_sra_epi64_sve512, _mm512_mask_sra_epi64)
STRONG_ALIAS(_mm512_maskz_sra_epi16_sve512, _mm512_maskz_sra_epi16)
STRONG_ALIAS(_mm512_maskz_sra_epi32_sve512, _mm512_maskz_sra_epi32)
STRONG_ALIAS(_mm512_maskz_sra_epi64_sve512, _mm512_maskz_sra_epi64)
STRONG_ALIAS(_mm512_srai_epi16_sve512, _mm512_srai_epi16)
STRONG_ALIAS(_mm512_srai_epi32_sve512, _mm512_srai_epi32)
STRONG_ALIAS(_mm512_srai_epi64_sve512, _mm512_srai_epi64)
STRONG_ALIAS(_mm512_mask_srai_epi16_sve512, _mm512_mask_srai_epi16)
STRONG_ALIAS(_mm512_mask_srai_epi32_sve512, _mm512_mask_srai_epi32)
STRONG_ALIAS(_mm512_mask_srai_epi64_sve512, _mm512_mask_srai_epi64)
STRONG_ALIAS(_mm512_maskz_srai_epi16_sve512, _mm512_maskz_srai_epi16)
STRONG_ALIAS(_mm512_maskz_srai_epi32_sve512, _mm512_maskz_srai_epi32)
STRONG_ALIAS(_mm512_maskz_srai_epi64_sve512, _mm512_maskz_srai_epi64)
STRONG_ALIAS(_mm512_srav_epi16_sve512, _mm512_srav_epi16)
STRONG_ALIAS(_mm512_srav_epi32_sve512, _mm512_srav_epi32)
STRONG_ALIAS(_mm512_srav_epi64_sve512, _mm512_srav_epi64)
STRONG_ALIAS(_mm512_mask_srav_epi16_sve512, _mm512_mask_srav_epi16)
STRONG_ALIAS(_mm512_mask_srav_epi32_sve512, _mm512_mask_srav_epi32)
STRONG_ALIAS(_mm512_mask_srav_epi64_sve512, _mm512_mask_srav_epi64)
STRONG_ALIAS(_mm512_maskz_srav_epi16_sve512, _mm512_maskz_srav_epi16)
STRONG_ALIAS(_mm512_maskz_srav_epi32_sve512, _mm512_maskz_srav_epi32)
STRONG_ALIAS(_mm512_maskz_srav_epi64_sve512, _mm512_maskz_srav_epi64)
STRONG_ALIAS(_mm512_srl_epi16_sve512, _mm512_srl_epi16)
STRONG_ALIAS(_mm512_srl_epi32_sve512, _mm512_srl_epi32)
STRONG_ALIAS(_mm512_srl_epi64_sve512, _mm512_srl_epi64)
STRONG_ALIAS(_mm512_mask_srl_epi16_sve512, _mm512_mask_srl_epi16)
STRONG_ALIAS(_mm512_mask_srl_epi32_sve512, _mm512_mask_srl_epi32)
STRONG_ALIAS(_mm512_mask_srl_epi64_sve512, _mm512_mask_srl_epi64)
STRONG_ALIAS(_mm512_maskz_srl_epi16_sve512, _mm512_maskz_srl_epi16)
STRONG_ALIAS(_mm512_maskz_srl_epi32_sve512, _mm512_maskz_srl_epi32)
STRONG_ALIAS(_mm512_maskz_srl_epi64_sve512, _mm512_maskz_srl_epi64)
STRONG_ALIAS(_mm512_sqrt_ps_sve512, _mm512_sqrt_ps)
STRONG_ALIAS(_mm512_sqrt_pd_sve512, _mm512_sqrt_pd)
STRONG_ALIAS(_mm512_sqrt_ph_sve512, _mm512_sqrt_ph)
STRONG_ALIAS(_mm512_sqrt_round_ps_sve512, _mm512_sqrt_round_ps)
STRONG_ALIAS(_mm512_sqrt_round_pd_sve512, _mm512_sqrt_round_pd)
STRONG_ALIAS(_mm512_sqrt_round_ph_sve512, _mm512_sqrt_round_ph)
STRONG_ALIAS(_mm512_store_epi32_sve512, _mm512_store_epi32)
STRONG_ALIAS(_mm512_store_epi64_sve512, _mm512_store_epi64)
STRONG_ALIAS(_mm512_store_si512_sve512, _mm512_store_si512)
STRONG_ALIAS(_mm512_store_pd_sve512, _mm512_store_pd)
STRONG_ALIAS(_mm512_store_ps_sve512, _mm512_store_ps)
STRONG_ALIAS(_mm512_store_ph_sve512, _mm512_store_ph)
STRONG_ALIAS(_mm512_storeu_ph_sve512, _mm512_storeu_ph)
STRONG_ALIAS(_mm512_storeu_epi16_sve512, _mm512_storeu_epi16)
STRONG_ALIAS(_mm512_storeu_epi32_sve512, _mm512_storeu_epi32)
STRONG_ALIAS(_mm512_storeu_epi64_sve512, _mm512_storeu_epi64)
STRONG_ALIAS(_mm512_storeu_epi8_sve512, _mm512_storeu_epi8)
STRONG_ALIAS(_mm512_storeu_pd_sve512, _mm512_storeu_pd)
STRONG_ALIAS(_mm512_storeu_ps_sve512, _mm512_storeu_ps)
STRONG_ALIAS(_mm512_storeu_si512_sve512, _mm512_storeu_si512)
STRONG_ALIAS(_mm512_stream_pd_sve512, _mm512_stream_pd)
STRONG_ALIAS(_mm512_stream_ps_sve512, _mm512_stream_ps)
STRONG_ALIAS(_mm512_stream_si512_sve512, _mm512_stream_si512)
STRONG_ALIAS(_mm512_sub_epi8_sve512, _mm512_sub_epi8)
STRONG_ALIAS(_mm512_sub_epi16_sve512, _mm512_sub_epi16)
STRONG_ALIAS(_mm512_sub_epi32_sve512, _mm512_sub_epi32)
STRONG_ALIAS(_mm512_sub_epi64_sve512, _mm512_sub_epi64)
STRONG_ALIAS(_mm512_sub_ps_sve512, _mm512_sub_ps)
STRONG_ALIAS(_mm512_sub_pd_sve512, _mm512_sub_pd)
STRONG_ALIAS(_mm512_sub_ph_sve512, _mm512_sub_ph)
STRONG_ALIAS(_mm512_sub_round_ps_sve512, _mm512_sub_round_ps)
STRONG_ALIAS(_mm512_sub_round_pd_sve512, _mm512_sub_round_pd)
STRONG_ALIAS(_mm512_sub_round_ph_sve512, _mm512_sub_round_ph)
STRONG_ALIAS(_mm512_mask_sub_epi8_sve512, _mm512_mask_sub_epi8)
STRONG_ALIAS(_mm512_mask_sub_epi16_sve512, _mm512_mask_sub_epi16)
STRONG_ALIAS(_mm512_mask_sub_epi32_sve512, _mm512_mask_sub_epi32)
STRONG_ALIAS(_mm512_mask_sub_epi64_sve512, _mm512_mask_sub_epi64)
STRONG_ALIAS(_mm512_mask_sub_ps_sve512, _mm512_mask_sub_ps)
STRONG_ALIAS(_mm512_mask_sub_pd_sve512, _mm512_mask_sub_pd)
STRONG_ALIAS(_mm512_mask_sub_round_ps_sve512, _mm512_mask_sub_round_ps)
STRONG_ALIAS(_mm512_mask_sub_round_pd_sve512, _mm512_mask_sub_round_pd)
STRONG_ALIAS(_mm512_maskz_sub_epi8_sve512, _mm512_maskz_sub_epi8)
STRONG_ALIAS(_mm512_maskz_sub_epi16_sve512, _mm512_maskz_sub_epi16)
STRONG_ALIAS(_mm512_maskz_sub_epi32_sve512, _mm512_maskz_sub_epi32)
STRONG_ALIAS(_mm512_maskz_sub_epi64_sve512, _mm512_maskz_sub_epi64)
STRONG_ALIAS(_mm512_maskz_sub_ps_sve512, _mm512_maskz_sub_ps)
STRONG_ALIAS(_mm512_maskz_sub_pd_sve512, _mm512_maskz_sub_pd)
STRONG_ALIAS(_mm512_maskz_sub_round_ps_sve512, _mm512_maskz_sub_round_ps)
STRONG_ALIAS(_mm512_maskz_sub_round_pd_sve512, _mm512_maskz_sub_round_pd)
STRONG_ALIAS(_mm512_subs_epi16_sve512, _mm512_subs_epi16)
STRONG_ALIAS(_mm512_subs_epi8_sve512, _mm512_subs_epi8)
STRONG_ALIAS(_mm512_subs_epu16_sve512, _mm512_subs_epu16)
STRONG_ALIAS(_mm512_subs_epu8_sve512, _mm512_subs_epu8)
STRONG_ALIAS(_mm512_mask_subs_epi16_sve512, _mm512_mask_subs_epi16)
STRONG_ALIAS(_mm512_mask_subs_epi8_sve512, _mm512_mask_subs_epi8)
STRONG_ALIAS(_mm512_mask_subs_epu16_sve512, _mm512_mask_subs_epu16)
STRONG_ALIAS(_mm512_mask_subs_epu8_sve512, _mm512_mask_subs_epu8)
STRONG_ALIAS(_mm512_maskz_subs_epi16_sve512, _mm512_maskz_subs_epi16)
STRONG_ALIAS(_mm512_maskz_subs_epi8_sve512, _mm512_maskz_subs_epi8)
STRONG_ALIAS(_mm512_maskz_subs_epu16_sve512, _mm512_maskz_subs_epu16)
STRONG_ALIAS(_mm512_maskz_subs_epu8_sve512, _mm512_maskz_subs_epu8)
STRONG_ALIAS(_mm512_test_epi8_mask_sve512, _mm512_test_epi8_mask)
STRONG_ALIAS(_mm512_test_epi16_mask_sve512, _mm512_test_epi16_mask)
STRONG_ALIAS(_mm512_test_epi32_mask_sve512, _mm512_test_epi32_mask)
STRONG_ALIAS(_mm512_test_epi64_mask_sve512, _mm512_test_epi64_mask)
STRONG_ALIAS(_mm512_mask_test_epi8_mask_sve512, _mm512_mask_test_epi8_mask)
STRONG_ALIAS(_mm512_mask_test_epi16_mask_sve512, _mm512_mask_test_epi16_mask)
STRONG_ALIAS(_mm512_mask_test_epi32_mask_sve512, _mm512_mask_test_epi32_mask)
STRONG_ALIAS(_mm512_mask_test_epi64_mask_sve512, _mm512_mask_test_epi64_mask)
STRONG_ALIAS(_mm512_testn_epi8_mask_sve512, _mm512_testn_epi8_mask)
STRONG_ALIAS(_mm512_testn_epi16_mask_sve512, _mm512_testn_epi16_mask)
STRONG_ALIAS(_mm512_testn_epi32_mask_sve512, _mm512_testn_epi32_mask)
STRONG_ALIAS(_mm512_testn_epi64_mask_sve512, _mm512_testn_epi64_mask)
STRONG_ALIAS(_mm512_mask_testn_epi8_mask_sve512, _mm512_mask_testn_epi8_mask)
STRONG_ALIAS(_mm512_mask_testn_epi16_mask_sve512, _mm512_mask_testn_epi16_mask)
STRONG_ALIAS(_mm512_mask_testn_epi32_mask_sve512, _mm512_mask_testn_epi32_mask)
STRONG_ALIAS(_mm512_mask_testn_epi64_mask_sve512, _mm512_mask_testn_epi64_mask)
STRONG_ALIAS(_mm512_undefined_ph_sve512, _mm512_undefined_ph)
STRONG_ALIAS(_mm512_unpackhi_epi8_sve512, _mm512_unpackhi_epi8)
STRONG_ALIAS(_mm512_unpackhi_epi16_sve512, _mm512_unpackhi_epi16)
STRONG_ALIAS(_mm512_unpackhi_epi32_sve512, _mm512_unpackhi_epi32)
STRONG_ALIAS(_mm512_unpackhi_epi64_sve512, _mm512_unpackhi_epi64)
STRONG_ALIAS(_mm512_unpackhi_pd_sve512, _mm512_unpackhi_pd)
STRONG_ALIAS(_mm512_unpackhi_ps_sve512, _mm512_unpackhi_ps)
STRONG_ALIAS(_mm512_mask_unpackhi_epi8_sve512, _mm512_mask_unpackhi_epi8)
STRONG_ALIAS(_mm512_mask_unpackhi_epi16_sve512, _mm512_mask_unpackhi_epi16)
STRONG_ALIAS(_mm512_mask_unpackhi_epi32_sve512, _mm512_mask_unpackhi_epi32)
STRONG_ALIAS(_mm512_mask_unpackhi_epi64_sve512, _mm512_mask_unpackhi_epi64)
STRONG_ALIAS(_mm512_mask_unpackhi_pd_sve512, _mm512_mask_unpackhi_pd)
STRONG_ALIAS(_mm512_mask_unpackhi_ps_sve512, _mm512_mask_unpackhi_ps)
STRONG_ALIAS(_mm512_maskz_unpackhi_epi8_sve512, _mm512_maskz_unpackhi_epi8)
STRONG_ALIAS(_mm512_maskz_unpackhi_epi16_sve512, _mm512_maskz_unpackhi_epi16)
STRONG_ALIAS(_mm512_maskz_unpackhi_epi32_sve512, _mm512_maskz_unpackhi_epi32)
STRONG_ALIAS(_mm512_maskz_unpackhi_epi64_sve512, _mm512_maskz_unpackhi_epi64)
STRONG_ALIAS(_mm512_maskz_unpackhi_pd_sve512, _mm512_maskz_unpackhi_pd)
STRONG_ALIAS(_mm512_maskz_unpackhi_ps_sve512, _mm512_maskz_unpackhi_ps)
STRONG_ALIAS(_mm512_unpacklo_epi8_sve512, _mm512_unpacklo_epi8)
STRONG_ALIAS(_mm512_unpacklo_epi16_sve512, _mm512_unpacklo_epi16)
STRONG_ALIAS(_mm512_unpacklo_epi32_sve512, _mm512_unpacklo_epi32)
STRONG_ALIAS(_mm512_unpacklo_epi64_sve512, _mm512_unpacklo_epi64)
STRONG_ALIAS(_mm512_unpacklo_pd_sve512, _mm512_unpacklo_pd)
STRONG_ALIAS(_mm512_unpacklo_ps_sve512, _mm512_unpacklo_ps)
STRONG_ALIAS(_mm512_mask_unpacklo_epi8_sve512, _mm512_mask_unpacklo_epi8)
STRONG_ALIAS(_mm512_mask_unpacklo_epi16_sve512, _mm512_mask_unpacklo_epi16)
STRONG_ALIAS(_mm512_mask_unpacklo_epi32_sve512, _mm512_mask_unpacklo_epi32)
STRONG_ALIAS(_mm512_mask_unpacklo_epi64_sve512, _mm512_mask_unpacklo_epi64)
STRONG_ALIAS(_mm512_mask_unpacklo_pd_sve512, _mm512_mask_unpacklo_pd)
STRONG_ALIAS(_mm512_mask_unpacklo_ps_sve512, _mm512_mask_unpacklo_ps)
STRONG_ALIAS(_mm512_maskz_unpacklo_epi8_sve512, _mm512_maskz_unpacklo_epi8)
STRONG_ALIAS(_mm512_maskz_unpacklo_epi16_sve512, _mm512_maskz_unpacklo_epi16)
STRONG_ALIAS(_mm512_maskz_unpacklo_epi32_sve512, _mm512_maskz_unpacklo_epi32)
STRONG_ALIAS(_mm512_maskz_unpacklo_epi64_sve512, _mm512_maskz_unpacklo_epi64)
STRONG_ALIAS(_mm512_maskz_unpacklo_pd_sve512, _mm512_maskz_unpacklo_pd)
STRONG_ALIAS(_mm512_maskz_unpacklo_ps_sve512, _mm512_maskz_unpacklo_ps)
STRONG_ALIAS(_mm512_zextpd128_pd512_sve512, _mm512_zextpd128_pd512)
STRONG_ALIAS(_mm512_zextpd256_pd512_sve512, _mm512_zextpd256_pd512)
STRONG_ALIAS(_mm512_zextps128_ps512_sve512, _mm512_zextps128_ps512)
STRONG_ALIAS(_mm512_zextps256_ps512_sve512, _mm512_zextps256_ps512)
STRONG_ALIAS(_mm512_zextph128_ph512_sve512, _mm512_zextph128_ph512)
STRONG_ALIAS(_mm512_zextph256_ph512_sve512, _mm512_zextph256_ph512)
STRONG_ALIAS(_mm512_zextsi128_si512_sve512, _mm512_zextsi128_si512)
STRONG_ALIAS(_mm512_zextsi256_si512_sve512, _mm512_zextsi256_si512)
#endif