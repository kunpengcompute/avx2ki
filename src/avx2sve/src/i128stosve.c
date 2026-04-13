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
#include "avx2sve_common.h"
#include "avx2kiinitcheck.h"

FUNC_HIDDEN __m128i _mm_dpbusd_epi32_sve(__m128i src, __m128i a, __m128i b)
{
    __m128i res;
    res.vect_s32 = vusdotq_s32(src.vect_s32, a.vect_u8, b.vect_s8);
    return res;
}

FUNC_HIDDEN __m128i _mm_dpbusds_epi32_sve(__m128i src, __m128i a, __m128i b)
{
    __m128i res;
    res.vect_s32 = vusdotq_s32(vdupq_n_s32(0), a.vect_u8, b.vect_s8);
    res.vect_s32 = vqaddq_s32(res.vect_s32, src.vect_s32);
    return res;
}

FUNC_HIDDEN __m128i _mm_lzcnt_epi64_sve(__m128i a)
{
    __m256i res, tmp;
    tmp.vect_i128[0] = a;
    res.svect_u64 = svclz_s64_z(svptrue_b64(), tmp.svect_s64);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128 _mm_scalef_ps_sve(__m128 a, __m128 b)
{
    __m256 res, tmpA, tmpB;
    tmpA.vect_f128[0] = a;
    tmpB.vect_f128[0] = b;
    res = _mm256_scalef_ps(tmpA, tmpB);
    return res.vect_f128[0];
}

FUNC_HIDDEN __m128d _mm_scalef_pd_sve(__m128d a, __m128d b)
{
    __m256d res, tmpA, tmpB;
    tmpA.vect_f128[0] = a;
    tmpB.vect_f128[0] = b;
    res = _mm256_scalef_pd(tmpA, tmpB);
    return res.vect_f128[0];
}

FUNC_HIDDEN __m128 _mm_scalef_ss_sve(__m128 a, __m128 b)
{
    __m256 res, tmpA, tmpB;
    __m256i tmp;
    tmpA.vect_f128[0] = a;
    tmpB.vect_f128[0] = b;
    tmpB = _mm256_round_ps(tmpB, _MM_FROUND_TO_NEG_INF);
    tmp.svect_s32 = svcvt_s32_x(svptrue_b32(), tmpB.svect_f32);
    res.svect_f32 = svscale_f32_x(svptrue_b32(), tmpA.svect_f32, tmp.svect_s32);
    res.float32x8_ptr[0] = scalef_adjust_ps(a.vect_f32[0], b.vect_f32[0], res.float32x8_ptr[0]);
    a.vect_f32[0] = res.float32x8_ptr[0];
    return a;
}

FUNC_HIDDEN __m128d _mm_scalef_sd_sve(__m128d a, __m128d b)
{
    __m256d res, tmpA, tmpB;
    __m256i tmp;
    tmpA.vect_f128[0] = a;
    tmpB.vect_f128[0] = b;
    tmpB = _mm256_round_pd(tmpB, _MM_FROUND_TO_NEG_INF);
    tmp.svect_s64 = svcvt_s64_x(svptrue_b64(), tmpB.svect_f64);
    res.svect_f64 = svscale_f64_x(svptrue_b64(), tmpA.svect_f64, tmp.svect_s64);
    res.float64x4_ptr[0] = scalef_adjust_pd(a.vect_f64[0], b.vect_f64[0], res.float64x4_ptr[0]);
    a.vect_f64[0] = res.float64x4_ptr[0];
    return a;
}

FUNC_HIDDEN __m128 _mm_scalef_round_ss_sve(__m128 a, __m128 b, int rounding)
{
    __m256 res, tmpA, tmpB;
    __m256i tmp;
    tmpA.vect_f128[0] = a;
    tmpB.vect_f128[0] = b;
    rounding = rounding & 0x7;
    uint32_t recVal = set_fpcr_rm(rounding);
    tmpB = _mm256_round_ps(tmpB, _MM_FROUND_TO_NEG_INF);
    tmp.svect_s32 = svcvt_s32_x(svptrue_b32(), tmpB.svect_f32);
    res.svect_f32 = svscale_f32_x(svptrue_b32(), tmpA.svect_f32, tmp.svect_s32);
    res.float32x8_ptr[0] = scalef_adjust_ps(a.vect_f32[0], b.vect_f32[0], res.float32x8_ptr[0]);
    a.vect_f32[0] = res.float32x8_ptr[0];
    reset_fpcr_rm(recVal);
    return a;
}

FUNC_HIDDEN __m128d _mm_scalef_round_sd_sve(__m128d a, __m128d b, int rounding)
{
    __m256d res, tmpA, tmpB;
    __m256i tmp;
    int round = rounding & 0x7;
    uint32_t recVal = set_fpcr_rm(round);
    tmpA.vect_f128[0] = a;
    tmpB.vect_f128[0] = b;
    tmpB = _mm256_round_pd(tmpB, _MM_FROUND_TO_NEG_INF);
    tmp.svect_s64 = svcvt_s64_x(svptrue_b64(), tmpB.svect_f64);
    res.svect_f64 = svscale_f64_x(svptrue_b64(), tmpA.svect_f64, tmp.svect_s64);
    res.float64x4_ptr[0] = scalef_adjust_pd(a.vect_f64[0], b.vect_f64[0], res.float64x4_ptr[0]);
    a.vect_f64[0] = res.float64x4_ptr[0];
    reset_fpcr_rm(recVal);
    return a;
}

FUNC_HIDDEN __m128d _mm_permute_pd_sve(__m128d a, int imm8)
{
    __m128d res, odd, even;
    even.vect_f64 = vtrn1q_f64(a.vect_f64, a.vect_f64);
    odd.vect_f64 = vtrn2q_f64(a.vect_f64, a.vect_f64);
    uint64_t mask[0x2] = {0x1, 0x2};
    uint64x2_t vect_imm = vandq_u64(vdupq_n_u64(imm8), vld1q_u64(mask));
    uint64x2_t flag = vceqzq_u64(vect_imm);
    res.vect_f64 = vbslq_f64(flag, even.vect_f64, odd.vect_f64);
    return res;
}

FUNC_HIDDEN __m128 _mm_permute_ps_sve(__m128 a, int imm8)
{
    __m256 res;
    __m256i idx;
    res.vect_f128[0] = a;
    uint32_t mask[8] = {0x00, 0x02, 0x04, 0x06, 0x00, 0x00, 0x00, 0x00};
    idx.svect_u32 = svand_n_u32_z(svptrue_b32(),
        svlsr_u32_z(svptrue_b32(), svdup_n_u32(imm8), svld1_u32(svptrue_b32(), mask)), 0x3);
    res.svect_f32 = svtbl_f32(res.svect_f32, idx.svect_u32);
    return res.vect_f128[0];
}

FUNC_HIDDEN __m128d _mm_permutevar_pd_sve(__m128d a, __m128i b)
{
    __m256d res;
    __m256i idx;
    idx.vect_i128[0] = b;
    res.vect_f128[0] = a;
    idx.svect_u64 = svand_n_u64_m(svptrue_b64(), svlsr_n_u64_m(svptrue_b64(), idx.svect_u64, 0x1), 0x1);
    res.svect_f64 = svtbl_f64(res.svect_f64, idx.svect_u64);
    return res.vect_f128[0];
}

FUNC_HIDDEN __m128 _mm_permutevar_ps_sve(__m128 a, __m128i b)
{
    __m256 res;
    __m256i idx;
    res.vect_f128[0] = a;
    idx.vect_i128[0] = b;
    idx.svect_u32 = svand_n_u32_z(svptrue_b32(), idx.svect_u32, 0x3);
    res.svect_f32 = svtbl_f32(res.svect_f32, idx.svect_u32);
    return res.vect_f128[0];
}

FUNC_HIDDEN __m128i _mm_mask_abs_epi8_sve(__m128i src, __mmask16 k, __m128i a)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_8(k);

    svbool_t pred = svwhilelt_b8(0, 0x10);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x16_ptr), MASK_BIT8);
    svint8_t svsrc = svld1(pred, src.int8x16_ptr);
    svint8_t sva = svld1(pred, a.int8x16_ptr);
    svint8_t svc = svabs_s8_m(svsrc, svmask, sva);
    svst1(pred, res.int8x16_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_abs_epi16_sve(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x8);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x8_ptr), MASK_BIT16);
    svint16_t svsrc = svld1(pred, src.int16x8_ptr);
    svint16_t sva = svld1(pred, a.int16x8_ptr);
    svint16_t svc = svabs_s16_m(svsrc, svmask, sva);
    svst1(pred, res.int16x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_abs_epi32_sve(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svint32_t svsrc = svld1(pred, src.int32x4_ptr);
    svint32_t sva = svld1(pred, a.int32x4_ptr);
    svint32_t svc = svabs_s32_m(svsrc, svmask, sva);
    svst1(pred, res.int32x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_abs_epi64_sve(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svint64_t svsrc = svld1(pred, src.int64x2_ptr);
    svint64_t sva = svld1(pred, a.int64x2_ptr);
    svint64_t svc = svabs_s64_m(svsrc, svmask, sva);
    svst1(pred, res.int64x2_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_abs_epi8_sve(__mmask16 k, __m128i a)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_8(k);

    svbool_t pred = svwhilelt_b8(0, 0x10);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x16_ptr), MASK_BIT8);
    svint8_t sva = svld1(pred, a.int8x16_ptr);
    svint8_t svc = svabs_s8_z(svmask, sva);
    svst1(pred, res.int8x16_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_abs_epi16_sve(__mmask8 k, __m128i a)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x8);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x8_ptr), MASK_BIT16);
    svint16_t sva = svld1(pred, a.int16x8_ptr);
    svint16_t svc = svabs_s16_z(svmask, sva);
    svst1(pred, res.int16x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_abs_epi32_sve(__mmask8 k, __m128i a)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svint32_t sva = svld1(pred, a.int32x4_ptr);
    svint32_t svc = svabs_s32_z(svmask, sva);
    svst1(pred, res.int32x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_abs_epi64_sve(__mmask8 k, __m128i a)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svint64_t sva = svld1(pred, a.int64x2_ptr);
    svint64_t svc = svabs_s64_z(svmask, sva);
    svst1(pred, res.int64x2_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_and_epi32_sve(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svint32_t svsrc = svld1(pred, src.int32x4_ptr);
    svint32_t sva = svld1(pred, a.int32x4_ptr);
    svint32_t svb = svld1(pred, b.int32x4_ptr);
    svint32_t svc = svand_s32_m(pred, sva, svb);
    svint32_t svd = svsel_s32(svmask, svc, svsrc);
    svst1(pred, res.int32x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128 _mm_mask_and_ps_sve(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    __m128 res;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svuint32_t svsrc = svld1(pred, src.uint32x4_ptr);
    svuint32_t sva = svld1(pred, a.uint32x4_ptr);
    svuint32_t svb = svld1(pred, b.uint32x4_ptr);
    svuint32_t svc = svand_u32_z(pred, sva, svb);
    svuint32_t svd = svsel_u32(svmask, svc, svsrc);
    svst1(pred, res.uint32x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_and_epi32_sve(__mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svint32_t sva = svld1(pred, a.int32x4_ptr);
    svint32_t svb = svld1(pred, b.int32x4_ptr);
    svint32_t svc = svand_s32_z(svmask, sva, svb);
    svst1(pred, res.int32x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_and_epi64_sve(__mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svint64_t sva = svld1(pred, a.int64x2_ptr);
    svint64_t svb = svld1(pred, b.int64x2_ptr);
    svint64_t svc = svand_s64_z(svmask, sva, svb);
    svst1(pred, res.int64x2_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128 _mm_maskz_and_ps_sve(__mmask8 k, __m128 a, __m128 b)
{
    __m128 res;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svuint32_t sva = svld1(pred, a.uint32x4_ptr);
    svuint32_t svb = svld1(pred, b.uint32x4_ptr);
    svuint32_t svc = svand_u32_z(svmask, sva, svb);
    svst1(pred, res.uint32x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128d _mm_maskz_and_pd_sve(__mmask8 k, __m128d a, __m128d b)
{
    __m128d res;
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svuint64_t sva = svld1(pred, a.uint64x2_ptr);
    svuint64_t svb = svld1(pred, b.uint64x2_ptr);
    svuint64_t svc = svand_u64_z(svmask, sva, svb);
    svst1(pred, res.uint64x2_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_andnot_epi32_sve(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svint32_t svsrc = svld1(pred, src.int32x4_ptr);
    svint32_t sva = svld1(pred, a.int32x4_ptr);
    svint32_t svb = svld1(pred, b.int32x4_ptr);
    svint32_t svc = svbic_s32_z(pred, svb, sva);
    svint32_t svd = svsel_s32(svmask, svc, svsrc);
    svst1(pred, res.int32x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128 _mm_mask_andnot_ps_sve(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    __m128 res;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svuint32_t svsrc = svld1(pred, src.uint32x4_ptr);
    svuint32_t sva = svld1(pred, a.uint32x4_ptr);
    svuint32_t svb = svld1(pred, b.uint32x4_ptr);
    svuint32_t svc = svbic_u32_z(svmask, svb, sva);
    svuint32_t svd = svsel_u32(svmask, svc, svsrc);
    svst1(pred, res.uint32x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128d _mm_mask_andnot_pd_sve(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    __m128d res;
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svuint64_t svsrc = svld1(pred, src.uint64x2_ptr);
    svuint64_t sva = svld1(svmask, a.uint64x2_ptr);
    svuint64_t svb = svld1(svmask, b.uint64x2_ptr);
    svuint64_t svc = svbic_u64_z(svmask, svb, sva);
    svuint64_t svd = svsel_u64(svmask, svc, svsrc);
    svst1(pred, res.uint64x2_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_andnot_epi32_sve(__mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svint32_t sva = svld1(pred, a.int32x4_ptr);
    svint32_t svb = svld1(pred, b.int32x4_ptr);
    svint32_t svc = svbic_s32_z(svmask, svb, sva);
    svst1(pred, res.int32x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_andnot_epi64_sve(__mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svint64_t sva = svld1(pred, a.int64x2_ptr);
    svint64_t svb = svld1(pred, b.int64x2_ptr);
    svint64_t svc = svbic_s64_z(svmask, svb, sva);
    svst1(pred, res.int64x2_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128 _mm_maskz_andnot_ps_sve(__mmask8 k, __m128 a, __m128 b)
{
    __m128 res;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svuint32_t sva = svld1(pred, a.uint32x4_ptr);
    svuint32_t svb = svld1(pred, b.uint32x4_ptr);
    svuint32_t svc = svbic_u32_z(svmask, svb, sva);
    svst1(pred, res.uint32x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128d _mm_maskz_andnot_pd_sve(__mmask8 k, __m128d a, __m128d b)
{
    __m128d res;
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svuint64_t sva = svld1(pred, a.uint64x2_ptr);
    svuint64_t svb = svld1(pred, b.uint64x2_ptr);
    svuint64_t svc = svbic_u64_z(svmask, svb, sva);
    svst1(pred, res.uint64x2_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_blend_epi8_sve(__mmask16 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_8(k);

    svbool_t pred = svwhilelt_b8(0, 0x10);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x16_ptr), MASK_BIT8);
    svint8_t sva = svld1(pred, a.int8x16_ptr);
    svint8_t svb = svld1(pred, b.int8x16_ptr);
    svint8_t svc = svsel_s8(svmask, svb, sva);
    svst1(pred, res.int8x16_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_blend_epi16_sve(__mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x8);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x8_ptr), MASK_BIT16);
    svint16_t sva = svld1(pred, a.int16x8_ptr);
    svint16_t svb = svld1(pred, b.int16x8_ptr);
    svint16_t svc = svsel_s16(svmask, svb, sva);
    svst1(pred, res.int16x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_blend_epi32_sve(__mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svint32_t sva = svld1(pred, a.int32x4_ptr);
    svint32_t svb = svld1(pred, b.int32x4_ptr);
    svint32_t svc = svsel_s32(svmask, svb, sva);
    svst1(pred, res.int32x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128 _mm_mask_blend_ps_sve(__mmask8 k, __m128 a, __m128 b)
{
    __m128 res;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svfloat32_t sva = svld1(pred, a.float32x4_ptr);
    svfloat32_t svb = svld1(pred, b.float32x4_ptr);
    svfloat32_t svc = svsel_f32(svmask, svb, sva);
    svst1(pred, res.float32x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128d _mm_mask_blend_pd_sve(__mmask8 k, __m128d a, __m128d b)
{
    __m128d res;
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svfloat64_t sva = svld1(pred, a.float64x2_ptr);
    svfloat64_t svb = svld1(pred, b.float64x2_ptr);
    svfloat64_t svc = svsel_f64(svmask, svb, sva);
    svst1(pred, res.float64x2_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_add_epi8_sve(__m128i src, __mmask16 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_8(k);

    svbool_t pred = svwhilelt_b8(0, 0x10);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x16_ptr), MASK_BIT8);
    svint8_t svsrc = svld1(pred, src.int8x16_ptr);
    svint8_t sva = svld1(pred, a.int8x16_ptr);
    svint8_t svb = svld1(pred, b.int8x16_ptr);
    svint8_t svc = svadd_s8_x(svmask, sva, svb);
    svint8_t svd = svsel(svmask, svc, svsrc);
    svst1(pred, res.int8x16_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_add_epi16_sve(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x8);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x8_ptr), MASK_BIT16);
    svint16_t svsrc = svld1(pred, src.int16x8_ptr);
    svint16_t sva = svld1(pred, a.int16x8_ptr);
    svint16_t svb = svld1(pred, b.int16x8_ptr);
    svint16_t svc = svadd_s16_x(svmask, sva, svb);
    svint16_t svd = svsel(svmask, svc, svsrc);
    svst1(pred, res.int16x8_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_add_epi32_sve(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svint32_t svsrc = svld1(pred, src.int32x4_ptr);
    svint32_t sva = svld1(pred, a.int32x4_ptr);
    svint32_t svb = svld1(pred, b.int32x4_ptr);
    svint32_t svc = svadd_s32_x(svmask, sva, svb);
    svint32_t svd = svsel(svmask, svc, svsrc);
    svst1(pred, res.int32x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128 _mm_mask_add_ps_sve(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    __m128 res;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svfloat32_t svsrc = svld1(pred, src.float32x4_ptr);
    svfloat32_t sva = svld1(pred, a.float32x4_ptr);
    svfloat32_t svb = svld1(pred, b.float32x4_ptr);
    svfloat32_t svc = svadd_f32_x(svmask, sva, svb);
    svfloat32_t svd = svsel(svmask, svc, svsrc);
    svst1(pred, res.float32x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128 _mm_mask_add_round_ss_sve(__m128 src, __mmask8 k, __m128 a, __m128 b, int rounding)
{
    int64_t fpcr = __set_rounding_mode(rounding & 0x07);

    __m128i mask = mm_mask_cvt_predicate_32(k & 0x01);
    svbool_t ptrue1 = svptrue_pat_b32(SV_VL1);
    svbool_t svmask = svcmpeq_n_u32(ptrue1, svld1(ptrue1, mask.uint32x4_ptr), MASK_BIT32);
    svfloat32_t svsrc = svld1(ptrue1, src.float32x4_ptr);
    svfloat32_t sva = svld1(ptrue1, a.float32x4_ptr);
    svfloat32_t svb = svld1(ptrue1, b.float32x4_ptr);
    svfloat32_t svc = svadd_f32_x(ptrue1, sva, svb);
    svfloat32_t svd = svsel_f32(svmask, svc, svsrc);
    svst1(ptrue1, a.float32x4_ptr, svd);
    __reset_rounding_mode(fpcr);
    return a;
}

FUNC_HIDDEN __m128d _mm_mask_add_round_sd_sve(__m128d src, __mmask8 k, __m128d a, __m128d b, int rounding)
{
    int64_t fpcr = __set_rounding_mode(rounding & 0x07);

    __m128i mask = mm_mask_cvt_predicate_64(k & 0x01);
    svbool_t ptrue1 = svptrue_pat_b64(SV_VL1);
    svbool_t svmask = svcmpeq_n_u64(ptrue1, svld1(ptrue1, mask.uint64x2_ptr), MASK_BIT64);
    svfloat64_t svsrc = svld1(ptrue1, src.float64x2_ptr);
    svfloat64_t sva = svld1(ptrue1, a.float64x2_ptr);
    svfloat64_t svb = svld1(ptrue1, b.float64x2_ptr);
    svfloat64_t svc = svadd_f64_x(ptrue1, sva, svb);
    svfloat64_t svd = svsel_f64(svmask, svc, svsrc);
    svst1(ptrue1, a.float64x2_ptr, svd);
    __reset_rounding_mode(fpcr);
    return a;
}

FUNC_HIDDEN __m128i _mm_maskz_add_epi8_sve(__mmask16 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_8(k);

    svbool_t pred = svwhilelt_b8(0, 0x10);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x16_ptr), MASK_BIT8);
    svint8_t sva = svld1(pred, a.int8x16_ptr);
    svint8_t svb = svld1(pred, b.int8x16_ptr);
    svint8_t svc = svadd_s8_z(svmask, sva, svb);
    svst1(pred, res.int8x16_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_add_epi16_sve(__mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x8);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x8_ptr), MASK_BIT16);
    svint16_t sva = svld1(pred, a.int16x8_ptr);
    svint16_t svb = svld1(pred, b.int16x8_ptr);
    svint16_t svc = svadd_s16_z(svmask, sva, svb);
    svst1(pred, res.int16x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_add_epi32_sve(__mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svint32_t sva = svld1(pred, a.int32x4_ptr);
    svint32_t svb = svld1(pred, b.int32x4_ptr);
    svint32_t svc = svadd_s32_z(svmask, sva, svb);
    svst1(pred, res.int32x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_add_epi64_sve(__mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svint64_t sva = svld1(pred, a.int64x2_ptr);
    svint64_t svb = svld1(pred, b.int64x2_ptr);
    svint64_t svc = svadd_s64_z(svmask, sva, svb);
    svst1(pred, res.int64x2_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128 _mm_maskz_add_ps_sve(__mmask8 k, __m128 a, __m128 b)
{
    __m128 res;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svfloat32_t sva = svld1(pred, a.float32x4_ptr);
    svfloat32_t svb = svld1(pred, b.float32x4_ptr);
    svfloat32_t svc = svadd_f32_z(svmask, sva, svb);
    svst1(pred, res.float32x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128 _mm_maskz_add_ss_sve(__mmask8 k, __m128 a, __m128 b)
{
    __m128i mask = mm_mask_cvt_predicate_32(k & 0x01);
    svbool_t ptrue1 = svptrue_pat_b32(SV_VL1);
    svbool_t svmask = svcmpeq_n_u32(ptrue1, svld1(ptrue1, mask.uint32x4_ptr), MASK_BIT32);
    svfloat32_t sva = svld1(ptrue1, a.float32x4_ptr);
    svfloat32_t svb = svld1(ptrue1, b.float32x4_ptr);
    svfloat32_t svc = svadd_f32_z(svmask, sva, svb);
    svst1(ptrue1, a.float32x4_ptr, svc);
    return a;
}

FUNC_HIDDEN __m128d _mm_maskz_add_pd_sve(__mmask8 k, __m128d a, __m128d b)
{
    __m128d res;
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svfloat64_t sva = svld1(pred, a.float64x2_ptr);
    svfloat64_t svb = svld1(pred, b.float64x2_ptr);
    svfloat64_t svc = svadd_f64_z(svmask, sva, svb);
    svst1(pred, res.float64x2_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128d _mm_maskz_add_sd_sve(__mmask8 k, __m128d a, __m128d b)
{
    __m128i mask = mm_mask_cvt_predicate_64(k & 0x01);
    svbool_t ptrue1 = svptrue_pat_b64(SV_VL1);
    svbool_t svmask = svcmpeq_n_u64(ptrue1, svld1(ptrue1, mask.uint64x2_ptr), MASK_BIT64);
    svfloat64_t sva = svld1(ptrue1, a.float64x2_ptr);
    svfloat64_t svb = svld1(ptrue1, b.float64x2_ptr);
    svfloat64_t svc = svadd_f64_z(svmask, sva, svb);
    svst1(ptrue1, a.float64x2_ptr, svc);
    return a;
}

FUNC_HIDDEN __m128 _mm_maskz_add_round_ss_sve(__mmask8 k, __m128 a, __m128 b, int rounding)
{
    int64_t fpcr = __set_rounding_mode(rounding & 0x07);

    __m128i mask = mm_mask_cvt_predicate_32(k & 0x01);
    svbool_t ptrue1 = svptrue_pat_b32(SV_VL1);
    svbool_t svmask = svcmpeq_n_u32(ptrue1, svld1(ptrue1, mask.uint32x4_ptr), MASK_BIT32);
    svfloat32_t sva = svld1(ptrue1, a.float32x4_ptr);
    svfloat32_t svb = svld1(ptrue1, b.float32x4_ptr);
    svfloat32_t svc = svadd_f32_z(svmask, sva, svb);
    svst1(ptrue1, a.float32x4_ptr, svc);
    __reset_rounding_mode(fpcr);
    return a;
}

FUNC_HIDDEN __m128d _mm_maskz_add_round_sd_sve(__mmask8 k, __m128d a, __m128d b, int rounding)
{
    int64_t fpcr = __set_rounding_mode(rounding & 0x07);

    __m128i mask = mm_mask_cvt_predicate_64(k & 0x01);
    svbool_t ptrue1 = svptrue_pat_b64(SV_VL1);
    svbool_t svmask = svcmpeq_n_u64(ptrue1, svld1(ptrue1, mask.uint64x2_ptr), MASK_BIT64);
    svfloat64_t sva = svld1(ptrue1, a.float64x2_ptr);
    svfloat64_t svb = svld1(ptrue1, b.float64x2_ptr);
    svfloat64_t svc = svadd_f64_z(svmask, sva, svb);
    svst1(ptrue1, a.float64x2_ptr, svc);
    __reset_rounding_mode(fpcr);
    return a;
}

FUNC_HIDDEN __m128i _mm_mask_alignr_epi8_sve(__m128i src, __mmask16 k, __m128i a, __m128i b, const int imm8)
{
    const uint32_t DSIZE = 32;
    unsigned int shift = (unsigned int)imm8;
    __m128i res = {
        .int64x2_ptr = { 0, 0 }
    };
    __m256i temp = {
        .vect_i128 = { b, a }
    };
    __m128i mask = mm_mask_cvt_predicate_8(k);

    svbool_t pred = svwhilelt_b8(0, 0x10);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x16_ptr), MASK_BIT8);
    svbool_t pshift = svand_b_z(pred, pred, svwhilelt_b8(shift, DSIZE));
    svint8_t sva = svld1(pshift, temp.int8x32_ptr + shift);
    svint8_t svb = svld1(pred, src.int8x16_ptr);
    svint8_t svc = svsel_s8(svmask, sva, svb);
    svst1(pred, res.int8x16_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_alignr_epi32_sve(__m128i src, __mmask8 k, __m128i a, __m128i b, const int imm8)
{
    const uint64_t count = imm8 & 0x03;
    __m128i res;
    __m256i temp;
    temp.vect_i128[0] = b;
    temp.vect_i128[1] = a;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svint32_t svtemp = svld1(pred, temp.int32x8_ptr + count);
    svint32_t svsrc = svld1(pred, src.int32x4_ptr);
    svint32_t svc = svsel_s32(svmask, svtemp, svsrc);
    svst1_s32(pred, res.int32x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_avg_epu8_sve(__m128i src, __mmask16 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x10);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x16_ptr), MASK_BIT8);
    svuint8_t svsrc = svld1(pred, src.uint8x16_ptr);
    svuint8_t sva = svld1(pred, a.uint8x16_ptr);
    svuint8_t svb = svld1(pred, b.uint8x16_ptr);
    svuint8_t svc = svsub_x(svmask, svorr_x(svmask, sva, svb), svlsr_x(svmask, sveor_x(svmask, sva, svb), 1));
    svuint8_t svd = svsel(svmask, svc, svsrc);
    svst1(pred, res.uint8x16_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_avg_epu16_sve(__m128i src, __mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x8);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x8_ptr), MASK_BIT16);
    svuint16_t svsrc = svld1(pred, src.uint16x8_ptr);
    svuint16_t sva = svld1(pred, a.uint16x8_ptr);
    svuint16_t svb = svld1(pred, b.uint16x8_ptr);
    svuint16_t svc = svsub_x(svmask, svorr_x(svmask, sva, svb), svlsr_x(svmask, sveor_x(pred, sva, svb), 1));
    svuint16_t svd = svsel(svmask, svc, svsrc);
    svst1(pred, res.uint16x8_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_avg_epu8_sve(__mmask16 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_8(k);

    svbool_t pred = svwhilelt_b8(0, 0x10);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x16_ptr), MASK_BIT8);
    svuint8_t sva = svld1(pred, a.uint8x16_ptr);
    svuint8_t svb = svld1(pred, b.uint8x16_ptr);
    svuint8_t svc = svsub_z(svmask, svorr_x(svmask, sva, svb), svlsr_x(svmask, sveor_x(svmask, sva, svb), 1));
    svst1(pred, res.uint8x16_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_avg_epu16_sve(__mmask8 k, __m128i a, __m128i b)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x8);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x8_ptr), MASK_BIT16);
    svuint16_t sva = svld1(pred, a.uint16x8_ptr);
    svuint16_t svb = svld1(pred, b.uint16x8_ptr);
    svuint16_t svc = svsub_z(svmask, svorr_x(svmask, sva, svb), svlsr_x(svmask, sveor_x(pred, sva, svb), 1));
    svst1(pred, res.uint16x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_broadcastb_epi8_sve(__m128i src, __mmask16 k, __m128i a)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x10);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x16_ptr), MASK_BIT8);
    svint8_t svsrc = svld1(pred, src.int8x16_ptr);
    svint8_t sva = svdup_s8_z(pred, a.int8x16_ptr[0]);
    svint8_t svc = svsel_s8(svmask, sva, svsrc);
    svst1(pred, res.int8x16_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_broadcastw_epi16_sve(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x8);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x8_ptr), MASK_BIT16);
    svint16_t sva = svdup_s16(a.int16x8_ptr[0]);
    svint16_t svb = svld1_s16(pred, src.int16x8_ptr);
    svint16_t svc = svsel_s16(svmask, sva, svb);
    svst1_s16(pred, res.int16x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_broadcastd_epi32_sve(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svint32_t svsrc = svld1(pred, src.int32x4_ptr);
    svint32_t sva = svdup_s32_z(pred, a.int32x4_ptr[0]);
    svint32_t svc = svsel_s32(svmask, sva, svsrc);
    svst1(pred, res.int32x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_broadcastq_epi64_sve(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svint64_t sva = svdup_s64_z(pred, a.int64x2_ptr[0]);
    svint64_t svb = svld1_s64(pred, src.int64x2_ptr);
    svint64_t svc = svsel_s64(svmask, sva, svb);
    svst1_s64(pred, res.int64x2_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128 _mm_mask_broadcastss_ps_sve(__m128 src, __mmask8 k, __m128 a)
{
    __m128 res;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svfloat32_t sva = svdup_f32(a.float32x4_ptr[0]);
    svfloat32_t svb = svld1_f32(pred, src.float32x4_ptr);
    svfloat32_t svc = svsel_f32(svmask, sva, svb);
    svst1_f32(pred, res.float32x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_broadcastb_epi8_sve(__mmask16 k, __m128i a)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x10);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x16_ptr), MASK_BIT8);
    svint8_t sva = svdup_s8_z(svmask, a.int8x16_ptr[0]);
    svst1(pred, res.int8x16_ptr, sva);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_broadcastw_epi16_sve(__mmask8 k, __m128i a)
{
    __m128i res;
    __m128i mask = mm_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x8);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x8_ptr), MASK_BIT16);
    svint16_t svc = svdup_s16_z(svmask, a.int16x8_ptr[0]);
    svst1_s16(pred, res.int16x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __mmask16 _mm_cmp_epi8_mask_sve(__m128i a, __m128i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xffff;
    }
    return g_FunListM128Epi8[op].cmpFun(a, b);
}

FUNC_HIDDEN __mmask8 _mm_cmp_epi16_mask_sve(__m128i a, __m128i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xff;
    }
    return g_FunListM128Epi16[op].cmpFun(a, b);
}

FUNC_HIDDEN __mmask8 _mm_cmp_epi32_mask_sve(__m128i a, __m128i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0xf;
    }
    return g_FunListM128Epi32[imm8].cmpFun(a, b);
}

FUNC_HIDDEN __mmask8 _mm_cmp_epi64_mask_sve(__m128i a, __m128i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0x3;
    }
    return g_FunListM128Epi64[imm8].cmpFun(a, b);
}

FUNC_HIDDEN __mmask16 _mm_cmp_epu8_mask_sve(__m128i a, __m128i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xffff;
    }
    return g_FunListM128Epu8[op].cmpFun(a, b);
}

FUNC_HIDDEN __mmask8 _mm_cmp_epu16_mask_sve(__m128i a, __m128i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xff;
    }
    return g_FunListM128Epu16[op].cmpFun(a, b);
}

FUNC_HIDDEN __mmask8 _mm_cmp_epu32_mask_sve(__m128i a, __m128i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0xf;
    }
    return g_FunListM128Epu32[imm8].cmpFun(a, b);
}

FUNC_HIDDEN __mmask8 _mm_cmp_epu64_mask_sve(__m128i a, __m128i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0x3;
    }
    return g_FunListM128Epu64[imm8].cmpFun(a, b);
}

FUNC_HIDDEN __mmask8 _mm_cmp_ps_mask_sve(__m128 a, __m128 b, const int imm8)
{
    svbool_t pture4 = svptrue_pat_b32(SV_VL4);
    svfloat32_t sva = svld1(pture4, a.float32x4_ptr);
    svfloat32_t svb = svld1(pture4, b.float32x4_ptr);
    svbool_t pcmp = g_FunListCmpPsSve[imm8 & 0x1f].cmpFun(pture4, sva, svb);
    __mmask8 k = mm_predicate_cvt_mask_32(pcmp);
    return k;
}

FUNC_HIDDEN __mmask8 _mm_cmp_ss_mask_sve(__m128 a, __m128 b, const int imm8)
{
    svbool_t pture1 = svptrue_pat_b32(SV_VL1);
    svfloat32_t sva = svld1(pture1, a.float32x4_ptr);
    svfloat32_t svb = svld1(pture1, b.float32x4_ptr);
    svbool_t pcmp = g_FunListCmpPsSve[imm8 & 0x1f].cmpFun(pture1, sva, svb);
    __mmask8 k = mm_predicate_cvt_mask_32(pcmp);
    return k;
}

FUNC_HIDDEN __mmask8 _mm_cmp_pd_mask_sve(__m128d a, __m128d b, const int imm8)
{
    svbool_t pture2 = svptrue_pat_b64(SV_VL2);
    svfloat64_t sva = svld1(pture2, a.float64x2_ptr);
    svfloat64_t svb = svld1(pture2, b.float64x2_ptr);
    svbool_t pcmp = g_FunListCmpPdSve[imm8 & 0x1f].cmpFun(pture2, sva, svb);
    __mmask8 k = mm_predicate_cvt_mask_64(pcmp);
    return k;
}

FUNC_HIDDEN __mmask8 _mm_cmp_sd_mask_sve(__m128d a, __m128d b, const int imm8)
{
    svbool_t pture1 = svptrue_pat_b64(SV_VL1);
    svfloat64_t sva = svld1(pture1, a.float64x2_ptr);
    svfloat64_t svb = svld1(pture1, b.float64x2_ptr);
    svbool_t pcmp = g_FunListCmpPdSve[imm8 & 0x1f].cmpFun(pture1, sva, svb);
    __mmask8 k = mm_predicate_cvt_mask_64(pcmp);
    return k;
}

FUNC_HIDDEN __mmask8 _mm_cmp_round_ss_mask_sve(__m128 a, __m128 b, const int imm8, const int sae)
{
    (void)sae;
    svbool_t pture1 = svptrue_pat_b32(SV_VL1);
    svfloat32_t sva = svld1(pture1, a.float32x4_ptr);
    svfloat32_t svb = svld1(pture1, b.float32x4_ptr);
    svbool_t pcmp = g_FunListCmpPsSve[imm8 & 0x1f].cmpFun(pture1, sva, svb);
    __mmask8 k = mm_predicate_cvt_mask_32(pcmp);
    return k;
}

FUNC_HIDDEN __mmask8 _mm_cmp_round_sd_mask_sve(__m128d a, __m128d b, const int imm8, const int sae)
{
    (void)sae;
    svbool_t pture1 = svptrue_pat_b64(SV_VL1);
    svfloat64_t sva = svld1(pture1, a.float64x2_ptr);
    svfloat64_t svb = svld1(pture1, b.float64x2_ptr);
    svbool_t pcmp = g_FunListCmpPdSve[imm8 & 0x1f].cmpFun(pture1, sva, svb);
    __mmask8 k = mm_predicate_cvt_mask_64(pcmp);
    return k;
}

FUNC_HIDDEN __mmask16 _mm_mask_cmp_epi8_mask_sve(__mmask16 k1, __m128i a, __m128i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xffff & k1;
    }
    return k1 & g_FunListM128Epi8[op].cmpFun(a, b);
}

FUNC_HIDDEN __mmask8 _mm_mask_cmp_epi16_mask_sve(__mmask8 k1, __m128i a, __m128i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xff & k1;
    }
    return (k1 & g_FunListM128Epi16[op].cmpFun(a, b));
}

FUNC_HIDDEN __mmask8 _mm_mask_cmp_epi32_mask_sve(__mmask8 k1, __m128i a, __m128i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0xf & k1;
    }
    return (k1 & g_FunListM128Epi32[imm8].cmpFun(a, b));
}

FUNC_HIDDEN __mmask8 _mm_mask_cmp_epi64_mask_sve(__mmask8 k1, __m128i a, __m128i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0x3 & k1;
    }
    return (k1 & g_FunListM128Epi64[imm8].cmpFun(a, b));
}

FUNC_HIDDEN __mmask16 _mm_mask_cmp_epu8_mask_sve(__mmask16 k1, __m128i a, __m128i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xffff & k1;
    }
    return k1 & g_FunListM128Epu8[op].cmpFun(a, b);
}

FUNC_HIDDEN __mmask8 _mm_mask_cmp_epu16_mask_sve(__mmask8 k1, __m128i a, __m128i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xff & k1;
    }
    return k1 & g_FunListM128Epu16[op].cmpFun(a, b);
}

FUNC_HIDDEN __mmask8 _mm_mask_cmp_epu32_mask_sve(__mmask8 k1, __m128i a, __m128i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0xf & k1;
    }
    return k1 & g_FunListM128Epu32[imm8].cmpFun(a, b);
}

FUNC_HIDDEN __mmask8 _mm_mask_cmp_epu64_mask_sve(__mmask8 k1, __m128i a, __m128i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0x3 & k1;
    }
    return (k1 & g_FunListM128Epu64[imm8].cmpFun(a, b));
}

FUNC_HIDDEN __mmask8 _mm_mask_cmp_ps_mask_sve(__mmask8 k1, __m128 a, __m128 b, const int imm8)
{
    svbool_t pture4 = svptrue_pat_b32(SV_VL4);
    __m128i mask = mm_mask_cvt_predicate_32(k1);
    svbool_t svmask = svcmpeq_n_u32(pture4, svld1(pture4, mask.uint32x4_ptr), MASK_BIT32);
    svfloat32_t sva = svld1(pture4, a.float32x4_ptr);
    svfloat32_t svb = svld1(pture4, b.float32x4_ptr);
    svbool_t pcmp = g_FunListCmpPsSve[imm8 & 0x1f].cmpFun(svmask, sva, svb);
    __mmask8 k = mm_predicate_cvt_mask_32(pcmp);
    return k;
}

FUNC_HIDDEN __mmask8 _mm_mask_cmp_ss_mask_sve(__mmask8 k1, __m128 a, __m128 b, const int imm8)
{
    svbool_t pture1 = svptrue_pat_b32(SV_VL1);
    __m128i mask = mm_mask_cvt_predicate_32(k1 & 0x01);
    svbool_t svmask = svcmpeq_n_u32(pture1, svld1(pture1, mask.uint32x4_ptr), MASK_BIT32);
    svfloat32_t sva = svld1(pture1, a.float32x4_ptr);
    svfloat32_t svb = svld1(pture1, b.float32x4_ptr);
    svbool_t pcmp = g_FunListCmpPsSve[imm8 & 0x1f].cmpFun(svmask, sva, svb);
    __mmask8 k = mm_predicate_cvt_mask_32(pcmp);
    return k;
}

FUNC_HIDDEN __mmask8 _mm_mask_cmp_pd_mask_sve(__mmask8 k1, __m128d a, __m128d b, const int imm8)
{
    svbool_t pture2 = svptrue_pat_b64(SV_VL2);
    __m128i mask = mm_mask_cvt_predicate_64(k1);
    svbool_t svmask = svcmpeq_n_u64(pture2, svld1(pture2, mask.uint64x2_ptr), MASK_BIT64);
    svfloat64_t sva = svld1(pture2, a.float64x2_ptr);
    svfloat64_t svb = svld1(pture2, b.float64x2_ptr);
    svbool_t pcmp = g_FunListCmpPdSve[imm8 & 0x1f].cmpFun(svmask, sva, svb);
    __mmask8 k = mm_predicate_cvt_mask_64(pcmp);
    return k;
}

FUNC_HIDDEN __mmask8 _mm_mask_cmp_sd_mask_sve(__mmask8 k1, __m128d a, __m128d b, const int imm8)
{
    svbool_t pture1 = svptrue_pat_b64(SV_VL1);
    __m128i mask = mm_mask_cvt_predicate_64(k1 & 0x01);
    svbool_t svmask = svcmpeq_n_u64(pture1, svld1(pture1, mask.uint64x2_ptr), MASK_BIT64);
    svfloat64_t sva = svld1(pture1, a.float64x2_ptr);
    svfloat64_t svb = svld1(pture1, b.float64x2_ptr);
    svbool_t pcmp = g_FunListCmpPdSve[imm8 & 0x1f].cmpFun(svmask, sva, svb);
    __mmask8 k = mm_predicate_cvt_mask_64(pcmp);
    return k;
}

FUNC_HIDDEN __m128i _mm_mask_cvtepi32_epi8_sve(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res = { 0 };
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t pred_b8 = svwhilelt_b8(0, 0x4);
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svmask = svand_b_z(pred, pred, svmask);
    // 不活跃通道元素为0，直接将svsrc存储到res中，作为res的初始值即可
    svint8_t svsrc = svld1_s8(pred_b8, src.int8x16_ptr);
    svint32_t sva = svld1_s32(svmask, a.int32x4_ptr);
    svst1(pred_b8, res.int8x16_ptr, svsrc);
    svst1b_s32(svmask, res.int8x16_ptr, sva);
    return res;
}

FUNC_HIDDEN __m128 _mm_mask_cvtepi32_ps_sve(__m128 src, __mmask8 k, __m128i a)
{
    __m128 res = src;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svint32_t sva = svld1(pred, a.int32x4_ptr);
    svfloat32_t svd = svcvt_f32_z(pred, sva);
    svmask = svand_z(pred, svmask, pred);
    svst1(svmask, res.float32x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128d _mm_mask_cvtepi32_pd_sve(__m128d src, __mmask8 k, __m128i a)
{
    __m128d res = src;
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svbool_t pred_b32 = svuzp1_b32(pred, svpfalse());
    svint32_t sva_even = svld1(pred_b32, a.int32x4_ptr);
    svint32_t sva_odd = svtrn2_s32(sva_even, sva_even);
    svfloat64_t svd = svzip1_f64(svcvt_f64_z(pred_b32, sva_even), svcvt_f64_z(pred_b32, sva_odd));
    svmask = svand_z(pred, svmask, pred);
    svst1(svmask, res.float64x2_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_cvtepi64_epi8_sve(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res = { 0 };
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svmask = svand_b_z(pred, pred, svmask);
    svint8_t svsrc = svld1_s8(svwhilelt_b8(0, 0x2), src.int8x16_ptr);
    svint64_t sva = svld1_s64(svmask, a.int64x2_ptr);
    svst1(svwhilelt_b8(0, 0x2), res.int8x16_ptr, svsrc);
    svst1b_s64(svmask, res.int8x16_ptr, sva);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_cvtepi64_epi16_sve(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res = { 0 };
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t pred_b16 = svwhilelt_b16(0, 0x2);
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svmask = svand_b_z(pred, pred, svmask);
    // 不活跃通道元素为0，直接将svsrc存储到res中，作为res的初始值即可
    svint16_t svsrc = svld1_s16(pred_b16, src.int16x8_ptr);
    svint64_t sva = svld1_s64(svmask, a.int64x2_ptr);
    svst1(pred_b16, res.int16x8_ptr, svsrc);
    svst1h_s64(svmask, res.int16x8_ptr, sva);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_cvtepi64_epi32_sve(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res = { 0 };
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t pred_b32 = svwhilelt_b32(0, 0x2);
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svmask = svand_b_z(pred, pred, svmask);
    // 不活跃通道元素为0，直接将svsrc存储到res中，作为res的初始值即可
    svint32_t svsrc = svld1_s32(pred_b32, src.int32x4_ptr);
    svint64_t sva = svld1_s64(svmask, a.int64x2_ptr);
    svst1(pred_b32, res.int32x4_ptr, svsrc);
    svst1w_s64(svmask, res.int32x4_ptr, sva);
    return res;
}

FUNC_HIDDEN __m128 _mm_mask_cvtepi64_ps_sve(__m128 src, __mmask8 k, __m128i a)
{
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    __m128 res = src;
    svbool_t pred_b64 = svwhilelt_b64(0, 0x2);
    svbool_t pred_b32 = svwhilelt_b32(0, 0x2);
    svint64_t sva = svld1(pred_b64, a.int64x2_ptr);
    svfloat32_t svd = svcvt_f32_z(pred_b64, sva);
    svd = svcompact(svptrue_b64(), svd);
    svmask = svand_z(pred_b32, svmask, pred_b32);
    svst1(svmask, res.float32x4_ptr, svd);
    res.float32x4_ptr[0x2] = 0;
    res.float32x4_ptr[0x3] = 0;
    return res;
}

FUNC_HIDDEN __m128d _mm_mask_cvtepi64_pd_sve(__m128d src, __mmask8 k, __m128i a)
{
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    __m128d res = src;
    svint64_t sva = svld1(pred, a.int64x2_ptr);
    svfloat64_t svd = svcvt_f64_z(pred, sva);
    svmask = svand_z(pred, svmask, pred);
    svst1(svmask, res.float64x2_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_cvtepi8_epi32_sve(__mmask8 k, __m128i a)
{
    __m128i res = { 0 };
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svmask = svand_b_z(pred, pred, svmask);
    svint32_t sva = svld1sb_s32(svmask, a.int8x16_ptr);
    svst1_s32(svmask, res.int32x4_ptr, sva);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_cvtepi8_epi64_sve(__mmask8 k, __m128i a)
{
    __m128i res = { 0 };
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svmask = svand_b_z(pred, pred, svmask);
    svint64_t sva = svld1sb_s64(svmask, a.int8x16_ptr);
    svst1_s64(svmask, res.int64x2_ptr, sva);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_cvtepi32_epi8_sve(__mmask8 k, __m128i a)
{
    __m128i res = { 0 };
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svmask = svand_b_z(pred, pred, svmask);
    svint32_t sva = svld1_s32(svmask, a.int32x4_ptr);
    svst1b_s32(svmask, res.int8x16_ptr, sva);
    return res;
}

FUNC_HIDDEN __m128 _mm_maskz_cvtepi32_ps_sve(__mmask8 k, __m128i a)
{
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    __m128 res = { 0 };
    svint32_t sva = svld1(pred, a.int32x4_ptr);
    svfloat32_t svd = svcvt_f32_z(pred, sva);
    svmask = svand_z(pred, svmask, pred);
    svst1(svmask, res.float32x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128d _mm_maskz_cvtepi32_pd_sve(__mmask8 k, __m128i a)
{
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    __m128d res = { 0 };
    svbool_t pred_b32 = svuzp1_b32(pred, svpfalse());
    svint32_t sva_even = svld1(pred_b32, a.int32x4_ptr);
    svint32_t sva_odd = svtrn2_s32(sva_even, sva_even);
    svfloat64_t svd = svzip1_f64(svcvt_f64_z(pred_b32, sva_even), svcvt_f64_z(pred_b32, sva_odd));
    svmask = svand_z(pred, svmask, pred);
    svst1(svmask, res.float64x2_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_cvtepi64_epi8_sve(__mmask8 k, __m128i a)
{
    __m128i res = { 0 };
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svmask = svand_b_z(pred, pred, svmask);
    svint64_t sva = svld1_s64(svmask, a.int64x2_ptr);
    svst1b_s64(svmask, res.int8x16_ptr, sva);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_cvtepi64_epi16_sve(__mmask8 k, __m128i a)
{
    __m128i res = { 0 };
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svmask = svand_b_z(pred, pred, svmask);
    svint64_t sva = svld1_s64(svmask, a.int64x2_ptr);
    svst1h_s64(svmask, res.int16x8_ptr, sva);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_cvtepi64_epi32_sve(__mmask8 k, __m128i a)
{
    __m128i res = { 0 };
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svmask = svand_b_z(pred, pred, svmask);
    svint64_t sva = svld1_s64(svmask, a.int64x2_ptr);
    svst1w_s64(svmask, res.int32x4_ptr, sva);
    return res;
}

FUNC_HIDDEN __m128 _mm_maskz_cvtepi64_ps_sve(__mmask8 k, __m128i a)
{
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    __m128 res = { 0 };
    svbool_t pred_b64 = svwhilelt_b64(0, 0x2);
    svbool_t pred_b32 = svwhilelt_b32(0, 0x2);
    svint64_t sva = svld1(pred_b64, a.int64x2_ptr);
    svfloat32_t svd = svcvt_f32_z(pred_b64, sva);
    svd = svcompact(svptrue_b64(), svd);
    svmask = svand_z(pred_b32, svmask, pred_b32);
    svst1(svmask, res.float32x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128d _mm_maskz_cvtepi64_pd_sve(__mmask8 k, __m128i a)
{
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    __m128d res = { 0 };
    svint64_t sva = svld1(pred, a.int64x2_ptr);
    svfloat64_t svd = svcvt_f64_z(pred, sva);
    svmask = svand_z(pred, svmask, pred);
    svst1(svmask, res.float64x2_ptr, svd);
    return res;
}

FUNC_HIDDEN void _mm_mask_cvtepi64_storeu_epi8_sve(void *base_addr, __mmask8 k, __m128i a)
{
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svmask = svand_b_z(pred, pred, svmask);
    svint64_t sva = svld1_s64(svmask, a.int64x2_ptr);
    svst1b_s64(svmask, base_addr, sva);

    return;
}

FUNC_HIDDEN __m128i _mm_mask_compress_epi8_sve(__m128i src, __mmask16 k, __m128i a)
{
    __m128i res;
    const uint64_t SIZE = 0x10;
    uint64_t svst1Count = 0;
    __m512i svboolTemp = mm512_mask_cvt_predicate_32(k);
    for (uint64_t i = 0; i < SIZE; i += svcntw()) {
        svbool_t pred_8bit = svwhilelt_b8(i, SIZE);
        svbool_t pred32bit = svwhilelt_b32(i, SIZE);
        svint8_t sva_8bit = svld1(pred_8bit, a.int8x16_ptr + i);
        svbool_t pmask = svcmpeq_n_u32(pred32bit, svld1_u32(pred32bit, svboolTemp.uint32x16_ptr + i), MASK_BIT32);
        svint16_t sva16bit = svunpklo(sva_8bit);
        svint32_t sva32bit = svunpklo(sva16bit);
        svint32_t svaCompress = svcompact(pmask, sva32bit);
        uint64_t compressCount = svcntp_b32(pred32bit, pmask);
        svbool_t pstCompress = svwhilelt_b32((uint64_t)0, compressCount);
        svst1b(pstCompress, res.int8x16_ptr + svst1Count, svaCompress);
        svst1Count += compressCount;
    }
    for (uint64_t i = svst1Count; i < SIZE; i += svcntb()) {
        svbool_t pred = svwhilelt_b8(i, SIZE);
        svint8_t svsrc = svld1(pred, src.int8x16_ptr + i);
        svst1(pred, res.int8x16_ptr + i, svsrc);
    }
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_compress_epi16_sve(__m128i src, __mmask8 k, __m128i a)
{
    __m128i res;
    const uint64_t SIZE = 0x8;
    uint64_t svst1Count = 0;
    __m256i svboolTemp = mm256_mask_cvt_predicate_32(k);
    for (uint64_t i = 0; i < SIZE; i += svcntw()) {
        svbool_t pred16bit = svwhilelt_b16(i, SIZE);
        svbool_t pred32bit = svwhilelt_b32(i, SIZE);
        svint16_t sva16bit = svld1(pred16bit, a.int16x8_ptr + i);
        svbool_t pmask = svcmpeq_n_u32(pred32bit, svld1_u32(pred32bit, svboolTemp.uint32x8_ptr + i), MASK_BIT32);
        svint32_t sva32bit = svunpklo(sva16bit);
        svint32_t svaCompress = svcompact(pmask, sva32bit);
        uint64_t compressCount = svcntp_b32(pred32bit, pmask);
        svbool_t pstCompress = svwhilelt_b32((uint64_t)0, compressCount);
        svst1h(pstCompress, res.int16x8_ptr + svst1Count, svaCompress);
        svst1Count += compressCount;
    }
    for (uint64_t i = svst1Count; i < SIZE; i += svcnth()) {
        svbool_t pred = svwhilelt_b16(i, SIZE);
        svint16_t svsrc = svld1(pred, src.int16x8_ptr + i);
        svst1(pred, res.int16x8_ptr + i, svsrc);
    }
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_compress_epi8_sve(__mmask16 k, __m128i a)
{
    __m128i res = { 0 };
    const uint64_t SIZE = 0x10;
    uint64_t svst1Count = 0;
    __m512i svboolTemp = mm512_mask_cvt_predicate_32(k);
    for (uint64_t i = 0; i < SIZE; i += svcntw()) {
        svbool_t pred_8bit = svwhilelt_b8(i, SIZE);
        svbool_t pred32bit = svwhilelt_b32(i, SIZE);
        svint8_t sva_8bit = svld1(pred_8bit, a.int8x16_ptr + i);
        svbool_t pmask = svcmpeq_n_u32(pred32bit, svld1_u32(pred32bit, svboolTemp.uint32x16_ptr + i), MASK_BIT32);
        svint16_t sva16bit = svunpklo(sva_8bit);
        svint32_t sva32bit = svunpklo(sva16bit);
        svint32_t svaCompress = svcompact(pmask, sva32bit);
        uint64_t compressCount = svcntp_b32(pred32bit, pmask);
        svbool_t pstCompress = svwhilelt_b32((uint64_t)0, compressCount);
        svst1b(pstCompress, res.int8x16_ptr + svst1Count, svaCompress);
        svst1Count += compressCount;
    }
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_compress_epi16_sve(__mmask8 k, __m128i a)
{
    __m128i res = { 0 };
    const uint64_t SIZE = 0x8;
    uint64_t svst1Count = 0;
    __m256i svboolTemp = mm256_mask_cvt_predicate_32(k);
    for (uint64_t i = 0; i < SIZE; i += svcntw()) {
        svbool_t pred16bit = svwhilelt_b16(i, SIZE);
        svbool_t pred32bit = svwhilelt_b32(i, SIZE);
        svint16_t sva16bit = svld1(pred16bit, a.int16x8_ptr + i);
        svbool_t pmask = svcmpeq_n_u32(pred32bit, svld1_u32(pred32bit, svboolTemp.uint32x8_ptr + i), MASK_BIT32);
        svint32_t sva32bit = svunpklo(sva16bit);
        svint32_t svaCompress = svcompact(pmask, sva32bit);
        uint64_t compressCount = svcntp_b32(pred32bit, pmask);
        svbool_t pstCompress = svwhilelt_b32((uint64_t)0, compressCount);
        svst1h(pstCompress, res.int16x8_ptr + svst1Count, svaCompress);
        svst1Count += compressCount;
    }
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_compress_epi32_sve(__mmask8 k, __m128i a)
{
    __m128i res = { 0 };
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svint32_t sva = svld1(pred, a.int32x4_ptr);
    svint32_t svres = svcompact(svmask, sva);
    svst1(pred, res.int32x4_ptr, svres);
    return res;
}

FUNC_HIDDEN __m128i _mm_maskz_compress_epi64_sve(__mmask8 k, __m128i a)
{
    __m128i res = { 0 };
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svint64_t sva = svld1(pred, a.int64x2_ptr);
    svint64_t svres = svcompact(svmask, sva);
    svst1(pred, res.int64x2_ptr, svres);
    return res;
}

FUNC_HIDDEN __m128 _mm_maskz_compress_ps_sve(__mmask8 k, __m128 a)
{
    __m128 res = { 0 };
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svfloat32_t sva = svld1(pred, a.float32x4_ptr);
    svfloat32_t svres = svcompact(svmask, sva);
    svst1(pred, res.float32x4_ptr, svres);
    return res;
}

FUNC_HIDDEN __m128d _mm_maskz_compress_pd_sve(__mmask8 k, __m128d a)
{
    __m128d res = { 0 };
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svfloat64_t sva = svld1(pred, a.float64x2_ptr);
    svfloat64_t svres = svcompact(svmask, sva);
    svst1(pred, res.float64x2_ptr, svres);
    return res;
}

FUNC_HIDDEN __m128i _mm_mask_conflict_epi32_sve(__m128i src, __mmask8 k, __m128i a)
{
    __m128i dst;
    const int32_t mask[0x4] = {
        0x01,
        0x02,
        0x04,
        0x08
    };
    for (int64_t j = 0; j < 0x4; j++) {
        if ((k >> j) & 0x01) {
            dst.int32x4_ptr[j] = 0;
            for (int64_t n = 0; n < j; n += svcntd()) {
                svbool_t pred = svwhilelt_b32(n, j);
                svint32_t sva = svld1(pred, a.int32x4_ptr + n);
                svbool_t pcmp = svcmpeq(pred, sva, a.int32x4_ptr[j]);
                svint32_t zout = svld1(pcmp, mask + n);
                dst.int32x4_ptr[j] |= svorv(pcmp, zout);
            }
        } else {
            dst.int32x4_ptr[j] = src.int32x4_ptr[j];
        }
    }
    return dst;
}

FUNC_HIDDEN __m128i _mm_mask_conflict_epi64_sve(__m128i src, __mmask8 k1, __m128i a)
{
    __m128i dst;
    const uint64_t mask[0x2] = {
        0x0000000000000001,
        0x0000000000000002
    };
    for (int64_t j = 0; j < 0x2; j++) {
        if ((k1 >> j) & 0x01) {
            dst.uint64x2_ptr[j] = 0;
            for (int64_t k = 0; k < j; k += svcntd()) {
                svbool_t pred = svwhilelt_b64(k, j);
                svint64_t sva = svld1(pred, a.int64x2_ptr + k);
                svbool_t pcmp = svcmpeq(pred, sva, a.int64x2_ptr[j]);
                svuint64_t zout = svld1(pcmp, mask + k);
                dst.uint64x2_ptr[j] |= svorv(pcmp, zout);
            }
        } else {
            dst.uint64x2_ptr[j] = src.int64x2_ptr[j];
        }
    }
    return dst;
}

FUNC_HIDDEN __m128i _mm_maskz_conflict_epi64_sve(__mmask8 k1, __m128i a)
{
    __m128i dst;
    const uint64_t mask[0x2] = {
        0x0000000000000001,
        0x0000000000000002
    };
    for (int64_t j = 0; j < 0x2; j++) {
        dst.uint64x2_ptr[j] = 0;
        if ((k1 >> j) & 0x01) {
            for (int64_t k = 0; k < j; k += svcntd()) {
                svbool_t pred = svwhilelt_b64(k, j);
                svint64_t sva = svld1(pred, a.int64x2_ptr + k);
                svbool_t pcmp = svcmpeq(pred, sva, a.int64x2_ptr[j]);
                svuint64_t zout = svld1(pcmp, mask + k);
                dst.uint64x2_ptr[j] |= svorv(pcmp, zout);
            }
        }
    }
    return dst;
}

FUNC_HIDDEN __m128 _mm_mask_cvt_roundsd_ss_sve(__m128 src, __mmask8 k, __m128 a, __m128d b, int rounding)
{
    uint64_t last_mode = asm_get_fpcr_rounding_mode();
    uint64_t new_mode = rounding_to_fpcr_value(rounding);
    if (new_mode) {
        asm_set_fpcr_rounding_mode(new_mode & (FPCR_ROUNDING_SET_VALUE | last_mode));
    }
    __m128 dst;
    svbool_t predB64 = svwhilelt_b64(0, 1);
    svfloat64_t svb = svld1(predB64, b.float64x2_ptr);
    svfloat32_t svd = svcvt_f32_f64_x(predB64, svb);

    svbool_t predB32 = svwhilelt_b32(0, 1);
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svfloat32_t svsrc = svld1(predB32, src.float32x4_ptr);
    svd = svsel(svmask, svd, svsrc);
    svst1(predB32, dst.float32x4_ptr, svd);

    predB32 = sveor_b_z(svwhilelt_b32(0, 0x4), svwhilelt_b32(0, 0x4), predB32);
    svfloat32_t sva = svld1(predB32, a.float32x4_ptr);
    svst1(predB32, dst.float32x4_ptr, sva);

    asm_set_fpcr_rounding_mode(last_mode);
    return dst;
}

FUNC_HIDDEN __m128d _mm_mask_cvt_roundss_sd_sve(__m128d src, __mmask8 k, __m128d a, __m128 b, int sae)
{
    (void)sae;
    __m128d dst;
    svbool_t predB32 = svwhilelt_b32(0, 1);
    svfloat32_t svb = svld1(predB32, b.float32x4_ptr);
    svfloat64_t svd = svcvt_f64_f32_x(predB32, svb);
    svbool_t predB64 = svwhilelt_b64(0, 1);
    svfloat64_t svsrc = svld1(predB64, src.float64x2_ptr);
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svd = svsel(svmask, svd, svsrc);
    svst1(predB64, dst.float64x2_ptr, svd);
    predB64 = sveor_b_z(svwhilelt_b64(0, 0x2), svwhilelt_b64(0, 0x2), predB64);
    svfloat64_t sva = svld1(predB64, a.float64x2_ptr);
    svst1(predB64, dst.float64x2_ptr, sva);
    return dst;
}

FUNC_HIDDEN __m128i _mm_maskz_cvt_roundps_ph_sve(__mmask8 k, __m128 a, int imm8)
{
    uint64_t last_mode = asm_get_fpcr_rounding_mode();
    imm8 &= 0x07;
    if (imm8 < 0x04) {
        imm8 |= 0x08;
    } else {
        imm8 = 0x04;
    }
    uint64_t new_mode = rounding_to_fpcr_value(imm8);
    if (new_mode) {
        asm_set_fpcr_rounding_mode(new_mode & (FPCR_ROUNDING_SET_VALUE | last_mode));
    }
    __m128i dst;
    k &= 0x0F;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svmask = svand_b_z(pred, pred, svmask);
    svbool_t predB16 = svwhilelt_b16(0, 0x8);
    svbool_t maskB16 = svuzp1_b16(svmask, svpfalse());
    svfloat32_t sva = svld1(svmask, a.float32x4_ptr);
    svfloat16_t svd = svtbl_f16(svcvt_f16_f32_x(svmask, sva), svindex_u16(0, 0x2));
    svd = svsel(maskB16, svd, svdup_f16(0.0f));
    svst1(predB16, dst.float16x8_ptr, svd);
    asm_set_fpcr_rounding_mode(last_mode);
    return dst;
}

FUNC_HIDDEN __m128 _mm_maskz_cvt_roundsd_ss_sve(__mmask8 k, __m128 a, __m128d b, int rounding)
{
    uint64_t last_mode = asm_get_fpcr_rounding_mode();
    uint64_t new_mode = rounding_to_fpcr_value(rounding);
    if (new_mode) {
        asm_set_fpcr_rounding_mode(new_mode & (FPCR_ROUNDING_SET_VALUE | last_mode));
    }
    __m128 dst;
    svbool_t predB64 = svwhilelt_b64(0, 1);
    svfloat64_t svb = svld1(predB64, b.float64x2_ptr);
    svfloat32_t svd = svcvt_f32_f64_x(predB64, svb);
    svbool_t predB32 = svwhilelt_b32(0, 1);
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svd = svsel(svmask, svd, svdup_f32(0.0f));
    svst1(predB32, dst.float32x4_ptr, svd);

    predB32 = sveor_b_z(svwhilelt_b32(0, 0x4), svwhilelt_b32(0, 0x4), predB32);
    svfloat32_t sva = svld1(predB32, a.float32x4_ptr);
    svst1(predB32, dst.float32x4_ptr, sva);
    asm_set_fpcr_rounding_mode(last_mode);
    return dst;
}

FUNC_HIDDEN __m128d _mm_maskz_cvt_roundss_sd_sve(__mmask8 k, __m128d a, __m128 b, int sae)
{
    (void)sae;
    __m128d dst;
    svbool_t predB32 = svwhilelt_b32(0, 1);
    svfloat32_t svb = svld1(predB32, b.float32x4_ptr);
    svfloat64_t svd = svcvt_f64_f32_x(predB32, svb);
    svbool_t predB64 = svwhilelt_b64(0, 1);
    __m128i mask = mm_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x2);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x2_ptr), MASK_BIT64);
    svd = svsel(svmask, svd, svdup_f64(0.0));
    svst1(predB64, dst.float64x2_ptr, svd);
    predB64 = sveor_b_z(svwhilelt_b64(0, 0x2), svwhilelt_b64(0, 0x2), predB64);
    svfloat64_t sva = svld1(predB64, a.float64x2_ptr);
    svst1(predB64, dst.float64x2_ptr, sva);
    return dst;
}

FUNC_HIDDEN __m128h _mm_scalef_round_sh_sve(__m128h a, __m128h b, const int rounding)
{
    __m256h res, tmpA, tmpB;
    __m256i tmp;
    tmpA.vect_f128h[0] = a;
    tmpB.vect_f128h[0] = b;
    int round = rounding & 0x7;
    uint32_t recVal = set_fpcr_rm(round);
    tmpB.svect_f16 = _sve_round_ph(svptrue_pat_b16(SV_VL16), tmpB.svect_f16, _MM_FROUND_TO_NEG_INF);
    tmp.svect_s16 = svcvt_s16_x(svptrue_pat_b16(SV_VL16), tmpB.svect_f16);
    res.svect_f16 = svscale_f16_x(svptrue_pat_b16(SV_VL16), tmpA.svect_f16, tmp.svect_s16);
    a.vect_f16[0] = scalef_adjust_ph(a.vect_f16[0], b.vect_f16[0], res.float16x16_ptr[0]);
    reset_fpcr_rm(recVal);
    return a;
}

FUNC_HIDDEN __m128h _mm_scalef_sh_sve(__m128h a, __m128h b)
{
    __m256h res, tmpA, tmpB;
    __m256i tmp;
    tmpA.vect_f128h[0] = a;
    tmpB.vect_f128h[0] = b;
    tmpB.svect_f16 = _sve_round_ph(svptrue_pat_b16(SV_VL16), tmpB.svect_f16, _MM_FROUND_TO_NEG_INF);
    tmp.svect_s16 = svcvt_s16_x(svptrue_pat_b16(SV_VL16), tmpB.svect_f16);
    res.svect_f16 = svscale_f16_x(svptrue_pat_b16(SV_VL16), tmpA.svect_f16, tmp.svect_s16);
    a.vect_f16[0] = scalef_adjust_ph(a.vect_f16[0], b.vect_f16[0], res.float16x16_ptr[0]);
    return a;
}

#if defined(TARGET_AVX2SVE) && (TARGET_AVX2SVE)
STRONG_ALIAS(_mm_dpbusd_epi32_sve, _mm_dpbusd_epi32)
STRONG_ALIAS(_mm_dpbusds_epi32_sve, _mm_dpbusds_epi32)
STRONG_ALIAS(_mm_lzcnt_epi64_sve, _mm_lzcnt_epi64)
STRONG_ALIAS(_mm_scalef_ps_sve, _mm_scalef_ps)
STRONG_ALIAS(_mm_scalef_pd_sve, _mm_scalef_pd)
STRONG_ALIAS(_mm_scalef_ss_sve, _mm_scalef_ss)
STRONG_ALIAS(_mm_scalef_sd_sve, _mm_scalef_sd)
STRONG_ALIAS(_mm_scalef_round_ss_sve, _mm_scalef_round_ss)
STRONG_ALIAS(_mm_scalef_round_sd_sve, _mm_scalef_round_sd)

STRONG_ALIAS(_mm_permute_pd_sve, _mm_permute_pd)
STRONG_ALIAS(_mm_permute_ps_sve, _mm_permute_ps)
STRONG_ALIAS(_mm_permutevar_pd_sve, _mm_permutevar_pd)
STRONG_ALIAS(_mm_permutevar_ps_sve, _mm_permutevar_ps)

STRONG_ALIAS(_mm_mask_abs_epi8_sve, _mm_mask_abs_epi8)
STRONG_ALIAS(_mm_mask_abs_epi16_sve, _mm_mask_abs_epi16)
STRONG_ALIAS(_mm_mask_abs_epi32_sve, _mm_mask_abs_epi32)
STRONG_ALIAS(_mm_mask_abs_epi64_sve, _mm_mask_abs_epi64)
STRONG_ALIAS(_mm_maskz_abs_epi8_sve, _mm_maskz_abs_epi8)
STRONG_ALIAS(_mm_maskz_abs_epi16_sve, _mm_maskz_abs_epi16)
STRONG_ALIAS(_mm_maskz_abs_epi32_sve, _mm_maskz_abs_epi32)
STRONG_ALIAS(_mm_maskz_abs_epi64_sve, _mm_maskz_abs_epi64)
STRONG_ALIAS(_mm_mask_and_epi32_sve, _mm_mask_and_epi32)

STRONG_ALIAS(_mm_mask_and_ps_sve, _mm_mask_and_ps)

STRONG_ALIAS(_mm_maskz_and_epi32_sve, _mm_maskz_and_epi32)
STRONG_ALIAS(_mm_maskz_and_epi64_sve, _mm_maskz_and_epi64)
STRONG_ALIAS(_mm_maskz_and_ps_sve, _mm_maskz_and_ps)
STRONG_ALIAS(_mm_maskz_and_pd_sve, _mm_maskz_and_pd)
STRONG_ALIAS(_mm_mask_andnot_epi32_sve, _mm_mask_andnot_epi32)
STRONG_ALIAS(_mm_mask_andnot_ps_sve, _mm_mask_andnot_ps)
STRONG_ALIAS(_mm_mask_andnot_pd_sve, _mm_mask_andnot_pd)
STRONG_ALIAS(_mm_maskz_andnot_epi32_sve, _mm_maskz_andnot_epi32)
STRONG_ALIAS(_mm_maskz_andnot_epi64_sve, _mm_maskz_andnot_epi64)
STRONG_ALIAS(_mm_maskz_andnot_ps_sve, _mm_maskz_andnot_ps)
STRONG_ALIAS(_mm_maskz_andnot_pd_sve, _mm_maskz_andnot_pd)
STRONG_ALIAS(_mm_mask_blend_epi8_sve, _mm_mask_blend_epi8)
STRONG_ALIAS(_mm_mask_blend_epi16_sve, _mm_mask_blend_epi16)
STRONG_ALIAS(_mm_mask_blend_epi32_sve, _mm_mask_blend_epi32)
STRONG_ALIAS(_mm_mask_blend_ps_sve, _mm_mask_blend_ps)
STRONG_ALIAS(_mm_mask_blend_pd_sve, _mm_mask_blend_pd)
STRONG_ALIAS(_mm_mask_add_epi8_sve, _mm_mask_add_epi8)
STRONG_ALIAS(_mm_mask_add_epi16_sve, _mm_mask_add_epi16)
STRONG_ALIAS(_mm_mask_add_epi32_sve, _mm_mask_add_epi32)
STRONG_ALIAS(_mm_mask_add_ps_sve, _mm_mask_add_ps)
STRONG_ALIAS(_mm_mask_add_round_ss_sve, _mm_mask_add_round_ss)
STRONG_ALIAS(_mm_mask_add_round_sd_sve, _mm_mask_add_round_sd)
STRONG_ALIAS(_mm_maskz_add_epi8_sve, _mm_maskz_add_epi8)
STRONG_ALIAS(_mm_maskz_add_epi16_sve, _mm_maskz_add_epi16)
STRONG_ALIAS(_mm_maskz_add_epi32_sve, _mm_maskz_add_epi32)
STRONG_ALIAS(_mm_maskz_add_epi64_sve, _mm_maskz_add_epi64)
STRONG_ALIAS(_mm_maskz_add_ps_sve, _mm_maskz_add_ps)
STRONG_ALIAS(_mm_maskz_add_ss_sve, _mm_maskz_add_ss)
STRONG_ALIAS(_mm_maskz_add_pd_sve, _mm_maskz_add_pd)
STRONG_ALIAS(_mm_maskz_add_sd_sve, _mm_maskz_add_sd)
STRONG_ALIAS(_mm_maskz_add_round_ss_sve, _mm_maskz_add_round_ss)
STRONG_ALIAS(_mm_maskz_add_round_sd_sve, _mm_maskz_add_round_sd)
STRONG_ALIAS(_mm_mask_alignr_epi8_sve, _mm_mask_alignr_epi8)
STRONG_ALIAS(_mm_mask_alignr_epi32_sve, _mm_mask_alignr_epi32)
STRONG_ALIAS(_mm_mask_avg_epu8_sve, _mm_mask_avg_epu8)
STRONG_ALIAS(_mm_mask_avg_epu16_sve, _mm_mask_avg_epu16)
STRONG_ALIAS(_mm_maskz_avg_epu8_sve, _mm_maskz_avg_epu8)
STRONG_ALIAS(_mm_maskz_avg_epu16_sve, _mm_maskz_avg_epu16)
STRONG_ALIAS(_mm_mask_broadcastb_epi8_sve, _mm_mask_broadcastb_epi8)
STRONG_ALIAS(_mm_mask_broadcastw_epi16_sve, _mm_mask_broadcastw_epi16)
STRONG_ALIAS(_mm_mask_broadcastd_epi32_sve, _mm_mask_broadcastd_epi32)
STRONG_ALIAS(_mm_mask_broadcastq_epi64_sve, _mm_mask_broadcastq_epi64)
STRONG_ALIAS(_mm_mask_broadcastss_ps_sve, _mm_mask_broadcastss_ps)
STRONG_ALIAS(_mm_maskz_broadcastb_epi8_sve, _mm_maskz_broadcastb_epi8)
STRONG_ALIAS(_mm_maskz_broadcastw_epi16_sve, _mm_maskz_broadcastw_epi16)
STRONG_ALIAS(_mm_cmp_epi8_mask_sve, _mm_cmp_epi8_mask)
STRONG_ALIAS(_mm_cmp_epi16_mask_sve, _mm_cmp_epi16_mask)
STRONG_ALIAS(_mm_cmp_epi32_mask_sve, _mm_cmp_epi32_mask)
STRONG_ALIAS(_mm_cmp_epi64_mask_sve, _mm_cmp_epi64_mask)
STRONG_ALIAS(_mm_cmp_epu8_mask_sve, _mm_cmp_epu8_mask)
STRONG_ALIAS(_mm_cmp_epu16_mask_sve, _mm_cmp_epu16_mask)
STRONG_ALIAS(_mm_cmp_epu32_mask_sve, _mm_cmp_epu32_mask)
STRONG_ALIAS(_mm_cmp_epu64_mask_sve, _mm_cmp_epu64_mask)
STRONG_ALIAS(_mm_cmp_ps_mask_sve, _mm_cmp_ps_mask)
STRONG_ALIAS(_mm_cmp_ss_mask_sve, _mm_cmp_ss_mask)
STRONG_ALIAS(_mm_cmp_pd_mask_sve, _mm_cmp_pd_mask)
STRONG_ALIAS(_mm_cmp_sd_mask_sve, _mm_cmp_sd_mask)
STRONG_ALIAS(_mm_cmp_round_ss_mask_sve, _mm_cmp_round_ss_mask)
STRONG_ALIAS(_mm_cmp_round_sd_mask_sve, _mm_cmp_round_sd_mask)
STRONG_ALIAS(_mm_mask_cmp_epi8_mask_sve, _mm_mask_cmp_epi8_mask)
STRONG_ALIAS(_mm_mask_cmp_epi16_mask_sve, _mm_mask_cmp_epi16_mask)
STRONG_ALIAS(_mm_mask_cmp_epi32_mask_sve, _mm_mask_cmp_epi32_mask)
STRONG_ALIAS(_mm_mask_cmp_epi64_mask_sve, _mm_mask_cmp_epi64_mask)
STRONG_ALIAS(_mm_mask_cmp_epu8_mask_sve, _mm_mask_cmp_epu8_mask)
STRONG_ALIAS(_mm_mask_cmp_epu16_mask_sve, _mm_mask_cmp_epu16_mask)
STRONG_ALIAS(_mm_mask_cmp_epu32_mask_sve, _mm_mask_cmp_epu32_mask)
STRONG_ALIAS(_mm_mask_cmp_epu64_mask_sve, _mm_mask_cmp_epu64_mask)
STRONG_ALIAS(_mm_mask_cmp_ps_mask_sve, _mm_mask_cmp_ps_mask)
STRONG_ALIAS(_mm_mask_cmp_ss_mask_sve, _mm_mask_cmp_ss_mask)
STRONG_ALIAS(_mm_mask_cmp_pd_mask_sve, _mm_mask_cmp_pd_mask)
STRONG_ALIAS(_mm_mask_cmp_sd_mask_sve, _mm_mask_cmp_sd_mask)
STRONG_ALIAS(_mm_mask_cvtepi32_epi8_sve, _mm_mask_cvtepi32_epi8)
STRONG_ALIAS(_mm_mask_cvtepi32_ps_sve, _mm_mask_cvtepi32_ps)
STRONG_ALIAS(_mm_mask_cvtepi32_pd_sve, _mm_mask_cvtepi32_pd)
STRONG_ALIAS(_mm_mask_cvtepi64_epi8_sve, _mm_mask_cvtepi64_epi8)
STRONG_ALIAS(_mm_mask_cvtepi64_epi16_sve, _mm_mask_cvtepi64_epi16)
STRONG_ALIAS(_mm_mask_cvtepi64_epi32_sve, _mm_mask_cvtepi64_epi32)
STRONG_ALIAS(_mm_mask_cvtepi64_ps_sve, _mm_mask_cvtepi64_ps)
STRONG_ALIAS(_mm_mask_cvtepi64_pd_sve, _mm_mask_cvtepi64_pd)
STRONG_ALIAS(_mm_maskz_cvtepi8_epi32_sve, _mm_maskz_cvtepi8_epi32)
STRONG_ALIAS(_mm_maskz_cvtepi8_epi64_sve, _mm_maskz_cvtepi8_epi64)
STRONG_ALIAS(_mm_maskz_cvtepi32_epi8_sve, _mm_maskz_cvtepi32_epi8)
STRONG_ALIAS(_mm_maskz_cvtepi32_ps_sve, _mm_maskz_cvtepi32_ps)
STRONG_ALIAS(_mm_maskz_cvtepi32_pd_sve, _mm_maskz_cvtepi32_pd)
STRONG_ALIAS(_mm_maskz_cvtepi64_epi8_sve, _mm_maskz_cvtepi64_epi8)
STRONG_ALIAS(_mm_maskz_cvtepi64_epi16_sve, _mm_maskz_cvtepi64_epi16)
STRONG_ALIAS(_mm_maskz_cvtepi64_epi32_sve, _mm_maskz_cvtepi64_epi32)
STRONG_ALIAS(_mm_maskz_cvtepi64_ps_sve, _mm_maskz_cvtepi64_ps)
STRONG_ALIAS(_mm_maskz_cvtepi64_pd_sve, _mm_maskz_cvtepi64_pd)
STRONG_ALIAS(_mm_mask_cvtepi64_storeu_epi8_sve, _mm_mask_cvtepi64_storeu_epi8)
STRONG_ALIAS(_mm_mask_compress_epi8_sve, _mm_mask_compress_epi8)
STRONG_ALIAS(_mm_mask_compress_epi16_sve, _mm_mask_compress_epi16)
STRONG_ALIAS(_mm_maskz_compress_epi8_sve, _mm_maskz_compress_epi8)
STRONG_ALIAS(_mm_maskz_compress_epi16_sve, _mm_maskz_compress_epi16)
STRONG_ALIAS(_mm_maskz_compress_epi32_sve, _mm_maskz_compress_epi32)
STRONG_ALIAS(_mm_maskz_compress_epi64_sve, _mm_maskz_compress_epi64)
STRONG_ALIAS(_mm_maskz_compress_ps_sve, _mm_maskz_compress_ps)
STRONG_ALIAS(_mm_maskz_compress_pd_sve, _mm_maskz_compress_pd)
STRONG_ALIAS(_mm_mask_conflict_epi32_sve, _mm_mask_conflict_epi32)
STRONG_ALIAS(_mm_mask_conflict_epi64_sve, _mm_mask_conflict_epi64)
STRONG_ALIAS(_mm_maskz_conflict_epi64_sve, _mm_maskz_conflict_epi64)
STRONG_ALIAS(_mm_mask_cvt_roundsd_ss_sve, _mm_mask_cvt_roundsd_ss)
STRONG_ALIAS(_mm_mask_cvt_roundss_sd_sve, _mm_mask_cvt_roundss_sd)
STRONG_ALIAS(_mm_maskz_cvt_roundps_ph_sve, _mm_maskz_cvt_roundps_ph)
STRONG_ALIAS(_mm_maskz_cvt_roundsd_ss_sve, _mm_maskz_cvt_roundsd_ss)
STRONG_ALIAS(_mm_maskz_cvt_roundss_sd_sve, _mm_maskz_cvt_roundss_sd)

STRONG_ALIAS(_mm_scalef_round_sh_sve, _mm_scalef_round_sh)
STRONG_ALIAS(_mm_scalef_sh_sve, _mm_scalef_sh)

#endif