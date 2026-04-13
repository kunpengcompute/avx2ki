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

FUNC_HIDDEN __m256i _mm256_abs_epi8_sve(__m256i a)
{
    __m256i res;
    res.svect_s8 = svabs_s8_z(svptrue_pat_b8(SV_VL32), a.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_abs_epi16_sve(__m256i a)
{
    __m256i res;
    res.svect_s16 = svabs_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_abs_epi32_sve(__m256i a)
{
    __m256i res;
    res.svect_s32 = svabs_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_abs_epi64_sve(__m256i a)
{
    __m256i res;
    res.svect_s64 = svabs_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_abs_ph_sve(__m256h v2)
{
    __m256h res;
    res.svect_f16 = svabs_f16_x(svptrue_pat_b16(SV_VL16), v2.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_abs_epi8_sve(__m256i src, __mmask32 k, __m256i a)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x32_ptr), MASK_BIT8);
    svint8_t svsrc = svld1(pred, src.int8x32_ptr);
    svint8_t sva = svld1(pred, a.int8x32_ptr);
    svint8_t svc = svabs_s8_m(svsrc, svmask, sva);
    svst1(pred, res.int8x32_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_abs_epi16_sve(__m256i src, __mmask16 k, __m256i a)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x16_ptr), MASK_BIT16);
    svint16_t svsrc = svld1(pred, src.int16x16_ptr);
    svint16_t sva = svld1(pred, a.int16x16_ptr);
    svint16_t svc = svabs_s16_m(svsrc, svmask, sva);
    svst1(pred, res.int16x16_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_abs_epi32_sve(__m256i src, __mmask8 k, __m256i a)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t svsrc = svld1(pred, src.int32x8_ptr);
    svint32_t sva = svld1(pred, a.int32x8_ptr);
    svint32_t svc = svabs_s32_m(svsrc, svmask, sva);
    svst1(pred, res.int32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_abs_epi64_sve(__m256i src, __mmask8 k, __m256i a)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t svsrc = svld1(pred, src.int64x4_ptr);
    svint64_t sva = svld1(pred, a.int64x4_ptr);
    svint64_t svc = svabs_s64_m(svsrc, svmask, sva);
    svst1(pred, res.int64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_abs_epi8_sve(__mmask32 k, __m256i a)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x32_ptr), MASK_BIT8);
    svint8_t sva = svld1(pred, a.int8x32_ptr);
    svint8_t svc = svabs_s8_z(svmask, sva);
    svst1(pred, res.int8x32_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_abs_epi16_sve(__mmask16 k, __m256i a)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x16_ptr), MASK_BIT16);
    svint16_t sva = svld1(pred, a.int16x16_ptr);
    svint16_t svc = svabs_s16_z(svmask, sva);
    svst1(pred, res.int16x16_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_abs_epi32_sve(__mmask8 k, __m256i a)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t sva = svld1(pred, a.int32x8_ptr);
    svint32_t svc = svabs_s32_z(svmask, sva);
    svst1(pred, res.int32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_abs_epi64_sve(__mmask8 k, __m256i a)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svld1(pred, a.int64x4_ptr);
    svint64_t svc = svabs_s64_z(svmask, sva);
    svst1(pred, res.int64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_add_epi8_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s8 = svadd_s8_z(svptrue_pat_b8(SV_VL32), a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_add_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s16 = svadd_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_add_epi32_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s32 = svadd_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_add_epi64_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s64 = svadd_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_add_ps_sve(__m256 a, __m256 b)
{
    __m256 res;
    res.svect_f32 = svadd_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_add_pd_sve(__m256d a, __m256d b)
{
    __m256d res;
    res.svect_f64 = svadd_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_add_ph_sve(__m256h a, __m256h b)
{
    __m256h res;
    res.svect_f16 = svadd_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_add_epi8_sve(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x32_ptr), MASK_BIT8);
    svint8_t svsrc = svld1(pred, src.int8x32_ptr);
    svint8_t sva = svld1(pred, a.int8x32_ptr);
    svint8_t svb = svld1(pred, b.int8x32_ptr);
    svint8_t svc = svadd_s8_x(svmask, sva, svb);
    svint8_t svd = svsel(svmask, svc, svsrc);
    svst1(pred, res.int8x32_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_add_epi16_sve(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x16_ptr), MASK_BIT16);
    svint16_t svsrc = svld1(pred, src.int16x16_ptr);
    svint16_t sva = svld1(pred, a.int16x16_ptr);
    svint16_t svb = svld1(pred, b.int16x16_ptr);
    svint16_t svc = svadd_s16_x(svmask, sva, svb);
    svint16_t svd = svsel(svmask, svc, svsrc);
    svst1(pred, res.int16x16_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_add_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t svsrc = svld1(pred, src.int32x8_ptr);
    svint32_t sva = svld1(pred, a.int32x8_ptr);
    svint32_t svb = svld1(pred, b.int32x8_ptr);
    svint32_t svc = svadd_s32_x(svmask, sva, svb);
    svint32_t svd = svsel(svmask, svc, svsrc);
    svst1(pred, res.int32x8_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_add_epi64_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t svsrc = svld1(pred, src.int64x4_ptr);
    svint64_t sva = svld1(pred, a.int64x4_ptr);
    svint64_t svb = svld1(pred, b.int64x4_ptr);
    svint64_t svc = svadd_s64_x(svmask, sva, svb);
    svint64_t svd = svsel(svmask, svc, svsrc);
    svst1(pred, res.int64x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_add_ps_sve(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svfloat32_t svsrc = svld1(pred, src.float32x8_ptr);
    svfloat32_t sva = svld1(pred, a.float32x8_ptr);
    svfloat32_t svb = svld1(pred, b.float32x8_ptr);
    svfloat32_t svc = svadd_f32_x(svmask, sva, svb);
    svfloat32_t svd = svsel(svmask, svc, svsrc);
    svst1(pred, res.float32x8_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_add_pd_sve(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svfloat64_t svsrc = svld1(pred, src.float64x4_ptr);
    svfloat64_t sva = svld1(pred, a.float64x4_ptr);
    svfloat64_t svb = svld1(pred, b.float64x4_ptr);
    svfloat64_t svc = svadd_f64_x(svmask, sva, svb);
    svfloat64_t svd = svsel(svmask, svc, svsrc);
    svst1(pred, res.float64x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_add_ph_sve(__m256h src, __mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svadd_f16_m(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, src.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_add_epi8_sve(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x32_ptr), MASK_BIT8);
    svint8_t sva = svld1(pred, a.int8x32_ptr);
    svint8_t svb = svld1(pred, b.int8x32_ptr);
    svint8_t svc = svadd_s8_z(svmask, sva, svb);
    svst1(pred, res.int8x32_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_add_epi16_sve(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x16_ptr), MASK_BIT16);
    svint16_t sva = svld1(pred, a.int16x16_ptr);
    svint16_t svb = svld1(pred, b.int16x16_ptr);
    svint16_t svc = svadd_s16_z(svmask, sva, svb);
    svst1(pred, res.int16x16_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_add_epi32_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t sva = svld1(pred, a.int32x8_ptr);
    svint32_t svb = svld1(pred, b.int32x8_ptr);
    svint32_t svc = svadd_s32_z(svmask, sva, svb);
    svst1(pred, res.int32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_add_epi64_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svld1(pred, a.int64x4_ptr);
    svint64_t svb = svld1(pred, b.int64x4_ptr);
    svint64_t svc = svadd_s64_z(svmask, sva, svb);
    svst1(pred, res.int64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_add_ps_sve(__mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svfloat32_t sva = svld1(pred, a.float32x8_ptr);
    svfloat32_t svb = svld1(pred, b.float32x8_ptr);
    svfloat32_t svc = svadd_f32_z(svmask, sva, svb);
    svst1(pred, res.float32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_add_pd_sve(__mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svfloat64_t sva = svld1(pred, a.float64x4_ptr);
    svfloat64_t svb = svld1(pred, b.float64x4_ptr);
    svfloat64_t svc = svadd_f64_z(svmask, sva, svb);
    svst1(pred, res.float64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_add_ph_sve(__mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svadd_f16_z(pg, a.svect_f16, b.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_adds_epi8_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s8 = svqadd_s8(a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_adds_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s16 = svqadd_s16(a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_adds_epu8_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_u8 = svqadd_u8(a.svect_u8, b.svect_u8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_adds_epu16_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_u16 = svqadd_u16(a.svect_u16, b.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i FORCE_NO_OPTIMIZE _mm256_mask_adds_epi8_sve(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svsel(pt.pg, svqadd_s8(a.svect_s8, b.svect_s8), src.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i FORCE_NO_OPTIMIZE _mm256_mask_adds_epi16_sve(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svsel(pg, svqadd_s16(a.svect_s16, b.svect_s16), src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i FORCE_NO_OPTIMIZE _mm256_mask_adds_epu8_sve(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_u8 = svsel(pt.pg, svqadd_u8(a.svect_u8, b.svect_u8), src.svect_u8);
    return res;
}

FUNC_HIDDEN __m256i FORCE_NO_OPTIMIZE _mm256_mask_adds_epu16_sve(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svsel(pg, svqadd_u16(a.svect_u16, b.svect_u16), src.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_adds_epi8_sve(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x32_ptr), MASK_BIT8);
    svint8_t sva = svld1(svmask, a.int8x32_ptr);
    svint8_t svb = svld1(svmask, b.int8x32_ptr);
    svint8_t svc = svqadd_s8(sva, svb);
    svst1(pred, res.int8x32_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_adds_epi16_sve(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x16_ptr), MASK_BIT16);
    svint16_t sva = svld1(svmask, a.int16x16_ptr);
    svint16_t svb = svld1(svmask, b.int16x16_ptr);
    svint16_t svc = svqadd_s16(sva, svb);
    svst1(pred, res.int16x16_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_adds_epu8_sve(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x32_ptr), MASK_BIT8);
    svuint8_t sva = svld1(svmask, a.uint8x32_ptr);
    svuint8_t svb = svld1(svmask, b.uint8x32_ptr);
    svuint8_t svc = svqadd_u8(sva, svb);
    svst1(pred, res.uint8x32_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256 _mm256_addsub_ps_sve(__m256 a, __m256 b)
{
    __m256 res;
    spredt pt;
    pt.mask = 0xf0f0f0f0;
    res.svect_f32 = svsel_f32(pt.pg, svadd_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32),
        svsub_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32));
    return res;
}

FUNC_HIDDEN __m256d _mm256_addsub_pd_sve(__m256d a, __m256d b)
{
    __m256d res;
    spredt pt;
    pt.mask = 0xff00ff00;
    res.svect_f64 = svsel_f64(pt.pg, svadd_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64),
        svsub_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64));
    return res;
}

FUNC_HIDDEN __m256 _mm256_fmadd_ps_sve(__m256 a, __m256 b, __m256 c)
{
    __m256 res;
    res.svect_f32 = svmad_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_fmadd_pd_sve(__m256d a, __m256d b, __m256d c)
{
    __m256d res;
    res.svect_f64 = svmad_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_fmadd_pch_sve(__m256h a, __m256h b, __m256h c)
{
    __m256h res, tmp;
    tmp.svect_f16 = svcmla_f16_x(svptrue_pat_b16(SV_VL16), c.svect_f16, b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM90_ROTATION);
    return res;
}

FUNC_HIDDEN __m256h _mm256_fmadd_ph_sve(__m256h a, __m256h b, __m256h c)
{
    __m256h res;
    res.svect_f16 = svmad_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_fmadd_ps_sve(__m256 a, __mmask8 k, __m256 b, __m256 c)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svmad_f32_m(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_fmadd_pd_sve(__m256d a, __mmask8 k, __m256d b, __m256d c)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svmad_f64_m(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_fmadd_pch_sve(__m256h a, __mmask8 k, __m256h b, __m256h c)
{
    __m256h res, tmp;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), c.svect_f16, b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM90_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svreinterpret_f32(a.svect_f16)));
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_fmadd_ph_sve(__m256h a, __mmask16 k, __m256h b, __m256h c)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmad_f16_m(pg, a.svect_f16, b.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask3_fmadd_ps_sve(__m256 a, __m256 b, __m256 c, __mmask8 k)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svmla_f32_m(pg, c.svect_f32, a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask3_fmadd_pd_sve(__m256d a, __m256d b, __m256d c, __mmask8 k)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svmla_f64_m(pg, c.svect_f64, a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask3_fmadd_pch_sve(__m256h a, __m256h b, __m256h c, __mmask8 k)
{
    __m256h res, tmp;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), c.svect_f16, b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM90_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svreinterpret_f32(c.svect_f16)));
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask3_fmadd_ph_sve(__m256h a, __m256h b, __m256h c, __mmask16 k)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmad_f16_m(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16, c.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask3_fmsubadd_ps_sve(__m256 a, __m256 b, __m256 c, __mmask8 k)
{
    __m256 res;
    spred pg = svdupq_n_b32(0, 1, 0, 1);
    spred pd = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svmul_n_f32_m(pg, c.svect_f32, -1);
    res.svect_f32 = svmad_f32_m(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32, res.svect_f32);
    res.svect_f32 = svsel_f32(pd, res.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask3_fmsubadd_pd_sve(__m256d a, __m256d b, __m256d c, __mmask8 k)
{
    __m256d res;
    spred pg = svdupq_n_b64(0, 1);
    spred pd = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svmul_n_f64_m(pg, c.svect_f64, -1);
    res.svect_f64 = svmad_f64_m(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64, res.svect_f64);
    res.svect_f64 = svsel_f64(pd, res.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask3_fmsubadd_ph_sve(__m256h a, __m256h b, __m256h c, __mmask16 k)
{
    __m256h res;
    spred pg = svdupq_n_b16(0, 1, 0, 1, 0, 1, 0, 1);
    spred pd = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmul_n_f16_m(pg, c.svect_f16, -1);
    res.svect_f16 = svmad_f16_m(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16, res.svect_f16);
    res.svect_f16 = svsel_f16(pd, res.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_fmsub_ps_sve(__mmask8 k, __m256 a, __m256 b, __m256 c)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svnmsb_f32_z(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_fmsub_pd_sve(__mmask8 k, __m256d a, __m256d b, __m256d c)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svnmsb_f64_z(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_fmsub_ph_sve(__mmask16 k, __m256h a, __m256h b, __m256h c)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svnmsb_f16_z(pg, a.svect_f16, b.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_fmsubadd_ps_sve(__mmask8 k, __m256 a, __m256 b, __m256 c)
{
    __m256 res;
    spred pg = svdupq_n_b32(0, 1, 0, 1);
    spred pd = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svmul_n_f32_m(pg, c.svect_f32, -1);
    res.svect_f32 = svmad_f32_z(pd, a.svect_f32, b.svect_f32, res.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_fmsubadd_pd_sve(__mmask8 k, __m256d a, __m256d b, __m256d c)
{
    __m256d res;
    spred pg = svdupq_n_b64(0, 1);
    spred pd = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svmul_n_f64_m(pg, c.svect_f64, -1);
    res.svect_f64 = svmad_f64_z(pd, a.svect_f64, b.svect_f64, res.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_fmsubadd_ph_sve(__mmask16 k, __m256h a, __m256h b, __m256h c)
{
    __m256h res;
    spred pg = svdupq_n_b16(0, 1, 0, 1, 0, 1, 0, 1);
    spred pd = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmul_n_f16_m(pg, c.svect_f16, -1);
    res.svect_f16 = svmad_f16_z(pd, a.svect_f16, b.svect_f16, res.svect_f16);
    return res;
}

FUNC_HIDDEN __m256h _mm256_fmul_pch_sve(__m256h a, __m256h b)
{
    __m256h res, tmp;
    tmp.svect_f16 = svcmla_f16_x(svptrue_pat_b16(SV_VL16), svdup_n_f16(-0.0), b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM90_ROTATION);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_fmul_pch_sve(__m256h src, __mmask8 k, __m256h a, __m256h b)
{
    __m256h res, tmp;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), svdup_n_f16(-0.0), b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM90_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svreinterpret_f32(src.svect_f16)));
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_fmul_pch_sve(__mmask8 k, __m256h a, __m256h b)
{
    __m256h res, tmp;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), svdup_n_f16(-0.0), b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM90_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svdup_n_f32(0.0)));
    return res;
}

FUNC_HIDDEN __m256 _mm256_fnmadd_ps_sve(__m256 a, __m256 b, __m256 c)
{
    __m256 res;
    res.svect_f32 = svmsb_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_fnmadd_pd_sve(__m256d a, __m256d b, __m256d c)
{
    __m256d res;
    res.svect_f64 = svmsb_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_fnmadd_ph_sve(__m256h a, __m256h b, __m256h c)
{
    __m256h res;
    res.svect_f16 = svmsb_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_fnmadd_ps_sve(__m256 a, __mmask8 k, __m256 b, __m256 c)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svmsb_f32_m(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_fnmadd_pd_sve(__m256d a, __mmask8 k, __m256d b, __m256d c)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svmsb_f64_m(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_fnmadd_ph_sve(__m256h a, __mmask16 k, __m256h b, __m256h c)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmsb_f16_m(pg, a.svect_f16, b.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask3_fnmadd_ps_sve(__m256 a, __m256 b, __m256 c, __mmask8 k)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svmls_f32_m(pg, c.svect_f32, a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask3_fnmadd_pd_sve(__m256d a, __m256d b, __m256d c, __mmask8 k)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svmls_f64_m(pg, c.svect_f64, a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask3_fnmadd_ph_sve(__m256h a, __m256h b, __m256h c, __mmask16 k)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmsb_f16_m(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16, c.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_fmaddsub_ps_sve(__m256 a, __mmask8 k, __m256 b, __m256 c)
{
    __m256 res;
    spred pd = _mm256_mask8_to_pred_b32(k);
    spred pg = svdupq_n_b32(1, 0, 1, 0);
    res.svect_f32 = svmul_n_f32_m(pg, c.svect_f32, -1);
    res.svect_f32 = svmad_f32_m(pd, a.svect_f32, b.svect_f32, res.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_fmaddsub_pd_sve(__m256d a, __mmask8 k, __m256d b, __m256d c)
{
    __m256d res;
    spred pd = _mm256_mask8_to_pred_b64(k);
    spred pg = svdupq_n_b64(1, 0);
    res.svect_f64 = svmul_n_f64_m(pg, c.svect_f64, -1);
    res.svect_f64 = svmad_f64_m(pd, a.svect_f64, b.svect_f64, res.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_fmaddsub_ph_sve(__m256h a, __mmask16 k, __m256h b, __m256h c)
{
    __m256h res;
    spred pd = _mm256_mask16_to_pred_b16(k);
    spred pg = svdupq_n_b16(1, 0, 1, 0, 1, 0, 1, 0);
    res.svect_f16 = svmul_n_f16_m(pg, c.svect_f16, -1);
    res.svect_f16 = svmad_f16_m(pd, a.svect_f16, b.svect_f16, res.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask3_fmaddsub_ps_sve(__m256 a, __m256 b, __m256 c, __mmask8 k)
{
    __m256 res;
    spred pg = svdupq_n_b32(1, 0, 1, 0);
    res.svect_f32 = svmul_n_f32_m(pg, c.svect_f32, -1);
    res.svect_f32 = svmad_f32_m(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32, res.svect_f32);
    spred pd = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pd, res.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask3_fmaddsub_pd_sve(__m256d a, __m256d b, __m256d c, __mmask8 k)
{
    __m256d res;
    spred pg = svdupq_n_b64(1, 0);
    res.svect_f64 = svmul_n_f64_m(pg, c.svect_f64, -1);
    res.svect_f64 = svmad_f64_m(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64, res.svect_f64);
    spred pd = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pd, res.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask3_fmaddsub_ph_sve(__m256h a, __m256h b, __m256h c, __mmask16 k)
{
    __m256h res;
    spred pg = svdupq_n_b16(1, 0, 1, 0, 1, 0, 1, 0);
    res.svect_f16 = svmul_n_f16_m(pg, c.svect_f16, -1);
    res.svect_f16 = svmad_f16_m(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16, res.svect_f16);
    spred pd = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svsel_f16(pd, res.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_fmadd_ps_sve(__mmask8 k, __m256 a, __m256 b, __m256 c)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svmad_f32_z(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_fmadd_pd_sve(__mmask8 k, __m256d a, __m256d b, __m256d c)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svmad_f64_z(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_fmadd_pch_sve(__mmask8 k, __m256h a, __m256h b, __m256h c)
{
    __m256h res, tmp;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), c.svect_f16, b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM90_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svdup_n_f32(0.0)));
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_fmadd_ph_sve(__mmask16 k, __m256h a, __m256h b, __m256h c)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmad_f16_z(pg, a.svect_f16, b.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_fmaddsub_ps_sve(__mmask8 k, __m256 a, __m256 b, __m256 c)
{
    __m256 res;
    spred pg = svdupq_n_b32(1, 0, 1, 0);
    spred pd = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svmul_n_f32_m(pg, c.svect_f32, -1);
    res.svect_f32 = svmad_f32_z(pd, a.svect_f32, b.svect_f32, res.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_fmaddsub_pd_sve(__mmask8 k, __m256d a, __m256d b, __m256d c)
{
    __m256d res;
    spred pg = svdupq_n_b64(1, 0);
    spred pd = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svmul_n_f64_m(pg, c.svect_f64, -1);
    res.svect_f64 = svmad_f64_z(pd, a.svect_f64, b.svect_f64, res.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_fmaddsub_ph_sve(__mmask16 k, __m256h a, __m256h b, __m256h c)
{
    __m256h res;
    spred pd = _mm256_mask16_to_pred_b16(k);
    spred pg = svdupq_n_b16(1, 0, 1, 0, 1, 0, 1, 0);
    res.svect_f16 = svmul_n_f16_m(pg, c.svect_f16, -1);
    res.svect_f16 = svmad_f16_z(pd, a.svect_f16, b.svect_f16, res.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_fnmadd_ps_sve(__mmask8 k, __m256 a, __m256 b, __m256 c)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svmsb_f32_z(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_fnmadd_pd_sve(__mmask8 k, __m256d a, __m256d b, __m256d c)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svmsb_f64_z(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_fnmadd_ph_sve(__mmask16 k, __m256h a, __m256h b, __m256h c)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmsb_f16_z(pg, a.svect_f16, b.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_alignr_epi8_sve(__m256i a, __m256i b, const int imm8)
{
    uint32_t shift = imm8;
    shift = (shift > 0x20) ? 0x20 : shift;
    svint8_t svi = svand_x(svptrue_pat_b8(SV_VL32), svindex_s8(0, 1), 0xf);
    __m256i res;
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svint8_t sva = svld1(pred, a.int8x32_ptr);
    svint8_t svb = svld1(pred, b.int8x32_ptr);
    sva = svtbl(sva, svindex_u8(shift - 0x10, 1));
    svb = svtbl(svb, svindex_u8(shift, 1));
    svint8_t svc = svsel(svand_z(pred, svcmpge(pred, svi, 0x10 - shift), svcmplt(pred, svi, 0x20 - shift)), sva,
        svsel(svcmplt(pred, svi, 0x10 - shift), svb, svdup_s8(0)));
    svst1(pred, res.int8x32_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_alignr_epi32_sve(__m256i a, __m256i b, const int imm8)
{
    const uint64_t count = imm8 & 0x07;
    __m256i res;
    __m512i temp;
    temp.vect_i256[0] = b;
    temp.vect_i256[1] = a;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t svtemp = svld1(pred, temp.int32x16_ptr + count);
    svst1_s32(pred, res.int32x8_ptr, svtemp);
    return res;
}

FUNC_HIDDEN __m256i _mm256_alignr_epi64_sve(__m256i a, __m256i b, const int imm8)
{
    const uint64_t count = imm8 & 0x03;
    __m256i res;
    __m512i temp;
    temp.vect_i256[0] = b;
    temp.vect_i256[1] = a;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t svtemp = svld1(pred, temp.int64x8_ptr + count);
    svst1_s64(pred, res.int64x4_ptr, svtemp);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_alignr_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b, const int imm8)
{
    const uint64_t count = imm8 & 0x07;
    __m256i res;
    __m512i temp;
    temp.vect_i256[0] = b;
    temp.vect_i256[1] = a;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t svtemp = svld1(pred, temp.int32x16_ptr + count);
    svint32_t svc = svld1(pred, src.int32x8_ptr);
    svint32_t svresult = svsel_s32(svmask, svtemp, svc);
    svst1_s32(pred, res.int32x8_ptr, svresult);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_alignr_epi64_sve(__m256i src, __mmask8 k, __m256i a, __m256i b, const int imm8)
{
    const uint64_t count = imm8 & 0x03;
    __m256i res;
    __m512i temp;
    temp.vect_i256[0] = b;
    temp.vect_i256[1] = a;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t svtemp = svld1(pred, temp.int64x8_ptr + count);
    svint64_t svsrc = svld1(pred, src.int64x4_ptr);
    svint64_t svc = svsel_s64(svmask, svtemp, svsrc);
    svst1_s64(pred, res.int64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_alignr_epi32_sve(__mmask8 k, __m256i a, __m256i b, const int imm8)
{
    const uint64_t count = imm8 & 0x07;
    __m256i res;
    __m512i temp;
    temp.vect_i256[0] = b;
    temp.vect_i256[1] = a;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t svresult = svld1(svmask, temp.int32x16_ptr + count);
    svst1(pred, res.int32x8_ptr, svresult);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_alignr_epi64_sve(__mmask8 k, __m256i a, __m256i b, const int imm8)
{
    const uint64_t count = imm8 & 0x03;
    __m256i res;
    __m512i temp;
    temp.vect_i256[0] = b;
    temp.vect_i256[1] = a;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svld1(svmask, temp.int64x8_ptr + count);
    svst1_s64(pred, res.int64x4_ptr, sva);
    return res;
}

FUNC_HIDDEN __m256 _mm256_and_ps_sve(__m256 a, __m256 b)
{
    __m256 res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva = svld1(pred, a.float32x8_ptr);
    svfloat32_t svb = svld1(pred, b.float32x8_ptr);
    svuint32_t svaInt = svreinterpret_u32(sva);
    svuint32_t svbInt = svreinterpret_u32(svb);
    svuint32_t svcInt = svand_x(pred, svaInt, svbInt);
    svfloat32_t svc = svreinterpret_f32(svcInt);
    svst1(pred, res.float32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256d _mm256_and_pd_sve(__m256d a, __m256d b)
{
    __m256d res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva = svld1(pred, a.float64x4_ptr);
    svfloat64_t svb = svld1(pred, b.float64x4_ptr);
    svuint64_t svaInt = svreinterpret_u64(sva);
    svuint64_t svbInt = svreinterpret_u64(svb);
    svuint64_t svcInt = svand_x(pred, svaInt, svbInt);
    svfloat64_t svc = svreinterpret_f64(svcInt);
    svst1(pred, res.float64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_and_si256_sve(__m256i a, __m256i b)
{
    __m256i res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva = svld1(pred, a.int32x8_ptr);
    svint32_t svb = svld1(pred, b.int32x8_ptr);
    svint32_t svc = svand_x(pred, sva, svb);
    svst1(pred, res.int32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_and_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t svsrc = svld1(pred, src.int32x8_ptr);
    svint32_t sva = svld1(pred, a.int32x8_ptr);
    svint32_t svb = svld1(pred, b.int32x8_ptr);
    svint32_t svc = svand_s32_m(pred, sva, svb);
    svint32_t svd = svsel_s32(svmask, svc, svsrc);
    svst1(pred, res.int32x8_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_and_epi64_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t svsrc = svld1(pred, src.int64x4_ptr);
    svint64_t sva = svld1(pred, a.int64x4_ptr);
    svint64_t svb = svld1(pred, b.int64x4_ptr);
    svint64_t svc = svand_s64_z(svmask, sva, svb);
    svint64_t svd = svsel_s64(svmask, svc, svsrc);
    svst1(pred, res.int64x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_and_ps_sve(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svuint32_t svsrc = svld1(pred, src.uint32x8_ptr);
    svuint32_t sva = svld1(pred, a.uint32x8_ptr);
    svuint32_t svb = svld1(pred, b.uint32x8_ptr);
    svuint32_t svc = svand_u32_z(pred, sva, svb);
    svuint32_t svd = svsel_u32(svmask, svc, svsrc);
    svst1(pred, res.uint32x8_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_and_pd_sve(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svuint64_t svsrc = svld1(pred, src.uint64x4_ptr);
    svuint64_t sva = svld1(svmask, a.uint64x4_ptr);
    svuint64_t svb = svld1(svmask, b.uint64x4_ptr);
    svuint64_t svc = svand_u64_z(svmask, sva, svb);
    svuint64_t svd = svsel_u64(svmask, svc, svsrc);
    svst1(pred, res.uint64x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_and_epi32_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t sva = svld1(pred, a.int32x8_ptr);
    svint32_t svb = svld1(pred, b.int32x8_ptr);
    svint32_t svc = svand_s32_z(svmask, sva, svb);
    svst1(pred, res.int32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_and_epi64_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svld1(pred, a.int64x4_ptr);
    svint64_t svb = svld1(pred, b.int64x4_ptr);
    svint64_t svc = svand_s64_z(svmask, sva, svb);
    svst1(pred, res.int64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_and_ps_sve(__mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svuint32_t sva = svld1(pred, a.uint32x8_ptr);
    svuint32_t svb = svld1(pred, b.uint32x8_ptr);
    svuint32_t svc = svand_u32_z(svmask, sva, svb);
    svst1(pred, res.uint32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_and_pd_sve(__mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svuint64_t sva = svld1(svmask, a.uint64x4_ptr);
    svuint64_t svb = svld1(svmask, b.uint64x4_ptr);
    svuint64_t svc = svand_u64_z(svmask, sva, svb);
    svst1(pred, res.uint64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256 _mm256_andnot_ps_sve(__m256 a, __m256 b)
{
    __m256 res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva = svld1(pred, a.float32x8_ptr);
    svfloat32_t svb = svld1(pred, b.float32x8_ptr);
    svuint32_t svaInt = svreinterpret_u32(sva);
    svuint32_t svbInt = svreinterpret_u32(svb);
    svuint32_t svcInt = svand_x(pred, svnot_x(pred, svaInt), svbInt);
    svfloat32_t svc = svreinterpret_f32(svcInt);
    svst1(pred, res.float32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256d _mm256_andnot_pd_sve(__m256d a, __m256d b)
{
    __m256d res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva = svld1(pred, a.float64x4_ptr);
    svfloat64_t svb = svld1(pred, b.float64x4_ptr);
    svuint64_t svaInt = svreinterpret_u64(sva);
    svuint64_t svbInt = svreinterpret_u64(svb);
    svuint64_t svcInt = svand_x(pred, svnot_x(pred, svaInt), svbInt);
    svfloat64_t svc = svreinterpret_f64(svcInt);
    svst1(pred, res.float64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_andnot_si256_sve(__m256i a, __m256i b)
{
    __m256i res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva = svld1(pred, a.int32x8_ptr);
    svint32_t svb = svld1(pred, b.int32x8_ptr);
    svint32_t svc = svand_x(pred, svnot_x(pred, sva), svb);
    svst1(pred, res.int32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_andnot_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t svsrc = svld1(pred, src.int32x8_ptr);
    svint32_t sva = svld1(pred, a.int32x8_ptr);
    svint32_t svb = svld1(pred, b.int32x8_ptr);
    svint32_t svc = svbic_s32_z(svmask, svb, sva);
    svint32_t svd = svsel_s32(svmask, svc, svsrc);
    svst1(pred, res.int32x8_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_andnot_epi64_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t svsrc = svld1(pred, src.int64x4_ptr);
    svint64_t sva = svld1(pred, a.int64x4_ptr);
    svint64_t svb = svld1(pred, b.int64x4_ptr);
    svint64_t svc = svbic_s64_z(svmask, svb, sva);
    svint64_t svd = svsel_s64(svmask, svc, svsrc);
    svst1(pred, res.int64x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_andnot_ps_sve(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svuint32_t svsrc = svld1(pred, src.uint32x8_ptr);
    svuint32_t sva = svld1(pred, a.uint32x8_ptr);
    svuint32_t svb = svld1(pred, b.uint32x8_ptr);
    svuint32_t svc = svbic_u32_z(svmask, svb, sva);
    svuint32_t svd = svsel_u32(svmask, svc, svsrc);
    svst1(pred, res.uint32x8_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_andnot_pd_sve(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svuint64_t svsrc = svld1(pred, src.uint64x4_ptr);
    svuint64_t sva = svld1(pred, a.uint64x4_ptr);
    svuint64_t svb = svld1(pred, b.uint64x4_ptr);
    svuint64_t svc = svbic_u64_z(svmask, svb, sva);
    svuint64_t svd = svsel_u64(svmask, svc, svsrc);
    svst1(pred, res.uint64x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_andnot_epi32_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t sva = svld1(pred, a.int32x8_ptr);
    svint32_t svb = svld1(pred, b.int32x8_ptr);
    svint32_t svc = svbic_s32_z(svmask, svb, sva);
    svst1(pred, res.int32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_andnot_epi64_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svld1(pred, a.int64x4_ptr);
    svint64_t svb = svld1(pred, b.int64x4_ptr);
    svint64_t svc = svbic_s64_z(svmask, svb, sva);
    svst1(pred, res.int64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_andnot_ps_sve(__mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svuint32_t sva = svld1(pred, a.uint32x8_ptr);
    svuint32_t svb = svld1(pred, b.uint32x8_ptr);
    svuint32_t svc = svbic_u32_z(svmask, svb, sva);
    svst1(pred, res.uint32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_andnot_pd_sve(__mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svuint64_t sva = svld1(pred, a.uint64x4_ptr);
    svuint64_t svb = svld1(pred, b.uint64x4_ptr);
    svuint64_t svc = svbic_u64_z(svmask, svb, sva);
    svst1(pred, res.uint64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_avg_epu8_sve(__m256i a, __m256i b)
{
    __m256i res;
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svuint8_t sva = svld1(pred, a.uint8x32_ptr);
    svuint8_t svb = svld1(pred, b.uint8x32_ptr);
    svuint8_t svc = svsub_x(pred, svorr_x(pred, sva, svb), svlsr_x(pred, sveor_x(pred, sva, svb), 1));
    svst1(pred, res.uint8x32_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_avg_epu16_sve(__m256i a, __m256i b)
{
    __m256i res;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svuint16_t sva = svld1(pred, a.uint16x16_ptr);
    svuint16_t svb = svld1(pred, b.uint16x16_ptr);
    svuint16_t svc = svsub_x(pred, svorr_x(pred, sva, svb), svlsr_x(pred, sveor_x(pred, sva, svb), 1));
    svst1(pred, res.uint16x16_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_avg_epu8_sve(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x32_ptr), MASK_BIT8);
    svuint8_t svsrc = svld1(pred, src.uint8x32_ptr);
    svuint8_t sva = svld1(pred, a.uint8x32_ptr);
    svuint8_t svb = svld1(pred, b.uint8x32_ptr);
    svuint8_t svc = svsub_x(svmask, svorr_x(svmask, sva, svb), svlsr_x(svmask, sveor_x(svmask, sva, svb), 1));
    svuint8_t svd = svsel(svmask, svc, svsrc);
    svst1(pred, res.uint8x32_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_avg_epu16_sve(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x16_ptr), MASK_BIT16);
    svuint16_t svsrc = svld1(pred, src.uint16x16_ptr);
    svuint16_t sva = svld1(pred, a.uint16x16_ptr);
    svuint16_t svb = svld1(pred, b.uint16x16_ptr);
    svuint16_t svc = svsub_x(svmask, svorr_x(svmask, sva, svb), svlsr_x(svmask, sveor_x(pred, sva, svb), 1));
    svuint16_t svd = svsel(svmask, svc, svsrc);
    svst1(pred, res.uint16x16_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_avg_epu8_sve(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x32_ptr), MASK_BIT8);
    svuint8_t sva = svld1(pred, a.uint8x32_ptr);
    svuint8_t svb = svld1(pred, b.uint8x32_ptr);
    svuint8_t svc = svsub_z(svmask, svorr_x(svmask, sva, svb), svlsr_x(svmask, sveor_x(svmask, sva, svb), 1));
    svst1(pred, res.uint8x32_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_avg_epu16_sve(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x16_ptr), MASK_BIT16);
    svuint16_t sva = svld1(pred, a.uint16x16_ptr);
    svuint16_t svb = svld1(pred, b.uint16x16_ptr);
    svuint16_t svc = svsub_z(svmask, svorr_x(svmask, sva, svb), svlsr_x(svmask, sveor_x(pred, sva, svb), 1));
    svst1(pred, res.uint16x16_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_blend_epi16_sve(__m256i a, __m256i b, const int imm8)
{
    __m256i res, tmp;
    int16_t maskIdx[16] = {0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80,
        0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80};
    tmp.svect_s16 = svand_n_s16_z(svptrue_pat_b16(SV_VL16), svld1_s16(svptrue_pat_b16(SV_VL16), maskIdx), imm8);
    spred pg = svcmpne_n_s16(svptrue_pat_b16(SV_VL16), tmp.svect_s16, 0);
    res.svect_s16 = svsel(pg, b.svect_s16, a.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_blend_epi32_sve(__m256i a, __m256i b, const int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32((__mmask8)imm8);
    res.svect_s32 = svsel(pg, b.svect_s32, a.svect_s32);
    return res;
}

FUNC_HIDDEN __m256 _mm256_blend_ps_sve(__m256 a, __m256 b, const int imm8)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32((__mmask8)imm8);
    res.svect_f32 = svsel(pg, b.svect_f32, a.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_blend_pd_sve(__m256d a, __m256d b, const int imm8)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64((__mmask8)imm8);
    res.svect_f64 = svsel(pg, b.svect_f64, a.svect_f64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_blend_epi8_sve(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x32_ptr), MASK_BIT8);
    svint8_t sva = svld1(pred, a.int8x32_ptr);
    svint8_t svb = svld1(pred, b.int8x32_ptr);
    svint8_t svc = svsel_s8(svmask, svb, sva);
    svst1(pred, res.int8x32_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_blend_epi16_sve(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x16_ptr), MASK_BIT16);
    svint16_t sva = svld1(pred, a.int16x16_ptr);
    svint16_t svb = svld1(pred, b.int16x16_ptr);
    svint16_t svc = svsel_s16(svmask, svb, sva);
    svst1(pred, res.int16x16_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_blend_epi32_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsel(pg, b.svect_s32, a.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_blend_epi64_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svsel(pg, b.svect_s64, a.svect_s64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_blend_ps_sve(__mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsel(pg, b.svect_f32, a.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_blend_pd_sve(__mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsel(pg, b.svect_f64, a.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_blend_ph_sve(__mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svsel_f16(pg, b.svect_f16, a.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_blendv_epi8_sve(__m256i a, __m256i b, __m256i mask)
{
    __m256i res;
    spred pg = svcmplt_n_s8(svptrue_pat_b8(SV_VL32), mask.svect_s8, 0);
    res.svect_s8 = svsel(pg, b.svect_s8, a.svect_s8);
    return res;
}

FUNC_HIDDEN __m256 _mm256_blendv_ps_sve(__m256 a, __m256 b, __m256 mask)
{
    __m256 res;
    spred pg = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), svreinterpret_s32(mask.svect_f32), 0);
    res.svect_f32 = svsel(pg, b.svect_f32, a.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_blendv_pd_sve(__m256d a, __m256d b, __m256d mask)
{
    __m256d res;
    spred pg = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), svreinterpret_s64(mask.svect_f64), 0);
    res.svect_f64 = svsel(pg, b.svect_f64, a.svect_f64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_broadcastb_epi8_sve(__m128i a)
{
    __m256i res;
    int8_t tmpValue = vgetq_lane_s8(a.vect_s8, 0);
    res.svect_s8 = svdup_s8(tmpValue);
    return res;
}

FUNC_HIDDEN __m256i _mm256_broadcastw_epi16_sve(__m128i a)
{
    __m256i res;
    int16_t val = vgetq_lane_s16(a.vect_s16, 0);
    res.svect_s16 = svdup_n_s16(val);
    return res;
}

FUNC_HIDDEN __m256i _mm256_broadcastd_epi32_sve(__m128i a)
{
    __m256i res;
    int32_t val = vgetq_lane_s32(a.vect_s32, 0);
    res.svect_s32 = svdup_n_s32(val);
    return res;
}

FUNC_HIDDEN __m256i _mm256_broadcastmw_epi32_sve(__mmask16 k)
{
    __m256i res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva = svld1uh_s32(svptrue_pat_b32(SV_VL1), &k);
    svint32_t svb = svdup_lane_s32(sva, 0);
    svst1(pred, res.int32x8_ptr, svb);
    return res;
}

FUNC_HIDDEN __m256i _mm256_broadcastq_epi64_sve(__m128i a)
{
    __m256i res;
    int64_t val = vgetq_lane_s64(a.vect_s64, 0);
    res.svect_s64 = svdup_n_s64(val);
    return res;
}

FUNC_HIDDEN __m256i _mm256_broadcastmb_epi64_sve(__mmask8 k)
{
    __m256i res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva = svld1ub_s64(svptrue_pat_b64(SV_VL1), &k);
    svint64_t svb = svdup_lane_s64(sva, 0);
    svst1(pred, res.int64x4_ptr, svb);
    return res;
}

FUNC_HIDDEN __m256i _mm_broadcastsi128_si256_sve(__m128i a)
{
    __m256i res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva = svld1rq(pred, a.int64x2_ptr);
    svst1(pred, res.int64x4_ptr, sva);
    return res;
}

FUNC_HIDDEN __m256i _mm256_broadcastsi128_si256_sve(__m128i a)
{
    __m256i res;
    res.svect_s32 = svld1rq_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)&a);
    return res;
}

FUNC_HIDDEN __m256 _mm256_broadcast_f32x2_sve(__m128 a)
{
    __m256 res;
    res.vect_m64[0] = a.vect_m64[0];
    res.vect_m64[1] = a.vect_m64[0];
    res.vect_m64[0x2] = a.vect_m64[0];
    res.vect_m64[0x3] = a.vect_m64[0];
    return res;
}

FUNC_HIDDEN __m256 _mm256_broadcast_f32x4_sve(__m128 a)
{
    __m256 res;
    res.vect_f128[0] = a;
    res.vect_f128[1] = a;
    return res;
}

FUNC_HIDDEN __m256d _mm256_broadcast_f64x2_sve(__m128d a)
{
    __m256d res;
    res.vect_f128[0] = a;
    res.vect_f128[1] = a;
    return res;
}

FUNC_HIDDEN __m256 _mm256_broadcastss_ps_sve(__m128 a)
{
    __m256 res;
    float val = vgetq_lane_f32(a.vect_f32, 0);
    res.svect_f32 = svdup_n_f32(val);
    return res;
}

FUNC_HIDDEN __m256d _mm256_broadcastsd_pd_sve(__m128d a)
{
    __m256d res;
    res.svect_f64 = svdup_n_f64(a.vect_f64[0]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_broadcast_i32x2_sve(__m128i a)
{
    __m256i res;
    res.vect_m64[0] = a.vect_m64[0];
    res.vect_m64[1] = a.vect_m64[0];
    res.vect_m64[0x2] = a.vect_m64[0];
    res.vect_m64[0x3] = a.vect_m64[0];
    return res;
}

FUNC_HIDDEN __m256 _mm256_broadcast_ps_sve(__m128 const * mem_addr)
{
    __m256 res;
    res.svect_f32 = svld1rq_f32(svptrue_pat_b32(SV_VL8), (const float *)mem_addr);
    return res;
}

FUNC_HIDDEN __m256d _mm256_broadcast_pd_sve(__m128d const * mem_addr)
{
    __m256d res;
    res.svect_f64 = svld1rq_f64(svptrue_pat_b64(SV_VL4), (const double *)mem_addr);
    return res;
}

FUNC_HIDDEN __m256 _mm256_broadcast_ss_sve(float const * mem_addr)
{
    __m256 res;
    res.svect_f32 = svdup_n_f32(*mem_addr);
    return res;
}

FUNC_HIDDEN __m256d _mm256_broadcast_sd_sve(double const * mem_addr)
{
    __m256d res;
    res.svect_f64 = svdup_n_f64(*mem_addr);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_broadcastb_epi8_sve(__m256i src, __mmask32 k, __m128i a)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x32_ptr), MASK_BIT8);
    svint8_t svsrc = svld1(pred, src.int8x32_ptr);
    svint8_t sva = svdup_s8_z(pred, a.int8x16_ptr[0]);
    svint8_t svc = svsel_s8(svmask, sva, svsrc);
    svst1(pred, res.int8x32_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_broadcastw_epi16_sve(__m256i src, __mmask16 k, __m128i a)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x16_ptr), MASK_BIT16);
    svint16_t sva = svdup_s16(a.int16x8_ptr[0]);
    svint16_t svb = svld1_s16(pred, src.int16x16_ptr);
    svint16_t svc = svsel_s16(svmask, sva, svb);
    svst1_s16(pred, res.int16x16_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_broadcastd_epi32_sve(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t svsrc = svld1(pred, src.int32x8_ptr);
    svint32_t sva = svdup_s32_z(pred, a.int32x4_ptr[0]);
    svint32_t svc = svsel_s32(svmask, sva, svsrc);
    svst1(pred, res.int32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_broadcastq_epi64_sve(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svdup_s64_z(pred, a.int64x2_ptr[0]);
    svint64_t svb = svld1_s64(pred, src.int64x4_ptr);
    svint64_t svc = svsel_s64(svmask, sva, svb);
    svst1_s64(pred, res.int64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_broadcast_i32x2_sve(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res, b;
    b.vect_m64[0] = a.vect_m64[0];
    b.vect_m64[1] = a.vect_m64[0];
    b.vect_m64[0x2] = a.vect_m64[0];
    b.vect_m64[0x3] = a.vect_m64[0];
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t svsrc = svld1(pred, src.int32x8_ptr);
    svint32_t svb = svld1(pred, b.int32x8_ptr);
    svint32_t svc = svsel_s32(svmask, svb, svsrc);
    svst1(pred, res.int32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_broadcast_i32x4_sve(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res, b;
    b.vect_i128[0] = a;
    b.vect_i128[1] = a;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t svsrc = svld1(pred, src.int32x8_ptr);
    svint32_t svb = svld1(pred, b.int32x8_ptr);
    svint32_t svc = svsel_s32(svmask, svb, svsrc);
    svst1(pred, res.int32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_broadcast_i64x2_sve(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res, b;
    b.vect_i128[0] = a;
    b.vect_i128[1] = a;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t svsrc = svld1(pred, src.int64x4_ptr);
    svint64_t svb = svld1(pred, b.int64x4_ptr);
    svint64_t svc = svsel_s64(svmask, svb, svsrc);
    svst1(pred, res.int64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_broadcast_f32x2_sve(__m256 src, __mmask8 k, __m128 a)
{
    __m256 res, b;
    b.vect_m64[0] = a.vect_m64[0];
    b.vect_m64[1] = a.vect_m64[0];
    b.vect_m64[0x2] = a.vect_m64[0];
    b.vect_m64[0x3] = a.vect_m64[0];
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svfloat32_t svsrc = svld1(pred, src.float32x8_ptr);
    svfloat32_t svb = svld1(pred, b.float32x8_ptr);
    svfloat32_t svc = svsel_f32(svmask, svb, svsrc);
    svst1_f32(pred, res.float32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_broadcast_f32x4_sve(__m256 src, __mmask8 k, __m128 a)
{
    __m256 res, b;
    b.vect_f128[0] = a;
    b.vect_f128[1] = a;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svfloat32_t svsrc = svld1(pred, src.float32x8_ptr);
    svfloat32_t svb = svld1(pred, b.float32x8_ptr);
    svfloat32_t svc = svsel_f32(svmask, svb, svsrc);
    svst1_f32(pred, res.float32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_broadcast_f64x2_sve(__m256d src, __mmask8 k, __m128d a)
{
    __m256d res, b;
    b.vect_f128[0] = a;
    b.vect_f128[1] = a;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svfloat64_t svsrc = svld1(pred, src.float64x4_ptr);
    svfloat64_t svb = svld1(pred, b.float64x4_ptr);
    svfloat64_t svc = svsel_f64(svmask, svb, svsrc);
    svst1_f64(pred, res.float64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_broadcastss_ps_sve(__m256 src, __mmask8 k, __m128 a)
{
    __m256 res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svfloat32_t sva = svdup_f32(a.float32x4_ptr[0]);
    svfloat32_t svb = svld1_f32(pred, src.float32x8_ptr);
    svfloat32_t svc = svsel_f32(svmask, sva, svb);
    svst1_f32(pred, res.float32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_broadcastsd_pd_sve(__m256d src, __mmask8 k, __m128d a)
{
    __m256d res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svfloat64_t sva = svdup_f64_z(pred, a.float64x2_ptr[0]);
    svfloat64_t svb = svld1_f64(pred, src.float64x4_ptr);
    svfloat64_t svc = svsel_f64(svmask, sva, svb);
    svst1_f64(pred, res.float64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_broadcastb_epi8_sve(__mmask32 k, __m128i a)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x32_ptr), MASK_BIT8);
    svint8_t sva = svdup_s8_z(svmask, a.int8x16_ptr[0]);
    svst1(pred, res.int8x32_ptr, sva);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_broadcastw_epi16_sve(__mmask16 k, __m128i a)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x16_ptr), MASK_BIT16);
    svint16_t svc = svdup_s16_z(svmask, a.int16x8_ptr[0]);
    svst1_s16(pred, res.int16x16_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_broadcastd_epi32_sve(__mmask8 k, __m128i a)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t sva = svdup_s32_z(svmask, a.int32x4_ptr[0]);
    svst1(pred, res.int32x8_ptr, sva);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_broadcastq_epi64_sve(__mmask8 k, __m128i a)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svdup_s64_z(svmask, a.int64x2_ptr[0]);
    svst1_s64(pred, res.int64x4_ptr, sva);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_broadcast_f32x2_sve(__mmask8 k, __m128 a)
{
    __m256 res, b;
    b.vect_m64[0] = a.vect_m64[0];
    b.vect_m64[1] = a.vect_m64[0];
    b.vect_m64[0x2] = a.vect_m64[0];
    b.vect_m64[0x3] = a.vect_m64[0];
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svst1_f32(pred, res.float32x8_ptr, svld1(svmask, b.float32x8_ptr));
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_broadcastss_ps_sve(__mmask8 k, __m128 a)
{
    __m256 res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svfloat32_t sva = svdup_f32_z(svmask, a.float32x4_ptr[0]);
    svst1(pred, res.float32x8_ptr, sva);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_broadcastsd_pd_sve(__mmask8 k, __m128d a)
{
    __m256d res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svfloat64_t sva = svdup_f64_z(svmask, a.float64x2_ptr[0]);
    svst1_f64(pred, res.float64x4_ptr, sva);
    return res;
}

FUNC_HIDDEN __m256 _mm256_castpd_ps_sve(__m256d a)
{
    __m256 res;
    res.svect_f32 = svreinterpret_f32_f64(a.svect_f64);
    return res;
}

FUNC_HIDDEN __m256d _mm256_castpd_pd_sve(__m256 a)
{
    __m256d res;
    res.svect_f64 = svreinterpret_f64_f32(a.svect_f32);
    return res;
}

FUNC_HIDDEN __m256h _mm256_castpd_ph_sve(__m256d a)
{
    __m256h res;
    res.svect_f16 = svreinterpret_f16(a.svect_f64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_castps_si256_sve(__m256 a)
{
    __m256i res;
    res.svect_s32 = svreinterpret_s32_f32(a.svect_f32);
    return res;
}

FUNC_HIDDEN __m256h _mm256_castps_ph_sve(__m256 a)
{
    __m256h res;
    res.svect_f16 = svreinterpret_f16(a.svect_f32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_castpd_si256_sve(__m256d a)
{
    __m256i res;
    res.svect_s32 = svreinterpret_s32_f64(a.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_castph128_ph256_sve(__m128h a)
{
    __m256h res;
    res.vect_f128h[0] = a;
    return res;
}

FUNC_HIDDEN __m128h _mm256_castph256_ph128_sve(__m256h a)
{
    return a.vect_f128h[0];
}

FUNC_HIDDEN __m256d _mm256_castph_pd_sve(__m256h a)
{
    __m256d res;
    res.svect_f64 = svreinterpret_f64(a.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_castph_ps_sve(__m256h a)
{
    __m256 res;
    res.svect_f32 = svreinterpret_f32(a.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_castph_si256_sve(__m256h a)
{
    __m256i res;
    res.svect_s16 = svreinterpret_s16(a.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_castsi256_ps_sve(__m256i a)
{
    __m256 res;
    res.svect_f32 = svreinterpret_f32_s32(a.svect_s32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_castsi256_pd_sve(__m256i a)
{
    __m256d res;
    res.svect_f64 = svreinterpret_f64_s64(a.svect_s64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_castsi256_ph_sve(__m256i a)
{
    __m256h res;
    res.svect_f16 = svreinterpret_f16(a.svect_s16);
    return res;
}

FUNC_HIDDEN __m256h _mm256_cmul_pch_sve(__m256h a, __m256h b)
{
    __m256h res, tmp;
    tmp.svect_f16 = svcmla_f16_x(svptrue_pat_b16(SV_VL16), svdup_n_f16(-0.0), b.svect_f16, a.svect_f16, 0);
    res.svect_f16 =
        svcmla_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM270_ROTATION);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_cmul_pch_sve(__m256h src, __mmask8 k, __m256h a, __m256h b)
{
    __m256h res, tmp;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), svdup_n_f16(-0.0), b.svect_f16, a.svect_f16, 0);
    res.svect_f16 =
        svcmla_f16_m(svptrue_pat_b16(SV_VL16), tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM270_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svreinterpret_f32(src.svect_f16)));
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_cmul_pch_sve(__mmask8 k, __m256h a, __m256h b)
{
    __m256h res, tmp;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), svdup_n_f16(-0.0), b.svect_f16, a.svect_f16, 0);
    res.svect_f16 =
        svcmla_f16_m(svptrue_pat_b16(SV_VL16), tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM270_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svdup_n_f32(0.0)));
    return res;
}

FUNC_HIDDEN __m256h _mm256_conj_pch_sve(__m256h a)
{
    __m256h res;
    spred pg = svdupq_n_b16(0, 1, 0, 1, 0, 1, 0, 1);
    res.svect_f16 = svmul_f16_m(pg, a.svect_f16, svdup_n_f16(-1.0));
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_conj_pch_sve(__m256h src, __mmask8 k, __m256h a)
{
    __m256h res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    spred pd = svdupq_n_b16(0, 1, 0, 1, 0, 1, 0, 1);
    res.svect_f16 = svmul_f16_m(pd, a.svect_f16, svdup_n_f16(-1.0));
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svreinterpret_f32(src.svect_f16)));
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_conj_pch_sve(__mmask8 k, __m256h a)
{
    __m256h res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    spred pd = svdupq_n_b16(0, 1, 0, 1, 0, 1, 0, 1);
    res.svect_f16 = svmul_f16_m(pd, a.svect_f16, svdup_n_f16(-1.0));
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svdup_n_f32(0.0)));
    return res;
}

FUNC_HIDDEN __mmask32 _mm256_bitshuffle_epi64_mask_sve(__m256i b, __m256i c)
{
    __mmask32 k = 0;
    const int stage = 8;
    c.svect_u8 = svand_n_u8_z(svptrue_pat_b8(SV_VL32), c.svect_u8, FP64_SIGN_SHIFT);
    for (int i = 0; i <= SVE_DATA_CHANNEL_THIRT_FIRST; i++) {
        uint64_t valueB = b.svect_u64[i / stage];
        uint8_t offsetC = c.svect_u8[i] & 0x3f;
        k |= ((valueB >> offsetC) & 0x1) << i;
    }
    return k;
}

FUNC_HIDDEN __mmask32 _mm256_mask_bitshuffle_epi64_mask_sve(__mmask32 k, __m256i b, __m256i c)
{
    __mmask32 res = 0;
    const int stage = 8;
    c.svect_u8 = svand_n_u8_z(svptrue_pat_b8(SV_VL32), c.svect_u8, FP64_SIGN_SHIFT);
    for (int i = 0; i <= SVE_DATA_CHANNEL_THIRT_FIRST; i++) {
        uint64_t valueB = b.svect_u64[i / stage];
        uint8_t offsetC = c.svect_u8[i] & 0x3f;
        if ((k >> i) & 0x1) {
            res |= ((valueB >> offsetC) & 0x1) << i;
        }
    }
    return res;
}

FUNC_HIDDEN __m256 _mm256_cmp_ps_sve(__m256 a, __m256 b, const int imm8)
{
    __m256 res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva = svld1(pred, a.float32x8_ptr);
    svfloat32_t svb = svld1(pred, b.float32x8_ptr);
    svbool_t pred_cmp;
    switch (imm8 & 0x1f) {
        case _CMP_EQ_OQ:
            pred_cmp = svcmpeq(pred, sva, svb);
            break;
        case _CMP_LT_OS:
            pred_cmp = svcmplt(pred, sva, svb);
            break;
        case _CMP_LE_OS:
            pred_cmp = svcmple(pred, sva, svb);
            break;
        case _CMP_UNORD_Q:
            pred_cmp = svcmpuo(pred, sva, svb);
            break;
        case _CMP_NEQ_UQ:
            pred_cmp = svcmpne(pred, sva, svb);
            break;
        case _CMP_NLT_US:
            pred_cmp = svorr_z(pred, svcmpge(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_NLE_US:
            pred_cmp = svorr_z(pred, svcmpgt(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_ORD_Q:
            pred_cmp = svnot_z(pred, svcmpuo(pred, sva, svb));
            break;
        case _CMP_EQ_UQ:
            pred_cmp = svorr_z(pred, svcmpeq(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_NGE_US:
            pred_cmp = svorr_z(pred, svcmplt(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_NGT_US:
            pred_cmp = svorr_z(pred, svcmple(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_FALSE_OQ:
            pred_cmp = svpfalse();
            break;
        case _CMP_NEQ_OQ:
            pred_cmp = svbic_z(pred, svcmpne(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_GE_OS:
            pred_cmp = svcmpge(pred, sva, svb);
            break;
        case _CMP_GT_OS:
            pred_cmp = svcmpgt(pred, sva, svb);
            break;
        case _CMP_TRUE_UQ:
            pred_cmp = pred;
            break;
        case _CMP_EQ_OS:
            pred_cmp = svcmpeq(pred, sva, svb);
            break;
        case _CMP_LT_OQ:
            pred_cmp = svcmplt(pred, sva, svb);
            break;
        case _CMP_LE_OQ:
            pred_cmp = svcmple(pred, sva, svb);
            break;
        case _CMP_UNORD_S:
            pred_cmp = svcmpuo(pred, sva, svb);
            break;
        case _CMP_NEQ_US:
            pred_cmp = svcmpne(pred, sva, svb);
            break;
        case _CMP_NLT_UQ:
            pred_cmp = svorr_z(pred, svcmpge(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_NLE_UQ:
            pred_cmp = svorr_z(pred, svcmpgt(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_ORD_S:
            pred_cmp = svnot_z(pred, svcmpuo(pred, sva, svb));
            break;
        case _CMP_EQ_US:
            pred_cmp = svorr_z(pred, svcmpeq(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_NGE_UQ:
            pred_cmp = svorr_z(pred, svcmplt(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_NGT_UQ:
            pred_cmp = svorr_z(pred, svcmple(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_FALSE_OS:
            pred_cmp = svpfalse();
            break;
        case _CMP_NEQ_OS:
            pred_cmp = svbic_z(pred, svcmpne(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_GE_OQ:
            pred_cmp = svcmpge(pred, sva, svb);
            break;
        case _CMP_GT_OQ:
            pred_cmp = svcmpgt(pred, sva, svb);
            break;
        case _CMP_TRUE_US:
            pred_cmp = pred;
            break;
        default:
            break;
    }
    svint32_t svc = svdup_s32_z(pred_cmp, -1);
    svfloat32_t svcf = svreinterpret_f32(svc);
    svst1(pred, res.float32x8_ptr, svcf);
    return res;
}

FUNC_HIDDEN __m256d _mm256_cmp_pd_sve(__m256d a, __m256d b, const int imm8)
{
    __m256d res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva = svld1(pred, a.float64x4_ptr);
    svfloat64_t svb = svld1(pred, b.float64x4_ptr);
    svbool_t pred_cmp;
    switch (imm8 & 0x1f) {
        case _CMP_EQ_OQ:
            pred_cmp = svcmpeq(pred, sva, svb);
            break;
        case _CMP_LT_OS:
            pred_cmp = svcmplt(pred, sva, svb);
            break;
        case _CMP_LE_OS:
            pred_cmp = svcmple(pred, sva, svb);
            break;
        case _CMP_UNORD_Q:
            pred_cmp = svcmpuo(pred, sva, svb);
            break;
        case _CMP_NEQ_UQ:
            pred_cmp = svcmpne(pred, sva, svb);
            break;
        case _CMP_NLT_US:
            pred_cmp = svorr_z(pred, svcmpge(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_NLE_US:
            pred_cmp = svorr_z(pred, svcmpgt(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_ORD_Q:
            pred_cmp = svnot_z(pred, svcmpuo(pred, sva, svb));
            break;
        case _CMP_EQ_UQ:
            pred_cmp = svorr_z(pred, svcmpeq(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_NGE_US:
            pred_cmp = svorr_z(pred, svcmplt(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_NGT_US:
            pred_cmp = svorr_z(pred, svcmple(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_FALSE_OQ:
            pred_cmp = svpfalse();
            break;
        case _CMP_NEQ_OQ:
            pred_cmp = svbic_z(pred, svcmpne(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_GE_OS:
            pred_cmp = svcmpge(pred, sva, svb);
            break;
        case _CMP_GT_OS:
            pred_cmp = svcmpgt(pred, sva, svb);
            break;
        case _CMP_TRUE_UQ:
            pred_cmp = pred;
            break;
        case _CMP_EQ_OS:
            pred_cmp = svcmpeq(pred, sva, svb);
            break;
        case _CMP_LT_OQ:
            pred_cmp = svcmplt(pred, sva, svb);
            break;
        case _CMP_LE_OQ:
            pred_cmp = svcmple(pred, sva, svb);
            break;
        case _CMP_UNORD_S:
            pred_cmp = svcmpuo(pred, sva, svb);
            break;
        case _CMP_NEQ_US:
            pred_cmp = svcmpne(pred, sva, svb);
            break;
        case _CMP_NLT_UQ:
            pred_cmp = svorr_z(pred, svcmpge(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_NLE_UQ:
            pred_cmp = svorr_z(pred, svcmpgt(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_ORD_S:
            pred_cmp = svnot_z(pred, svcmpuo(pred, sva, svb));
            break;
        case _CMP_EQ_US:
            pred_cmp = svorr_z(pred, svcmpeq(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_NGE_UQ:
            pred_cmp = svorr_z(pred, svcmplt(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_NGT_UQ:
            pred_cmp = svorr_z(pred, svcmple(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_FALSE_OS:
            pred_cmp = svpfalse();
            break;
        case _CMP_NEQ_OS:
            pred_cmp = svbic_z(pred, svcmpne(pred, sva, svb), svcmpuo(pred, sva, svb));
            break;
        case _CMP_GE_OQ:
            pred_cmp = svcmpge(pred, sva, svb);
            break;
        case _CMP_GT_OQ:
            pred_cmp = svcmpgt(pred, sva, svb);
            break;
        case _CMP_TRUE_US:
            pred_cmp = pred;
            break;
        default:
            break;
    }
    svint64_t svc = svdup_s64_z(pred_cmp, -1);
    svfloat64_t svcf = svreinterpret_f64(svc);
    svst1(pred, res.float64x4_ptr, svcf);
    return res;
}

FUNC_HIDDEN __mmask32 _mm256_cmp_epi8_mask_sve(__m256i a, __m256i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xffffffff;
    }
    return g_FunListM256Epi8[op].cmpFun(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_cmp_epi16_mask_sve(__m256i a, __m256i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xffff;
    }
    return g_FunListM256Epi16[op].cmpFun(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmp_epi32_mask_sve(__m256i a, __m256i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0xff;
    }
    return g_FunListM256Epi32[imm8].cmpFun(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmp_epi64_mask_sve(__m256i a, __m256i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0xf;
    }
    return g_FunListM256Epi64[imm8].cmpFun(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_cmp_epu8_mask_sve(__m256i a, __m256i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xffffffff;
    }
    return g_FunListM256Epu8[op].cmpFun(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_cmp_epu16_mask_sve(__m256i a, __m256i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xffff;
    }
    return g_FunListM256Epu16[op].cmpFun(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmp_epu32_mask_sve(__m256i a, __m256i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0xff;
    }
    return g_FunListM256Epu32[imm8].cmpFun(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmp_epu64_mask_sve(__m256i a, __m256i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0xf;
    }
    return g_FunListM256Epu64[imm8].cmpFun(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_cmp_ps_mask_sve(__m256 a, __m256 b, const int imm8)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva = svld1(pred, a.float32x8_ptr);
    svfloat32_t svb = svld1(pred, b.float32x8_ptr);
    svbool_t pcmp = g_FunListCmpPsSve[imm8 & 0x1f].cmpFun(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_32(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask8 _mm256_cmp_pd_mask_sve(__m256d a, __m256d b, const int imm8)
{
    __mmask8 k = 0;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva = svld1(pred, a.float64x4_ptr);
    svfloat64_t svb = svld1(pred, b.float64x4_ptr);
    svbool_t pcmp = g_FunListCmpPdSve[imm8 & 0x1f].cmpFun(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_64(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmp_epi8_mask_sve(__mmask32 k1, __m256i a, __m256i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xffffffff & k1;
    }
    return k1 & g_FunListM256Epi8[op].cmpFun(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmp_epi16_mask_sve(__mmask16 k1, __m256i a, __m256i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xffff & k1;
    }
    return (k1 & g_FunListM256Epi16[op].cmpFun(a, b));
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmp_epi32_mask_sve(__mmask8 k1, __m256i a, __m256i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0xff & k1;
    }
    return (k1 & g_FunListM256Epi32[imm8].cmpFun(a, b));
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmp_epi64_mask_sve(__mmask8 k1, __m256i a, __m256i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0xf & k1;
    }
    return (k1 & g_FunListM256Epi64[imm8].cmpFun(a, b));
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmp_epu8_mask_sve(__mmask32 k1, __m256i a, __m256i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xffffffff & k1;
    }
    return k1 & g_FunListM256Epu8[op].cmpFun(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmp_epu16_mask_sve(__mmask16 k1, __m256i a, __m256i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xffff & k1;
    }
    return k1 & g_FunListM256Epu16[op].cmpFun(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmp_epu32_mask_sve(__mmask8 k1, __m256i a, __m256i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0xff & k1;
    }
    return k1 & g_FunListM256Epu32[imm8].cmpFun(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmp_epu64_mask_sve(__mmask8 k1, __m256i a, __m256i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0xf & k1;
    }
    return (k1 & g_FunListM256Epu64[imm8].cmpFun(a, b));
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmp_ps_mask_sve(__mmask8 k1, __m256 a, __m256 b, const int imm8)
{
    __mmask16 k = 0;
    __m256i mask = mm256_mask_cvt_predicate_32(k1);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svfloat32_t sva = svld1(pred, a.float32x8_ptr);
    svfloat32_t svb = svld1(pred, b.float32x8_ptr);
    svbool_t pcmp = g_FunListCmpPsSve[imm8 & 0x1f].cmpFun(svmask, sva, svb);
    k |= mm256_predicate_cvt_mask_32(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmp_pd_mask_sve(__mmask8 k1, __m256d a, __m256d b, const int imm8)
{
    __mmask8 k = 0;
    __m256i mask = mm256_mask_cvt_predicate_64(k1);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svfloat64_t sva = svld1(pred, a.float64x4_ptr);
    svfloat64_t svb = svld1(pred, b.float64x4_ptr);
    svbool_t pcmp = g_FunListCmpPdSve[imm8 & 0x1f].cmpFun(svmask, sva, svb);
    k |= mm256_predicate_cvt_mask_64(pcmp, 0);
    return k;
}

FUNC_HIDDEN __m256i _mm256_cmpeq_epi8_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s8 = svdup_n_s8_z(svcmpeq_s8(svptrue_pat_b8(SV_VL32), a.svect_s8, b.svect_s8), -1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cmpeq_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s16 = svdup_n_s16_z(svcmpeq_s16(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16), -1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cmpeq_epi32_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s32 = svdup_n_s32_z(svcmpeq_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32), -1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cmpeq_epi64_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s64 = svdup_n_s64_z(svcmpeq_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, b.svect_s64), -1);
    return res;
}

FUNC_HIDDEN __mmask32 _mm256_cmpeq_epi8_mask_sve(__m256i a, __m256i b)
{
    spredt res;
    res.pg = svcmpeq_s8(svptrue_pat_b8(SV_VL32), a.svect_s8, b.svect_s8);
    return res.mask;
}

FUNC_HIDDEN __mmask16 _mm256_cmpeq_epi16_mask_sve(__m256i a, __m256i b)
{
    spred pg;
    pg = svcmpeq_s16(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16);
    return _mm256_pred_b16_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm256_cmpeq_epi32_mask_sve(__m256i a, __m256i b)
{
    spred pg;
    pg = svcmpeq_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32);
    return _mm256_pred_b32_to_mask8(pg);
}

FUNC_HIDDEN __mmask8 _mm256_cmpeq_epi64_mask_sve(__m256i a, __m256i b)
{
    spred pg;
    pg = svcmpeq_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, b.svect_s64);
    return _mm256_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask32 _mm256_cmpeq_epu8_mask_sve(__m256i a, __m256i b)
{
    spredt res;
    res.pg = svcmpeq_u8(svptrue_pat_b8(SV_VL32), a.svect_u8, b.svect_u8);
    return res.mask;
}

FUNC_HIDDEN __mmask16 _mm256_cmpeq_epu16_mask_sve(__m256i a, __m256i b)
{
    spred pg;
    pg = svcmpeq_u16(svptrue_pat_b16(SV_VL16), a.svect_u16, b.svect_u16);
    return _mm256_pred_b16_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm256_cmpeq_epu32_mask_sve(__m256i a, __m256i b)
{
    spred pg;
    pg = svcmpeq_u32(svptrue_pat_b32(SV_VL8), a.svect_u32, b.svect_u32);
    return _mm256_pred_b32_to_mask8(pg);
}

FUNC_HIDDEN __mmask8 _mm256_cmpeq_epu64_mask_sve(__m256i a, __m256i b)
{
    spred pg;
    pg = svcmpeq_u64(svptrue_pat_b64(SV_VL4), a.svect_u64, b.svect_u64);
    return _mm256_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmpeq_epi8_mask_sve(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpeq_epi8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmpeq_epi16_mask_sve(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpeq_epi16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpeq_epi32_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpeq_epi32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpeq_epi64_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpeq_epi64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmpeq_epu8_mask_sve(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpeq_epu8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmpeq_epu16_mask_sve(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpeq_epu16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpeq_epu32_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpeq_epu32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpeq_epu64_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpeq_epu64_mask_sve(a, b);
}

FUNC_HIDDEN __m256i _mm256_cmpgt_epi8_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s8 = svdup_n_s8_z(svcmpgt_s8(svptrue_pat_b8(SV_VL32), a.svect_s8, b.svect_s8), -1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cmpgt_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s16 = svdup_n_s16_z(svcmpgt_s16(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16), -1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cmpgt_epi32_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s32 = svdup_n_s32_z(svcmpgt_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32), -1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cmpgt_epi64_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s64 = svdup_n_s64_z(svcmpgt_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, b.svect_s64), -1);
    return res;
}

FUNC_HIDDEN __mmask32 _mm256_cmpgt_epi8_mask_sve(__m256i a, __m256i b)
{
    __mmask32 k = 0x00000000;
    // 产生一个各通道元素值为 0x2^0,0x2^1,...,0x2^(svcntw())，数据类型为无符号32-bit整型的向量
    svuint32_t zarr = svlsl_u32_z(svptrue_pat_b32(SV_VL8), svdup_n_u32(1), svindex_u32(0, 1));
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva1 = svld1sb_s32(pred, a.int8x32_ptr);
    svint32_t sva2 = svld1sb_s32(pred, a.int8x32_ptr + 0x8);
    svint32_t sva3 = svld1sb_s32(pred, a.int8x32_ptr + 0x10);
    svint32_t sva4 = svld1sb_s32(pred, a.int8x32_ptr + 0x18);
    svint32_t svb1 = svld1sb_s32(pred, b.int8x32_ptr);
    svint32_t svb2 = svld1sb_s32(pred, b.int8x32_ptr + 0x8);
    svint32_t svb3 = svld1sb_s32(pred, b.int8x32_ptr + 0x10);
    svint32_t svb4 = svld1sb_s32(pred, b.int8x32_ptr + 0x18);
    svbool_t pcmp1 = svcmpgt_s32(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpgt_s32(pred, sva2, svb2);
    svbool_t pcmp3 = svcmpgt_s32(pred, sva3, svb3);
    svbool_t pcmp4 = svcmpgt_s32(pred, sva4, svb4);
    k |= mm256_predicate_cvt_mask_8(pcmp1, 0, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp2, 0x8, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp3, 0x10, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp4, 0x18, zarr);
    return k;
}

FUNC_HIDDEN __mmask16 _mm256_cmpgt_epi16_mask_sve(__m256i a, __m256i b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svint16_t sva = svld1(pred, a.int16x16_ptr);
    svint16_t svb = svld1(pred, b.int16x16_ptr);
    svbool_t pcmp = svcmpgt_s16(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_16(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask8 _mm256_cmpgt_epi32_mask_sve(__m256i a, __m256i b)
{
    __mmask8 res = 0;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva = svld1(pred, a.int32x8_ptr);
    svint32_t svb = svld1(pred, b.int32x8_ptr);
    svbool_t predCmp = svcmpgt(pred, sva, svb);
    res |= ((__mmask8)svorv(predCmp, svlsl_x(pred, svdup_u32(1), svindex_u32(0, 1))));
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_cmpgt_epi64_mask_sve(__m256i a, __m256i b)
{
    __mmask8 k = 0x00;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva = svld1(pred, a.int64x4_ptr);
    svint64_t svb = svld1(pred, b.int64x4_ptr);
    svbool_t pcmp = svcmpgt(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_64(pcmp, 0);
    // 屏蔽高4位并返回结果
    return k & 0x0F;
}

FUNC_HIDDEN __mmask32 _mm256_cmpgt_epu8_mask_sve(__m256i a, __m256i b)
{
    __mmask32 k = 0x00000000;
    svuint32_t zarr = svlsl_u32_z(svptrue_pat_b32(SV_VL8), svdup_n_u32(1), svindex_u32(0, 1));
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva1 = svld1ub_u32(pred, a.uint8x32_ptr);
    svuint32_t sva2 = svld1ub_u32(pred, a.uint8x32_ptr + 0x8);
    svuint32_t sva3 = svld1ub_u32(pred, a.uint8x32_ptr + 0x10);
    svuint32_t sva4 = svld1ub_u32(pred, a.uint8x32_ptr + 0x18);
    svuint32_t svb1 = svld1ub_u32(pred, b.uint8x32_ptr);
    svuint32_t svb2 = svld1ub_u32(pred, b.uint8x32_ptr + 0x8);
    svuint32_t svb3 = svld1ub_u32(pred, b.uint8x32_ptr + 0x10);
    svuint32_t svb4 = svld1ub_u32(pred, b.uint8x32_ptr + 0x18);
    svbool_t pcmp1 = svcmpgt_u32(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpgt_u32(pred, sva2, svb2);
    svbool_t pcmp3 = svcmpgt_u32(pred, sva3, svb3);
    svbool_t pcmp4 = svcmpgt_u32(pred, sva4, svb4);
    k |= mm256_predicate_cvt_mask_8(pcmp1, 0, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp2, 0x8, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp3, 0x10, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp4, 0x18, zarr);
    return k;
}

FUNC_HIDDEN __mmask16 _mm256_cmpgt_epu16_mask_sve(__m256i a, __m256i b)
{
    __mmask16 k = 0x0000;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svuint16_t sva = svld1_u16(pred, a.uint16x16_ptr);
    svuint16_t svb = svld1_u16(pred, b.uint16x16_ptr);
    svbool_t pcmp = svcmpgt_u16(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_16(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask8 _mm256_cmpgt_epu32_mask_sve(__m256i a, __m256i b)
{
    __mmask8 k = 0x00;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva = svld1(pred, a.uint32x8_ptr);
    svuint32_t svb = svld1(pred, b.uint32x8_ptr);
    svbool_t pcmp = svcmpgt(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_32(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask8 _mm256_cmpgt_epu64_mask_sve(__m256i a, __m256i b)
{
    __mmask8 k = 0x00;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svuint64_t sva = svld1(pred, a.uint64x4_ptr);
    svuint64_t svb = svld1(pred, b.uint64x4_ptr);
    svbool_t pcmp = svcmpgt(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_64(pcmp, 0);
    return k & 0x0F;
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmpgt_epi8_mask_sve(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpgt_epi8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmpgt_epi16_mask_sve(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpgt_epi16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpgt_epi32_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpgt_epi32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpgt_epi64_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpgt_epi64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmpgt_epu8_mask_sve(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpgt_epu8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmpgt_epu16_mask_sve(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpgt_epu16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpgt_epu32_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpgt_epu32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpgt_epu64_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpgt_epu64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_cmpge_epi8_mask_sve(__m256i a, __m256i b)
{
    __mmask32 k = 0x00000000;
    svuint32_t zarr = svlsl_u32_z(svptrue_pat_b32(SV_VL8), svdup_n_u32(1), svindex_u32(0, 1));
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva1 = svld1sb_s32(pred, a.int8x32_ptr);
    svint32_t sva2 = svld1sb_s32(pred, a.int8x32_ptr + 0x8);
    svint32_t sva3 = svld1sb_s32(pred, a.int8x32_ptr + 0x10);
    svint32_t sva4 = svld1sb_s32(pred, a.int8x32_ptr + 0x18);
    svint32_t svb1 = svld1sb_s32(pred, b.int8x32_ptr);
    svint32_t svb2 = svld1sb_s32(pred, b.int8x32_ptr + 0x8);
    svint32_t svb3 = svld1sb_s32(pred, b.int8x32_ptr + 0x10);
    svint32_t svb4 = svld1sb_s32(pred, b.int8x32_ptr + 0x18);
    svbool_t pcmp1 = svcmpge_s32(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpge_s32(pred, sva2, svb2);
    svbool_t pcmp3 = svcmpge_s32(pred, sva3, svb3);
    svbool_t pcmp4 = svcmpge_s32(pred, sva4, svb4);
    k |= mm256_predicate_cvt_mask_8(pcmp1, 0, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp2, 0x8, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp3, 0x10, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp4, 0x18, zarr);
    return k;
}

FUNC_HIDDEN __mmask16 _mm256_cmpge_epi16_mask_sve(__m256i a, __m256i b)
{
    spred pg;
    pg = svcmpge_s16(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16);
    return _mm256_pred_b16_to_mask16(pg);
}

FUNC_HIDDEN __mmask8 _mm256_cmpge_epi32_mask_sve(__m256i a, __m256i b)
{
    spred pg;
    pg = svcmpge_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32);
    return _mm256_pred_b32_to_mask8(pg);
}

FUNC_HIDDEN __mmask8 _mm256_cmpge_epi64_mask_sve(__m256i a, __m256i b)
{
    spred pg;
    pg = svcmpge_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, b.svect_s64);
    return _mm256_pred_b64_to_mask8(pg);
}

FUNC_HIDDEN __mmask32 _mm256_cmpge_epu8_mask_sve(__m256i a, __m256i b)
{
    __mmask32 k = 0x00000000;
    svuint32_t zarr = svlsl_u32_z(svptrue_pat_b32(SV_VL8), svdup_n_u32(1), svindex_u32(0, 1));
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva1 = svld1ub_u32(pred, a.uint8x32_ptr);
    svuint32_t sva2 = svld1ub_u32(pred, a.uint8x32_ptr + 0x8);
    svuint32_t sva3 = svld1ub_u32(pred, a.uint8x32_ptr + 0x10);
    svuint32_t sva4 = svld1ub_u32(pred, a.uint8x32_ptr + 0x18);
    svuint32_t svb1 = svld1ub_u32(pred, b.uint8x32_ptr);
    svuint32_t svb2 = svld1ub_u32(pred, b.uint8x32_ptr + 0x8);
    svuint32_t svb3 = svld1ub_u32(pred, b.uint8x32_ptr + 0x10);
    svuint32_t svb4 = svld1ub_u32(pred, b.uint8x32_ptr + 0x18);
    svbool_t pcmp1 = svcmpge_u32(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpge_u32(pred, sva2, svb2);
    svbool_t pcmp3 = svcmpge_u32(pred, sva3, svb3);
    svbool_t pcmp4 = svcmpge_u32(pred, sva4, svb4);
    k |= mm256_predicate_cvt_mask_8(pcmp1, 0, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp2, 0x8, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp3, 0x10, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp4, 0x18, zarr);
    return k;
}

FUNC_HIDDEN __mmask16 _mm256_cmpge_epu16_mask_sve(__m256i a, __m256i b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svuint16_t sva = svld1(pred, a.uint16x16_ptr);
    svuint16_t svb = svld1(pred, b.uint16x16_ptr);
    svbool_t pcmp = svcmpge_u16(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_16(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask8 _mm256_cmpge_epu32_mask_sve(__m256i a, __m256i b)
{
    __mmask8 k = 0x00;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva = svld1(pred, a.uint32x8_ptr);
    svuint32_t svb = svld1(pred, b.uint32x8_ptr);
    svbool_t pcmp = svcmpge_u32(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_32(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask8 _mm256_cmpge_epu64_mask_sve(__m256i a, __m256i b)
{
    __mmask8 k = 0x00;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svuint64_t sva = svld1(pred, a.uint64x4_ptr);
    svuint64_t svb = svld1(pred, b.uint64x4_ptr);
    svbool_t pcmp = svcmpge_u64(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_64(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmpge_epi8_mask_sve(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpge_epi8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmpge_epi16_mask_sve(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpge_epi16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpge_epi32_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpge_epi32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpge_epi64_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpge_epi64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmpge_epu8_mask_sve(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpge_epu8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmpge_epu16_mask_sve(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpge_epu16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpge_epu32_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpge_epu32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpge_epu64_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpge_epu64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_cmple_epi8_mask_sve(__m256i a, __m256i b)
{
    __mmask32 k = 0x00000000;
    svuint32_t zarr = svlsl_u32_z(svptrue_pat_b32(SV_VL8), svdup_n_u32(1), svindex_u32(0, 1));
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva1 = svld1sb_s32(pred, a.int8x32_ptr);
    svint32_t sva2 = svld1sb_s32(pred, a.int8x32_ptr + 0x8);
    svint32_t sva3 = svld1sb_s32(pred, a.int8x32_ptr + 0x10);
    svint32_t sva4 = svld1sb_s32(pred, a.int8x32_ptr + 0x18);
    svint32_t svb1 = svld1sb_s32(pred, b.int8x32_ptr);
    svint32_t svb2 = svld1sb_s32(pred, b.int8x32_ptr + 0x8);
    svint32_t svb3 = svld1sb_s32(pred, b.int8x32_ptr + 0x10);
    svint32_t svb4 = svld1sb_s32(pred, b.int8x32_ptr + 0x18);
    svbool_t pcmp1 = svcmple_s32(pred, sva1, svb1);
    svbool_t pcmp2 = svcmple_s32(pred, sva2, svb2);
    svbool_t pcmp3 = svcmple_s32(pred, sva3, svb3);
    svbool_t pcmp4 = svcmple_s32(pred, sva4, svb4);
    k |= mm256_predicate_cvt_mask_8(pcmp1, 0, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp2, 0x8, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp3, 0x10, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp4, 0x18, zarr);
    return k;
}

FUNC_HIDDEN __mmask16 _mm256_cmple_epi16_mask_sve(__m256i a, __m256i b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svint16_t sva = svld1(pred, a.int16x16_ptr);
    svint16_t svb = svld1(pred, b.int16x16_ptr);
    svbool_t pcmp = svcmple_s16(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_16(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask8 _mm256_cmple_epi32_mask_sve(__m256i a, __m256i b)
{
    __mmask8 k = 0x00;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva = svld1(pred, a.int32x8_ptr);
    svint32_t svb = svld1(pred, b.int32x8_ptr);
    svbool_t pcmp = svcmple_s32(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_32(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask8 _mm256_cmple_epi64_mask_sve(__m256i a, __m256i b)
{
    __mmask8 k = 0x00;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva = svld1(pred, a.int64x4_ptr);
    svint64_t svb = svld1(pred, b.int64x4_ptr);
    svbool_t pcmp = svcmple_s64(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_64(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask32 _mm256_cmple_epu8_mask_sve(__m256i a, __m256i b)
{
    __mmask32 k = 0x00000000;
    svuint32_t zarr = svlsl_u32_z(svptrue_pat_b32(SV_VL8), svdup_n_u32(1), svindex_u32(0, 1));
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva1 = svld1ub_u32(pred, a.uint8x32_ptr);
    svuint32_t sva2 = svld1ub_u32(pred, a.uint8x32_ptr + 0x8);
    svuint32_t sva3 = svld1ub_u32(pred, a.uint8x32_ptr + 0x10);
    svuint32_t sva4 = svld1ub_u32(pred, a.uint8x32_ptr + 0x18);
    svuint32_t svb1 = svld1ub_u32(pred, b.uint8x32_ptr);
    svuint32_t svb2 = svld1ub_u32(pred, b.uint8x32_ptr + 0x8);
    svuint32_t svb3 = svld1ub_u32(pred, b.uint8x32_ptr + 0x10);
    svuint32_t svb4 = svld1ub_u32(pred, b.uint8x32_ptr + 0x18);
    svbool_t pcmp1 = svcmple_u32(pred, sva1, svb1);
    svbool_t pcmp2 = svcmple_u32(pred, sva2, svb2);
    svbool_t pcmp3 = svcmple_u32(pred, sva3, svb3);
    svbool_t pcmp4 = svcmple_u32(pred, sva4, svb4);
    k |= mm256_predicate_cvt_mask_8(pcmp1, 0, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp2, 0x8, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp3, 0x10, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp4, 0x18, zarr);
    return k;
}

FUNC_HIDDEN __mmask16 _mm256_cmple_epu16_mask_sve(__m256i a, __m256i b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svuint16_t sva = svld1(pred, a.uint16x16_ptr);
    svuint16_t svb = svld1(pred, b.uint16x16_ptr);
    svbool_t pcmp = svcmple_u16(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_16(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask8 _mm256_cmple_epu32_mask_sve(__m256i a, __m256i b)
{
    __mmask8 k = 0x00;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva = svld1(pred, a.uint32x8_ptr);
    svuint32_t svb = svld1(pred, b.uint32x8_ptr);
    svbool_t pcmp = svcmple_u32(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_32(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask8 _mm256_cmple_epu64_mask_sve(__m256i a, __m256i b)
{
    __mmask8 k = 0x00;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svuint64_t sva = svld1(pred, a.uint64x4_ptr);
    svuint64_t svb = svld1(pred, b.uint64x4_ptr);
    svbool_t pcmp = svcmple_u64(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_64(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmple_epi8_mask_sve(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmple_epi8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmple_epi16_mask_sve(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmple_epi16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmple_epi32_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmple_epi32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmple_epi64_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmple_epi64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmple_epu8_mask_sve(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmple_epu8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmple_epu16_mask_sve(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmple_epu16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmple_epu32_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmple_epu32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmple_epu64_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmple_epu64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_cmplt_epi8_mask_sve(__m256i a, __m256i b)
{
    __mmask32 k = 0x00000000;
    svuint32_t zarr = svlsl_u32_z(svptrue_pat_b32(SV_VL8), svdup_n_u32(1), svindex_u32(0, 1));
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva1 = svld1sb_s32(pred, a.int8x32_ptr);
    svint32_t sva2 = svld1sb_s32(pred, a.int8x32_ptr + 0x8);
    svint32_t sva3 = svld1sb_s32(pred, a.int8x32_ptr + 0x10);
    svint32_t sva4 = svld1sb_s32(pred, a.int8x32_ptr + 0x18);
    svint32_t svb1 = svld1sb_s32(pred, b.int8x32_ptr);
    svint32_t svb2 = svld1sb_s32(pred, b.int8x32_ptr + 0x8);
    svint32_t svb3 = svld1sb_s32(pred, b.int8x32_ptr + 0x10);
    svint32_t svb4 = svld1sb_s32(pred, b.int8x32_ptr + 0x18);
    svbool_t pcmp1 = svcmplt_s32(pred, sva1, svb1);
    svbool_t pcmp2 = svcmplt_s32(pred, sva2, svb2);
    svbool_t pcmp3 = svcmplt_s32(pred, sva3, svb3);
    svbool_t pcmp4 = svcmplt_s32(pred, sva4, svb4);
    k |= mm256_predicate_cvt_mask_8(pcmp1, 0, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp2, 0x8, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp3, 0x10, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp4, 0x18, zarr);
    return k;
}

FUNC_HIDDEN __mmask16 _mm256_cmplt_epi16_mask_sve(__m256i a, __m256i b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svint16_t sva = svld1(pred, a.int16x16_ptr);
    svint16_t svb = svld1(pred, b.int16x16_ptr);
    svbool_t pcmp = svcmplt_s16(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_16(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask8 _mm256_cmplt_epi32_mask_sve(__m256i a, __m256i b)
{
    __mmask8 k = 0x00;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva = svld1(pred, a.int32x8_ptr);
    svint32_t svb = svld1(pred, b.int32x8_ptr);
    svbool_t pcmp = svcmplt_s32(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_32(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask8 _mm256_cmplt_epi64_mask_sve(__m256i a, __m256i b)
{
    __mmask8 k = 0x00;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva = svld1(pred, a.int64x4_ptr);
    svint64_t svb = svld1(pred, b.int64x4_ptr);
    svbool_t pcmp = svcmplt_s64(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_64(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask32 _mm256_cmplt_epu8_mask_sve(__m256i a, __m256i b)
{
    __mmask32 k = 0x00000000;
    svuint32_t zarr = svlsl_u32_z(svptrue_pat_b32(SV_VL8), svdup_n_u32(1), svindex_u32(0, 1));
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva1 = svld1ub_u32(pred, a.uint8x32_ptr);
    svuint32_t sva2 = svld1ub_u32(pred, a.uint8x32_ptr + 0x8);
    svuint32_t sva3 = svld1ub_u32(pred, a.uint8x32_ptr + 0x10);
    svuint32_t sva4 = svld1ub_u32(pred, a.uint8x32_ptr + 0x18);
    svuint32_t svb1 = svld1ub_u32(pred, b.uint8x32_ptr);
    svuint32_t svb2 = svld1ub_u32(pred, b.uint8x32_ptr + 0x8);
    svuint32_t svb3 = svld1ub_u32(pred, b.uint8x32_ptr + 0x10);
    svuint32_t svb4 = svld1ub_u32(pred, b.uint8x32_ptr + 0x18);
    svbool_t pcmp1 = svcmplt_u32(pred, sva1, svb1);
    svbool_t pcmp2 = svcmplt_u32(pred, sva2, svb2);
    svbool_t pcmp3 = svcmplt_u32(pred, sva3, svb3);
    svbool_t pcmp4 = svcmplt_u32(pred, sva4, svb4);
    k |= mm256_predicate_cvt_mask_8(pcmp1, 0, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp2, 0x8, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp3, 0x10, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp4, 0x18, zarr);
    return k;
}

FUNC_HIDDEN __mmask16 _mm256_cmplt_epu16_mask_sve(__m256i a, __m256i b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svuint16_t sva = svld1(pred, a.uint16x16_ptr);
    svuint16_t svb = svld1(pred, b.uint16x16_ptr);
    svbool_t pcmp = svcmplt_u16(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_16(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask8 _mm256_cmplt_epu32_mask_sve(__m256i a, __m256i b)
{
    __mmask8 k = 0x00;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva = svld1(pred, a.uint32x8_ptr);
    svuint32_t svb = svld1(pred, b.uint32x8_ptr);
    svbool_t pcmp = svcmplt_u32(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_32(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask8 _mm256_cmplt_epu64_mask_sve(__m256i a, __m256i b)
{
    __mmask8 k = 0x00;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svuint64_t sva = svld1(pred, a.uint64x4_ptr);
    svuint64_t svb = svld1(pred, b.uint64x4_ptr);
    svbool_t pcmp = svcmplt_u64(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_64(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmplt_epi8_mask_sve(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmplt_epi8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmplt_epi16_mask_sve(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmplt_epi16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmplt_epi32_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmplt_epi32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmplt_epi64_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmplt_epi64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmplt_epu8_mask_sve(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmplt_epu8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmplt_epu16_mask_sve(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmplt_epu16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmplt_epu32_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmplt_epu32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmplt_epu64_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmplt_epu64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_cmpneq_epi8_mask_sve(__m256i a, __m256i b)
{
    __mmask32 k = 0x00000000;
    svuint32_t zarr = svlsl_u32_z(svptrue_pat_b32(SV_VL8), svdup_n_u32(1), svindex_u32(0, 1));
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva1 = svld1sb_s32(pred, a.int8x32_ptr);
    svint32_t sva2 = svld1sb_s32(pred, a.int8x32_ptr + 0x8);
    svint32_t sva3 = svld1sb_s32(pred, a.int8x32_ptr + 0x10);
    svint32_t sva4 = svld1sb_s32(pred, a.int8x32_ptr + 0x18);
    svint32_t svb1 = svld1sb_s32(pred, b.int8x32_ptr);
    svint32_t svb2 = svld1sb_s32(pred, b.int8x32_ptr + 0x8);
    svint32_t svb3 = svld1sb_s32(pred, b.int8x32_ptr + 0x10);
    svint32_t svb4 = svld1sb_s32(pred, b.int8x32_ptr + 0x18);
    svbool_t pcmp1 = svcmpne_s32(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpne_s32(pred, sva2, svb2);
    svbool_t pcmp3 = svcmpne_s32(pred, sva3, svb3);
    svbool_t pcmp4 = svcmpne_s32(pred, sva4, svb4);
    k |= mm256_predicate_cvt_mask_8(pcmp1, 0, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp2, 0x8, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp3, 0x10, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp4, 0x18, zarr);
    return k;
}

FUNC_HIDDEN __mmask16 _mm256_cmpneq_epi16_mask_sve(__m256i a, __m256i b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svint16_t sva = svld1(pred, a.int16x16_ptr);
    svint16_t svb = svld1(pred, b.int16x16_ptr);
    svbool_t pcmp = svcmpne_s16(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_16(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask8 _mm256_cmpneq_epi32_mask_sve(__m256i a, __m256i b)
{
    __mmask8 k = 0x00;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva = svld1(pred, a.int32x8_ptr);
    svint32_t svb = svld1(pred, b.int32x8_ptr);
    svbool_t pcmp = svcmpne_s32(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_32(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask8 _mm256_cmpneq_epi64_mask_sve(__m256i a, __m256i b)
{
    __mmask8 k = 0x00;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva = svld1(pred, a.int64x4_ptr);
    svint64_t svb = svld1(pred, b.int64x4_ptr);
    svbool_t pcmp = svcmpne_s64(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_64(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask32 _mm256_cmpneq_epu8_mask_sve(__m256i a, __m256i b)
{
    __mmask32 k = 0x00000000;
    svuint32_t zarr = svlsl_u32_z(svptrue_pat_b32(SV_VL8), svdup_n_u32(1), svindex_u32(0, 1));
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva1 = svld1ub_u32(pred, a.uint8x32_ptr);
    svuint32_t sva2 = svld1ub_u32(pred, a.uint8x32_ptr + 0x8);
    svuint32_t sva3 = svld1ub_u32(pred, a.uint8x32_ptr + 0x10);
    svuint32_t sva4 = svld1ub_u32(pred, a.uint8x32_ptr + 0x18);
    svuint32_t svb1 = svld1ub_u32(pred, b.uint8x32_ptr);
    svuint32_t svb2 = svld1ub_u32(pred, b.uint8x32_ptr + 0x8);
    svuint32_t svb3 = svld1ub_u32(pred, b.uint8x32_ptr + 0x10);
    svuint32_t svb4 = svld1ub_u32(pred, b.uint8x32_ptr + 0x18);
    svbool_t pcmp1 = svcmpne_u32(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpne_u32(pred, sva2, svb2);
    svbool_t pcmp3 = svcmpne_u32(pred, sva3, svb3);
    svbool_t pcmp4 = svcmpne_u32(pred, sva4, svb4);
    k |= mm256_predicate_cvt_mask_8(pcmp1, 0, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp2, 0x8, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp3, 0x10, zarr);
    k |= mm256_predicate_cvt_mask_8(pcmp4, 0x18, zarr);
    return k;
}

FUNC_HIDDEN __mmask16 _mm256_cmpneq_epu16_mask_sve(__m256i a, __m256i b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svuint16_t sva = svld1(pred, a.uint16x16_ptr);
    svuint16_t svb = svld1(pred, b.uint16x16_ptr);
    svbool_t pcmp = svcmpne_u16(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_16(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask8 _mm256_cmpneq_epu32_mask_sve(__m256i a, __m256i b)
{
    __mmask8 k = 0x00;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva = svld1(pred, a.uint32x8_ptr);
    svuint32_t svb = svld1(pred, b.uint32x8_ptr);
    svbool_t pcmp = svcmpne_u32(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_32(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask8 _mm256_cmpneq_epu64_mask_sve(__m256i a, __m256i b)
{
    __mmask8 k = 0x00;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svuint64_t sva = svld1(pred, a.uint64x4_ptr);
    svuint64_t svb = svld1(pred, b.uint64x4_ptr);
    svbool_t pcmp = svcmpne_u64(pred, sva, svb);
    k |= mm256_predicate_cvt_mask_64(pcmp, 0);
    return k;
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmpneq_epi8_mask_sve(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpneq_epi8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmpneq_epi16_mask_sve(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpneq_epi16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpneq_epi32_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpneq_epi32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpneq_epi64_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpneq_epi64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm256_mask_cmpneq_epu8_mask_sve(__mmask32 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpneq_epu8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmpneq_epu16_mask_sve(__mmask16 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpneq_epu16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpneq_epu32_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpneq_epu32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm256_mask_cmpneq_epu64_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    return k1 & _mm256_cmpneq_epu64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm256_cmp_ph_mask_sve(__m256h a, __m256h b, const int imm8)
{
    spred pg;
    pg = _mm256_cmp_ph_mask_switch(a, b, imm8);
    return _mm256_pred_b16_to_mask16(pg);
}

FUNC_HIDDEN __mmask16 _mm256_mask_cmp_ph_mask_sve(__mmask16 k1, __m256h a, __m256h b, const int imm8)
{
    spred pg;
    pg = _mm256_cmp_ph_mask_switch(a, b, imm8);
    return _mm256_pred_b16_to_mask16(pg) & k1;
}

FUNC_HIDDEN __m256i _mm256_cvtepi8_epi16_sve(__m128i a)
{
    __m256i res;
    res.vect_i128[0] = a;
    res.svect_s16 = svunpklo_s16(res.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtepi8_epi32_sve(__m128i a)
{
    __m256i res;
    res.vect_i128[0] = a;
    res.svect_s16 = svunpklo_s16(res.svect_s8);
    res.svect_s32 = svunpklo_s32(res.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtepi8_epi64_sve(__m128i a)
{
    __m256i res;
    res.vect_i128[0] = a;
    res.svect_s16 = svunpklo_s16(res.svect_s8);
    res.svect_s32 = svunpklo_s32(res.svect_s16);
    res.svect_s64 = svunpklo_s64(res.svect_s32);
    return res;
}

FUNC_HIDDEN __m128i _mm256_cvtepi16_epi8_sve(__m256i a)
{
    __m256i res;
    res.svect_s8 = svuzp1_s8(a.svect_s8, a.svect_s8);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_cvtepi16_epi32_sve(__m128i a)
{
    __m256i res;
    res.vect_i128[0] = a;
    res.svect_s32 = svunpklo_s32(res.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtepi16_epi64_sve(__m128i a)
{
    __m256i res;
    res.vect_i128[0] = a;
    res.svect_s32 = svunpklo_s32(res.svect_s16);
    res.svect_s64 = svunpklo_s64(res.svect_s32);
    return res;
}

FUNC_HIDDEN __m256h _mm256_cvtepi16_ph_sve(__m256i a)
{
    __m256h res;
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_s16);
    return res;
}

FUNC_HIDDEN __m128i _mm256_cvtepi32_epi8_sve(__m256i a)
{
    __m128i res = { 0 };
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva = svld1_s32(pred, a.int32x8_ptr);
    svst1b_s32(pred, res.int8x16_ptr, sva);
    return res;
}

FUNC_HIDDEN __m128i _mm256_cvtepi32_epi16_sve(__m256i a)
{
    __m256i res;
    res.svect_s16 = svuzp1_s16(a.svect_s16, a.svect_s16);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_cvtepi32_epi64_sve(__m128i a)
{
    __m256i res;
    res.vect_i128[0] = a;
    res.svect_s64 = svunpklo_s64(res.svect_s32);
    return res;
}

FUNC_HIDDEN __m256 _mm256_cvtepi32_ps_sve(__m256i a)
{
    __m256 res;
    res.svect_f32 = svcvt_f32_z(svptrue_pat_b32(SV_VL8), a.svect_s32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_cvtepi32_pd_sve(__m128i a)
{
    __m256i tmp;
    __m256d res;
    tmp.vect_i128[0] = a;
    tmp.svect_s64 = svunpklo_s64(tmp.svect_s32);
    res.svect_f64 = svcvt_f64_z(svptrue_pat_b64(SV_VL4), tmp.svect_s64);
    return res;
}

FUNC_HIDDEN __m128h _mm256_cvtepi32_ph_sve(__m256i a)
{
    __m256h res;
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_s32);
    res.svect_f16 = svuzp1(res.svect_f16, res.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m128i _mm256_cvtepi64_epi8_sve(__m256i a)
{
    __m128i res = { 0 };
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva = svld1_s64(pred, a.int64x4_ptr);
    svst1b_s64(pred, res.int8x16_ptr, sva);
    return res;
}

FUNC_HIDDEN __m128i _mm256_cvtepi64_epi16_sve(__m256i a)
{
    __m128i res = { 0 };
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva = svld1_s64(pred, a.int64x4_ptr);
    svst1h_s64(pred, res.int16x8_ptr, sva);
    return res;
}

FUNC_HIDDEN __m128i _mm256_cvtepi64_epi32_sve(__m256i a)
{
    __m256i res;
    res.svect_s32 = svuzp1_s32(a.svect_s32, a.svect_s32);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128 _mm256_cvtepi64_ps_sve(__m256i a)
{
    __m256 res;
    res.svect_f32 = svcvt_f32_z(svptrue_pat_b64(SV_VL4), a.svect_s64);
    res.svect_f32 = svuzp1_f32(res.svect_f32, res.svect_f32);
    return res.vect_f128[0];
}

FUNC_HIDDEN __m256d _mm256_cvtepi64_pd_sve(__m256i a)
{
    __m256d res;
    res.svect_f64 = svcvt_f64_z(svptrue_pat_b64(SV_VL4), a.svect_s64);
    return res;
}

FUNC_HIDDEN __m128h _mm256_cvtepi64_ph_sve(__m256i a)
{
    __m256h res, tmp;
    tmp.svect_f16 = svdup_n_f16(0);
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b64(SV_VL4), a.svect_s64);
    res.svect_f16 = svuzp1_f16(res.svect_f16, tmp.svect_f16);
    res.svect_f16 = svuzp1_f16(res.svect_f16, tmp.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m256i _mm256_cvtepu8_epi16_sve(__m128i a)
{
    __m256i res;
    res.vect_i128[0] = a;
    res.svect_u16 = svunpklo_u16(res.svect_u8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtepu8_epi32_sve(__m128i a)
{
    __m256i res;
    res.vect_i128[0] = a;
    res.svect_u16 = svunpklo_u16(res.svect_u8);
    res.svect_u32 = svunpklo_u32(res.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtepu16_epi32_sve(__m128i a)
{
    __m256i res;
    res.vect_i128[0] = a;
    res.svect_u32 = svunpklo_u32(res.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtepu16_epi64_sve(__m128i a)
{
    __m256i res;
    res.vect_i128[0] = a;
    res.svect_u32 = svunpklo_u32(res.svect_u16);
    res.svect_u64 = svunpklo_u64(res.svect_u32);
    return res;
}

FUNC_HIDDEN __m256h _mm256_cvtepu16_ph_sve(__m256i a)
{
    __m256h res;
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtepu32_epi64_sve(__m128i a)
{
    __m256i res;
    res.vect_i128[0] = a;
    res.svect_u64 = svunpklo_u64(res.svect_u32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_cvtepu32_pd_sve(__m128i a)
{
    __m256i tmp;
    __m256d res;
    tmp.vect_i128[0] = a;
    tmp.svect_u64 = svunpklo_u64(tmp.svect_u32);
    res.svect_f64 = svcvt_f64_z(svptrue_pat_b64(SV_VL4), tmp.svect_u64);
    return res;
}

FUNC_HIDDEN __m128h _mm256_cvtepu32_ph_sve(__m256i a)
{
    __m256h res;
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL8), a.svect_u32);
    res.svect_f16 = svuzp1_f16(res.svect_f16, res.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m256i _mm256_cvtps_epi32_sve(__m256 a)
{
    __m256i res;
    uint32_t val = 0x7F800000;
    uint32_t op1 = 0x80000000;
    float op2 = (float)INT32_MAX;
    spred pg1 = svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_z(svptrue_pat_b32(SV_VL8), svreinterpret_u32(a.svect_f32), val), val);
    spred pg2 = svcmpge_n_f32(svptrue_pat_b32(SV_VL8), svabs_z(svptrue_pat_b32(SV_VL8), a.svect_f32), op2);
    spred pg = svorr_b_z(svptrue_pat_b32(SV_VL8), pg1, pg2);
    a.svect_f32 = svrinti_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32);
    res.svect_s32 = svcvt_s32_z(svptrue_pat_b32(SV_VL8), a.svect_f32);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtps_epi64_sve(__m128 a)
{
    __m256 tmp;
    __m256i res;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    tmp.vect_f128[0] = a;
    tmp.svect_f32 = svzip1_f32(tmp.svect_f32, tmp.svect_f32);
    tmp.svect_f32 = svrinti_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32);
    spred pg = _mm256_check_ps_to_s64(tmp);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f32);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtps_epu32_sve(__m256 a)
{
    __m256i res;
    uint32_t op1 = UINT32_MAX;
    a.svect_f32 = svrinti_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    spred pg = _mm256_check_ps_to_u32(a);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtps_epu64_sve(__m128 a)
{
    __m256 tmp;
    __m256i res;
    uint64_t op1 = UINT64_MAX;
    tmp.vect_f128[0] = a;
    tmp.svect_f32 = svzip1_f32(tmp.svect_f32, tmp.svect_f32);
    tmp.svect_f32 = svrinti_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32);
    spred pg = _mm256_check_ps_to_u64(tmp);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f32);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    return res;
}

FUNC_HIDDEN __m128i _mm256_cvtps_ph_sve(__m256 a, int sae)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    uint32_t recVal = 0;

    __m256i res;
    __m256h tmp;
    __asm__ __volatile__("mrs %0, FPCR" : "=r"(fpcr.val)); /* read */
    recVal = fpcr.val;

    if (!(sae & 0x4)) {
        sae = sae & 0x3;
        switch (sae) {
            case 0x1:
                fpcr.field.bit22 = 0;
                fpcr.field.bit23 = 1;
                break;
            case 0x2:
                fpcr.field.bit22 = 1;
                fpcr.field.bit23 = 0;
                break;
            case 0x3:
                fpcr.field.bit22 = 1;
                fpcr.field.bit23 = 1;
                break;
            default:
                fpcr.field.bit22 = 0;
                fpcr.field.bit23 = 0;
                break;
        }
        __asm__ __volatile__("msr FPCR, %0" ::"r"(fpcr.val)); /* write */
    }

    tmp.svect_f16 = svcvt_f16_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32);
    tmp.svect_f16 = svuzp1_f16(tmp.svect_f16, tmp.svect_f16);
    res.svect_s16 = svreinterpret_s16(tmp.svect_f16);
    __asm__ __volatile__("msr FPCR, %0" ::"r"(recVal)); /* write */
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_cvttps_epi32_sve(__m256 a)
{
    __m256i res;
    uint32_t val = 0x7F800000;
    uint32_t op1 = 0x80000000;
    float op2 = (float)INT32_MAX;
    spred pg1 = svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_z(svptrue_pat_b32(SV_VL8), svreinterpret_u32(a.svect_f32), val), val);
    spred pg2 = svcmpge_n_f32(svptrue_pat_b32(SV_VL8), svabs_z(svptrue_pat_b32(SV_VL8), a.svect_f32), op2);
    spred pg = svorr_b_z(svptrue_pat_b32(SV_VL8), pg1, pg2);
    res.svect_s32 = svcvt_s32_z(svptrue_pat_b32(SV_VL8), a.svect_f32);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvttps_epi64_sve(__m128 a)
{
    __m256i res;
    __m256 tmp;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    tmp.vect_f128[0] = a;
    tmp.svect_f32 = svzip1_f32(tmp.svect_f32, tmp.svect_f32);
    spred pg = _mm256_check_ps_to_s64(tmp);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f32);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvttps_epu32_sve(__m256 a)
{
    __m256i res;
    uint32_t op1 = UINT32_MAX;
    a.svect_f32 = svrintz_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    spred pg = _mm256_check_ps_to_u32(a);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvttps_epu64_sve(__m128 a)
{
    __m256i res;
    __m256 tmp;
    uint64_t op1 = UINT64_MAX;
    tmp.vect_f128[0] = a;
    tmp.svect_f32 = svzip1_f32(tmp.svect_f32, tmp.svect_f32);
    tmp.svect_f32 = svrintz_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32);
    spred pg = _mm256_check_ps_to_u64(tmp);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f32);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    return res;
}

FUNC_HIDDEN __m256d _mm256_cvtps_pd_sve(__m128 a)
{
    __m256d res;
    __m256 tmp;
    tmp.vect_f128[0] = a;
    tmp.svect_f32 = svzip1_f32(tmp.svect_f32, tmp.svect_f32);
    res.svect_f64 = svcvt_f64_z(svptrue_pat_b32(SV_VL8), tmp.svect_f32);
    return res;
}

FUNC_HIDDEN __m128 _mm256_cvtpd_ps_sve(__m256d a)
{
    __m256 res, tmp;
    tmp.svect_f32 = svcvt_f32_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_f32 = svuzp1_f32(tmp.svect_f32, tmp.svect_f32);
    return res.vect_f128[0];
}

FUNC_HIDDEN __m128i _mm256_cvttpd_epi32_sve(__m256d a)
{
    __m256i res;
    uint64_t val = 0x7ff0000000000000;
    uint32_t op1 = 0x80000000;
    double op2 = (double)INT32_MAX;
    spred pg1 = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_z(svptrue_pat_b64(SV_VL4), svreinterpret_u64(a.svect_f64), val), val);
    spred pg2 = svcmpgt_n_f64(svptrue_pat_b64(SV_VL4), svabs_z(svptrue_pat_b64(SV_VL4), a.svect_f64), op2);
    spred pg = svorr_b_z(svptrue_pat_b64(SV_VL4), pg1, pg2);
    res.svect_s32 = svcvt_s32_z(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    res.svect_s32 = svuzp1_s32(res.svect_s32, res.svect_s32);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_cvttpd_epi64_sve(__m256d a)
{
    __m256i res;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    spred pg = _mm256_check_pd_to_s64(a);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    return res;
}

FUNC_HIDDEN __m128i _mm256_cvttpd_epu32_sve(__m256d a)
{
    __m256i res;
    uint32_t op1 = UINT32_MAX;
    a.svect_f64 = svrintz_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    spred pg = _mm256_check_pd_to_u32(a);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    res.svect_u32 = svuzp1_u32(res.svect_u32, res.svect_u32);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_cvttpd_epu64_sve(__m256d a)
{
    __m256i res;
    uint64_t op1 = UINT64_MAX;
    a.svect_f64 = svrintz_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    spred pg = _mm256_check_pd_to_u64(a);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvttph_epi16_sve(__m256h a)
{
    __m256i res;
    uint16_t op1 = 0x8000;
    spred pg = _sve_check_ph_to_s16(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_s16 = svcvt_s16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvttph_epi32_sve(__m128h a)
{
    __m256i res;
    __m256h tmp;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg = _sve_check_ph_to_s32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvttph_epi64_sve(__m128h a)
{
    __m256i res;
    __m256h tmp;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg = _sve_check_ph_to_s64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvttph_epu16_sve(__m256h a)
{
    __m256i res;
    uint16_t op1 = 0xffff;
    a.svect_f16 = svrintz_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    spred pg = _sve_check_ph_to_u16(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_u16 = svcvt_u16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvttph_epu32_sve(__m128h a)
{
    __m256i res;
    __m256h tmp;
    uint32_t op1 = UINT32_MAX;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrintz_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvttph_epu64_sve(__m128h a)
{
    __m256i res;
    __m256h tmp;
    uint64_t op1 = UINT64_MAX;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrintz_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    return res;
}

FUNC_HIDDEN __m128i _mm256_cvtpd_epi32_sve(__m256d a)
{
    __m256i res;
    uint64_t val = 0x7ff0000000000000;
    uint32_t op1 = 0x80000000;
    double op2 = (double)INT32_MAX;
    spred pg1 = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_z(svptrue_pat_b64(SV_VL4), svreinterpret_u64(a.svect_f64), val), val);
    spred pg2 = svcmpgt_n_f64(svptrue_pat_b64(SV_VL4), svabs_z(svptrue_pat_b64(SV_VL4), a.svect_f64), op2);
    spred pg = svorr_b_z(svptrue_pat_b64(SV_VL4), pg1, pg2);
    a.svect_f64 = svrinti_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_s32 = svcvt_s32_z(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    res.svect_s32 = svuzp1_s32(res.svect_s32, res.svect_s32);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_cvtpd_epi64_sve(__m256d a)
{
    __m256i res;
    uint64_t val = 0x7ff0000000000000;
    uint64_t op1 = 0x8000000000000000;
    double op2 = (double)INT64_MAX;
    spred pg1 = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_z(svptrue_pat_b64(SV_VL4), svreinterpret_u64(a.svect_f64), val), val);
    spred pg2 = svcmpge_n_f64(svptrue_pat_b64(SV_VL4), svabs_z(svptrue_pat_b64(SV_VL4), a.svect_f64), op2);
    spred pg = svorr_b_z(svptrue_pat_b64(SV_VL4), pg1, pg2);
    a.svect_f64 = svrinti_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_s64 = svcvt_s64_z(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    return res;
}

FUNC_HIDDEN __m128i _mm256_cvtpd_epu32_sve(__m256d a)
{
    __m256i res;
    spred pg = svptrue_pat_b64(SV_VL4);
    a.svect_f64 = svrinti_f64_z(pg, a.svect_f64);
    res.svect_u32 = svcvt_u32_z(pg, a.svect_f64);
    res.svect_u32 = svuzp1_u32(res.svect_u32, res.svect_u32);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_cvtpd_epu64_sve(__m256d a)
{
    __m256i res;
    uint64_t op1 = UINT64_MAX;
    a.svect_f64 = svrinti_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    spred pg = _mm256_check_pd_to_u64(a);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    return res;
}

FUNC_HIDDEN __m128h _mm256_cvtpd_ph_sve(__m256d a)
{
    __m256h res;
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_f16 = svuzp1_f16(res.svect_f16, svdup_n_f16(0));
    res.svect_f16 = svuzp1_f16(res.svect_f16, svdup_n_f16(0));
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m256 _mm256_cvtpbh_ps_sve(__m128bh a)
{
    __m256i tmp2;
    __m256 res;
    tmp2.vect_s16[0] = vreinterpretq_s16_bf16(a.vect_bf16);
    tmp2.svect_u16 = svzip1_u16(svdup_n_u16(0), tmp2.svect_u16);
    res.svect_f32 = svreinterpret_f32(tmp2.svect_u32);
    return res;
}

FUNC_HIDDEN __m128 _mm256_cvtepu64_ps_sve(__m256i a)
{
    __m256 res;
    res.svect_f32 = svcvt_f32_z(svptrue_pat_b64(SV_VL4), a.svect_u64);
    res.svect_f32 = svuzp1_f32(res.svect_f32, res.svect_f32);
    return res.vect_f128[0];
}

FUNC_HIDDEN __m256d _mm256_cvtepu64_pd_sve(__m256i a)
{
    __m256d res;
    res.svect_f64 = svcvt_f64_z(svptrue_pat_b64(SV_VL4), a.svect_u64);
    return res;
}

FUNC_HIDDEN __m128h _mm256_cvtepu64_ph_sve(__m256i a)
{
    __m256h res;
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_u64);
    res.svect_f16 = svuzp1_f16(res.svect_f16, svdup_n_f16(0));
    res.svect_f16 = svuzp1_f16(res.svect_f16, svdup_n_f16(0));
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m256i _mm256_cvtph_epi16_sve(__m256h a)
{
    __m256i res;
    uint16_t op1 = 0x8000;
    a.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    spred pg = _sve_check_ph_to_s16(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_s16 = svcvt_s16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtph_epi32_sve(__m128h a)
{
    __m256i res;
    __m256h tmp;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_s32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtph_epi64_sve(__m128h a)
{
    __m256i res;
    __m256h tmp;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_s64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtph_epu16_sve(__m256h a)
{
    __m256i res;
    uint16_t op1 = 0xffff;
    a.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    spred pg = _sve_check_ph_to_u16(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_u16 = svcvt_u16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtph_epu32_sve(__m128h a)
{
    __m256i res;
    __m256h tmp;
    uint32_t op1 = UINT32_MAX;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_cvtph_epu64_sve(__m128h a)
{
    __m256i res;
    __m256h tmp;
    uint64_t op1 = UINT64_MAX;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, op1);
    return res;
}

FUNC_HIDDEN __m256d _mm256_cvtph_pd_sve(__m128h a)
{
    __m256d res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    res.svect_f64 = svcvt_f64_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    return res;
}

FUNC_HIDDEN _Float16 _mm256_cvtsh_h_sve(__m256h a)
{
    return a.svect_f16[0];
}

FUNC_HIDDEN __m128bh _mm256_cvtneps_pbh_sve(__m256 a)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    __m256bh res;
    uint32_t recVal = 0;
    fpcr.val = get_fpcr_status();
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    reset_fpcr_rm(fpcr.val);
    res.svect_bf16 = svcvt_bf16_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    res.svect_bf16 = svuzp1_bf16(res.svect_bf16, res.svect_bf16);
    reset_fpcr_rm(recVal);
    return res.vect_f128[0];
}

FUNC_HIDDEN __m256bh _mm256_cvtne2ps_pbh_sve(__m256 a, __m256 b)
{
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
    __m256bh res, tmp1, tmp2;
    tmp1.svect_bf16 = svcvt_bf16_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    tmp2.svect_bf16 = svcvt_bf16_x(svptrue_pat_b32(SV_VL8), b.svect_f32);
    res.svect_bf16 = svuzp1_bf16(tmp2.svect_bf16, tmp1.svect_bf16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m128i _mm256_cvtsepi16_epi8_sve(__m256i a)
{
    __m256i res;
    spred pg1 = svcmpgt_n_s16(svptrue_pat_b16(SV_VL16), a.svect_s16, INT8_MAX);
    spred pg2 = svcmplt_n_s16(svptrue_pat_b16(SV_VL16), a.svect_s16, INT8_MIN);
    a.svect_s16 = svdup_n_s16_m(a.svect_s16, pg1, INT8_MAX);
    a.svect_s16 = svdup_n_s16_m(a.svect_s16, pg2, INT8_MIN);
    res.svect_s8 = svuzp1_s8(a.svect_s8, svdup_n_s8(0));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_cvtsepi32_epi8_sve(__m256i a)
{
    __m256i res;
    spred pg1 = svcmpgt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, INT8_MAX);
    spred pg2 = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, INT8_MIN);
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, pg1, INT8_MAX);
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, pg2, INT8_MIN);
    res.svect_s16 = svuzp1_s16(a.svect_s16, svdup_n_s16(0));
    res.svect_s8 = svuzp1_s8(res.svect_s8, svdup_n_s8(0));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_cvtsepi32_epi16_sve(__m256i a)
{
    __m256i res;
    spred pg1 = svcmpgt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, INT16_MAX);
    spred pg2 = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, INT16_MIN);
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, pg1, INT16_MAX);
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, pg2, INT16_MIN);
    res.svect_s16 = svuzp1_s16(a.svect_s16, svdup_n_s16(0));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_cvtsepi64_epi8_sve(__m256i a)
{
    __m256i res, tmp;
    tmp.svect_s32 = svdup_n_s32(0);
    spred pg1 = svcmpgt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, INT8_MAX);
    spred pg2 = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, INT8_MIN);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg1, INT8_MAX);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg2, INT8_MIN);
    res.svect_s32 = svuzp1_s32(a.svect_s32, tmp.svect_s32);
    res.svect_s16 = svuzp1_s16(res.svect_s16, svreinterpret_s16(tmp.svect_s32));
    res.svect_s8 = svuzp1_s8(res.svect_s8, svreinterpret_s8(tmp.svect_s32));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_cvtsepi64_epi16_sve(__m256i a)
{
    __m256i res, tmp;
    tmp.svect_s32 = svdup_n_s32(0);
    spred pg1 = svcmpgt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, INT16_MAX);
    spred pg2 = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, INT16_MIN);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg1, INT16_MAX);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg2, INT16_MIN);
    res.svect_s32 = svuzp1_s32(a.svect_s32, tmp.svect_s32);
    res.svect_s16 = svuzp1_s16(res.svect_s16, svreinterpret_s16(tmp.svect_s32));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_cvtsepi64_epi32_sve(__m256i a)
{
    __m256i res, tmp;
    tmp.svect_s32 = svdup_n_s32(0);
    spred pg1 = svcmpgt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, INT32_MAX);
    spred pg2 = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, INT32_MIN);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg1, INT32_MAX);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg2, INT32_MIN);
    res.svect_s32 = svuzp1_s32(a.svect_s32, tmp.svect_s32);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_cvtusepi16_epi8_sve(__m256i a)
{
    __m256i res;
    spred pg = svcmpgt_n_u16(svptrue_pat_b16(SV_VL16), a.svect_u16, UINT8_MAX);
    res.svect_u16 = svdup_n_u16_m(a.svect_u16, pg, UINT8_MAX);
    res.svect_u8 = svuzp1_u8(res.svect_u8, svdup_n_u8(0));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_cvtusepi32_epi8_sve(__m256i a)
{
    __m256i res, tmp;
    tmp.svect_u16 = svdup_n_u16(0);
    spred pg = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), a.svect_u32, UINT8_MAX);
    res.svect_u32 = svdup_n_u32_m(a.svect_u32, pg, UINT8_MAX);
    res.svect_u16 = svuzp1_u16(res.svect_u16, tmp.svect_u16);
    res.svect_u8 = svuzp1_u8(res.svect_u8, svreinterpret_u8(tmp.svect_u16));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_cvtusepi32_epi16_sve(__m256i a)
{
    __m256i res;
    spred pg = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), a.svect_u32, UINT16_MAX);
    res.svect_u32 = svdup_n_u32_m(a.svect_u32, pg, UINT16_MAX);
    res.svect_u16 = svuzp1_u16(res.svect_u16, svdup_n_u16(0));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_cvtusepi64_epi8_sve(__m256i a)
{
    __m256i res, tmp;
    tmp.svect_u32 = svdup_n_u32(0);
    spred pg = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), a.svect_u64, UINT8_MAX);
    res.svect_u64 = svdup_n_u64_m(a.svect_u64, pg, UINT8_MAX);
    res.svect_u32 = svuzp1_u32(res.svect_u32, tmp.svect_u32);
    res.svect_u16 = svuzp1_u16(res.svect_u16, svreinterpret_u16(tmp.svect_u32));
    res.svect_u8 = svuzp1_u8(res.svect_u8, svreinterpret_u8(tmp.svect_u32));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_cvtusepi64_epi16_sve(__m256i a)
{
    __m256i res, tmp;
    tmp.svect_u32 = svdup_n_u32(0);
    spred pg = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), a.svect_u64, UINT16_MAX);
    res.svect_u64 = svdup_n_u64_m(a.svect_u64, pg, UINT16_MAX);
    res.svect_u32 = svuzp1_u32(res.svect_u32, tmp.svect_u32);
    res.svect_u16 = svuzp1_u16(res.svect_u16, svreinterpret_u16(tmp.svect_u32));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_cvtusepi64_epi32_sve(__m256i a)
{
    __m256i res;
    spred pg = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), a.svect_u64, UINT32_MAX);
    res.svect_u64 = svdup_n_u64_m(a.svect_u64, pg, UINT32_MAX);
    res.svect_u32 = svuzp1_u32(res.svect_u32, svdup_n_u32(0));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256 _mm256_cvtxph_ps_sve(__m128h a)
{
    __m256 res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    res.svect_f32 = svcvt_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    return res;
}

FUNC_HIDDEN __m128h _mm256_cvtxps_ph_sve(__m256 a)
{
    __m256h res;
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    res.svect_f16 = svuzp1(res.svect_f16, res.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m256d _mm256_fmaddsub_pd_sve(__m256d a, __m256d b, __m256d c)
{
    __m256d res;
    spred pg = svdupq_n_b64(1, 0);
    res.svect_f64 = svmul_n_f64_m(pg, c.svect_f64, -1);
    res.svect_f64 = svmad_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64, res.svect_f64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_fmaddsub_ps_sve(__m256 a, __m256 b, __m256 c)
{
    __m256 res;
    spred pg = svdupq_n_b32(1, 0, 1, 0);
    res.svect_f32 = svmul_n_f32_m(pg, c.svect_f32, -1);
    res.svect_f32 = svmad_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32, res.svect_f32);
    return res;
}

FUNC_HIDDEN __m256h _mm256_fmaddsub_ph_sve(__m256h a, __m256h b, __m256h c)
{
    __m256h res;
    spred pg = svdupq_n_b16(1, 0, 1, 0, 1, 0, 1, 0);
    res.svect_f16 = svmul_n_f16_m(pg, c.svect_f16, -1);
    res.svect_f16 = svmad_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16, res.svect_f16);
    return res;
}

FUNC_HIDDEN __m256d _mm256_fmsubadd_pd_sve(__m256d a, __m256d b, __m256d c)
{
    __m256d res;
    spred pg = svdupq_n_b64(0, 1);
    res.svect_f64 = svmul_n_f64_m(pg, c.svect_f64, -1);
    res.svect_f64 = svmad_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64, res.svect_f64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_fmsubadd_ps_sve(__m256 a, __m256 b, __m256 c)
{
    __m256 res;
    spred pg = svdupq_n_b32(0, 1, 0, 1);
    res.svect_f32 = svmul_n_f32_m(pg, c.svect_f32, -1);
    res.svect_f32 = svmad_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32, res.svect_f32);
    return res;
}

FUNC_HIDDEN __m256h _mm256_fmsubadd_ph_sve(__m256h a, __m256h b, __m256h c)
{
    __m256h res;
    spred pg = svdupq_n_b16(0, 1, 0, 1, 0, 1, 0, 1);
    res.svect_f16 = svmul_n_f16_m(pg, c.svect_f16, -1);
    res.svect_f16 = svmad_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16, res.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtepi8_epi64_sve(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res = { 0 };
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t svsrc = svld1_s64(pred, src.int64x4_ptr);
    svint64_t sva = svld1sb_s64(svmask, a.int8x16_ptr);
    svint64_t svres = svsel_s64(svmask, sva, svsrc);
    svst1_s64(pred, res.int64x4_ptr, svres);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtepi16_epi64_sve(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t svsrc = svld1_s64(pred, src.int64x4_ptr);
    svint64_t sva = svld1sh_s64(svmask, a.int16x8_ptr);
    svint64_t svres = svsel_s64(svmask, sva, svsrc);
    svst1_s64(pred, res.int64x4_ptr, svres);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_cvtepi16_ph_sve(__m256h src, __mmask16 k, __m256i a)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svcvt_f16_s16_x(svptrue_pat_b16(SV_VL16), a.svect_s16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, src.svect_f16);
    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvtepi32_epi8_sve(__m128i src, __mmask8 k, __m256i a)
{
    __m128i res = { 0 };
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svbool_t predB8 = svwhilelt_b8(0, 0x8);
    svint8_t svsrc = svld1_s8(predB8, src.int8x16_ptr);
    svint32_t sva = svld1_s32(svmask, a.int32x8_ptr);
    svst1(predB8, res.int8x16_ptr, svsrc);
    svst1b_s32(svmask, res.int8x16_ptr, sva);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_cvtepi32_pd_sve(__m256d src, __mmask8 k, __m128i a)
{
    __m256d res = src;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(predB64, svld1(predB64, mask.uint64x4_ptr), MASK_BIT64);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svint32_t svaEven = svld1(predB32, a.int32x4_ptr);
    svint32_t svaOdd = svtrn2_s32(svaEven, svaEven);
    svfloat64_t svd = svzip1_f64(svcvt_f64_z(predB32, svaEven), svcvt_f64_z(predB32, svaOdd));
    svst1(svmask, res.float64x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128h _mm256_mask_cvtepi32_ph_sve(__m128h src, __mmask8 k, __m256i a)
{
    __m256h res, tmp;
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k);
    tmp.vect_f128h[0] = src;
    res.svect_f16 = svcvt_f16_s32_x(svptrue_pat_b32(SV_VL8), a.svect_s32);
    res.svect_f16 = svuzp1(res.svect_f16, res.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmp.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m128i _mm256_mask_cvtepi64_epi8_sve(__m128i src, __mmask8 k, __m256i a)
{
    __m128i res = { 0 };
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint8_t svsrc = svld1_s8(svwhilelt_b8(0, 0x4), src.int8x16_ptr);
    svint64_t sva = svld1_s64(svmask, a.int64x4_ptr);
    svst1(svwhilelt_b8(0, 0x4), res.int8x16_ptr, svsrc);
    svst1b_s64(svmask, res.int8x16_ptr, sva);
    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvtepi64_epi16_sve(__m128i src, __mmask8 k, __m256i a)
{
    __m128i res = { 0 };
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svbool_t predB16 = svwhilelt_b16(0, 0x4);
    svint16_t svsrc = svld1_s16(predB16, src.int16x8_ptr);
    svint64_t sva = svld1_s64(svmask, a.int64x4_ptr);
    svst1(predB16, res.int16x8_ptr, svsrc);
    svst1h_s64(svmask, res.int16x8_ptr, sva);
    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvtepi64_epi32_sve(__m128i src, __mmask8 k, __m256i a)
{
    __m128i res = { 0 };
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svbool_t predB32 = svwhilelt_b32(0, 0x4);
    svint32_t svsrc = svld1_s32(predB32, src.int32x4_ptr);
    svint64_t sva = svld1_s64(svmask, a.int64x4_ptr);
    svst1(predB32, res.int32x4_ptr, svsrc);
    svst1w_s64(svmask, res.int32x4_ptr, sva);
    return res;
}

FUNC_HIDDEN __m128 _mm256_mask_cvtepi64_ps_sve(__m128 src, __mmask8 k, __m256i a)
{
    __m128 res = src;
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svint64_t sva = svld1(predB64, a.int64x4_ptr);
    svfloat32_t svd = svcvt_f32_z(predB64, sva);
    svd = svcompact(svptrue_pat_b64(SV_VL4), svd);
    svmask = svand_z(predB32, svmask, predB32);
    svst1(svmask, res.float32x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_cvtepi64_pd_sve(__m256d src, __mmask8 k, __m256i a)
{
    __m256d res = src;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1_u64(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svld1(pred, a.int64x4_ptr);
    svfloat64_t svd = svcvt_f64_z(pred, sva);
    svst1(svmask, res.float64x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128h _mm256_mask_cvtepi64_ph_sve(__m128h src, __mmask8 k, __m256i a)
{
    __m256h res, tmp;
    spred pg = _mm256_mask16_to_pred_b16(k | 0xf0);
    tmp.vect_f128h[0] = src;
    res.svect_f16 = svcvt_f16_s64_x(svptrue_pat_b64(SV_VL4), a.svect_s64);
    res.svect_f16 = svuzp1(res.svect_f16, svdup_n_f16(0.0));
    res.svect_f16 = svuzp1(res.svect_f16, svdup_n_f16(0.0));
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmp.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m256i _mm256_mask_cvtepu8_epi16_sve(__m256i src, __mmask16 k, __m128i a)
{
    __m256i res;
    res.vect_i128[0] = a;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svunpklo_u16(res.svect_u8);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtepu8_epi32_sve(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res;
    res.vect_i128[0] = a;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u16 = svunpklo_u16(res.svect_u8);
    res.svect_u32 = svunpklo_u32(res.svect_u16);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtepu8_epi64_sve(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res;
    res.vect_i128[0] = a;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u16 = svunpklo_u16(res.svect_u8);
    res.svect_u32 = svunpklo_u32(res.svect_u16);
    res.svect_u64 = svunpklo_u64(res.svect_u32);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtepu16_epi32_sve(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res, tmp;
    tmp.vect_i128[0] = a;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svunpklo_u32(tmp.svect_u16);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtepu16_epi64_sve(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res, tmp;
    tmp.vect_i128[0] = a;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u32 = svunpklo_u32(tmp.svect_u16);
    res.svect_u64 = svunpklo_u64(res.svect_u32);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_cvtepu16_ph_sve(__m256h src, __mmask16 k, __m256i a)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svcvt_f16_u16_x(svptrue_pat_b16(SV_VL16), a.svect_u16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, src.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtepu32_epi64_sve(__m256i src, __mmask8 k, __m128i a)
{
    __m256i res, tmp;
    tmp.vect_i128[0] = a;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svunpklo_u64(tmp.svect_u32);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_cvtepu32_pd_sve(__m256d src, __mmask8 k, __m128i a)
{
    __m256d res;
    __m256i tmp1, tmp2;
    tmp1.vect_i128[0] = a;
    spred pg = _mm256_mask8_to_pred_b64(k);
    tmp2.svect_u64 = svunpklo_u64(tmp1.svect_u32);
    res.svect_f64 = svcvt_f64_m(src.svect_f64, pg, tmp2.svect_u64);
    return res;
}

FUNC_HIDDEN __m128h _mm256_mask_cvtepu32_ph_sve(__m128h src, __mmask8 k, __m256i a)
{
    __m256h res, tmp;
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k);
    tmp.vect_f128h[0] = src;
    res.svect_f16 = svcvt_f16_u32_x(svptrue_pat_b32(SV_VL8), a.svect_u32);
    res.svect_f16 = svuzp1(res.svect_f16, res.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmp.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m128 _mm256_mask_cvtepu64_ps_sve(__m128 src, __mmask8 k, __m256i a)
{
    __m256 res, tmp;
    tmp.vect_f128[0] = src;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svcvt_f32_z(svptrue_pat_b64(SV_VL4), a.svect_u64);
    res.svect_f32 = svuzp1_f32(res.svect_f32, res.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, tmp.svect_f32);
    return res.vect_f128[0];
}

FUNC_HIDDEN __m256d _mm256_mask_cvtepu64_pd_sve(__m256d src, __mmask8 k, __m256i a)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svcvt_f64_m(src.svect_f64, pg, a.svect_u64);
    return res;
}

FUNC_HIDDEN __m128h _mm256_mask_cvtepu64_ph_sve(__m128h src, __mmask8 k, __m256i a)
{
    __m256h res, tmp;
    spred pg = _mm256_mask16_to_pred_b16(k | 0xf0);
    tmp.vect_f128h[0] = src;
    res.svect_f16 = svcvt_f16_u64_x(svptrue_pat_b16(SV_VL16), a.svect_u64);
    res.svect_f16 = svuzp1(res.svect_f16, svdup_n_f16(0.0));
    res.svect_f16 = svuzp1(res.svect_f16, svdup_n_f16(0.0));
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmp.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m256bh _mm256_mask_cvtne2ps_pbh_sve(__m256bh src, __mmask16 k, __m256 a, __m256 b)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    __m256bh res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    uint32_t recVal = 0;
    fpcr.val = get_fpcr_status();
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    reset_fpcr_rm(fpcr.val);
    __m256bh tmp1, tmp2;
    tmp1.svect_bf16 = svcvt_bf16_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    tmp2.svect_bf16 = svcvt_bf16_x(svptrue_pat_b32(SV_VL8), b.svect_f32);
    res.svect_bf16 = svuzp1_bf16(tmp2.svect_bf16, tmp1.svect_bf16);
    res.svect_bf16 = svsel_bf16(pg, res.svect_bf16, src.svect_bf16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m128bh _mm256_mask_cvtneps_pbh_sve(__m128bh src, __mmask8 k, __m256 a)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    uint32_t recVal = 0;
    __m256bh res, tmp;
    tmp.vect_f128[0] = src;
    fpcr.val = get_fpcr_status();
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    reset_fpcr_rm(fpcr.val);
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k);
    res.svect_bf16 = svcvt_bf16_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    res.svect_bf16 = svuzp1_bf16(res.svect_bf16, res.svect_bf16);
    res.svect_bf16 = svsel_bf16(pg, res.svect_bf16, tmp.svect_bf16);
    reset_fpcr_rm(recVal);
    return res.vect_f128[0];
}

FUNC_HIDDEN __m256 _mm256_mask_cvtpbh_ps_sve(__m256 src, __mmask8 k, __m128bh a)
{
    __m256bh tmp1;
    __m256i tmp2;
    __m256 res;
    tmp1.vect_f128[0] = a;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp2.svect_u16 = svreinterpret_u16(tmp1.svect_bf16);
    tmp2.svect_u16 = svzip1_u16(svdup_n_u16(0), tmp2.svect_u16);
    res.svect_f32 = svreinterpret_f32(tmp2.svect_u32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtps_epi32_sve(__m256i src, __mmask8 k, __m256 a)
{
    __m256i res;
    a.svect_f32 = svrinti_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    spred pg = _mm256_check_ps_to_s32(a);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, IEEE_BINARY32_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svsel_u32(pg1, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtps_epi64_sve(__m256i src, __mmask8 k, __m128 a)
{
    __m256 tmp;
    __m256i res;
    tmp.vect_f128[0] = a;
    tmp.svect_f32 = svzip1_f32(tmp.svect_f32, tmp.svect_f32);
    tmp.svect_f32 = svrinti_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32);
    spred pg = _mm256_check_ps_to_s64(tmp);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f32);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, IEEE_BINARY64_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svsel_u64(pg1, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtps_epu32_sve(__m256i src, __mmask8 k, __m256 a)
{
    __m256i res;
    a.svect_f32 = svrinti_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    spred pg = _mm256_check_ps_to_u32(a);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, UINT32_MAX);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svsel_u32(pg1, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtps_epu64_sve(__m256i src, __mmask8 k, __m128 a)
{
    __m256 tmp;
    __m256i res;
    tmp.vect_f128[0] = a;
    tmp.svect_f32 = svzip1_f32(tmp.svect_f32, tmp.svect_f32);
    tmp.svect_f32 = svrinti_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32);
    spred pg = _mm256_check_ps_to_u64(tmp);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f32);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, UINT64_MAX);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svsel_u64(pg1, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvtps_ph_sve(__m128i src, __mmask8 k, __m256 a, int imm8)
{
    __m256i res, srcTmp;
    __m256h tmp;
    uint32_t recVal = set_fpcr_rm(imm8 & 0x7);
    spred pg = _mm256_mask16_to_pred_b16(k);
    srcTmp.vect_i128[0] = src;
    tmp.svect_f16 = svcvt_f16_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32);
    tmp.svect_f16 = svuzp1_f16(tmp.svect_f16, tmp.svect_f16);
    res.svect_s16 = svreinterpret_s16(tmp.svect_f16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, srcTmp.svect_s16);
    reset_fpcr_rm(recVal);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_mask_cvtph_epi16_sve(__m256i src, __mmask16 k, __m256h a)
{
    __m256i res;
    a.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_s16 = svcvt_s16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    spred pg = _sve_check_ph_to_s16(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, FP16_SIGN_BIT);
    spred pg1 = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svsel_s16(pg1, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtph_epi32_sve(__m256i src, __mmask8 k, __m128h a)
{
    __m256i res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_s32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, IEEE_BINARY32_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg1, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtph_epi64_sve(__m256i src, __mmask8 k, __m128h a)
{
    __m256i res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_s64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, IEEE_BINARY64_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg1, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtph_epu16_sve(__m256i src, __mmask16 k, __m256h a)
{
    __m256i res;
    uint16_t op1 = 0xffff;
    a.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    spred pg = _sve_check_ph_to_u16(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_u16 = svcvt_u16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    spred pg1 = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svsel_u16(pg1, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtph_epu32_sve(__m256i src, __mmask8 k, __m128h a)
{
    __m256i res;
    __m256h tmp;
    uint32_t op1 = UINT32_MAX;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, op1);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svsel_u32(pg1, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvtph_epu64_sve(__m256i src, __mmask8 k, __m128h a)
{
    __m256i res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, UINT64_MAX);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svsel_u64(pg1, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_cvtph_pd_sve(__m256d src, __mmask8 k, __m128h a)
{
    __m256d res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    spred pg = _mm256_mask8_to_pred_b64(k);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    res.svect_f64 = svcvt_f64_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_cvtph_ps_sve(__m256 src, __mmask8 k, __m128i a)
{
    __m256 res;
    __m256i tmp;
    tmp.vect_i128[0] = a;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_s16 = svzip1_s16(tmp.svect_s16, tmp.svect_s16);
    res.svect_f32 = svcvt_f32_z(svptrue_pat_b16(SV_VL16), svreinterpret_f16(tmp.svect_s16));
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvtpd_epi32_sve(__m128i src, __mmask8 k, __m256d a)
{
    __m256i res, tmp;
    tmp.vect_i128[0] = src;
    a.svect_f64 = svrinti_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    spred pg = _mm256_check_pd_to_s32(a);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, IEEE_BINARY32_SIGN_BIT);
    res.svect_u32 = svuzp1_u32(res.svect_u32, res.svect_u32);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg1, res.svect_s32, tmp.svect_s32);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_mask_cvtpd_epi64_sve(__m256i src, __mmask8 k, __m256d a)
{
    __m256i res;
    a.svect_f64 = svrinti_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    spred pg = _mm256_check_pd_to_s64(a);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, IEEE_BINARY64_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svsel_u64(pg1, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvtpd_epu32_sve(__m128i src, __mmask8 k, __m256d a)
{
    __m256i res, tmp;
    tmp.vect_i128[0] = src;
    a.svect_f64 = svrinti_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    spred pg = _mm256_check_pd_to_u32(a);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, UINT32_MAX);
    res.svect_u32 = svuzp1_u32(res.svect_u32, res.svect_u32);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svsel_u32(pg1, res.svect_u32, tmp.svect_u32);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_mask_cvtpd_epu64_sve(__m256i src, __mmask8 k, __m256d a)
{
    __m256i res;
    a.svect_f64 = svrinti_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    spred pg = _mm256_check_pd_to_u64(a);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, UINT64_MAX);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svsel_u64(pg1, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m128 _mm256_mask_cvtpd_ps_sve(__m128 src, __mmask8 k, __m256d a)
{
    __m256 res, tmp;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.vect_f128[0] = src;
    res.svect_f32 = svcvt_f32_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_f32 = svuzp1_f32(res.svect_f32, res.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, tmp.svect_f32);
    return res.vect_f128[0];
}

FUNC_HIDDEN __m128h _mm256_mask_cvtpd_ph_sve(__m128h src, __mmask8 k, __m256d a)
{
    __m256h res, tmp;
    spred pg = _mm256_mask16_to_pred_b16(k | 0xf0);
    tmp.vect_f128h[0] = src;
    res.svect_f16 = svcvt_f16_f64_x(svptrue_pat_b16(SV_VL16), a.svect_f64);
    res.svect_f16 = svuzp1(res.svect_f16, svdup_n_f16(0.0));
    res.svect_f16 = svuzp1(res.svect_f16, svdup_n_f16(0.0));
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmp.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m128i _mm256_mask_cvtsepi16_epi8_sve(__m128i src, __mmask16 k, __m256i a)
{
    __m256i res, tmp;
    spredt pt;
    pt.mask = k;
    tmp.vect_i128[0] = src;
    spred pg1 = svcmpgt_n_s16(svptrue_pat_b16(SV_VL16), a.svect_s16, INT8_MAX);
    spred pg2 = svcmplt_n_s16(svptrue_pat_b16(SV_VL16), a.svect_s16, INT8_MIN);
    a.svect_s16 = svdup_n_s16_m(a.svect_s16, pg1, INT8_MAX);
    a.svect_s16 = svdup_n_s16_m(a.svect_s16, pg2, INT8_MIN);
    res.svect_s8 = svuzp1_s8(a.svect_s8, svdup_n_s8(0));
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, tmp.svect_s8);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_mask_cvtsepi32_epi8_sve(__m128i src, __mmask8 k, __m256i a)
{
    __m256i res, tmp;
    tmp.vect_i128[0] = src;
    spredt pt;
    pt.mask = (__mmask32)k | 0xff00;
    spred pg1 = svcmpgt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, INT8_MAX);
    spred pg2 = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, INT8_MIN);
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, pg1, INT8_MAX);
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, pg2, INT8_MIN);
    res.svect_s16 = svuzp1_s16(a.svect_s16, svdup_n_s16(0));
    res.svect_s8 = svuzp1_s8(res.svect_s8, svdup_n_s8(0));
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, tmp.svect_s8);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_mask_cvtsepi32_epi16_sve(__m128i src, __mmask8 k, __m256i a)
{
    __m256i res, tmp;
    tmp.vect_i128[0] = src;
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg1 = svcmpgt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, INT16_MAX);
    spred pg2 = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, INT16_MIN);
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, pg1, INT16_MAX);
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, pg2, INT16_MIN);
    res.svect_s16 = svuzp1_s16(a.svect_s16, svdup_n_s16(0));
    res.svect_s16 = svsel_s16(pg, res.svect_s16, tmp.svect_s16);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_mask_cvtsepi64_epi8_sve(__m128i src, __mmask8 k, __m256i a)
{
    __m256i res, tmp;
    tmp.vect_i128[0] = src;
    spredt pt;
    pt.mask = (__mmask32)k | 0xfff0;
    spred pg1 = svcmpgt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, INT8_MAX);
    spred pg2 = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, INT8_MIN);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg1, INT8_MAX);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg2, INT8_MIN);
    res.svect_s32 = svuzp1_s32(a.svect_s32, svdup_n_s32(0));
    res.svect_s16 = svuzp1_s16(res.svect_s16, svdup_n_s16(0));
    res.svect_s8 = svuzp1_s8(res.svect_s8, svdup_n_s8(0));
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, tmp.svect_s8);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_mask_cvtsepi64_epi16_sve(__m128i src, __mmask8 k, __m256i a)
{
    __m256i res, tmp;
    tmp.vect_i128[0] = src;
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k | 0xf0);
    spred pg1 = svcmpgt_n_s64(svptrue_pat_b32(SV_VL8), a.svect_s64, INT16_MAX);
    spred pg2 = svcmplt_n_s64(svptrue_pat_b32(SV_VL8), a.svect_s64, INT16_MIN);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg1, INT16_MAX);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg2, INT16_MIN);
    res.svect_s32 = svuzp1_s32(a.svect_s32, svdup_n_s32(0));
    res.svect_s16 = svuzp1_s16(res.svect_s16, svdup_n_s16(0));
    res.svect_s16 = svsel_s16(pg, res.svect_s16, tmp.svect_s16);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_mask_cvtsepi64_epi32_sve(__m128i src, __mmask8 k, __m256i a)
{
    __m256i res, tmp;
    tmp.vect_i128[0] = src;
    spred pg = _mm256_mask8_to_pred_b32(k);
    spred pg1 = svcmpgt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, INT32_MAX);
    spred pg2 = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, INT32_MIN);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg1, INT32_MAX);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg2, INT32_MIN);
    res.svect_s32 = svuzp1_s32(a.svect_s32, svdup_n_s32(0));
    res.svect_s32 = svsel_s32(pg, res.svect_s32, tmp.svect_s32);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_mask_cvttph_epi16_sve(__m256i src, __mmask16 k, __m256h a)
{
    __m256i res;
    uint16_t op1 = 0x8000;
    spred pg = _sve_check_ph_to_s16(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_s16 = svcvt_s16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    spred pg1 = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svsel_s16(pg1, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvttph_epi32_sve(__m256i src, __mmask8 k, __m128h a)
{
    __m256i res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg = _sve_check_ph_to_s32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, IEEE_BINARY32_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg1, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvttph_epi64_sve(__m256i src, __mmask8 k, __m128h a)
{
    __m256i res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg = _sve_check_ph_to_s64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, IEEE_BINARY64_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg1, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvttph_epu16_sve(__m256i src, __mmask16 k, __m256h a)
{
    __m256i res;
    uint16_t op1 = 0xffff;
    a.svect_f16 = svrintz_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    spred pg = _sve_check_ph_to_u16(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_u16 = svcvt_u16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    spred pg1 = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svsel_u16(pg1, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvttph_epu32_sve(__m256i src, __mmask8 k, __m128h a)
{
    __m256i res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrintz_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, UINT32_MAX);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svsel_u32(pg1, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvttph_epu64_sve(__m256i src, __mmask8 k, __m128h a)
{
    __m256i res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrintz_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, UINT64_MAX);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svsel_u64(pg1, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvttps_epi32_sve(__m256i src, __mmask8 k, __m256 a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svcvt_s32_m(src.svect_s32, pg, a.svect_f32);
    spred pg1 = _mm256_check_ps_to_s32(a);
    pg = svand_z(svptrue_pat_b32(SV_VL8), pg, pg1);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, IEEE_BINARY32_SIGN_BIT);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvttps_epi64_sve(__m256i src, __mmask8 k, __m128 a)
{
    __m256i res;
    __m256 tmp;
    tmp.vect_f128[0] = a;
    tmp.svect_f32 = svzip1_f32(tmp.svect_f32, tmp.svect_f32);
    spred pg = _mm256_check_ps_to_s64(tmp);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f32);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, IEEE_BINARY64_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svsel_u64(pg1, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvttps_epu32_sve(__m256i src, __mmask8 k, __m256 a)
{
    __m256i res;
    a.svect_f32 = svrintz_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    spred pg = _mm256_check_ps_to_u32(a);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, UINT32_MAX);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svsel_u32(pg1, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvttps_epu64_sve(__m256i src, __mmask8 k, __m128 a)
{
    __m256i res;
    __m256 tmp;
    tmp.vect_f128[0] = a;
    tmp.svect_f32 = svzip1_f32(tmp.svect_f32, tmp.svect_f32);
    tmp.svect_f32 = svrintz_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32);
    spred pg = _mm256_check_ps_to_u64(tmp);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f32);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, UINT64_MAX);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svsel_u64(pg1, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvttpd_epi32_sve(__m128i src, __mmask8 k, __m256d a)
{
    __m256i res, tmp;
    tmp.vect_i128[0] = src;
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    spred pg = _mm256_check_pd_to_s32(a);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, IEEE_BINARY32_SIGN_BIT);
    res.svect_u32 = svuzp1_u32(res.svect_u32, res.svect_u32);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg1, res.svect_s32, tmp.svect_s32);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_mask_cvttpd_epu32_sve(__m128i src, __mmask8 k, __m256d a)
{
    __m256i res, tmp;
    tmp.vect_i128[0] = src;
    a.svect_f64 = svrintz_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    spred pg = _mm256_check_pd_to_u32(a);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, UINT32_MAX);
    res.svect_u32 = svuzp1_u32(res.svect_u32, res.svect_u32);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svsel_u32(pg1, res.svect_u32, tmp.svect_u32);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_mask_cvttpd_epi64_sve(__m256i src, __mmask8 k, __m256d a)
{
    __m256i res;
    spred pg = _mm256_check_pd_to_s64(a);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, IEEE_BINARY64_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svsel_u64(pg1, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_cvttpd_epu64_sve(__m256i src, __mmask8 k, __m256d a)
{
    __m256i res;
    a.svect_f64 = svrintz_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    spred pg = _mm256_check_pd_to_u64(a);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, UINT64_MAX);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svsel_u64(pg1, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_cvtusepi16_epi8_sve(__m128i src, __mmask16 k, __m256i a)
{
    __m256i res, tmp;
    spredt pt;
    pt.mask = (__mmask32)k;
    tmp.vect_i128[0] = src;
    spred pg1 = svcmpgt_n_u16(svptrue_pat_b16(SV_VL16), a.svect_u16, UINT8_MAX);
    res.svect_u16 = svdup_n_u16_m(a.svect_u16, pg1, UINT8_MAX);
    res.svect_u8 = svuzp1_u8(res.svect_u8, svdup_n_u8(0));
    res.svect_u8 = svsel_u8(pt.pg, res.svect_u8, tmp.svect_u8);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_mask_cvtusepi32_epi8_sve(__m128i src, __mmask8 k, __m256i a)
{
    __m256i res, tmp;
    spredt pt;
    pt.mask = (__mmask32)k | 0xff00;
    tmp.vect_i128[0] = src;
    spred pg1 = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), a.svect_u32, UINT8_MAX);
    a.svect_u32 = svdup_n_u32_m(a.svect_u32, pg1, UINT8_MAX);
    res.svect_u16 = svuzp1_u16(a.svect_u16, svdup_n_u16(0));
    res.svect_u8 = svuzp1_u8(res.svect_u8, svdup_n_u8(0));
    res.svect_u8 = svsel_u8(pt.pg, res.svect_u8, tmp.svect_u8);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_mask_cvtusepi32_epi16_sve(__m128i src, __mmask8 k, __m256i a)
{
    __m256i res, tmp;
    tmp.vect_i128[0] = src;
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg1 = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), a.svect_u32, UINT16_MAX);
    res.svect_u32 = svdup_n_u32_m(a.svect_u32, pg1, UINT16_MAX);
    res.svect_u16 = svuzp1_u16(res.svect_u16, svdup_n_u16(0));
    res.svect_u16 = svsel_u16(pg, res.svect_u16, tmp.svect_u16);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_mask_cvtusepi64_epi8_sve(__m128i src, __mmask8 k, __m256i a)
{
    __m256i res, tmp;
    spredt pt;
    pt.mask = k | 0xfff0;
    tmp.vect_i128[0] = src;
    spred pg1 = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), a.svect_u64, UINT8_MAX);
    a.svect_u64 = svdup_n_u64_m(a.svect_u64, pg1, UINT8_MAX);
    res.svect_u32 = svuzp1_u32(a.svect_u32, svdup_n_u32(0));
    res.svect_u16 = svuzp1_u16(res.svect_u16, svdup_n_u16(0));
    res.svect_u8 = svuzp1_u8(res.svect_u8, svdup_n_u8(0));
    res.svect_u8 = svsel_u8(pt.pg, res.svect_u8, tmp.svect_u8);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_mask_cvtusepi64_epi16_sve(__m128i src, __mmask8 k, __m256i a)
{
    __m256i res, tmp;
    tmp.vect_i128[0] = src;
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k | 0xfff0);
    spred pg1 = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), a.svect_u64, UINT16_MAX);
    a.svect_u64 = svdup_n_u64_m(a.svect_u64, pg1, UINT16_MAX);
    res.svect_u32 = svuzp1_u32(a.svect_u32, svdup_n_u32(0));
    res.svect_u16 = svuzp1_u16(res.svect_u16, svdup_n_u16(0));
    res.svect_u16 = svsel_u16(pg, res.svect_u16, tmp.svect_u16);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_mask_cvtusepi64_epi32_sve(__m128i src, __mmask8 k, __m256i a)
{
    __m256i res, tmp;
    tmp.vect_i128[0] = src;
    spred pg = _mm256_mask8_to_pred_b32(k);
    spred pg1 = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), a.svect_u64, UINT32_MAX);
    a.svect_u64 = svdup_n_u64_m(a.svect_u64, pg1, UINT32_MAX);
    res.svect_u32 = svuzp1_u32(a.svect_u32, svdup_n_u32(0));
    res.svect_u32 = svsel_u32(pg, res.svect_u32, tmp.svect_u32);
    return res.vect_i128[0];
}

FUNC_HIDDEN void _mm256_mask_cvtepi16_storeu_epi8_sve(void *base_addr, __mmask16 k, __m256i a)
{
    __m256i mask = mm256_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x16_ptr), MASK_BIT16);
    svint16_t sva = svld1_s16(svmask, a.int16x16_ptr);
    svst1b_s16(svmask, (int8_t *)base_addr, sva);
}

FUNC_HIDDEN void _mm256_mask_cvtepi32_storeu_epi8_sve(void *base_addr, __mmask8 k, __m256i a)
{
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t sva = svld1_s32(svmask, a.int32x8_ptr);
    svst1b_s32(svmask, (int8_t *)base_addr, sva);
    return;
}

FUNC_HIDDEN void _mm256_mask_cvtepi32_storeu_epi16_sve(void *base_addr, __mmask8 k, __m256i a)
{
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t sva = svld1_s32(svmask, a.int32x8_ptr);
    svst1h(svmask, (int16_t *)base_addr, sva);
    return;
}

FUNC_HIDDEN void _mm256_mask_cvtepi64_storeu_epi8_sve(void *base_addr, __mmask8 k, __m256i a)
{
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svld1_s64(svmask, a.int64x4_ptr);
    svst1b_s64(svmask, base_addr, sva);
    return;
}

FUNC_HIDDEN void _mm256_mask_cvtepi64_storeu_epi16_sve(void *base_addr, __mmask8 k, __m256i a)
{
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svld1_s64(svmask, a.int64x4_ptr);
    svst1h_s64(svmask, (int16_t *)base_addr, sva);
    return;
}

FUNC_HIDDEN void _mm256_mask_cvtepi64_storeu_epi32_sve(void *base_addr, __mmask8 k, __m256i a)
{
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svld1_s64(svmask, a.int64x4_ptr);
    svst1w_s64(svmask, (int32_t *)base_addr, sva);
    return;
}

FUNC_HIDDEN void _mm256_mask_cvtsepi16_storeu_epi8_sve(void *base_addr, __mmask16 k, __m256i a)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    spred pg1 = svcmpgt_n_s16(svptrue_pat_b16(SV_VL16), a.svect_s16, INT8_MAX);
    spred pg2 = svcmplt_n_s16(svptrue_pat_b16(SV_VL16), a.svect_s16, INT8_MIN);
    a.svect_s16 = svdup_n_s16_m(a.svect_s16, pg1, INT8_MAX);
    a.svect_s16 = svdup_n_s16_m(a.svect_s16, pg2, INT8_MIN);
    res.svect_s8 = svuzp1_s8(a.svect_s8, svdup_n_s8(0));
    svst1_s8(pt.pg, (int8_t *)base_addr, res.svect_s8);
}

FUNC_HIDDEN void _mm256_mask_cvtsepi32_storeu_epi8_sve(void *base_addr, __mmask8 k, __m256i a)
{
    __m256i res;
    spredt pt;
    pt.mask = (__mmask32)k;
    spred pg1 = svcmpgt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, INT8_MAX);
    spred pg2 = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, INT8_MIN);
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, pg1, INT8_MAX);
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, pg2, INT8_MIN);
    res.svect_s16 = svuzp1_s16(a.svect_s16, svdup_n_s16(0));
    res.svect_s8 = svuzp1_s8(res.svect_s8, svdup_n_s8(0));
    svst1_s8(pt.pg, (int8_t *)base_addr, res.svect_s8);
}

FUNC_HIDDEN void _mm256_mask_cvtsepi32_storeu_epi16_sve(void *base_addr, __mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg1 = svcmpgt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, INT16_MAX);
    spred pg2 = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, INT16_MIN);
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, pg1, INT16_MAX);
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, pg2, INT16_MIN);
    res.svect_s16 = svuzp1_s16(a.svect_s16, svdup_n_s16(0));
    svst1_s16(pg, (int16_t *)base_addr, res.svect_s16);
}

FUNC_HIDDEN void _mm256_mask_cvtsepi64_storeu_epi8_sve(void *base_addr, __mmask8 k, __m256i a)
{
    __m256i res;
    spredt pt;
    pt.mask = k & 0xf;
    spred pg1 = svcmpgt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, INT8_MAX);
    spred pg2 = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, INT8_MIN);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg1, INT8_MAX);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg2, INT8_MIN);
    res.svect_s32 = svuzp1_s32(a.svect_s32, svdup_n_s32(0));
    res.svect_s16 = svuzp1_s16(res.svect_s16, svdup_n_s16(0));
    res.svect_s8 = svuzp1_s8(res.svect_s8, svdup_n_s8(0));
    svst1_s8(pt.pg, (int8_t *)base_addr, res.svect_s8);
}

FUNC_HIDDEN void _mm256_mask_cvtsepi64_storeu_epi16_sve(void *base_addr, __mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k & 0xf);
    spred pg1 = svcmpgt_n_s64(svptrue_pat_b32(SV_VL8), a.svect_s64, INT16_MAX);
    spred pg2 = svcmplt_n_s64(svptrue_pat_b32(SV_VL8), a.svect_s64, INT16_MIN);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg1, INT16_MAX);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg2, INT16_MIN);
    res.svect_s32 = svuzp1_s32(a.svect_s32, svdup_n_s32(0));
    res.svect_s16 = svuzp1_s16(res.svect_s16, svdup_n_s16(0));
    svst1_s16(pg, (int16_t *)base_addr, res.svect_s16);
}

FUNC_HIDDEN void _mm256_mask_cvtsepi64_storeu_epi32_sve(void *base_addr, __mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k & 0xf);
    spred pg1 = svcmpgt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, INT32_MAX);
    spred pg2 = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, INT32_MIN);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg1, INT32_MAX);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg2, INT32_MIN);
    res.svect_s32 = svuzp1_s32(a.svect_s32, svdup_n_s32(0));
    svst1_s32(pg, (int32_t *)base_addr, res.svect_s32);
}

FUNC_HIDDEN void _mm256_mask_cvtusepi16_storeu_epi8_sve(void *base_addr, __mmask16 k, __m256i a)
{
    __m256i res, tmp;
    spredt pt;
    pt.mask = (__mmask32)k;
    spred pg1 = svcmpgt_n_u16(svptrue_pat_b16(SV_VL16), a.svect_u16, UINT8_MAX);
    tmp.svect_u16 = svdup_n_u16_m(a.svect_u16, pg1, UINT8_MAX);
    res.svect_u8 = svuzp1_u8(tmp.svect_u8, svdup_n_u8(0));
    svst1_u8(pt.pg, (uint8_t *)base_addr, res.svect_u8);
}

FUNC_HIDDEN void _mm256_mask_cvtusepi32_storeu_epi8_sve(void *base_addr, __mmask8 k, __m256i a)
{
    __m256i res;
    spredt pt;
    pt.mask = (__mmask32)k;
    spred pg1 = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), a.svect_u32, UINT8_MAX);
    a.svect_u32 = svdup_n_u32_m(a.svect_u32, pg1, UINT8_MAX);
    res.svect_u16 = svuzp1_u16(a.svect_u16, svdup_n_u16(0));
    res.svect_u8 = svuzp1_u8(res.svect_u8, svdup_n_u8(0));
    svst1_u8(pt.pg, (uint8_t *)base_addr, res.svect_u8);
}

FUNC_HIDDEN void _mm256_mask_cvtusepi32_storeu_epi16_sve(void *base_addr, __mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg1 = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), a.svect_u32, UINT16_MAX);
    res.svect_u32 = svdup_n_u32_m(a.svect_u32, pg1, UINT16_MAX);
    res.svect_u16 = svuzp1_u16(res.svect_u16, svdup_n_u16(0));
    svst1_u16(pg, (uint16_t *)base_addr, res.svect_u16);
}

FUNC_HIDDEN void _mm256_mask_cvtusepi64_storeu_epi8_sve(void *base_addr, __mmask8 k, __m256i a)
{
    __m256i res;
    spredt pt;
    pt.mask = k | 0xfff0;
    spred pg1 = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), a.svect_u64, UINT8_MAX);
    a.svect_u64 = svdup_n_u64_m(a.svect_u64, pg1, UINT8_MAX);
    res.svect_u32 = svuzp1_u32(a.svect_u32, svdup_n_u32(0));
    res.svect_u16 = svuzp1_u16(res.svect_u16, svdup_n_u16(0));
    res.svect_u8 = svuzp1_u8(res.svect_u8, svdup_n_u8(0));
    svst1_u8(pt.pg, (uint8_t *)base_addr, res.svect_u8);
}

FUNC_HIDDEN void _mm256_mask_cvtusepi64_storeu_epi16_sve(void *base_addr, __mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k & 0xf);
    spred pg1 = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), a.svect_u64, UINT16_MAX);
    a.svect_u64 = svdup_n_u64_m(a.svect_u64, pg1, UINT16_MAX);
    res.svect_u32 = svuzp1_u32(a.svect_u32, svdup_n_u32(0));
    res.svect_u16 = svuzp1_u16(res.svect_u16, svdup_n_u16(0));
    svst1_u16(pg, (uint16_t *)base_addr, res.svect_u16);
}

FUNC_HIDDEN void _mm256_mask_cvtusepi64_storeu_epi32_sve(void *base_addr, __mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k & 0x0f);
    spred pg1 = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), a.svect_u64, UINT32_MAX);
    a.svect_u64 = svdup_n_u64_m(a.svect_u64, pg1, UINT32_MAX);
    res.svect_u32 = svuzp1_u32(a.svect_u32, svdup_n_u32(0));
    svst1_u32(pg, (uint32_t *)base_addr, res.svect_u32);
}

FUNC_HIDDEN __m256 _mm256_mask_cvtxph_ps_sve(__m256 src, __mmask8 k, __m128h a)
{
    __m256 res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    res.svect_f32 = svcvt_f32_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m128h _mm256_mask_cvtxps_ph_sve(__m128h src, __mmask8 k, __m256 a)
{
    __m256h res, tmp;
    tmp.vect_f128h[0] = src;
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k);
    res.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    res.svect_f16 = svuzp1(res.svect_f16, res.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmp.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m128i _mm256_maskz_cvt_roundps_ph_sve(__mmask8 k, __m256 a, int imm8)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    imm8 &= 0x07;
    if (imm8 < 0x04) {
        imm8 |= 0x08;
    } else {
        imm8 = 0x04;
    }
    uint64_t newMode = rounding_to_fpcr_value(imm8);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m128i dst;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t maskB32 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svfloat32_t sva = svld1(maskB32, a.float32x8_ptr);
    svuint16_t svindex = svindex_u16(0, 0x2);
    svfloat16_t svd = svtbl_f16(svcvt_f16_f32_x(maskB32, sva), svindex);
    svbool_t predB16 = svuzp1_b16(pred, svpfalse());
    svbool_t maskB16 = svuzp1_b16(maskB32, svpfalse());
    svd = svsel(maskB16, svd, svdup_f16(0.0f));
    svst1(predB16, dst.float16x8_ptr, svd);
    asm_set_fpcr_rounding_mode(lastMode);
    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtepi8_epi64_sve(__mmask8 k, __m128i a)
{
    __m256i res = { 0 };
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svld1sb_s64(svmask, a.int8x16_ptr);
    svst1_s64(svmask, res.int64x4_ptr, sva);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtepi16_epi64_sve(__mmask8 k, __m128i a)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svld1sh_s64(svmask, a.int16x8_ptr);
    // 符号拓展并保存
    svst1_s64(pred, res.int64x4_ptr, sva);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_cvtepi16_ph_sve(__mmask16 k, __m256i a)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svcvt_f16_z(pg, a.svect_s16);
    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtepi32_epi8_sve(__mmask8 k, __m256i a)
{
    __m128i res = { 0 };
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t sva = svld1_s32(svmask, a.int32x8_ptr);
    svst1b_s32(svmask, res.int8x16_ptr, sva);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_cvtepi32_pd_sve(__mmask8 k, __m128i a)
{
    __m256d res = { 0 };
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svbool_t predB32 = svuzp1_b32(pred, svpfalse());
    svint32_t svaEven = svld1(predB32, a.int32x4_ptr);
    svint32_t svaOdd = svtrn2_s32(svaEven, svaEven);
    svfloat64_t svd = svzip1_f64(svcvt_f64_z(predB32, svaEven), svcvt_f64_z(predB32, svaOdd));
    svst1(svmask, res.float64x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128h _mm256_maskz_cvtepi32_ph_sve(__mmask8 k, __m256i a)
{
    __m256h res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f16 = svcvt_f16_s32_z(pg, a.svect_s32);
    res.svect_f16 = svuzp1_f16(res.svect_f16, res.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtepi64_epi8_sve(__mmask8 k, __m256i a)
{
    __m128i res = { 0 };
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svld1_s64(svmask, a.int64x4_ptr);
    svst1b_s64(svmask, res.int8x16_ptr, sva);
    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtepi64_epi16_sve(__mmask8 k, __m256i a)
{
    __m128i res = { 0 };
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svld1_s64(svmask, a.int64x4_ptr);
    svst1h_s64(svmask, res.int16x8_ptr, sva);
    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtepi64_epi32_sve(__mmask8 k, __m256i a)
{
    __m128i res = { 0 };
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svld1_s64(svmask, a.int64x4_ptr);
    svst1w_s64(svmask, res.int32x4_ptr, sva);
    return res;
}

FUNC_HIDDEN __m128 _mm256_maskz_cvtepi64_ps_sve(__mmask8 k, __m256i a)
{
    __m128i mask = mm_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x4);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x4_ptr), MASK_BIT32);
    __m128 res = { 0 };
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svint64_t sva = svld1(predB64, a.int64x4_ptr);
    svfloat32_t svd = svcvt_f32_z(predB64, sva);
    svd = svcompact(svptrue_pat_b64(SV_VL4), svd);
    svmask = svand_z(predB32, svmask, predB32);
    svst1(svmask, res.float32x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_cvtepi64_pd_sve(__mmask8 k, __m256i a)
{
    __m256d res = { 0 };
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svld1(pred, a.int64x4_ptr);
    svfloat64_t svd = svcvt_f64_z(pred, sva);
    svst1(svmask, res.float64x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m128h _mm256_maskz_cvtepi64_ph_sve(__mmask8 k, __m256i a)
{
    __m256h res, tmp;
    tmp.svect_f16 = svdup_n_f16(0);
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k & 0xf);
    res.svect_f16 = svcvt_f16_s64_x(svptrue_pat_b64(SV_VL4), a.svect_s64);
    res.svect_f16 = svuzp1_f16(res.svect_f16, tmp.svect_f16);
    res.svect_f16 = svuzp1_f16(res.svect_f16, tmp.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, tmp.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtepu8_epi16_sve(__mmask16 k, __m128i a)
{
    __m256i res;
    res.vect_i128[0] = a;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svunpklo_u16(res.svect_u8);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, svdup_n_u16(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtepu8_epi32_sve(__mmask8 k, __m128i a)
{
    __m256i res;
    res.vect_i128[0] = a;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u16 = svunpklo_u16(res.svect_u8);
    res.svect_u32 = svunpklo_u32(res.svect_u16);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, svdup_n_u32(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtepu8_epi64_sve(__mmask8 k, __m128i a)
{
    __m256i res;
    res.vect_i128[0] = a;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u16 = svunpklo_u16(res.svect_u8);
    res.svect_u32 = svunpklo_u32(res.svect_u16);
    res.svect_u64 = svunpklo_u64(res.svect_u32);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, svdup_n_u64(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtepu16_epi32_sve(__mmask8 k, __m128i a)
{
    __m256i res;
    res.vect_i128[0] = a;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svunpklo_u32(res.svect_u16);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, svdup_n_u32(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtepu16_epi64_sve(__mmask8 k, __m128i a)
{
    __m256i res;
    res.vect_i128[0] = a;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u32 = svunpklo_u32(res.svect_u16);
    res.svect_u64 = svunpklo_u64(res.svect_u32);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, svdup_n_u64(0));
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_cvtepu16_ph_sve(__mmask16 k, __m256i a)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svcvt_f16_z(pg, a.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtepu32_epi64_sve(__mmask8 k, __m128i a)
{
    __m256i res;
    res.vect_i128[0] = a;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svunpklo_u64(res.svect_u32);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, svdup_n_u64(0));
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_cvtepu32_pd_sve(__mmask8 k, __m128i a)
{
    __m256i tmp;
    __m256d res;
    tmp.vect_i128[0] = a;
    spred pg = _mm256_mask8_to_pred_b64(k);
    tmp.svect_u64 = svunpklo_u64(tmp.svect_u32);
    res.svect_f64 = svcvt_f64_z(pg, tmp.svect_u64);
    return res;
}

FUNC_HIDDEN __m128h _mm256_maskz_cvtepu32_ph_sve(__mmask8 k, __m256i a)
{
    __m256h res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f16 = svcvt_f16_z(pg, a.svect_u32);
    res.svect_f16 = svuzp1_f16(res.svect_f16, res.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m128 _mm256_maskz_cvtepu64_ps_sve(__mmask8 k, __m256i a)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svcvt_f32_z(svptrue_pat_b64(SV_VL4), a.svect_u64);
    res.svect_f32 = svuzp1_f32(res.svect_f32, svdup_n_f32(0.0f));
    res.svect_f32 = svsel_f32(pg, res.svect_f32, svdup_n_f32(0.0f));
    return res.vect_f128[0];
}

FUNC_HIDDEN __m256d _mm256_maskz_cvtepu64_pd_sve(__mmask8 k, __m256i a)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svcvt_f64_z(pg, a.svect_u64);
    return res;
}

FUNC_HIDDEN __m128h _mm256_maskz_cvtepu64_ph_sve(__mmask8 k, __m256i a)
{
    __m256h res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f16 = svcvt_f16_u64_z(pg, a.svect_u64);
    res.svect_f16 = svuzp1_f16(res.svect_f16, svdup_n_f16(0));
    res.svect_f16 = svuzp1_f16(res.svect_f16, svdup_n_f16(0));
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m256bh _mm256_maskz_cvtne2ps_pbh_sve(__mmask16 k, __m256 a, __m256 b)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    __m256bh res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    uint32_t recVal = 0;
    fpcr.val = get_fpcr_status();
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    reset_fpcr_rm(fpcr.val);
    __m256bh tmp1, tmp2;
    tmp1.svect_bf16 = svcvt_bf16_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    tmp2.svect_bf16 = svcvt_bf16_x(svptrue_pat_b32(SV_VL8), b.svect_f32);
    res.svect_bf16 = svuzp1_bf16(tmp2.svect_bf16, tmp1.svect_bf16);
    res.svect_bf16 = svsel_bf16(pg, res.svect_bf16, svdup_n_bf16(vcvth_bf16_f32(0)));
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m128bh _mm256_maskz_cvtneps_pbh_sve(__mmask8 k, __m256 a)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    __m256bh res;
    uint32_t recVal = 0;
    fpcr.val = get_fpcr_status();
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    reset_fpcr_rm(fpcr.val);
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_bf16 = svcvt_bf16_z(pg, a.svect_f32);
    res.svect_bf16 = svuzp1_bf16(res.svect_bf16, res.svect_bf16);
    reset_fpcr_rm(recVal);
    return res.vect_f128[0];
}

FUNC_HIDDEN __m256 _mm256_maskz_cvtpbh_ps_sve(__mmask8 k, __m128bh a)
{
    __m256bh tmp1;
    __m256i tmp2;
    __m256 res;
    tmp1.vect_f128[0] = a;
    spred pg = _mm256_mask8_to_pred_b32(~k);
    tmp2.svect_u16 = svreinterpret_u16(tmp1.svect_bf16);
    tmp2.svect_u16 = svzip1_u16(svdup_n_u16(0), tmp2.svect_u16);
    res.svect_f32 = svreinterpret_f32(tmp2.svect_u32);
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, 0.0);
    return res;
}

FUNC_HIDDEN __m128h _mm256_maskz_cvtpd_ph_sve(__mmask8 k, __m256d a)
{
    __m256h res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f16 = svcvt_f16_z(pg, a.svect_f64);
    res.svect_f16 = svuzp1_f16(res.svect_f16, svdup_n_f16(0));
    res.svect_f16 = svuzp1_f16(res.svect_f16, svdup_n_f16(0));
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtph_epi16_sve(__mmask16 k, __m256h a)
{
    __m256i res;
    a.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_s16 = svcvt_s16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    spred pg = _sve_check_ph_to_s16(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, FP16_SIGN_BIT);
    spred pg1 = _mm256_mask16_to_pred_b16(~k);
    res.svect_s16 = svdup_n_s16_m(res.svect_s16, pg1, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtph_epi32_sve(__mmask8 k, __m128h a)
{
    __m256i res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_s32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, IEEE_BINARY32_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b32(~k);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg1, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtph_epi64_sve(__mmask8 k, __m128h a)
{
    __m256i res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_s64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, IEEE_BINARY64_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b64(~k);
    res.svect_s64 = svdup_n_s64_m(res.svect_s64, pg1, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtph_epu16_sve(__mmask16 k, __m256h a)
{
    __m256i res;
    uint16_t op1 = 0xffff;
    a.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    spred pg = _sve_check_ph_to_u16(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_u16 = svcvt_u16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    spred pg1 = _mm256_mask16_to_pred_b16(~k);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg1, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtph_epu32_sve(__mmask8 k, __m128h a)
{
    __m256i res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, UINT32_MAX);
    spred pg1 = _mm256_mask8_to_pred_b32(~k);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg1, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtph_epu64_sve(__mmask8 k, __m128h a)
{
    __m256i res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, UINT64_MAX);
    spred pg1 = _mm256_mask8_to_pred_b64(~k);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, 0);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_cvtph_pd_sve(__mmask8 k, __m128h a)
{
    __m256d res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    spred pg = _mm256_mask8_to_pred_b64(k);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    res.svect_f64 = svcvt_f64_f16_z(pg, tmp.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttph_epi16_sve(__mmask16 k, __m256h a)
{
    __m256i res;
    uint16_t op1 = 0x8000;
    spred pg = _sve_check_ph_to_s16(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_s16 = svcvt_s16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    spred pg1 = _mm256_mask16_to_pred_b16(~k);
    res.svect_s16 = svdup_n_s16_m(res.svect_s16, pg1, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttph_epi32_sve(__mmask8 k, __m128h a)
{
    __m256i res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg = _sve_check_ph_to_s32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, IEEE_BINARY32_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b32(~k);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg1, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttph_epi64_sve(__mmask8 k, __m128h a)
{
    __m256i res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg = _sve_check_ph_to_s64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, IEEE_BINARY64_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b64(~k);
    res.svect_s64 = svdup_n_s64_m(res.svect_s64, pg1, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttph_epu16_sve(__mmask16 k, __m256h a)
{
    __m256i res;
    uint16_t op1 = 0xffff;
    a.svect_f16 = svrintz_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    spred pg = _sve_check_ph_to_u16(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_u16 = svcvt_u16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg, op1);
    spred pg1 = _mm256_mask16_to_pred_b16(~k);
    res.svect_u16 = svdup_n_u16_m(res.svect_u16, pg1, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttph_epu32_sve(__mmask8 k, __m128h a)
{
    __m256i res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrintz_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u32(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f16);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, UINT32_MAX);
    spred pg1 = _mm256_mask8_to_pred_b32(~k);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg1, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttph_epu64_sve(__mmask8 k, __m128h a)
{
    __m256i res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrintz_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    spred pg = _sve_check_ph_to_u64(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f16);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, UINT64_MAX);
    spred pg1 = _mm256_mask8_to_pred_b64(~k);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg1, 0);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_cvtxph_ps_sve(__mmask8 k, __m128h a)
{
    __m256 res;
    __m256h tmp;
    tmp.vect_f128h[0] = a;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    res.svect_f32 = svcvt_f32_z(pg, tmp.svect_f16);
    return res;
}

FUNC_HIDDEN __m128h _mm256_maskz_cvtxps_ph_sve(__mmask8 k, __m256 a)
{
    __m256h res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f16 = svcvt_f16_z(pg, a.svect_f32);
    res.svect_f16 = svuzp1(res.svect_f16, res.svect_f16);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtps_epi32_sve(__mmask8 k, __m256 a)
{
    __m256i res;
    a.svect_f32 = svrinti_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    spred pg = _mm256_check_ps_to_s32(a);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, IEEE_BINARY32_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svsel_u32(pg1, res.svect_u32, svdup_n_u32(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtps_epi64_sve(__mmask8 k, __m128 a)
{
    __m256 tmp;
    __m256i res;
    tmp.vect_f128[0] = a;
    tmp.svect_f32 = svzip1_f32(tmp.svect_f32, tmp.svect_f32);
    tmp.svect_f32 = svrinti_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32);
    spred pg = _mm256_check_ps_to_s64(tmp);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f32);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, IEEE_BINARY64_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svsel_u64(pg1, res.svect_u64, svdup_n_u64(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtps_epu32_sve(__mmask8 k, __m256 a)
{
    __m256i res;
    a.svect_f32 = svrinti_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    spred pg = _mm256_check_ps_to_u32(a);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, UINT32_MAX);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svsel_u32(pg1, res.svect_u32, svdup_n_u32(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtps_epu64_sve(__mmask8 k, __m128 a)
{
    __m256 tmp;
    __m256i res;
    tmp.vect_f128[0] = a;
    tmp.svect_f32 = svzip1_f32(tmp.svect_f32, tmp.svect_f32);
    tmp.svect_f32 = svrinti_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32);
    spred pg = _mm256_check_ps_to_u64(tmp);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f32);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, UINT64_MAX);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svsel_u64(pg1, res.svect_u64, svdup_n_u64(0));
    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtps_ph_sve(__mmask8 k, __m256 a, int imm8)
{
    __m256i res;
    __m256h tmp;
    uint32_t recVal = set_fpcr_rm(imm8 & 0x7);
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcvt_f16_f32_z(pg, a.svect_f32);
    tmp.svect_f16 = svuzp1_f16(tmp.svect_f16, tmp.svect_f16);
    res.svect_s16 = svreinterpret_s16(tmp.svect_f16);
    reset_fpcr_rm(recVal);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtpd_epi32_sve(__mmask8 k, __m256d a)
{
    __m256i res;
    a.svect_f64 = svrinti_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    spred pg = _mm256_check_pd_to_s32(a);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, IEEE_BINARY32_SIGN_BIT);
    res.svect_u32 = svuzp1_u32(res.svect_u32, res.svect_u32);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg1, res.svect_s32, svdup_n_s32(0));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtpd_epi64_sve(__mmask8 k, __m256d a)
{
    __m256i res;
    a.svect_f64 = svrinti_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    spred pg = _mm256_check_pd_to_s64(a);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, IEEE_BINARY64_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svsel_u64(pg1, res.svect_u64, svdup_n_u64(0));
    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtpd_epu32_sve(__mmask8 k, __m256d a)
{
    __m256i res;
    a.svect_f64 = svrinti_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    spred pg = _mm256_check_pd_to_u32(a);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, UINT32_MAX);
    res.svect_u32 = svuzp1_u32(res.svect_u32, res.svect_u32);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svsel_u32(pg1, res.svect_u32, svdup_n_u32(0));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtpd_epu64_sve(__mmask8 k, __m256d a)
{
    __m256i res;
    a.svect_f64 = svrinti_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    spred pg = _mm256_check_pd_to_u64(a);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, UINT64_MAX);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svsel_u64(pg1, res.svect_u64, svdup_n_u64(0));
    return res;
}

FUNC_HIDDEN __m128 _mm256_maskz_cvtpd_ps_sve(__mmask8 k, __m256d a)
{
    __m256 res, tmp;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f32 = svcvt_f32_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_f32 = svuzp1_f32(tmp.svect_f32, tmp.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, svdup_n_f32(0.0f));
    return res.vect_f128[0];
}

FUNC_HIDDEN __m256 _mm256_maskz_cvtph_ps_sve(__mmask8 k, __m128i a)
{
    __m256 res;
    __m256i tmp;
    tmp.vect_i128[0] = a;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_s16 = svzip1_s16(tmp.svect_s16, tmp.svect_s16);
    res.svect_f32 = svcvt_f32_z(pg, svreinterpret_f16(tmp.svect_s16));
    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtsepi16_epi8_sve(__mmask16 k, __m256i a)
{
    __m256i res;
    spredt pt;
    pt.mask = (__mmask32)k;
    spred pg1 = svcmpgt_n_s16(svptrue_pat_b16(SV_VL16), a.svect_s16, INT8_MAX);
    spred pg2 = svcmplt_n_s16(svptrue_pat_b16(SV_VL16), a.svect_s16, INT8_MIN);
    a.svect_s16 = svdup_n_s16_m(a.svect_s16, pg1, INT8_MAX);
    a.svect_s16 = svdup_n_s16_m(a.svect_s16, pg2, INT8_MIN);
    res.svect_s8 = svuzp1_s8(a.svect_s8, svdup_n_s8(0));
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, svdup_n_s8(0));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtsepi32_epi8_sve(__mmask8 k, __m256i a)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    spred pg1 = svcmpgt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, INT8_MAX);
    spred pg2 = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, INT8_MIN);
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, pg1, INT8_MAX);
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, pg2, INT8_MIN);
    res.svect_s16 = svuzp1_s16(a.svect_s16, svdup_n_s16(0));
    res.svect_s8 = svuzp1_s8(res.svect_s8, svdup_n_s8(0));
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, svdup_n_s8(0));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtsepi32_epi16_sve(__mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg1 = svcmpgt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, INT16_MAX);
    spred pg2 = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, INT16_MIN);
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, pg1, INT16_MAX);
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, pg2, INT16_MIN);
    res.svect_s16 = svuzp1_s16(a.svect_s16, svdup_n_s16(0));
    res.svect_s16 = svsel_s16(pg, res.svect_s16, svdup_n_s16(0));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtsepi64_epi8_sve(__mmask8 k, __m256i a)
{
    __m256i res, tmp;
    spredt pt;
    pt.mask = k & 0xf;
    tmp.svect_s32 = svdup_n_s32(0);
    spred pg1 = svcmpgt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, INT8_MAX);
    spred pg2 = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, INT8_MIN);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg1, INT8_MAX);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg2, INT8_MIN);
    res.svect_s32 = svuzp1_s32(a.svect_s32, tmp.svect_s32);
    res.svect_s16 = svuzp1_s16(res.svect_s16, svreinterpret_s16(tmp.svect_s32));
    res.svect_s8 = svuzp1_s8(res.svect_s8, svreinterpret_s8(tmp.svect_s32));
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, svreinterpret_s8(tmp.svect_s32));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtsepi64_epi16_sve(__mmask8 k, __m256i a)
{
    __m256i res, tmp;
    tmp.svect_s32 = svdup_n_s32(0);
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k & 0xf);
    spred pg1 = svcmpgt_n_s64(svptrue_pat_b32(SV_VL8), a.svect_s64, INT16_MAX);
    spred pg2 = svcmplt_n_s64(svptrue_pat_b32(SV_VL8), a.svect_s64, INT16_MIN);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg1, INT16_MAX);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg2, INT16_MIN);
    res.svect_s32 = svuzp1_s32(a.svect_s32, tmp.svect_s32);
    res.svect_s16 = svuzp1_s16(res.svect_s16, svreinterpret_s16(tmp.svect_s32));
    res.svect_s16 = svsel_s16(pg, res.svect_s16, svreinterpret_s16(tmp.svect_s32));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtsepi64_epi32_sve(__mmask8 k, __m256i a)
{
    __m256i res, tmp;
    tmp.svect_s32 = svdup_n_s32(0);
    spred pg = _mm256_mask8_to_pred_b32(k & 0xf);
    spred pg1 = svcmpgt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, INT32_MAX);
    spred pg2 = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, INT32_MIN);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg1, INT32_MAX);
    a.svect_s64 = svdup_n_s64_m(a.svect_s64, pg2, INT32_MIN);
    res.svect_s32 = svuzp1_s32(a.svect_s32, tmp.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, tmp.svect_s32);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttps_epi32_sve(__mmask8 k, __m256 a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svcvt_s32_z(pg, a.svect_f32);
    spred pg1 = _mm256_check_ps_to_s32(a);
    pg = svand_z(svptrue_pat_b32(SV_VL8), pg, pg1);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, IEEE_BINARY32_SIGN_BIT);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttps_epi64_sve(__mmask8 k, __m128 a)
{
    __m256i res;
    __m256 tmp;
    tmp.vect_f128[0] = a;
    tmp.svect_f32 = svzip1_f32(tmp.svect_f32, tmp.svect_f32);
    spred pg = _mm256_check_ps_to_s64(tmp);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f32);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, IEEE_BINARY64_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svsel_u64(pg1, res.svect_u64, svdup_n_u64(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttps_epu32_sve(__mmask8 k, __m256 a)
{
    __m256i res;
    a.svect_f32 = svrintz_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    spred pg = _mm256_check_ps_to_u32(a);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, UINT32_MAX);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svsel_u32(pg1, res.svect_u32, svdup_n_u32(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttps_epu64_sve(__mmask8 k, __m128 a)
{
    __m256i res;
    __m256 tmp;
    tmp.vect_f128[0] = a;
    tmp.svect_f32 = svzip1_f32(tmp.svect_f32, tmp.svect_f32);
    tmp.svect_f32 = svrintz_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32);
    spred pg = _mm256_check_ps_to_u64(tmp);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f32);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, UINT64_MAX);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svsel_u64(pg1, res.svect_u64, svdup_n_u64(0));
    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvttpd_epi32_sve(__mmask8 k, __m256d a)
{
    __m256i res;
    res.svect_s32 = svcvt_s32_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    spred pg = _mm256_check_pd_to_s32(a);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, IEEE_BINARY32_SIGN_BIT);
    res.svect_u32 = svuzp1_u32(res.svect_u32, res.svect_u32);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg1, res.svect_s32, svdup_n_s32(0));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttpd_epi64_sve(__mmask8 k, __m256d a)
{
    __m256i res;
    spred pg = _mm256_check_pd_to_s64(a);
    res.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, IEEE_BINARY64_SIGN_BIT);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svsel_u64(pg1, res.svect_u64, svdup_n_u64(0));
    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvttpd_epu32_sve(__mmask8 k, __m256d a)
{
    __m256i res;
    a.svect_f64 = svrintz_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_u32 = svcvt_u32_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    spred pg = _mm256_check_pd_to_u32(a);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, UINT32_MAX);
    res.svect_u32 = svuzp1_u32(res.svect_u32, res.svect_u32);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svsel_u32(pg1, res.svect_u32, svdup_n_u32(0));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_maskz_cvttpd_epu64_sve(__mmask8 k, __m256d a)
{
    __m256i res;
    a.svect_f64 = svrintz_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    spred pg = _mm256_check_pd_to_u64(a);
    res.svect_u64 = svcvt_u64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, UINT64_MAX);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svsel_u64(pg1, res.svect_u64, svdup_n_u64(0));
    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtusepi16_epi8_sve(__mmask16 k, __m256i a)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    spred pg1 = svcmpgt_n_u16(svptrue_pat_b16(SV_VL16), a.svect_u16, UINT8_MAX);
    res.svect_u16 = svdup_n_u16_m(a.svect_u16, pg1, UINT8_MAX);
    res.svect_u8 = svuzp1_u8(res.svect_u8, svdup_n_u8(0));
    res.svect_u8 = svsel_u8(pt.pg, res.svect_u8, svdup_n_u8(0));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtusepi32_epi16_sve(__mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg1 = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), a.svect_u32, UINT16_MAX);
    res.svect_u32 = svdup_n_u32_m(a.svect_u32, pg1, UINT16_MAX);
    res.svect_u16 = svuzp1_u16(res.svect_u16, svdup_n_u16(0));
    res.svect_u16 = svsel_u16(pg, res.svect_u16, svdup_n_u16(0));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtusepi32_epi8_sve(__mmask8 k, __m256i a)
{
    __m256i res, tmp;
    spredt pt;
    pt.mask = k;
    tmp.svect_u16 = svdup_n_u16(0);
    spred pg1 = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), a.svect_u32, UINT8_MAX);
    res.svect_u32 = svdup_n_u32_m(a.svect_u32, pg1, UINT8_MAX);
    res.svect_u16 = svuzp1_u16(res.svect_u16, tmp.svect_u16);
    res.svect_u8 = svuzp1_u8(res.svect_u8, svreinterpret_u8(tmp.svect_u16));
    res.svect_u8 = svsel_u8(pt.pg, res.svect_u8, svreinterpret_u8(tmp.svect_u16));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtusepi64_epi8_sve(__mmask8 k, __m256i a)
{
    __m256i res, tmp;
    spredt pt;
    pt.mask = k & 0xf;
    tmp.svect_u32 = svdup_n_u32(0);
    spred pg1 = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), a.svect_u64, UINT8_MAX);
    res.svect_u64 = svdup_n_u64_m(a.svect_u64, pg1, UINT8_MAX);
    res.svect_u32 = svuzp1_u32(res.svect_u32, tmp.svect_u32);
    res.svect_u16 = svuzp1_u16(res.svect_u16, svreinterpret_u16(tmp.svect_u32));
    res.svect_u8 = svuzp1_u8(res.svect_u8, svreinterpret_u8(tmp.svect_u32));
    res.svect_u8 = svsel_u8(pt.pg, res.svect_u8, svreinterpret_u8(tmp.svect_u32));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtusepi64_epi16_sve(__mmask8 k, __m256i a)
{
    __m256i res, tmp;
    tmp.svect_u32 = svdup_n_u32(0);
    spred pg = _mm256_mask16_to_pred_b16((__mmask16)k & 0xf);
    spred pg1 = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), a.svect_u64, UINT16_MAX);
    res.svect_u64 = svdup_n_u64_m(a.svect_u64, pg1, UINT16_MAX);
    res.svect_u32 = svuzp1_u32(res.svect_u32, tmp.svect_u32);
    res.svect_u16 = svuzp1_u16(res.svect_u16, svreinterpret_u16(tmp.svect_u32));
    res.svect_u16 = svsel_u16(pg, res.svect_u16, svreinterpret_u16(tmp.svect_u32));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm256_maskz_cvtusepi64_epi32_sve(__mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    spred pg1 = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), a.svect_u64, UINT32_MAX);
    res.svect_u64 = svdup_n_u64_m(a.svect_u64, pg1, UINT32_MAX);
    res.svect_u32 = svuzp1_u32(res.svect_u32, svdup_n_u32(0));
    res.svect_u32 = svsel_u32(pg, res.svect_u32, svdup_n_u32(0));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_mask_dbsad_epu8_sve(__m256i src, __mmask16 k, __m256i a, __m256i b, int imm8)
{
    __m256i res = _mm256_dbsad_epu8(a, b, imm8);
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_dbsad_epu8_sve(__mmask16 k, __m256i a, __m256i b, int imm8)
{
    spred pg = _mm256_mask16_to_pred_b16(~k);
    __m256i res = _mm256_dbsad_epu8(a, b, imm8);
    res.svect_s16 = svdup_s16_m(res.svect_s16, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_div_epi8_sve(__m256i a, __m256i b)
{
    __m256i res;
    for (uint64_t i = 0; i < 0x20; i += svcntw()) {
        svbool_t pred = svwhilelt_b32(i, (uint64_t)0x20);
        svint32_t sva = svld1sb_s32(pred, a.int8x32_ptr + i);
        svint32_t svb = svld1sb_s32(pred, b.int8x32_ptr + i);
        svint32_t svc = svdiv_x(pred, sva, svb);
        svst1b(pred, res.int8x32_ptr + i, svc);
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_div_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    for (uint64_t i = 0; i < 0x10; i += svcntw()) {
        svbool_t pred = svwhilelt_b32(i, (uint64_t)0x10);
        svint32_t sva = svld1sh_s32(pred, a.int16x16_ptr + i);
        svint32_t svb = svld1sh_s32(pred, b.int16x16_ptr + i);
        svint32_t svc = svdiv_x(pred, sva, svb);
        svst1h(pred, res.int16x16_ptr + i, svc);
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_div_epi32_sve(__m256i a, __m256i b)
{
    __m256i res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva = svld1(pred, a.int32x8_ptr);
    svint32_t svb = svld1(pred, b.int32x8_ptr);
    svint32_t svc = svdiv_x(pred, sva, svb);
    svst1(pred, res.int32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_div_epi64_sve(__m256i a, __m256i b)
{
    __m256i res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva = svld1(pred, a.int64x4_ptr);
    svint64_t svb = svld1(pred, b.int64x4_ptr);
    svint64_t svc = svdiv_x(pred, sva, svb);
    svst1(pred, res.int64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_div_epu8_sve(__m256i a, __m256i b)
{
    __m256i res;
    for (uint64_t i = 0; i < 0x20; i += svcntw()) {
        svbool_t pred = svwhilelt_b32(i, (uint64_t)0x20);
        svuint32_t sva = svld1ub_u32(pred, a.uint8x32_ptr + i);
        svuint32_t svb = svld1ub_u32(pred, b.uint8x32_ptr + i);
        svuint32_t svc = svdiv_x(pred, sva, svb);
        svst1b(pred, res.uint8x32_ptr + i, svc);
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_div_epu16_sve(__m256i a, __m256i b)
{
    __m256i res;
    for (uint64_t i = 0; i < 0x10; i += svcntw()) {
        svbool_t pred = svwhilelt_b32(i, (uint64_t)0x10);
        svuint32_t sva = svld1uh_u32(pred, a.uint16x16_ptr + i);
        svuint32_t svb = svld1uh_u32(pred, b.uint16x16_ptr + i);
        svuint32_t svc = svdiv_x(pred, sva, svb);
        svst1h(pred, res.uint16x16_ptr + i, svc);
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_div_epu32_sve(__m256i a, __m256i b)
{
    __m256i res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva = svld1(pred, a.uint32x8_ptr);
    svuint32_t svb = svld1(pred, b.uint32x8_ptr);
    svuint32_t svc = svdiv_x(pred, sva, svb);
    svst1(pred, res.uint32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_div_epu64_sve(__m256i a, __m256i b)
{
    __m256i res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svuint64_t sva = svld1(pred, a.uint64x4_ptr);
    svuint64_t svb = svld1(pred, b.uint64x4_ptr);
    svuint64_t svc = svdiv_x(pred, sva, svb);
    svst1(pred, res.uint64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256 _mm256_div_ps_sve(__m256 a, __m256 b)
{
    __m256 res;
    res.svect_f32 = svdiv_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_div_pd_sve(__m256d a, __m256d b)
{
    __m256d res;
    res.svect_f64 = svdiv_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_div_ph_sve(__m256h a, __m256h b)
{
    __m256h res;
    res.svect_f16 = svdiv_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_div_ps_sve(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svdiv_f32_m(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_div_pd_sve(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svdiv_f64_m(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_div_ph_sve(__m256h src, __mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svdiv_f16_m(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, src.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_div_ps_sve(__mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svdiv_f32_z(pg, a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_div_pd_sve(__mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svdiv_f64_z(pg, a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_div_ph_sve(__mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svdiv_f16_z(pg, a.svect_f16, b.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_dpbusd_epi32_sve(__m256i src, __m256i a, __m256i b)
{
    __m256i res;
    res.svect_s32 = svsudot_s32(src.svect_s32, a.svect_s8, b.svect_u8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_dpbusds_epi32_sve(__m256i src, __m256i a, __m256i b)
{
    __m256i res;
    res.svect_s32 = svsudot_s32(svdup_n_s32(0), a.svect_s8, b.svect_u8);
    res.svect_s32 = svqadd_s32(src.svect_s32, res.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_dpwssd_epi32_sve(__m256i src, __m256i a, __m256i b)
{
    __m256i res;
    uint32_t shift = 16;
    svint32_t evenA = svexth_s32_x(svptrue_pat_b32(SV_VL8), a.svect_s32);
    svint32_t evenB = svexth_s32_x(svptrue_pat_b32(SV_VL8), b.svect_s32);
    svint32_t mul_even = svmul_s32_x(svptrue_pat_b32(SV_VL8), evenA, evenB);
    svint32_t oddA = svasr_n_s32_x(svptrue_pat_b32(SV_VL8), a.svect_s32, shift);
    svint32_t oddB = svasr_n_s32_x(svptrue_pat_b32(SV_VL8), b.svect_s32, shift);
    svint32_t mul_odd = svmul_s32_x(svptrue_pat_b32(SV_VL8), oddA, oddB);
    res.svect_s32 = svadd_s32_x(svptrue_pat_b32(SV_VL8), mul_even, mul_odd);
    res.svect_s32 = svadd_s32_x(svptrue_pat_b32(SV_VL8), src.svect_s32, res.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_dpwssds_epi32_sve(__m256i src, __m256i a, __m256i b)
{
    __m256i res;
    const int length = 16;
    const int shiftOne = 1;
    const int shiftTwo = 2;
    for (int i = 0; i < length; i += shiftTwo) {
        int idx = i / shiftTwo;
        int32_t tmpOne = (int32_t)a.svect_s16[i] * (int32_t)b.svect_s16[i];
        int32_t tmpTwo = (int32_t)a.svect_s16[i + shiftOne] * (int32_t)b.svect_s16[i + shiftOne];
        int64_t tmpAdd = (int64_t)tmpOne + (int64_t)tmpTwo + (int64_t)src.svect_s32[idx];
        if (tmpAdd > INT32_MAX) {
            res.svect_s32[idx] = INT32_MAX;
        } else if (tmpAdd < INT32_MIN) {
            res.svect_s32[idx] = INT32_MIN;
        } else {
            res.svect_s32[idx] = (int32_t)tmpAdd;
        }
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_dpbusd_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsudot_s32(src.svect_s32, a.svect_s8, b.svect_u8);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_dpbusds_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsudot_s32(svdup_n_s32(0), a.svect_s8, b.svect_u8);
    res.svect_s32 = svqadd_s32(src.svect_s32, res.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_dpwssd_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    uint32_t shift = 16;
    svint32_t evenA = svexth_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32);
    svint32_t evenB = svexth_s32_z(svptrue_pat_b32(SV_VL8), b.svect_s32);
    svint32_t mul_even = svmul_s32_m(svptrue_pat_b32(SV_VL8), evenA, evenB);
    svint32_t oddA = svasr_n_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32, shift);
    svint32_t oddB = svasr_n_s32_z(svptrue_pat_b32(SV_VL8), b.svect_s32, shift);
    svint32_t mul_odd = svmul_s32_m(svptrue_pat_b32(SV_VL8), oddA, oddB);
    res.svect_s32 = svadd_s32_m(svptrue_pat_b32(SV_VL8), mul_even, mul_odd);
    res.svect_s32 = svadd_s32_m(pg, src.svect_s32, res.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_dpwssds_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    const int length = 16;
    const int shiftOne = 1;
    const int shiftTwo = 2;
    for (int i = 0; i < length; i += shiftTwo) {
        int idx = i / shiftTwo;
        int32_t tmpOne = (int32_t)a.svect_s16[i] * (int32_t)b.svect_s16[i];
        int32_t tmpTwo = (int32_t)a.svect_s16[i + shiftOne] * (int32_t)b.svect_s16[i + shiftOne];
        int64_t tmpAdd = (int64_t)tmpOne + (int64_t)tmpTwo + (int64_t)src.svect_s32[idx];
        if (tmpAdd > INT32_MAX) {
            res.svect_s32[idx] = INT32_MAX;
        } else if (tmpAdd < INT32_MIN) {
            res.svect_s32[idx] = INT32_MIN;
        } else {
            res.svect_s32[idx] = (int32_t)tmpAdd;
        }
    }
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_dpbusd_epi32_sve(__mmask8 k, __m256i src, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsudot_s32(src.svect_s32, a.svect_s8, b.svect_u8);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, svdup_n_s32(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_dpbusds_epi32_sve(__mmask8 k, __m256i src, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsudot_s32(svdup_n_s32(0), a.svect_s8, b.svect_u8);
    res.svect_s32 = svqadd_s32(src.svect_s32, res.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, svdup_n_s32(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_dpwssd_epi32_sve(__mmask8 k, __m256i src, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    uint32_t shift = 16;
    svint32_t evenA = svexth_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32);
    svint32_t evenB = svexth_s32_z(svptrue_pat_b32(SV_VL8), b.svect_s32);
    svint32_t mul_even = svmul_s32_m(svptrue_pat_b32(SV_VL8), evenA, evenB);
    svint32_t oddA = svasr_n_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32, shift);
    svint32_t oddB = svasr_n_s32_z(svptrue_pat_b32(SV_VL8), b.svect_s32, shift);
    svint32_t mul_odd = svmul_s32_m(svptrue_pat_b32(SV_VL8), oddA, oddB);
    res.svect_s32 = svadd_s32_m(svptrue_pat_b32(SV_VL8), mul_even, mul_odd);
    res.svect_s32 = svadd_s32_z(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_dpwssds_epi32_sve(__mmask8 k, __m256i src, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    const int length = 16;
    const int shiftOne = 1;
    const int shiftTwo = 2;
    for (int i = 0; i < length; i += shiftTwo) {
        int idx = i / shiftTwo;
        int32_t tmpOne = (int32_t)a.svect_s16[i] * (int32_t)b.svect_s16[i];
        int32_t tmpTwo = (int32_t)a.svect_s16[i + shiftOne] * (int32_t)b.svect_s16[i + shiftOne];
        int64_t tmpAdd = (int64_t)tmpOne + (int64_t)tmpTwo + (int64_t)src.svect_s32[idx];
        if (tmpAdd > INT32_MAX) {
            res.svect_s32[idx] = INT32_MAX;
        } else if (tmpAdd < INT32_MIN) {
            res.svect_s32[idx] = INT32_MIN;
        } else {
            res.svect_s32[idx] = (int32_t)tmpAdd;
        }
    }
    res.svect_s32 = svsel_s32(pg, res.svect_s32, svdup_n_s32(0));
    return res;
}

FUNC_HIDDEN __m256 _mm256_dpbf16_ps_sve(__m256 src, __m256bh a, __m256bh b)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    __m256 res;
    __m256h tmp, a1, a2, b1, b2;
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
    res.svect_f32 = svmad_f32_x(svptrue_pat_b32(SV_VL8), svreinterpret_f32(a2.svect_f16), svreinterpret_f32(b2.svect_f16),
        src.svect_f32);
    res.svect_f32 = svmad_f32_x(svptrue_pat_b32(SV_VL8), svreinterpret_f32(a1.svect_f16), svreinterpret_f32(b1.svect_f16),
        res.svect_f32);
    __asm__ __volatile__("msr FPCR, %0" ::"r"(recVal)); /* write */
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_dpbf16_ps_sve(__m256 src, __mmask8 k, __m256bh a, __m256bh b)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    __m256 res;
    __m256h tmp, a1, a2, b1, b2;
    uint32_t recVal = 0;
    tmp.svect_f16 = svdup_n_f16(0.0);
    a1.svect_f16 = svtrn1_f16(tmp.svect_f16, svreinterpret_f16(a.svect_bf16));
    a2.svect_f16 = svtrn2_f16(tmp.svect_f16, svreinterpret_f16(a.svect_bf16));
    b1.svect_f16 = svtrn1_f16(tmp.svect_f16, svreinterpret_f16(b.svect_bf16));
    b2.svect_f16 = svtrn2_f16(tmp.svect_f16, svreinterpret_f16(b.svect_bf16));
    fpcr.val = get_fpcr_status();
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    reset_fpcr_rm(fpcr.val);
    res.svect_f32 = svmad_f32_x(svptrue_pat_b32(SV_VL8), svreinterpret_f32(a2.svect_f16), svreinterpret_f32(b2.svect_f16),
        src.svect_f32);
    res.svect_f32 = svmad_f32_x(svptrue_pat_b32(SV_VL8), svreinterpret_f32(a1.svect_f16), svreinterpret_f32(b1.svect_f16),
        res.svect_f32);
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_dpbf16_ps_sve(__mmask8 k, __m256 src, __m256bh a, __m256bh b)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    __m256h a1, a2, b1, b2, tmp;
    __m256 res;
    uint32_t recVal = 0;
    tmp.svect_f16 = svdup_n_f16(0.0);
    spred pg = _mm256_mask8_to_pred_b32(k);
    a1.svect_f16 = svtrn1_f16(tmp.svect_f16, svreinterpret_f16(a.svect_bf16));
    b1.svect_f16 = svtrn1_f16(tmp.svect_f16, svreinterpret_f16(b.svect_bf16));
    a2.svect_f16 = svtrn2_f16(tmp.svect_f16, svreinterpret_f16(a.svect_bf16));
    b2.svect_f16 = svtrn2_f16(tmp.svect_f16, svreinterpret_f16(b.svect_bf16));
    fpcr.val = get_fpcr_status();
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    reset_fpcr_rm(fpcr.val);
    res.svect_f32 = svmad_f32_z(pg, svreinterpret_f32(a2.svect_f16), svreinterpret_f32(b2.svect_f16), src.svect_f32);
    res.svect_f32 = svmad_f32_z(pg, svreinterpret_f32(a1.svect_f16), svreinterpret_f32(b1.svect_f16), res.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_expand_epi8_sve(__mmask32 k, __m256i a)
{
    __m256i res;
    const int stage = 32;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            res.svect_s8[i] = a.svect_s8[count];
            count++;
        } else {
            res.svect_s8[i] = 0;
        }
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_expand_epi16_sve(__mmask16 k, __m256i a)
{
    __m256i res;
    const int stage = 16;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            res.svect_s16[i] = a.svect_s16[count];
            count++;
        } else {
            res.svect_s16[i] = 0;
        }
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_expand_epi32_sve(__mmask8 k, __m256i a)
{
    __m256i res;
    const int stage = 8;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            res.svect_s32[i] = a.svect_s32[count];
            count++;
        } else {
            res.svect_s32[i] = 0;
        }
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_expand_epi64_sve(__mmask8 k, __m256i a)
{
    __m256i res;
    const int stage = 4;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            res.svect_s64[i] = a.svect_s64[count];
            count++;
        } else {
            res.svect_s64[i] = 0;
        }
    }
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_expand_ps_sve(__mmask8 k, __m256 a)
{
    __m256 res;
    const int stage = 8;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            res.svect_f32[i] = a.svect_f32[count];
            count++;
        } else {
            res.svect_f32[i] = 0.0f;
        }
    }
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_expand_pd_sve(__mmask8 k, __m256d a)
{
    __m256d res;
    const int stage = 4;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            res.svect_f64[i] = a.svect_f64[count];
            count++;
        } else {
            res.svect_f64[i] = 0.0d;
        }
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_expandloadu_epi8_sve(__mmask32 k, const void *mem_addr)
{
    __m256i res;
    const int stage = 32;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            res.svect_s8[i] = *((int8_t *)mem_addr + count);
            count++;
        } else {
            res.svect_s8[i] = 0;
        }
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_expandloadu_epi16_sve(__mmask16 k, const void *mem_addr)
{
    __m256i res;
    const int stage = 16;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            res.svect_s16[i] = *((int16_t *)mem_addr + count);
            count++;
        } else {
            res.svect_s16[i] = 0;
        }
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_expandloadu_epi32_sve(__mmask8 k, void const *mem_addr)
{
    __m256i res;
    const int stage = 8;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            res.svect_s32[i] = *((int32_t *)mem_addr + count);
            count++;
        } else {
            res.svect_s32[i] = 0;
        }
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_expandloadu_epi64_sve(__mmask8 k, void const *mem_addr)
{
    __m256i res;
    const int stage = 4;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            res.svect_s64[i] = *((int64_t *)mem_addr + count);
            count++;
        } else {
            res.svect_s64[i] = 0;
        }
    }
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_expandloadu_ps_sve(__mmask8 k, void const *mem_addr)
{
    __m256 res;
    const int stage = 8;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            res.svect_f32[i] = *((float *)mem_addr + count);
            count++;
        } else {
            res.svect_f32[i] = 0.0f;
        }
    }
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_expandloadu_pd_sve(__mmask8 k, void const *mem_addr)
{
    __m256d res;
    const int stage = 4;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            res.svect_f64[i] = *((double *)mem_addr + count);
            count++;
        } else {
            res.svect_f64[i] = 0.0d;
        }
    }
    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_extracti32x4_epi32_sve(__mmask8 k, __m256i a, int imm8)
{
    __m128i res = a.vect_i128[imm8 & 0x1];
    uint32_t mask[0x4] = {0x1, 0x2, 0x4, 0x8};
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(mask));
    res.vect_s32 = vbslq_s32(flag, res.vect_s32, vmovq_n_s32(0));
    return res;
}

FUNC_HIDDEN __m128 _mm256_maskz_extractf32x4_ps_sve(__mmask8 k, __m256 a, int imm8)
{
    __m128 res = a.vect_f128[imm8 & 0x1];
    uint32_t mask[0x4] = {0x1, 0x2, 0x4, 0x8};
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(mask));
    res.vect_f32 = vbslq_f32(flag, res.vect_f32, vmovq_n_f32(0.0f));
    return res;
}

FUNC_HIDDEN __m128i _mm256_maskz_extracti64x2_epi64_sve(__mmask8 k, __m256i a, int imm8)
{
    __m128i res = a.vect_i128[imm8 & 0x1];
    uint64_t mask[0x2] = {0x1, 0x2};
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(mask));
    res.vect_s64 = vbslq_s64(flag, res.vect_s64, vmovq_n_s64(0));
    return res;
}

FUNC_HIDDEN __m128d _mm256_maskz_extractf64x2_pd_sve(__mmask8 k, __m256d a, int imm8)
{
    __m128d res = a.vect_f128[imm8 & 0x1];
    uint64_t mask[0x2] = {0x1, 0x2};
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(mask));
    res.vect_f64 = vbslq_f64(flag, res.vect_f64, vmovq_n_f64(0.0d));
    return res;
}

FUNC_HIDDEN __m256h _mm256_fcmadd_pch_sve(__m256h a, __m256h b, __m256h c)
{
    __m256h res, tmp;
    tmp.svect_f16 = svcmla_f16_x(svptrue_pat_b16(SV_VL16), c.svect_f16, b.svect_f16, a.svect_f16, 0);
    res.svect_f16 =
        svcmla_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM270_ROTATION);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_fcmadd_pch_sve(__m256h a, __mmask8 k, __m256h b, __m256h c)
{
    __m256h res, tmp;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), c.svect_f16, b.svect_f16, a.svect_f16, 0);
    res.svect_f16 =
        svcmla_f16_m(svptrue_pat_b16(SV_VL16), tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM270_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svreinterpret_f32(a.svect_f16)));
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_fcmadd_pch_sve(__mmask8 k, __m256h a, __m256h b, __m256h c)
{
    __m256h res, tmp;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), c.svect_f16, b.svect_f16, a.svect_f16, 0);
    res.svect_f16 =
        svcmla_f16_m(svptrue_pat_b16(SV_VL16), tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM270_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svdup_n_f32(0.0)));
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask3_fcmadd_pch_sve(__m256h a, __m256h b, __m256h c, __mmask8 k)
{
    __m256h res, tmp;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), c.svect_f16, b.svect_f16, a.svect_f16, 0);
    res.svect_f16 =
        svcmla_f16_m(svptrue_pat_b16(SV_VL16), tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM270_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svreinterpret_f32(c.svect_f16)));
    return res;
}

FUNC_HIDDEN __m256h _mm256_fcmul_pch_sve(__m256h a, __m256h b)
{
    __m256h res, tmp;
    tmp.svect_f16 = svcmla_f16_x(svptrue_pat_b16(SV_VL16), svdup_n_f16(-0.0), b.svect_f16, a.svect_f16, 0);
    res.svect_f16 =
        svcmla_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM270_ROTATION);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_fcmul_pch_sve(__m256h src, __mmask8 k, __m256h a, __m256h b)
{
    __m256h res, tmp;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), svdup_n_f16(-0.0), b.svect_f16, a.svect_f16, 0);
    res.svect_f16 =
        svcmla_f16_m(svptrue_pat_b16(SV_VL16), tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM270_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svreinterpret_f32(src.svect_f16)));
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_fcmul_pch_sve(__mmask8 k, __m256h a, __m256h b)
{
    __m256h res, tmp;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), svdup_n_f16(-0.0), b.svect_f16, a.svect_f16, 0);
    res.svect_f16 =
        svcmla_f16_m(svptrue_pat_b16(SV_VL16), tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM270_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svdup_n_f32(0.0)));
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_fpclass_ps_mask_sve(__m256 a, int imm8)
{
    __mmask8 res = 0;
    spred pg = svpfalse();
    spred pg1 = svptrue_pat_b32(SV_VL8);

    if (imm8 & 0x1) {
        pg = svorr_z(pg1, pg, _mm256_check_qnan_f32(a));
    }

    if (imm8 & 0x2) {
        pg = svorr_z(pg1, pg, _mm256_check_pzero_f32(a));
    }

    if (imm8 & 0x4) {
        pg = svorr_z(pg1, pg, _mm256_check_nzero_f32(a));
    }

    if (imm8 & 0x8) {
        pg = svorr_z(pg1, pg, _mm256_check_pinf_f32(a));
    }

    if (imm8 & 0x10) {
        pg = svorr_z(pg1, pg, _mm256_check_ninf_f32(a));
    }

    if (imm8 & 0x20) {
        pg = svorr_z(pg1, pg, _mm256_check_denormal_f32(a));
    }

    if (imm8 & 0x40) {
        pg = svorr_z(pg1, pg, _mm256_check_negative_f32(a));
    }

    if (imm8 & 0x80) {
        pg = svorr_z(pg1, pg, _mm256_check_snan_f32(a));
    }
    res = _mm256_pred_b32_to_mask8(pg);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_fpclass_pd_mask_sve(__m256d a, int imm8)
{
    __mmask8 res = 0;
    spred pg = svpfalse();
    spred pg1 = svptrue_pat_b64(SV_VL4);

    if (imm8 & 0x1) {
        pg = svorr_z(pg1, pg, _mm256_check_qnan_f64(a));
    }

    if (imm8 & 0x2) {
        pg = svorr_z(pg1, pg, _mm256_check_pzero_f64(a));
    }

    if (imm8 & 0x4) {
        pg = svorr_z(pg1, pg, _mm256_check_nzero_f64(a));
    }

    if (imm8 & 0x8) {
        pg = svorr_z(pg1, pg, _mm256_check_pinf_f64(a));
    }

    if (imm8 & 0x10) {
        pg = svorr_z(pg1, pg, _mm256_check_ninf_f64(a));
    }

    if (imm8 & 0x20) {
        pg = svorr_z(pg1, pg, _mm256_check_denormal_f64(a));
    }

    if (imm8 & 0x40) {
        pg = svorr_z(pg1, pg, _mm256_check_negative_f64(a));
    }

    if (imm8 & 0x80) {
        pg = svorr_z(pg1, pg, _mm256_check_snan_f64(a));
    }
    res = _mm256_pred_b64_to_mask8(pg);
    return res;
}

FUNC_HIDDEN __mmask16 _mm256_fpclass_ph_mask_sve(__m256h a, int imm8)
{
    __mmask16 res = 0;
    spred pg = svpfalse();
    spred pg1 = svptrue_pat_b16(SV_VL16);
    spred pg2 = svptrue_pat_b16(SV_VL16);

    if (imm8 & 0x1) {
        pg = svorr_z(pg1, pg, _sve_check_qnan_f16(pg1, a.svect_f16));
    }

    if (imm8 & 0x2) {
        pg = svorr_z(pg1, pg, _sve_check_pzero_f16(pg1, a.svect_f16));
    }

    if (imm8 & 0x4) {
        pg = svorr_z(pg1, pg, _sve_check_nzero_f16(pg1, a.svect_f16));
    }

    if (imm8 & 0x8) {
        pg = svorr_z(pg1, pg, _sve_check_pinf_f16(pg1, a.svect_f16));
    }

    if (imm8 & 0x10) {
        pg = svorr_z(pg1, pg, _sve_check_ninf_f16(pg1, a.svect_f16));
    }

    if (imm8 & 0x20) {
        pg = svorr_z(pg1, pg, _sve_check_denormal_f16(pg1, a.svect_f16));
    }

    if (imm8 & 0x40) {
        pg2 = sveor_z(pg1, pg2, _sve_check_ninf_f16(pg1, a.svect_f16));
        pg2 = svand_z(pg1, pg2, _sve_check_negative_f16(pg1, a.svect_f16));
        pg = svorr_z(pg1, pg, pg2);
    }

    if (imm8 & 0x80) {
        pg = svorr_z(pg1, pg, _sve_check_snan_f16(pg1, a.svect_f16));
    }
    res = _mm256_pred_b16_to_mask16(pg);
    return res;
}

FUNC_HIDDEN __mmask16 _mm256_mask_fpclass_ph_mask_sve(__mmask16 k1, __m256h a, int imm8)
{
    __mmask16 res = _mm256_fpclass_ph_mask(a, imm8) & k1;
    return res;
}

FUNC_HIDDEN __m256 _mm256_fixupimm_ps_sve(__m256 a, __m256 b, __m256i c, int imm8)
{
    UNUSED(imm8);
    __m256 res;
    for (int i = 0; i < SVE_DATA_CHANNEL_EIGHTH; i++) {
        res.svect_f32[i] = fixupimm_ps(a.svect_f32[i], b.svect_f32[i], c.svect_s32[i]);
    }
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_fixupimm_ps_sve(__m256 a, __mmask8 k, __m256 b, __m256i c, int imm8)
{
    UNUSED(imm8);
    for (int i = 0; i < SVE_DATA_CHANNEL_EIGHTH; i++) {
        if (k & (1 << i)) {
            a.svect_f32[i] = fixupimm_ps(a.svect_f32[i], b.svect_f32[i], c.svect_s32[i]);
        }
    }
    return a;
}

FUNC_HIDDEN __m256d _mm256_fixupimm_pd_sve(__m256d a, __m256d b, __m256i c, int imm8)
{
    UNUSED(imm8);
    __m256d res;
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        res.svect_f64[i] = fixupimm_pd(a.svect_f64[i], b.svect_f64[i], c.svect_s64[i]);
    }
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_fixupimm_pd_sve(__m256d a, __mmask8 k, __m256d b, __m256i c, int imm8)
{
    UNUSED(imm8);
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        if (k & (1 << i)) {
            a.svect_f64[i] = fixupimm_pd(a.svect_f64[i], b.svect_f64[i], c.svect_s64[i]);
        }
    }
    return a;
}

FUNC_HIDDEN __m256 _mm256_maskz_fixupimm_ps_sve(__mmask8 k, __m256 a, __m256 b, __m256i c, int imm8)
{
    UNUSED(imm8);
    __m256 res;
    res.svect_f32 = svdup_n_f32(0.0f);
    for (int i = 0; i < SVE_DATA_CHANNEL_EIGHTH; i++) {
        if (k & (1 << i)) {
            res.svect_f32[i] = fixupimm_ps(a.svect_f32[i], b.svect_f32[i], c.svect_s32[i]);
        }
    }
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_fixupimm_pd_sve(__mmask8 k, __m256d a, __m256d b, __m256i c, int imm8)
{
    UNUSED(imm8);
    __m256d res;
    res.svect_f64 = svdup_n_f64(0.0d);
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        if (k & (1 << i)) {
            res.svect_f64[i] = fixupimm_pd(a.svect_f64[i], b.svect_f64[i], c.svect_s64[i]);
        }
    }
    return res;
}

FUNC_HIDDEN __m256 _mm256_getexp_ps_sve(__m256 a)
{
    __m256 res;
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    for (int i = 0; i < SVE_DATA_CHANNEL_EIGHTH; i++) {
        res.svect_f32[i] = __builtin_log2(__builtin_fabsf(a.svect_f32[i]));
    }
    res.svect_f32 = svrintm_f32_x(svptrue_pat_b32(SV_VL8), res.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256d _mm256_getexp_pd_sve(__m256d a)
{
    __m256d res;
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        res.svect_f64[i] = __builtin_log2(__builtin_fabs(a.svect_f64[i]));
    }
    res.svect_f64 = svrintm_f64_x(svptrue_pat_b64(SV_VL4), res.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256h _mm256_getexp_ph_sve(__m256h a)
{
    __m256h res;
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        res.float16x16_ptr[i] = __builtin_log2(__builtin_fabsf(a.float16x16_ptr[i]));
    }
    res.svect_f16 = svrintm_f16_x(svptrue_pat_b16(SV_VL16), res.svect_f16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_getexp_ps_sve(__m256 src, __mmask8 k, __m256 a)
{
    __m256 res;
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    for (int i = 0; i < SVE_DATA_CHANNEL_EIGHTH; i++) {
        res.svect_f32[i] = __builtin_log2(__builtin_fabsf(a.svect_f32[i]));
    }
    res.svect_f32 = svrintm_f32_z(svptrue_pat_b32(SV_VL8), res.svect_f32);
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_getexp_pd_sve(__m256d src, __mmask8 k, __m256d a)
{
    __m256d res;
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        res.svect_f64[i] = __builtin_log2(__builtin_fabs(a.svect_f64[i]));
    }
    res.svect_f64 = svrintm_f64_z(svptrue_pat_b64(SV_VL4), res.svect_f64);
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_getexp_ph_sve(__m256h src, __mmask16 k, __m256h a)
{
    __m256h res;
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        res.svect_f16[i] = __builtin_log2(__builtin_fabsf(a.svect_f16[i]));
    }
    res.svect_f16 = svrintm_f16_x(svptrue_pat_b16(SV_VL16), res.svect_f16);
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, src.svect_f16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_getexp_ps_sve(__mmask8 k, __m256 a)
{
    __m256 res;
    res.svect_f32 = svdup_n_f32(0.0f);
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    for (int i = 0; i < SVE_DATA_CHANNEL_EIGHTH; i++) {
        if (k & (1 << i)) {
            res.svect_f32[i] = __builtin_log2(__builtin_fabsf(a.svect_f32[i]));
        }
    }
    res.svect_f32 = svrintm_f32_z(svptrue_pat_b32(SV_VL8), res.svect_f32);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_getexp_pd_sve(__mmask8 k, __m256d a)
{
    __m256d res;
    res.svect_f64 = svdup_n_f64(0.0d);
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        if (k & (1 << i)) {
            res.svect_f64[i] = __builtin_log2(__builtin_fabs(a.svect_f64[i]));
        }
    }
    res.svect_f64 = svrintm_f64_z(svptrue_pat_b64(SV_VL4), res.svect_f64);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_getexp_ph_sve(__mmask16 k, __m256h a)
{
    __m256h res;
    res.svect_f16 = svdup_n_f16(0.0);
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        if (k & (1 << i)) {
            res.svect_f16[i] = __builtin_log2(__builtin_fabsf(a.svect_f16[i]));
        }
    }
    res.svect_f16 = svrintm_f16_x(svptrue_pat_b16(SV_VL16), res.svect_f16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256d _mm256_getmant_pd_sve(__m256d a, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc)
{
    __m256d res;
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        PdBitfield pd;
        pd.dVal = a.svect_f64[i];
        res.svect_f64[i] = getmant_fp64(pd, sc, interv);
    }
    return res;
}

FUNC_HIDDEN __m256h _mm256_getmant_ph_sve(__m256h a, _MM_MANTISSA_NORM_ENUM norm, _MM_MANTISSA_SIGN_ENUM sign)
{
    __m256h res;
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        PhBitfield ph;
        ph.fVal = a.svect_f16[i];
        res.svect_f16[i] = getmant_fp16(ph, sign, norm);
    }
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_getmant_ps_sve(__m256 src, __mmask8 k, __m256 a, _MM_MANTISSA_NORM_ENUM interv,
    _MM_MANTISSA_SIGN_ENUM sc)
{
    for (int i = 0; i < SVE_DATA_CHANNEL_EIGHTH; i++) {
        PsBitfield ps;
        ps.fVal = a.svect_f32[i];
        if (k & (1 << i))
            src.svect_f32[i] = getmant_fp32(ps, sc, interv);
    }
    return src;
}

FUNC_HIDDEN __m256d _mm256_mask_getmant_pd_sve(__m256d src, __mmask8 k, __m256d a, _MM_MANTISSA_NORM_ENUM interv,
    _MM_MANTISSA_SIGN_ENUM sc)
{
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        PdBitfield pd;
        pd.dVal = a.svect_f64[i];
        if (k & (1 << i))
            src.svect_f64[i] = getmant_fp64(pd, sc, interv);
    }
    return src;
}

FUNC_HIDDEN __m256h _mm256_mask_getmant_ph_sve(__m256h src, __mmask16 k, __m256h a, _MM_MANTISSA_NORM_ENUM norm,
    _MM_MANTISSA_SIGN_ENUM sign)
{
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        PhBitfield ph;
        ph.fVal = a.svect_f16[i];
        if (k & (1 << i))
            src.svect_f16[i] = getmant_fp16(ph, sign, norm);
    }
    return src;
}

FUNC_HIDDEN __m256 _mm256_maskz_getmant_ps_sve(__mmask8 k, __m256 a, _MM_MANTISSA_NORM_ENUM interv,
    _MM_MANTISSA_SIGN_ENUM sc)
{
    __m256 res;
    res.svect_f32 = svdup_n_f32(0.0f);
    for (int i = 0; i < SVE_DATA_CHANNEL_EIGHTH; i++) {
        PsBitfield ps;
        ps.fVal = a.svect_f32[i];
        if (k & (1 << i)) {
            res.svect_f32[i] = getmant_fp32(ps, sc, interv);
        }
    }
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_getmant_pd_sve(__mmask8 k, __m256d a, _MM_MANTISSA_NORM_ENUM interv,
    _MM_MANTISSA_SIGN_ENUM sc)
{
    __m256d res;
    res.svect_f64 = svdup_n_f64(0.0d);
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        PdBitfield pd;
        pd.dVal = a.svect_f64[i];
        if (k & (1 << i)) {
            res.svect_f64[i] = getmant_fp64(pd, sc, interv);
        }
    }
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_getmant_ph_sve(__mmask16 k, __m256h a, _MM_MANTISSA_NORM_ENUM norm,
    _MM_MANTISSA_SIGN_ENUM sign)
{
    __m256h res;
    res.svect_f16 = svdup_n_f16(0);
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        PhBitfield ph;
        ph.fVal = a.svect_f16[i];
        if (k & (1 << i)) {
            res.svect_f16[i] = getmant_fp16(ph, sign, norm);
        }
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_load_epi32_sve(void const * mem_addr)
{
    __m256i res;
    res.svect_s32 = svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m256i _mm256_load_epi64_sve(void const * mem_addr)
{
    __m256i res;
    res.svect_s64 = svld1_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m256i _mm256_load_si256_sve(__m256i const * mem_addr)
{
    __m256i res;
    res.svect_s32 = svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m256 _mm256_load_ps_sve(float const * mem_addr)
{
    __m256 res;
    res.svect_f32 = svld1_f32(svptrue_pat_b32(SV_VL8), mem_addr);
    return res;
}

FUNC_HIDDEN __m256d _mm256_load_pd_sve(double const * mem_addr)
{
    __m256d res;
    res.svect_f64 = svld1_f64(svptrue_pat_b64(SV_VL4), mem_addr);
    return res;
}

FUNC_HIDDEN __m256h _mm256_load_ph_sve(void const *mem_addr)
{
    __m256h res;
    res.svect_f16 = svld1_f16(svptrue_pat_b16(SV_VL16), (const float16_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m256i _mm256_loadu_epi8_sve(void const * mem_addr)
{
    __m256i res;
    res.svect_s8 = svld1_s8(svptrue_pat_b8(SV_VL32), (const int8_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m256i _mm256_loadu_epi16_sve(void const * mem_addr)
{
    __m256i res;
    res.svect_s16 = svld1_s16(svptrue_pat_b16(SV_VL16), (const int16_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m256i _mm256_loadu_epi32_sve(void const * mem_addr)
{
    __m256i res;
    res.svect_s32 = svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m256i _mm256_loadu_epi64_sve(void const * mem_addr)
{
    __m256i res;
    res.svect_s64 = svld1_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m256i _mm256_loadu_si256_sve(__m256i const * mem_addr)
{
    __m256i res;
    res.svect_s32 = svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m256 _mm256_loadu_ps_sve(float const * mem_addr)
{
    __m256 res;
    res.svect_f32 = svld1_f32(svptrue_pat_b32(SV_VL8), mem_addr);
    return res;
}

FUNC_HIDDEN __m256d _mm256_loadu_pd_sve(double const * mem_addr)
{
    __m256d res;
    res.svect_f64 = svld1_f64(svptrue_pat_b64(SV_VL4), mem_addr);
    return res;
}

FUNC_HIDDEN __m256h _mm256_loadu_ph_sve(void const *mem_addr)
{
    __m256h res;
    res.svect_f16 = svld1_f16(svptrue_pat_b16(SV_VL16), (const float16_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m256i _mm256_lddqu_si256_sve(__m256i const * mem_addr)
{
    __m256i res;
    res.svect_s32 = svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskload_epi32_sve(int const * mem_addr, __m256i mask)
{
    __m256i res;
    spred pg = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), mask.svect_s32, 0);
    res.svect_s32 = svsel_s32(pg, svld1_s32(svptrue_pat_b32(SV_VL8), mem_addr), svdup_s32(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskload_epi64_sve(__int64 const * mem_addr, __m256i mask)
{
    __m256i res;
    spred pg = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), mask.svect_s64, 0);
    res.svect_s64 = svsel_s64(pg, svld1_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)mem_addr), svdup_s64(0));
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskload_ps_sve(float const * mem_addr, __m256i mask)
{
    __m256 res;
    spred pg = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), mask.svect_s32, 0);
    res.svect_f32 = svsel_f32(pg, svld1_f32(svptrue_pat_b32(SV_VL8), mem_addr), svdup_f32(0.0f));
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskload_pd_sve(double const * mem_addr, __m256i mask)
{
    __m256d res;
    spred pg = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), mask.svect_s64, 0);
    res.svect_f64 = svsel_f64(pg, svld1_f64(svptrue_pat_b64(SV_VL4), mem_addr), svdup_f64(0.0d));
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_load_epi32_sve(__m256i src, __mmask8 k, void const * mem_addr)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg, svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr), src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_load_epi64_sve(__m256i src, __mmask8 k, void const * mem_addr)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg, svld1_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)mem_addr), src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_load_ps_sve(__m256 src, __mmask8 k, void const * mem_addr)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, svld1_f32(svptrue_pat_b32(SV_VL8), (const float32_t *)mem_addr), src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_load_pd_sve(__m256d src, __mmask8 k, void const * mem_addr)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, svld1_f64(svptrue_pat_b64(SV_VL4), (const float64_t *)mem_addr), src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_loadu_ps_sve(__m256 src, __mmask8 k, void const * mem_addr)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, svld1_f32(svptrue_pat_b32(SV_VL8), (const float32_t *)mem_addr), src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_loadu_pd_sve(__m256d src, __mmask8 k, void const * mem_addr)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, svld1_f64(svptrue_pat_b64(SV_VL4), (const float64_t *)mem_addr), src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_loadu_epi8_sve(__m256i src, __mmask32 k, void const * mem_addr)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svsel_s8(pt.pg, svld1_s8(svptrue_pat_b8(SV_VL32), (const int8_t *)mem_addr), src.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_loadu_epi16_sve(__m256i src, __mmask16 k, void const * mem_addr)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svsel_s16(pg, svld1_s16(svptrue_pat_b16(SV_VL16), (const int16_t *)mem_addr), src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_loadu_epi32_sve(__m256i src, __mmask8 k, void const * mem_addr)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg, svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr), src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_loadu_epi64_sve(__m256i src, __mmask8 k, void const * mem_addr)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg, svld1_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)mem_addr), src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_load_epi32_sve(__mmask8 k, void const *mem_addr)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg, svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr), svdup_n_s32(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_load_epi64_sve(__mmask8 k, void const *mem_addr)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg, svld1_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)mem_addr), svdup_n_s64(0));
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_load_ps_sve(__mmask8 k, void const *mem_addr)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, svld1_f32(svptrue_pat_b32(SV_VL8), (const float32_t *)mem_addr), svdup_n_f32(0.0f));
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_load_pd_sve(__mmask8 k, void const *mem_addr)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, svld1_f64(svptrue_pat_b64(SV_VL4), (const float64_t *)mem_addr), svdup_n_f64(0.0d));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_loadu_epi8_sve(__mmask32 k, void const *mem_addr)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svsel_s8(pt.pg, svld1_s8(svptrue_pat_b8(SV_VL32), (const int8_t *)mem_addr), svdup_n_s8(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_loadu_epi16_sve(__mmask16 k, void const *mem_addr)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svsel_s16(pg, svld1_s16(svptrue_pat_b16(SV_VL16), (const int16_t *)mem_addr), svdup_n_s16(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_loadu_epi32_sve(__mmask8 k, void const *mem_addr)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg, svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr), svdup_n_s32(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_loadu_epi64_sve(__mmask8 k, void const *mem_addr)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg, svld1_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)mem_addr), svdup_n_s64(0));
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_loadu_ps_sve(__mmask8 k, void const *mem_addr)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, svld1_f32(svptrue_pat_b32(SV_VL8), (const float32_t *)mem_addr), svdup_n_f32(0.0f));
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_loadu_pd_sve(__mmask8 k, void const *mem_addr)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, svld1_f64(svptrue_pat_b64(SV_VL4), (const float64_t *)mem_addr), svdup_n_f64(0.0d));
    return res;
}

FUNC_HIDDEN __m256i _mm256_lzcnt_epi32_sve(__m256i a)
{
    __m256i res;
    res.svect_u32 = svclz_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_lzcnt_epi64_sve(__m256i a)
{
    __m256i res;
    res.svect_u64 = svclz_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_lzcnt_epi32_sve(__m256i src, __mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svclz_u32_m(src.svect_u32, pg, a.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_lzcnt_epi64_sve(__m256i src, __mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svclz_u64_m(src.svect_u64, pg, a.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_lzcnt_epi32_sve(__mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svclz_u32_z(pg, a.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_lzcnt_epi64_sve(__mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svclz_u64_z(pg, a.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_i32gather_epi32_sve(int const * base_addr, __m256i vindex, const int scale)
{
    __m256i highIdx, lowIdx, tmp1, tmp2, res;
    lowIdx.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32), scale);
    highIdx.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32), scale);
    tmp1.svect_s64 = svld1sw_gather_offset_s64(svptrue_pat_b64(SV_VL4), base_addr, lowIdx.svect_s64);
    tmp2.svect_s64 = svld1sw_gather_offset_s64(svptrue_pat_b64(SV_VL4), base_addr, highIdx.svect_s64);
    res.svect_s32 = svuzp1_s32(svreinterpret_s32(tmp1.svect_s64), svreinterpret_s32(tmp2.svect_s64));
    return res;
}

FUNC_HIDDEN __m256i _mm256_i32gather_epi64_sve(__int64 const * base_addr, __m128i vindex, const int scale)
{
    __m256i idx, res;
    idx.vect_i128[0] = vindex;
    idx.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo_s64(idx.svect_s32), scale);
    res.svect_s64 = svld1_gather_s64offset_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)base_addr, idx.svect_s64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_i32gather_ps_sve(float const * base_addr, __m256i vindex, const int scale)
{
    __m256 res;
    __m256i tmp = _mm256_i32gather_epi32((const int *)base_addr, vindex, scale);
    res.svect_f32 = svreinterpret_f32_s32(tmp.svect_s32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_i32gather_pd_sve(double const * base_addr, __m128i vindex, const int scale)
{
    __m256d res;
    __m256i idx;
    idx.vect_i128[0] = vindex;
    idx.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo_s64(idx.svect_s32), scale);
    res.svect_f64 = svld1_gather_s64offset_f64(svptrue_pat_b64(SV_VL4), base_addr, idx.svect_s64);
    return res;
}

FUNC_HIDDEN __m128i _mm256_i64gather_epi32_sve(int const * base_addr, __m256i vindex, const int scale)
{
    __m256i res;
    vindex.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), vindex.svect_s64, scale);
    res.svect_s64 = svld1sw_gather_s64offset_s64(svptrue_pat_b64(SV_VL4), base_addr, vindex.svect_s64);
    res.svect_s32 = svuzp1_s32(res.svect_s32, res.svect_s32);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_i64gather_epi64_sve(__int64 const * base_addr, __m256i vindex, const int scale)
{
    __m256i res;
    vindex.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), vindex.svect_s64, scale);
    res.svect_s64 = svld1_gather_s64offset_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)base_addr, vindex.svect_s64);
    return res;
}

FUNC_HIDDEN __m128 _mm256_i64gather_ps_sve(float const * base_addr, __m256i vindex, const int scale)
{
    __m256i tmp;
    __m256 res;
    vindex.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), vindex.svect_s64, scale);
    tmp.svect_s64 = svld1sw_gather_s64offset_s64(svptrue_pat_b64(SV_VL4), (const int32_t *)base_addr, vindex.svect_s64);
    res.svect_f32 = svreinterpret_f32_s32(svuzp1_s32(tmp.svect_s32, tmp.svect_s32));
    return res.vect_f128[0];
}

FUNC_HIDDEN __m256d _mm256_i64gather_pd_sve(double const * base_addr, __m256i vindex, const int scale)
{
    __m256d res;
    vindex.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), vindex.svect_s64, scale);
    res.svect_f64 = svld1_gather_s64offset_f64(svptrue_pat_b64(SV_VL4), base_addr, vindex.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_i32gather_epi32_sve(__m256i src, int const * base_addr, __m256i vindex, __m256i mask,
    const int scale)
{
    __m256i highIdx, lowIdx, tmp1, tmp2, res;
    lowIdx.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32), scale);
    highIdx.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32), scale);
    spred pg = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), mask.svect_s32, 0);
    spred pg1 = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), svunpklo(mask.svect_s32), 0);
    spred pg2 = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), svunpkhi(mask.svect_s32), 0);
    tmp1.svect_s64 = svld1sw_gather_offset_s64(pg1, base_addr, lowIdx.svect_s64);
    tmp2.svect_s64 = svld1sw_gather_offset_s64(pg2, base_addr, highIdx.svect_s64);
    res.svect_s32 = svuzp1_s32(svreinterpret_s32(tmp1.svect_s64), svreinterpret_s32(tmp2.svect_s64));
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_i32gather_epi64_sve(__m256i src, __int64 const * base_addr, __m128i vindex,
    __m256i mask, const int scale)
{
    __m256i idx, res;
    spred pg = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), mask.svect_s64, 0);
    idx.vect_i128[0] = vindex;
    idx.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo_s64(idx.svect_s32), scale);
    res.svect_s64 = svld1_gather_s64offset_s64(pg, (const int64_t *)base_addr, idx.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_i32gather_ps_sve(__m256 src, float const * base_addr, __m256i vindex, __m256 mask,
    const int scale)
{
    __m256i highIdx, lowIdx, tmp1, tmp2;
    __m256 res;
    lowIdx.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32), scale);
    highIdx.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32), scale);
    spred pg = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), svreinterpret_s32(mask.svect_f32), 0);
    spred pg1 = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), svunpklo(svreinterpret_s32(mask.svect_f32)), 0);
    spred pg2 = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), svunpkhi(svreinterpret_s32(mask.svect_f32)), 0);
    tmp1.svect_s64 = svld1sw_gather_offset_s64(pg1, (int32_t const *)base_addr, lowIdx.svect_s64);
    tmp2.svect_s64 = svld1sw_gather_offset_s64(pg2, (int32_t const *)base_addr, highIdx.svect_s64);
    tmp1.svect_s32 = svuzp1_s32(svreinterpret_s32(tmp1.svect_s64), svreinterpret_s32(tmp2.svect_s64));
    res.svect_f32 = svsel_f32(pg, svreinterpret_f32(tmp1.svect_s32), src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_i32gather_pd_sve(__m256d src, double const * base_addr, __m128i vindex, __m256d mask,
    const int scale)
{
    __m256i idx;
    __m256d res;
    spred pg = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), svreinterpret_s64(mask.svect_f64), 0);
    idx.vect_i128[0] = vindex;
    idx.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo_s64(idx.svect_s32), scale);
    res.svect_f64 = svld1_gather_s64offset_f64(pg, base_addr, idx.svect_s64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mmask_i32gather_epi32_sve(__m256i src, __mmask8 k, __m256i vindex, void const * base_addr,
    const int scale)
{
    __m256i highIdx, lowIdx, tmp1, tmp2, res;
    int shift = 4;
    lowIdx.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32), scale);
    highIdx.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32), scale);
    spred pg = _mm256_mask8_to_pred_b32(k);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> shift);
    tmp1.svect_s64 = svld1sw_gather_offset_s64(pg1, (const int32_t *)base_addr, lowIdx.svect_s64);
    tmp2.svect_s64 = svld1sw_gather_offset_s64(pg2, (const int32_t *)base_addr, highIdx.svect_s64);
    res.svect_s32 = svuzp1_s32(svreinterpret_s32(tmp1.svect_s64), svreinterpret_s32(tmp2.svect_s64));
    res.svect_s32 = svsel(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mmask_i32gather_ps_sve(__m256 src, __mmask8 k, __m256i vindex, void const * base_addr,
    const int scale)
{
    __m256 res;
    __m256i highIdx, lowIdx, tmp1, tmp2;
    int shift = 4;
    lowIdx.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32), scale);
    highIdx.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32), scale);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> shift);
    tmp1.svect_s64 = svld1sw_gather_offset_s64(pg1, (const int32_t *)base_addr, lowIdx.svect_s64);
    tmp2.svect_s64 = svld1sw_gather_offset_s64(pg2, (const int32_t *)base_addr, highIdx.svect_s64);
    tmp2.svect_s32 = svuzp1_s32(svreinterpret_s32(tmp1.svect_s64), svreinterpret_s32(tmp2.svect_s64));
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsel(pg, svreinterpret_f32(tmp2.svect_s32), src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mmask_i32gather_epi64_sve(__m256i src, __mmask8 k, __m128i vindex, void const *base_addr,
    const int scale)
{
    __m256i idx, res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    idx.vect_i128[0] = vindex;
    idx.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo_s64(idx.svect_s32), scale);
    res.svect_s64 = svld1_gather_s64offset_s64(pg, (const int64_t *)base_addr, idx.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mmask_i32gather_pd_sve(__m256d src, __mmask8 k, __m128i vindex, void const *base_addr,
    const int scale)
{
    __m256i idx;
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    idx.vect_i128[0] = vindex;
    idx.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo_s64(idx.svect_s32), scale);
    res.svect_f64 = svld1_gather_s64offset_f64(pg, (const double *)base_addr, idx.svect_s64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m128i _mm256_mask_i64gather_epi32_sve(__m128i src, int const * base_addr, __m256i vindex, __m128i mask,
    const int scale)
{
    __m256i res, vSrc, vMask;
    vindex.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), vindex.svect_s64, scale);
    res.svect_s64 = svld1sw_gather_s64offset_s64(svptrue_pat_b64(SV_VL4), base_addr, vindex.svect_s64);

    vSrc.vect_i128[0] = src;
    vMask.vect_i128[0] = mask;
    spred pg = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), vMask.svect_s32, 0);
    res.svect_s32 = svuzp1_s32(res.svect_s32, res.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, vSrc.svect_s32);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_mask_i64gather_epi64_sve(__m256i src, __int64 const * base_addr, __m256i vindex,
    __m256i mask, const int scale)
{
    __m256i res;
    vindex.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), vindex.svect_s64, scale);
    spred pg = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), mask.svect_s64, 0);
    res.svect_s64 = svld1_gather_s64offset_s64(pg, (const int64_t *)base_addr, vindex.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m128 _mm256_mask_i64gather_ps_sve(__m128 src, float const * base_addr, __m256i vindex, __m128 mask,
    const int scale)
{
    __m256 res, vSrc, vMask;
    __m256i tmp;
    vindex.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), vindex.svect_s64, scale);
    tmp.svect_s64 = svld1sw_gather_s64offset_s64(svptrue_pat_b64(SV_VL4), (const int32_t *)base_addr, vindex.svect_s64);
    res.svect_f32 = svreinterpret_f32_s32(svuzp1_s32(tmp.svect_s32, tmp.svect_s32));

    vSrc.vect_f128[0] = src;
    vMask.vect_f128[0] = mask;
    spred pg = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), svreinterpret_s32(vMask.svect_f32), 0);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, vSrc.svect_f32);
    return res.vect_f128[0];
}

FUNC_HIDDEN __m256d _mm256_mask_i64gather_pd_sve(__m256d src, double const * base_addr, __m256i vindex, __m256d mask,
    const int scale)
{
    __m256d res;
    vindex.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), vindex.svect_s64, scale);
    spred pg = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), svreinterpret_s64(mask.svect_f64), 0);
    res.svect_f64 = svld1_gather_s64offset_f64(pg, base_addr, vindex.svect_s64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m128i _mm256_mmask_i64gather_epi32_sve(__m128i src, __mmask8 k, __m256i vindex, void const *base_addr,
    const int scale)
{
    __m256i res, vSrc;
    vindex.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), vindex.svect_s64, scale);
    res.svect_s64 = svld1sw_gather_s64offset_s64(svptrue_pat_b64(SV_VL4), (const int32_t *)base_addr, vindex.svect_s64);
    vSrc.vect_i128[0] = src;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svuzp1_s32(res.svect_s32, res.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, vSrc.svect_s32);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm256_mmask_i64gather_epi64_sve(__m256i src, __mmask8 k, __m256i vindex, void const *base_addr,
    const int scale)
{
    __m256i res;
    vindex.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), vindex.svect_s64, scale);
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svld1_gather_s64offset_s64(pg, (const int64_t *)base_addr, vindex.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m128 _mm256_mmask_i64gather_ps_sve(__m128 src, __mmask8 k, __m256i vindex, void const *base_addr,
    const int scale)
{
    __m256 res, vSrc;
    __m256i tmp;
    vindex.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), vindex.svect_s64, scale);
    tmp.svect_s64 = svld1sw_gather_s64offset_s64(svptrue_pat_b64(SV_VL4), (const int32_t *)base_addr, vindex.svect_s64);
    res.svect_f32 = svreinterpret_f32_s32(svuzp1_s32(tmp.svect_s32, tmp.svect_s32));
    vSrc.vect_f128[0] = src;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, vSrc.svect_f32);
    return res.vect_f128[0];
}

FUNC_HIDDEN __m256d _mm256_mmask_i64gather_pd_sve(__m256d src, __mmask8 k, __m256i vindex, void const *base_addr,
    const int scale)
{
    __m256d res;
    vindex.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), vindex.svect_s64, scale);
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svld1_gather_s64offset_f64(pg, (const double *)base_addr, vindex.svect_s64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_inserti32x4_sve(__m256i src, __mmask8 k, __m256i a, __m128i b, int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    a.vect_i128[imm8 & 0x1] = b;
    res.svect_s32 = svsel_s32(pg, a.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_inserti64x2_sve(__m256i src, __mmask8 k, __m256i a, __m128i b, int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    a.vect_i128[imm8 & 0x1] = b;
    res.svect_s64 = svsel_s64(pg, a.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_insertf32x4_sve(__m256 src, __mmask8 k, __m256 a, __m128 b, int imm8)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    a.vect_f128[imm8 & 0x1] = b;
    res.svect_f32 = svsel_f32(pg, a.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_insertf64x2_sve(__m256d src, __mmask8 k, __m256d a, __m128d b, int imm8)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    a.vect_f128[imm8 & 0x1] = b;
    res.svect_f64 = svsel_f64(pg, a.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_inserti32x4_sve(__mmask8 k, __m256i a, __m128i b, int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(~k);
    a.vect_i128[imm8 & 0x1] = b;
    res.svect_s32 = svdup_n_s32_m(a.svect_s32, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_inserti64x2_sve(__mmask8 k, __m256i a, __m128i b, int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(~k);
    a.vect_i128[imm8 & 0x1] = b;
    res.svect_s64 = svdup_n_s64_m(a.svect_s64, pg, 0);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_insertf32x4_sve(__mmask8 k, __m256 a, __m128 b, int imm8)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(~k);
    a.vect_f128[imm8 & 0x1] = b;
    res.svect_f32 = svdup_n_f32_m(a.svect_f32, pg, 0.0f);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_insertf64x2_sve(__mmask8 k, __m256d a, __m128d b, int imm8)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(~k);
    a.vect_f128[imm8 & 0x1] = b;
    res.svect_f64 = svdup_n_f64_m(a.svect_f64, pg, 0.0d);
    return res;
}

FUNC_HIDDEN __m128 _mm256_mask_extractf32x4_ps_sve(__m128 src, __mmask8 k, __m256 a, int imm8)
{
    __m128 res = a.vect_f128[imm8 & 0x1];
    uint32_t mask[0x4] = {0x1, 0x2, 0x4, 0x8};
    uint32x4_t flag = vtstq_u32(vdupq_n_u32(k), vld1q_u32(mask));
    res.vect_f32 = vbslq_f32(flag, res.vect_f32, src.vect_f32);
    return res;
}

FUNC_HIDDEN __m128d _mm256_mask_extractf64x2_pd_sve(__m128d src, __mmask8 k, __m256d a, int imm8)
{
    __m128d res = a.vect_f128[imm8 & 0x1];
    uint64_t mask[0x2] = {0x1, 0x2};
    uint64x2_t flag = vtstq_u64(vdupq_n_u64(k), vld1q_u64(mask));
    res.vect_f64 = vbslq_f64(flag, res.vect_f64, src.vect_f64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_min_epi8_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s8 = svmin_s8_z(svptrue_pat_b8(SV_VL32), a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_min_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s16 = svmin_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_min_epi32_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s32 = svmin_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_min_epi64_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s64 = svmin_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_min_epi8_sve(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svmin_s8_z(svptrue_pat_b8(SV_VL32), a.svect_s8, b.svect_s8);
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, src.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_min_epi16_sve(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svmin_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_min_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svmin_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_min_epi64_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svmin_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64, b.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_min_epi8_sve(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svmin_s8_z(pt.pg, a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_min_epi16_sve(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svmin_s16_z(pg, a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_min_epi32_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svmin_s32_z(pg, a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_min_epi64_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svmin_s64_z(pg, a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_min_epu8_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_u8 = svmin_u8_z(svptrue_pat_b8(SV_VL32), a.svect_u8, b.svect_u8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_min_epu16_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_u16 = svmin_u16_z(svptrue_pat_b16(SV_VL16), a.svect_u16, b.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_min_epu32_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_u32 = svmin_u32_z(svptrue_pat_b32(SV_VL8), a.svect_u32, b.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_min_epu64_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_u64 = svmin_u64_z(svptrue_pat_b64(SV_VL4), a.svect_u64, b.svect_u64);
    return res;
}

/* result does not follow the IEEE Standard for Floating-Point Arithmetic (IEEE 754) maximum value when inputs
 * are NaN or signed-zero values. */
FUNC_HIDDEN __m256 _mm256_min_ps_sve(__m256 a, __m256 b)
{
    __m256 res;
    spred pgCmpne = svcmpne_f32(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f32(pgCmpne, a.svect_f32, b.svect_f32));
    res.svect_f32 = svmin_f32_m(pgCmpuo, b.svect_f32, a.svect_f32);
    return res;
}

/* result does not follow the IEEE Standard for Floating-Point Arithmetic (IEEE 754) maximum value when inputs
 * are NaN or signed-zero values. */
FUNC_HIDDEN __m256d _mm256_min_pd_sve(__m256d a, __m256d b)
{
    __m256d res;
    spred pgCmpne = svcmpne_f64(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f64(pgCmpne, a.svect_f64, b.svect_f64));
    res.svect_f64 = svmin_f64_m(pgCmpuo, b.svect_f64, a.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_min_ph_sve(__m256h a, __m256h b)
{
    __m256h res;
    spred pgCmpne = svcmpne_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f16(pgCmpne, a.svect_f16, b.svect_f16));
    res.svect_f16 = svmin_f16_m(pgCmpuo, b.svect_f16, a.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_min_epu8_sve(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_u8 = svmin_u8_z(svptrue_pat_b8(SV_VL32), a.svect_u8, b.svect_u8);
    res.svect_u8 = svsel_u8(pt.pg, res.svect_u8, src.svect_u8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_min_epu16_sve(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svmin_u16_z(svptrue_pat_b16(SV_VL16), a.svect_u16, b.svect_u16);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_min_epu32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svmin_u32_z(svptrue_pat_b32(SV_VL8), a.svect_u32, b.svect_u32);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_min_epu64_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svmin_u64_z(svptrue_pat_b64(SV_VL4), a.svect_u64, b.svect_u64);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_min_ps_sve(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    spred pgCmpne = svcmpne_f32(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f32(pgCmpne, a.svect_f32, b.svect_f32));
    res.svect_f32 = svmin_f32_m(pgCmpuo, b.svect_f32, a.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_min_pd_sve(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    spred pgCmpne = svcmpne_f64(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f64(pgCmpne, a.svect_f64, b.svect_f64));
    res.svect_f64 = svmin_f64_m(pgCmpuo, b.svect_f64, a.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_min_ph_sve(__m256h src, __mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    spred pgCmpne = svcmpne_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f16(pgCmpne, a.svect_f16, b.svect_f16));
    res.svect_f16 = svmin_f16_m(pgCmpuo, b.svect_f16, a.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, src.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_min_epu8_sve(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_u8 = svmin_u8_z(pt.pg, a.svect_u8, b.svect_u8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_min_epu16_sve(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svmin_u16_z(pg, a.svect_u16, b.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_min_epu32_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svmin_u32_z(pg, a.svect_u32, b.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_min_epu64_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svmin_u64_z(pg, a.svect_u64, b.svect_u64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_min_ps_sve(__mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    spred pgCmpne = svcmpne_f32(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f32(pgCmpne, a.svect_f32, b.svect_f32));
    res.svect_f32 = svmin_f32_m(pgCmpuo, b.svect_f32, a.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, svdup_n_f32(0.0f));
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_min_pd_sve(__mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    spred pgCmpne = svcmpne_f64(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f64(pgCmpne, a.svect_f64, b.svect_f64));
    res.svect_f64 = svmin_f64_m(pgCmpuo, b.svect_f64, a.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, svdup_n_f64(0.0d));
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_min_ph_sve(__mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    spred pgCmpne = svcmpne_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f16(pgCmpne, a.svect_f16, b.svect_f16));
    res.svect_f16 = svmin_f16_m(pgCmpuo, b.svect_f16, a.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, svdup_n_f16(0.0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_max_epi8_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s8 = svmax_s8_z(svptrue_pat_b8(SV_VL32), a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_max_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s16 = svmax_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_max_epi32_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s32 = svmax_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_max_epi64_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s64 = svmax_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_max_epi8_sve(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svmax_s8_z(svptrue_pat_b8(SV_VL32), a.svect_s8, b.svect_s8);
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, src.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_max_epi16_sve(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svmax_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_max_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svmax_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_max_epi64_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svmax_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64, b.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_max_epi8_sve(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svmax_s8_z(pt.pg, a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_max_epi16_sve(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svmax_s16_z(pg, a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_max_epi32_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svmax_s32_z(pg, a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_max_epi64_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svmax_s64_z(pg, a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_max_epu8_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_u8 = svmax_u8_z(svptrue_pat_b8(SV_VL32), a.svect_u8, b.svect_u8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_max_epu16_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_u16 = svmax_u16_z(svptrue_pat_b16(SV_VL16), a.svect_u16, b.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_max_epu32_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_u32 = svmax_u32_z(svptrue_pat_b32(SV_VL8), a.svect_u32, b.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_max_epu64_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_u64 = svmax_u64_z(svptrue_pat_b64(SV_VL4), a.svect_u64, b.svect_u64);
    return res;
}

/* result does not follow the IEEE Standard for Floating-Point Arithmetic (IEEE 754) maximum value when inputs
 * are NaN or signed-zero values. */
FUNC_HIDDEN __m256 _mm256_max_ps_sve(__m256 a, __m256 b)
{
    __m256 res;
    spred pgCmpne = svcmpne_f32(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f32(pgCmpne, a.svect_f32, b.svect_f32));
    res.svect_f32 = svmax_f32_m(pgCmpuo, b.svect_f32, a.svect_f32);
    return res;
}

/* result does not follow the IEEE Standard for Floating-Point Arithmetic (IEEE 754) maximum value when inputs
 * are NaN or signed-zero values. */
FUNC_HIDDEN __m256d _mm256_max_pd_sve(__m256d a, __m256d b)
{
    __m256d res;
    spred pgCmpne = svcmpne_f64(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f64(pgCmpne, a.svect_f64, b.svect_f64));
    res.svect_f64 = svmax_f64_m(pgCmpuo, b.svect_f64, a.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_max_ph_sve(__m256h a, __m256h b)
{
    __m256h res;
    spred pgCmpne = svcmpne_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f16(pgCmpne, a.svect_f16, b.svect_f16));
    res.svect_f16 = svmax_f16_m(pgCmpuo, b.svect_f16, a.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_max_epu8_sve(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_u8 = svmax_u8_z(svptrue_pat_b8(SV_VL32), a.svect_u8, b.svect_u8);
    res.svect_u8 = svsel_u8(pt.pg, res.svect_u8, src.svect_u8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_max_epu16_sve(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svmax_u16_z(svptrue_pat_b16(SV_VL16), a.svect_u16, b.svect_u16);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_max_epu32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svmax_u32_z(svptrue_pat_b32(SV_VL8), a.svect_u32, b.svect_u32);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_max_epu64_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svmax_u64_z(svptrue_pat_b64(SV_VL4), a.svect_u64, b.svect_u64);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_max_ps_sve(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    spred pgCmpne = svcmpne_f32(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f32(pgCmpne, a.svect_f32, b.svect_f32));
    res.svect_f32 = svmax_f32_m(pgCmpuo, b.svect_f32, a.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_max_pd_sve(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    spred pgCmpne = svcmpne_f64(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f64(pgCmpne, a.svect_f64, b.svect_f64));
    res.svect_f64 = svmax_f64_m(pgCmpuo, b.svect_f64, a.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_max_ph_sve(__m256h src, __mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    spred pgCmpne = svcmpne_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f16(pgCmpne, a.svect_f16, b.svect_f16));
    res.svect_f16 = svmax_f16_m(pgCmpuo, b.svect_f16, a.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, src.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_max_epu8_sve(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_u8 = svmax_u8_z(pt.pg, a.svect_u8, b.svect_u8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_max_epu16_sve(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svmax_u16_z(pg, a.svect_u16, b.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_max_epu32_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svmax_u32_z(pg, a.svect_u32, b.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_max_epu64_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svmax_u64_z(pg, a.svect_u64, b.svect_u64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_max_ps_sve(__mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    spred pgCmpne = svcmpne_f32(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f32(pgCmpne, a.svect_f32, b.svect_f32));
    res.svect_f32 = svmax_f32_m(pgCmpuo, b.svect_f32, a.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, svdup_n_f32(0.0f));
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_max_pd_sve(__mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    spred pgCmpne = svcmpne_f64(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f64(pgCmpne, a.svect_f64, b.svect_f64));
    res.svect_f64 = svmax_f64_m(pgCmpuo, b.svect_f64, a.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, svdup_n_f64(0.0d));
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_max_ph_sve(__mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    spred pgCmpne = svcmpne_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f16(pgCmpne, a.svect_f16, b.svect_f16));
    res.svect_f16 = svmax_f16_m(pgCmpuo, b.svect_f16, a.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, svdup_n_f16(0.0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_madd52hi_epu64_sve(__m256i a, __m256i b, __m256i c)
{
    __m256i res, hiBit, loBit;
    const int shift = 12;
    b.svect_u64 = svand_n_u64_x(svptrue_pat_b64(SV_VL4), b.svect_u64, FP64_SIGNIF_MASK);
    c.svect_u64 = svand_n_u64_x(svptrue_pat_b64(SV_VL4), c.svect_u64, FP64_SIGNIF_MASK);
    hiBit.svect_u64 = svlsl_n_u64_x(svptrue_pat_b64(SV_VL4), svmulh_u64_x(svptrue_pat_b64(SV_VL4), b.svect_u64, c.svect_u64), shift);
    loBit.svect_u64 = svlsr_n_u64_x(svptrue_pat_b64(SV_VL4), svmul_u64_x(svptrue_pat_b64(SV_VL4), b.svect_u64, c.svect_u64), FP64_FRAC_BIT);
    res.svect_u64 = svadd_u64_x(svptrue_pat_b64(SV_VL4), a.svect_u64,
        svand_n_u64_x(svptrue_pat_b64(SV_VL4), svorr_u64_x(svptrue_pat_b64(SV_VL4), hiBit.svect_u64, loBit.svect_u64), FP64_SIGNIF_MASK));
    return res;
}

FUNC_HIDDEN __m256i _mm256_madd52lo_epu64_sve(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    b.svect_u64 = svand_n_u64_x(svptrue_pat_b64(SV_VL4), b.svect_u64, FP64_SIGNIF_MASK);
    c.svect_u64 = svand_n_u64_x(svptrue_pat_b64(SV_VL4), c.svect_u64, FP64_SIGNIF_MASK);
    res.svect_u64 = svmul_u64_x(svptrue_pat_b64(SV_VL4), b.svect_u64, c.svect_u64);
    res.svect_u64 = svand_n_u64_x(svptrue_pat_b64(SV_VL4), res.svect_u64, FP64_SIGNIF_MASK);
    res.svect_u64 = svadd_u64_x(svptrue_pat_b64(SV_VL4), a.svect_u64, res.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_madd_epi16_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    uint32_t shift = 16;
    svint32_t evenA = svexth_z(svptrue_pat_b32(SV_VL8), a.svect_s32);
    svint32_t evenB = svexth_z(svptrue_pat_b32(SV_VL8), b.svect_s32);
    svint32_t mulEven = svmul_s32_m(svptrue_pat_b32(SV_VL8), evenA, evenB);
    svint32_t oddA = svasr_n_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32, shift);
    svint32_t oddB = svasr_n_s32_z(svptrue_pat_b32(SV_VL8), b.svect_s32, shift);
    svint32_t mulOdd = svmul_s32_m(svptrue_pat_b32(SV_VL8), oddA, oddB);
    res.svect_s32 = svadd_s32_z(svptrue_pat_b32(SV_VL8), mulEven, mulOdd);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_maddubs_epi16_sve(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    uint32_t shift = 8;
    svint16_t evenA = svreinterpret_s16_u16(svextb_u16_z(svptrue_pat_b16(SV_VL16), a.svect_u16));
    svint16_t evenB = svextb_s16_z(svptrue_pat_b16(SV_VL16), b.svect_s16);
    svint16_t mul_even = svmul_s16_m(svptrue_pat_b16(SV_VL16), evenA, evenB);
    svint16_t oddA = svreinterpret_s16_u16(svlsr_n_u16_z(svptrue_pat_b16(SV_VL16), a.svect_u16, shift));
    svint16_t oddB = svasr_n_s16_z(svptrue_pat_b16(SV_VL16), b.svect_s16, shift);
    svint16_t mul_odd = svmul_s16_m(svptrue_pat_b16(SV_VL16), oddA, oddB);
    res.svect_s16 = svqadd_s16(mul_even, mul_odd);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_madd52hi_epu64_sve(__m256i a, __mmask8 k, __m256i b, __m256i c)
{
    __m256i res, hiBit, loBit;
    spred pg = _mm256_mask8_to_pred_b64(k);
    const int shift = 12;
    b.svect_u64 = svand_n_u64_z(svptrue_pat_b64(SV_VL4), b.svect_u64, 0x000fffffffffffff);
    c.svect_u64 = svand_n_u64_z(svptrue_pat_b64(SV_VL4), c.svect_u64, 0x000fffffffffffff);
    hiBit.svect_u64 = svlsl_n_u64_m(svptrue_pat_b64(SV_VL4), svmulh_u64_m(svptrue_pat_b64(SV_VL4), b.svect_u64, c.svect_u64), shift);
    loBit.svect_u64 = svlsr_n_u64_m(svptrue_pat_b64(SV_VL4), svmul_u64_m(svptrue_pat_b64(SV_VL4), b.svect_u64, c.svect_u64), RCP14_SHIFT);
    res.svect_u64 = svadd_u64_m(pg, a.svect_u64,
        svand_n_u64_z(svptrue_pat_b64(SV_VL4), svorr_u64_m(svptrue_pat_b64(SV_VL4), hiBit.svect_u64, loBit.svect_u64), 0x000fffffffffffff));
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_madd52lo_epu64_sve(__m256i a, __mmask8 k, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    b.svect_u64 = svand_n_u64_z(svptrue_pat_b64(SV_VL4), b.svect_u64, FP64_SIGNIF_MASK);
    c.svect_u64 = svand_n_u64_z(svptrue_pat_b64(SV_VL4), c.svect_u64, FP64_SIGNIF_MASK);
    res.svect_u64 = svmul_u64_z(svptrue_pat_b64(SV_VL4), b.svect_u64, c.svect_u64);
    res.svect_u64 = svand_n_u64_z(svptrue_pat_b64(SV_VL4), res.svect_u64, FP64_SIGNIF_MASK);
    res.svect_u64 = svadd_u64_m(pg, a.svect_u64, res.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_madd_epi16_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    uint32_t shift = 16;
    svint32_t evenA = svexth_z(svptrue_pat_b32(SV_VL8), a.svect_s32);
    svint32_t evenB = svexth_z(svptrue_pat_b32(SV_VL8), b.svect_s32);
    svint32_t mulEven = svmul_s32_m(svptrue_pat_b32(SV_VL8), evenA, evenB);
    svint32_t oddA = svasr_n_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32, shift);
    svint32_t oddB = svasr_n_s32_z(svptrue_pat_b32(SV_VL8), b.svect_s32, shift);
    svint32_t mulOdd = svmul_s32_m(svptrue_pat_b32(SV_VL8), oddA, oddB);
    res.svect_s32 = svadd_s32_z(pg, mulEven, mulOdd);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_maddubs_epi16_sve(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    uint32_t shift = 8;
    svint16_t evenA = svreinterpret_s16_u16(svextb_u16_z(svptrue_pat_b16(SV_VL16), a.svect_u16));
    svint16_t evenB = svextb_s16_z(svptrue_pat_b16(SV_VL16), b.svect_s16);
    svint16_t mul_even = svmul_s16_m(svptrue_pat_b16(SV_VL16), evenA, evenB);
    svint16_t oddA = svreinterpret_s16_u16(svlsr_n_u16_z(svptrue_pat_b16(SV_VL16), a.svect_u16, shift));
    svint16_t oddB = svasr_n_s16_z(svptrue_pat_b16(SV_VL16), b.svect_s16, shift);
    svint16_t mul_odd = svmul_s16_m(svptrue_pat_b16(SV_VL16), oddA, oddB);
    res.svect_s16 = svqadd_s16(mul_even, mul_odd);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, svdup_n_s16(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_madd52hi_epu64_sve(__mmask8 k, __m256i a, __m256i b, __m256i c)
{
    __m256i res, hiBit, loBit;
    spred pg = _mm256_mask8_to_pred_b64(k);
    const int shift = 12;
    b.svect_u64 = svand_n_u64_z(svptrue_pat_b64(SV_VL4), b.svect_u64, 0x000fffffffffffff);
    c.svect_u64 = svand_n_u64_z(svptrue_pat_b64(SV_VL4), c.svect_u64, 0x000fffffffffffff);
    hiBit.svect_u64 = svlsl_n_u64_m(svptrue_pat_b64(SV_VL4), svmulh_u64_m(svptrue_pat_b64(SV_VL4), b.svect_u64, c.svect_u64), shift);
    loBit.svect_u64 = svlsr_n_u64_m(svptrue_pat_b64(SV_VL4), svmul_u64_m(svptrue_pat_b64(SV_VL4), b.svect_u64, c.svect_u64), RCP14_SHIFT);
    res.svect_u64 = svadd_u64_z(pg, a.svect_u64,
        svand_n_u64_z(svptrue_pat_b64(SV_VL4), svorr_u64_m(svptrue_pat_b64(SV_VL4), hiBit.svect_u64, loBit.svect_u64), 0x000fffffffffffff));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_madd52lo_epu64_sve(__mmask8 k, __m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    b.svect_u64 = svand_n_u64_z(svptrue_pat_b64(SV_VL4), b.svect_u64, FP64_SIGNIF_MASK);
    c.svect_u64 = svand_n_u64_z(svptrue_pat_b64(SV_VL4), c.svect_u64, FP64_SIGNIF_MASK);
    res.svect_u64 = svmul_u64_z(svptrue_pat_b64(SV_VL4), b.svect_u64, c.svect_u64);
    res.svect_u64 = svand_n_u64_z(svptrue_pat_b64(SV_VL4), res.svect_u64, FP64_SIGNIF_MASK);
    res.svect_u64 = svadd_u64_z(pg, a.svect_u64, res.svect_u64);
    return res;
}

FUNC_HIDDEN __mmask32 _mm256_movepi8_mask_sve(__m256i a)
{
    spredt pt;
    pt.pg = svcmplt_n_s8(svptrue_pat_b8(SV_VL32), a.svect_s8, 0);
    return pt.mask;
}

FUNC_HIDDEN __mmask16 _mm256_movepi16_mask_sve(__m256i a)
{
    spred pg = svcmplt_n_s16(svptrue_pat_b16(SV_VL16), a.svect_s16, 0);
    __mmask16 res = _mm256_pred_b16_to_mask16(pg);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_mov_epi8_sve(__m256i src, __mmask32 k, __m256i a)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svsel_s8(pt.pg, a.svect_s8, src.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_mov_epi16_sve(__m256i src, __mmask16 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svsel_s16(pg, a.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_mov_epi32_sve(__m256i src, __mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg, a.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_mov_epi64_sve(__m256i src, __mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg, a.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_mov_ps_sve(__m256 src, __mmask8 k, __m256 a)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, a.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_mov_pd_sve(__m256d src, __mmask8 k, __m256d a)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, a.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_movehdup_ps_sve(__m256 src, __mmask8 k, __m256 a)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svtrn2(a.svect_f32, a.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_moveldup_ps_sve(__m256 src, __mmask8 k, __m256 a)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svtrn1(a.svect_f32, a.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_movedup_pd_sve(__m256d src, __mmask8 k, __m256d a)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svtrn1(a.svect_f64, a.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_mov_epi8_sve(__mmask32 k, __m256i a)
{
    __m256i res;
    spredt pt;
    pt.mask = ~k;
    res.svect_s8 = svdup_n_s8_m(a.svect_s8, pt.pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_mov_epi16_sve(__mmask16 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(~k);
    res.svect_s16 = svdup_n_s16_m(a.svect_s16, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_mov_epi32_sve(__mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(~k);
    res.svect_s32 = svdup_n_s32_m(a.svect_s32, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_mov_epi64_sve(__mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res.svect_s64 = svdup_n_s64_m(a.svect_s64, pg, 0);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_mov_ps_sve(__mmask8 k, __m256 a)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(~k);
    res.svect_f32 = svdup_n_f32_m(a.svect_f32, pg, 0.0f);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_mov_pd_sve(__mmask8 k, __m256d a)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res.svect_f64 = svdup_n_f64_m(a.svect_f64, pg, 0.0d);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_movehdup_ps_sve(__mmask8 k, __m256 a)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(~k);
    res.svect_f32 = svtrn2(a.svect_f32, a.svect_f32);
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, 0.0f);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_moveldup_ps_sve(__mmask8 k, __m256 a)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(~k);
    res.svect_f32 = svtrn1(a.svect_f32, a.svect_f32);
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, 0.0f);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_movedup_pd_sve(__mmask8 k, __m256d a)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res.svect_f64 = svtrn1(a.svect_f64, a.svect_f64);
    res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, 0.0d);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mul_epi32_sve(__m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = 0x0f0f0f0f;
    a.svect_s32 = svcompact_s32(pt.pg, a.svect_s32);
    b.svect_s32 = svcompact_s32(pt.pg, b.svect_s32);
    res.svect_s64 = svmul_s64_z(svptrue_pat_b64(SV_VL4), svunpklo_s64(a.svect_s32), svunpklo_s64(b.svect_s32));
    return res;
}

FUNC_HIDDEN __m256i _mm256_mul_epu32_sve(__m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = 0x0f0f0f0f;
    a.svect_u32 = svcompact_u32(pt.pg, a.svect_u32);
    b.svect_u32 = svcompact_u32(pt.pg, b.svect_u32);
    res.svect_u64 = svmul_u64_z(svptrue_pat_b64(SV_VL4), svunpklo_u64(a.svect_u32), svunpklo_u64(b.svect_u32));
    return res;
}

FUNC_HIDDEN __m256 _mm256_mul_ps_sve(__m256 a, __m256 b)
{
    __m256 res;
    res.svect_f32 = svmul_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mul_pd_sve(__m256d a, __m256d b)
{
    __m256d res;
    res.svect_f64 = svmul_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mul_pch_sve(__m256h a, __m256h b)
{
    __m256h res, tmp;
    tmp.svect_f16 = svcmla_f16_x(svptrue_pat_b16(SV_VL16), svdup_n_f16(-0.0), b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM90_ROTATION);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mul_ph_sve(__m256h a, __m256h b)
{
    __m256h res;
    res.svect_f16 = svmul_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mulhi_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s16 = svmulh_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mulhi_epu16_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_u16 = svmulh_u16_z(svptrue_pat_b16(SV_VL16), a.svect_u16, b.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mulhrs_epi16_sve(__m256i a, __m256i b)
{
    __m256i alowIdx, aHighIdx, blowIdx, bHighIdx, tmp1, tmp2, res;
    const int32_t scalar = 0x4000;
    const int32_t shift = 0xF;
    alowIdx.svect_s32 = svunpklo_s32(a.svect_s16);
    aHighIdx.svect_s32 = svunpkhi_s32(a.svect_s16);
    blowIdx.svect_s32 = svunpklo_s32(b.svect_s16);
    bHighIdx.svect_s32 = svunpkhi_s32(b.svect_s16);
    tmp1.svect_s32 =
        svasr_n_s32_z(svptrue_pat_b32(SV_VL8), svmad_z(svptrue_pat_b32(SV_VL8), alowIdx.svect_s32, blowIdx.svect_s32, scalar), shift);
    tmp2.svect_s32 =
        svasr_n_s32_z(svptrue_pat_b32(SV_VL8), svmad_z(svptrue_pat_b32(SV_VL8), aHighIdx.svect_s32, bHighIdx.svect_s32, scalar), shift);
    res.svect_s16 = svuzp1_s16(tmp1.svect_s16, tmp2.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mullo_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s16 = svmul_z(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mullo_epi32_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s32 = svmul_z(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mullo_epi64_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s64 = svmul_z(svptrue_pat_b64(SV_VL4), a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_multishift_epi64_epi8_sve(__m256i a, __m256i b)
{
    __m256i res;
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svuint8_t sva = svld1(pred, a.uint8x32_ptr);
    svuint8_t svb = svld1(pred, b.uint8x32_ptr);
    svuint8_t ctrl = svand_x(pred, sva, 0x3f);
    svuint8_t u8LoIdx = svlsr_x(pred, ctrl, 0x3);
    svuint8_t u8HiIdx = svand_x(pred, svadd_x(pred, u8LoIdx, 1), 0x7);
    svuint8_t inc = svand_x(pred, svindex_u8(0, 1), 0xf8);
    svuint8_t u8Low = svtbl(svb, svadd_x(pred, u8LoIdx, inc));
    svuint8_t u8Hi = svtbl(svb, svadd_x(pred, u8HiIdx, inc));
    svuint8_t shiftLow = svand_x(pred, ctrl, 0x7);
    svuint8_t shiftHi = svsub_x(pred, svdup_u8(0x8), shiftLow);
    svuint8_t u8LowShifted = svlsr_x(pred, u8Low, shiftLow);
    svuint8_t u8HiShifted = svlsl_x(pred, u8Hi, shiftHi);
    svuint8_t svc = svorr_x(pred, u8HiShifted, u8LowShifted);
    svst1(pred, res.uint8x32_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_mul_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res, tmpA, tmpB;
    spred pg = _mm256_mask8_to_pred_b64(k);
    tmpA.svect_s64 = svextw_s64_m(src.svect_s64, pg, a.svect_s64);
    tmpB.svect_s64 = svextw_s64_m(src.svect_s64, pg, b.svect_s64);
    res.svect_s64 = svmul_s64_m(pg, tmpA.svect_s64, tmpB.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_mul_epu32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res, tmpA, tmpB;
    spred pg = _mm256_mask8_to_pred_b64(k);
    tmpA.svect_u64 = svextw_u64_m(src.svect_u64, pg, a.svect_u64);
    tmpB.svect_u64 = svextw_u64_m(src.svect_u64, pg, b.svect_u64);
    res.svect_u64 = svmul_u64_m(pg, tmpA.svect_u64, tmpB.svect_u64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_mul_ps_sve(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svmul_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_mul_pd_sve(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svmul_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_mul_pch_sve(__m256h src, __mmask8 k, __m256h a, __m256h b)
{
    __m256h res, tmp;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), svdup_n_f16(-0.0), b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM90_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svreinterpret_f32(src.svect_f16)));
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_mul_ph_sve(__m256h src, __mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmul_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, src.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_mulhi_epi16_sve(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svmulh_s16_m(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_mulhi_epu16_sve(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svmulh_u16_m(svptrue_pat_b16(SV_VL16), a.svect_u16, b.svect_u16);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

/* for each signed WORD, calculate a * b / 32768, and set the rounded result to dst */
FUNC_HIDDEN __m256i _mm256_mask_mulhrs_epi16_sve(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i alowIdx, aHighIdx, blowIdx, bHighIdx, tmp1, tmp2, res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    const int32_t scalar = 16384;
    const int32_t shift = 15;
    alowIdx.svect_s32 = svunpklo_s32(a.svect_s16);
    aHighIdx.svect_s32 = svunpkhi_s32(a.svect_s16);
    blowIdx.svect_s32 = svunpklo_s32(b.svect_s16);
    bHighIdx.svect_s32 = svunpkhi_s32(b.svect_s16);
    tmp1.svect_s32 =
        svasr_n_s32_z(svptrue_pat_b32(SV_VL8), svmad_z(svptrue_pat_b32(SV_VL8), alowIdx.svect_s32, blowIdx.svect_s32, scalar), shift);
    tmp2.svect_s32 =
        svasr_n_s32_z(svptrue_pat_b32(SV_VL8), svmad_z(svptrue_pat_b32(SV_VL8), aHighIdx.svect_s32, bHighIdx.svect_s32, scalar), shift);
    res.svect_s16 = svuzp1_s16(tmp1.svect_s16, tmp2.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_mullo_epi16_sve(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svmul_s16_m(pg, a.svect_s16, b.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_mullo_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svmul_s32_m(pg, a.svect_s32, b.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_mullo_epi64_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svmul_s64_m(pg, a.svect_s64, b.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_multishift_epi64_epi8_sve(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    int i = 0;
    const int stage = 8;
    const int channels = 64;
    a.svect_u8 = svand_n_u8_z(svptrue_pat_b8(SV_VL32), a.svect_u8, FP64_SIGN_SHIFT);
    for (i = 0; i <= SVE_DATA_CHANNEL_THIRT_FIRST; i++) {
        int idx = i / stage;
        res.svect_u8[i] =
            (b.svect_u64[idx] >> a.svect_u8[i]) | (b.svect_u64[idx] << (channels - a.svect_u8[i]));
    }
    pt.mask = k;
    res.svect_u8 = svsel_u8(pt.pg, res.svect_u8, src.svect_u8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_mul_epi32_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res, tmpA, tmpB;
    spred pg = _mm256_mask8_to_pred_b64(k);
    tmpA.svect_s64 = svextw_s64_z(pg, a.svect_s64);
    tmpB.svect_s64 = svextw_s64_z(pg, b.svect_s64);
    res.svect_s64 = svmul_s64_z(pg, tmpA.svect_s64, tmpB.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_mul_epu32_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res, tmpA, tmpB;
    spred pg = _mm256_mask8_to_pred_b64(k);
    tmpA.svect_u64 = svextw_u64_z(pg, a.svect_u64);
    tmpB.svect_u64 = svextw_u64_z(pg, b.svect_u64);
    res.svect_u64 = svmul_u64_z(pg, tmpA.svect_u64, tmpB.svect_u64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_mul_ps_sve(__mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svmul_f32_z(pg, a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_mul_pd_sve(__mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svmul_f64_z(pg, a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_mul_pch_sve(__mmask8 k, __m256h a, __m256h b)
{
    __m256h res, tmp;
    spred pg = _mm256_mask8_to_pred_b32(k);
    tmp.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), svdup_n_f16(-0.0), b.svect_f16, a.svect_f16, 0);
    res.svect_f16 = svcmla_f16_m(svptrue_pat_b16(SV_VL16), tmp.svect_f16, b.svect_f16, a.svect_f16, COMPLEX_IMM90_ROTATION);
    res.svect_f16 = svreinterpret_f16(svsel_f32(pg, svreinterpret_f32(res.svect_f16), svdup_n_f32(0.0)));
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_mul_ph_sve(__mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmul_f16_z(pg, a.svect_f16, b.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_mulhi_epi16_sve(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svmulh_s16_z(pg, a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_mulhi_epu16_sve(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svmulh_u16_z(pg, a.svect_u16, b.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_mulhrs_epi16_sve(__mmask16 k, __m256i a, __m256i b)
{
    __m256i alowIdx, aHighIdx, blowIdx, bHighIdx, tmp1, tmp2, vZero, res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    const int32_t scalar = 16384;
    const int32_t shift = 15;
    alowIdx.svect_s32 = svunpklo_s32(a.svect_s16);
    aHighIdx.svect_s32 = svunpkhi_s32(a.svect_s16);
    blowIdx.svect_s32 = svunpklo_s32(b.svect_s16);
    bHighIdx.svect_s32 = svunpkhi_s32(b.svect_s16);
    vZero.svect_s16 = svdup_n_s16_z(svptrue_pat_b16(SV_VL16), 0);
    tmp1.svect_s32 =
        svasr_n_s32_z(svptrue_pat_b32(SV_VL8), svmad_z(svptrue_pat_b32(SV_VL8), alowIdx.svect_s32, blowIdx.svect_s32, scalar), shift);
    tmp2.svect_s32 =
        svasr_n_s32_z(svptrue_pat_b32(SV_VL8), svmad_z(svptrue_pat_b32(SV_VL8), aHighIdx.svect_s32, bHighIdx.svect_s32, scalar), shift);
    res.svect_s16 = svuzp1_s16(tmp1.svect_s16, tmp2.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, vZero.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_mullo_epi16_sve(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svmul_s16_z(pg, a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_mullo_epi32_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svmul_s32_z(pg, a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_mullo_epi64_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svmul_s64_z(pg, a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_multishift_epi64_epi8_sve(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    int i = 0;
    const int stage = 8;
    const int channels = 64;
    a.svect_u8 = svand_n_u8_z(svptrue_pat_b8(SV_VL32), a.svect_u8, FP64_SIGN_SHIFT);
    for (i = 0; i <= SVE_DATA_CHANNEL_THIRT_FIRST; i++) {
        int idx = i / stage;
        res.svect_u8[i] =
            (b.svect_u64[idx] >> a.svect_u8[i]) | (b.svect_u64[idx] << (channels - a.svect_u8[i]));
    }
    pt.mask = k;
    res.svect_u8 = svsel_u8(pt.pg, res.svect_u8, svdup_n_u8(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_or_epi64_sve(__m256i a, __m256i b)
{
    __m256i res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svuint64_t sva = svld1(pred, a.uint64x4_ptr);
    svuint64_t svb = svld1(pred, b.uint64x4_ptr);
    svuint64_t svc = svorr_x(pred, sva, svb);
    svst1(pred, res.uint64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256d _mm256_or_pd_sve(__m256d a, __m256d b)
{
    __m256d res;
    svec64 tmp = svorr_z(svptrue_pat_b64(SV_VL4), svreinterpret_s64_f64(a.svect_f64), svreinterpret_s64_f64(b.svect_f64));
    res.svect_f64 = svreinterpret_f64_s64(tmp);
    return res;
}

FUNC_HIDDEN __m256 _mm256_or_ps_sve(__m256 a, __m256 b)
{
    __m256 res;
    __m256i tmp;
    tmp.svect_s32 = svorr_z(svptrue_pat_b32(SV_VL8), svreinterpret_s32_f32(a.svect_f32), svreinterpret_s32_f32(b.svect_f32));
    res.svect_f32 = svreinterpret_f32_s32(tmp.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_or_si256_sve(__m256i a, __m256i b)
{
    __m256i res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva = svld1(pred, a.uint32x8_ptr);
    svuint32_t svb = svld1(pred, b.uint32x8_ptr);
    svuint32_t svc = svorr_x(pred, sva, svb);
    svst1(pred, res.uint32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_xor_epi32_sve(__m256i a, __m256i b)
{
    __m256i res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva = svld1(pred, a.uint32x8_ptr);
    svuint32_t svb = svld1(pred, b.uint32x8_ptr);
    svuint32_t svc = sveor_x(pred, sva, svb);
    svst1(pred, res.uint32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_xor_epi64_sve(__m256i a, __m256i b)
{
    __m256i res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svuint64_t sva = svld1(pred, a.uint64x4_ptr);
    svuint64_t svb = svld1(pred, b.uint64x4_ptr);
    svuint64_t svc = sveor_x(pred, sva, svb);
    svst1(pred, res.uint64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_xor_si256_sve(__m256i a, __m256i b)
{
    __m256i res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva = svld1(pred, a.uint32x8_ptr);
    svuint32_t svb = svld1(pred, b.uint32x8_ptr);
    svuint32_t svc = sveor_x(pred, sva, svb);
    svst1(pred, res.uint32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256 _mm256_xor_ps_sve(__m256 a, __m256 b)
{
    __m256 res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva = svld1(pred, a.float32x8_ptr);
    svfloat32_t svb = svld1(pred, b.float32x8_ptr);
    svuint32_t svaInt = svreinterpret_u32(sva);
    svuint32_t svbInt = svreinterpret_u32(svb);
    svuint32_t svcInt = sveor_x(pred, svaInt, svbInt);
    svfloat32_t svc = svreinterpret_f32(svcInt);
    svst1(pred, res.float32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256d _mm256_xor_pd_sve(__m256d a, __m256d b)
{
    __m256d res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva = svld1(pred, a.float64x4_ptr);
    svfloat64_t svb = svld1(pred, b.float64x4_ptr);
    svuint64_t svaInt = svreinterpret_u64(sva);
    svuint64_t svbInt = svreinterpret_u64(svb);
    svuint64_t svcInt = sveor_x(pred, svaInt, svbInt);
    svfloat64_t svc = svreinterpret_f64(svcInt);
    svst1(pred, res.float64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_packs_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    a.svect_s16 = svdup_n_s16_m(a.svect_s16, svcmpgt(svptrue_pat_b16(SV_VL16), a.svect_s16, INT8_MAX), INT8_MAX);
    b.svect_s16 = svdup_n_s16_m(b.svect_s16, svcmpgt(svptrue_pat_b16(SV_VL16), b.svect_s16, INT8_MAX), INT8_MAX);
    a.svect_s16 = svdup_n_s16_m(a.svect_s16, svcmplt(svptrue_pat_b16(SV_VL16), a.svect_s16, INT8_MIN), INT8_MIN);
    b.svect_s16 = svdup_n_s16_m(b.svect_s16, svcmplt(svptrue_pat_b16(SV_VL16), b.svect_s16, INT8_MIN), INT8_MIN);
    uint64_t idx[4] = {0, 2, 1, 3};
    res.svect_s64 = svtbl(svreinterpret_s64(svuzp1_s8(a.svect_s8, b.svect_s8)), svld1_u64(svptrue_pat_b64(SV_VL4), idx));
    return res;
}

FUNC_HIDDEN __m256i _mm256_packs_epi32_sve(__m256i a, __m256i b)
{
    __m256i res;
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, svcmpgt(svptrue_pat_b32(SV_VL8), a.svect_s32, INT16_MAX), INT16_MAX);
    b.svect_s32 = svdup_n_s32_m(b.svect_s32, svcmpgt(svptrue_pat_b32(SV_VL8), b.svect_s32, INT16_MAX), INT16_MAX);
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, svcmplt(svptrue_pat_b32(SV_VL8), a.svect_s32, INT16_MIN), INT16_MIN);
    b.svect_s32 = svdup_n_s32_m(b.svect_s32, svcmplt(svptrue_pat_b32(SV_VL8), b.svect_s32, INT16_MIN), INT16_MIN);
    uint64_t idx[4] = {0, 2, 1, 3};
    res.svect_s64 = svtbl(svreinterpret_s64(svuzp1_s16(a.svect_s16, b.svect_s16)), svld1_u64(svptrue_pat_b64(SV_VL4), idx));
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_packs_epi16_sve(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res = _mm256_packs_epi16_sve(a, b);
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, src.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_packs_epi32_sve(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res = _mm256_packs_epi32_sve(a, b);
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_packs_epi16_sve(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res = _mm256_packs_epi16(a, b);
    spredt pt;
    pt.mask = ~k;
    res.svect_s8 = svdup_n_s8_m(res.svect_s8, pt.pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_packs_epi32_sve(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res = _mm256_packs_epi32(a, b);
    spred pg = _mm256_mask16_to_pred_b16(~k);
    res.svect_s16 = svdup_n_s16_m(res.svect_s16, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_packus_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    a.svect_s16 = svdup_n_s16_m(a.svect_s16, svcmpgt(svptrue_pat_b16(SV_VL16), a.svect_s16, UINT8_MAX), UINT8_MAX);
    b.svect_s16 = svdup_n_s16_m(b.svect_s16, svcmpgt(svptrue_pat_b16(SV_VL16), b.svect_s16, UINT8_MAX), UINT8_MAX);
    a.svect_s16 = svdup_n_s16_m(a.svect_s16, svcmplt(svptrue_pat_b16(SV_VL16), a.svect_s16, 0), 0);
    b.svect_s16 = svdup_n_s16_m(b.svect_s16, svcmplt(svptrue_pat_b16(SV_VL16), b.svect_s16, 0), 0);
    uint64_t idx[4] = {0, 2, 1, 3};
    res.svect_u64 = svtbl(svreinterpret_u64(svuzp1_u8(a.svect_u8, b.svect_u8)), svld1_u64(svptrue_pat_b64(SV_VL4), idx));
    return res;
}

FUNC_HIDDEN __m256i _mm256_packus_epi32_sve(__m256i a, __m256i b)
{
    __m256i res;
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, svcmpgt(svptrue_pat_b32(SV_VL8), a.svect_s32, UINT16_MAX), UINT16_MAX);
    b.svect_s32 = svdup_n_s32_m(b.svect_s32, svcmpgt(svptrue_pat_b32(SV_VL8), b.svect_s32, UINT16_MAX), UINT16_MAX);
    a.svect_s32 = svdup_n_s32_m(a.svect_s32, svcmplt(svptrue_pat_b32(SV_VL8), a.svect_s32, 0), 0);
    b.svect_s32 = svdup_n_s32_m(b.svect_s32, svcmplt(svptrue_pat_b32(SV_VL8), b.svect_s32, 0), 0);
    uint64_t idx[4] = {0, 2, 1, 3};
    res.svect_u64 = svtbl(svreinterpret_u64(svuzp1_u16(a.svect_u16, b.svect_u16)), svld1_u64(svptrue_pat_b64(SV_VL4), idx));
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_packus_epi16_sve(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res = _mm256_packus_epi16_sve(a, b);
    spredt pt;
    pt.mask = k;
    res.svect_u8 = svsel_u8(pt.pg, res.svect_u8, src.svect_u8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_packus_epi32_sve(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res = _mm256_packus_epi32_sve(a, b);
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_packus_epi16_sve(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res = _mm256_packus_epi16(a, b);
    spredt pt;
    pt.mask = ~k;
    res.svect_s8 = svdup_n_s8_m(res.svect_s8, pt.pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_packus_epi32_sve(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res = _mm256_packus_epi32(a, b);
    spred pg = _mm256_mask16_to_pred_b16(~k);
    res.svect_s16 = svdup_n_s16_m(res.svect_s16, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_permute4x64_epi64_sve(__m256i a, const int imm8)
{
    __m256i res, idx, tmp;
    // Constructs a vector to compute an index for each channel.
    tmp = _mm256_setr_epi64x(0x00, 0x02, 0x04, 0x06);
    tmp.svect_u64 = svlsr_u64_z(svptrue_pat_b64(SV_VL4), svdup_n_u64(imm8), tmp.svect_u64);
    idx.svect_u64 = svand_n_u64_z(svptrue_pat_b64(SV_VL4), tmp.svect_u64, 0x03);
    res.svect_u64 = svtbl_u64(a.svect_u64, idx.svect_u64);
    return res;
}

FUNC_HIDDEN __m256d _mm256_permute4x64_pd_sve(__m256d a, const int imm8)
{
    __m256d res;
    __m256i idx;
    spred pg = svptrue_pat_b64(SV_VL4);
    uint64_t mask[4] = {0x00, 0x02, 0x04, 0x06};
    idx.svect_u64 = svand_n_u64_z(pg, svlsr_u64_z(pg, svdup_n_u64(imm8), svld1_u64(pg, mask)), 0x03);
    res.svect_f64 = svtbl_f64(a.svect_f64, idx.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_permutevar8x32_epi32_sve(__m256i a, __m256i idx)
{
    __m256i res;
    res.svect_s32 = svtbl_s32(a.svect_s32, svand_n_u32_z(svptrue_pat_b32(SV_VL8), idx.svect_u32, 0x07));
    return res;
}

FUNC_HIDDEN __m256 _mm256_permutevar8x32_ps_sve(__m256 a, __m256i idx)
{
    __m256 res;
    res.svect_f32 = svtbl_f32(a.svect_f32, svand_n_u32_z(svptrue_pat_b32(SV_VL8), idx.svect_u32, 0x07));
    return res;
}

FUNC_HIDDEN __m256 _mm256_permutevar_ps_sve(__m256 a, __m256i b)
{
    __m256 res;
    __m256i idx;
    spredt pt;
    pt.mask = 0xffff0000;
    idx.svect_u32 = svadd_u32_m(pt.pg, svand_n_u32_z(svptrue_pat_b32(SV_VL8), b.svect_u32, 0x03), svdup_u32(0x04));
    res.svect_f32 = svtbl_f32(a.svect_f32, idx.svect_u32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_permutevar_pd_sve(__m256d a, __m256i b)
{
    __m256d res;
    __m256i idx, tmp;
    spred pg = svptrue_pat_b64(SV_VL4);
    // Constructs a vector to compute an index for each channel.
    tmp = _mm256_setr_epi64x(0x00, 0x00, 0x02, 0x02);
    idx.svect_s64 = svasr_n_s64_z(pg, svand_n_s64_z(pg, b.svect_s64, 0x02), 0x01);
    res.svect_f64 = svtbl_f64(a.svect_f64, svadd_u64_z(pg, idx.svect_u64, tmp.svect_u64));
    return res;
}

FUNC_HIDDEN __m256i _mm256_permutex_epi64_sve(__m256i a, const int imm8)
{
    __m256i res, idx;
    uint64_t mask[4] = {0x00, 0x02, 0x04, 0x06};
    idx.svect_u64 = svand_n_u64_x(svptrue_pat_b64(SV_VL4),
        svlsr_u64_x(svptrue_pat_b64(SV_VL4), svdup_n_u64(imm8), svld1_u64(svptrue_pat_b64(SV_VL4), mask)), 0x3);
    res.svect_s64 = svtbl_s64(a.svect_s64, idx.svect_u64);
    return res;
}

FUNC_HIDDEN __m256d _mm256_permutex_pd_sve(__m256d a, int imm8)
{
    __m256d res;
    __m256i idx;
    uint64_t mask[4] = {0x00, 0x02, 0x04, 0x06};
    idx.svect_u64 = svand_n_u64_x(svptrue_pat_b64(SV_VL4),
        svlsr_u64_x(svptrue_pat_b64(SV_VL4), svdup_n_u64(imm8), svld1_u64(svptrue_pat_b64(SV_VL4), mask)), 0x3);
    res.svect_f64 = svtbl_f64(a.svect_f64, idx.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_permutexvar_epi8_sve(__m256i idx, __m256i a)
{
    __m256i res;
    res.svect_s8 = svtbl_s8(a.svect_s8, svand_n_u8_z(svptrue_pat_b8(SV_VL32), idx.svect_u8, 0x1f));
    return res;
}

FUNC_HIDDEN __m256i _mm256_permutexvar_epi16_sve(__m256i idx, __m256i a)
{
    __m256i res;
    res.svect_s16 = svtbl_s16(a.svect_s16, svand_n_u16_z(svptrue_pat_b16(SV_VL16), idx.svect_u16, 0x0f));
    return res;
}

FUNC_HIDDEN __m256i _mm256_permutexvar_epi32_sve(__m256i idx, __m256i a)
{
    __m256i res;
    res.svect_s32 = svtbl_s32(a.svect_s32, svand_n_u32_z(svptrue_pat_b32(SV_VL8), idx.svect_u32, 0x07));
    return res;
}

FUNC_HIDDEN __m256i _mm256_permutexvar_epi64_sve(__m256i idx, __m256i a)
{
    __m256i res;
    res.svect_s64 = svtbl_s64(a.svect_s64, svand_n_u64_z(svptrue_pat_b64(SV_VL4), idx.svect_u64, 0x03));
    return res;
}

FUNC_HIDDEN __m256 _mm256_permutexvar_ps_sve(__m256i idx, __m256 a)
{
    __m256 res;
    res.svect_f32 = svtbl_f32(a.svect_f32, svand_n_u32_z(svptrue_pat_b32(SV_VL8), idx.svect_u32, 0x07));
    return res;
}

FUNC_HIDDEN __m256d _mm256_permutexvar_pd_sve(__m256i idx, __m256d a)
{
    __m256d res;
    res.svect_f64 = svtbl_f64(a.svect_f64, svand_n_u64_z(svptrue_pat_b64(SV_VL4), idx.svect_u64, 0x03));
    return res;
}

FUNC_HIDDEN __m256h _mm256_permutexvar_ph_sve(__m256i idx, __m256h a)
{
    __m256h res;
    res.svect_f16 = svtbl_f16(a.svect_f16, svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16, 0xf));
    return res;
}

FUNC_HIDDEN __m256i _mm256_permutex2var_epi8_sve(__m256i a, __m256i idx, __m256i b)
{
    __m256i res;
    spred pg = svcmpne_n_u8(svptrue_pat_b8(SV_VL32), svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8, 0x20), 0);
    idx.svect_u8 = svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8, 0x1f);
    a.svect_s8 = svtbl_s8(a.svect_s8, idx.svect_u8);
    b.svect_s8 = svtbl_s8(b.svect_s8, idx.svect_u8);
    res.svect_s8 = svsel_s8(pg, b.svect_s8, a.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_permutex2var_epi16_sve(__m256i a, __m256i idx, __m256i b)
{
    __m256i res, tmp;
    spred pg = svcmpne_n_u16(svptrue_pat_b16(SV_VL16), svand_n_u16_z(svptrue_pat_b16(SV_VL16), idx.svect_u16, 0x10), 0);
    tmp.svect_u16 = svand_n_u16_z(svptrue_pat_b16(SV_VL16), idx.svect_u16, 0x0f);
    a.svect_s16 = svtbl_s16(a.svect_s16, tmp.svect_u16);
    b.svect_s16 = svtbl_s16(b.svect_s16, tmp.svect_u16);
    res.svect_s16 = svsel_s16(pg, b.svect_s16, a.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_permutex2var_epi32_sve(__m256i a, __m256i idx, __m256i b)
{
    __m256i res, tmp;
    spred pg = svcmpne_n_u32(svptrue_pat_b32(SV_VL8), svand_n_u32_z(svptrue_pat_b32(SV_VL8), idx.svect_u32, 0x08), 0);
    tmp.svect_u32 = svand_n_u32_z(svptrue_pat_b32(SV_VL8), idx.svect_u32, 0x07);
    a.svect_s32 = svtbl_s32(a.svect_s32, tmp.svect_u32);
    b.svect_s32 = svtbl_s32(b.svect_s32, tmp.svect_u32);
    res.svect_s32 = svsel_s32(pg, b.svect_s32, a.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_permutex2var_epi64_sve(__m256i a, __m256i idx, __m256i b)
{
    __m256i res, tmp;
    spred pg = svcmpne_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_z(svptrue_pat_b64(SV_VL4), idx.svect_u64, 0x04), 0);
    tmp.svect_u64 = svand_n_u64_z(svptrue_pat_b64(SV_VL4), idx.svect_u64, 0x03);
    a.svect_s64 = svtbl_s64(a.svect_s64, tmp.svect_u64);
    b.svect_s64 = svtbl_s64(b.svect_s64, tmp.svect_u64);
    res.svect_s64 = svsel_s64(pg, b.svect_s64, a.svect_s64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_permutex2var_ps_sve(__m256 a, __m256i idx, __m256 b)
{
    __m256 res;
    __m256i tmp;
    spred pg = svcmpne_n_u32(svptrue_pat_b32(SV_VL8), svand_n_u32_z(svptrue_pat_b32(SV_VL8), idx.svect_u32, 0x08), 0);
    tmp.svect_u32 = svand_n_u32_z(svptrue_pat_b32(SV_VL8), idx.svect_u32, 0x07);
    a.svect_f32 = svtbl_f32(a.svect_f32, tmp.svect_u32);
    b.svect_f32 = svtbl_f32(b.svect_f32, tmp.svect_u32);
    res.svect_f32 = svsel_f32(pg, b.svect_f32, a.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_permutex2var_pd_sve(__m256d a, __m256i idx, __m256d b)
{
    __m256d res;
    __m256i tmp;
    spred pg = svcmpne_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_z(svptrue_pat_b64(SV_VL4), idx.svect_u64, 0x04), 0);
    tmp.svect_u64 = svand_n_u64_z(svptrue_pat_b64(SV_VL4), idx.svect_u64, 0x03);
    a.svect_f64 = svtbl_f64(a.svect_f64, tmp.svect_u64);
    b.svect_f64 = svtbl_f64(b.svect_f64, tmp.svect_u64);
    res.svect_f64 = svsel_f64(pg, b.svect_f64, a.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_permutex2var_ph_sve(__m256h a, __m256i idx, __m256h b)
{
    __m256h res;
    __m256i tmp;
    spred pg = svcmpne_n_u16(svptrue_pat_b16(SV_VL16), svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16, 0x10), 0);
    tmp.svect_u16 = svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16, 0x0f);
    a.svect_f16 = svtbl_f16(a.svect_f16, tmp.svect_u16);
    b.svect_f16 = svtbl_f16(b.svect_f16, tmp.svect_u16);
    res.svect_f16 = svsel_f16(pg, b.svect_f16, a.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_permute2x128_si256_sve(__m256i a, __m256i b, const int imm8)
{
    __m256i res;
    res.svect_s32 = svdup_s32(0);
    if (!(imm8 & 0x08)) {
        int bit_lo = (imm8 & 0x01);
        res.vect_i128[0] = (imm8 & 0x02) ? b.vect_i128[bit_lo] : a.vect_i128[bit_lo];
    }

    int bitShift = 4;
    if (!(imm8 & 0x80)) {
        int bit_hi = (imm8 & 0x10) >> bitShift;
        res.vect_i128[1] = (imm8 & 0x20) ? b.vect_i128[bit_hi] : a.vect_i128[bit_hi];
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_permute2f128_si256_sve(__m256i a, __m256i b, int imm8)
{
    __m256i res;
    res.svect_s32 = svdup_s32(0);
    if (!(imm8 & 0x08)) {
        int bit_lo = (imm8 & 0x01);
        res.vect_i128[0] = (imm8 & 0x02) ? b.vect_i128[bit_lo] : a.vect_i128[bit_lo];
    }

    int shift = 4;
    if (!(imm8 & 0x80)) {
        int bit_hi = (imm8 & 0x10) >> shift;
        res.vect_i128[1] = (imm8 & 0x20) ? b.vect_i128[bit_hi] : a.vect_i128[bit_hi];
    }
    return res;
}

FUNC_HIDDEN __m256 _mm256_permute2f128_ps_sve(__m256 a, __m256 b, int imm8)
{
    __m256 res;
    res.svect_f32 = svdup_f32(0.0f);
    if (!(imm8 & 0x08)) {
        int bit_lo = (imm8 & 0x01);
        res.vect_f128[0] = (imm8 & 0x02) ? b.vect_f128[bit_lo] : a.vect_f128[bit_lo];
    }

    int shift = 4;
    if (!(imm8 & 0x80)) {
        int bit_hi = (imm8 & 0x10) >> shift;
        res.vect_f128[1] = (imm8 & 0x20) ? b.vect_f128[bit_hi] : a.vect_f128[bit_hi];
    }
    return res;
}

FUNC_HIDDEN __m256d _mm256_permute2f128_pd_sve(__m256d a, __m256d b, int imm8)
{
    __m256d res;
    res.svect_f64 = svdup_f64(0.0);
    if (!(imm8 & 0x08)) {
        int bit_lo = (imm8 & 0x01);
        res.vect_f128[0] = (imm8 & 0x02) ? b.vect_f128[bit_lo] : a.vect_f128[bit_lo];
    }
    const int shift = 4;
    if (!(imm8 & 0x80)) {
        int bit_hi = (imm8 & 0x10) >> shift;
        res.vect_f128[1] = (imm8 & 0x20) ? b.vect_f128[bit_hi] : a.vect_f128[bit_hi];
    }
    return res;
}

FUNC_HIDDEN __m256 _mm256_permute_ps_sve(__m256 a, int imm8)
{
    __m256 res;
    __m256i tmp, idx;
    spredt pt;
    pt.mask = 0xffff0000;
    uint32_t mask[8] = {0x00, 0x02, 0x04, 0x06, 0x00, 0x02, 0x04, 0x06};
    spred pg = svptrue_pat_b32(SV_VL8);
    tmp.svect_u32 = svand_n_u32_z(pg, svlsr_u32_z(pg, svdup_n_u32(imm8), svld1_u32(pg, mask)), 0x03);
    idx.svect_u32 = svadd_n_u32_m(pt.pg, tmp.svect_u32, 0x04);
    res.svect_f32 = svtbl_f32(a.svect_f32, idx.svect_u32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_permute_pd_sve(__m256d a, int imm8)
{
    __m256d res, evenIdx, oddIdx;
    spred pg = _mm256_mask8_to_pred_b64(imm8);
    evenIdx.svect_f64 = svtrn1_f64(a.svect_f64, a.svect_f64);
    oddIdx.svect_f64 = svtrn2_f64(a.svect_f64, a.svect_f64);
    res.svect_f64 = svsel_f64(pg, oddIdx.svect_f64, evenIdx.svect_f64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_permute_ps_sve(__m256 src, __mmask8 k, __m256 a, const int imm8)
{
    __m256 res;
    __m256i tmp, idx;
    spred pg = _mm256_mask8_to_pred_b32(k);
    spredt pt;
    pt.mask = 0xffff0000;
    uint32_t mask[8] = {0x00, 0x02, 0x04, 0x06, 0x00, 0x02, 0x04, 0x06};
    tmp.svect_u32 = svand_n_u32_z(svptrue_pat_b32(SV_VL8),
        svlsr_u32_z(svptrue_pat_b32(SV_VL8), svdup_n_u32(imm8), svld1_u32(svptrue_pat_b32(SV_VL8), mask)), 0x03);
    idx.svect_u32 = svadd_n_u32_m(pt.pg, tmp.svect_u32, 0x04);
    res.svect_f32 = svtbl_f32(a.svect_f32, idx.svect_u32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_permute_pd_sve(__m256d src, __mmask8 k, __m256d a, const int imm8)
{
    __m256d res, evenIdx, oddIdx;
    spred pd = _mm256_mask8_to_pred_b64(k);
    spred pg = _mm256_mask8_to_pred_b64(imm8);
    evenIdx.svect_f64 = svtrn1_f64(a.svect_f64, a.svect_f64);
    oddIdx.svect_f64 = svtrn2_f64(a.svect_f64, a.svect_f64);
    res.svect_f64 = svsel_f64(pg, oddIdx.svect_f64, evenIdx.svect_f64);
    res.svect_f64 = svsel_f64(pd, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_permutex_epi64_sve(__m256i src, __mmask8 k, __m256i a, const int imm8)
{
    __m256i res, idx;
    uint64_t mask[4] = {0x00, 0x02, 0x04, 0x06};
    idx.svect_u64 = svand_n_u64_m(svptrue_pat_b64(SV_VL4),
        svlsr_u64_m(svptrue_pat_b64(SV_VL4), svdup_n_u64(imm8), svld1_u64(svptrue_pat_b64(SV_VL4), mask)), 0x3);
    res.svect_s64 = svtbl_s64(a.svect_s64, idx.svect_u64);
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_permutex_pd_sve(__m256d src, __mmask8 k, __m256d a, int imm8)
{
    __m256d res;
    __m256i idx;
    uint64_t mask[4] = {0x00, 0x02, 0x04, 0x06};
    idx.svect_u64 = svand_n_u64_m(svptrue_pat_b64(SV_VL4),
        svlsr_u64_m(svptrue_pat_b64(SV_VL4), svdup_n_u64(imm8), svld1_u64(svptrue_pat_b64(SV_VL4), mask)), 0x3);
    res.svect_f64 = svtbl_f64(a.svect_f64, idx.svect_u64);
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_permutevar_ps_sve(__m256 src, __mmask8 k, __m256 a, __m256i b)
{
    __m256 res;
    __m256i idx;
    spred pg = _mm256_mask8_to_pred_b32(k);
    spredt pt;
    pt.mask = 0xffff0000;
    idx.svect_u32 = svadd_u32_m(pt.pg, svand_n_u32_z(svptrue_pat_b32(SV_VL8), b.svect_u32, 0x03), svdup_u32(0x04));
    res.svect_f32 = svtbl_f32(a.svect_f32, idx.svect_u32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_permutevar_pd_sve(__m256d src, __mmask8 k, __m256d a, __m256i b)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    b.svect_u64 = svlsr_n_u64_z(svptrue_pat_b64(SV_VL4), svand_n_u64_z(svptrue_pat_b64(SV_VL4), b.svect_u64, 0x02), 0x01);
    __m256i idx = _mm256_setr_epi64x(0x00, 0x00, 0x02, 0x02);
    res.svect_f64 = svtbl_f64(a.svect_f64, svadd_u64_z(svptrue_pat_b64(SV_VL4), b.svect_u64, idx.svect_u64));
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_permutexvar_epi8_sve(__m256i src, __mmask32 k, __m256i idx, __m256i a)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svtbl_s8(a.svect_s8, svand_n_u8_z(svptrue_pat_b8(SV_VL32), idx.svect_u8, 0x1f));
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, src.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_permutexvar_epi16_sve(__m256i src, __mmask16 k, __m256i idx, __m256i a)
{
    __m256i res = _mm256_permutexvar_epi16_sve(idx, a);
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_permutexvar_epi32_sve(__m256i src, __mmask8 k, __m256i idx, __m256i a)
{
    __m256i res = _mm256_permutexvar_epi32_sve(idx, a);
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_permutexvar_epi64_sve(__m256i src, __mmask8 k, __m256i idx, __m256i a)
{
    __m256i res = _mm256_permutexvar_epi64_sve(idx, a);
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_permutexvar_ps_sve(__m256 src, __mmask8 k, __m256i idx, __m256 a)
{
    __m256 res = _mm256_permutexvar_ps_sve(idx, a);
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_permutexvar_pd_sve(__m256d src, __mmask8 k, __m256i idx, __m256d a)
{
    __m256d res = _mm256_permutexvar_pd_sve(idx, a);
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_permutex2var_epi8_sve(__m256i a, __mmask32 k, __m256i idx, __m256i b)
{
    __m256i res, tmpA;
    spredt pt;
    pt.mask = k;
    spred pg = svcmpne_n_u8(svptrue_pat_b8(SV_VL32), svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8, 0x20), 0);
    idx.svect_u8 = svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8, 0x1f);
    tmpA.svect_s8 = svtbl_s8(a.svect_s8, idx.svect_u8);
    b.svect_s8 = svtbl_s8(b.svect_s8, idx.svect_u8);
    res.svect_s8 = svsel_s8(pg, b.svect_s8, tmpA.svect_s8);
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, a.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_permutex2var_epi16_sve(__m256i a, __mmask16 k, __m256i idx, __m256i b)
{
    __m256i res = _mm256_permutex2var_epi16_sve(a, idx, b);
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, a.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_permutex2var_epi32_sve(__m256i a, __mmask8 k, __m256i idx, __m256i b)
{
    __m256i res = _mm256_permutex2var_epi32_sve(a, idx, b);
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, a.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_permutex2var_epi64_sve(__m256i a, __mmask8 k, __m256i idx, __m256i b)
{
    __m256i res = _mm256_permutex2var_epi64_sve(a, idx, b);
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, a.svect_s64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_permutex2var_ps_sve(__m256 a, __mmask8 k, __m256i idx, __m256 b)
{
    __m256 res = _mm256_permutex2var_ps_sve(a, idx, b);
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, a.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_permutex2var_pd_sve(__m256d a, __mmask8 k, __m256i idx, __m256d b)
{
    __m256d res = _mm256_permutex2var_pd_sve(a, idx, b);
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, a.svect_f64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask2_permutex2var_epi8_sve(__m256i a, __m256i idx, __mmask32 k, __m256i b)
{
    __m256i res, tmp;
    spredt pt;
    pt.mask = k;
    spred pg = svcmpne_n_u8(svptrue_pat_b8(SV_VL32), svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8, 0x20), 0);
    tmp.svect_u8 = svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8, 0x1f);
    a.svect_s8 = svtbl_s8(a.svect_s8, tmp.svect_u8);
    b.svect_s8 = svtbl_s8(b.svect_s8, tmp.svect_u8);
    res.svect_s8 = svsel_s8(pg, b.svect_s8, a.svect_s8);
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, idx.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask2_permutex2var_epi16_sve(__m256i a, __m256i idx, __mmask16 k, __m256i b)
{
    __m256i res, tmp;
    spred pg = svcmpne_n_u16(svptrue_pat_b16(SV_VL16), svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16, 0x10), 0);
    tmp.svect_u16 = svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16, 0x0f);
    a.svect_s16 = svtbl_s16(a.svect_s16, tmp.svect_u16);
    b.svect_s16 = svtbl_s16(b.svect_s16, tmp.svect_u16);
    res.svect_s16 = svsel_s16(pg, b.svect_s16, a.svect_s16);
    pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, idx.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask2_permutex2var_epi32_sve(__m256i a, __m256i idx, __mmask8 k, __m256i b)
{
    __m256i res, tmp;
    spred pg = svcmpne_n_u32(svptrue_pat_b32(SV_VL8), svand_n_u32_x(svptrue_pat_b16(SV_VL16), idx.svect_u32, 0x08), 0);
    tmp.svect_u32 = svand_n_u32_x(svptrue_pat_b32(SV_VL8), idx.svect_u32, 0x07);
    a.svect_s32 = svtbl_s32(a.svect_s32, tmp.svect_u32);
    b.svect_s32 = svtbl_s32(b.svect_s32, tmp.svect_u32);
    res.svect_s32 = svsel_s32(pg, b.svect_s32, a.svect_s32);
    pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, idx.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask2_permutex2var_epi64_sve(__m256i a, __m256i idx, __mmask8 k, __m256i b)
{
    __m256i res, tmp;
    spred pg = svcmpne_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_x(svptrue_pat_b64(SV_VL4), idx.svect_u64, 0x04), 0);
    tmp.svect_u64 = svand_n_u64_x(svptrue_pat_b64(SV_VL4), idx.svect_u64, 0x03);
    a.svect_s64 = svtbl_s64(a.svect_s64, tmp.svect_u64);
    b.svect_s64 = svtbl_s64(b.svect_s64, tmp.svect_u64);
    res.svect_s64 = svsel_s64(pg, b.svect_s64, a.svect_s64);
    pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, idx.svect_s64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask2_permutex2var_ps_sve(__m256 a, __m256i idx, __mmask8 k, __m256 b)
{
    __m256 res;
    __m256i tmp;
    spred pg = svcmpne_n_u32(svptrue_pat_b32(SV_VL8), svand_n_u32_x(svptrue_pat_b16(SV_VL16), idx.svect_u32, 0x08), 0);
    tmp.svect_u32 = svand_n_u32_x(svptrue_pat_b32(SV_VL8), idx.svect_u32, 0x07);
    a.svect_f32 = svtbl_f32(a.svect_f32, tmp.svect_u32);
    b.svect_f32 = svtbl_f32(b.svect_f32, tmp.svect_u32);
    res.svect_f32 = svsel_f32(pg, b.svect_f32, a.svect_f32);
    pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, svreinterpret_f32(idx.svect_s32));
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask2_permutex2var_pd_sve(__m256d a, __m256i idx, __mmask8 k, __m256d b)
{
    __m256d res;
    __m256i tmp;
    spred pg = svcmpne_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_x(svptrue_pat_b64(SV_VL4), idx.svect_u64, 0x04), 0);
    tmp.svect_u64 = svand_n_u64_x(svptrue_pat_b64(SV_VL4), idx.svect_u64, 0x03);
    a.svect_f64 = svtbl_f64(a.svect_f64, tmp.svect_u64);
    b.svect_f64 = svtbl_f64(b.svect_f64, tmp.svect_u64);
    res.svect_f64 = svsel_f64(pg, b.svect_f64, a.svect_f64);
    pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, svreinterpret_f64(idx.svect_s64));
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_permute_ps_sve(__mmask8 k, __m256 a, const int imm8)
{
    __m256 res;
    __m256i tmp, idx;
    spred pg = _mm256_mask8_to_pred_b32(k);
    spredt pt;
    pt.mask = 0xffff0000;
    uint32_t mask[8] = {0x00, 0x02, 0x04, 0x06, 0x00, 0x02, 0x04, 0x06};
    tmp.svect_u32 = svand_n_u32_z(svptrue_pat_b32(SV_VL8),
        svlsr_u32_z(svptrue_pat_b32(SV_VL8), svdup_n_u32(imm8), svld1_u32(svptrue_pat_b32(SV_VL8), mask)), 0x03);
    idx.svect_u32 = svadd_n_u32_m(pt.pg, tmp.svect_u32, 0x04);
    res.svect_f32 = svtbl_f32(a.svect_f32, idx.svect_u32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, svdup_n_f32(0.0f));
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_permute_pd_sve(__mmask8 k, __m256d a, const int imm8)
{
    __m256d res, evenIdx, oddIdx;
    spred pd = _mm256_mask8_to_pred_b64(k);
    spred pg = _mm256_mask8_to_pred_b64(imm8);
    evenIdx.svect_f64 = svtrn1_f64(a.svect_f64, a.svect_f64);
    oddIdx.svect_f64 = svtrn2_f64(a.svect_f64, a.svect_f64);
    res.svect_f64 = svsel_f64(pg, oddIdx.svect_f64, evenIdx.svect_f64);
    res.svect_f64 = svsel_f64(pd, res.svect_f64, svdup_n_f64(0.0d));
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_permutevar_ps_sve(__mmask8 k, __m256 a, __m256i b)
{
    __m256 res;
    __m256i idx;
    spred pg = _mm256_mask8_to_pred_b32(~k);
    spredt pt;
    pt.mask = 0xffff0000;
    idx.svect_u32 = svadd_u32_m(pt.pg, svand_n_u32_z(svptrue_pat_b32(SV_VL8), b.svect_u32, 0x03), svdup_u32(0x04));
    res.svect_f32 = svtbl_f32(a.svect_f32, idx.svect_u32);
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, 0.0f);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_permutevar_pd_sve(__mmask8 k, __m256d a, __m256i b)
{
    __m256d res, evenIdx, oddIdx;
    spred pd = _mm256_mask8_to_pred_b64(~k);
    spred pg = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_m(svptrue_pat_b64(SV_VL4), b.svect_u64, 0x2), 0x2);
    evenIdx.svect_f64 = svtrn1_f64(a.svect_f64, a.svect_f64);
    oddIdx.svect_f64 = svtrn2_f64(a.svect_f64, a.svect_f64);
    res.svect_f64 = svsel_f64(pg, oddIdx.svect_f64, evenIdx.svect_f64);
    res.svect_f64 = svdup_n_f64_m(res.svect_f64, pd, 0.0d);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_permutex_epi64_sve(__mmask8 k, __m256i a, const int imm8)
{
    __m256i res, idx;
    uint64_t mask[4] = {0x00, 0x02, 0x04, 0x06};
    idx.svect_u64 = svand_n_u64_x(svptrue_pat_b64(SV_VL4),
        svlsr_u64_x(svptrue_pat_b64(SV_VL4), svdup_n_u64(imm8), svld1_u64(svptrue_pat_b64(SV_VL4), mask)), 0x3);
    res.svect_s64 = svtbl_s64(a.svect_s64, idx.svect_u64);
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res.svect_s64 = svdup_n_s64_m(res.svect_s64, pg, 0);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_permutex_pd_sve(__mmask8 k, __m256d a, int imm8)
{
    __m256d res;
    __m256i idx;
    uint64_t mask[4] = {0x00, 0x02, 0x04, 0x06};
    idx.svect_u64 = svand_n_u64_x(svptrue_pat_b64(SV_VL4),
        svlsr_u64_x(svptrue_pat_b64(SV_VL4), svdup_n_u64(imm8), svld1_u64(svptrue_pat_b64(SV_VL4), mask)), 0x3);
    res.svect_f64 = svtbl_f64(a.svect_f64, idx.svect_u64);
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_permutexvar_epi8_sve(__mmask32 k, __m256i idx, __m256i a)
{
    __m256i res;
    spredt pt;
    pt.mask = ~k;
    res.svect_s8 = svtbl_s8(a.svect_s8, svand_n_u8_z(svptrue_pat_b8(SV_VL32), idx.svect_u8, 0x1f));
    res.svect_s8 = svdup_n_s8_m(res.svect_s8, pt.pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_permutexvar_epi16_sve(__mmask16 k, __m256i idx, __m256i a)
{
    __m256i res = _mm256_permutexvar_epi16(idx, a);
    spred pg = _mm256_mask16_to_pred_b16(~k);
    res.svect_s16 = svdup_n_s16_m(res.svect_s16, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_permutexvar_epi32_sve(__mmask8 k, __m256i idx, __m256i a)
{
    __m256i res = _mm256_permutexvar_epi32(idx, a);
    spred pg = _mm256_mask8_to_pred_b32(~k);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_permutexvar_epi64_sve(__mmask8 k, __m256i idx, __m256i a)
{
    __m256i res = _mm256_permutexvar_epi64(idx, a);
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res.svect_s64 = svdup_n_s64_m(res.svect_s64, pg, 0);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_permutexvar_ps_sve(__mmask8 k, __m256i idx, __m256 a)
{
    __m256 res = _mm256_permutexvar_ps(idx, a);
    spred pg = _mm256_mask8_to_pred_b32(~k);
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, 0);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_permutexvar_pd_sve(__mmask8 k, __m256i idx, __m256d a)
{
    __m256d res = _mm256_permutexvar_pd(idx, a);
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_permutex2var_epi8_sve(__mmask32 k, __m256i a, __m256i idx, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = ~k;
    spred pg = svcmpne_n_u8(svptrue_pat_b8(SV_VL32), svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8, 0x20), 0);
    idx.svect_u8 = svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8, 0x1f);
    a.svect_s8 = svtbl_s8(a.svect_s8, idx.svect_u8);
    b.svect_s8 = svtbl_s8(b.svect_s8, idx.svect_u8);
    res.svect_s8 = svsel_s8(pg, b.svect_s8, a.svect_s8);
    res.svect_s8 = svdup_n_s8_m(res.svect_s8, pt.pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_permutex2var_epi16_sve(__mmask16 k, __m256i a, __m256i idx, __m256i b)
{
    __m256i res = _mm256_permutex2var_epi16(a, idx, b);
    spred pg = _mm256_mask16_to_pred_b16(~k);
    res.svect_s16 = svdup_n_s16_m(res.svect_s16, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_permutex2var_epi32_sve(__mmask8 k, __m256i a, __m256i idx, __m256i b)
{
    __m256i res = _mm256_permutex2var_epi32(a, idx, b);
    spred pg = _mm256_mask8_to_pred_b32(~k);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_permutex2var_epi64_sve(__mmask8 k, __m256i a, __m256i idx, __m256i b)
{
    __m256i res = _mm256_permutex2var_epi64(a, idx, b);
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res.svect_s64 = svdup_n_s64_m(res.svect_s64, pg, 0);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_permutex2var_ps_sve(__mmask8 k, __m256 a, __m256i idx, __m256 b)
{
    __m256 res = _mm256_permutex2var_ps(a, idx, b);
    spred pg = _mm256_mask8_to_pred_b32(~k);
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, 0);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_permutex2var_pd_sve(__mmask8 k, __m256d a, __m256i idx, __m256d b)
{
    __m256d res = _mm256_permutex2var_pd(a, idx, b);
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_popcnt_epi8_sve(__m256i a)
{
    __m256i res;
    res.svect_u8 = svcnt_s8_z(svptrue_pat_b8(SV_VL32), a.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_popcnt_epi16_sve(__m256i a)
{
    __m256i res;
    res.svect_u16 = svcnt_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_popcnt_epi32_sve(__m256i a)
{
    __m256i res;
    res.svect_u32 = svcnt_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_popcnt_epi64_sve(__m256i a)
{
    __m256i res;
    res.svect_u64 = svcnt_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_popcnt_epi8_sve(__m256i src, __mmask32 k, __m256i a)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_u8 = svcnt_u8_m(src.svect_u8, pt.pg, a.svect_u8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_popcnt_epi16_sve(__m256i src, __mmask16 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svcnt_u16_m(src.svect_u16, pg, a.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_popcnt_epi32_sve(__m256i src, __mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svcnt_u32_m(src.svect_u32, pg, a.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_popcnt_epi64_sve(__m256i src, __mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svcnt_u64_m(src.svect_u64, pg, a.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_popcnt_epi8_sve(__mmask32 k, __m256i a)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_u8 = svcnt_u8_z(pt.pg, a.svect_u8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_popcnt_epi16_sve(__mmask16 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svcnt_u16_z(pg, a.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_popcnt_epi32_sve(__mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svcnt_u32_z(pg, a.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_popcnt_epi64_sve(__mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svcnt_u64_z(pg, a.svect_u64);
    return res;
}

FORCE_INLINE __m256 _mm256_range_opctl_ps(__m256 a, __m256 b, int imm8)
{
    __m256 res;
    switch (imm8 & 0x3) {
        case 0x0:
            res.svect_f32 = svmin_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32);
            break;
        case 0x1:
            res.svect_f32 = svmax_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32);
            break;
        case 0x2: {
            spred pg = svacle_f32(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32);
            spred pg1 = svacge_f32(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32);
            pg1 = svand_b_z(svptrue_pat_b32(SV_VL8), pg, pg1);
            spred pg2 = svcmplt_n_s32(pg1, svreinterpret_s32(b.svect_f32), 0);
            res.svect_f32 = svsel_f32(pg, a.svect_f32, b.svect_f32);
            res.svect_f32 = svsel_f32(pg2, b.svect_f32, res.svect_f32);
            break;
        }
        case 0x3: {
            spred pg = svacge_f32(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32);
            spred pg1 = svacle_f32(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32);
            pg1 = svand_b_z(svptrue_pat_b32(SV_VL8), pg, pg1);
            spred pg2 = svcmpge_n_s32(pg1, svreinterpret_s32(b.svect_f32), 0);
            res.svect_f32 = svsel_f32(pg, a.svect_f32, b.svect_f32);
            res.svect_f32 = svsel_f32(pg2, b.svect_f32, res.svect_f32);
            break;
        }
    }
    res = _mm256_adjust_range_ps(a, b, res);
    return res;
}

FUNC_HIDDEN __m256 _mm256_range_ps_sve(__m256 a, __m256 b, int imm8)
{
    __m256 res;
    __m256i signTmp;
    res = _mm256_range_opctl_ps(a, b, imm8);
    switch (imm8 & 0xc) {
        case 0x0:
            signTmp.svect_u32 = svand_n_u32_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(a.svect_f32), IEEE_BINARY32_SIGN_BIT);
            res.svect_f32 =
                svreinterpret_f32(svand_n_u32_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(res.svect_f32), FP32_LOW_31_BITS));
            res.svect_f32 =
                svreinterpret_f32(svorr_u32_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(res.svect_f32), signTmp.svect_u32));
            break;
        case 0x8:
            res.svect_f32 = svabs_f32_x(svptrue_pat_b32(SV_VL8), res.svect_f32);
            break;
        case 0xc:
            res.svect_f32 =
                svreinterpret_f32(svand_n_u32_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(res.svect_f32), FP32_LOW_31_BITS));
            res.svect_f32 = svreinterpret_f32(
                svorr_n_u32_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(res.svect_f32), IEEE_BINARY32_SIGN_BIT));
            break;
        default:
            break;
    }
    return res;
}

FUNC_HIDDEN __m256d _mm256_range_pd_sve(__m256d a, __m256d b, int imm8)
{
    __m256d res;
    __m256i signTmp;
    res = _mm256_range_opctl_pd(a, b, imm8);
    switch (imm8 & 0xc) {
        case 0x0:
            signTmp.svect_u64 = svand_n_u64_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(a.svect_f64), IEEE_BINARY64_SIGN_BIT);
            res.svect_f64 =
                svreinterpret_f64(svand_n_u64_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(res.svect_f64), FP64_LOW_63_BITS));
            res.svect_f64 =
                svreinterpret_f64(svorr_u64_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(res.svect_f64), signTmp.svect_u64));
            break;
        case 0x8:
            res.svect_f64 = svabs_f64_x(svptrue_pat_b64(SV_VL4), res.svect_f64);
            break;
        case 0xc:
            res.svect_f64 =
                svreinterpret_f64(svand_n_u64_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(res.svect_f64), FP64_LOW_63_BITS));
            res.svect_f64 = svreinterpret_f64(
                svorr_n_u64_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(res.svect_f64), IEEE_BINARY64_SIGN_BIT));
            break;
        default:
            break;
    }
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_range_ps_sve(__m256 src, __mmask8 k, __m256 a, __m256 b, int imm8)
{
    __m256 res, tmp;
    __m256i signTmp;
    tmp = _mm256_range_opctl_ps(a, b, imm8);
    switch (imm8 & 0xc) {
        case 0x0:
            signTmp.svect_u32 = svand_n_u32_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(a.svect_f32), IEEE_BINARY32_SIGN_BIT);
            tmp.svect_f32 =
                svreinterpret_f32(svand_n_u32_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(tmp.svect_f32), FP32_LOW_31_BITS));
            tmp.svect_f32 =
                svreinterpret_f32(svorr_u32_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(tmp.svect_f32), signTmp.svect_u32));
            break;
        case 0x8:
            tmp.svect_f32 = svabs_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32);
            break;
        case 0xc:
            tmp.svect_f32 =
                svreinterpret_f32(svand_n_u32_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(tmp.svect_f32), FP32_LOW_31_BITS));
            tmp.svect_f32 = svreinterpret_f32(
                svorr_n_u32_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(tmp.svect_f32), IEEE_BINARY32_SIGN_BIT));
            break;
        default:
            break;
    }
    res.svect_f32 = svsel_f32(_mm256_mask8_to_pred_b32(k), tmp.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_range_pd_sve(__m256d src, __mmask8 k, __m256d a, __m256d b, int imm8)
{
    __m256d res, tmp;
    __m256i signTmp;
    tmp = _mm256_range_opctl_pd(a, b, imm8);
    switch (imm8 & 0xc) {
        case 0x0:
            signTmp.svect_u64 = svand_n_u64_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(a.svect_f64), IEEE_BINARY64_SIGN_BIT);
            tmp.svect_f64 =
                svreinterpret_f64(svand_n_u64_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(tmp.svect_f64), FP64_LOW_63_BITS));
            tmp.svect_f64 =
                svreinterpret_f64(svorr_u64_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(tmp.svect_f64), signTmp.svect_u64));
            break;
        case 0x8:
            tmp.svect_f64 = svabs_f64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f64);
            break;
        case 0xc:
            tmp.svect_f64 =
                svreinterpret_f64(svand_n_u64_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(tmp.svect_f64), FP64_LOW_63_BITS));
            tmp.svect_f64 = svreinterpret_f64(
                svorr_n_u64_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(tmp.svect_f64), IEEE_BINARY64_SIGN_BIT));
            break;
        default:
            break;
    }
    res.svect_f64 = svsel_f64(_mm256_mask8_to_pred_b64(k), tmp.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_range_ps_sve(__mmask8 k, __m256 a, __m256 b, int imm8)
{
    __m256 res, tmp;
    __m256i signTmp;
    tmp = _mm256_range_opctl_ps(a, b, imm8);
    switch (imm8 & 0xc) {
        case 0x0:
            signTmp.svect_u32 = svand_n_u32_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(a.svect_f32), IEEE_BINARY32_SIGN_BIT);
            tmp.svect_f32 =
                svreinterpret_f32(svand_n_u32_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(tmp.svect_f32), FP32_LOW_31_BITS));
            tmp.svect_f32 =
                svreinterpret_f32(svorr_u32_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(tmp.svect_f32), signTmp.svect_u32));
            break;
        case 0x8:
            tmp.svect_f32 = svabs_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32);
            break;
        case 0xc:
            tmp.svect_f32 =
                svreinterpret_f32(svand_n_u32_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(tmp.svect_f32), FP32_LOW_31_BITS));
            tmp.svect_f32 = svreinterpret_f32(
                svorr_n_u32_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(tmp.svect_f32), IEEE_BINARY32_SIGN_BIT));
            break;
        default:
            break;
    }
    res.svect_f32 = svdup_n_f32_m(tmp.svect_f32, _mm256_mask8_to_pred_b32(~k), 0);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_range_pd_sve(__mmask8 k, __m256d a, __m256d b, int imm8)
{
    __m256d res, tmp;
    __m256i signTmp;
    tmp = _mm256_range_opctl_pd(a, b, imm8);
    switch (imm8 & 0xc) {
        case 0x0:
            signTmp.svect_u64 = svand_n_u64_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(a.svect_f64), IEEE_BINARY64_SIGN_BIT);
            tmp.svect_f64 =
                svreinterpret_f64(svand_n_u64_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(tmp.svect_f64), FP64_LOW_63_BITS));
            tmp.svect_f64 =
                svreinterpret_f64(svorr_u64_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(tmp.svect_f64), signTmp.svect_u64));
            break;
        case 0x8:
            tmp.svect_f64 = svabs_f64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f64);
            break;
        case 0xc:
            tmp.svect_f64 =
                svreinterpret_f64(svand_n_u64_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(tmp.svect_f64), FP64_LOW_63_BITS));
            tmp.svect_f64 = svreinterpret_f64(
                svorr_n_u64_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(tmp.svect_f64), IEEE_BINARY64_SIGN_BIT));
            break;
        default:
            break;
    }
    res.svect_f64 = svdup_n_f64_m(tmp.svect_f64, _mm256_mask8_to_pred_b64(~k), 0);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_rcp14_ps_sve(__m256 src, __mmask8 k, __m256 a)
{
    __m256 res;
    res.svect_f32 = svrecpe_f32(a.svect_f32);
    res.svect_f32 = svmul_f32_x(svptrue_pat_b32(SV_VL8), res.svect_f32, svrecps_f32(a.svect_f32, res.svect_f32));
    res.svect_f32 = svmul_f32_x(svptrue_pat_b32(SV_VL8), res.svect_f32, svrecps_f32(a.svect_f32, res.svect_f32));
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_rcp14_pd_sve(__m256d src, __mmask8 k, __m256d a)
{
    __m256d res;
    res.svect_f64 = svrecpe_f64(a.svect_f64);
    res.svect_f64 = svmul_f64_x(svptrue_pat_b64(SV_VL4), res.svect_f64, svrecps_f64(a.svect_f64, res.svect_f64));
    res.svect_f64 = svmul_f64_x(svptrue_pat_b64(SV_VL4), res.svect_f64, svrecps_f64(a.svect_f64, res.svect_f64));
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_rcp14_ps_sve(__mmask8 k, __m256 a)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(~k);
    res.svect_f32 = svrecpe_f32(a.svect_f32);
    res.svect_f32 = svmul_f32_z(svptrue_pat_b32(SV_VL8), res.svect_f32, svrecps_f32(a.svect_f32, res.svect_f32));
    res.svect_f32 = svmul_f32_z(svptrue_pat_b32(SV_VL8), res.svect_f32, svrecps_f32(a.svect_f32, res.svect_f32));
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, 0);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_rcp14_pd_sve(__mmask8 k, __m256d a)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res.svect_f64 = svrecpe_f64(a.svect_f64);
    res.svect_f64 = svmul_f64_x(svptrue_pat_b64(SV_VL4), res.svect_f64, svrecps_f64(a.svect_f64, res.svect_f64));
    res.svect_f64 = svmul_f64_x(svptrue_pat_b64(SV_VL4), res.svect_f64, svrecps_f64(a.svect_f64, res.svect_f64));
    res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, 0);
    return res;
}

FUNC_HIDDEN __m256h _mm256_rcp_ph_sve(__m256h a)
{
    __m256h res;
    res.svect_f16 = svdiv_f16_x(svptrue_pat_b16(SV_VL16), svdup_n_f16(1.0), a.svect_f16);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_rcp_ph_sve(__m256h src, __mmask16 k, __m256h a)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svdiv_f16_m(pg, svdup_n_f16_m(src.svect_f16, pg, 1.0), a.svect_f16);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_rcp_ph_sve(__mmask16 k, __m256h a)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svdiv_f16_z(pg, svdup_n_f16(1.0), a.svect_f16);
    return res;
}

FUNC_HIDDEN _Float16 _mm256_reduce_add_ph_sve(__m256h a)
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

FUNC_HIDDEN _Float16 _mm256_reduce_max_ph_sve(__m256h a)
{
    _Float16 res;
    __m256h tmp;
    tmp.vect_f128h[0] = a.vect_f128h[1];
    tmp = _mm256_max_ph(a, tmp);
    res = _mm_reduce_max_ph(tmp.vect_f128h[0]);
    return res;
}

FUNC_HIDDEN _Float16 _mm256_reduce_min_ph_sve(__m256h a)
{
    _Float16 res;
    __m256h tmp;
    tmp.vect_f128h[0] = a.vect_f128h[1];
    tmp = _mm256_min_ph(a, tmp);
    res = _mm_reduce_min_ph(tmp.vect_f128h[0]);
    return res;
}

FUNC_HIDDEN _Float16 _mm256_reduce_mul_ph_sve(__m256h a)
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

FUNC_HIDDEN __m256 _mm256_round_ps_sve(__m256 a, int rounding)
{
    __m256 res;
    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC):
        case _MM_FROUND_TO_NEAREST_INT:
            res.svect_f32 = svrintn_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
            break;
        case (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC):
        case _MM_FROUND_TO_NEG_INF:
            res.svect_f32 = svrintm_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
            break;
        case (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC):
        case _MM_FROUND_TO_POS_INF:
            res.svect_f32 = svrintp_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
            break;
        case (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC):
        case _MM_FROUND_TO_ZERO:
            res.svect_f32 = svrintz_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
            break;
        default:
            res.svect_f32 = svrinti_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
            break;
    }
    return res;
}

FUNC_HIDDEN __m256d _mm256_round_pd_sve(__m256d a, int rounding)
{
    __m256d res;
    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC):
        case (_MM_FROUND_TO_NEAREST_INT):
            res.svect_f64 = svrintn_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
            break;
        case (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC):
        case (_MM_FROUND_TO_NEG_INF):
            res.svect_f64 = svrintm_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
            break;
        case (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC):
        case (_MM_FROUND_TO_POS_INF):
            res.svect_f64 = svrintp_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
            break;
        case (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC):
        case (_MM_FROUND_TO_ZERO):
            res.svect_f64 = svrintz_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
            break;
        default:
            res.svect_f64 = svrinti_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64);
            break;
    }
    return res;
}

FUNC_HIDDEN __m256 _mm256_scalef_ps_sve(__m256 a, __m256 b)
{
    __m256 res;
    __m256i tmp;
    b = _mm256_round_ps_sve(b, _MM_FROUND_TO_NEG_INF);
    tmp.svect_s32 = svcvt_s32_x(svptrue_pat_b32(SV_VL8), b.svect_f32);
    res.svect_f32 = svscale_x(svptrue_pat_b32(SV_VL8), a.svect_f32, tmp.svect_s32);
    for (int i = 0; i < SVE_DATA_CHANNEL_EIGHTH; i++) {
        res.svect_f32[i] = scalef_adjust_ps(a.svect_f32[i], b.svect_f32[i], res.svect_f32[i]);
    }
    return res;
}

FUNC_HIDDEN __m256d _mm256_scalef_pd_sve(__m256d a, __m256d b)
{
    __m256d res;
    __m256i tmp;
    b = _mm256_round_pd_sve(b, _MM_FROUND_TO_NEG_INF);
    tmp.svect_s64 = svcvt_s64_x(svptrue_pat_b64(SV_VL4), b.svect_f64);
    res.svect_f64 = svscale_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64, tmp.svect_s64);
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        res.svect_f64[i] = scalef_adjust_pd(a.svect_f64[i], b.svect_f64[i], res.svect_f64[i]);
    }
    return res;
}

FUNC_HIDDEN __m256h _mm256_scalef_ph_sve(__m256h a, __m256h b)
{
    __m256h res;
    __m256i tmp;
    b.svect_f16 = _sve_round_ph(svptrue_pat_b16(SV_VL16), b.svect_f16, _MM_FROUND_TO_NEG_INF);
    tmp.svect_s16 = svcvt_s16_x(svptrue_pat_b16(SV_VL16), b.svect_f16);
    res.svect_f16 = svscale_x(svptrue_pat_b16(SV_VL16), a.svect_f16, tmp.svect_s16);
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        res.float16x16_ptr[i] = scalef_adjust_ph(a.float16x16_ptr[i], b.float16x16_ptr[i], res.float16x16_ptr[i]);
    }
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_scalef_ps_sve(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    res = _mm256_scalef_ps_sve(a, b);
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_scalef_pd_sve(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    res = _mm256_scalef_pd_sve(a, b);
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_scalef_ph_sve(__m256h src, __mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    res = _mm256_scalef_ph(a, b);
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, src.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_reduce_ps_sve(__m256 a, int imm8)
{
    __m256 res, tmp;
    int32_t m = (imm8 & 0xf0) >> 0x4;
    int rounding = imm8 & 0x7;
    tmp.svect_f32 = svscale_x(svptrue_pat_b32(SV_VL8), a.svect_f32, m);
    tmp = _mm256_round_ps(tmp, rounding);
    res.svect_f32 = svscale_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32, -m);
    uint32_t val = 0x7f800000;
    spred pg =
        svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(a.svect_f32), FP32_LOW_31_BITS), val);
    spred pg1 =
        svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(res.svect_f32), FP32_LOW_31_BITS), val);

    uint32_t recVal = set_fpcr_rm(rounding);
    res.svect_f32 = svsub_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32, res.svect_f32);
    reset_fpcr_rm(recVal);
    spred pg2 =
        svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(res.svect_f32), FP32_LOW_31_BITS), val);
    if (rounding != _MM_FROUND_TO_NEG_INF) {
        pg = svorr_b_z(svptrue_pat_b32(SV_VL8), pg, pg2);
        res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, 0.0);
    } else {
        pg1 = svand_b_z(svptrue_pat_b32(SV_VL8), pg, pg1);
        pg = svorr_b_z(svptrue_pat_b32(SV_VL8), pg, pg2);
        res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, -0.0);
        res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg1, 0.0);
    }
    return res;
}

FUNC_HIDDEN __m256d _mm256_reduce_pd_sve(__m256d a, int imm8)
{
    __m256d res, tmp;
    int64_t m = (imm8 & 0xf0) >> 0x4;
    int32_t rounding = imm8 & 0x7;
    tmp.svect_f64 = svscale_x(svptrue_pat_b64(SV_VL4), a.svect_f64, m);
    tmp = _mm256_round_pd(tmp, rounding);
    res.svect_f64 = svscale_x(svptrue_pat_b64(SV_VL4), tmp.svect_f64, -m);
    uint64_t val = 0x7ff0000000000000;
    spred pg =
        svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(a.svect_f64), FP64_LOW_63_BITS), val);
    spred pg1 =
        svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(res.svect_f64), FP64_LOW_63_BITS), val);
    uint32_t recVal = set_fpcr_rm(rounding);
    res.svect_f64 = svsub_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64, res.svect_f64);
    reset_fpcr_rm(recVal);
    spred pg2 =
        svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(res.svect_f64), FP64_LOW_63_BITS), val);
    if (rounding != _MM_FROUND_TO_NEG_INF) {
        pg = svorr_b_z(svptrue_pat_b64(SV_VL4), pg, pg2);
        res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, 0.0);
    } else {
        pg1 = svand_b_z(svptrue_pat_b64(SV_VL4), pg, pg1);
        pg = svorr_b_z(svptrue_pat_b64(SV_VL4), pg, pg2);
        res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, -0.0);
        res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg1, 0.0);
    }
    return res;
}

FUNC_HIDDEN __m256h _mm256_reduce_ph_sve(__m256h a, int imm8)
{
    __m256h res, tmp;
    int32_t m = (imm8 & 0xf0) >> 0x4;
    int32_t rounding = imm8 & 0x7;
    tmp.svect_f16 = svscale_x(svptrue_pat_b16(SV_VL16), a.svect_f16, m);
    tmp.svect_f16 = _sve_round_ph(svptrue_pat_b16(SV_VL16), tmp.svect_f16, rounding);
    res.svect_f16 = svscale_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16, -m);
    uint16_t val = 0x7c00;
    spred pg = svcmpeq_n_u16(svptrue_pat_b16(SV_VL16),
        svand_x(svptrue_pat_b16(SV_VL16), svreinterpret_u16(a.svect_f16), FP16_LOW_15_BITS), val);
    spred pg1 = svcmpeq_n_u16(svptrue_pat_b16(SV_VL16),
        svand_x(svptrue_pat_b16(SV_VL16), svreinterpret_u16(res.svect_f16), FP16_LOW_15_BITS), val);
    uint32_t recVal = set_fpcr_rm(rounding);
    res.svect_f16 = svsub_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16, res.svect_f16);
    reset_fpcr_rm(recVal);
    spred pg2 = svcmpeq_n_u16(svptrue_pat_b16(SV_VL16),
        svand_x(svptrue_pat_b16(SV_VL16), svreinterpret_u16(res.svect_f16), FP16_LOW_15_BITS), val);
    if (rounding != _MM_FROUND_TO_NEG_INF) {
        pg = svorr_b_z(svptrue_pat_b16(SV_VL16), pg, pg2);
        res.svect_f16 = svdup_n_f16_m(res.svect_f16, pg, 0.0);
    } else {
        pg1 = svand_b_z(svptrue_pat_b16(SV_VL16), pg, pg1);
        pg = svorr_b_z(svptrue_pat_b16(SV_VL16), pg, pg2);
        res.svect_f16 = svdup_n_f16_m(res.svect_f16, pg, -0.0);
        res.svect_f16 = svdup_n_f16_m(res.svect_f16, pg1, 0.0);
    }
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_reduce_ps_sve(__m256 src, __mmask8 k, __m256 a, int imm8)
{
    __m256 res, tmp;
    int32_t m = (imm8 & 0xf0) >> 0x4;
    int rounding = imm8 & 0x7;
    tmp.svect_f32 = svscale_x(svptrue_pat_b32(SV_VL8), a.svect_f32, m);
    tmp = _mm256_round_ps_sve(tmp, rounding);
    res.svect_f32 = svscale_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32, -m);
    uint32_t val = 0x7f800000;
    spred pg =
        svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(a.svect_f32), FP32_LOW_31_BITS), val);
    spred pg1 =
        svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(res.svect_f32), FP32_LOW_31_BITS), val);

    uint32_t recVal = set_fpcr_rm(rounding);
    res.svect_f32 = svsub_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32, res.svect_f32);
    reset_fpcr_rm(recVal);
    spred pg2 =
        svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(res.svect_f32), FP32_LOW_31_BITS), val);
    if (rounding != _MM_FROUND_TO_NEG_INF) {
        pg = svorr_b_z(svptrue_pat_b32(SV_VL8), pg, pg2);
        res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, 0.0);
    } else {
        pg1 = svand_b_z(svptrue_pat_b32(SV_VL8), pg, pg1);
        pg = svorr_b_z(svptrue_pat_b32(SV_VL8), pg, pg2);
        res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, -0.0);
        res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg1, 0.0);
    }
    pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_reduce_pd_sve(__m256d src, __mmask8 k, __m256d a, int imm8)
{
    __m256d res, tmp;
    int64_t m = (imm8 & 0xf0) >> 0x4;
    int32_t rounding = imm8 & 0x7;
    tmp.svect_f64 = svscale_x(svptrue_pat_b64(SV_VL4), a.svect_f64, m);
    switch (rounding) {
        case _MM_FROUND_TO_NEAREST_INT:
            tmp.svect_f64 = svrintn_f64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f64);
            break;
        case _MM_FROUND_TO_NEG_INF:
            tmp.svect_f64 = svrintm_f64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f64);
            break;
        case _MM_FROUND_TO_POS_INF:
            tmp.svect_f64 = svrintp_f64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f64);
            break;
        case _MM_FROUND_TO_ZERO:
            tmp.svect_f64 = svrintz_f64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f64);
            break;
        default:
            tmp.svect_f64 = svrinti_f64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f64);
            break;
    }
    res.svect_f64 = svscale_x(svptrue_pat_b64(SV_VL4), tmp.svect_f64, -m);
    uint64_t val = 0x7ff0000000000000;
    spred pg =
        svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(a.svect_f64), FP64_LOW_63_BITS), val);
    spred pg1 =
        svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(res.svect_f64), FP64_LOW_63_BITS), val);
    uint32_t recVal = set_fpcr_rm(rounding);
    res.svect_f64 = svsub_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64, res.svect_f64);
    reset_fpcr_rm(recVal);
    spred pg2 =
        svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(res.svect_f64), FP64_LOW_63_BITS), val);
    if (rounding != _MM_FROUND_TO_NEG_INF) {
        pg = svorr_b_z(svptrue_pat_b64(SV_VL4), pg, pg2);
        res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, 0.0);
    } else {
        pg1 = svand_b_z(svptrue_pat_b64(SV_VL4), pg, pg1);
        pg = svorr_b_z(svptrue_pat_b64(SV_VL4), pg, pg2);
        res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, -0.0);
        res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg1, 0.0);
    }
    pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_reduce_ph_sve(__m256h src, __mmask16 k, __m256h a, int imm8)
{
    __m256h res, tmp;
    int32_t m = (imm8 & 0xf0) >> 0x4;
    int32_t rounding = imm8 & 0x7;
    tmp.svect_f16 = svscale_x(svptrue_pat_b16(SV_VL16), a.svect_f16, m);
    switch (rounding) {
        case _MM_FROUND_TO_NEAREST_INT:
            tmp.svect_f16 = svrintn_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
            break;
        case _MM_FROUND_TO_NEG_INF:
            tmp.svect_f16 = svrintm_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
            break;
        case _MM_FROUND_TO_POS_INF:
            tmp.svect_f16 = svrintp_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
            break;
        case _MM_FROUND_TO_ZERO:
            tmp.svect_f16 = svrintz_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
            break;
        default:
            tmp.svect_f16 = svrinti_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16);
            break;
    }
    res.svect_f16 = svscale_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16, -m);
    uint16_t val = 0x7c00;
    spred pg = svcmpeq_n_u16(svptrue_pat_b16(SV_VL16),
        svand_x(svptrue_pat_b16(SV_VL16), svreinterpret_u16(a.svect_f16), FP16_LOW_15_BITS), val);
    spred pg1 = svcmpeq_n_u16(svptrue_pat_b16(SV_VL16),
        svand_x(svptrue_pat_b16(SV_VL16), svreinterpret_u16(res.svect_f16), FP16_LOW_15_BITS), val);
    uint32_t recVal = set_fpcr_rm(rounding);
    res.svect_f16 = svsub_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16, res.svect_f16);
    reset_fpcr_rm(recVal);
    spred pg2 = svcmpeq_n_u16(svptrue_pat_b16(SV_VL16),
        svand_x(svptrue_pat_b16(SV_VL16), svreinterpret_u16(res.svect_f16), FP16_LOW_15_BITS), val);
    if (rounding != _MM_FROUND_TO_NEG_INF) {
        pg = svorr_b_z(svptrue_pat_b16(SV_VL16), pg, pg2);
        res.svect_f16 = svdup_n_f16_m(res.svect_f16, pg, 0.0);
    } else {
        pg1 = svand_b_z(svptrue_pat_b16(SV_VL16), pg, pg1);
        pg = svorr_b_z(svptrue_pat_b16(SV_VL16), pg, pg2);
        res.svect_f16 = svdup_n_f16_m(res.svect_f16, pg, -0.0);
        res.svect_f16 = svdup_n_f16_m(res.svect_f16, pg1, 0.0);
    }
    pg1 = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svsel_f16(pg1, res.svect_f16, src.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_reduce_ps_sve(__mmask8 k, __m256 a, int imm8)
{
    __m256 res, tmp;
    int32_t m = (imm8 & 0xf0) >> 0x4;
    int rounding = imm8 & 0x7;
    tmp.svect_f32 = svscale_x(svptrue_pat_b32(SV_VL8), a.svect_f32, m);
    tmp = _mm256_round_ps(tmp, rounding);
    res.svect_f32 = svscale_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32, -m);
    uint32_t val = 0x7f800000;
    spred pg =
        svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(a.svect_f32), FP32_LOW_31_BITS), val);
    spred pg1 =
        svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(res.svect_f32), FP32_LOW_31_BITS), val);

    uint32_t recVal = set_fpcr_rm(rounding);
    res.svect_f32 = svsub_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32, res.svect_f32);
    reset_fpcr_rm(recVal);
    spred pg2 =
        svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(res.svect_f32), FP32_LOW_31_BITS), val);
    if (rounding != _MM_FROUND_TO_NEG_INF) {
        pg = svorr_b_z(svptrue_pat_b32(SV_VL8), pg, pg2);
        res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, 0.0);
    } else {
        pg1 = svand_b_z(svptrue_pat_b32(SV_VL8), pg, pg1);
        pg = svorr_b_z(svptrue_pat_b32(SV_VL8), pg, pg2);
        res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, -0.0);
        res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg1, 0.0);
    }
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, _mm256_mask8_to_pred_b32(~k), 0);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_reduce_pd_sve(__mmask8 k, __m256d a, int imm8)
{
    __m256d res, tmp;
    int64_t m = (imm8 & 0xf0) >> 0x4;
    int32_t rounding = imm8 & 0x7;
    tmp.svect_f64 = svscale_x(svptrue_pat_b64(SV_VL4), a.svect_f64, m);
    tmp = _mm256_round_pd_sve(tmp, rounding);
    res.svect_f64 = svscale_x(svptrue_pat_b64(SV_VL4), tmp.svect_f64, -m);
    uint64_t val = 0x7ff0000000000000;
    spred pg =
        svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(a.svect_f64), FP64_LOW_63_BITS), val);
    spred pg1 =
        svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(res.svect_f64), FP64_LOW_63_BITS), val);
    uint32_t recVal = set_fpcr_rm(rounding);
    res.svect_f64 = svsub_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64, res.svect_f64);
    reset_fpcr_rm(recVal);
    spred pg2 =
        svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(res.svect_f64), FP64_LOW_63_BITS), val);
    if (rounding != _MM_FROUND_TO_NEG_INF) {
        pg = svorr_b_z(svptrue_pat_b64(SV_VL4), pg, pg2);
        res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, 0.0);
    } else {
        pg1 = svand_b_z(svptrue_pat_b64(SV_VL4), pg, pg1);
        pg = svorr_b_z(svptrue_pat_b64(SV_VL4), pg, pg2);
        res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, -0.0);
        res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg1, 0.0);
    }
    res.svect_f64 = svdup_n_f64_m(res.svect_f64, _mm256_mask8_to_pred_b64(~k), 0);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_reduce_ph_sve(__mmask16 k, __m256h a, int imm8)
{
    __m256h res, tmp;
    int32_t m = (imm8 & 0xf0) >> 0x4;
    int32_t rounding = imm8 & 0x7;
    tmp.svect_f16 = svscale_x(svptrue_pat_b16(SV_VL16), a.svect_f16, m);
    tmp.svect_f16 = _sve_round_ph(svptrue_pat_b16(SV_VL16), tmp.svect_f16, rounding);
    res.svect_f16 = svscale_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16, -m);
    uint16_t val = 0x7c00;
    spred pg = svcmpeq_n_u16(svptrue_pat_b16(SV_VL16),
        svand_x(svptrue_pat_b16(SV_VL16), svreinterpret_u16(a.svect_f16), FP16_LOW_15_BITS), val);
    spred pg1 = svcmpeq_n_u16(svptrue_pat_b16(SV_VL16),
        svand_x(svptrue_pat_b16(SV_VL16), svreinterpret_u16(res.svect_f16), FP16_LOW_15_BITS), val);
    uint32_t recVal = set_fpcr_rm(rounding);
    res.svect_f16 = svsub_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16, res.svect_f16);
    reset_fpcr_rm(recVal);
    spred pg2 = svcmpeq_n_u16(svptrue_pat_b16(SV_VL16),
        svand_x(svptrue_pat_b16(SV_VL16), svreinterpret_u16(res.svect_f16), FP16_LOW_15_BITS), val);
    if (rounding != _MM_FROUND_TO_NEG_INF) {
        pg = svorr_b_z(svptrue_pat_b16(SV_VL16), pg, pg2);
        res.svect_f16 = svdup_n_f16_m(res.svect_f16, pg, 0.0);
    } else {
        pg1 = svand_b_z(svptrue_pat_b16(SV_VL16), pg, pg1);
        pg = svorr_b_z(svptrue_pat_b16(SV_VL16), pg, pg2);
        res.svect_f16 = svdup_n_f16_m(res.svect_f16, pg, -0.0);
        res.svect_f16 = svdup_n_f16_m(res.svect_f16, pg1, 0.0);
    }
    res.svect_f16 = svdup_n_f16_m(res.svect_f16, _mm256_mask16_to_pred_b16(~k), 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_rol_epi32_sve(__m256i a, const int imm8)
{
    __m256i res;
    int l_shift = imm8 & 0x1f;
    int r_shift = 0x20 - l_shift;
    res.svect_u32 = svorr_u32_z(svptrue_pat_b32(SV_VL8), svlsl_n_u32_z(svptrue_pat_b32(SV_VL8), a.svect_u32, l_shift),
        svlsr_n_u32_z(svptrue_pat_b32(SV_VL8), a.svect_u32, r_shift));
    return res;
}

FUNC_HIDDEN __m256i _mm256_rol_epi64_sve(__m256i a, const int imm8)
{
    __m256i res;
    int l_shift = imm8 & 0x3f;
    int r_shift = 0X40 - l_shift;
    res.svect_u64 = svorr_u64_z(svptrue_pat_b64(SV_VL4), svlsl_n_u64_z(svptrue_pat_b64(SV_VL4), a.svect_u64, l_shift),
        svlsr_n_u64_z(svptrue_pat_b64(SV_VL4), a.svect_u64, r_shift));
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_rol_epi32_sve(__m256i src, __mmask8 k, __m256i a, const int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    int l_shift = imm8 & 0x1f;
    int r_shift = 0x20 - l_shift;
    res.svect_u32 = svorr_u32_z(pg, svlsl_n_u32_z(pg, a.svect_u32, l_shift), svlsr_n_u32_z(pg, a.svect_u32, r_shift));
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_rol_epi64_sve(__m256i src, __mmask8 k, __m256i a, const int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    int l_shift = imm8 & 0x3f;
    int r_shift = 0x40 - l_shift;
    res.svect_u64 = svorr_u64_z(pg, svlsl_n_u64_z(pg, a.svect_u64, l_shift), svlsr_n_u64_z(pg, a.svect_u64, r_shift));
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_rol_epi32_sve(__mmask8 k, __m256i a, const int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    int l_shift = imm8 & 0x1f;
    int r_shift = 0x20 - l_shift;
    res.svect_u32 = svorr_u32_z(pg, svlsl_n_u32_z(pg, a.svect_u32, l_shift), svlsr_n_u32_z(pg, a.svect_u32, r_shift));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_rol_epi64_sve(__mmask8 k, __m256i a, const int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    int l_shift = imm8 & 0x3f;
    int r_shift = 0x40 - l_shift;
    res.svect_u64 = svorr_u64_z(pg, svlsl_n_u64_z(pg, a.svect_u64, l_shift), svlsr_n_u64_z(pg, a.svect_u64, r_shift));
    return res;
}

FUNC_HIDDEN __m256i _mm256_rolv_epi32_sve(__m256i a, __m256i b)
{
    __m256i res, l_shift, r_shift;
    l_shift.svect_u32 = svand_n_u32_m(svptrue_pat_b32(SV_VL8), b.svect_u32, 0x1f);
    r_shift.svect_u32 = svsub_u32_m(svptrue_pat_b32(SV_VL8), svdup_u32(0x20), l_shift.svect_u32);
    res.svect_u32 = svorr_u32_m(svptrue_pat_b32(SV_VL8), svlsl_u32_z(svptrue_pat_b32(SV_VL8), a.svect_u32, l_shift.svect_u32),
        svlsr_u32_m(svptrue_pat_b32(SV_VL8), a.svect_u32, r_shift.svect_u32));
    return res;
}

FUNC_HIDDEN __m256i _mm256_rolv_epi64_sve(__m256i a, __m256i b)
{
    __m256i res, l_shift, r_shift;
    l_shift.svect_u64 = svand_n_u64_m(svptrue_pat_b64(SV_VL4), b.svect_u64, 0x3f);
    r_shift.svect_u64 = svsub_u64_m(svptrue_pat_b64(SV_VL4), svdup_u64(0x40), l_shift.svect_u64);
    res.svect_u64 = svorr_u64_m(svptrue_pat_b64(SV_VL4), svlsl_u64_z(svptrue_pat_b32(SV_VL8), a.svect_u64, l_shift.svect_u64),
        svlsr_u64_m(svptrue_pat_b64(SV_VL4), a.svect_u64, r_shift.svect_u64));
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_rolv_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res, l_shift, r_shift;
    spred pg = _mm256_mask8_to_pred_b32(k);
    l_shift.svect_u32 = svand_n_u32_m(svptrue_pat_b32(SV_VL8), b.svect_u32, 0x1f);
    r_shift.svect_u32 = svsubr_n_u32_m(pg, l_shift.svect_u32, 0x20);
    res.svect_u32 =
        svorr_u32_z(pg, svlsl_u32_z(pg, a.svect_u32, l_shift.svect_u32), svlsr_u32_z(pg, a.svect_u32, r_shift.svect_u32));
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_rolv_epi64_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res, l_shift, r_shift;
    spred pg = _mm256_mask8_to_pred_b64(k);
    l_shift.svect_u64 = svand_n_u64_m(svptrue_pat_b64(SV_VL4), b.svect_u64, 0x3f);
    r_shift.svect_u64 = svsubr_n_u64_m(pg, l_shift.svect_u64, 0x40);
    res.svect_u64 =
        svorr_u64_z(pg, svlsl_u64_z(pg, a.svect_u64, l_shift.svect_u64), svlsr_u64_z(pg, a.svect_u64, r_shift.svect_u64));
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_rolv_epi32_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res, l_shift, r_shift;
    spred pg = _mm256_mask8_to_pred_b32(k);
    l_shift.svect_u32 = svand_n_u32_m(svptrue_pat_b32(SV_VL8), b.svect_u32, 0x1f);
    r_shift.svect_u32 = svsubr_n_u32_m(pg, l_shift.svect_u32, 0x20);
    res.svect_u32 =
        svorr_u32_z(pg, svlsl_u32_z(pg, a.svect_u32, l_shift.svect_u32), svlsr_u32_z(pg, a.svect_u32, r_shift.svect_u32));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_rolv_epi64_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res, l_shift, r_shift;
    spred pg = _mm256_mask8_to_pred_b64(k);
    l_shift.svect_u64 = svand_n_u64_m(svptrue_pat_b64(SV_VL4), b.svect_u64, 0x3f);
    r_shift.svect_u64 = svsubr_n_u64_m(pg, l_shift.svect_u64, 0x40);
    res.svect_u64 =
        svorr_u64_z(pg, svlsl_u64_z(pg, a.svect_u64, l_shift.svect_u64), svlsr_u64_z(pg, a.svect_u64, r_shift.svect_u64));
    return res;
}

FUNC_HIDDEN __m256i _mm256_ror_epi32_sve(__m256i a, const int imm8)
{
    __m256i res;
    int r_shift = imm8 & 0x1f;
    int l_shift = 0x20 - r_shift;
    res.svect_u32 = svorr_u32_m(svptrue_pat_b32(SV_VL8), svlsl_n_u32_z(svptrue_pat_b32(SV_VL8), a.svect_u32, l_shift),
        svlsr_n_u32_m(svptrue_pat_b32(SV_VL8), a.svect_u32, r_shift));
    return res;
}

FUNC_HIDDEN __m256i _mm256_ror_epi64_sve(__m256i a, const int imm8)
{
    __m256i res;
    int r_shift = imm8 & 0x3f;
    int l_shift = 0x40 - r_shift;
    res.svect_u64 = svorr_u64_m(svptrue_pat_b64(SV_VL4), svlsl_n_u64_z(svptrue_pat_b64(SV_VL4), a.svect_u64, l_shift),
        svlsr_n_u64_m(svptrue_pat_b64(SV_VL4), a.svect_u64, r_shift));
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_ror_epi32_sve(__m256i src, __mmask8 k, __m256i a, const int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    uint32_t r_shift = imm8 & 0x1f;
    uint32_t l_shift = 0x20 - r_shift;
    res.svect_u32 = svorr_u32_z(pg, svlsr_n_u32_z(pg, a.svect_u32, r_shift), svlsl_n_u32_z(pg, a.svect_u32, l_shift));
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_ror_epi64_sve(__m256i src, __mmask8 k, __m256i a, const int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    uint32_t r_shift = imm8 & 0x3f;
    uint32_t l_shift = 0x40 - r_shift;
    res.svect_u64 = svorr_u64_z(pg, svlsr_n_u64_z(pg, a.svect_u64, r_shift), svlsl_n_u64_z(pg, a.svect_u64, l_shift));
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_ror_epi32_sve(__mmask8 k, __m256i a, const int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    uint32_t r_shift = imm8 & 0x1f;
    uint32_t l_shift = 0x20 - r_shift;
    res.svect_u32 = svorr_u32_z(pg, svlsr_n_u32_z(pg, a.svect_u32, r_shift), svlsl_n_u32_z(pg, a.svect_u32, l_shift));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_ror_epi64_sve(__mmask8 k, __m256i a, const int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    uint32_t r_shift = imm8 & 0x3f;
    uint32_t l_shift = 0x40 - r_shift;
    res.svect_u64 = svorr_u64_z(pg, svlsr_n_u64_z(pg, a.svect_u64, r_shift), svlsl_n_u64_z(pg, a.svect_u64, l_shift));
    return res;
}

FUNC_HIDDEN __m256i _mm256_rorv_epi32_sve(__m256i a, __m256i b)
{
    __m256i res, l_shift, r_shift;
    r_shift.svect_u32 = svand_n_u32_m(svptrue_pat_b32(SV_VL8), b.svect_u32, 0x1f);
    l_shift.svect_u32 = svsubr_n_u32_m(svptrue_pat_b32(SV_VL8), r_shift.svect_u32, 0x20);
    res.svect_u32 = svorr_u32_m(svptrue_pat_b32(SV_VL8), svlsl_u32_m(svptrue_pat_b32(SV_VL8), a.svect_u32, l_shift.svect_u32),
        svlsr_u32_m(svptrue_pat_b32(SV_VL8), a.svect_u32, r_shift.svect_u32));
    return res;
}

FUNC_HIDDEN __m256i _mm256_rorv_epi64_sve(__m256i a, __m256i b)
{
    __m256i res, l_shift, r_shift;
    r_shift.svect_u64 = svand_n_u64_m(svptrue_pat_b64(SV_VL4), b.svect_u64, 0x3f);
    l_shift.svect_u64 = svsubr_n_u64_m(svptrue_pat_b64(SV_VL4), r_shift.svect_u64, 0x40);
    res.svect_u64 = svorr_u64_m(svptrue_pat_b64(SV_VL4), svlsl_u64_m(svptrue_pat_b64(SV_VL4), a.svect_u64, l_shift.svect_u64),
        svlsr_u64_m(svptrue_pat_b64(SV_VL4), a.svect_u64, r_shift.svect_u64));
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_rorv_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res, l_shift, r_shift;
    spred pg = _mm256_mask8_to_pred_b32(k);
    r_shift.svect_u32 = svand_n_u32_m(svptrue_pat_b32(SV_VL8), b.svect_u32, 0x1f);
    l_shift.svect_u32 = svsubr_n_u32_m(pg, r_shift.svect_u32, 0x20);
    res.svect_u32 =
        svorr_u32_z(pg, svlsr_u32_z(pg, a.svect_u32, r_shift.svect_u32), svlsl_u32_z(pg, a.svect_u32, l_shift.svect_u32));
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_rorv_epi64_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res, l_shift, r_shift;
    spred pg = _mm256_mask8_to_pred_b64(k);
    r_shift.svect_u64 = svand_n_u64_m(svptrue_pat_b64(SV_VL4), b.svect_u64, 0x3f);
    l_shift.svect_u64 = svsubr_n_u64_m(pg, r_shift.svect_u64, 0x40);
    res.svect_u64 =
        svorr_u64_z(pg, svlsr_u64_z(pg, a.svect_u64, r_shift.svect_u64), svlsl_u64_z(pg, a.svect_u64, l_shift.svect_u64));
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_rorv_epi32_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res, l_shift, r_shift;
    spred pg = _mm256_mask8_to_pred_b32(k);
    r_shift.svect_u32 = svand_n_u32_m(svptrue_pat_b32(SV_VL8), b.svect_u32, 0x1f);
    l_shift.svect_u32 = svsubr_n_u32_m(pg, r_shift.svect_u32, 0x20);
    res.svect_u32 =
        svorr_u32_z(pg, svlsr_u32_z(pg, a.svect_u32, r_shift.svect_u32), svlsl_u32_z(pg, a.svect_u32, l_shift.svect_u32));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_rorv_epi64_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res, l_shift, r_shift;
    spred pg = _mm256_mask8_to_pred_b64(k);
    r_shift.svect_u64 = svand_n_u64_m(svptrue_pat_b64(SV_VL4), b.svect_u64, 0x3f);
    l_shift.svect_u64 = svsubr_n_u64_m(pg, r_shift.svect_u64, 0x40);
    res.svect_u64 =
        svorr_u64_z(pg, svlsr_u64_z(pg, a.svect_u64, r_shift.svect_u64), svlsl_u64_z(pg, a.svect_u64, l_shift.svect_u64));
    return res;
}

FUNC_HIDDEN __m256 _mm256_roundscale_ps_sve(__m256 a, int imm8)
{
    __m256 res, tmp;
    const int shift = 4;
    int32_t m = (imm8 & 0xf0) >> shift;
    int rounding = imm8 & 0x7;
    tmp.svect_f32 = svscale_n_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32, m);
    tmp = _mm256_round_ps_sve(tmp, rounding);
    res.svect_f32 = svscale_n_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32, -m);
    spred pg = svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(res.svect_f32), FP32_LOW_31_BITS),
        IEEE_BINARY32_POS_INF);
    res.svect_f32 = svsel_f32(pg, a.svect_f32, res.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_roundscale_pd_sve(__m256d a, int imm8)
{
    __m256d res, tmp;
    int64_t m = (imm8 & 0xf0) >> 0x4;
    int rounding = imm8 & 0x7;
    tmp.svect_f64 = svscale_n_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64, m);
    tmp = _mm256_round_pd_sve(tmp, rounding);
    res.svect_f64 = svscale_n_f64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f64, -m);
    spred pg = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(res.svect_f64), FP64_LOW_63_BITS),
        FP64_EXP_MASK);
    res.svect_f64 = svsel_f64(pg, a.svect_f64, res.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_roundscale_ph_sve(__m256h a, int imm8)
{
    __m256h res, tmp;
    int16_t m = (imm8 & 0xf0) >> 0x4;
    int rounding = imm8 & 0x7;
    tmp.svect_f16 = svscale_n_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16, m);
    tmp.svect_f16 = _sve_round_ph(svptrue_pat_b16(SV_VL16), tmp.svect_f16, rounding);
    res.svect_f16 = svscale_n_f16_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16, -m);
    spred pg = svcmpeq_n_u16(svptrue_pat_b16(SV_VL16),
        svand_x(svptrue_pat_b16(SV_VL16), svreinterpret_u16(res.svect_f16), FP16_LOW_15_BITS), FP16_POS_INF);
    res.svect_f16 = svsel_f16(pg, a.svect_f16, res.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_roundscale_ps_sve(__m256 src, __mmask8 k, __m256 a, int imm8)
{
    __m256 res, tmp;
    int m = (imm8 & 0xf0) >> 0x4;
    int rounding = imm8 & 0x7;
    tmp.svect_f32 = svscale_x(svptrue_pat_b32(SV_VL8), a.svect_f32, m);
    switch (rounding) {
        case _MM_FROUND_TO_NEAREST_INT:
            tmp.svect_f32 = svrintn_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32);
            break;
        case _MM_FROUND_TO_NEG_INF:
            tmp.svect_f32 = svrintm_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32);
            break;
        case _MM_FROUND_TO_POS_INF:
            tmp.svect_f32 = svrintp_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32);
            break;
        case _MM_FROUND_TO_ZERO:
            tmp.svect_f32 = svrintz_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32);
            break;
        default:
            tmp.svect_f32 = svrinti_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32);
            break;
    }
    res.svect_f32 = svscale_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32, -m);
    uint32_t val = 0x7f800000;
    spred pg =
        svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(res.svect_f32), FP32_LOW_31_BITS), val);
    res.svect_f32 = svsel_f32(pg, a.svect_f32, res.svect_f32);
    res.svect_f32 = svsel_f32(_mm256_mask8_to_pred_b32(k), res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_roundscale_pd_sve(__m256d src, __mmask8 k, __m256d a, int imm8)
{
    __m256d res, tmp;
    uint64_t val = 0x7ff0000000000000;
    int64_t m = (imm8 & 0xf0) >> 0x4;
    int rounding = imm8 & 0x7;
    tmp.svect_f64 = svscale_x(svptrue_pat_b64(SV_VL4), a.svect_f64, m);
    switch (rounding) {
        case _MM_FROUND_TO_NEAREST_INT:
            tmp.svect_f64 = svrintn_f64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f64);
            break;
        case _MM_FROUND_TO_NEG_INF:
            tmp.svect_f64 = svrintm_f64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f64);
            break;
        case _MM_FROUND_TO_POS_INF:
            tmp.svect_f64 = svrintp_f64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f64);
            break;
        case _MM_FROUND_TO_ZERO:
            tmp.svect_f64 = svrintz_f64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f64);
            break;
        default:
            tmp.svect_f64 = svrinti_f64_x(svptrue_pat_b64(SV_VL4), tmp.svect_f64);
            break;
    }
    res.svect_f64 = svscale_x(svptrue_pat_b64(SV_VL4), tmp.svect_f64, -m);
    spred pg =
        svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(res.svect_f64), FP64_LOW_63_BITS), val);
    res.svect_f64 = svsel_f64(pg, a.svect_f64, res.svect_f64);
    pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_roundscale_ph_sve(__m256h src, __mmask16 k, __m256h a, int imm8)
{
    __m256h res;
    res = _mm256_roundscale_ph(a, imm8);
    res.svect_f16 = svsel_f16(_mm256_mask16_to_pred_b16(k), res.svect_f16, src.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_roundscale_ps_sve(__mmask8 k, __m256 a, int imm8)
{
    __m256 res, tmp;
    const int shift = 4;
    int32_t m = (imm8 & 0xf0) >> shift;
    int rounding = imm8 & 0x7;
    tmp.svect_f32 = svscale_n_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32, m);
    tmp = _mm256_round_ps(tmp, rounding);
    res.svect_f32 = svscale_n_f32_x(svptrue_pat_b32(SV_VL8), tmp.svect_f32, -m);
    spred pg = svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_x(svptrue_pat_b32(SV_VL8), svreinterpret_u32(res.svect_f32), FP32_LOW_31_BITS),
        IEEE_BINARY32_POS_INF);
    res.svect_f32 = svsel_f32(pg, a.svect_f32, res.svect_f32);
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, _mm256_mask8_to_pred_b32(~k), 0);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_roundscale_pd_sve(__mmask8 k, __m256d a, int imm8)
{
    __m256d res, tmp;
    uint64_t val = 0x7ff0000000000000;
    int64_t m = (imm8 & 0xf0) >> 0x4;
    int rounding = imm8 & 0x7;
    tmp.svect_f64 = svscale_x(svptrue_pat_b64(SV_VL4), a.svect_f64, m);
    tmp = _mm256_round_pd(tmp, rounding);
    res.svect_f64 = svscale_x(svptrue_pat_b64(SV_VL4), tmp.svect_f64, -m);
    spred pg =
        svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_x(svptrue_pat_b64(SV_VL4), svreinterpret_u64(res.svect_f64), FP64_LOW_63_BITS), val);
    res.svect_f64 = svsel_f64(pg, a.svect_f64, res.svect_f64);
    res.svect_f64 = svdup_n_f64_m(res.svect_f64, _mm256_mask8_to_pred_b64(~k), 0);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_roundscale_ph_sve(__mmask16 k, __m256h a, int imm8)
{
    __m256h res, tmp;
    int16_t m = (imm8 & 0xf0) >> 0x4;
    int rounding = imm8 & 0x7;
    tmp.svect_f16 = svscale_x(svptrue_pat_b16(SV_VL16), a.svect_f16, m);
    tmp.svect_f16 = _sve_round_ph(svptrue_pat_b16(SV_VL16), tmp.svect_f16, rounding);
    res.svect_f16 = svscale_x(svptrue_pat_b16(SV_VL16), tmp.svect_f16, -m);
    spred pg = svcmpeq_n_u16(svptrue_pat_b16(SV_VL16),
        svand_x(svptrue_pat_b16(SV_VL16), svreinterpret_u16(res.svect_f16), FP16_LOW_15_BITS), FP16_POS_INF);
    res.svect_f16 = svsel_f16(pg, a.svect_f16, res.svect_f16);
    res.svect_f16 = svdup_n_f16_m(res.svect_f16, _mm256_mask16_to_pred_b16(~k), 0);
    return res;
}

FUNC_HIDDEN __m256h _mm256_rsqrt_ph_sve(__m256h a)
{
    __m256h res;
    res.svect_f16 =
        svdiv_f16_x(svptrue_pat_b16(SV_VL16), svdup_n_f16(1.0), svsqrt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16));
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_rsqrt_ph_sve(__m256h src, __mmask16 k, __m256h a)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 =
        svdiv_f16_m(pg, svdup_n_f16_m(src.svect_f16, pg, 1.0), svsqrt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16));
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_rsqrt_ph_sve(__mmask16 k, __m256h a)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svdiv_f16_z(pg, svdup_n_f16(1.0), svsqrt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16));
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_rsqrt14_ps_sve(__m256 src, __mmask8 k, __m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_rsqrt14_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_rsqrt14_ps(a.vect_f128[1]);
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_rsqrt14_pd_sve(__m256d src, __mmask8 k, __m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_rsqrt14_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_rsqrt14_pd(a.vect_f128[1]);
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_rsqrt14_ps_sve(__mmask8 k, __m256 a)
{
    __m256 res;
    res.vect_f128[0] = _mm_rsqrt14_ps(a.vect_f128[0]);
    res.vect_f128[1] = _mm_rsqrt14_ps(a.vect_f128[1]);
    spred pg = _mm256_mask8_to_pred_b32(~k);
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, 0);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_rsqrt14_pd_sve(__mmask8 k, __m256d a)
{
    __m256d res;
    res.vect_f128[0] = _mm_rsqrt14_pd(a.vect_f128[0]);
    res.vect_f128[1] = _mm_rsqrt14_pd(a.vect_f128[1]);
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_sad_epu8_sve(__m256i a, __m256i b)
{
    __m256i res;
    __m256i cvt1, cvt2, tmp;
    const uint16_t shift = 8;
    spred p1 = svptrue_pat_b16(SV_VL16);
    spred p2 = svnot_z(svptrue_pat_b8(SV_VL32), p1);
    cvt1.svect_u16 = svreinterpret_u16_u8(svabd_u8_z(p1, a.svect_u8, b.svect_u8));
    cvt2.svect_u16 = svreinterpret_u16_u8(svabd_u8_z(p2, a.svect_u8, b.svect_u8));
    tmp.svect_u16 = svadd_u16_z(p1, cvt1.svect_u16, svlsr_n_u16_z(p1, cvt2.svect_u16, shift));
    res.svect_u64 = svdot_n_u64(svdup_u64(0), tmp.svect_u16, 1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_sign_epi8_sve(__m256i a, __m256i b)
{
    __m256i res;
    spred pgCmpgt = svcmpgt_n_s8(svptrue_pat_b8(SV_VL32), b.svect_s8, 0);
    spred pgCmplt = svcmplt_n_s8(svptrue_pat_b8(SV_VL32), b.svect_s8, 0);
    res.svect_s8 = svadd_s8_m(pgCmpgt, svneg_s8_z(pgCmplt, a.svect_s8), a.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_sign_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    spred pgCmpgt = svcmpgt_n_s16(svptrue_pat_b16(SV_VL16), b.svect_s16, 0);
    spred pgCmplt = svcmplt_n_s16(svptrue_pat_b16(SV_VL16), b.svect_s16, 0);
    res.svect_s16 = svadd_s16_m(pgCmpgt, svneg_s16_z(pgCmplt, a.svect_s16), a.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_sign_epi32_sve(__m256i a, __m256i b)
{
    __m256i res;
    spred pgCmpgt = svcmpgt_n_s32(svptrue_pat_b32(SV_VL8), b.svect_s32, 0);
    spred pgCmplt = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), b.svect_s32, 0);
    res.svect_s32 = svadd_s32_m(pgCmpgt, svneg_s32_z(pgCmplt, a.svect_s32), a.svect_s32);
    return res;
}

FUNC_HIDDEN __m256 _mm256_floor_ps_sve(__m256 a)
{
    __m256 res;
    res.svect_f32 = svrintm_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_floor_pd_sve(__m256d a)
{
    __m256d res;
    res.svect_f64 = svrintm_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_dp_ps_sve(__m256 a, __m256 b, const int imm8)
{
    __m256 res, tmp;
    int32_t maskTmp[8] = {0x10, 0x20, 0x40, 0x80, 0x10, 0x20, 0x40, 0x80};
    int32_t maskIdx[8] = {0x01, 0x02, 0x04, 0x08, 0x01, 0x02, 0x04, 0x08};
    spred pg = svcmpgt_n_s32(svptrue_pat_b32(SV_VL8), svand_n_s32_z(svptrue_pat_b32(SV_VL8), svld1_s32(svptrue_pat_b32(SV_VL8), maskTmp), imm8), 0);
    tmp.svect_f32 = svmul_f32_z(pg, a.svect_f32, b.svect_f32);

    spredt pt;
    pt.mask = 0xffff0000;
    float32_t hiVal = svaddv_f32(pt.pg, tmp.svect_f32);
    pt.mask = 0x0000ffff;
    float32_t loVal = svaddv_f32(pt.pg, tmp.svect_f32);

    tmp.svect_f32 = svdup_n_f32_m(svdup_n_f32(hiVal), pt.pg, loVal);
    pg = svcmpgt_n_s32(svptrue_pat_b32(SV_VL8), svand_n_s32_z(svptrue_pat_b32(SV_VL8), svld1_s32(svptrue_pat_b32(SV_VL8), maskIdx), imm8), 0);
    res.svect_f32 = svsel_f32(pg, tmp.svect_f32, svdup_n_f32(0.0f));
    return res;
}

FUNC_HIDDEN __m256i _mm256_madd_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    uint32_t shift = 0x10;
    svint32_t evenA = svexth_z(svptrue_pat_b32(SV_VL8), a.svect_s32);
    svint32_t evenB = svexth_z(svptrue_pat_b32(SV_VL8), b.svect_s32);
    svint32_t mulEven = svmul_s32_m(svptrue_pat_b32(SV_VL8), evenA, evenB);
    svint32_t oddA = svasr_n_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32, shift);
    svint32_t oddB = svasr_n_s32_z(svptrue_pat_b32(SV_VL8), b.svect_s32, shift);
    svint32_t mulOdd = svmul_s32_m(svptrue_pat_b32(SV_VL8), oddA, oddB);
    res.svect_s32 = svadd_s32_z(svptrue_pat_b32(SV_VL8), mulEven, mulOdd);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maddubs_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    uint32_t shift = 0x8;
    svint16_t evenA = svreinterpret_s16_u16(svbic_u16_z(svptrue_pat_b16(SV_VL16), a.svect_u16, svdup_n_u16(0xff00)));
    svint16_t evenB = svextb_z(svptrue_pat_b16(SV_VL16), b.svect_s16);
    svint16_t mul_even = svmul_s16_m(svptrue_pat_b16(SV_VL16), evenA, evenB);
    svint16_t oddA = svreinterpret_s16_u16(svlsr_n_u16_z(svptrue_pat_b16(SV_VL16), a.svect_u16, shift));
    svint16_t oddB = svasr_n_s16_z(svptrue_pat_b16(SV_VL16), b.svect_s16, shift);
    svint16_t mul_odd = svmul_s16_m(svptrue_pat_b16(SV_VL16), oddA, oddB);
    res.svect_s16 = svqadd_s16(mul_even, mul_odd);
    return res;
}

FUNC_HIDDEN __m256i _mm256_hadd_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    uint16_t mask[16] = {0x0, 0x1, 0x2, 0x3, 0x8, 0x9, 0xa, 0xb, 0x4, 0x5, 0x6, 0x7, 0xc, 0xd, 0xe, 0xf};
    res.svect_s16 = svadd_z(svptrue_pat_b16(SV_VL16), svuzp1_s16(a.svect_s16, b.svect_s16), svuzp2_s16(a.svect_s16, b.svect_s16));
    res.svect_s16 = svtbl_s16(res.svect_s16, svld1_u16(svptrue_pat_b16(SV_VL16), mask));
    return res;
}

FUNC_HIDDEN __m256i _mm256_hadd_epi32_sve(__m256i a, __m256i b)
{
    __m256i res;
    uint32_t mask[8] = {0x0, 0x1, 0x4, 0x5, 0x2, 0x3, 0x6, 0x7};
    res.svect_s32 = svadd_z(svptrue_pat_b32(SV_VL8), svuzp1_s32(a.svect_s32, b.svect_s32), svuzp2_s32(a.svect_s32, b.svect_s32));
    res.svect_s32 = svtbl_s32(res.svect_s32, svld1_u32(svptrue_pat_b32(SV_VL8), mask));
    return res;
}

/* src1 +inf, src2 -inf or src1 -inf, src2 +inf, x86 -nan, arm nan */
FUNC_HIDDEN __m256 _mm256_hadd_ps_sve(__m256 a, __m256 b)
{
    __m256 res;
    uint32_t mask[8] = {0x0, 0x1, 0x4, 0x5, 0x2, 0x3, 0x6, 0x7};
    res.svect_f32 = svadd_z(svptrue_pat_b32(SV_VL8), svuzp1_f32(a.svect_f32, b.svect_f32), svuzp2_f32(a.svect_f32, b.svect_f32));
    res.svect_f32 = svtbl_f32(res.svect_f32, svld1_u32(svptrue_pat_b32(SV_VL8), mask));
    return res;
}

/* src1 +inf, src2 -inf or src1 -inf, src2 +inf, x86 -nan, arm nan */
FUNC_HIDDEN __m256d _mm256_hadd_pd_sve(__m256d a, __m256d b)
{
    __m256d res;
    res.svect_f64 = svadd_z(svptrue_pat_b64(SV_VL4), svtrn1_f64(a.svect_f64, b.svect_f64), svtrn2_f64(a.svect_f64, b.svect_f64));
    return res;
}

FUNC_HIDDEN __m256i _mm256_hadds_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    uint16_t mask[16] = {0x0, 0x1, 0x2, 0x3, 0x8, 0x9, 0xa, 0xb, 0x4, 0x5, 0x6, 0x7, 0xc, 0xd, 0xe, 0xf};
    res.svect_s16 = svqadd_s16(svuzp1_s16(a.svect_s16, b.svect_s16), svuzp2_s16(a.svect_s16, b.svect_s16));
    res.svect_s16 = svtbl_s16(res.svect_s16, svld1_u16(svptrue_pat_b16(SV_VL16), mask));
    return res;
}

FUNC_HIDDEN __m256i _mm256_hsub_epi32_sve(__m256i a, __m256i b)
{
    __m256i res;
    uint32_t mask[8] = {0x0, 0x1, 0x4, 0x5, 0x2, 0x3, 0x6, 0x7};
    res.svect_s32 = svsub_z(svptrue_pat_b32(SV_VL8), svuzp1_s32(a.svect_s32, b.svect_s32), svuzp2_s32(a.svect_s32, b.svect_s32));
    res.svect_s32 = svtbl_s32(res.svect_s32, svld1_u32(svptrue_pat_b32(SV_VL8), mask));
    return res;
}

FUNC_HIDDEN __m256 _mm256_hsub_ps_sve(__m256 a, __m256 b)
{
    __m256 res;
    uint32_t mask[8] = {0x0, 0x1, 0x4, 0x5, 0x2, 0x3, 0x6, 0x7};
    res.svect_f32 = svsub_z(svptrue_pat_b32(SV_VL8), svuzp1_f32(a.svect_f32, b.svect_f32), svuzp2_f32(a.svect_f32, b.svect_f32));
    res.svect_f32 = svtbl_f32(res.svect_f32, svld1_u32(svptrue_pat_b32(SV_VL8), mask));
    return res;
}

FUNC_HIDDEN __m256d _mm256_hsub_pd_sve(__m256d a, __m256d b)
{
    __m256d res;
    res.svect_f64 = svsub_z(svptrue_pat_b64(SV_VL4), svtrn1_f64(a.svect_f64, b.svect_f64), svtrn2_f64(a.svect_f64, b.svect_f64));
    return res;
}

FUNC_HIDDEN __m256i _mm256_hsub_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    uint16_t mask[16] = {0x0, 0x1, 0x2, 0x3, 0x8, 0x9, 0xa, 0xb, 0x4, 0x5, 0x6, 0x7, 0xc, 0xd, 0xe, 0xf};
    res.svect_s16 = svsub_z(svptrue_pat_b16(SV_VL16), svuzp1_s16(a.svect_s16, b.svect_s16), svuzp2_s16(a.svect_s16, b.svect_s16));
    res.svect_s16 = svtbl_s16(res.svect_s16, svld1_u16(svptrue_pat_b16(SV_VL16), mask));
    return res;
}

FUNC_HIDDEN __m256i _mm256_hsubs_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    uint16_t mask[16] = {0x0, 0x1, 0x2, 0x3, 0x8, 0x9, 0xa, 0xb, 0x4, 0x5, 0x6, 0x7, 0xc, 0xd, 0xe, 0xf};
    res.svect_s16 = svqsub_s16(svuzp1_s16(a.svect_s16, b.svect_s16), svuzp2_s16(a.svect_s16, b.svect_s16));
    res.svect_s16 = svtbl_s16(res.svect_s16, svld1_u16(svptrue_pat_b16(SV_VL16), mask));
    return res;
}

FUNC_HIDDEN void _mm256_i32scatter_epi32_sve(void *base_addr, __m256i vindex, __m256i a, const int scale)
{
    svec64 loIdx = svmul_n_s64_z(svptrue_pat_b64(SV_VL4), svunpklo_s64(vindex.svect_s32), (int64_t)scale);
    svec64 hiIdx = svmul_n_s64_z(svptrue_pat_b64(SV_VL4), svunpkhi_s64(vindex.svect_s32), (int64_t)scale);
    svec64 loA = svunpklo_s64(a.svect_s32);
    svec64 hiA = svunpkhi_s64(a.svect_s32);
    svst1w_scatter_s64offset_s64(svptrue_pat_b64(SV_VL4), (int32_t *)base_addr, loIdx, loA);
    svst1w_scatter_s64offset_s64(svptrue_pat_b64(SV_VL4), (int32_t *)base_addr, hiIdx, hiA);
}

FUNC_HIDDEN void _mm256_i32scatter_epi64_sve(void *base_addr, __m128i vindex, __m256i a, const int scale)
{
    __m256i tmpIdx;
    tmpIdx.vect_i128[0] = vindex;
    svec64 idx = svmul_n_s64_z(svptrue_pat_b64(SV_VL4), svunpklo_s64(tmpIdx.svect_s32), (int64_t)scale);
    svst1_scatter_s64offset_s64(svptrue_pat_b64(SV_VL4), (int64_t *)base_addr, idx, a.svect_s64);
}

FUNC_HIDDEN void _mm256_i32scatter_ps_sve(void *base_addr, __m256i vindex, __m256 a, const int scale)
{
    svec64 loIdx = svmul_n_s64_z(svptrue_pat_b64(SV_VL4), svunpklo_s64(vindex.svect_s32), (int64_t)scale);
    svec64 hiIdx = svmul_n_s64_z(svptrue_pat_b64(SV_VL4), svunpkhi_s64(vindex.svect_s32), (int64_t)scale);
    svec64 loA = svunpklo_s64(svreinterpret_s32_f32(a.svect_f32));
    svec64 hiA = svunpkhi_s64(svreinterpret_s32_f32(a.svect_f32));
    svst1w_scatter_s64offset_s64(svptrue_pat_b64(SV_VL4), (int32_t *)base_addr, loIdx, loA);
    svst1w_scatter_s64offset_s64(svptrue_pat_b64(SV_VL4), (int32_t *)base_addr, hiIdx, hiA);
}

FUNC_HIDDEN void _mm256_i32scatter_pd_sve(void *base_addr, __m128i vindex, __m256d a, const int scale)
{
    __m256i tmpIdx;
    tmpIdx.vect_i128[0] = vindex;
    svec64 idx = svmul_n_s64_z(svptrue_pat_b64(SV_VL4), svunpklo_s64(tmpIdx.svect_s32), (int64_t)scale);
    svst1_scatter_s64offset_f64(svptrue_pat_b64(SV_VL4), (double *)base_addr, idx, a.svect_f64);
}

FUNC_HIDDEN void _mm256_i64scatter_epi32_sve(void *base_addr, __m256i vindex, __m128i a, const int scale)
{
    __m256i tmpA;
    tmpA.vect_i128[0] = a;
    svec64 idx = svmul_n_s64_z(svptrue_pat_b64(SV_VL4), vindex.svect_s64, (int64_t)scale);
    svst1w_scatter_s64offset_s64(svptrue_pat_b64(SV_VL4), (int32_t *)base_addr, idx, svunpklo_s64(tmpA.svect_s32));
}

FUNC_HIDDEN void _mm256_i64scatter_epi64_sve(void *base_addr, __m256i vindex, __m256i a, const int scale)
{
    svec64 idx = svmul_n_s64_z(svptrue_pat_b64(SV_VL4), vindex.svect_s64, (int64_t)scale);
    svst1_scatter_s64offset_s64(svptrue_pat_b64(SV_VL4), (int64_t *)base_addr, idx, a.svect_s64);
}

FUNC_HIDDEN void _mm256_i64scatter_ps_sve(void *base_addr, __m256i vindex, __m128 a, const int scale)
{
    __m256 tmpA;
    tmpA.vect_f128[0] = a;
    svec64 idx = svmul_n_s64_z(svptrue_pat_b64(SV_VL4), vindex.svect_s64, (int64_t)scale);
    svst1w_scatter_s64offset_s64(svptrue_pat_b64(SV_VL4), (int32_t *)base_addr, idx,
        svunpklo_s64(svreinterpret_s32_f32(tmpA.svect_f32)));
}

FUNC_HIDDEN void _mm256_i64scatter_pd_sve(void *base_addr, __m256i vindex, __m256d a, const int scale)
{
    svec64 idx = svmul_n_s64_z(svptrue_pat_b64(SV_VL4), vindex.svect_s64, (int64_t)scale);
    svst1_scatter_s64offset_f64(svptrue_pat_b64(SV_VL4), (double *)base_addr, idx, a.svect_f64);
}

FUNC_HIDDEN void _mm256_mask_i32scatter_epi32_sve(void *base_addr, __mmask8 k, __m256i vindex, __m256i a,
    const int scale)
{
    const int shift = 4;
    spred loPred = _mm256_mask8_to_pred_b64(k);
    spred hiPred = _mm256_mask8_to_pred_b64(k >> shift);
    svec64 loIdx = svmul_n_s64_z(svptrue_pat_b64(SV_VL4), svunpklo_s64(vindex.svect_s32), (int64_t)scale);
    svec64 hiIdx = svmul_n_s64_z(svptrue_pat_b64(SV_VL4), svunpkhi_s64(vindex.svect_s32), (int64_t)scale);
    svec64 loA = svunpklo_s64(a.svect_s32);
    svec64 hiA = svunpkhi_s64(a.svect_s32);
    svst1w_scatter_s64offset_s64(loPred, (int32_t *)base_addr, loIdx, loA);
    svst1w_scatter_s64offset_s64(hiPred, (int32_t *)base_addr, hiIdx, hiA);
}

FUNC_HIDDEN void _mm256_mask_i32scatter_epi64_sve(void *base_addr, __mmask8 k, __m128i vindex, __m256i a,
    const int scale)
{
    __m256i tmpIdx;
    tmpIdx.vect_i128[0] = vindex;
    spred pg = _mm256_mask8_to_pred_b64(k);
    svec64 idx = svmul_n_s64_z(pg, svunpklo_s64(tmpIdx.svect_s32), (int64_t)scale);
    svst1_scatter_s64offset_s64(pg, (int64_t *)base_addr, idx, a.svect_s64);
}

FUNC_HIDDEN void _mm256_mask_i32scatter_ps_sve(void *base_addr, __mmask8 k, __m256i vindex, __m256 a, const int scale)
{
    const int shift = 4;
    spred loPred = _mm256_mask8_to_pred_b64(k);
    spred hiPred = _mm256_mask8_to_pred_b64(k >> shift);
    svec64 loIdx = svmul_n_s64_z(svptrue_pat_b64(SV_VL4), svunpklo_s64(vindex.svect_s32), (int64_t)scale);
    svec64 hiIdx = svmul_n_s64_z(svptrue_pat_b64(SV_VL4), svunpkhi_s64(vindex.svect_s32), (int64_t)scale);
    svec64 loA = svunpklo_s64(svreinterpret_s32_f32(a.svect_f32));
    svec64 hiA = svunpkhi_s64(svreinterpret_s32_f32(a.svect_f32));
    svst1w_scatter_s64offset_s64(loPred, (int32_t *)base_addr, loIdx, loA);
    svst1w_scatter_s64offset_s64(hiPred, (int32_t *)base_addr, hiIdx, hiA);
}

FUNC_HIDDEN void _mm256_mask_i32scatter_pd_sve(void *base_addr, __mmask8 k, __m128i vindex, __m256d a, const int scale)
{
    __m256i tmpIdx;
    tmpIdx.vect_i128[0] = vindex;
    spred pg = _mm256_mask8_to_pred_b64(k);
    svec64 idx = svmul_n_s64_z(pg, svunpklo_s64(tmpIdx.svect_s32), (int64_t)scale);
    svst1_scatter_s64offset_f64(pg, (double *)base_addr, idx, a.svect_f64);
}

FUNC_HIDDEN void _mm256_mask_i64scatter_epi32_sve(void *base_addr, __mmask8 k, __m256i vindex, __m128i a,
    const int scale)
{
    __m256i tmpA;
    tmpA.vect_i128[0] = a;
    spred pg = _mm256_mask8_to_pred_b64(k);
    svec64 idx = svmul_n_s64_z(pg, vindex.svect_s64, (int64_t)scale);
    svst1w_scatter_s64offset_s64(pg, (int32_t *)base_addr, idx, svunpklo_s64(tmpA.svect_s32));
}

FUNC_HIDDEN void _mm256_mask_i64scatter_epi64_sve(void *base_addr, __mmask8 k, __m256i vindex, __m256i a,
    const int scale)
{
    spred pg = _mm256_mask8_to_pred_b64(k);
    svec64 idx = svmul_n_s64_z(pg, vindex.svect_s64, (int64_t)scale);
    svst1_scatter_s64offset_s64(pg, (int64_t *)base_addr, idx, a.svect_s64);
}

FUNC_HIDDEN void _mm256_mask_i64scatter_ps_sve(void *base_addr, __mmask8 k, __m256i vindex, __m128 a, const int scale)
{
    __m256 tmpA;
    tmpA.vect_f128[0] = a;
    spred pg = _mm256_mask8_to_pred_b64(k);
    svec64 idx = svmul_n_s64_z(pg, vindex.svect_s64, (int64_t)scale);
    svst1w_scatter_s64offset_s64(pg, (int32_t *)base_addr, idx, svunpklo_s64(svreinterpret_s32_f32(tmpA.svect_f32)));
}

FUNC_HIDDEN void _mm256_mask_i64scatter_pd_sve(void *base_addr, __mmask8 k, __m256i vindex, __m256d a, const int scale)
{
    spred pg = _mm256_mask8_to_pred_b64(k);
    svec64 idx = svmul_n_s64_z(pg, vindex.svect_s64, (int64_t)scale);
    svst1_scatter_s64offset_s64(pg, (int64_t *)base_addr, idx, svreinterpret_s64_f64(a.svect_f64));
}

FUNC_HIDDEN const FuncListMM256Ternarylogic g_FunListMM256Ternarylogic[256] = {
    {0x0, _mm256_ternarylogic_func0}, {0x1, _mm256_ternarylogic_func1}, {0x2, _mm256_ternarylogic_func2},
    {0x3, _mm256_ternarylogic_func3}, {0x4, _mm256_ternarylogic_func4}, {0x5, _mm256_ternarylogic_func5},
    {0x6, _mm256_ternarylogic_func6}, {0x7, _mm256_ternarylogic_func7}, {0x8, _mm256_ternarylogic_func8},
    {0x9, _mm256_ternarylogic_func9}, {0xa, _mm256_ternarylogic_func10}, {0xb, _mm256_ternarylogic_func11},
    {0xc, _mm256_ternarylogic_func12}, {0xd, _mm256_ternarylogic_func13}, {0xe, _mm256_ternarylogic_func14},
    {0xf, _mm256_ternarylogic_func15}, {0x10, _mm256_ternarylogic_func16}, {0x11, _mm256_ternarylogic_func17},
    {0x12, _mm256_ternarylogic_func18}, {0x13, _mm256_ternarylogic_func19}, {0x14, _mm256_ternarylogic_func20},
    {0x15, _mm256_ternarylogic_func21}, {0x16, _mm256_ternarylogic_func22}, {0x17, _mm256_ternarylogic_func23},
    {0x18, _mm256_ternarylogic_func24}, {0x19, _mm256_ternarylogic_func25}, {0x1a, _mm256_ternarylogic_func26},
    {0x1b, _mm256_ternarylogic_func27}, {0x1c, _mm256_ternarylogic_func28}, {0x1d, _mm256_ternarylogic_func29},
    {0x1e, _mm256_ternarylogic_func30}, {0x1f, _mm256_ternarylogic_func31}, {0x20, _mm256_ternarylogic_func32},
    {0x21, _mm256_ternarylogic_func33}, {0x22, _mm256_ternarylogic_func34}, {0x23, _mm256_ternarylogic_func35},
    {0x24, _mm256_ternarylogic_func36}, {0x25, _mm256_ternarylogic_func37}, {0x26, _mm256_ternarylogic_func38},
    {0x27, _mm256_ternarylogic_func39}, {0x28, _mm256_ternarylogic_func40}, {0x29, _mm256_ternarylogic_func41},
    {0x2a, _mm256_ternarylogic_func42}, {0x2b, _mm256_ternarylogic_func43}, {0x2c, _mm256_ternarylogic_func44},
    {0x2d, _mm256_ternarylogic_func45}, {0x2e, _mm256_ternarylogic_func46}, {0x2f, _mm256_ternarylogic_func47},
    {0x30, _mm256_ternarylogic_func48}, {0x31, _mm256_ternarylogic_func49}, {0x32, _mm256_ternarylogic_func50},
    {0x33, _mm256_ternarylogic_func51}, {0x34, _mm256_ternarylogic_func52}, {0x35, _mm256_ternarylogic_func53},
    {0x36, _mm256_ternarylogic_func54}, {0x37, _mm256_ternarylogic_func55}, {0x38, _mm256_ternarylogic_func56},
    {0x39, _mm256_ternarylogic_func57}, {0x3a, _mm256_ternarylogic_func58}, {0x3b, _mm256_ternarylogic_func59},
    {0x3c, _mm256_ternarylogic_func60}, {0x3d, _mm256_ternarylogic_func61}, {0x3e, _mm256_ternarylogic_func62},
    {0x3f, _mm256_ternarylogic_func63}, {0x40, _mm256_ternarylogic_func64}, {0x41, _mm256_ternarylogic_func65},
    {0x42, _mm256_ternarylogic_func66}, {0x43, _mm256_ternarylogic_func67}, {0x44, _mm256_ternarylogic_func68},
    {0x45, _mm256_ternarylogic_func69}, {0x46, _mm256_ternarylogic_func70}, {0x47, _mm256_ternarylogic_func71},
    {0x48, _mm256_ternarylogic_func72}, {0x49, _mm256_ternarylogic_func73}, {0x4a, _mm256_ternarylogic_func74},
    {0x4b, _mm256_ternarylogic_func75}, {0x4c, _mm256_ternarylogic_func76}, {0x4d, _mm256_ternarylogic_func77},
    {0x4e, _mm256_ternarylogic_func78}, {0x4f, _mm256_ternarylogic_func79}, {0x50, _mm256_ternarylogic_func80},
    {0x51, _mm256_ternarylogic_func81}, {0x52, _mm256_ternarylogic_func82}, {0x53, _mm256_ternarylogic_func83},
    {0x54, _mm256_ternarylogic_func84}, {0x55, _mm256_ternarylogic_func85}, {0x56, _mm256_ternarylogic_func86},
    {0x57, _mm256_ternarylogic_func87}, {0x58, _mm256_ternarylogic_func88}, {0x59, _mm256_ternarylogic_func89},
    {0x5a, _mm256_ternarylogic_func90}, {0x5b, _mm256_ternarylogic_func91}, {0x5c, _mm256_ternarylogic_func92},
    {0x5d, _mm256_ternarylogic_func93}, {0x5e, _mm256_ternarylogic_func94}, {0x5f, _mm256_ternarylogic_func95},
    {0x60, _mm256_ternarylogic_func96}, {0x61, _mm256_ternarylogic_func97}, {0x62, _mm256_ternarylogic_func98},
    {0x63, _mm256_ternarylogic_func99}, {0x64, _mm256_ternarylogic_func100}, {0x65, _mm256_ternarylogic_func101},
    {0x66, _mm256_ternarylogic_func102}, {0x67, _mm256_ternarylogic_func103}, {0x68, _mm256_ternarylogic_func104},
    {0x69, _mm256_ternarylogic_func105}, {0x6a, _mm256_ternarylogic_func106}, {0x6b, _mm256_ternarylogic_func107},
    {0x6c, _mm256_ternarylogic_func108}, {0x6d, _mm256_ternarylogic_func109}, {0x6e, _mm256_ternarylogic_func110},
    {0x6f, _mm256_ternarylogic_func111}, {0x70, _mm256_ternarylogic_func112}, {0x71, _mm256_ternarylogic_func113},
    {0x72, _mm256_ternarylogic_func114}, {0x73, _mm256_ternarylogic_func115}, {0x74, _mm256_ternarylogic_func116},
    {0x75, _mm256_ternarylogic_func117}, {0x76, _mm256_ternarylogic_func118}, {0x77, _mm256_ternarylogic_func119},
    {0x78, _mm256_ternarylogic_func120}, {0x79, _mm256_ternarylogic_func121}, {0x7a, _mm256_ternarylogic_func122},
    {0x7b, _mm256_ternarylogic_func123}, {0x7c, _mm256_ternarylogic_func124}, {0x7d, _mm256_ternarylogic_func125},
    {0x7e, _mm256_ternarylogic_func126}, {0x7f, _mm256_ternarylogic_func127}, {0x80, _mm256_ternarylogic_func128},
    {0x81, _mm256_ternarylogic_func129}, {0x82, _mm256_ternarylogic_func130}, {0x83, _mm256_ternarylogic_func131},
    {0x84, _mm256_ternarylogic_func132}, {0x85, _mm256_ternarylogic_func133}, {0x86, _mm256_ternarylogic_func134},
    {0x87, _mm256_ternarylogic_func135}, {0x88, _mm256_ternarylogic_func136}, {0x89, _mm256_ternarylogic_func137},
    {0x8a, _mm256_ternarylogic_func138}, {0x8b, _mm256_ternarylogic_func139}, {0x8c, _mm256_ternarylogic_func140},
    {0x8d, _mm256_ternarylogic_func141}, {0x8e, _mm256_ternarylogic_func142}, {0x8f, _mm256_ternarylogic_func143},
    {0x90, _mm256_ternarylogic_func144}, {0x91, _mm256_ternarylogic_func145}, {0x92, _mm256_ternarylogic_func146},
    {0x93, _mm256_ternarylogic_func147}, {0x94, _mm256_ternarylogic_func148}, {0x95, _mm256_ternarylogic_func149},
    {0x96, _mm256_ternarylogic_func150}, {0x97, _mm256_ternarylogic_func151}, {0x98, _mm256_ternarylogic_func152},
    {0x99, _mm256_ternarylogic_func153}, {0x9a, _mm256_ternarylogic_func154}, {0x9b, _mm256_ternarylogic_func155},
    {0x9c, _mm256_ternarylogic_func156}, {0x9d, _mm256_ternarylogic_func157}, {0x9e, _mm256_ternarylogic_func158},
    {0x9f, _mm256_ternarylogic_func159}, {0xa0, _mm256_ternarylogic_func160}, {0xa1, _mm256_ternarylogic_func161},
    {0xa2, _mm256_ternarylogic_func162}, {0xa3, _mm256_ternarylogic_func163}, {0xa4, _mm256_ternarylogic_func164},
    {0xa5, _mm256_ternarylogic_func165}, {0xa6, _mm256_ternarylogic_func166}, {0xa7, _mm256_ternarylogic_func167},
    {0xa8, _mm256_ternarylogic_func168}, {0xa9, _mm256_ternarylogic_func169}, {0xaa, _mm256_ternarylogic_func170},
    {0xab, _mm256_ternarylogic_func171}, {0xac, _mm256_ternarylogic_func172}, {0xad, _mm256_ternarylogic_func173},
    {0xae, _mm256_ternarylogic_func174}, {0xaf, _mm256_ternarylogic_func175}, {0xb0, _mm256_ternarylogic_func176},
    {0xb1, _mm256_ternarylogic_func177}, {0xb2, _mm256_ternarylogic_func178}, {0xb3, _mm256_ternarylogic_func179},
    {0xb4, _mm256_ternarylogic_func180}, {0xb5, _mm256_ternarylogic_func181}, {0xb6, _mm256_ternarylogic_func182},
    {0xb7, _mm256_ternarylogic_func183}, {0xb8, _mm256_ternarylogic_func184}, {0xb9, _mm256_ternarylogic_func185},
    {0xba, _mm256_ternarylogic_func186}, {0xbb, _mm256_ternarylogic_func187}, {0xbc, _mm256_ternarylogic_func188},
    {0xbd, _mm256_ternarylogic_func189}, {0xbe, _mm256_ternarylogic_func190}, {0xbf, _mm256_ternarylogic_func191},
    {0xc0, _mm256_ternarylogic_func192}, {0xc1, _mm256_ternarylogic_func193}, {0xc2, _mm256_ternarylogic_func194},
    {0xc3, _mm256_ternarylogic_func195}, {0xc4, _mm256_ternarylogic_func196}, {0xc5, _mm256_ternarylogic_func197},
    {0xc6, _mm256_ternarylogic_func198}, {0xc7, _mm256_ternarylogic_func199}, {0xc8, _mm256_ternarylogic_func200},
    {0xc9, _mm256_ternarylogic_func201}, {0xca, _mm256_ternarylogic_func202}, {0xcb, _mm256_ternarylogic_func203},
    {0xcc, _mm256_ternarylogic_func204}, {0xcd, _mm256_ternarylogic_func205}, {0xce, _mm256_ternarylogic_func206},
    {0xcf, _mm256_ternarylogic_func207}, {0xd0, _mm256_ternarylogic_func208}, {0xd1, _mm256_ternarylogic_func209},
    {0xd2, _mm256_ternarylogic_func210}, {0xd3, _mm256_ternarylogic_func211}, {0xd4, _mm256_ternarylogic_func212},
    {0xd5, _mm256_ternarylogic_func213}, {0xd6, _mm256_ternarylogic_func214}, {0xd7, _mm256_ternarylogic_func215},
    {0xd8, _mm256_ternarylogic_func216}, {0xd9, _mm256_ternarylogic_func217}, {0xda, _mm256_ternarylogic_func218},
    {0xdb, _mm256_ternarylogic_func219}, {0xdc, _mm256_ternarylogic_func220}, {0xdd, _mm256_ternarylogic_func221},
    {0xde, _mm256_ternarylogic_func222}, {0xdf, _mm256_ternarylogic_func223}, {0xe0, _mm256_ternarylogic_func224},
    {0xe1, _mm256_ternarylogic_func225}, {0xe2, _mm256_ternarylogic_func226}, {0xe3, _mm256_ternarylogic_func227},
    {0xe4, _mm256_ternarylogic_func228}, {0xe5, _mm256_ternarylogic_func229}, {0xe6, _mm256_ternarylogic_func230},
    {0xe7, _mm256_ternarylogic_func231}, {0xe8, _mm256_ternarylogic_func232}, {0xe9, _mm256_ternarylogic_func233},
    {0xea, _mm256_ternarylogic_func234}, {0xeb, _mm256_ternarylogic_func235}, {0xec, _mm256_ternarylogic_func236},
    {0xed, _mm256_ternarylogic_func237}, {0xee, _mm256_ternarylogic_func238}, {0xef, _mm256_ternarylogic_func239},
    {0xf0, _mm256_ternarylogic_func240}, {0xf1, _mm256_ternarylogic_func241}, {0xf2, _mm256_ternarylogic_func242},
    {0xf3, _mm256_ternarylogic_func243}, {0xf4, _mm256_ternarylogic_func244}, {0xf5, _mm256_ternarylogic_func245},
    {0xf6, _mm256_ternarylogic_func246}, {0xf7, _mm256_ternarylogic_func247}, {0xf8, _mm256_ternarylogic_func248},
    {0xf9, _mm256_ternarylogic_func249}, {0xfa, _mm256_ternarylogic_func250}, {0xfb, _mm256_ternarylogic_func251},
    {0xfc, _mm256_ternarylogic_func252}, {0xfd, _mm256_ternarylogic_func253}, {0xfe, _mm256_ternarylogic_func254},
    {0xff, _mm256_ternarylogic_func255}
};

FUNC_HIDDEN __m256i _mm256_ternarylogic_epi32_sve(__m256i a, __m256i b, __m256i c, int imm8)
{
    __m256i res;
    int index = imm8 & 0xff;
    res = g_FunListMM256Ternarylogic[index].logicFun(a, b, c);
    return res;
}

FUNC_HIDDEN __m256i _mm256_ternarylogic_epi64_sve(__m256i a, __m256i b, __m256i c, int imm8)
{
    __m256i res;
    int index = imm8 & 0xff;
    res = g_FunListMM256Ternarylogic[index].logicFun(a, b, c);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_ternarylogic_epi32_sve(__m256i a, __mmask8 k, __m256i b, __m256i c, int imm8)
{
    __m256i res;
    int index = imm8 & 0xff;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res = g_FunListMM256Ternarylogic[index].logicFun(a, b, c);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, a.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_ternarylogic_epi64_sve(__m256i a, __mmask8 k, __m256i b, __m256i c, int imm8)
{
    __m256i res;
    int index = imm8 & 0xff;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res = g_FunListMM256Ternarylogic[index].logicFun(a, b, c);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, a.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_ternarylogic_epi32_sve(__mmask8 k, __m256i a, __m256i b, __m256i c, int imm8)
{
    __m256i res;
    int index = imm8 & 0xff;
    spred pg = _mm256_mask8_to_pred_b32(~k);
    res = g_FunListMM256Ternarylogic[index].logicFun(a, b, c);
    res.svect_u32 = svdup_n_u32_m(res.svect_u32, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_ternarylogic_epi64_sve(__mmask8 k, __m256i a, __m256i b, __m256i c, int imm8)
{
    __m256i res;
    int index = imm8 & 0xff;
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res = g_FunListMM256Ternarylogic[index].logicFun(a, b, c);
    res.svect_u64 = svdup_n_u64_m(res.svect_u64, pg, 0);
    return res;
}

FUNC_HIDDEN int _mm256_testz_ps_sve(__m256 a, __m256 b)
{
    union {
        NZCVRegisterBitfield field;
        uint32_t val;
    } nz;
    int zf = 1;
    int cf = 1;
    svec32 vecA = svreinterpret_s32(a.svect_f32);
    svec32 vecB = svreinterpret_s32(b.svect_f32);
    int32_t tmp = svorv_s32(svptrue_pat_b32(SV_VL8), svand_z(svptrue_pat_b32(SV_VL8), vecA, vecB));
    if (tmp < 0) {
        zf = 0;
    }

    tmp = svorv_s32(svptrue_pat_b32(SV_VL8), svbic_z(svptrue_pat_b32(SV_VL8), vecB, vecA));
    if (tmp < 0) {
        cf = 0;
    }
    __asm__ __volatile__("mrs %0, nzcv" : "=r"(nz.val));  /* read */
    nz.field.bit29 = cf;
    nz.field.bit30 = zf;
    __asm__ __volatile__("msr nzcv, %0" :: "r"(nz.val));  /* write */
    return zf;
}

FUNC_HIDDEN int _mm256_testz_pd_sve(__m256d a, __m256d b)
{
    union {
        NZCVRegisterBitfield field;
        uint32_t val;
    } nz;
    int zf = 1;
    int cf = 1;
    svec64 vecA = svreinterpret_s64(a.svect_f64);
    svec64 vecB = svreinterpret_s64(b.svect_f64);
    int64_t tmp = svorv_s64(svptrue_pat_b64(SV_VL4), svand_z(svptrue_pat_b64(SV_VL4), vecA, vecB));
    if (tmp < 0) {
        zf = 0;
    }

    tmp = svorv_s64(svptrue_pat_b64(SV_VL4), svbic_z(svptrue_pat_b64(SV_VL4), vecB, vecA));
    if (tmp < 0) {
        cf = 0;
    }
    __asm__ __volatile__("mrs %0, nzcv" : "=r"(nz.val));  /* read */
    nz.field.bit29 = cf;
    nz.field.bit30 = zf;
    __asm__ __volatile__("msr nzcv, %0" :: "r"(nz.val));  /* write */
    return zf;
}

FUNC_HIDDEN int _mm256_testc_ps_sve(__m256 a, __m256 b)
{
    union {
        NZCVRegisterBitfield field;
        uint32_t val;
    } nz;
    int zf = 1;
    int cf = 1;
    svec32 vecA = svreinterpret_s32(a.svect_f32);
    svec32 vecB = svreinterpret_s32(b.svect_f32);
    int32_t tmp = svorv_s32(svptrue_pat_b32(SV_VL8), svand_z(svptrue_pat_b32(SV_VL8), vecA, vecB));
    if (tmp < 0) {
        zf = 0;
    }

    tmp = svorv_s32(svptrue_pat_b32(SV_VL8), svbic_z(svptrue_pat_b32(SV_VL8), vecB, vecA));
    if (tmp < 0) {
        cf = 0;
    }
    __asm__ __volatile__("mrs %0, nzcv" : "=r"(nz.val));
    nz.field.bit29 = cf;
    nz.field.bit30 = zf;
    __asm__ __volatile__("msr nzcv, %0" :: "r"(nz.val));
    return cf;
}

FUNC_HIDDEN int _mm256_testc_pd_sve(__m256d a, __m256d b)
{
    union {
        NZCVRegisterBitfield field;
        uint32_t val;
    } nz;
    int zf = 1;
    int cf = 1;
    svec64 vecA = svreinterpret_s64(a.svect_f64);
    svec64 vecB = svreinterpret_s64(b.svect_f64);
    int64_t tmp = svorv_s64(svptrue_pat_b64(SV_VL4), svand_z(svptrue_pat_b64(SV_VL4), vecA, vecB));
    if (tmp < 0) {
        zf = 0;
    }

    tmp = svorv_s64(svptrue_pat_b64(SV_VL4), svbic_z(svptrue_pat_b64(SV_VL4), vecB, vecA));
    if (tmp < 0) {
        cf = 0;
    }
    __asm__ __volatile__("mrs %0, nzcv" : "=r"(nz.val));
    nz.field.bit29 = cf;
    nz.field.bit30 = zf;
    __asm__ __volatile__("msr nzcv, %0" :: "r"(nz.val));
    return cf;
}

FUNC_HIDDEN int _mm256_testc_si256_sve(__m256i a, __m256i b)
{
    union {
        NZCVRegisterBitfield field;
        uint32_t val;
    } nz;
    int zf = 1;
    int cf = 1;

    int32_t tmp = svorv_s32(svptrue_pat_b32(SV_VL8), svand_z(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32));
    if (tmp != 0) {
        zf = 0;
    }

    tmp = svorv_s32(svptrue_pat_b32(SV_VL8), svbic_z(svptrue_pat_b32(SV_VL8), b.svect_s32, a.svect_s32));
    if (tmp != 0) {
        cf = 0;
    }
    __asm__ __volatile__("mrs %0, nzcv" : "=r"(nz.val));
    nz.field.bit29 = cf;
    nz.field.bit30 = zf;
    __asm__ __volatile__("msr nzcv, %0" :: "r"(nz.val));
    return cf;
}

FUNC_HIDDEN int _mm256_testnzc_ps_sve(__m256 a, __m256 b)
{
    union {
        NZCVRegisterBitfield field;
        uint32_t val;
    } nz;
    int zf = 1;
    int cf = 1;
    svec32 vecA = svreinterpret_s32(a.svect_f32);
    svec32 vecB = svreinterpret_s32(b.svect_f32);
    int32_t tmp = svorv_s32(svptrue_pat_b32(SV_VL8), svand_z(svptrue_pat_b32(SV_VL8), vecA, vecB));
    if (tmp < 0) {
        zf = 0;
    }

    tmp = svorv_s32(svptrue_pat_b32(SV_VL8), svbic_z(svptrue_pat_b32(SV_VL8), vecB, vecA));
    if (tmp < 0) {
        cf = 0;
    }
    __asm__ __volatile__("mrs %0, nzcv" : "=r"(nz.val));
    nz.field.bit29 = cf;
    nz.field.bit30 = zf;
    __asm__ __volatile__("msr nzcv, %0" :: "r"(nz.val));
    if (zf == 0 && cf == 0) {
        return 1;
    } else {
        return 0;
    }
}

FUNC_HIDDEN int _mm256_testnzc_pd_sve(__m256d a, __m256d b)
{
    union {
        NZCVRegisterBitfield field;
        uint32_t val;
    } nz;
    int zf = 1;
    int cf = 1;
    svec64 vecA = svreinterpret_s64(a.svect_f64);
    svec64 vecB = svreinterpret_s64(b.svect_f64);
    int64_t tmp = svorv_s64(svptrue_pat_b64(SV_VL4), svand_z(svptrue_pat_b64(SV_VL4), vecA, vecB));
    if (tmp < 0) {
        zf = 0;
    }

    tmp = svorv_s64(svptrue_pat_b64(SV_VL4), svbic_z(svptrue_pat_b64(SV_VL4), vecB, vecA));
    if (tmp < 0) {
        cf = 0;
    }
    __asm__ __volatile__("mrs %0, nzcv" : "=r"(nz.val));
    nz.field.bit29 = cf;
    nz.field.bit30 = zf;
    __asm__ __volatile__("msr nzcv, %0" :: "r"(nz.val));
    if (zf == 0 && cf == 0) {
        return 1;
    } else {
        return 0;
    }
}

FUNC_HIDDEN int _mm256_testnzc_si256_sve(__m256i a, __m256i b)
{
    union {
        NZCVRegisterBitfield field;
        uint32_t val;
    } nz;
    int zf = 1;
    int cf = 1;

    int32_t tmp = svorv_s32(svptrue_pat_b32(SV_VL8), svand_z(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32));
    if (tmp != 0) {
        zf = 0;
    }

    tmp = svorv_s32(svptrue_pat_b32(SV_VL8), svbic_z(svptrue_pat_b32(SV_VL8), b.svect_s32, a.svect_s32));
    if (tmp != 0) {
        cf = 0;
    }
    __asm__ __volatile__("mrs %0, nzcv" : "=r"(nz.val));
    nz.field.bit29 = cf;
    nz.field.bit30 = zf;
    __asm__ __volatile__("msr nzcv, %0" :: "r"(nz.val));
    if (zf == 0 && cf == 0) {
        return 1;
    } else {
        return 0;
    }
}

FUNC_HIDDEN __mmask32 _mm256_test_epi8_mask_sve(__m256i a, __m256i b)
{
    __m256i tmp;
    spredt pt;
    tmp.svect_s8 = svand_s8_z(svptrue_pat_b8(SV_VL32), a.svect_s8, b.svect_s8);
    pt.pg = svcmpne_n_s8(svptrue_pat_b8(SV_VL32), tmp.svect_s8, 0);
    return pt.mask;
}

FUNC_HIDDEN __mmask16 _mm256_test_epi16_mask_sve(__m256i a, __m256i b)
{
    __m256i tmp;
    tmp.svect_s16 = svand_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16);
    spred pg = svcmpne_n_s16(svptrue_pat_b16(SV_VL16), tmp.svect_s16, 0);
    __mmask16 res = _mm256_pred_b16_to_mask16(pg);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_test_epi32_mask_sve(__m256i a, __m256i b)
{
    __m256i tmp;
    tmp.svect_s32 = svand_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32);
    spred pg = svcmpne_n_s32(svptrue_pat_b32(SV_VL8), tmp.svect_s32, 0);
    __mmask8 res = _mm256_pred_b32_to_mask8(pg);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_test_epi64_mask_sve(__m256i a, __m256i b)
{
    __m256i tmp;
    tmp.svect_s64 = svand_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64, b.svect_s64);
    spred pg = svcmpne_n_s64(svptrue_pat_b64(SV_VL4), tmp.svect_s64, 0);
    __mmask8 res = _mm256_pred_b64_to_mask8(pg);
    return res;
}

FUNC_HIDDEN __mmask32 _mm256_testn_epi8_mask_sve(__m256i a, __m256i b)
{
    __m256i tmp;
    spredt pt;
    tmp.svect_s8 = svand_s8_z(svptrue_pat_b8(SV_VL32), a.svect_s8, b.svect_s8);
    pt.pg = svcmpeq_n_s8(svptrue_pat_b8(SV_VL32), tmp.svect_s8, 0);
    return pt.mask;
}

FUNC_HIDDEN __mmask16 _mm256_testn_epi16_mask_sve(__m256i a, __m256i b)
{
    __m256i tmp;
    tmp.svect_s16 = svand_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16);
    spred pg = svcmpeq_n_s16(svptrue_pat_b16(SV_VL16), tmp.svect_s16, 0);
    __mmask16 res = _mm256_pred_b16_to_mask16(pg);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_testn_epi32_mask_sve(__m256i a, __m256i b)
{
    __m256i tmp;
    tmp.svect_s32 = svand_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32);
    spred pg = svcmpeq_n_s32(svptrue_pat_b32(SV_VL8), tmp.svect_s32, 0);
    __mmask8 res = _mm256_pred_b32_to_mask8(pg);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_testn_epi64_mask_sve(__m256i a, __m256i b)
{
    __m256i tmp;
    tmp.svect_s64 = svand_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64, b.svect_s64);
    spred pg = svcmpeq_n_s64(svptrue_pat_b64(SV_VL4), tmp.svect_s64, 0);
    __mmask8 res = _mm256_pred_b64_to_mask8(pg);
    return res;
}

FUNC_HIDDEN __mmask32 _mm256_mask_test_epi8_mask_sve(__mmask32 k1, __m256i a, __m256i b)
{
    __m256i tmp;
    spredt pt;
    tmp.svect_s8 = svand_s8_z(svptrue_pat_b8(SV_VL32), a.svect_s8, b.svect_s8);
    pt.pg = svcmpne_n_s8(svptrue_pat_b8(SV_VL32), tmp.svect_s8, 0);
    __mmask32 res = k1 & pt.mask;
    return res;
}

FUNC_HIDDEN __mmask16 _mm256_mask_test_epi16_mask_sve(__mmask16 k1, __m256i a, __m256i b)
{
    __m256i tmp;
    tmp.svect_s16 = svand_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16);
    spred pg = svcmpne_n_s16(svptrue_pat_b16(SV_VL16), tmp.svect_s16, 0);
    __mmask16 res = _mm256_pred_b16_to_mask16(pg) & k1;
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_mask_test_epi32_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    __m256i tmp;
    tmp.svect_s32 = svand_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32);
    spred pg = svcmpne_n_s32(svptrue_pat_b32(SV_VL8), tmp.svect_s32, 0);
    __mmask8 res = _mm256_pred_b32_to_mask8(pg) & k1;
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_mask_test_epi64_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    __m256i tmp;
    tmp.svect_s64 = svand_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64, b.svect_s64);
    spred pg = svcmpne_n_s64(svptrue_pat_b64(SV_VL4), tmp.svect_s64, 0);
    __mmask8 res = _mm256_pred_b64_to_mask8(pg) & k1;
    return res;
}

FUNC_HIDDEN __mmask32 _mm256_mask_testn_epi8_mask_sve(__mmask32 k1, __m256i a, __m256i b)
{
    __m256i tmp;
    spredt pt;
    tmp.svect_s8 = svand_s8_z(svptrue_pat_b8(SV_VL32), a.svect_s8, b.svect_s8);
    pt.pg = svcmpeq_n_s8(svptrue_pat_b8(SV_VL32), tmp.svect_s8, 0);
    __mmask32 res = k1 & pt.mask;
    return res;
}

FUNC_HIDDEN __mmask16 _mm256_mask_testn_epi16_mask_sve(__mmask16 k1, __m256i a, __m256i b)
{
    __m256i tmp;
    tmp.svect_s16 = svand_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16);
    spred pg = svcmpeq_n_s16(svptrue_pat_b16(SV_VL16), tmp.svect_s16, 0);
    __mmask16 res = _mm256_pred_b16_to_mask16(pg) & k1;
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_mask_testn_epi32_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    __m256i tmp;
    tmp.svect_s32 = svand_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32);
    spred pg = svcmpeq_n_s32(svptrue_pat_b32(SV_VL8), tmp.svect_s32, 0);
    __mmask8 res = _mm256_pred_b32_to_mask8(pg) & k1;
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_mask_testn_epi64_mask_sve(__mmask8 k1, __m256i a, __m256i b)
{
    __m256i tmp;
    tmp.svect_s64 = svand_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64, b.svect_s64);
    spred pg = svcmpeq_n_s64(svptrue_pat_b64(SV_VL4), tmp.svect_s64, 0);
    __mmask8 res = _mm256_pred_b64_to_mask8(pg) & k1;
    return res;
}

FUNC_HIDDEN __m256h _mm256_set_ph_sve(_Float16 e15, _Float16 e14, _Float16 e13, _Float16 e12, _Float16 e11,
    _Float16 e10, _Float16 e9, _Float16 e8, _Float16 e7, _Float16 e6, _Float16 e5, _Float16 e4, _Float16 e3,
    _Float16 e2, _Float16 e1, _Float16 e0)
{
    return (__m256h) {
        .float16x16_ptr = { e0, e1, e2, e3, e4, e5, e6, e7, e8, e9, e10, e11, e12, e13, e14, e15 }
    };
}

FUNC_HIDDEN __m256h _mm256_setr_ph_sve(_Float16 e15, _Float16 e14, _Float16 e13, _Float16 e12, _Float16 e11,
    _Float16 e10, _Float16 e9, _Float16 e8, _Float16 e7, _Float16 e6, _Float16 e5, _Float16 e4, _Float16 e3,
    _Float16 e2, _Float16 e1, _Float16 e0)
{
    return (__m256h) {
        .float16x16_ptr = { e15, e14, e13, e12, e11, e10, e9, e8, e7, e6, e5, e4, e3, e2, e1, e0 }
    };
}

FUNC_HIDDEN __m256i _mm256_set1_epi8_sve(int8_t a)
{
    __m256i res;
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svint8_t svc = svdup_s8(a);
    svst1(pred, res.int8x32_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_set1_epi16_sve(short a)
{
    __m256i res;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svint16_t svc = svdup_s16(a);
    svst1(pred, res.int16x16_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_set1_epi32_sve(int a)
{
    __m256i res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t svc = svdup_s32(a);
    svst1(pred, res.int32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_set1_epi64x_sve(int64_t a)
{
    __m256i res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t svc = svdup_s64(a);
    svst1(pred, res.int64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256 _mm256_set1_ps_sve(float a)
{
    __m256 res;
    res.svect_f32 = svdup_f32(a);
    return res;
}

FUNC_HIDDEN __m256d _mm256_set1_pd_sve(double a)
{
    __m256d res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t svc = svdup_f64(a);
    svst1(pred, res.float64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256h _mm256_set1_pch_sve(_Float16 _Complex a)
{
    __m256h res;
    Fp16Cpx f;
    f.cpx = a;
    res.svect_f16 = svreinterpret_f16(svdup_f32(f.ft));
    return res;
}

FUNC_HIDDEN __m256h _mm256_set1_ph_sve(_Float16 a)
{
    __m256h res;
    res.svect_f16 = svdup_f16(a);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_set1_epi8_sve(__m256i src, __mmask32 k, char a)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svdup_n_s8_m(src.svect_s8, pt.pg, a);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_set1_epi16_sve(__m256i src, __mmask16 k, short a)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svdup_n_s16_m(src.svect_s16, pg, a);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_set1_epi32_sve(__m256i src, __mmask8 k, int a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svdup_n_s32_m(src.svect_s32, pg, a);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_set1_epi64_sve(__m256i src, __mmask8 k, __int64 a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svdup_n_s64_m(src.svect_s64, pg, a);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_set1_epi8_sve(__mmask32 k, char a)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svdup_s8_z(pt.pg, a);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_set1_epi16_sve(__mmask16 k, short a)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svdup_s16_z(pg, a);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_set1_epi32_sve(__mmask8 k, int a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svdup_s32_z(pg, a);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_set1_epi64_sve(__mmask8 k, __int64 a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svdup_s64_z(pg, a);
    return res;
}

FUNC_HIDDEN __m256i _mm256_setzero_si256_sve(void)
{
    __m256i res;
    res.svect_s32 = svdup_s32(0);
    return res;
}

FUNC_HIDDEN __m256 _mm256_setzero_ps_sve(void)
{
    __m256 res;
    res.svect_f32 = svdup_f32(0.0f);
    return res;
}

FUNC_HIDDEN __m256d _mm256_setzero_pd_sve(void)
{
    __m256d res;
    res.svect_f64 = svdup_f64(0.0);
    return res;
}

FUNC_HIDDEN __m256h _mm256_setzero_ph_sve(void)
{
    __m256h res;
    res.svect_f16 = svdup_f16(0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shldi_epi16_sve(__m256i a, __m256i b, int imm8)
{
    __m256i res;
    imm8 = imm8 & 0xf;
    a.svect_s16 = svlsl_n_s16_m(svptrue_pat_b16(SV_VL16), a.svect_s16, (uint16_t)imm8);
    imm8 = 0x10 - imm8;
    b.svect_u16 = svlsr_n_u16_m(svptrue_pat_b16(SV_VL16), b.svect_u16, (uint16_t)imm8);
    res.svect_s16 = svorr_s16_m(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shldi_epi32_sve(__m256i a, __m256i b, int imm8)
{
    __m256i res;
    imm8 = imm8 & 0x1f;
    a.svect_s32 = svlsl_n_s32_m(svptrue_pat_b32(SV_VL8), a.svect_s32, (uint32_t)imm8);
    imm8 = 0x20 - imm8;
    b.svect_u32 = svlsr_n_u32_m(svptrue_pat_b32(SV_VL8), b.svect_u32, (uint32_t)imm8);
    res.svect_s32 = svorr_s32_m(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shldi_epi64_sve(__m256i a, __m256i b, int imm8)
{
    __m256i res;
    imm8 = imm8 & 0x3f;
    a.svect_s64 = svlsl_n_s64_m(svptrue_pat_b64(SV_VL4), a.svect_s64, (uint64_t)imm8);
    imm8 = 0x40 - imm8;
    b.svect_u64 = svlsr_n_u64_m(svptrue_pat_b64(SV_VL4), b.svect_u64, (uint64_t)imm8);
    res.svect_s64 = svorr_s64_m(svptrue_pat_b64(SV_VL4), a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shldv_epi16_sve(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    c.svect_u16 = svand_n_u16_m(svptrue_pat_b16(SV_VL16), c.svect_u16, 0xf);
    a.svect_s16 = svlsl_s16_m(svptrue_pat_b16(SV_VL16), a.svect_s16, c.svect_u16);
    c.svect_u16 = svsubr_n_u16_m(svptrue_pat_b16(SV_VL16), c.svect_u16, 0x10);
    b.svect_u16 = svlsr_u16_m(svptrue_pat_b16(SV_VL16), b.svect_u16, c.svect_u16);
    res.svect_s16 = svorr_s16_m(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shldv_epi32_sve(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    c.svect_u32 = svand_n_u32_m(svptrue_pat_b32(SV_VL8), c.svect_u32, 0x1f);
    a.svect_s32 = svlsl_s32_m(svptrue_pat_b32(SV_VL8), a.svect_s32, c.svect_u32);
    c.svect_u32 = svsubr_n_u32_m(svptrue_pat_b32(SV_VL8), c.svect_u32, 0x20);
    b.svect_u32 = svlsr_u32_m(svptrue_pat_b32(SV_VL8), b.svect_u32, c.svect_u32);
    res.svect_s32 = svorr_s32_m(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shldv_epi64_sve(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    c.svect_u64 = svand_n_u64_m(svptrue_pat_b64(SV_VL4), c.svect_u64, 0x3f);
    a.svect_s64 = svlsl_s64_m(svptrue_pat_b64(SV_VL4), a.svect_s64, c.svect_u64);
    c.svect_u64 = svsubr_n_u64_m(svptrue_pat_b64(SV_VL4), c.svect_u64, 0x40);
    b.svect_u64 = svlsr_u64_m(svptrue_pat_b64(SV_VL4), b.svect_u64, c.svect_u64);
    res.svect_s64 = svorr_s64_m(svptrue_pat_b64(SV_VL4), a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shrdi_epi16_sve(__m256i a, __m256i b, int imm8)
{
    __m256i res;
    imm8 = imm8 & 0xf;
    a.svect_u16 = svlsr_n_u16_m(svptrue_pat_b16(SV_VL16), a.svect_u16, imm8);
    imm8 = 0x10 - imm8;
    b.svect_s16 = svlsl_n_s16_m(svptrue_pat_b16(SV_VL16), b.svect_s16, imm8);
    res.svect_s16 = svorr_s16_m(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shrdi_epi32_sve(__m256i a, __m256i b, int imm8)
{
    __m256i res;
    imm8 = imm8 & 0x1f;
    a.svect_u32 = svlsr_n_u32_m(svptrue_pat_b32(SV_VL8), a.svect_u32, imm8);
    imm8 = 0x20 - imm8;
    b.svect_s32 = svlsl_n_s32_m(svptrue_pat_b32(SV_VL8), b.svect_s32, imm8);
    res.svect_s32 = svorr_s32_m(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shrdi_epi64_sve(__m256i a, __m256i b, int imm8)
{
    __m256i res;
    imm8 = imm8 & 0x3f;
    a.svect_u64 = svlsr_n_u64_m(svptrue_pat_b64(SV_VL4), a.svect_u64, imm8);
    imm8 = 0x40 - imm8;
    b.svect_s64 = svlsl_n_s64_m(svptrue_pat_b64(SV_VL4), b.svect_s64, imm8);
    res.svect_s64 = svorr_s64_m(svptrue_pat_b64(SV_VL4), a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shrdv_epi16_sve(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    c.svect_s16 = svand_n_s16_m(svptrue_pat_b16(SV_VL16), c.svect_s16, 0xf);
    a.svect_u16 = svlsr_u16_m(svptrue_pat_b16(SV_VL16), a.svect_u16, c.svect_u16);
    c.svect_s16 = svsubr_n_s16_m(svptrue_pat_b16(SV_VL16), c.svect_s16, 0x10);
    b.svect_s16 = svlsl_s16_m(svptrue_pat_b16(SV_VL16), b.svect_s16, c.svect_u16);
    res.svect_s16 = svorr_s16_m(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shrdv_epi32_sve(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    c.svect_s32 = svand_n_s32_m(svptrue_pat_b32(SV_VL8), c.svect_s32, 0x1f);
    a.svect_u32 = svlsr_u32_m(svptrue_pat_b32(SV_VL8), a.svect_u32, c.svect_u32);
    c.svect_s32 = svsubr_n_s32_m(svptrue_pat_b32(SV_VL8), c.svect_s32, 0x20);
    b.svect_s32 = svlsl_s32_m(svptrue_pat_b32(SV_VL8), b.svect_s32, c.svect_u32);
    res.svect_s32 = svorr_s32_m(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shrdv_epi64_sve(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    c.svect_s64 = svand_n_s64_m(svptrue_pat_b64(SV_VL4), c.svect_s64, 0x3f);
    a.svect_u64 = svlsr_u64_m(svptrue_pat_b64(SV_VL4), a.svect_u64, c.svect_u64);
    c.svect_s64 = svsubr_n_s64_m(svptrue_pat_b64(SV_VL4), c.svect_s64, 0x40);
    b.svect_s64 = svlsl_s64_m(svptrue_pat_b64(SV_VL4), b.svect_s64, c.svect_u64);
    res.svect_s64 = svorr_s64_m(svptrue_pat_b64(SV_VL4), a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shldi_epi16_sve(__m256i src, __mmask16 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    uint64_t shift = imm8 & 0xf;
    a.svect_s16 = svlsl_wide_n_s16_x(pg, a.svect_s16, shift);
    shift = 0x10 - shift;
    b.svect_u16 = svlsr_wide_n_u16_x(pg, b.svect_u16, shift);
    res.svect_s16 = svorr_s16_x(pg, a.svect_s16, b.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shldi_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    uint64_t shift = imm8 & 0x1f;
    a.svect_s32 = svlsl_wide_n_s32_x(pg, a.svect_s32, shift);
    shift = 0x20 - shift;
    b.svect_u32 = svlsr_wide_n_u32_x(pg, b.svect_u32, shift);
    res.svect_s32 = svorr_s32_x(pg, a.svect_s32, b.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shldi_epi64_sve(__m256i src, __mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    uint64_t shift = imm8 & 0x3f;
    a.svect_s64 = svlsl_n_s64_x(pg, a.svect_s64, shift);
    shift = 0x40 - shift;
    b.svect_u64 = svlsr_n_u64_x(pg, b.svect_u64, shift);
    res.svect_s64 = svorr_s64_x(pg, a.svect_s64, b.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shldv_epi16_sve(__m256i a, __mmask16 k, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    spred pg = _mm256_mask16_to_pred_b16(k);
    lShift.svect_s16 = svand_n_s16_x(pg, c.svect_s16, 0xf);
    rShift.svect_s16 = svsubr_n_s16_x(pg, lShift.svect_s16, 0x10);
    tmp.svect_u16 = svlsr_u16_x(pg, b.svect_u16, rShift.svect_u16);
    res.svect_s16 = svorr_s16_x(pg, svlsl_s16_z(pg, a.svect_s16, lShift.svect_u16), tmp.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, a.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shldv_epi32_sve(__m256i a, __mmask8 k, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    spred pg = _mm256_mask8_to_pred_b32(k);
    lShift.svect_s32 = svand_n_s32_x(pg, c.svect_s32, 0x1f);
    rShift.svect_s32 = svsubr_n_s32_x(pg, lShift.svect_s32, 0x20);
    tmp.svect_u32 = svlsr_u32_x(pg, b.svect_u32, rShift.svect_u32);
    res.svect_s32 = svorr_s32_x(pg, svlsl_s32_z(pg, a.svect_s32, lShift.svect_u32), tmp.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, a.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shldv_epi64_sve(__m256i a, __mmask8 k, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    spred pg = _mm256_mask8_to_pred_b64(k);
    lShift.svect_s64 = svand_n_s64_x(pg, c.svect_s64, 0x3f);
    rShift.svect_s64 = svsubr_n_s64_x(pg, lShift.svect_s64, 0x40);
    tmp.svect_u64 = svlsr_u64_x(pg, b.svect_u64, rShift.svect_u64);
    res.svect_s64 = svorr_s64_x(pg, svlsl_s64_z(pg, a.svect_s64, lShift.svect_u64), tmp.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, a.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shrdi_epi16_sve(__m256i src, __mmask16 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    uint64_t shift = imm8 & 0xf;
    a.svect_u16 = svlsr_wide_n_u16_x(pg, a.svect_u16, shift);
    shift = 0x10 - shift;
    b.svect_s16 = svlsl_wide_n_s16_x(pg, b.svect_s16, shift);
    res.svect_s16 = svorr_s16_x(pg, a.svect_s16, b.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shrdi_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    uint64_t shift = imm8 & 0x1f;
    a.svect_u32 = svlsr_wide_n_u32_x(pg, a.svect_u32, shift);
    shift = 0x20 - shift;
    b.svect_s32 = svlsl_wide_n_s32_x(pg, b.svect_s32, shift);
    res.svect_s32 = svorr_s32_x(pg, a.svect_s32, b.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shrdi_epi64_sve(__m256i src, __mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    uint64_t shift = imm8 & 0x3f;
    a.svect_u64 = svlsr_n_u64_x(pg, a.svect_u64, shift);
    shift = 0x40 - shift;
    b.svect_s64 = svlsl_n_s64_x(pg, b.svect_s64, shift);
    res.svect_s64 = svorr_s64_x(pg, a.svect_s64, b.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shrdv_epi16_sve(__m256i a, __mmask16 k, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    spred pg = _mm256_mask16_to_pred_b16(k);
    rShift.svect_s16 = svand_n_s16_x(pg, c.svect_s16, 0xf);
    lShift.svect_s16 = svsubr_n_s16_x(pg, rShift.svect_s16, 0x10);
    tmp.svect_u16 = svlsr_u16_x(pg, a.svect_u16, rShift.svect_u16);
    res.svect_s16 = svorr_s16_x(pg, tmp.svect_s16, svlsl_s16_z(pg, b.svect_s16, lShift.svect_u16));
    res.svect_s16 = svsel_s16(pg, res.svect_s16, a.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shrdv_epi32_sve(__m256i a, __mmask8 k, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    spred pg = _mm256_mask8_to_pred_b32(k);
    rShift.svect_s32 = svand_n_s32_x(pg, c.svect_s32, 0x1f);
    lShift.svect_s32 = svsubr_n_s32_x(pg, rShift.svect_s32, 0x20);
    tmp.svect_u32 = svlsr_u32_x(pg, a.svect_u32, rShift.svect_u32);
    res.svect_s32 = svorr_s32_x(pg, tmp.svect_s32, svlsl_s32_z(pg, b.svect_s32, lShift.svect_u32));
    res.svect_s32 = svsel_s32(pg, res.svect_s32, a.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shrdv_epi64_sve(__m256i a, __mmask8 k, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    spred pg = _mm256_mask8_to_pred_b64(k);
    rShift.svect_s64 = svand_n_s64_x(pg, c.svect_s64, 0x3f);
    lShift.svect_s64 = svsubr_n_s64_x(pg, rShift.svect_s64, 0x40);
    tmp.svect_u64 = svlsr_u64_x(pg, a.svect_u64, rShift.svect_u64);
    res.svect_s64 = svorr_s64_x(pg, tmp.svect_s64, svlsl_s64_z(pg, b.svect_s64, lShift.svect_u64));
    res.svect_s64 = svsel_s64(pg, res.svect_s64, a.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shldi_epi16_sve(__mmask16 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    uint64_t shift = imm8 & 0xf;
    a.svect_s16 = svlsl_wide_n_s16_x(pg, a.svect_s16, shift);
    shift = 0x10 - shift;
    b.svect_u16 = svlsr_wide_n_u16_x(pg, b.svect_u16, shift);
    res.svect_s16 = svorr_s16_z(pg, a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shldi_epi32_sve(__mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    uint64_t shift = imm8 & 0x1f;
    a.svect_s32 = svlsl_wide_n_s32_x(pg, a.svect_s32, shift);
    shift = 0x20 - shift;
    b.svect_u32 = svlsr_wide_n_u32_x(pg, b.svect_u32, shift);
    res.svect_s32 = svorr_s32_z(pg, a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shldi_epi64_sve(__mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    uint64_t shift = imm8 & 0x3f;
    a.svect_s64 = svlsl_n_s64_x(pg, a.svect_s64, shift);
    shift = 0x40 - shift;
    b.svect_u64 = svlsr_n_u64_x(pg, b.svect_u64, shift);
    res.svect_s64 = svorr_s64_z(pg, a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shldv_epi16_sve(__mmask16 k, __m256i a, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    spred pg = _mm256_mask16_to_pred_b16(k);
    lShift.svect_s16 = svand_n_s16_x(pg, c.svect_s16, 0xf);
    rShift.svect_s16 = svsubr_n_s16_x(pg, lShift.svect_s16, 0x10);
    tmp.svect_u16 = svlsr_u16_x(pg, b.svect_u16, rShift.svect_u16);
    res.svect_s16 = svorr_s16_z(pg, svlsl_s16_x(pg, a.svect_s16, lShift.svect_u16), tmp.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shldv_epi32_sve(__mmask8 k, __m256i a, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    spred pg = _mm256_mask8_to_pred_b32(k);
    lShift.svect_s32 = svand_n_s32_x(pg, c.svect_s32, 0x1f);
    rShift.svect_s32 = svsubr_n_s32_x(pg, lShift.svect_s32, 0x20);
    tmp.svect_u32 = svlsr_u32_x(pg, b.svect_u32, rShift.svect_u32);
    res.svect_s32 = svorr_s32_z(pg, svlsl_s32_x(pg, a.svect_s32, lShift.svect_u32), tmp.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shldv_epi64_sve(__mmask8 k, __m256i a, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    spred pg = _mm256_mask8_to_pred_b64(k);
    lShift.svect_s64 = svand_n_s64_x(pg, c.svect_s64, 0x3f);
    rShift.svect_s64 = svsubr_n_s64_x(pg, lShift.svect_s64, 0x40);
    tmp.svect_u64 = svlsr_u64_x(pg, b.svect_u64, rShift.svect_u64);
    res.svect_s64 = svorr_s64_z(pg, svlsl_s64_x(pg, a.svect_s64, lShift.svect_u64), tmp.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shrdi_epi16_sve(__mmask16 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    uint64_t shift = imm8 & 0xf;
    a.svect_u16 = svlsr_wide_n_u16_x(pg, a.svect_u16, shift);
    shift = 0x10 - shift;
    b.svect_s16 = svlsl_wide_n_s16_x(pg, b.svect_s16, shift);
    res.svect_s16 = svorr_s16_z(pg, a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shrdi_epi32_sve(__mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    uint64_t shift = imm8 & 0x1f;
    a.svect_u32 = svlsr_wide_n_u32_x(pg, a.svect_u32, shift);
    shift = 0x20 - shift;
    b.svect_s32 = svlsl_wide_n_s32_x(pg, b.svect_s32, shift);
    res.svect_s32 = svorr_s32_z(pg, a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shrdi_epi64_sve(__mmask8 k, __m256i a, __m256i b, int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    uint64_t shift = imm8 & 0x3f;
    a.svect_u64 = svlsr_n_u64_x(pg, a.svect_u64, shift);
    shift = 0x40 - shift;
    b.svect_s64 = svlsl_n_s64_x(pg, b.svect_s64, shift);
    res.svect_s64 = svorr_s64_z(pg, a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shrdv_epi16_sve(__mmask16 k, __m256i a, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    spred pg = _mm256_mask16_to_pred_b16(k);
    rShift.svect_s16 = svand_n_s16_x(pg, c.svect_s16, 0xf);
    lShift.svect_s16 = svsubr_n_s16_x(pg, rShift.svect_s16, 0x10);
    tmp.svect_u16 = svlsr_u16_x(pg, a.svect_u16, rShift.svect_u16);
    res.svect_s16 = svorr_s16_z(pg, tmp.svect_s16, svlsl_s16_x(pg, b.svect_s16, lShift.svect_u16));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shrdv_epi32_sve(__mmask8 k, __m256i a, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    spred pg = _mm256_mask8_to_pred_b32(k);
    rShift.svect_s32 = svand_n_s32_x(pg, c.svect_s32, 0x1f);
    lShift.svect_s32 = svsubr_n_s32_x(pg, rShift.svect_s32, 0x20);
    tmp.svect_u32 = svlsr_u32_x(pg, a.svect_u32, rShift.svect_u32);
    res.svect_s32 = svorr_s32_z(pg, tmp.svect_s32, svlsl_s32_x(pg, b.svect_s32, lShift.svect_u32));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shrdv_epi64_sve(__mmask8 k, __m256i a, __m256i b, __m256i c)
{
    __m256i res, lShift, rShift, tmp;
    spred pg = _mm256_mask8_to_pred_b64(k);
    rShift.svect_s64 = svand_n_s64_x(pg, c.svect_s64, 0x3f);
    lShift.svect_s64 = svsubr_n_s64_x(pg, rShift.svect_s64, 0x40);
    tmp.svect_u64 = svlsr_u64_x(pg, a.svect_u64, rShift.svect_u64);
    res.svect_s64 = svorr_s64_z(pg, tmp.svect_s64, svlsl_s64_x(pg, b.svect_s64, lShift.svect_u64));
    return res;
}

FUNC_HIDDEN __m256i _mm256_shuffle_epi8_sve(__m256i a, __m256i b)
{
    __m256i res, idx;
    spred pgAll = svptrue_pat_b8(SV_VL32);
    spred pgHigh = sveor_b_z(pgAll, pgAll, svptrue_pat_b8(SV_VL16));
    idx.svect_u8 = svadd_u8_m(pgHigh, svand_n_u8_z(pgAll, b.svect_u8, 0x8f), svdup_n_u8(0x10));
    res.svect_u8 = svtbl_u8(a.svect_u8, idx.svect_u8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shuffle_epi32_sve(__m256i a, const int imm8)
{
    __m256i res, tmp, idx;
    spredt pt;
    pt.mask = 0xffff0000;
    uint32_t mask[8] = {0x00, 0x02, 0x04, 0x06, 0x00, 0x02, 0x04, 0x06};
    tmp.svect_u32 = svlsr_u32_z(svptrue_pat_b32(SV_VL8), svdup_n_u32(imm8), svld1_u32(svptrue_pat_b32(SV_VL8), mask));
    idx.svect_u32 = svadd_u32_m(pt.pg, svand_n_u32_z(svptrue_pat_b32(SV_VL8), tmp.svect_u32, 0x03), svdup_n_u32(0x04));
    res.svect_u32 = svtbl_u32(a.svect_u32, idx.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shuffle_i32x4_sve(__m256i a, __m256i b, const int imm8)
{
    __m256i res;
    res.vect_i128[0] = a.vect_i128[imm8 & 0x1];
    res.vect_i128[1] = b.vect_i128[(imm8 >> 0x1) & 0x1];
    return res;
}

FUNC_HIDDEN __m256i _mm256_shuffle_i64x2_sve(__m256i a, __m256i b, const int imm8)
{
    __m256i res;
    res.vect_i128[0] = a.vect_i128[imm8 & 0x1];
    res.vect_i128[1] = b.vect_i128[(imm8 >> 0x1) & 0x1];
    return res;
}

FUNC_HIDDEN __m256 _mm256_shuffle_f32x4_sve(__m256 a, __m256 b, const int imm8)
{
    __m256 res;
    res.vect_f128[0] = a.vect_f128[imm8 & 0x1];
    res.vect_f128[1] = b.vect_f128[(imm8 >> 0x1) & 0x1];
    return res;
}

FUNC_HIDDEN __m256d _mm256_shuffle_f64x2_sve(__m256d a, __m256d b, const int imm8)
{
    __m256d res;
    res.vect_f128[0] = a.vect_f128[imm8 & 0x1];
    res.vect_f128[1] = b.vect_f128[(imm8 >> 0x1) & 0x1];
    return res;
}

FUNC_HIDDEN __m256 _mm256_shuffle_ps_sve(__m256 a, __m256 b, const int imm8)
{
    __m256 res;
    __m256i idx, tmp;
    spredt pt, pa;
    pt.mask = 0xffff0000;
    pa.mask = 0x00ff00ff;
    uint32_t mask[8] = {0x00, 0x02, 0x04, 0x06, 0x00, 0x02, 0x04, 0x06};
    spred pg = svptrue_pat_b32(SV_VL8);
    tmp.svect_u32 = svand_n_u32_m(pg, svlsr_u32_z(pg, svdup_n_u32(imm8), svld1_u32(pg, mask)), 0x03);
    idx.svect_u32 = svadd_u32_m(pt.pg, tmp.svect_u32, svdup_n_u32(0x04));
    a.svect_f32 = svtbl_f32(a.svect_f32, idx.svect_u32);
    b.svect_f32 = svtbl_f32(b.svect_f32, idx.svect_u32);
    res.svect_f32 = svsel_f32(pa.pg, a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_shuffle_pd_sve(__m256d a, __m256d b, const int imm8)
{
    __m256d res, oddIdx, evenIdx;
    spred pg = _mm256_mask8_to_pred_b64(imm8);
    oddIdx.svect_f64 = svtrn2_f64(a.svect_f64, b.svect_f64);
    evenIdx.svect_f64 = svtrn1_f64(a.svect_f64, b.svect_f64);
    res.svect_f64 = svsel_f64(pg, oddIdx.svect_f64, evenIdx.svect_f64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shufflehi_epi16_sve(__m256i a, const int imm8)
{
    __m256i res, idx, tmp;
    spredt pt;
    spred pg = svptrue_pat_b16(SV_VL16);
    uint16_t index[16] = {0x00, 0x01, 0x02, 0x03, 0x04, 0x04, 0x04, 0x04,
                          0x08, 0x09, 0x0a, 0x0b, 0x0c, 0x0c, 0x0c, 0x0c};
    uint16_t mask[16] = {0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x04, 0x06,
                         0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x04, 0x06};
    pt.mask = 0xff00ff00;
    tmp.svect_u16 = svand_n_u16_m(pt.pg, svlsr_u16_z(pt.pg, svdup_n_u16(imm8), svld1_u16(pt.pg, mask)), 0x03);
    idx.svect_u16 = svadd_u16_m(pg, svld1_u16(pg, index), tmp.svect_u16);
    res.svect_s16 = svtbl_s16(a.svect_s16, idx.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_shufflelo_epi16_sve(__m256i a, const int imm8)
{
    __m256i res, tmp, idx;
    spredt pt;
    spred pg = svptrue_pat_b16(SV_VL16);
    uint16_t index[16] = {0x00, 0x00, 0x00, 0x00, 0x04, 0x05, 0x06, 0x07,
                          0x08, 0x08, 0x08, 0x08, 0x0c, 0x0d, 0x0e, 0x0f};
    uint16_t mask[16] = {0x00, 0x02, 0x04, 0x06, 0x00, 0x00, 0x00, 0x00,
                         0x00, 0x02, 0x04, 0x06, 0x00, 0x00, 0x00, 0x00};
    pt.mask = 0x00ff00ff;
    tmp.svect_u16 = svand_n_u16_m(pt.pg, svlsr_u16_z(pt.pg, svdup_n_u16(imm8), svld1_u16(pt.pg, mask)), 0x03);
    idx.svect_u16 = svadd_u16_m(pg, svld1_u16(pg, index), tmp.svect_u16);
    res.svect_s16 = svtbl_s16(a.svect_s16, idx.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shuffle_epi32_sve(__m256i src, __mmask8 k, __m256i a, _MM_PERM_ENUM imm8)
{
    __m256i res, tmp, idx;
    spredt pt;
    spred pg = _mm256_mask8_to_pred_b32(k);
    pt.mask = 0xffff0000;
    uint32_t mask[8] = {0x00, 0x02, 0x04, 0x06, 0x00, 0x02, 0x04, 0x06};
    tmp.svect_u32 = svlsr_u32_z(svptrue_pat_b32(SV_VL8), svdup_n_u32(imm8), svld1_u32(svptrue_pat_b32(SV_VL8), mask));
    idx.svect_u32 = svadd_u32_m(pt.pg, svand_n_u32_z(svptrue_pat_b32(SV_VL8), tmp.svect_u32, 0x03), svdup_n_u32(0x04));
    res.svect_s32 = svtbl_s32(a.svect_s32, idx.svect_u32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shuffle_epi8_sve(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res, idx;
    spredt pt;
    pt.mask = k;
    spred pgHigh = svnot_b_z(svptrue_pat_b8(SV_VL32), svptrue_pat_b8(SV_VL16));
    idx.svect_u8 = svadd_u8_m(pgHigh, svand_n_u8_z(svptrue_pat_b8(SV_VL32), b.svect_u8, 0x8f), svdup_n_u8(0x10));
    res.svect_s8 = svtbl_s8(a.svect_s8, idx.svect_u8);
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, src.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shuffle_i32x4_sve(__m256i src, __mmask8 k, __m256i a, __m256i b, const int imm8)
{
    __m256i res, tmp;
    tmp.vect_i128[0] = a.vect_i128[imm8 & 0x1];
    tmp.vect_i128[1] = b.vect_i128[(imm8 >> 0x1) & 0x1];
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svsel_s32(pg, tmp.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shuffle_i64x2_sve(__m256i src, __mmask8 k, __m256i a, __m256i b, const int imm8)
{
    __m256i res, tmp;
    tmp.vect_i128[0] = a.vect_i128[imm8 & 0x1];
    tmp.vect_i128[1] = b.vect_i128[(imm8 >> 0x1) & 0x1];
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svsel_s64(pg, tmp.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_shuffle_f32x4_sve(__m256 src, __mmask8 k, __m256 a, __m256 b, const int imm8)
{
    __m256 res, tmp;
    tmp.vect_f128[0] = a.vect_f128[imm8 & 0x1];
    tmp.vect_f128[1] = b.vect_f128[(imm8 >> 0x1) & 0x1];
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsel_f32(pg, tmp.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_shuffle_f64x2_sve(__m256d src, __mmask8 k, __m256d a, __m256d b, const int imm8)
{
    __m256d res, tmp;
    tmp.vect_f128[0] = a.vect_f128[imm8 & 0x1];
    tmp.vect_f128[1] = b.vect_f128[(imm8 >> 0x1) & 0x1];
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsel_f64(pg, tmp.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_shuffle_ps_sve(__m256 src, __mmask8 k, __m256 a, __m256 b, const int imm8)
{
    spred pg = _mm256_mask8_to_pred_b32(k);
    __m256 res = _mm256_shuffle_ps(a, b, imm8);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_shuffle_pd_sve(__m256d src, __mmask8 k, __m256d a, __m256d b, const int imm8)
{
    spred pg = _mm256_mask8_to_pred_b64(k);
    __m256d res = _mm256_shuffle_pd(a, b, imm8);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shufflehi_epi16_sve(__m256i src, __mmask16 k, __m256i a, int imm8)
{
    spred pg = _mm256_mask16_to_pred_b16(k);
    __m256i res = _mm256_shufflehi_epi16_sve(a, imm8);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_shufflelo_epi16_sve(__m256i src, __mmask16 k, __m256i a, int imm8)
{
    spred pg = _mm256_mask16_to_pred_b16(k);
    __m256i res = _mm256_shufflelo_epi16_sve(a, imm8);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shuffle_epi8_sve(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res, idx;
    spredt pt;
    pt.mask = k;
    spred pgHigh = svnot_b_z(svptrue_pat_b8(SV_VL32), svptrue_pat_b8(SV_VL16));
    idx.svect_u8 = svadd_u8_m(pgHigh, svand_n_u8_z(svptrue_pat_b8(SV_VL32), b.svect_u8, 0x8f), svdup_n_u8(0x10));
    res.svect_s8 = svtbl_s8(a.svect_s8, idx.svect_u8);
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, svdup_n_s8(0));
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shuffle_epi32_sve(__mmask8 k, __m256i a, _MM_PERM_ENUM imm8)
{
    __m256i res, tmp, idx;
    spredt pt;
    spred pg = _mm256_mask8_to_pred_b32(k);
    pt.mask = 0xffff0000;
    uint32_t mask[8] = {0x00, 0x02, 0x04, 0x06, 0x00, 0x02, 0x04, 0x06};
    tmp.svect_u32 = svlsr_u32_z(svptrue_pat_b32(SV_VL8), svdup_n_u32(imm8), svld1_u32(svptrue_pat_b32(SV_VL8), mask));
    idx.svect_u32 = svadd_u32_m(pt.pg, svand_n_u32_z(svptrue_pat_b32(SV_VL8), tmp.svect_u32, 0x03), svdup_n_u32(0x04));
    res.svect_s32 = svtbl_s32(a.svect_s32, idx.svect_u32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, svdup_n_s32(0));
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_shuffle_ps_sve(__mmask8 k, __m256 a, __m256 b, const int imm8)
{
    spred pg = _mm256_mask8_to_pred_b32(~k);
    __m256 res = _mm256_shuffle_ps(a, b, imm8);
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, 0);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_shuffle_pd_sve(__mmask8 k, __m256d a, __m256d b, const int imm8)
{
    spred pg = _mm256_mask8_to_pred_b64(~k);
    __m256d res = _mm256_shuffle_pd(a, b, imm8);
    res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shuffle_i32x4_sve(__mmask8 k, __m256i a, __m256i b, const int imm8)
{
    __m256i res, tmp;
    tmp.vect_i128[0] = a.vect_i128[imm8 & 0x1];
    tmp.vect_i128[1] = b.vect_i128[(imm8 >> 0x1) & 0x1];
    spred pg = _mm256_mask8_to_pred_b32(~k);
    res.svect_s32 = svdup_n_s32_m(tmp.svect_s32, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shuffle_i64x2_sve(__mmask8 k, __m256i a, __m256i b, const int imm8)
{
    __m256i res, tmp;
    tmp.vect_i128[0] = a.vect_i128[imm8 & 0x1];
    tmp.vect_i128[1] = b.vect_i128[(imm8 >> 0x1) & 0x1];
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res.svect_s64 = svdup_n_s64_m(tmp.svect_s64, pg, 0);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_shuffle_f32x4_sve(__mmask8 k, __m256 a, __m256 b, const int imm8)
{
    __m256 res, tmp;
    tmp.vect_f128[0] = a.vect_f128[imm8 & 0x1];
    tmp.vect_f128[1] = b.vect_f128[(imm8 >> 0x1) & 0x1];
    spred pg = _mm256_mask8_to_pred_b32(~k);
    res.svect_f32 = svdup_n_f32_m(tmp.svect_f32, pg, 0);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_shuffle_f64x2_sve(__mmask8 k, __m256d a, __m256d b, const int imm8)
{
    __m256d res, tmp;
    tmp.vect_f128[0] = a.vect_f128[imm8 & 0x1];
    tmp.vect_f128[1] = b.vect_f128[(imm8 >> 0x1) & 0x1];
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res.svect_f64 = svdup_n_f64_m(tmp.svect_f64, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shufflehi_epi16_sve(__mmask16 k, __m256i a, int imm8)
{
    spred pg = _mm256_mask16_to_pred_b16(~k);
    __m256i res = _mm256_shufflehi_epi16(a, imm8);
    res.svect_s16 = svdup_n_s16_m(res.svect_s16, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_shufflelo_epi16_sve(__mmask16 k, __m256i a, int imm8)
{
    spred pg = _mm256_mask16_to_pred_b16(~k);
    __m256i res = _mm256_shufflelo_epi16(a, imm8);
    res.svect_s16 = svdup_n_s16_m(res.svect_s16, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_sll_epi16_sve(__m256i a, __m128i count)
{
    __m256i res;
    uint64_t imm8 = vgetq_lane_u64(count.vect_u64, 0);
    res.svect_s16 = svlsl_wide_n_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16, imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_sll_epi32_sve(__m256i a, __m128i count)
{
    __m256i res;
    uint64_t imm8 = vgetq_lane_u64(count.vect_u64, 0);
    res.svect_s32 = svlsl_wide_n_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32, imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_sll_epi64_sve(__m256i a, __m128i count)
{
    __m256i res;
    uint64_t imm8 = vgetq_lane_u64(count.vect_u64, 0);
    res.svect_s64 = svlsl_n_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64, imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_sll_epi16_sve(__m256i src, __mmask16 k, __m256i a, __m128i count)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svlsl_wide_n_u16_z(pg, a.svect_u16, count.vect_s64[0]);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_sll_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m128i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svlsl_wide_n_u32_z(pg, a.svect_u32, count.vect_s64[0]);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_sll_epi64_sve(__m256i src, __mmask8 k, __m256i a, __m128i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svlsl_n_u64_z(pg, a.svect_u64, count.vect_s64[0]);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sll_epi16_sve(__mmask16 k, __m256i a, __m128i count)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svlsl_wide_n_u16_z(pg, a.svect_u16, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sll_epi32_sve(__mmask8 k, __m256i a, __m128i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svlsl_wide_n_u32_z(pg, a.svect_u32, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sll_epi64_sve(__mmask8 k, __m256i a, __m128i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svlsl_n_u64_z(pg, a.svect_u64, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_slli_epi16_sve(__m256i a, int imm8)
{
    __m256i res;
    res.svect_u16 = svlsl_wide_n_u16_z(svptrue_pat_b16(SV_VL16), a.svect_u16, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_slli_epi32_sve(__m256i a, int imm8)
{
    __m256i res;
    res.svect_u32 = svlsl_n_u32_z(svptrue_pat_b32(SV_VL8), a.svect_u32, (uint32_t)imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_slli_epi64_sve(__m256i a, int imm8)
{
    __m256i res;
    res.svect_u64 = svlsl_n_u64_z(svptrue_pat_b64(SV_VL4), a.svect_u64, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_slli_si256_sve(__m256i a, const int imm8)
{
    unsigned int tmp = imm8;
    tmp = (tmp <= 0x10) ? tmp : 0x10;
    svuint8_t svi = svindex_u8(0, 1);
    __m256i res;
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svuint8_t sva = svld1(pred, a.uint8x32_ptr);
    svuint8_t svb = svtbl(sva, svsub_x(pred, svi, tmp));
    svuint8_t svc = svsel(svcmplt(pred, svand_x(pred, svi, 0xf), tmp), svdup_u8(0), svb);
    svst1(pred, res.uint8x32_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_bslli_epi128_sve(__m256i a, const int imm8)
{
    uint32_t tmp = imm8;
    tmp = (tmp > 0x10) ? 0x10 : tmp;
    __m256i res;
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svint8_t sva = svld1(pred, a.int8x32_ptr);
    svint8_t svb = svtbl(sva, svindex_u8(-tmp, 1));
    svint8_t svc = svsel(svcmpge(pred, svand_x(pred, svindex_u8(0, 1), 0xf), tmp), svb, svdup_s8(0));
    svst1(pred, res.int8x32_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_slli_epi16_sve(__m256i src, __mmask16 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svlsl_wide_n_u16_z(pg, a.svect_u16, (uint64_t)imm8);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_slli_epi32_sve(__m256i src, __mmask8 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svlsl_wide_n_u32_z(pg, a.svect_u32, (uint64_t)imm8);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_slli_epi64_sve(__m256i src, __mmask8 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svlsl_n_u64_z(pg, a.svect_u64, (uint64_t)imm8);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_slli_epi16_sve(__mmask16 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svlsl_wide_n_u16_z(pg, a.svect_u16, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_slli_epi32_sve(__mmask8 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svlsl_wide_n_u32_z(pg, a.svect_u32, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_slli_epi64_sve(__mmask8 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svlsl_n_u64_z(pg, a.svect_u64, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_sllv_epi16_sve(__m256i a, __m256i count)
{
    __m256i res;
    res.svect_s16 = svlsl_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16, count.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_sllv_epi32_sve(__m256i a, __m256i count)
{
    __m256i res;
    res.svect_s32 = svlsl_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32, count.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_sllv_epi64_sve(__m256i a, __m256i count)
{
    __m256i res;
    res.svect_s64 = svlsl_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64, count.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_sllv_epi16_sve(__m256i src, __mmask16 k, __m256i a, __m256i count)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svlsl_u16_z(pg, a.svect_u16, count.svect_u16);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_sllv_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svlsl_u32_z(pg, a.svect_u32, count.svect_u32);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_sllv_epi64_sve(__m256i src, __mmask8 k, __m256i a, __m256i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svlsl_u64_z(pg, a.svect_u64, count.svect_u64);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sllv_epi16_sve(__mmask16 k, __m256i a, __m256i count)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svlsl_u16_z(pg, a.svect_u16, count.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sllv_epi32_sve(__mmask8 k, __m256i a, __m256i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svlsl_u32_z(pg, a.svect_u32, count.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sllv_epi64_sve(__mmask8 k, __m256i a, __m256i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svlsl_u64_z(pg, a.svect_u64, count.svect_u64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_sqrt_ps_sve(__m256 a)
{
    __m256 res;
    res.svect_f32 = svsqrt_z(svptrue_pat_b32(SV_VL8), a.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_sqrt_pd_sve(__m256d a)
{
    __m256d res;
    res.svect_f64 = svsqrt_z(svptrue_pat_b64(SV_VL4), a.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_sqrt_ph_sve(__m256h a)
{
    __m256h res;
    res.svect_f16 = svsqrt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_sqrt_ps_sve(__m256 src, __mmask8 k, __m256 a)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsqrt_f32_m(src.svect_f32, pg, a.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_sqrt_pd_sve(__m256d src, __mmask8 k, __m256d a)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsqrt_f64_m(src.svect_f64, pg, a.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_sqrt_ph_sve(__m256h src, __mmask16 k, __m256h a)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svsqrt_f16_m(src.svect_f16, pg, a.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_sqrt_ps_sve(__mmask8 k, __m256 a)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svsqrt_f32_z(pg, a.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_sqrt_pd_sve(__mmask8 k, __m256d a)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svsqrt_f64_z(pg, a.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_sqrt_ph_sve(__mmask16 k, __m256h a)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svsqrt_f16_z(pg, a.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_sra_epi16_sve(__m256i a, __m128i count)
{
    __m256i res;
    uint64_t imm8 = vgetq_lane_u64(count.vect_u64, 0);
    res.svect_s16 = svasr_wide_n_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16, imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_sra_epi32_sve(__m256i a, __m128i count)
{
    __m256i res;
    uint64_t imm8 = vgetq_lane_u64(count.vect_u64, 0);
    res.svect_s32 = svasr_wide_n_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32, imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_sra_epi64_sve(__m256i a, __m128i count)
{
    __m256i res;
    uint64_t imm8 = vgetq_lane_u64(count.vect_u64, 0);
    res.svect_s64 = svasr_n_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64, imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_sra_epi16_sve(__m256i src, __mmask16 k, __m256i a, __m128i count)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svasr_wide_n_s16_z(pg, a.svect_s16, count.vect_u64[0]);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_sra_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m128i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svasr_wide_n_s32_z(pg, a.svect_s32, count.vect_u64[0]);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_sra_epi64_sve(__m256i src, __mmask8 k, __m256i a, __m128i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svasr_n_s64_z(pg, a.svect_s64, count.vect_u64[0]);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sra_epi16_sve(__mmask16 k, __m256i a, __m128i count)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svasr_wide_n_s16_z(pg, a.svect_s16, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sra_epi32_sve(__mmask8 k, __m256i a, __m128i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svasr_wide_n_s32_z(pg, a.svect_s32, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sra_epi64_sve(__mmask8 k, __m256i a, __m128i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svasr_n_s64_z(pg, a.svect_s64, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_srai_epi16_sve(__m256i a, int imm8)
{
    __m256i res;
    res.svect_s16 = svasr_wide_n_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_srai_epi32_sve(__m256i a, int imm8)
{
    __m256i res;
    res.svect_s32 = svasr_n_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32, (uint32_t)imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_srai_epi64_sve(__m256i a, unsigned int imm8)
{
    __m256i res;
    res.svect_s64 = svasr_n_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srai_epi16_sve(__m256i src, __mmask16 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svasr_wide_n_s16_z(pg, a.svect_s16, (uint64_t)imm8);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srai_epi32_sve(__m256i src, __mmask8 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svasr_wide_n_s32_z(pg, a.svect_s32, (uint64_t)imm8);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srai_epi64_sve(__m256i src, __mmask8 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svasr_n_s64_z(pg, a.svect_s64, (uint64_t)imm8);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srai_epi16_sve(__mmask16 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svasr_wide_n_s16_z(pg, a.svect_s16, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srai_epi32_sve(__mmask8 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svasr_wide_n_s32_z(pg, a.svect_s32, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srai_epi64_sve(__mmask8 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svasr_n_s64_z(pg, a.svect_s64, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_srav_epi16_sve(__m256i a, __m256i count)
{
    __m256i res;
    res.svect_s16 = svasr_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16, count.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_srav_epi32_sve(__m256i a, __m256i count)
{
    __m256i res;
    res.svect_s32 = svasr_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32, count.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_srav_epi64_sve(__m256i a, __m256i count)
{
    __m256i res;
    res.svect_s64 = svasr_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64, count.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srav_epi16_sve(__m256i src, __mmask16 k, __m256i a, __m256i count)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svasr_s16_z(pg, a.svect_s16, count.svect_u16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srav_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svasr_s32_z(pg, a.svect_s32, count.svect_u32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srav_epi64_sve(__m256i src, __mmask8 k, __m256i a, __m256i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svasr_s64_z(pg, a.svect_s64, count.svect_u64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srav_epi16_sve(__mmask16 k, __m256i a, __m256i count)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_s16 = svasr_s16_z(pg, a.svect_s16, count.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srav_epi32_sve(__mmask8 k, __m256i a, __m256i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_s32 = svasr_s32_z(pg, a.svect_s32, count.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srav_epi64_sve(__mmask8 k, __m256i a, __m256i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svasr_s64_z(pg, a.svect_s64, count.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_srl_epi16_sve(__m256i a, __m128i count)
{
    __m256i res;
    uint64_t imm8 = vgetq_lane_u64(count.vect_u64, 0);
    res.svect_u16 = svlsr_wide_n_u16_z(svptrue_pat_b16(SV_VL16), a.svect_u16, imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_srl_epi32_sve(__m256i a, __m128i count)
{
    __m256i res;
    uint64_t imm8 = vgetq_lane_u64(count.vect_u64, 0);
    res.svect_u32 = svlsr_wide_n_u32_z(svptrue_pat_b32(SV_VL8), a.svect_u32, imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_srl_epi64_sve(__m256i a, __m128i count)
{
    __m256i res;
    uint64_t imm8 = vgetq_lane_u64(count.vect_u64, 0);
    res.svect_u64 = svlsr_n_u64_z(svptrue_pat_b64(SV_VL4), a.svect_u64, imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srl_epi16_sve(__m256i src, __mmask16 k, __m256i a, __m128i count)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svlsr_wide_n_u16_z(pg, a.svect_u16, count.vect_u64[0]);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srl_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m128i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svlsr_wide_n_u32_z(pg, a.svect_u32, count.vect_u64[0]);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srl_epi64_sve(__m256i src, __mmask8 k, __m256i a, __m128i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svlsr_n_u64_z(pg, a.svect_u64, count.vect_u64[0]);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srl_epi16_sve(__mmask16 k, __m256i a, __m128i count)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svlsr_wide_n_u16_z(pg, a.svect_u16, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srl_epi32_sve(__mmask8 k, __m256i a, __m128i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svlsr_wide_n_u32_z(pg, a.svect_u32, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srl_epi64_sve(__mmask8 k, __m256i a, __m128i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svlsr_n_u64_z(pg, a.svect_u64, count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_srli_epi16_sve(__m256i a, int imm8)
{
    __m256i ret;
    ret.svect_u16 = svlsr_wide_n_u16_z(svptrue_pat_b16(SV_VL16), a.svect_u16, (uint64_t)imm8);
    return ret;
}

FUNC_HIDDEN __m256i _mm256_srli_epi32_sve(__m256i a, int imm8)
{
    __m256i res;
    res.svect_u32 = svlsr_n_u32_z(svptrue_pat_b32(SV_VL8), a.svect_u32, (uint32_t)imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_srli_epi64_sve(__m256i a, int imm8)
{
    __m256i res;
    res.svect_u64 = svlsr_n_u64_z(svptrue_pat_b64(SV_VL4), a.svect_u64, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_srli_si256_sve(__m256i a, const int imm8)
{
    unsigned int tmp = imm8;
    tmp = (tmp <= 0x10) ? tmp : 0x10;
    svuint8_t svi = svindex_u8(0, 1);
    __m256i res;
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svuint8_t sva = svld1(pred, a.uint8x32_ptr);
    svuint8_t svb = svtbl(sva, svadd_x(pred, svi, tmp));
    svuint8_t svc = svsel(svcmpge(pred, svand_x(pred, svi, 0xf), 0x10 - tmp), svdup_u8(0), svb);
    svst1(pred, res.uint8x32_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_bsrli_epi128_sve(__m256i a, const int imm8)
{
    uint32_t tmp = imm8;
    tmp = (tmp > 0x10) ? 0x10 : tmp;
    __m256i res;
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svint8_t sva = svld1(pred, a.int8x32_ptr);
    svint8_t svb = svtbl(sva, svindex_u8(tmp, 1));
    svint8_t svc = svsel(svcmplt(pred, svand_x(pred, svindex_u8(0, 1), 0xf), 0x10 - tmp), svb, svdup_s8(0));
    svst1(pred, res.int8x32_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srli_epi16_sve(__m256i src, __mmask16 k, __m256i a, int imm8)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svlsr_wide_n_u16_z(pg, a.svect_u16, (uint64_t)imm8);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srli_epi32_sve(__m256i src, __mmask8 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svlsr_wide_n_u32_z(pg, a.svect_u32, (uint64_t)imm8);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srli_epi64_sve(__m256i src, __mmask8 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svlsr_n_u64_z(pg, a.svect_u64, (uint64_t)imm8);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srli_epi16_sve(__mmask16 k, __m256i a, int imm8)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svlsr_wide_n_u16_z(pg, a.svect_u16, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srli_epi32_sve(__mmask8 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svlsr_wide_n_u32_z(pg, a.svect_u32, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srli_epi64_sve(__mmask8 k, __m256i a, unsigned int imm8)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svlsr_n_u64_z(pg, a.svect_u64, (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_scalef_ps_sve(__mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    res = _mm256_scalef_ps(a, b);
    spred pg = _mm256_mask8_to_pred_b32(~k);
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, 0.0);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_scalef_pd_sve(__mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    res = _mm256_scalef_pd(a, b);
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, 0.0);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_scalef_ph_sve(__mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    res = _mm256_scalef_ph(a, b);
    spred pg = _mm256_mask16_to_pred_b16(~k);
    res.svect_f16 = svdup_n_f16_m(res.svect_f16, pg, 0.0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_srlv_epi16_sve(__m256i a, __m256i count)
{
    __m256i res;
    res.svect_u16 = svlsr_u16_z(svptrue_pat_b16(SV_VL16), a.svect_u16, count.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_srlv_epi32_sve(__m256i a, __m256i count)
{
    __m256i res;
    res.svect_u32 = svlsr_u32_z(svptrue_pat_b32(SV_VL8), a.svect_u32, count.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_srlv_epi64_sve(__m256i a, __m256i count)
{
    __m256i res;
    res.svect_u64 = svlsr_u64_z(svptrue_pat_b64(SV_VL4), a.svect_u64, count.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srlv_epi16_sve(__m256i src, __mmask16 k, __m256i a, __m256i count)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svlsr_u16_z(pg, a.svect_u16, count.svect_u16);
    res.svect_u16 = svsel_u16(pg, res.svect_u16, src.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srlv_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svlsr_u32_z(pg, a.svect_u32, count.svect_u32);
    res.svect_u32 = svsel_u32(pg, res.svect_u32, src.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_srlv_epi64_sve(__m256i src, __mmask8 k, __m256i a, __m256i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svlsr_u64_z(pg, a.svect_u64, count.svect_u64);
    res.svect_u64 = svsel_u64(pg, res.svect_u64, src.svect_u64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srlv_epi16_sve(__mmask16 k, __m256i a, __m256i count)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_u16 = svlsr_u16_z(pg, a.svect_u16, count.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srlv_epi32_sve(__mmask8 k, __m256i a, __m256i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_u32 = svlsr_u32_z(pg, a.svect_u32, count.svect_u32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_srlv_epi64_sve(__mmask8 k, __m256i a, __m256i count)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_u64 = svlsr_u64_z(pg, a.svect_u64, count.svect_u64);
    return res;
}

FUNC_HIDDEN void _mm256_store_epi32_sve(void *mem_addr, __m256i a)
{
    svst1_s32(svptrue_pat_b32(SV_VL8), (int32_t *)mem_addr, a.svect_s32);
}

FUNC_HIDDEN void _mm256_store_epi64_sve(void *mem_addr, __m256i a)
{
    svst1_s64(svptrue_pat_b64(SV_VL4), (int64_t *)mem_addr, a.svect_s64);
}

FUNC_HIDDEN void _mm256_store_si256_sve(__m256i *mem_addr, __m256i a)
{
    svst1_s32(svptrue_pat_b32(SV_VL8), (int32_t *)mem_addr, a.svect_s32);
}

FUNC_HIDDEN void _mm256_store_ps_sve(float *mem_addr, __m256 a)
{
    svst1_f32(svptrue_pat_b32(SV_VL8), (float *)mem_addr, a.svect_f32);
}

FUNC_HIDDEN void _mm256_store_pd_sve(double *mem_addr, __m256d a)
{
    svst1_f64(svptrue_pat_b64(SV_VL4), mem_addr, a.svect_f64);
}

FUNC_HIDDEN void _mm256_store_ph_sve(void *mem_addr, __m256h a)
{
    svst1_f16(svptrue_pat_b16(SV_VL16), (float16_t *)mem_addr, a.svect_f16);
}

FUNC_HIDDEN void _mm256_maskstore_epi32_sve(int *mem_addr, __m256i mask, __m256i a)
{
    __m256i res;
    spred pg = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), mask.svect_s32, 0);
    res.svect_s32 = svsel_s32(pg, a.svect_s32, svld1_s32(svptrue_pat_b32(SV_VL8), mem_addr));
    svst1_s32(svptrue_pat_b32(SV_VL8), (int32_t *)mem_addr, res.svect_s32);
}

FUNC_HIDDEN void _mm256_maskstore_epi64_sve(__int64 *mem_addr, __m256i mask, __m256i a)
{
    spred pg = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), mask.svect_s64, 0);
    svst1_s64(pg, (int64_t *)mem_addr, a.svect_s64);
}

FUNC_HIDDEN void _mm256_maskstore_ps_sve(float *mem_addr, __m256i mask, __m256 a)
{
    spred pg = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), mask.svect_s32, 0);
    svst1_f32(pg, mem_addr, a.svect_f32);
}

FUNC_HIDDEN void _mm256_maskstore_pd_sve(double *mem_addr, __m256i mask, __m256d a)
{
    spred pg = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), mask.svect_s64, 0);
    svst1_f64(pg, mem_addr, a.svect_f64);
}

FUNC_HIDDEN void _mm256_mask_store_epi32_sve(void *mem_addr, __mmask8 k, __m256i a)
{
    spred pg = _mm256_mask8_to_pred_b32(k);
    svst1_s32(pg, (int32_t *)mem_addr, a.svect_s32);
}

FUNC_HIDDEN void _mm256_mask_store_epi64_sve(void *mem_addr, __mmask8 k, __m256i a)
{
    spred pg = _mm256_mask8_to_pred_b64(k);
    svst1_s64(pg, (int64_t *)mem_addr, a.svect_s64);
}

FUNC_HIDDEN void _mm256_mask_store_ps_sve(void *mem_addr, __mmask8 k, __m256 a)
{
    spred pg = _mm256_mask8_to_pred_b32(k);
    svst1_f32(pg, (float32_t *)mem_addr, a.svect_f32);
}

FUNC_HIDDEN void _mm256_mask_store_pd_sve(void *mem_addr, __mmask8 k, __m256d a)
{
    spred pg = _mm256_mask8_to_pred_b64(k);
    svst1_f64(pg, (double *)mem_addr, a.svect_f64);
}

FUNC_HIDDEN void _mm256_storeu_epi8_sve(void *mem_addr, __m256i a)
{
    svst1_s8(svptrue_pat_b8(SV_VL32), (int8_t *)mem_addr, a.svect_s8);
}

FUNC_HIDDEN void _mm256_storeu_epi16_sve(void *mem_addr, __m256i a)
{
    svst1_s16(svptrue_pat_b16(SV_VL16), (int16_t *)mem_addr, a.svect_s16);
}

FUNC_HIDDEN void _mm256_storeu_epi32_sve(void *mem_addr, __m256i a)
{
    svst1_s32(svptrue_pat_b32(SV_VL8), (int32_t *)mem_addr, a.svect_s32);
}

FUNC_HIDDEN void _mm256_storeu_epi64_sve(void *mem_addr, __m256i a)
{
    svst1_s64(svptrue_pat_b64(SV_VL4), (int64_t *)mem_addr, a.svect_s64);
}

FUNC_HIDDEN void _mm256_storeu_si256_sve(__m256i *mem_addr, __m256i a)
{
    svst1_s32(svptrue_pat_b32(SV_VL8), (int32_t *)mem_addr, a.svect_s32);
}

FUNC_HIDDEN void _mm256_storeu_ps_sve(float *mem_addr, __m256 a)
{
    svst1_f32(svptrue_pat_b32(SV_VL8), (float *)mem_addr, a.svect_f32);
}

FUNC_HIDDEN void _mm256_storeu_pd_sve(double *mem_addr, __m256d a)
{
    svst1_f64(svptrue_pat_b64(SV_VL4), (double *)mem_addr, a.svect_f64);
}

FUNC_HIDDEN void _mm256_storeu_ph_sve(void *mem_addr, __m256h a)
{
    svst1_f16(svptrue_pat_b16(SV_VL16), (float16_t *)mem_addr, a.svect_f16);
}

FUNC_HIDDEN void _mm256_mask_storeu_epi8_sve(void *mem_addr, __mmask32 k, __m256i a)
{
    spredt pt;
    pt.mask = k;
    svst1_s8(pt.pg, (int8_t *)mem_addr, a.svect_s8);
}

FUNC_HIDDEN void _mm256_mask_storeu_epi16_sve(void *mem_addr, __mmask16 k, __m256i a)
{
    spred pg = _mm256_mask16_to_pred_b16(k);
    svst1_s16(pg, (int16_t *)mem_addr, a.svect_s16);
}

FUNC_HIDDEN void _mm256_mask_storeu_epi32_sve(void *mem_addr, __mmask8 k, __m256i a)
{
    spred pg = _mm256_mask8_to_pred_b32(k);
    svst1_s32(pg, (int32_t *)mem_addr, a.svect_s32);
}

FUNC_HIDDEN void _mm256_mask_storeu_epi64_sve(void *mem_addr, __mmask8 k, __m256i a)
{
    spred pg = _mm256_mask8_to_pred_b64(k);
    svst1_s64(pg, (int64_t *)mem_addr, a.svect_s64);
}

FUNC_HIDDEN void _mm256_mask_storeu_ps_sve(void *mem_addr, __mmask8 k, __m256 a)
{
    spred pg = _mm256_mask8_to_pred_b32(k);
    svst1_f32(pg, (float32_t *)mem_addr, a.svect_f32);
}

FUNC_HIDDEN void _mm256_mask_storeu_pd_sve(void *mem_addr, __mmask8 k, __m256d a)
{
    spred pg = _mm256_mask8_to_pred_b64(k);
    svst1_f64(pg, (double *)mem_addr, a.svect_f64);
}

FUNC_HIDDEN void _mm256_stream_si256_sve(__m256i *mem_addr, __m256i a)
{
    svstnt1_s32(svptrue_pat_b32(SV_VL8), (int32_t *)mem_addr, a.svect_s32);
}

FUNC_HIDDEN void _mm256_stream_ps_sve(float *mem_addr, __m256 a)
{
    svstnt1_f32(svptrue_pat_b32(SV_VL8), mem_addr, a.svect_f32);
}

FUNC_HIDDEN void _mm256_stream_pd_sve(double *mem_addr, __m256d a)
{
    svstnt1_f64(svptrue_pat_b64(SV_VL4), mem_addr, a.svect_f64);
}

FUNC_HIDDEN __m256i _mm256_sub_epi8_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s8 = svsub_s8_z(svptrue_pat_b8(SV_VL32), a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_sub_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s16 = svsub_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_sub_epi32_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s32 = svsub_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_sub_epi64_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s64 = svsub_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_sub_ps_sve(__m256 a, __m256 b)
{
    __m256 res;
    res.svect_f32 = svsub_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_sub_pd_sve(__m256d a, __m256d b)
{
    __m256d res;
    res.svect_f64 = svsub_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_sub_ph_sve(__m256h a, __m256h b)
{
    __m256h res;
    res.svect_f16 = svsub_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_sub_epi8_sve(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x32_ptr), MASK_BIT8);
    svint8_t svsrc = svld1(pred, src.int8x32_ptr);
    svint8_t sva = svld1(pred, a.int8x32_ptr);
    svint8_t svb = svld1(pred, b.int8x32_ptr);
    svint8_t svc = svsub_s8_x(svmask, sva, svb);
    svint8_t svd = svsel(svmask, svc, svsrc);
    svst1(pred, res.int8x32_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_sub_epi16_sve(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x16_ptr), MASK_BIT16);
    svint16_t svsrc = svld1(pred, src.int16x16_ptr);
    svint16_t sva = svld1(pred, a.int16x16_ptr);
    svint16_t svb = svld1(pred, b.int16x16_ptr);
    svint16_t svc = svsub_s16_x(svmask, sva, svb);
    svint16_t svd = svsel(svmask, svc, svsrc);
    svst1(pred, res.int16x16_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_sub_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t svsrc = svld1(pred, src.int32x8_ptr);
    svint32_t sva = svld1(pred, a.int32x8_ptr);
    svint32_t svb = svld1(pred, b.int32x8_ptr);
    svint32_t svc = svsub_s32_x(svmask, sva, svb);
    svint32_t svd = svsel(svmask, svc, svsrc);
    svst1(pred, res.int32x8_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_sub_epi64_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t svsrc = svld1(pred, src.int64x4_ptr);
    svint64_t sva = svld1(pred, a.int64x4_ptr);
    svint64_t svb = svld1(pred, b.int64x4_ptr);
    svint64_t svc = svsub_s64_x(svmask, sva, svb);
    svint64_t svd = svsel(svmask, svc, svsrc);
    svst1(pred, res.int64x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_sub_ps_sve(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svfloat32_t svsrc = svld1(pred, src.float32x8_ptr);
    svfloat32_t sva = svld1(pred, a.float32x8_ptr);
    svfloat32_t svb = svld1(pred, b.float32x8_ptr);
    svfloat32_t svc = svsub_f32_x(svmask, sva, svb);
    svfloat32_t svd = svsel(svmask, svc, svsrc);
    svst1(pred, res.float32x8_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_sub_pd_sve(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svfloat64_t svsrc = svld1(pred, src.float64x4_ptr);
    svfloat64_t sva = svld1(pred, a.float64x4_ptr);
    svfloat64_t svb = svld1(pred, b.float64x4_ptr);
    svfloat64_t svc = svsub_f64_x(svmask, sva, svb);
    svfloat64_t svd = svsel(svmask, svc, svsrc);
    svst1(pred, res.float64x4_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_sub_ph_sve(__m256h src, __mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svsub_f16_m(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, src.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sub_epi8_sve(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x32_ptr), MASK_BIT8);
    svint8_t sva = svld1(pred, a.int8x32_ptr);
    svint8_t svb = svld1(pred, b.int8x32_ptr);
    svint8_t svc = svsub_s8_z(svmask, sva, svb);
    svst1(pred, res.int8x32_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sub_epi16_sve(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x16_ptr), MASK_BIT16);
    svint16_t sva = svld1(pred, a.int16x16_ptr);
    svint16_t svb = svld1(pred, b.int16x16_ptr);
    svint16_t svc = svsub_s16_z(svmask, sva, svb);
    svst1(pred, res.int16x16_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sub_epi32_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t sva = svld1(pred, a.int32x8_ptr);
    svint32_t svb = svld1(pred, b.int32x8_ptr);
    svint32_t svc = svsub_s32_z(svmask, sva, svb);
    svst1(pred, res.int32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_sub_epi64_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svld1(pred, a.int64x4_ptr);
    svint64_t svb = svld1(pred, b.int64x4_ptr);
    svint64_t svc = svsub_s64_z(svmask, sva, svb);
    svst1(pred, res.int64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_sub_ps_sve(__mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svfloat32_t sva = svld1(pred, a.float32x8_ptr);
    svfloat32_t svb = svld1(pred, b.float32x8_ptr);
    svfloat32_t svc = svsub_f32_z(svmask, sva, svb);
    svst1(pred, res.float32x8_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_sub_pd_sve(__mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svfloat64_t sva = svld1(pred, a.float64x4_ptr);
    svfloat64_t svb = svld1(pred, b.float64x4_ptr);
    svfloat64_t svc = svsub_f64_z(svmask, sva, svb);
    svst1(pred, res.float64x4_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_sub_ph_sve(__mmask16 k, __m256h a, __m256h b)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svsub_f16_z(pg, a.svect_f16, b.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_subs_epi8_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s8 = svqsub_s8(a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_subs_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_s16 = svqsub_s16(a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_subs_epu8_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_u8 = svqsub_u8(a.svect_u8, b.svect_u8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_subs_epu16_sve(__m256i a, __m256i b)
{
    __m256i res;
    res.svect_u16 = svqsub_u16(a.svect_u16, b.svect_u16);
    return res;
}

FUNC_HIDDEN __m256i FORCE_NO_OPTIMIZE _mm256_mask_subs_epi8_sve(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_s8 = svsel(pt.pg, svqsub_s8(a.svect_s8, b.svect_s8), src.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_subs_epi16_sve(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vect_k = vdupq_n_u16(k);
    uint16x8_t flagK[0x2];
    flagK[0] = vtstq_u16(vect_k, mask);
    flagK[1] = vtstq_u16(vshrq_n_u16(vect_k, 0x8), mask);
    res = _mm256_subs_epi16_sve(a, b);
    res.vect_s16[0] = vbslq_s16(flagK[0], res.vect_s16[0], src.vect_s16[0]);
    res.vect_s16[1] = vbslq_s16(flagK[1], res.vect_s16[1], src.vect_s16[1]);
    return res;
}

FUNC_HIDDEN __m256i FORCE_NO_OPTIMIZE _mm256_mask_subs_epu8_sve(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_u8 = svsel(pt.pg, svqsub_u8(a.svect_u8, b.svect_u8), src.svect_u8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_subs_epu16_sve(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    uint16x8_t mask = vld1q_u16(g_mask_epi16);
    uint16x8_t vect_k = vdupq_n_u16(k);
    uint16x8_t flagK[0x2];
    flagK[0] = vtstq_u16(vect_k, mask);
    flagK[1] = vtstq_u16(vshrq_n_u16(vect_k, 0x8), mask);
    res = _mm256_subs_epu16_sve(a, b);
    res.vect_u16[0] = vbslq_u16(flagK[0], res.vect_u16[0], src.vect_u16[0]);
    res.vect_u16[1] = vbslq_u16(flagK[1], res.vect_u16[1], src.vect_u16[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_subs_epi8_sve(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x32_ptr), MASK_BIT8);
    svint8_t sva = svld1(svmask, a.int8x32_ptr);
    svint8_t svb = svld1(svmask, b.int8x32_ptr);
    svint8_t svc = svqsub_s8(sva, svb);
    svst1(pred, res.int8x32_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_subs_epi16_sve(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x16_ptr), MASK_BIT16);
    svint16_t sva = svld1(svmask, a.int16x16_ptr);
    svint16_t svb = svld1(svmask, b.int16x16_ptr);
    svint16_t svc = svqsub_s16(sva, svb);
    svst1(pred, res.int16x16_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_subs_epu8_sve(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x32_ptr), MASK_BIT8);
    svuint8_t sva = svld1(svmask, a.uint8x32_ptr);
    svuint8_t svb = svld1(svmask, b.uint8x32_ptr);
    svuint8_t svc = svqsub_u8(sva, svb);
    svst1(pred, res.uint8x32_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_subs_epu16_sve(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x16_ptr), MASK_BIT16);
    svuint16_t sva = svld1(svmask, a.uint16x16_ptr);
    svuint16_t svb = svld1(svmask, b.uint16x16_ptr);
    svuint16_t svc = svqsub_u16(sva, svb);
    svst1(pred, res.uint16x16_ptr, svc);
    return res;
}

FUNC_HIDDEN __m256 _mm256_fmsub_ps_sve(__m256 a, __m256 b, __m256 c)
{
    __m256 res;
    res.svect_f32 = svnmsb_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_fmsub_pd_sve(__m256d a, __m256d b, __m256d c)
{
    __m256d res;
    res.svect_f64 = svnmsb_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_fmsub_ph_sve(__m256h a, __m256h b, __m256h c)
{
    __m256h res;
    res.svect_f16 = svnmsb_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_fmsub_ps_sve(__m256 a, __mmask8 k, __m256 b, __m256 c)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svnmsb_f32_m(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_fmsub_pd_sve(__m256d a, __mmask8 k, __m256d b, __m256d c)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svnmsb_f64_m(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_fmsub_ph_sve(__m256h a, __mmask16 k, __m256h b, __m256h c)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svnmsb_f16_m(pg, a.svect_f16, b.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask3_fmsub_ps_sve(__m256 a, __m256 b, __m256 c, __mmask8 k)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svnmls_f32_m(pg, c.svect_f32, a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask3_fmsub_pd_sve(__m256d a, __m256d b, __m256d c, __mmask8 k)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svnmls_f64_m(pg, c.svect_f64, a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask3_fmsub_ph_sve(__m256h a, __m256h b, __m256h c, __mmask16 k)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svnmsb_f16_m(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16, c.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_fmsubadd_ps_sve(__m256 a, __mmask8 k, __m256 b, __m256 c)
{
    __m256 res;
    spred pg = svdupq_n_b32(0, 1, 0, 1);
    spred pd = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svmul_n_f32_m(pg, c.svect_f32, -1);
    res.svect_f32 = svmad_f32_m(pd, a.svect_f32, b.svect_f32, res.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_fmsubadd_pd_sve(__m256d a, __mmask8 k, __m256d b, __m256d c)
{
    __m256d res;
    spred pg = svdupq_n_b64(0, 1);
    spred pd = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svmul_n_f64_m(pg, c.svect_f64, -1);
    res.svect_f64 = svmad_f64_m(pd, a.svect_f64, b.svect_f64, res.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_fmsubadd_ph_sve(__m256h a, __mmask16 k, __m256h b, __m256h c)
{
    __m256h res;
    spred pg = svdupq_n_b16(0, 1, 0, 1, 0, 1, 0, 1);
    spred pd = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svmul_n_f16_m(pg, c.svect_f16, -1);
    res.svect_f16 = svmad_f16_m(pd, a.svect_f16, b.svect_f16, res.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_fnmsub_ps_sve(__m256 a, __m256 b, __m256 c)
{
    __m256 res;
    res.svect_f32 = svnmad_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_fnmsub_pd_sve(__m256d a, __m256d b, __m256d c)
{
    __m256d res;
    res.svect_f64 = svnmad_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_fnmsub_ph_sve(__m256h a, __m256h b, __m256h c)
{
    __m256h res;
    res.svect_f16 = svnmad_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_fnmsub_ps_sve(__m256 a, __mmask8 k, __m256 b, __m256 c)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svnmad_f32_m(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_fnmsub_pd_sve(__m256d a, __mmask8 k, __m256d b, __m256d c)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svnmad_f64_m(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask_fnmsub_ph_sve(__m256h a, __mmask16 k, __m256h b, __m256h c)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svnmad_f16_m(pg, a.svect_f16, b.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask3_fnmsub_ps_sve(__m256 a, __m256 b, __m256 c, __mmask8 k)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svnmla_f32_m(pg, c.svect_f32, a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask3_fnmsub_pd_sve(__m256d a, __m256d b, __m256d c, __mmask8 k)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svnmla_f64_m(pg, c.svect_f64, a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_mask3_fnmsub_ph_sve(__m256h a, __m256h b, __m256h c, __mmask16 k)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svnmad_f16_m(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16, c.svect_f16);
    res.svect_f16 = svsel_f16(pg, res.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_fnmsub_ps_sve(__mmask8 k, __m256 a, __m256 b, __m256 c)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    res.svect_f32 = svnmad_f32_z(pg, a.svect_f32, b.svect_f32, c.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_fnmsub_pd_sve(__mmask8 k, __m256d a, __m256d b, __m256d c)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svnmad_f64_z(pg, a.svect_f64, b.svect_f64, c.svect_f64);
    return res;
}

FUNC_HIDDEN __m256h _mm256_maskz_fnmsub_ph_sve(__mmask16 k, __m256h a, __m256h b, __m256h c)
{
    __m256h res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    res.svect_f16 = svnmad_f16_z(pg, a.svect_f16, b.svect_f16, c.svect_f16);
    return res;
}

FUNC_HIDDEN int _mm256_testz_si256_sve(__m256i a, __m256i b)
{
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svint8_t sva = svld1(pred, a.int8x32_ptr);
    svint8_t svb = svld1(pred, b.int8x32_ptr);
    svint8_t svc = svand_x(pred, sva, svb);
    if (svptest_any(pred, svcmpne(pred, svc, 0))) {
        return 0;
    }
    return 1;
}

FUNC_HIDDEN __m256i _mm256_unpackhi_epi8_sve(__m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = 0xff00ff00;
    a.svect_s64 = svcompact_s64(pt.pg, a.svect_s64);
    b.svect_s64 = svcompact_s64(pt.pg, b.svect_s64);
    res.svect_s8 = svzip1_s8(a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_unpackhi_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = 0xff00ff00;
    a.svect_s64 = svcompact_s64(pt.pg, a.svect_s64);
    b.svect_s64 = svcompact_s64(pt.pg, b.svect_s64);
    res.svect_s16 = svzip1_s16(a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_unpackhi_epi32_sve(__m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = 0xff00ff00;
    a.svect_s64 = svcompact_s64(pt.pg, a.svect_s64);
    b.svect_s64 = svcompact_s64(pt.pg, b.svect_s64);
    res.svect_s32 = svzip1_s32(a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_unpackhi_epi64_sve(__m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = 0xff00ff00;
    a.svect_s64 = svcompact_s64(pt.pg, a.svect_s64);
    b.svect_s64 = svcompact_s64(pt.pg, b.svect_s64);
    res.svect_s64 = svzip1_s64(a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_unpackhi_ps_sve(__m256 a, __m256 b)
{
    spredt pt;
    __m256 res;
    pt.mask = 0xff00ff00;
    a.svect_f32 = svcompact_f32(pt.pg, a.svect_f32);
    b.svect_f32 = svcompact_f32(pt.pg, b.svect_f32);
    res.svect_f32 = svzip1_f32(a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_unpackhi_pd_sve(__m256d a, __m256d b)
{
    __m256d res;
    res.svect_f64 = svtrn2_f64(a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_unpackhi_epi8_sve(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    a.svect_s64 = svuzp2_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp2_s64(b.svect_s64, b.svect_s64);
    res.svect_s8 = svzip1_s8(a.svect_s8, b.svect_s8);
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, src.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_unpackhi_epi16_sve(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    a.svect_s64 = svuzp2_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp2_s64(b.svect_s64, b.svect_s64);
    res.svect_s16 = svzip1_s16(a.svect_s16, b.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_unpackhi_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    a.svect_s64 = svuzp2_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp2_s64(b.svect_s64, b.svect_s64);
    res.svect_s32 = svzip1_s32(a.svect_s32, b.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_unpackhi_epi64_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svtrn2_s64(a.svect_s64, b.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_unpackhi_ps_sve(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    spred pg1 = svdupq_n_b32(0, 0, 1, 1);
    a.svect_f32 = svcompact_f32(pg1, a.svect_f32);
    b.svect_f32 = svcompact_f32(pg1, b.svect_f32);
    res.svect_f32 = svzip1_f32(a.svect_f32, b.svect_f32);
    res.svect_f32 = svsel_f32(pg, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_unpackhi_pd_sve(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svtrn2_f64(a.svect_f64, b.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_unpackhi_epi8_sve(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = ~k;
    a.svect_s64 = svuzp2_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp2_s64(b.svect_s64, b.svect_s64);
    res.svect_s8 = svzip1_s8(a.svect_s8, b.svect_s8);
    res.svect_s8 = svdup_n_s8_m(res.svect_s8, pt.pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_unpackhi_epi16_sve(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(~k);
    a.svect_s64 = svuzp2_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp2_s64(b.svect_s64, b.svect_s64);
    res.svect_s16 = svzip1_s16(a.svect_s16, b.svect_s16);
    res.svect_s16 = svdup_n_s16_m(res.svect_s16, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_unpackhi_epi32_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(~k);
    a.svect_s64 = svuzp2_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp2_s64(b.svect_s64, b.svect_s64);
    res.svect_s32 = svzip1_s32(a.svect_s32, b.svect_s32);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_unpackhi_epi64_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res.svect_s64 = svtrn2_s64(a.svect_s64, b.svect_s64);
    res.svect_s64 = svdup_n_s64_m(res.svect_s64, pg, 0);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_unpackhi_ps_sve(__mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    spred pg = _mm256_mask8_to_pred_b32(~k);
    spred pg1 = svdupq_n_b32(0, 0, 1, 1);
    a.svect_f32 = svcompact_f32(pg1, a.svect_f32);
    b.svect_f32 = svcompact_f32(pg1, b.svect_f32);
    res.svect_f32 = svzip1_f32(a.svect_f32, b.svect_f32);
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg, 0.0f);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_unpackhi_pd_sve(__mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res.svect_f64 = svtrn2_f64(a.svect_f64, b.svect_f64);
    res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, 0.0d);
    return res;
}

FUNC_HIDDEN __m256i _mm256_unpacklo_epi8_sve(__m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = 0x00ff00ff;
    a.svect_s64 = svcompact_s64(pt.pg, a.svect_s64);
    b.svect_s64 = svcompact_s64(pt.pg, b.svect_s64);
    res.svect_s8 = svzip1_s8(a.svect_s8, b.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_unpacklo_epi16_sve(__m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = 0x00ff00ff;
    a.svect_s64 = svcompact_s64(pt.pg, a.svect_s64);
    b.svect_s64 = svcompact_s64(pt.pg, b.svect_s64);
    res.svect_s16 = svzip1_s16(a.svect_s16, b.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_unpacklo_epi32_sve(__m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = 0x00ff00ff;
    a.svect_s64 = svcompact_s64(pt.pg, a.svect_s64);
    b.svect_s64 = svcompact_s64(pt.pg, b.svect_s64);
    res.svect_s32 = svzip1_s32(a.svect_s32, b.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_unpacklo_epi64_sve(__m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = 0x00ff00ff;
    a.svect_s64 = svcompact_s64(pt.pg, a.svect_s64);
    b.svect_s64 = svcompact_s64(pt.pg, b.svect_s64);
    res.svect_s64 = svzip1_s64(a.svect_s64, b.svect_s64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_unpacklo_ps_sve(__m256 a, __m256 b)
{
    spredt pt;
    __m256 res;
    pt.mask = 0x00ff00ff;
    a.svect_f32 = svcompact_f32(pt.pg, a.svect_f32);
    b.svect_f32 = svcompact_f32(pt.pg, b.svect_f32);
    res.svect_f32 = svzip1_f32(a.svect_f32, b.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_unpacklo_pd_sve(__m256d a, __m256d b)
{
    __m256d res;
    res.svect_f64 = svtrn1_f64(a.svect_f64, b.svect_f64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_unpacklo_epi8_sve(__m256i src, __mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    a.svect_s64 = svuzp1_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp1_s64(b.svect_s64, b.svect_s64);
    res.svect_s8 = svzip1_s8(a.svect_s8, b.svect_s8);
    res.svect_s8 = svsel_s8(pt.pg, res.svect_s8, src.svect_s8);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_unpacklo_epi16_sve(__m256i src, __mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(k);
    a.svect_s64 = svuzp1_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp1_s64(b.svect_s64, b.svect_s64);
    res.svect_s16 = svzip1_s16(a.svect_s16, b.svect_s16);
    res.svect_s16 = svsel_s16(pg, res.svect_s16, src.svect_s16);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_unpacklo_epi32_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    a.svect_s64 = svuzp1_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp1_s64(b.svect_s64, b.svect_s64);
    res.svect_s32 = svzip1_s32(a.svect_s32, b.svect_s32);
    res.svect_s32 = svsel_s32(pg, res.svect_s32, src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_unpacklo_epi64_sve(__m256i src, __mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_s64 = svtrn1_s64(a.svect_s64, b.svect_s64);
    res.svect_s64 = svsel_s64(pg, res.svect_s64, src.svect_s64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_unpacklo_ps_sve(__m256 src, __mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    spred pg = svdupq_n_b32(1, 1, 0, 0);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    a.svect_f32 = svcompact_f32(pg, a.svect_f32);
    b.svect_f32 = svcompact_f32(pg, b.svect_f32);
    res.svect_f32 = svzip1_f32(a.svect_f32, b.svect_f32);
    res.svect_f32 = svsel_f32(pg1, res.svect_f32, src.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_unpacklo_pd_sve(__m256d src, __mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(k);
    res.svect_f64 = svtrn1_f64(a.svect_f64, b.svect_f64);
    res.svect_f64 = svsel_f64(pg, res.svect_f64, src.svect_f64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_unpacklo_epi8_sve(__mmask32 k, __m256i a, __m256i b)
{
    __m256i res;
    spredt pt;
    pt.mask = ~k;
    a.svect_s64 = svuzp1_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp1_s64(b.svect_s64, b.svect_s64);
    res.svect_s8 = svzip1_s8(a.svect_s8, b.svect_s8);
    res.svect_s8 = svdup_n_s8_m(res.svect_s8, pt.pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_unpacklo_epi16_sve(__mmask16 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask16_to_pred_b16(~k);
    a.svect_s64 = svuzp1_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp1_s64(b.svect_s64, b.svect_s64);
    res.svect_s16 = svzip1_s16(a.svect_s16, b.svect_s16);
    res.svect_s16 = svdup_n_s16_m(res.svect_s16, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_unpacklo_epi32_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(~k);
    a.svect_s64 = svuzp1_s64(a.svect_s64, a.svect_s64);
    b.svect_s64 = svuzp1_s64(b.svect_s64, b.svect_s64);
    res.svect_s32 = svzip1_s32(a.svect_s32, b.svect_s32);
    res.svect_s32 = svdup_n_s32_m(res.svect_s32, pg, 0);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_unpacklo_epi64_sve(__mmask8 k, __m256i a, __m256i b)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res.svect_s64 = svtrn1_s64(a.svect_s64, b.svect_s64);
    res.svect_s64 = svdup_n_s64_m(res.svect_s64, pg, 0);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_unpacklo_ps_sve(__mmask8 k, __m256 a, __m256 b)
{
    __m256 res;
    spred pg = svdupq_n_b32(1, 1, 0, 0);
    spred pg1 = _mm256_mask8_to_pred_b32(~k);
    a.svect_f32 = svcompact_f32(pg, a.svect_f32);
    b.svect_f32 = svcompact_f32(pg, b.svect_f32);
    res.svect_f32 = svzip1_f32(a.svect_f32, b.svect_f32);
    res.svect_f32 = svdup_n_f32_m(res.svect_f32, pg1, 0.0f);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_unpacklo_pd_sve(__mmask8 k, __m256d a, __m256d b)
{
    __m256d res;
    spred pg = _mm256_mask8_to_pred_b64(~k);
    res.svect_f64 = svtrn1_f64(a.svect_f64, b.svect_f64);
    res.svect_f64 = svdup_n_f64_m(res.svect_f64, pg, 0.0d);
    return res;
}

FUNC_HIDDEN __m256 _mm256_ceil_ps_sve(__m256 a)
{
    __m256 res;
    res.svect_f32 = svrintp_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32);
    return res;
}

FUNC_HIDDEN __m256d _mm256_ceil_pd_sve(__m256d a)
{
    __m256d res;
    res.svect_f64 = svrintp_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_compress_epi8_sve(__m256i src, __mmask32 k, __m256i a)
{
    __m256i res;
    const uint64_t SIZE = 0x20;
    uint64_t svst1Count = 0;
    __m512i svboolTemp = mm512_mask_cvt_predicate_16(k);
    for (uint64_t i = 0; i < SIZE; i += svcntw()) {
        svbool_t pred8bit = svwhilelt_b8(i, SIZE);
        svbool_t pred16bit = svwhilelt_b16(i, SIZE);
        svbool_t pred32bit = svwhilelt_b32(i, SIZE);
        svint8_t sva8bit = svld1(pred8bit, a.int8x32_ptr + i);
        svbool_t pmask = svcmpeq_n_u16(pred16bit, svld1_u16(pred16bit, svboolTemp.uint16x32_ptr + i), MASK_BIT16);
        svint16_t sva16bit = svunpklo(sva8bit);
        svint32_t sva32bit = svunpklo(sva16bit);
        pmask = svunpklo(pmask);
        svint32_t svaCompress = svcompact(pmask, sva32bit);
        uint64_t compressCount = svcntp_b32(pred32bit, pmask);
        svbool_t pstCompress = svwhilelt_b32((uint64_t)0, compressCount);
        svst1b(pstCompress, res.int8x32_ptr + svst1Count, svaCompress);
        svst1Count += compressCount;
    }
    for (uint64_t i = svst1Count; i < SIZE; i += svcntb()) {
        svbool_t pred = svwhilelt_b8(i, SIZE);
        svint8_t svsrc = svld1(pred, src.int8x32_ptr + i);
        svst1(pred, res.int8x32_ptr + i, svsrc);
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_compress_epi16_sve(__m256i src, __mmask16 k, __m256i a)
{
    __m256i res;
    const uint64_t SIZE = 0x10;
    uint64_t svst1Count = 0;
    __m512i svboolTemp = mm512_mask_cvt_predicate_32(k);
    for (uint64_t i = 0; i < SIZE; i += svcntw()) {
        svbool_t pred16bit = svwhilelt_b16(i, SIZE);
        svbool_t pred32bit = svwhilelt_b32(i, SIZE);
        svint16_t sva16bit = svld1(pred16bit, a.int16x16_ptr + i);
        svbool_t pmask = svcmpeq_n_u32(pred32bit, svld1_u32(pred32bit, svboolTemp.uint32x16_ptr + i), MASK_BIT32);
        svint32_t sva32bit = svunpklo(sva16bit);
        svint32_t svaCompress = svcompact(pmask, sva32bit);
        uint64_t compressCount = svcntp_b32(pred32bit, pmask);
        svbool_t pstCompress = svwhilelt_b32((uint64_t)0, compressCount);
        svst1h(pstCompress, res.int16x16_ptr + svst1Count, svaCompress);
        svst1Count += compressCount;
    }
    for (uint64_t i = svst1Count; i < SIZE; i += svcnth()) {
        svbool_t pred = svwhilelt_b16(i, SIZE);
        svint16_t svsrc = svld1(pred, src.int16x16_ptr + i);
        svst1(pred, res.int16x16_ptr + i, svsrc);
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_compress_epi32_sve(__m256i src, __mmask8 k, __m256i a)
{
    __m256i res;
    spred pg = _mm256_mask8_to_pred_b32(k);
    int num = svcntp_b32(svptrue_pat_b32(SV_VL8), pg);
    res.svect_s32 = svsel(svwhilelt_b32_s32(0, num), svcompact(pg, a.svect_s32), src.svect_s32);
    return res;
}

FUNC_HIDDEN __m256i _mm256_mask_compress_epi64_sve(__m256i src, __mmask8 k, __m256i a)
{
    __m256i res;
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svld1(pred, a.int64x4_ptr);
    svint64_t svaCompress = svcompact(svmask, sva);
    uint64_t compressCount = svcntp_b64(pred, svmask);
    svbool_t pstCompress = svwhilelt_b64((uint64_t)0, compressCount);
    svst1(pstCompress, res.int64x4_ptr, svaCompress);

    pred = svwhilelt_b64(compressCount, (uint64_t)0x4);
    svint64_t svsrc = svld1(pred, src.int64x4_ptr + compressCount);
    svst1(pred, res.int64x4_ptr + compressCount, svsrc);
    return res;
}

FUNC_HIDDEN __m256 _mm256_mask_compress_ps_sve(__m256 src, __mmask8 k, __m256 a)
{
    __m256 res;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svfloat32_t sva = svld1(pred, a.float32x8_ptr);
    svfloat32_t svaCompress = svcompact(svmask, sva);
    uint64_t compressCount = svcntp_b32(pred, svmask);
    svbool_t pstCompress = svwhilelt_b32((uint64_t)0, compressCount);
    svst1(pstCompress, res.float32x8_ptr, svaCompress);

    pred = svwhilelt_b32(compressCount, (uint64_t)0x8);
    svfloat32_t svsrc = svld1(pred, src.float32x8_ptr + compressCount);
    svst1(pred, res.float32x8_ptr + compressCount, svsrc);
    return res;
}

FUNC_HIDDEN __m256d _mm256_mask_compress_pd_sve(__m256d src, __mmask8 k, __m256d a)
{
    __m256d res; // 返回值
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svfloat64_t sva = svld1(pred, a.float64x4_ptr);    // 存储a中元素
    svfloat64_t svaCompress = svcompact(svmask, sva);  // 紧凑压缩sva中元素
    uint64_t compressCount = svcntp_b64(pred, svmask); // 压缩后的向量元素的数量
    // 每个循环内，直接存储相应的已压缩元素到返回值res中
    // 根据压缩元素数目产生谓词，用于控制存储元素数目
    svbool_t pstCompress = svwhilelt_b64((uint64_t)0, compressCount);
    // 存储sva_compress中的前compress_count个元素到res中
    svst1(pstCompress, res.float64x4_ptr, svaCompress);

    // 后处理压缩后的空余位，用src中对应元素补充，直接从svst1Count处开始
    pred = svwhilelt_b64(compressCount, (uint64_t)0x4);
    svfloat64_t svsrc = svld1(pred, src.float64x4_ptr + compressCount); // 存储src中元素
    svst1(pred, res.float64x4_ptr + compressCount, svsrc);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_compress_epi8_sve(__mmask32 k, __m256i a)
{
    __m256i res = { 0 };
    const uint64_t SIZE = 0x20;
    uint64_t svst1Count = 0;
    __m512i svboolTemp = mm512_mask_cvt_predicate_16(k);
    for (uint64_t i = 0; i < SIZE; i += svcntw()) {
        svbool_t pred8bit = svwhilelt_b8(i, SIZE);
        svbool_t pred16bit = svwhilelt_b16(i, SIZE);
        svbool_t pred32bit = svwhilelt_b32(i, SIZE);
        svint8_t sva8bit = svld1(pred8bit, a.int8x32_ptr + i);
        svbool_t pmask = svcmpeq_n_u16(pred16bit, svld1_u16(pred16bit, svboolTemp.uint16x32_ptr + i), MASK_BIT16);
        svint16_t sva16bit = svunpklo(sva8bit);
        svint32_t sva32bit = svunpklo(sva16bit);
        pmask = svunpklo(pmask);
        svint32_t svaCompress = svcompact(pmask, sva32bit);
        uint64_t compressCount = svcntp_b32(pred32bit, pmask);
        svbool_t pstCompress = svwhilelt_b32((uint64_t)0, compressCount);
        svst1b(pstCompress, res.int8x32_ptr + svst1Count, svaCompress);
        svst1Count += compressCount;
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_compress_epi16_sve(__mmask16 k, __m256i a)
{
    __m256i res = { 0 };
    const uint64_t SIZE = 0x10;
    uint64_t svst1Count = 0;
    __m512i svboolTemp = mm512_mask_cvt_predicate_32(k);
    for (uint64_t i = 0; i < SIZE; i += svcntw()) {
        svbool_t pred16bit = svwhilelt_b16(i, SIZE);
        svbool_t pred32bit = svwhilelt_b32(i, SIZE);
        svint16_t sva16bit = svld1(pred16bit, a.int16x16_ptr + i);
        svbool_t pmask = svcmpeq_n_u32(pred32bit, svld1_u32(pred32bit, svboolTemp.uint32x16_ptr + i), MASK_BIT32);
        svint32_t sva32bit = svunpklo(sva16bit);
        svint32_t svaCompress = svcompact(pmask, sva32bit);
        uint64_t compressCount = svcntp_b32(pred32bit, pmask);
        svbool_t pstCompress = svwhilelt_b32((uint64_t)0, compressCount);
        svst1h(pstCompress, res.int16x16_ptr + svst1Count, svaCompress);
        svst1Count += compressCount;
    }
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_compress_epi32_sve(__mmask8 k, __m256i a)
{
    __m256i res = { 0 };
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t sva = svld1(pred, a.int32x8_ptr);
    svint32_t svaCompress = svcompact(svmask, sva);
    uint64_t compressCount = svcntp_b32(pred, svmask);
    svbool_t pstCompress = svwhilelt_b32((uint64_t)0, compressCount);
    svst1(pstCompress, res.int32x8_ptr, svaCompress);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_compress_epi64_sve(__mmask8 k, __m256i a)
{
    __m256i res = { 0 };
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svld1(pred, a.int64x4_ptr);
    svint64_t svaCompress = svcompact(svmask, sva);
    uint64_t compressCount = svcntp_b64(pred, svmask);
    svbool_t pstCompress = svwhilelt_b64((uint64_t)0, compressCount);
    svst1(pstCompress, res.int64x4_ptr, svaCompress);
    return res;
}

FUNC_HIDDEN __m256 _mm256_maskz_compress_ps_sve(__mmask8 k, __m256 a)
{
    __m256 res = { 0 };
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svfloat32_t sva = svld1(pred, a.float32x8_ptr);
    svfloat32_t svaCompress = svcompact(svmask, sva);
    uint64_t compressCount = svcntp_b32(pred, svmask);
    svbool_t pstCompress = svwhilelt_b32((uint64_t)0, compressCount);
    svst1(pstCompress, res.float32x8_ptr, svaCompress);
    return res;
}

FUNC_HIDDEN __m256d _mm256_maskz_compress_pd_sve(__mmask8 k, __m256d a)
{
    __m256d res = { 0 }; // 返回值
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svfloat64_t sva = svld1(pred, a.float64x4_ptr);    // 存储a中元素
    svfloat64_t svaCompress = svcompact(svmask, sva);  // 紧凑压缩sva中元素
    uint64_t compressCount = svcntp_b64(pred, svmask); // 压缩后的向量元素的数量
    // 每个循环内，直接存储相应的已压缩元素到返回值res中
    // 根据压缩元素数目产生谓词，用于控制存储元素数目
    svbool_t pstCompress = svwhilelt_b64((uint64_t)0, compressCount);
    // 存储sva_compress中的前compress_count个元素到res中
    svst1(pstCompress, res.float64x4_ptr, svaCompress);
    return res;
}

FUNC_HIDDEN void _mm256_mask_compressstoreu_epi16_sve(void *base_addr, __mmask16 k, __m256i a)
{
    const int stage = 16;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            *((int16_t *)base_addr + count) = a.svect_s16[i];
            count++;
        }
    }
}

FUNC_HIDDEN void _mm256_mask_compressstoreu_epi32_sve(void *base_addr, __mmask8 k, __m256i a)
{
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t sva = svld1(pred, a.int32x8_ptr);
    svint32_t svaCompress = svcompact(svmask, sva);
    uint64_t compressCount = svcntp_b32(pred, svmask);
    svbool_t pstCompress = svwhilelt_b32((uint64_t)0, compressCount);
    svst1(pstCompress, base_addr, svaCompress);
}

FUNC_HIDDEN void _mm256_mask_compressstoreu_epi64_sve(void *base_addr, __mmask8 k, __m256i a)
{
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svint64_t sva = svld1(pred, a.int64x4_ptr);
    svint64_t svaCompress = svcompact(svmask, sva);
    uint64_t compressCount = svcntp_b64(pred, svmask);
    svbool_t pstCompress = svwhilelt_b64((uint64_t)0, compressCount);
    svst1(pstCompress, base_addr, svaCompress);
}

FUNC_HIDDEN void _mm256_mask_compressstoreu_ps_sve(void *base_addr, __mmask8 k, __m256 a)
{
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svfloat32_t sva = svld1(pred, a.float32x8_ptr);
    svfloat32_t svaCompress = svcompact(svmask, sva);
    uint64_t compressCount = svcntp_b32(pred, svmask);
    svbool_t pstCompress = svwhilelt_b32((uint64_t)0, compressCount);
    svst1(pstCompress, base_addr, svaCompress);
}

FUNC_HIDDEN void _mm256_mask_compressstoreu_pd_sve(void *base_addr, __mmask8 k, __m256d a)
{
    __m256i mask = mm256_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x4_ptr), MASK_BIT64);
    svfloat64_t sva = svld1(pred, a.float64x4_ptr);
    svfloat64_t svaCompress = svcompact(svmask, sva);
    uint64_t compressCount = svcntp_b64(pred, svmask);
    svbool_t pstCompress = svwhilelt_b64((uint64_t)0, compressCount);
    svst1(pstCompress, base_addr, svaCompress);
}

FUNC_HIDDEN __m256i _mm256_conflict_epi32_sve(__m256i a)
{
    __m256i dst;
    const int32_t mask[0x8] = {
        0x01,
        0x02,
        0x04,
        0x08,
        0x10,
        0x20,
        0x40,
        0x80
    };
    for (int64_t j = 0; j < 0x8; j++) {
        dst.int32x8_ptr[j] = 0;
        for (int64_t k = 0; k < j; k += svcntd()) {
            svbool_t pred = svwhilelt_b32(k, j);
            svint32_t sva = svld1_s32(pred, a.int32x8_ptr + k);
            svbool_t pcmp = svcmpeq(pred, sva, a.int32x8_ptr[j]);
            svint32_t zout = svld1_s32(pcmp, mask + k);
            dst.int32x8_ptr[j] |= svorv(pcmp, zout);
        }
    }
    return dst;
}

FUNC_HIDDEN __m256i _mm256_conflict_epi64_sve(__m256i a)
{
    __m256i dst;
    const uint64_t mask[0x4] = {
        0x0000000000000001,
        0x0000000000000002,
        0x0000000000000004,
        0x0000000000000008
    };
    for (int64_t j = 0; j < 0x4; j++) {
        dst.uint64x4_ptr[j] = 0;
        for (int64_t k = 0; k < j; k += svcntd()) {
            svbool_t pred = svwhilelt_b64(k, j);
            svint64_t sva = svld1(pred, a.int64x4_ptr + k);
            svbool_t pcmp = svcmpeq(pred, sva, a.int64x4_ptr[j]);
            svuint64_t zout = svld1(pcmp, mask + k);
            dst.uint64x4_ptr[j] |= svorv(pcmp, zout);
        }
    }
    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_conflict_epi32_sve(__m256i src, __mmask8 k, __m256i a)
{
    __m256i dst;
    const int32_t mask[0x8] = {
        0x01,
        0x02,
        0x04,
        0x08,
        0x10,
        0x20,
        0x40,
        0x80
    };
    for (int64_t j = 0; j < 0x8; j++) {
        if ((k >> j) & 0x01) {
            dst.int32x8_ptr[j] = 0;
            for (int64_t n = 0; n < j; n += svcntd()) {
                svbool_t pred = svwhilelt_b32(n, j);
                svint32_t sva = svld1(pred, a.int32x8_ptr + n);
                svbool_t pcmp = svcmpeq(pred, sva, a.int32x8_ptr[j]);
                svint32_t zout = svld1(pcmp, mask + n);
                dst.int32x8_ptr[j] |= svorv(pcmp, zout);
            }
        } else {
            dst.int32x8_ptr[j] = src.int32x8_ptr[j];
        }
    }
    return dst;
}

FUNC_HIDDEN __m256i _mm256_mask_conflict_epi64_sve(__m256i src, __mmask8 k1, __m256i a)
{
    __m256i dst;
    const uint64_t mask[0x4] = {
        0x0000000000000001,
        0x0000000000000002,
        0x0000000000000004,
        0x0000000000000008
    };
    for (int64_t j = 0; j < 0x4; j++) {
        if ((k1 >> j) & 0x01) {
            dst.uint64x4_ptr[j] = 0;
            for (int64_t k = 0; k < j; k += svcntd()) {
                svbool_t pred = svwhilelt_b64(k, j);
                svint64_t sva = svld1(pred, a.int64x4_ptr + k);
                svbool_t pcmp = svcmpeq(pred, sva, a.int64x4_ptr[j]);
                svuint64_t zout = svld1(pcmp, mask + k);
                dst.uint64x4_ptr[j] |= svorv(pcmp, zout);
            }
        } else {
            dst.uint64x4_ptr[j] = src.int64x4_ptr[j];
        }
    }
    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_conflict_epi32_sve(__mmask8 k, __m256i a)
{
    __m256i dst;
    const int32_t mask[0x8] = {
        0x01,
        0x02,
        0x04,
        0x08,
        0x10,
        0x20,
        0x40,
        0x80
    };
    for (int64_t j = 0; j < 0x8; j++) {
        dst.int32x8_ptr[j] = 0;
        if ((k >> j) & 0x01) {
            for (int64_t n = 0; n < j; n += svcntd()) {
                svbool_t pred = svwhilelt_b32(n, j);
                svint32_t sva = svld1(pred, a.int32x8_ptr + n);
                svbool_t pcmp = svcmpeq(pred, sva, a.int32x8_ptr[j]);
                svint32_t zout = svld1(pcmp, mask + n);
                dst.int32x8_ptr[j] |= svorv(pcmp, zout);
            }
        }
    }
    return dst;
}

FUNC_HIDDEN __m256i _mm256_maskz_conflict_epi64_sve(__mmask8 k1, __m256i a)
{
    __m256i dst;
    const uint64_t mask[0x4] = {
        0x0000000000000001,
        0x0000000000000002,
        0x0000000000000004,
        0x0000000000000008
    };
    for (int64_t j = 0; j < 0x4; j++) {
        dst.uint64x4_ptr[j] = 0;
        if (k1 & (1 << j)) {
            for (int64_t k = 0; k < j; k += svcntd()) {
                svbool_t pred = svwhilelt_b64(k, j);
                svint64_t sva = svld1(pred, a.int64x4_ptr + k);
                svbool_t pcmp = svcmpeq(pred, sva, a.int64x4_ptr[j]);
                svuint64_t zout = svld1(pcmp, mask + k);
                dst.uint64x4_ptr[j] |= svorv(pcmp, zout);
            }
        }
    }
    return dst;
}

FUNC_HIDDEN __m256 _mm256_maskz_cvtepi32_ps_sve(__mmask8 k, __m256i a)
{
    __m256 res = { 0 };
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t sva = svld1(pred, a.int32x8_ptr);
    svfloat32_t svd = svcvt_f32_z(pred, sva);
    svst1(svmask, res.float32x8_ptr, svd);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtepi8_epi16_sve(__mmask16 k, __m128i a)
{
    __m256i res = { 0 };
    __m256i mask = mm256_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x16_ptr), MASK_BIT16);
    svint16_t sva = svld1sb_s16(svmask, a.int8x16_ptr);
    svst1_s16(pred, res.int16x16_ptr, sva);
    return res;
}

FUNC_HIDDEN __m256i _mm256_maskz_cvtepi8_epi32_sve(__mmask8 k, __m128i a)
{
    __m256i res = { 0 };
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x8_ptr), MASK_BIT32);
    svint32_t sva = svld1sb_s32(svmask, a.int8x16_ptr);
    svst1_s32(pred, res.int32x8_ptr, sva);
    return res;
}

FUNC_HIDDEN int _mm256_movemask_epi8_sve(__m256i a)
{
    spredt res;
    int val;
    res.pg = svcmplt_n_s8(svptrue_pat_b8(SV_VL32), a.svect_s8, 0);
    val = (int)res.mask;
    return val;
}

FUNC_HIDDEN int _mm256_movemask_ps_sve(__m256 a)
{
    int res;
    spred pg = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), svreinterpret_s32_f32(a.svect_f32), 0);
    res = (int)_mm256_pred_b32_to_mask8(pg);
    return res;
}

FUNC_HIDDEN int _mm256_movemask_pd_sve(__m256d a)
{
    int res;
    spred pg = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), svreinterpret_s64_f64(a.svect_f64), 0);
    res = _mm256_pred_b64_to_mask8(pg);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_movepi32_mask_sve(__m256i a)
{
    __mmask8 res;
    spred pg = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32, 0);
    res = _mm256_pred_b32_to_mask8(pg);
    return res;
}

FUNC_HIDDEN __mmask8 _mm256_movepi64_mask_sve(__m256i a)
{
    __mmask8 res;
    spred pg = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64, 0);
    res = _mm256_pred_b64_to_mask8(pg);
    return res;
}

FUNC_HIDDEN __m256i _mm256_movm_epi8_sve(__mmask32 k)
{
    __m256i res;
    spredt pt;
    pt.mask = k;
    res.svect_u8 = svdup_n_u8_z(pt.pg, UINT8_MAX);
    return res;
}

FUNC_HIDDEN __m256i _mm256_movm_epi16_sve(__mmask16 k)
{
    __m256i res;
    res.svect_u16 = svdup_n_u16_z(_mm256_mask16_to_pred_b16(k), UINT16_MAX);
    return res;
}

FUNC_HIDDEN __m256i _mm256_movm_epi32_sve(__mmask8 k)
{
    __m256i res;
    res.svect_s32 = svdup_n_s32_z(_mm256_mask8_to_pred_b32(k), -1);
    return res;
}

FUNC_HIDDEN __m256i _mm256_movm_epi64_sve(__mmask8 k)
{
    __m256i res;
    res.svect_s64 = svdup_n_s64_z(_mm256_mask8_to_pred_b64(k), -1);
    return res;
}

FUNC_HIDDEN __m256d _mm256_movedup_pd_sve(__m256d a)
{
    __m256d res;
    res.svect_f64 = svtrn1(a.svect_f64, a.svect_f64);
    return res;
}

FUNC_HIDDEN __m256 _mm256_movehdup_ps_sve(__m256 a)
{
    __m256 res;
    res.svect_f32 = svtrn2(a.svect_f32, a.svect_f32);
    return res;
}

FUNC_HIDDEN __m256 _mm256_moveldup_ps_sve(__m256 a)
{
    __m256 res;
    res.svect_f32 = svtrn1(a.svect_f32, a.svect_f32);
    return res;
}

FUNC_HIDDEN __m256h _mm256_undefined_ph_sve(void)
{
    __m256h res;
    res.svect_f16 = svundef_f16();
    return res;
}

FUNC_HIDDEN void _mm256_zeroupper_sve(void)
{
    __asm__ __volatile__(
        "ptrue p0.b, all                \n\t"
        "ptrue p1.b, all                \n\t"
        "ptrue p2.b, vl16               \n\t"
        "eor p0.b, p1/z, p0.b, p2.b     \n\t"
        "eor z0.b, p0/m, z0.b, z0.b     \n\t"
        "eor z1.b, p0/m, z1.b, z1.b     \n\t"
        "eor z2.b, p0/m, z2.b, z2.b     \n\t"
        "eor z3.b, p0/m, z3.b, z3.b     \n\t"
        "eor z4.b, p0/m, z4.b, z4.b     \n\t"
        "eor z5.b, p0/m, z5.b, z5.b     \n\t"
        "eor z6.b, p0/m, z6.b, z6.b     \n\t"
        "eor z7.b, p0/m, z7.b, z7.b     \n\t"
        "eor z8.b, p0/m, z8.b, z8.b     \n\t"
        "eor z9.b, p0/m, z9.b, z9.b     \n\t"
        "eor z10.b, p0/m, z10.b, z10.b  \n\t"
        "eor z11.b, p0/m, z11.b, z11.b  \n\t"
        "eor z12.b, p0/m, z12.b, z12.b  \n\t"
        "eor z13.b, p0/m, z13.b, z13.b  \n\t"
        "eor z14.b, p0/m, z14.b, z14.b  \n\t"
        "eor z15.b, p0/m, z15.b, z15.b  \n\t"
        "eor z16.b, p0/m, z16.b, z16.b  \n\t"
        "eor z17.b, p0/m, z17.b, z17.b  \n\t"
        "eor z18.b, p0/m, z18.b, z18.b  \n\t"
        "eor z19.b, p0/m, z19.b, z19.b  \n\t"
        "eor z20.b, p0/m, z20.b, z20.b  \n\t"
        "eor z21.b, p0/m, z21.b, z21.b  \n\t"
        "eor z22.b, p0/m, z22.b, z22.b  \n\t"
        "eor z23.b, p0/m, z23.b, z23.b  \n\t"
        "eor z24.b, p0/m, z24.b, z24.b  \n\t"
        "eor z25.b, p0/m, z25.b, z25.b  \n\t"
        "eor z26.b, p0/m, z26.b, z26.b  \n\t"
        "eor z27.b, p0/m, z27.b, z27.b  \n\t"
        "eor z28.b, p0/m, z28.b, z28.b  \n\t"
        "eor z29.b, p0/m, z29.b, z29.b  \n\t"
        "eor z30.b, p0/m, z30.b, z30.b  \n\t"
        "eor z31.b, p0/m, z31.b, z31.b  \n\t"
        ::
        :"p0", "p1", "p2", "z0", "z1", "z2", "z3", "z4", "z5", "z6", "z7", "z8", "z9", "z10",
        "z11", "z12", "z13", "z14", "z15", "z16", "z17", "z18", "z19", "z20", "z21", "z22", "z23", "z24", "z25", "z26",
        "z27", "z28", "z29", "z30", "z31");
}

FUNC_HIDDEN __m256h _mm256_zextph128_ph256_sve(__m128h a)
{
    __m256h res;
    res.svect_f16 = svdup_n_f16(0);
    res.vect_f128h[0] = a;
    return res;
}

#if defined(TARGET_AVX2SVE) && (TARGET_AVX2SVE)
STRONG_ALIAS(_mm256_abs_epi8_sve, _mm256_abs_epi8)
STRONG_ALIAS(_mm256_abs_epi16_sve, _mm256_abs_epi16)
STRONG_ALIAS(_mm256_abs_epi32_sve, _mm256_abs_epi32)
STRONG_ALIAS(_mm256_abs_epi64_sve, _mm256_abs_epi64)
STRONG_ALIAS(_mm256_abs_ph_sve, _mm256_abs_ph)
STRONG_ALIAS(_mm256_mask_abs_epi8_sve, _mm256_mask_abs_epi8)
STRONG_ALIAS(_mm256_mask_abs_epi16_sve, _mm256_mask_abs_epi16)
STRONG_ALIAS(_mm256_mask_abs_epi32_sve, _mm256_mask_abs_epi32)
STRONG_ALIAS(_mm256_mask_abs_epi64_sve, _mm256_mask_abs_epi64)
STRONG_ALIAS(_mm256_maskz_abs_epi8_sve, _mm256_maskz_abs_epi8)
STRONG_ALIAS(_mm256_maskz_abs_epi16_sve, _mm256_maskz_abs_epi16)
STRONG_ALIAS(_mm256_maskz_abs_epi32_sve, _mm256_maskz_abs_epi32)
STRONG_ALIAS(_mm256_maskz_abs_epi64_sve, _mm256_maskz_abs_epi64)
STRONG_ALIAS(_mm256_add_epi8_sve, _mm256_add_epi8)
STRONG_ALIAS(_mm256_add_epi16_sve, _mm256_add_epi16)
STRONG_ALIAS(_mm256_add_epi32_sve, _mm256_add_epi32)
STRONG_ALIAS(_mm256_add_epi64_sve, _mm256_add_epi64)
STRONG_ALIAS(_mm256_add_ps_sve, _mm256_add_ps)
STRONG_ALIAS(_mm256_add_pd_sve, _mm256_add_pd)
STRONG_ALIAS(_mm256_add_ph_sve, _mm256_add_ph)
STRONG_ALIAS(_mm256_mask_add_epi8_sve, _mm256_mask_add_epi8)
STRONG_ALIAS(_mm256_mask_add_epi16_sve, _mm256_mask_add_epi16)
STRONG_ALIAS(_mm256_mask_add_epi32_sve, _mm256_mask_add_epi32)
STRONG_ALIAS(_mm256_mask_add_epi64_sve, _mm256_mask_add_epi64)
STRONG_ALIAS(_mm256_mask_add_ps_sve, _mm256_mask_add_ps)
STRONG_ALIAS(_mm256_mask_add_pd_sve, _mm256_mask_add_pd)
STRONG_ALIAS(_mm256_mask_add_ph_sve, _mm256_mask_add_ph)
STRONG_ALIAS(_mm256_maskz_add_epi8_sve, _mm256_maskz_add_epi8)
STRONG_ALIAS(_mm256_maskz_add_epi16_sve, _mm256_maskz_add_epi16)
STRONG_ALIAS(_mm256_maskz_add_epi32_sve, _mm256_maskz_add_epi32)
STRONG_ALIAS(_mm256_maskz_add_epi64_sve, _mm256_maskz_add_epi64)
STRONG_ALIAS(_mm256_maskz_add_ps_sve, _mm256_maskz_add_ps)
STRONG_ALIAS(_mm256_maskz_add_pd_sve, _mm256_maskz_add_pd)
STRONG_ALIAS(_mm256_maskz_add_ph_sve, _mm256_maskz_add_ph)
STRONG_ALIAS(_mm256_adds_epi8_sve, _mm256_adds_epi8)
STRONG_ALIAS(_mm256_adds_epi16_sve, _mm256_adds_epi16)
STRONG_ALIAS(_mm256_adds_epu8_sve, _mm256_adds_epu8)
STRONG_ALIAS(_mm256_adds_epu16_sve, _mm256_adds_epu16)
STRONG_ALIAS(_mm256_mask_adds_epi8_sve, _mm256_mask_adds_epi8)
STRONG_ALIAS(_mm256_mask_adds_epi16_sve, _mm256_mask_adds_epi16)
STRONG_ALIAS(_mm256_mask_adds_epu8_sve, _mm256_mask_adds_epu8)
STRONG_ALIAS(_mm256_mask_adds_epu16_sve, _mm256_mask_adds_epu16)
STRONG_ALIAS(_mm256_maskz_adds_epi8_sve, _mm256_maskz_adds_epi8)
STRONG_ALIAS(_mm256_maskz_adds_epi16_sve, _mm256_maskz_adds_epi16)
STRONG_ALIAS(_mm256_maskz_adds_epu8_sve, _mm256_maskz_adds_epu8)
STRONG_ALIAS(_mm256_addsub_ps_sve, _mm256_addsub_ps)
STRONG_ALIAS(_mm256_addsub_pd_sve, _mm256_addsub_pd)
STRONG_ALIAS(_mm256_fmadd_ps_sve, _mm256_fmadd_ps)
STRONG_ALIAS(_mm256_fmadd_pd_sve, _mm256_fmadd_pd)
STRONG_ALIAS(_mm256_fmadd_pch_sve, _mm256_fmadd_pch)
STRONG_ALIAS(_mm256_fmadd_ph_sve, _mm256_fmadd_ph)
STRONG_ALIAS(_mm256_mask_fmadd_ps_sve, _mm256_mask_fmadd_ps)
STRONG_ALIAS(_mm256_mask_fmadd_pd_sve, _mm256_mask_fmadd_pd)
STRONG_ALIAS(_mm256_mask_fmadd_pch_sve, _mm256_mask_fmadd_pch)
STRONG_ALIAS(_mm256_mask_fmadd_ph_sve, _mm256_mask_fmadd_ph)
STRONG_ALIAS(_mm256_mask3_fmadd_ps_sve, _mm256_mask3_fmadd_ps)
STRONG_ALIAS(_mm256_mask3_fmadd_pd_sve, _mm256_mask3_fmadd_pd)
STRONG_ALIAS(_mm256_mask3_fmadd_pch_sve, _mm256_mask3_fmadd_pch)
STRONG_ALIAS(_mm256_mask3_fmadd_ph_sve, _mm256_mask3_fmadd_ph)
STRONG_ALIAS(_mm256_mask_fnmadd_ps_sve, _mm256_mask_fnmadd_ps)
STRONG_ALIAS(_mm256_mask_fnmadd_pd_sve, _mm256_mask_fnmadd_pd)
STRONG_ALIAS(_mm256_mask_fnmadd_ph_sve, _mm256_mask_fnmadd_ph)
STRONG_ALIAS(_mm256_mask3_fnmadd_ps_sve, _mm256_mask3_fnmadd_ps)
STRONG_ALIAS(_mm256_mask3_fnmadd_pd_sve, _mm256_mask3_fnmadd_pd)
STRONG_ALIAS(_mm256_mask3_fnmadd_ph_sve, _mm256_mask3_fnmadd_ph)
STRONG_ALIAS(_mm256_fnmadd_ps_sve, _mm256_fnmadd_ps)
STRONG_ALIAS(_mm256_fnmadd_pd_sve, _mm256_fnmadd_pd)
STRONG_ALIAS(_mm256_fnmadd_ph_sve, _mm256_fnmadd_ph)
STRONG_ALIAS(_mm256_mask_fmaddsub_ps_sve, _mm256_mask_fmaddsub_ps)
STRONG_ALIAS(_mm256_mask_fmaddsub_pd_sve, _mm256_mask_fmaddsub_pd)
STRONG_ALIAS(_mm256_mask_fmaddsub_ph_sve, _mm256_mask_fmaddsub_ph)
STRONG_ALIAS(_mm256_mask3_fmaddsub_ps_sve, _mm256_mask3_fmaddsub_ps)
STRONG_ALIAS(_mm256_mask3_fmaddsub_pd_sve, _mm256_mask3_fmaddsub_pd)
STRONG_ALIAS(_mm256_mask3_fmaddsub_ph_sve, _mm256_mask3_fmaddsub_ph)
STRONG_ALIAS(_mm256_maskz_fmadd_ps_sve, _mm256_maskz_fmadd_ps)
STRONG_ALIAS(_mm256_maskz_fmadd_pd_sve, _mm256_maskz_fmadd_pd)
STRONG_ALIAS(_mm256_maskz_fmadd_pch_sve, _mm256_maskz_fmadd_pch)
STRONG_ALIAS(_mm256_maskz_fmadd_ph_sve, _mm256_maskz_fmadd_ph)
STRONG_ALIAS(_mm256_maskz_fmaddsub_ps_sve, _mm256_maskz_fmaddsub_ps)
STRONG_ALIAS(_mm256_maskz_fmaddsub_pd_sve, _mm256_maskz_fmaddsub_pd)
STRONG_ALIAS(_mm256_maskz_fmaddsub_ph_sve, _mm256_maskz_fmaddsub_ph)
STRONG_ALIAS(_mm256_maskz_fnmadd_ps_sve, _mm256_maskz_fnmadd_ps)
STRONG_ALIAS(_mm256_maskz_fnmadd_pd_sve, _mm256_maskz_fnmadd_pd)
STRONG_ALIAS(_mm256_maskz_fnmadd_ph_sve, _mm256_maskz_fnmadd_ph)
STRONG_ALIAS(_mm256_alignr_epi8_sve, _mm256_alignr_epi8)
STRONG_ALIAS(_mm256_alignr_epi32_sve, _mm256_alignr_epi32)
STRONG_ALIAS(_mm256_alignr_epi64_sve, _mm256_alignr_epi64)
STRONG_ALIAS(_mm256_mask_alignr_epi32_sve, _mm256_mask_alignr_epi32)
STRONG_ALIAS(_mm256_mask_alignr_epi64_sve, _mm256_mask_alignr_epi64)
STRONG_ALIAS(_mm256_maskz_alignr_epi32_sve, _mm256_maskz_alignr_epi32)
STRONG_ALIAS(_mm256_maskz_alignr_epi64_sve, _mm256_maskz_alignr_epi64)
STRONG_ALIAS(_mm256_and_ps_sve, _mm256_and_ps)
STRONG_ALIAS(_mm256_and_pd_sve, _mm256_and_pd)
STRONG_ALIAS(_mm256_and_si256_sve, _mm256_and_si256)
STRONG_ALIAS(_mm256_mask_and_epi32_sve, _mm256_mask_and_epi32)
STRONG_ALIAS(_mm256_mask_and_epi64_sve, _mm256_mask_and_epi64)
STRONG_ALIAS(_mm256_mask_and_ps_sve, _mm256_mask_and_ps)
STRONG_ALIAS(_mm256_mask_and_pd_sve, _mm256_mask_and_pd)
STRONG_ALIAS(_mm256_maskz_and_epi32_sve, _mm256_maskz_and_epi32)
STRONG_ALIAS(_mm256_maskz_and_epi64_sve, _mm256_maskz_and_epi64)
STRONG_ALIAS(_mm256_maskz_and_ps_sve, _mm256_maskz_and_ps)
STRONG_ALIAS(_mm256_maskz_and_pd_sve, _mm256_maskz_and_pd)
STRONG_ALIAS(_mm256_andnot_ps_sve, _mm256_andnot_ps)
STRONG_ALIAS(_mm256_andnot_pd_sve, _mm256_andnot_pd)
STRONG_ALIAS(_mm256_andnot_si256_sve, _mm256_andnot_si256)
STRONG_ALIAS(_mm256_mask_andnot_epi32_sve, _mm256_mask_andnot_epi32)
STRONG_ALIAS(_mm256_mask_andnot_epi64_sve, _mm256_mask_andnot_epi64)
STRONG_ALIAS(_mm256_mask_andnot_ps_sve, _mm256_mask_andnot_ps)
STRONG_ALIAS(_mm256_mask_andnot_pd_sve, _mm256_mask_andnot_pd)
STRONG_ALIAS(_mm256_maskz_andnot_epi32_sve, _mm256_maskz_andnot_epi32)
STRONG_ALIAS(_mm256_maskz_andnot_epi64_sve, _mm256_maskz_andnot_epi64)
STRONG_ALIAS(_mm256_maskz_andnot_ps_sve, _mm256_maskz_andnot_ps)
STRONG_ALIAS(_mm256_maskz_andnot_pd_sve, _mm256_maskz_andnot_pd)
STRONG_ALIAS(_mm256_avg_epu8_sve, _mm256_avg_epu8)
STRONG_ALIAS(_mm256_avg_epu16_sve, _mm256_avg_epu16)
STRONG_ALIAS(_mm256_mask_avg_epu8_sve, _mm256_mask_avg_epu8)
STRONG_ALIAS(_mm256_mask_avg_epu16_sve, _mm256_mask_avg_epu16)
STRONG_ALIAS(_mm256_maskz_avg_epu8_sve, _mm256_maskz_avg_epu8)
STRONG_ALIAS(_mm256_maskz_avg_epu16_sve, _mm256_maskz_avg_epu16)
STRONG_ALIAS(_mm256_blend_epi16_sve, _mm256_blend_epi16)
STRONG_ALIAS(_mm256_blend_epi32_sve, _mm256_blend_epi32)
STRONG_ALIAS(_mm256_blend_ps_sve, _mm256_blend_ps)
STRONG_ALIAS(_mm256_blend_pd_sve, _mm256_blend_pd)
STRONG_ALIAS(_mm256_mask_blend_epi8_sve, _mm256_mask_blend_epi8)
STRONG_ALIAS(_mm256_mask_blend_epi16_sve, _mm256_mask_blend_epi16)
STRONG_ALIAS(_mm256_mask_blend_epi32_sve, _mm256_mask_blend_epi32)
STRONG_ALIAS(_mm256_mask_blend_epi64_sve, _mm256_mask_blend_epi64)
STRONG_ALIAS(_mm256_mask_blend_ps_sve, _mm256_mask_blend_ps)
STRONG_ALIAS(_mm256_mask_blend_pd_sve, _mm256_mask_blend_pd)
STRONG_ALIAS(_mm256_mask_blend_ph_sve, _mm256_mask_blend_ph)
STRONG_ALIAS(_mm256_blendv_epi8_sve, _mm256_blendv_epi8)
STRONG_ALIAS(_mm256_blendv_ps_sve, _mm256_blendv_ps)
STRONG_ALIAS(_mm256_blendv_pd_sve, _mm256_blendv_pd)
STRONG_ALIAS(_mm256_broadcastb_epi8_sve, _mm256_broadcastb_epi8)
STRONG_ALIAS(_mm256_broadcastw_epi16_sve, _mm256_broadcastw_epi16)
STRONG_ALIAS(_mm256_broadcastd_epi32_sve, _mm256_broadcastd_epi32)
STRONG_ALIAS(_mm256_broadcastmw_epi32_sve, _mm256_broadcastmw_epi32)
STRONG_ALIAS(_mm256_broadcastq_epi64_sve, _mm256_broadcastq_epi64)
STRONG_ALIAS(_mm256_broadcastmb_epi64_sve, _mm256_broadcastmb_epi64)
STRONG_ALIAS(_mm_broadcastsi128_si256_sve, _mm_broadcastsi128_si256)
STRONG_ALIAS(_mm256_broadcastsi128_si256_sve, _mm256_broadcastsi128_si256)
STRONG_ALIAS(_mm256_broadcast_f32x2_sve, _mm256_broadcast_f32x2)
STRONG_ALIAS(_mm256_broadcast_f32x4_sve, _mm256_broadcast_f32x4)
STRONG_ALIAS(_mm256_broadcast_f64x2_sve, _mm256_broadcast_f64x2)
STRONG_ALIAS(_mm256_broadcastss_ps_sve, _mm256_broadcastss_ps)
STRONG_ALIAS(_mm256_broadcastsd_pd_sve, _mm256_broadcastsd_pd)
STRONG_ALIAS(_mm256_broadcast_i32x2_sve, _mm256_broadcast_i32x2)
STRONG_ALIAS(_mm256_broadcast_ps_sve, _mm256_broadcast_ps)
STRONG_ALIAS(_mm256_broadcast_pd_sve, _mm256_broadcast_pd)
STRONG_ALIAS(_mm256_broadcast_ss_sve, _mm256_broadcast_ss)
STRONG_ALIAS(_mm256_broadcast_sd_sve, _mm256_broadcast_sd)
STRONG_ALIAS(_mm256_mask_broadcastb_epi8_sve, _mm256_mask_broadcastb_epi8)
STRONG_ALIAS(_mm256_mask_broadcastw_epi16_sve, _mm256_mask_broadcastw_epi16)
STRONG_ALIAS(_mm256_mask_broadcastd_epi32_sve, _mm256_mask_broadcastd_epi32)
STRONG_ALIAS(_mm256_mask_broadcastq_epi64_sve, _mm256_mask_broadcastq_epi64)
STRONG_ALIAS(_mm256_mask_broadcast_i32x2_sve, _mm256_mask_broadcast_i32x2)
STRONG_ALIAS(_mm256_mask_broadcast_i32x4_sve, _mm256_mask_broadcast_i32x4)
STRONG_ALIAS(_mm256_mask_broadcast_i64x2_sve, _mm256_mask_broadcast_i64x2)
STRONG_ALIAS(_mm256_mask_broadcast_f32x2_sve, _mm256_mask_broadcast_f32x2)
STRONG_ALIAS(_mm256_mask_broadcast_f32x4_sve, _mm256_mask_broadcast_f32x4)
STRONG_ALIAS(_mm256_mask_broadcast_f64x2_sve, _mm256_mask_broadcast_f64x2)
STRONG_ALIAS(_mm256_mask_broadcastss_ps_sve, _mm256_mask_broadcastss_ps)
STRONG_ALIAS(_mm256_mask_broadcastsd_pd_sve, _mm256_mask_broadcastsd_pd)
STRONG_ALIAS(_mm256_maskz_broadcastb_epi8_sve, _mm256_maskz_broadcastb_epi8)
STRONG_ALIAS(_mm256_maskz_broadcastw_epi16_sve, _mm256_maskz_broadcastw_epi16)
STRONG_ALIAS(_mm256_maskz_broadcastd_epi32_sve, _mm256_maskz_broadcastd_epi32)
STRONG_ALIAS(_mm256_maskz_broadcastq_epi64_sve, _mm256_maskz_broadcastq_epi64)
STRONG_ALIAS(_mm256_maskz_broadcast_f32x2_sve, _mm256_maskz_broadcast_f32x2)
STRONG_ALIAS(_mm256_maskz_broadcastss_ps_sve, _mm256_maskz_broadcastss_ps)
STRONG_ALIAS(_mm256_maskz_broadcastsd_pd_sve, _mm256_maskz_broadcastsd_pd)
STRONG_ALIAS(_mm256_bitshuffle_epi64_mask_sve, _mm256_bitshuffle_epi64_mask)
STRONG_ALIAS(_mm256_mask_bitshuffle_epi64_mask_sve, _mm256_mask_bitshuffle_epi64_mask)
STRONG_ALIAS(_mm256_cmp_ps_sve, _mm256_cmp_ps)
STRONG_ALIAS(_mm256_cmp_pd_sve, _mm256_cmp_pd)
STRONG_ALIAS(_mm256_cmp_epi8_mask_sve, _mm256_cmp_epi8_mask)
STRONG_ALIAS(_mm256_cmp_epi16_mask_sve, _mm256_cmp_epi16_mask)
STRONG_ALIAS(_mm256_cmp_epi32_mask_sve, _mm256_cmp_epi32_mask)
STRONG_ALIAS(_mm256_cmp_epi64_mask_sve, _mm256_cmp_epi64_mask)
STRONG_ALIAS(_mm256_cmp_epu8_mask_sve, _mm256_cmp_epu8_mask)
STRONG_ALIAS(_mm256_cmp_epu16_mask_sve, _mm256_cmp_epu16_mask)
STRONG_ALIAS(_mm256_cmp_epu32_mask_sve, _mm256_cmp_epu32_mask)
STRONG_ALIAS(_mm256_cmp_epu64_mask_sve, _mm256_cmp_epu64_mask)
STRONG_ALIAS(_mm256_cmp_ps_mask_sve, _mm256_cmp_ps_mask)
STRONG_ALIAS(_mm256_cmp_pd_mask_sve, _mm256_cmp_pd_mask)
STRONG_ALIAS(_mm256_mask_cmp_epi8_mask_sve, _mm256_mask_cmp_epi8_mask)
STRONG_ALIAS(_mm256_mask_cmp_epi16_mask_sve, _mm256_mask_cmp_epi16_mask)
STRONG_ALIAS(_mm256_mask_cmp_epi32_mask_sve, _mm256_mask_cmp_epi32_mask)
STRONG_ALIAS(_mm256_mask_cmp_epi64_mask_sve, _mm256_mask_cmp_epi64_mask)
STRONG_ALIAS(_mm256_mask_cmp_epu8_mask_sve, _mm256_mask_cmp_epu8_mask)
STRONG_ALIAS(_mm256_mask_cmp_epu16_mask_sve, _mm256_mask_cmp_epu16_mask)
STRONG_ALIAS(_mm256_mask_cmp_epu32_mask_sve, _mm256_mask_cmp_epu32_mask)
STRONG_ALIAS(_mm256_mask_cmp_epu64_mask_sve, _mm256_mask_cmp_epu64_mask)
STRONG_ALIAS(_mm256_mask_cmp_ps_mask_sve, _mm256_mask_cmp_ps_mask)
STRONG_ALIAS(_mm256_mask_cmp_pd_mask_sve, _mm256_mask_cmp_pd_mask)
STRONG_ALIAS(_mm256_cmpeq_epi8_sve, _mm256_cmpeq_epi8)
STRONG_ALIAS(_mm256_cmpeq_epi16_sve, _mm256_cmpeq_epi16)
STRONG_ALIAS(_mm256_cmpeq_epi32_sve, _mm256_cmpeq_epi32)
STRONG_ALIAS(_mm256_cmpeq_epi64_sve, _mm256_cmpeq_epi64)
STRONG_ALIAS(_mm256_cmpeq_epi8_mask_sve, _mm256_cmpeq_epi8_mask)
STRONG_ALIAS(_mm256_cmpeq_epi16_mask_sve, _mm256_cmpeq_epi16_mask)
STRONG_ALIAS(_mm256_cmpeq_epi32_mask_sve, _mm256_cmpeq_epi32_mask)
STRONG_ALIAS(_mm256_cmpeq_epi64_mask_sve, _mm256_cmpeq_epi64_mask)
STRONG_ALIAS(_mm256_cmpeq_epu8_mask_sve, _mm256_cmpeq_epu8_mask)
STRONG_ALIAS(_mm256_cmpeq_epu16_mask_sve, _mm256_cmpeq_epu16_mask)
STRONG_ALIAS(_mm256_cmpeq_epu32_mask_sve, _mm256_cmpeq_epu32_mask)
STRONG_ALIAS(_mm256_cmpeq_epu64_mask_sve, _mm256_cmpeq_epu64_mask)
STRONG_ALIAS(_mm256_mask_cmpeq_epi8_mask_sve, _mm256_mask_cmpeq_epi8_mask)
STRONG_ALIAS(_mm256_mask_cmpeq_epi16_mask_sve, _mm256_mask_cmpeq_epi16_mask)
STRONG_ALIAS(_mm256_mask_cmpeq_epi32_mask_sve, _mm256_mask_cmpeq_epi32_mask)
STRONG_ALIAS(_mm256_mask_cmpeq_epi64_mask_sve, _mm256_mask_cmpeq_epi64_mask)
STRONG_ALIAS(_mm256_mask_cmpeq_epu8_mask_sve, _mm256_mask_cmpeq_epu8_mask)
STRONG_ALIAS(_mm256_mask_cmpeq_epu16_mask_sve, _mm256_mask_cmpeq_epu16_mask)
STRONG_ALIAS(_mm256_mask_cmpeq_epu32_mask_sve, _mm256_mask_cmpeq_epu32_mask)
STRONG_ALIAS(_mm256_mask_cmpeq_epu64_mask_sve, _mm256_mask_cmpeq_epu64_mask)
STRONG_ALIAS(_mm256_cmpgt_epi8_sve, _mm256_cmpgt_epi8)
STRONG_ALIAS(_mm256_cmpgt_epi16_sve, _mm256_cmpgt_epi16)
STRONG_ALIAS(_mm256_cmpgt_epi32_sve, _mm256_cmpgt_epi32)
STRONG_ALIAS(_mm256_cmpgt_epi64_sve, _mm256_cmpgt_epi64)
STRONG_ALIAS(_mm256_cmpgt_epi8_mask_sve, _mm256_cmpgt_epi8_mask)
STRONG_ALIAS(_mm256_cmpgt_epi16_mask_sve, _mm256_cmpgt_epi16_mask)
STRONG_ALIAS(_mm256_cmpgt_epi32_mask_sve, _mm256_cmpgt_epi32_mask)
STRONG_ALIAS(_mm256_cmpgt_epi64_mask_sve, _mm256_cmpgt_epi64_mask)
STRONG_ALIAS(_mm256_cmpgt_epu8_mask_sve, _mm256_cmpgt_epu8_mask)
STRONG_ALIAS(_mm256_cmpgt_epu16_mask_sve, _mm256_cmpgt_epu16_mask)
STRONG_ALIAS(_mm256_cmpgt_epu32_mask_sve, _mm256_cmpgt_epu32_mask)
STRONG_ALIAS(_mm256_cmpgt_epu64_mask_sve, _mm256_cmpgt_epu64_mask)
STRONG_ALIAS(_mm256_mask_cmpgt_epi8_mask_sve, _mm256_mask_cmpgt_epi8_mask)
STRONG_ALIAS(_mm256_mask_cmpgt_epi16_mask_sve, _mm256_mask_cmpgt_epi16_mask)
STRONG_ALIAS(_mm256_mask_cmpgt_epi32_mask_sve, _mm256_mask_cmpgt_epi32_mask)
STRONG_ALIAS(_mm256_mask_cmpgt_epi64_mask_sve, _mm256_mask_cmpgt_epi64_mask)
STRONG_ALIAS(_mm256_mask_cmpgt_epu8_mask_sve, _mm256_mask_cmpgt_epu8_mask)
STRONG_ALIAS(_mm256_mask_cmpgt_epu16_mask_sve, _mm256_mask_cmpgt_epu16_mask)
STRONG_ALIAS(_mm256_mask_cmpgt_epu32_mask_sve, _mm256_mask_cmpgt_epu32_mask)
STRONG_ALIAS(_mm256_mask_cmpgt_epu64_mask_sve, _mm256_mask_cmpgt_epu64_mask)
STRONG_ALIAS(_mm256_cmpge_epi8_mask_sve, _mm256_cmpge_epi8_mask)
STRONG_ALIAS(_mm256_cmpge_epi16_mask_sve, _mm256_cmpge_epi16_mask)
STRONG_ALIAS(_mm256_cmpge_epi32_mask_sve, _mm256_cmpge_epi32_mask)
STRONG_ALIAS(_mm256_cmpge_epi64_mask_sve, _mm256_cmpge_epi64_mask)
STRONG_ALIAS(_mm256_cmpge_epu8_mask_sve, _mm256_cmpge_epu8_mask)
STRONG_ALIAS(_mm256_cmpge_epu16_mask_sve, _mm256_cmpge_epu16_mask)
STRONG_ALIAS(_mm256_cmpge_epu32_mask_sve, _mm256_cmpge_epu32_mask)
STRONG_ALIAS(_mm256_cmpge_epu64_mask_sve, _mm256_cmpge_epu64_mask)
STRONG_ALIAS(_mm256_mask_cmpge_epi8_mask_sve, _mm256_mask_cmpge_epi8_mask)
STRONG_ALIAS(_mm256_mask_cmpge_epi16_mask_sve, _mm256_mask_cmpge_epi16_mask)
STRONG_ALIAS(_mm256_mask_cmpge_epi32_mask_sve, _mm256_mask_cmpge_epi32_mask)
STRONG_ALIAS(_mm256_mask_cmpge_epi64_mask_sve, _mm256_mask_cmpge_epi64_mask)
STRONG_ALIAS(_mm256_mask_cmpge_epu8_mask_sve, _mm256_mask_cmpge_epu8_mask)
STRONG_ALIAS(_mm256_mask_cmpge_epu16_mask_sve, _mm256_mask_cmpge_epu16_mask)
STRONG_ALIAS(_mm256_mask_cmpge_epu32_mask_sve, _mm256_mask_cmpge_epu32_mask)
STRONG_ALIAS(_mm256_mask_cmpge_epu64_mask_sve, _mm256_mask_cmpge_epu64_mask)
STRONG_ALIAS(_mm256_cmple_epi8_mask_sve, _mm256_cmple_epi8_mask)
STRONG_ALIAS(_mm256_cmple_epi16_mask_sve, _mm256_cmple_epi16_mask)
STRONG_ALIAS(_mm256_cmple_epi32_mask_sve, _mm256_cmple_epi32_mask)
STRONG_ALIAS(_mm256_cmple_epi64_mask_sve, _mm256_cmple_epi64_mask)
STRONG_ALIAS(_mm256_cmple_epu8_mask_sve, _mm256_cmple_epu8_mask)
STRONG_ALIAS(_mm256_cmple_epu16_mask_sve, _mm256_cmple_epu16_mask)
STRONG_ALIAS(_mm256_cmple_epu32_mask_sve, _mm256_cmple_epu32_mask)
STRONG_ALIAS(_mm256_cmple_epu64_mask_sve, _mm256_cmple_epu64_mask)
STRONG_ALIAS(_mm256_mask_cmple_epi8_mask_sve, _mm256_mask_cmple_epi8_mask)
STRONG_ALIAS(_mm256_mask_cmple_epi16_mask_sve, _mm256_mask_cmple_epi16_mask)
STRONG_ALIAS(_mm256_mask_cmple_epi32_mask_sve, _mm256_mask_cmple_epi32_mask)
STRONG_ALIAS(_mm256_mask_cmple_epi64_mask_sve, _mm256_mask_cmple_epi64_mask)
STRONG_ALIAS(_mm256_mask_cmple_epu8_mask_sve, _mm256_mask_cmple_epu8_mask)
STRONG_ALIAS(_mm256_mask_cmple_epu16_mask_sve, _mm256_mask_cmple_epu16_mask)
STRONG_ALIAS(_mm256_mask_cmple_epu32_mask_sve, _mm256_mask_cmple_epu32_mask)
STRONG_ALIAS(_mm256_mask_cmple_epu64_mask_sve, _mm256_mask_cmple_epu64_mask)
STRONG_ALIAS(_mm256_cmplt_epi8_mask_sve, _mm256_cmplt_epi8_mask)
STRONG_ALIAS(_mm256_cmplt_epi16_mask_sve, _mm256_cmplt_epi16_mask)
STRONG_ALIAS(_mm256_cmplt_epi32_mask_sve, _mm256_cmplt_epi32_mask)
STRONG_ALIAS(_mm256_cmplt_epi64_mask_sve, _mm256_cmplt_epi64_mask)
STRONG_ALIAS(_mm256_cmplt_epu8_mask_sve, _mm256_cmplt_epu8_mask)
STRONG_ALIAS(_mm256_cmplt_epu16_mask_sve, _mm256_cmplt_epu16_mask)
STRONG_ALIAS(_mm256_cmplt_epu32_mask_sve, _mm256_cmplt_epu32_mask)
STRONG_ALIAS(_mm256_cmplt_epu64_mask_sve, _mm256_cmplt_epu64_mask)
STRONG_ALIAS(_mm256_mask_cmplt_epi8_mask_sve, _mm256_mask_cmplt_epi8_mask)
STRONG_ALIAS(_mm256_mask_cmplt_epi16_mask_sve, _mm256_mask_cmplt_epi16_mask)
STRONG_ALIAS(_mm256_mask_cmplt_epi32_mask_sve, _mm256_mask_cmplt_epi32_mask)
STRONG_ALIAS(_mm256_mask_cmplt_epi64_mask_sve, _mm256_mask_cmplt_epi64_mask)
STRONG_ALIAS(_mm256_mask_cmplt_epu8_mask_sve, _mm256_mask_cmplt_epu8_mask)
STRONG_ALIAS(_mm256_mask_cmplt_epu16_mask_sve, _mm256_mask_cmplt_epu16_mask)
STRONG_ALIAS(_mm256_mask_cmplt_epu32_mask_sve, _mm256_mask_cmplt_epu32_mask)
STRONG_ALIAS(_mm256_mask_cmplt_epu64_mask_sve, _mm256_mask_cmplt_epu64_mask)
STRONG_ALIAS(_mm256_cmpneq_epi8_mask_sve, _mm256_cmpneq_epi8_mask)
STRONG_ALIAS(_mm256_cmpneq_epi16_mask_sve, _mm256_cmpneq_epi16_mask)
STRONG_ALIAS(_mm256_cmpneq_epi32_mask_sve, _mm256_cmpneq_epi32_mask)
STRONG_ALIAS(_mm256_cmpneq_epi64_mask_sve, _mm256_cmpneq_epi64_mask)
STRONG_ALIAS(_mm256_cmpneq_epu8_mask_sve, _mm256_cmpneq_epu8_mask)
STRONG_ALIAS(_mm256_cmpneq_epu16_mask_sve, _mm256_cmpneq_epu16_mask)
STRONG_ALIAS(_mm256_cmpneq_epu32_mask_sve, _mm256_cmpneq_epu32_mask)
STRONG_ALIAS(_mm256_cmpneq_epu64_mask_sve, _mm256_cmpneq_epu64_mask)
STRONG_ALIAS(_mm256_mask_cmpneq_epi8_mask_sve, _mm256_mask_cmpneq_epi8_mask)
STRONG_ALIAS(_mm256_mask_cmpneq_epi16_mask_sve, _mm256_mask_cmpneq_epi16_mask)
STRONG_ALIAS(_mm256_mask_cmpneq_epi32_mask_sve, _mm256_mask_cmpneq_epi32_mask)
STRONG_ALIAS(_mm256_mask_cmpneq_epi64_mask_sve, _mm256_mask_cmpneq_epi64_mask)
STRONG_ALIAS(_mm256_mask_cmpneq_epu8_mask_sve, _mm256_mask_cmpneq_epu8_mask)
STRONG_ALIAS(_mm256_mask_cmpneq_epu16_mask_sve, _mm256_mask_cmpneq_epu16_mask)
STRONG_ALIAS(_mm256_mask_cmpneq_epu32_mask_sve, _mm256_mask_cmpneq_epu32_mask)
STRONG_ALIAS(_mm256_mask_cmpneq_epu64_mask_sve, _mm256_mask_cmpneq_epu64_mask)
STRONG_ALIAS(_mm256_cmp_ph_mask_sve, _mm256_cmp_ph_mask)
STRONG_ALIAS(_mm256_mask_cmp_ph_mask_sve, _mm256_mask_cmp_ph_mask)
STRONG_ALIAS(_mm256_cmul_pch_sve, _mm256_cmul_pch)
STRONG_ALIAS(_mm256_mask_cmul_pch_sve, _mm256_mask_cmul_pch)
STRONG_ALIAS(_mm256_maskz_cmul_pch_sve, _mm256_maskz_cmul_pch)
STRONG_ALIAS(_mm256_conj_pch_sve, _mm256_conj_pch)
STRONG_ALIAS(_mm256_mask_conj_pch_sve, _mm256_mask_conj_pch)
STRONG_ALIAS(_mm256_maskz_conj_pch_sve, _mm256_maskz_conj_pch)
STRONG_ALIAS(_mm256_cvtepi8_epi16_sve, _mm256_cvtepi8_epi16)
STRONG_ALIAS(_mm256_cvtepi8_epi32_sve, _mm256_cvtepi8_epi32)
STRONG_ALIAS(_mm256_cvtepi8_epi64_sve, _mm256_cvtepi8_epi64)
STRONG_ALIAS(_mm256_cvtepi16_epi8_sve, _mm256_cvtepi16_epi8)
STRONG_ALIAS(_mm256_cvtepi16_epi32_sve, _mm256_cvtepi16_epi32)
STRONG_ALIAS(_mm256_cvtepi16_epi64_sve, _mm256_cvtepi16_epi64)
STRONG_ALIAS(_mm256_cvtepi16_ph_sve, _mm256_cvtepi16_ph)
STRONG_ALIAS(_mm256_cvtepi32_epi8_sve, _mm256_cvtepi32_epi8)
STRONG_ALIAS(_mm256_cvtepi32_epi16_sve, _mm256_cvtepi32_epi16)
STRONG_ALIAS(_mm256_cvtepi32_epi64_sve, _mm256_cvtepi32_epi64)
STRONG_ALIAS(_mm256_cvtepi32_ps_sve, _mm256_cvtepi32_ps)
STRONG_ALIAS(_mm256_cvtepi32_pd_sve, _mm256_cvtepi32_pd)
STRONG_ALIAS(_mm256_cvtepi32_ph_sve, _mm256_cvtepi32_ph)
STRONG_ALIAS(_mm256_cvtepi64_epi8_sve, _mm256_cvtepi64_epi8)
STRONG_ALIAS(_mm256_cvtepi64_epi16_sve, _mm256_cvtepi64_epi16)
STRONG_ALIAS(_mm256_cvtepi64_epi32_sve, _mm256_cvtepi64_epi32)
STRONG_ALIAS(_mm256_cvtepi64_ps_sve, _mm256_cvtepi64_ps)
STRONG_ALIAS(_mm256_cvtepi64_pd_sve, _mm256_cvtepi64_pd)
STRONG_ALIAS(_mm256_cvtepi64_ph_sve, _mm256_cvtepi64_ph)
STRONG_ALIAS(_mm256_cvtepu8_epi16_sve, _mm256_cvtepu8_epi16)
STRONG_ALIAS(_mm256_cvtepu8_epi32_sve, _mm256_cvtepu8_epi32)
STRONG_ALIAS(_mm256_cvtepu16_epi32_sve, _mm256_cvtepu16_epi32)
STRONG_ALIAS(_mm256_cvtepu16_epi64_sve, _mm256_cvtepu16_epi64)
STRONG_ALIAS(_mm256_cvtepu16_ph_sve, _mm256_cvtepu16_ph)
STRONG_ALIAS(_mm256_cvtepu32_epi64_sve, _mm256_cvtepu32_epi64)
STRONG_ALIAS(_mm256_cvtepu32_pd_sve, _mm256_cvtepu32_pd)
STRONG_ALIAS(_mm256_cvtepu32_ph_sve, _mm256_cvtepu32_ph)
STRONG_ALIAS(_mm256_cvtepu64_ps_sve, _mm256_cvtepu64_ps)
STRONG_ALIAS(_mm256_cvtepu64_pd_sve, _mm256_cvtepu64_pd)
STRONG_ALIAS(_mm256_cvtepu64_ph_sve, _mm256_cvtepu64_ph)
STRONG_ALIAS(_mm256_cvtneps_pbh_sve, _mm256_cvtneps_pbh)
STRONG_ALIAS(_mm256_cvtne2ps_pbh_sve, _mm256_cvtne2ps_pbh)
STRONG_ALIAS(_mm256_cvtpbh_ps_sve, _mm256_cvtpbh_ps)
STRONG_ALIAS(_mm256_cvtpd_epi32_sve, _mm256_cvtpd_epi32)
STRONG_ALIAS(_mm256_cvtpd_epi64_sve, _mm256_cvtpd_epi64)
STRONG_ALIAS(_mm256_cvtpd_epu32_sve, _mm256_cvtpd_epu32)
STRONG_ALIAS(_mm256_cvtpd_epu64_sve, _mm256_cvtpd_epu64)
STRONG_ALIAS(_mm256_cvtpd_ps_sve, _mm256_cvtpd_ps)
STRONG_ALIAS(_mm256_cvtpd_ph_sve, _mm256_cvtpd_ph)
STRONG_ALIAS(_mm256_cvtph_epi16_sve, _mm256_cvtph_epi16)
STRONG_ALIAS(_mm256_cvtph_epi32_sve, _mm256_cvtph_epi32)
STRONG_ALIAS(_mm256_cvtph_epi64_sve, _mm256_cvtph_epi64)
STRONG_ALIAS(_mm256_cvtph_epu16_sve, _mm256_cvtph_epu16)
STRONG_ALIAS(_mm256_cvtph_epu32_sve, _mm256_cvtph_epu32)
STRONG_ALIAS(_mm256_cvtph_epu64_sve, _mm256_cvtph_epu64)
STRONG_ALIAS(_mm256_cvtsh_h_sve, _mm256_cvtsh_h)
STRONG_ALIAS(_mm256_cvtph_pd_sve, _mm256_cvtph_pd)
STRONG_ALIAS(_mm256_cvtps_epi32_sve, _mm256_cvtps_epi32)
STRONG_ALIAS(_mm256_cvtps_epi64_sve, _mm256_cvtps_epi64)
STRONG_ALIAS(_mm256_cvtps_epu32_sve, _mm256_cvtps_epu32)
STRONG_ALIAS(_mm256_cvtps_epu64_sve, _mm256_cvtps_epu64)
STRONG_ALIAS(_mm256_cvtps_ph_sve, _mm256_cvtps_ph)
STRONG_ALIAS(_mm256_cvtps_pd_sve, _mm256_cvtps_pd)
STRONG_ALIAS(_mm256_cvttps_epi32_sve, _mm256_cvttps_epi32)
STRONG_ALIAS(_mm256_cvttps_epi64_sve, _mm256_cvttps_epi64)
STRONG_ALIAS(_mm256_cvttps_epu32_sve, _mm256_cvttps_epu32)
STRONG_ALIAS(_mm256_cvttps_epu64_sve, _mm256_cvttps_epu64)
STRONG_ALIAS(_mm256_cvttpd_epi32_sve, _mm256_cvttpd_epi32)
STRONG_ALIAS(_mm256_cvttpd_epi64_sve, _mm256_cvttpd_epi64)
STRONG_ALIAS(_mm256_cvttpd_epu32_sve, _mm256_cvttpd_epu32)
STRONG_ALIAS(_mm256_cvttpd_epu64_sve, _mm256_cvttpd_epu64)
STRONG_ALIAS(_mm256_cvttph_epi16_sve, _mm256_cvttph_epi16)
STRONG_ALIAS(_mm256_cvttph_epi32_sve, _mm256_cvttph_epi32)
STRONG_ALIAS(_mm256_cvttph_epi64_sve, _mm256_cvttph_epi64)
STRONG_ALIAS(_mm256_cvttph_epu16_sve, _mm256_cvttph_epu16)
STRONG_ALIAS(_mm256_cvttph_epu32_sve, _mm256_cvttph_epu32)
STRONG_ALIAS(_mm256_cvttph_epu64_sve, _mm256_cvttph_epu64)
STRONG_ALIAS(_mm256_cvtsepi16_epi8_sve, _mm256_cvtsepi16_epi8)
STRONG_ALIAS(_mm256_cvtsepi32_epi8_sve, _mm256_cvtsepi32_epi8)
STRONG_ALIAS(_mm256_cvtsepi32_epi16_sve, _mm256_cvtsepi32_epi16)
STRONG_ALIAS(_mm256_cvtsepi64_epi8_sve, _mm256_cvtsepi64_epi8)
STRONG_ALIAS(_mm256_cvtsepi64_epi16_sve, _mm256_cvtsepi64_epi16)
STRONG_ALIAS(_mm256_cvtsepi64_epi32_sve, _mm256_cvtsepi64_epi32)
STRONG_ALIAS(_mm256_cvtusepi16_epi8_sve, _mm256_cvtusepi16_epi8)
STRONG_ALIAS(_mm256_cvtusepi32_epi8_sve, _mm256_cvtusepi32_epi8)
STRONG_ALIAS(_mm256_cvtusepi32_epi16_sve, _mm256_cvtusepi32_epi16)
STRONG_ALIAS(_mm256_cvtusepi64_epi8_sve, _mm256_cvtusepi64_epi8)
STRONG_ALIAS(_mm256_cvtusepi64_epi16_sve, _mm256_cvtusepi64_epi16)
STRONG_ALIAS(_mm256_cvtusepi64_epi32_sve, _mm256_cvtusepi64_epi32)
STRONG_ALIAS(_mm256_cvtxph_ps_sve, _mm256_cvtxph_ps)
STRONG_ALIAS(_mm256_cvtxps_ph_sve, _mm256_cvtxps_ph)
STRONG_ALIAS(_mm256_mask_cvtepi8_epi64_sve, _mm256_mask_cvtepi8_epi64)
STRONG_ALIAS(_mm256_mask_cvtepi16_epi64_sve, _mm256_mask_cvtepi16_epi64)
STRONG_ALIAS(_mm256_mask_cvtepi16_ph_sve, _mm256_mask_cvtepi16_ph)
STRONG_ALIAS(_mm256_mask_cvtepi32_epi8_sve, _mm256_mask_cvtepi32_epi8)
STRONG_ALIAS(_mm256_mask_cvtepi32_pd_sve, _mm256_mask_cvtepi32_pd)
STRONG_ALIAS(_mm256_mask_cvtepi32_ph_sve, _mm256_mask_cvtepi32_ph)
STRONG_ALIAS(_mm256_mask_cvtepi64_epi8_sve, _mm256_mask_cvtepi64_epi8)
STRONG_ALIAS(_mm256_mask_cvtepi64_epi16_sve, _mm256_mask_cvtepi64_epi16)
STRONG_ALIAS(_mm256_mask_cvtepi64_epi32_sve, _mm256_mask_cvtepi64_epi32)
STRONG_ALIAS(_mm256_mask_cvtepi64_ps_sve, _mm256_mask_cvtepi64_ps)
STRONG_ALIAS(_mm256_mask_cvtepi64_pd_sve, _mm256_mask_cvtepi64_pd)
STRONG_ALIAS(_mm256_mask_cvtepi64_ph_sve, _mm256_mask_cvtepi64_ph)
STRONG_ALIAS(_mm256_mask_cvtepu8_epi16_sve, _mm256_mask_cvtepu8_epi16)
STRONG_ALIAS(_mm256_mask_cvtepu8_epi32_sve, _mm256_mask_cvtepu8_epi32)
STRONG_ALIAS(_mm256_mask_cvtepu8_epi64_sve, _mm256_mask_cvtepu8_epi64)
STRONG_ALIAS(_mm256_mask_cvtepu16_epi32_sve, _mm256_mask_cvtepu16_epi32)
STRONG_ALIAS(_mm256_mask_cvtepu16_epi64_sve, _mm256_mask_cvtepu16_epi64)
STRONG_ALIAS(_mm256_mask_cvtepu16_ph_sve, _mm256_mask_cvtepu16_ph)
STRONG_ALIAS(_mm256_mask_cvtepu32_epi64_sve, _mm256_mask_cvtepu32_epi64)
STRONG_ALIAS(_mm256_mask_cvtepu32_pd_sve, _mm256_mask_cvtepu32_pd)
STRONG_ALIAS(_mm256_mask_cvtepu32_ph_sve, _mm256_mask_cvtepu32_ph)
STRONG_ALIAS(_mm256_mask_cvtepu64_ps_sve, _mm256_mask_cvtepu64_ps)
STRONG_ALIAS(_mm256_mask_cvtepu64_pd_sve, _mm256_mask_cvtepu64_pd)
STRONG_ALIAS(_mm256_mask_cvtepu64_ph_sve, _mm256_mask_cvtepu64_ph)
STRONG_ALIAS(_mm256_mask_cvtne2ps_pbh_sve, _mm256_mask_cvtne2ps_pbh)
STRONG_ALIAS(_mm256_mask_cvtneps_pbh_sve, _mm256_mask_cvtneps_pbh)
STRONG_ALIAS(_mm256_mask_cvtpbh_ps_sve, _mm256_mask_cvtpbh_ps)
STRONG_ALIAS(_mm256_mask_cvtps_epi32_sve, _mm256_mask_cvtps_epi32)
STRONG_ALIAS(_mm256_mask_cvtps_epi64_sve, _mm256_mask_cvtps_epi64)
STRONG_ALIAS(_mm256_mask_cvtps_epu32_sve, _mm256_mask_cvtps_epu32)
STRONG_ALIAS(_mm256_mask_cvtps_epu64_sve, _mm256_mask_cvtps_epu64)
STRONG_ALIAS(_mm256_mask_cvtps_ph_sve, _mm256_mask_cvtps_ph)
STRONG_ALIAS(_mm256_mask_cvtph_epi16_sve, _mm256_mask_cvtph_epi16)
STRONG_ALIAS(_mm256_mask_cvtph_epi32_sve, _mm256_mask_cvtph_epi32)
STRONG_ALIAS(_mm256_mask_cvtph_epi64_sve, _mm256_mask_cvtph_epi64)
STRONG_ALIAS(_mm256_mask_cvtph_epu16_sve, _mm256_mask_cvtph_epu16)
STRONG_ALIAS(_mm256_mask_cvtph_epu32_sve, _mm256_mask_cvtph_epu32)
STRONG_ALIAS(_mm256_mask_cvtph_epu64_sve, _mm256_mask_cvtph_epu64)
STRONG_ALIAS(_mm256_mask_cvtph_pd_sve, _mm256_mask_cvtph_pd)
STRONG_ALIAS(_mm256_mask_cvtph_ps_sve, _mm256_mask_cvtph_ps)
STRONG_ALIAS(_mm256_mask_cvtpd_epi32_sve, _mm256_mask_cvtpd_epi32)
STRONG_ALIAS(_mm256_mask_cvtpd_epi64_sve, _mm256_mask_cvtpd_epi64)
STRONG_ALIAS(_mm256_mask_cvtpd_epu32_sve, _mm256_mask_cvtpd_epu32)
STRONG_ALIAS(_mm256_mask_cvtpd_epu64_sve, _mm256_mask_cvtpd_epu64)
STRONG_ALIAS(_mm256_mask_cvtpd_ps_sve, _mm256_mask_cvtpd_ps)
STRONG_ALIAS(_mm256_mask_cvtpd_ph_sve, _mm256_mask_cvtpd_ph)
STRONG_ALIAS(_mm256_mask_cvtsepi16_epi8_sve, _mm256_mask_cvtsepi16_epi8)
STRONG_ALIAS(_mm256_mask_cvtsepi32_epi8_sve, _mm256_mask_cvtsepi32_epi8)
STRONG_ALIAS(_mm256_mask_cvtsepi32_epi16_sve, _mm256_mask_cvtsepi32_epi16)
STRONG_ALIAS(_mm256_mask_cvtsepi64_epi8_sve, _mm256_mask_cvtsepi64_epi8)
STRONG_ALIAS(_mm256_mask_cvtsepi64_epi16_sve, _mm256_mask_cvtsepi64_epi16)
STRONG_ALIAS(_mm256_mask_cvtsepi64_epi32_sve, _mm256_mask_cvtsepi64_epi32)
STRONG_ALIAS(_mm256_mask_cvttph_epi16_sve, _mm256_mask_cvttph_epi16)
STRONG_ALIAS(_mm256_mask_cvttph_epi32_sve, _mm256_mask_cvttph_epi32)
STRONG_ALIAS(_mm256_mask_cvttph_epi64_sve, _mm256_mask_cvttph_epi64)
STRONG_ALIAS(_mm256_mask_cvttph_epu16_sve, _mm256_mask_cvttph_epu16)
STRONG_ALIAS(_mm256_mask_cvttph_epu32_sve, _mm256_mask_cvttph_epu32)
STRONG_ALIAS(_mm256_mask_cvttph_epu64_sve, _mm256_mask_cvttph_epu64)
STRONG_ALIAS(_mm256_mask_cvttps_epi32_sve, _mm256_mask_cvttps_epi32)
STRONG_ALIAS(_mm256_mask_cvttps_epi64_sve, _mm256_mask_cvttps_epi64)
STRONG_ALIAS(_mm256_mask_cvttps_epu32_sve, _mm256_mask_cvttps_epu32)
STRONG_ALIAS(_mm256_mask_cvttps_epu64_sve, _mm256_mask_cvttps_epu64)
STRONG_ALIAS(_mm256_mask_cvttpd_epi32_sve, _mm256_mask_cvttpd_epi32)
STRONG_ALIAS(_mm256_mask_cvttpd_epi64_sve, _mm256_mask_cvttpd_epi64)
STRONG_ALIAS(_mm256_mask_cvttpd_epu32_sve, _mm256_mask_cvttpd_epu32)
STRONG_ALIAS(_mm256_mask_cvttpd_epu64_sve, _mm256_mask_cvttpd_epu64)
STRONG_ALIAS(_mm256_mask_cvtusepi16_epi8_sve, _mm256_mask_cvtusepi16_epi8)
STRONG_ALIAS(_mm256_mask_cvtusepi32_epi8_sve, _mm256_mask_cvtusepi32_epi8)
STRONG_ALIAS(_mm256_mask_cvtusepi32_epi16_sve, _mm256_mask_cvtusepi32_epi16)
STRONG_ALIAS(_mm256_mask_cvtusepi64_epi8_sve, _mm256_mask_cvtusepi64_epi8)
STRONG_ALIAS(_mm256_mask_cvtusepi64_epi16_sve, _mm256_mask_cvtusepi64_epi16)
STRONG_ALIAS(_mm256_mask_cvtusepi64_epi32_sve, _mm256_mask_cvtusepi64_epi32)
STRONG_ALIAS(_mm256_mask_cvtepi16_storeu_epi8_sve, _mm256_mask_cvtepi16_storeu_epi8)
STRONG_ALIAS(_mm256_mask_cvtepi32_storeu_epi8_sve, _mm256_mask_cvtepi32_storeu_epi8)
STRONG_ALIAS(_mm256_mask_cvtepi32_storeu_epi16_sve, _mm256_mask_cvtepi32_storeu_epi16)
STRONG_ALIAS(_mm256_mask_cvtepi64_storeu_epi8_sve, _mm256_mask_cvtepi64_storeu_epi8)
STRONG_ALIAS(_mm256_mask_cvtepi64_storeu_epi16_sve, _mm256_mask_cvtepi64_storeu_epi16)
STRONG_ALIAS(_mm256_mask_cvtepi64_storeu_epi32_sve, _mm256_mask_cvtepi64_storeu_epi32)
STRONG_ALIAS(_mm256_mask_cvtsepi16_storeu_epi8_sve, _mm256_mask_cvtsepi16_storeu_epi8)
STRONG_ALIAS(_mm256_mask_cvtsepi32_storeu_epi8_sve, _mm256_mask_cvtsepi32_storeu_epi8)
STRONG_ALIAS(_mm256_mask_cvtsepi32_storeu_epi16_sve, _mm256_mask_cvtsepi32_storeu_epi16)
STRONG_ALIAS(_mm256_mask_cvtsepi64_storeu_epi8_sve, _mm256_mask_cvtsepi64_storeu_epi8)
STRONG_ALIAS(_mm256_mask_cvtsepi64_storeu_epi16_sve, _mm256_mask_cvtsepi64_storeu_epi16)
STRONG_ALIAS(_mm256_mask_cvtsepi64_storeu_epi32_sve, _mm256_mask_cvtsepi64_storeu_epi32)
STRONG_ALIAS(_mm256_mask_cvtusepi16_storeu_epi8_sve, _mm256_mask_cvtusepi16_storeu_epi8)
STRONG_ALIAS(_mm256_mask_cvtusepi32_storeu_epi8_sve, _mm256_mask_cvtusepi32_storeu_epi8)
STRONG_ALIAS(_mm256_mask_cvtusepi32_storeu_epi16_sve, _mm256_mask_cvtusepi32_storeu_epi16)
STRONG_ALIAS(_mm256_mask_cvtusepi64_storeu_epi8_sve, _mm256_mask_cvtusepi64_storeu_epi8)
STRONG_ALIAS(_mm256_mask_cvtusepi64_storeu_epi16_sve, _mm256_mask_cvtusepi64_storeu_epi16)
STRONG_ALIAS(_mm256_mask_cvtusepi64_storeu_epi32_sve, _mm256_mask_cvtusepi64_storeu_epi32)
STRONG_ALIAS(_mm256_mask_cvtxph_ps_sve, _mm256_mask_cvtxph_ps)
STRONG_ALIAS(_mm256_mask_cvtxps_ph_sve, _mm256_mask_cvtxps_ph)
STRONG_ALIAS(_mm256_maskz_cvt_roundps_ph_sve, _mm256_maskz_cvt_roundps_ph)
STRONG_ALIAS(_mm256_maskz_cvtepi8_epi64_sve, _mm256_maskz_cvtepi8_epi64)
STRONG_ALIAS(_mm256_maskz_cvtepi16_epi64_sve, _mm256_maskz_cvtepi16_epi64)
STRONG_ALIAS(_mm256_maskz_cvtepi16_ph_sve, _mm256_maskz_cvtepi16_ph)
STRONG_ALIAS(_mm256_maskz_cvtepi32_epi8_sve, _mm256_maskz_cvtepi32_epi8)
STRONG_ALIAS(_mm256_maskz_cvtepi32_pd_sve, _mm256_maskz_cvtepi32_pd)
STRONG_ALIAS(_mm256_maskz_cvtepi32_ph_sve, _mm256_maskz_cvtepi32_ph)
STRONG_ALIAS(_mm256_maskz_cvtepi64_epi8_sve, _mm256_maskz_cvtepi64_epi8)
STRONG_ALIAS(_mm256_maskz_cvtepi64_epi16_sve, _mm256_maskz_cvtepi64_epi16)
STRONG_ALIAS(_mm256_maskz_cvtepi64_epi32_sve, _mm256_maskz_cvtepi64_epi32)
STRONG_ALIAS(_mm256_maskz_cvtepi64_ps_sve, _mm256_maskz_cvtepi64_ps)
STRONG_ALIAS(_mm256_maskz_cvtepi64_pd_sve, _mm256_maskz_cvtepi64_pd)
STRONG_ALIAS(_mm256_maskz_cvtepi64_ph_sve, _mm256_maskz_cvtepi64_ph)
STRONG_ALIAS(_mm256_maskz_cvtepu8_epi16_sve, _mm256_maskz_cvtepu8_epi16)
STRONG_ALIAS(_mm256_maskz_cvtepu8_epi32_sve, _mm256_maskz_cvtepu8_epi32)
STRONG_ALIAS(_mm256_maskz_cvtepu8_epi64_sve, _mm256_maskz_cvtepu8_epi64)
STRONG_ALIAS(_mm256_maskz_cvtepu16_epi32_sve, _mm256_maskz_cvtepu16_epi32)
STRONG_ALIAS(_mm256_maskz_cvtepu16_epi64_sve, _mm256_maskz_cvtepu16_epi64)
STRONG_ALIAS(_mm256_maskz_cvtepu16_ph_sve, _mm256_maskz_cvtepu16_ph)
STRONG_ALIAS(_mm256_maskz_cvtepu32_epi64_sve, _mm256_maskz_cvtepu32_epi64)
STRONG_ALIAS(_mm256_maskz_cvtepu32_pd_sve, _mm256_maskz_cvtepu32_pd)
STRONG_ALIAS(_mm256_maskz_cvtepu32_ph_sve, _mm256_maskz_cvtepu32_ph)
STRONG_ALIAS(_mm256_maskz_cvtepu64_ps_sve, _mm256_maskz_cvtepu64_ps)
STRONG_ALIAS(_mm256_maskz_cvtepu64_pd_sve, _mm256_maskz_cvtepu64_pd)
STRONG_ALIAS(_mm256_maskz_cvtepu64_ph_sve, _mm256_maskz_cvtepu64_ph)
STRONG_ALIAS(_mm256_maskz_cvtne2ps_pbh_sve, _mm256_maskz_cvtne2ps_pbh)
STRONG_ALIAS(_mm256_maskz_cvtneps_pbh_sve, _mm256_maskz_cvtneps_pbh)
STRONG_ALIAS(_mm256_maskz_cvtpbh_ps_sve, _mm256_maskz_cvtpbh_ps)
STRONG_ALIAS(_mm256_maskz_cvtps_epi32_sve, _mm256_maskz_cvtps_epi32)
STRONG_ALIAS(_mm256_maskz_cvtps_epi64_sve, _mm256_maskz_cvtps_epi64)
STRONG_ALIAS(_mm256_maskz_cvtps_epu32_sve, _mm256_maskz_cvtps_epu32)
STRONG_ALIAS(_mm256_maskz_cvtps_epu64_sve, _mm256_maskz_cvtps_epu64)
STRONG_ALIAS(_mm256_maskz_cvtps_ph_sve, _mm256_maskz_cvtps_ph)
STRONG_ALIAS(_mm256_maskz_cvtpd_epi32_sve, _mm256_maskz_cvtpd_epi32)
STRONG_ALIAS(_mm256_maskz_cvtpd_epi64_sve, _mm256_maskz_cvtpd_epi64)
STRONG_ALIAS(_mm256_maskz_cvtpd_epu32_sve, _mm256_maskz_cvtpd_epu32)
STRONG_ALIAS(_mm256_maskz_cvtpd_epu64_sve, _mm256_maskz_cvtpd_epu64)
STRONG_ALIAS(_mm256_maskz_cvtpd_ps_sve, _mm256_maskz_cvtpd_ps)
STRONG_ALIAS(_mm256_maskz_cvtpd_ph_sve, _mm256_maskz_cvtpd_ph)
STRONG_ALIAS(_mm256_maskz_cvtph_epi16_sve, _mm256_maskz_cvtph_epi16)
STRONG_ALIAS(_mm256_maskz_cvtph_epi32_sve, _mm256_maskz_cvtph_epi32)
STRONG_ALIAS(_mm256_maskz_cvtph_epi64_sve, _mm256_maskz_cvtph_epi64)
STRONG_ALIAS(_mm256_maskz_cvtph_epu16_sve, _mm256_maskz_cvtph_epu16)
STRONG_ALIAS(_mm256_maskz_cvtph_epu32_sve, _mm256_maskz_cvtph_epu32)
STRONG_ALIAS(_mm256_maskz_cvtph_epu64_sve, _mm256_maskz_cvtph_epu64)
STRONG_ALIAS(_mm256_maskz_cvtph_pd_sve, _mm256_maskz_cvtph_pd)
STRONG_ALIAS(_mm256_maskz_cvtph_ps_sve, _mm256_maskz_cvtph_ps)
STRONG_ALIAS(_mm256_maskz_cvtsepi16_epi8_sve, _mm256_maskz_cvtsepi16_epi8)
STRONG_ALIAS(_mm256_maskz_cvtsepi32_epi8_sve, _mm256_maskz_cvtsepi32_epi8)
STRONG_ALIAS(_mm256_maskz_cvtsepi32_epi16_sve, _mm256_maskz_cvtsepi32_epi16)
STRONG_ALIAS(_mm256_maskz_cvtsepi64_epi8_sve, _mm256_maskz_cvtsepi64_epi8)
STRONG_ALIAS(_mm256_maskz_cvtsepi64_epi16_sve, _mm256_maskz_cvtsepi64_epi16)
STRONG_ALIAS(_mm256_maskz_cvtsepi64_epi32_sve, _mm256_maskz_cvtsepi64_epi32)
STRONG_ALIAS(_mm256_maskz_cvttph_epi16_sve, _mm256_maskz_cvttph_epi16)
STRONG_ALIAS(_mm256_maskz_cvttph_epi32_sve, _mm256_maskz_cvttph_epi32)
STRONG_ALIAS(_mm256_maskz_cvttph_epi64_sve, _mm256_maskz_cvttph_epi64)
STRONG_ALIAS(_mm256_maskz_cvttph_epu16_sve, _mm256_maskz_cvttph_epu16)
STRONG_ALIAS(_mm256_maskz_cvttph_epu32_sve, _mm256_maskz_cvttph_epu32)
STRONG_ALIAS(_mm256_maskz_cvttph_epu64_sve, _mm256_maskz_cvttph_epu64)
STRONG_ALIAS(_mm256_maskz_cvttps_epi32_sve, _mm256_maskz_cvttps_epi32)
STRONG_ALIAS(_mm256_maskz_cvttps_epi64_sve, _mm256_maskz_cvttps_epi64)
STRONG_ALIAS(_mm256_maskz_cvttps_epu32_sve, _mm256_maskz_cvttps_epu32)
STRONG_ALIAS(_mm256_maskz_cvttps_epu64_sve, _mm256_maskz_cvttps_epu64)
STRONG_ALIAS(_mm256_maskz_cvttpd_epi32_sve, _mm256_maskz_cvttpd_epi32)
STRONG_ALIAS(_mm256_maskz_cvttpd_epi64_sve, _mm256_maskz_cvttpd_epi64)
STRONG_ALIAS(_mm256_maskz_cvttpd_epu32_sve, _mm256_maskz_cvttpd_epu32)
STRONG_ALIAS(_mm256_maskz_cvttpd_epu64_sve, _mm256_maskz_cvttpd_epu64)
STRONG_ALIAS(_mm256_maskz_cvtusepi16_epi8_sve, _mm256_maskz_cvtusepi16_epi8)
STRONG_ALIAS(_mm256_maskz_cvtusepi32_epi16_sve, _mm256_maskz_cvtusepi32_epi16)
STRONG_ALIAS(_mm256_maskz_cvtusepi32_epi8_sve, _mm256_maskz_cvtusepi32_epi8)
STRONG_ALIAS(_mm256_maskz_cvtusepi64_epi8_sve, _mm256_maskz_cvtusepi64_epi8)
STRONG_ALIAS(_mm256_maskz_cvtusepi64_epi16_sve, _mm256_maskz_cvtusepi64_epi16)
STRONG_ALIAS(_mm256_maskz_cvtusepi64_epi32_sve, _mm256_maskz_cvtusepi64_epi32)
STRONG_ALIAS(_mm256_maskz_cvtxph_ps_sve, _mm256_maskz_cvtxph_ps)
STRONG_ALIAS(_mm256_maskz_cvtxps_ph_sve, _mm256_maskz_cvtxps_ph)
STRONG_ALIAS(_mm256_mask_dbsad_epu8_sve, _mm256_mask_dbsad_epu8)
STRONG_ALIAS(_mm256_maskz_dbsad_epu8_sve, _mm256_maskz_dbsad_epu8)
STRONG_ALIAS(_mm256_div_epi8_sve, _mm256_div_epi8)
STRONG_ALIAS(_mm256_div_epi16_sve, _mm256_div_epi16)
STRONG_ALIAS(_mm256_div_epi32_sve, _mm256_div_epi32)
STRONG_ALIAS(_mm256_div_epi64_sve, _mm256_div_epi64)
STRONG_ALIAS(_mm256_div_epu8_sve, _mm256_div_epu8)
STRONG_ALIAS(_mm256_div_epu16_sve, _mm256_div_epu16)
STRONG_ALIAS(_mm256_div_epu32_sve, _mm256_div_epu32)
STRONG_ALIAS(_mm256_div_epu64_sve, _mm256_div_epu64)
STRONG_ALIAS(_mm256_div_ps_sve, _mm256_div_ps)
STRONG_ALIAS(_mm256_div_pd_sve, _mm256_div_pd)
STRONG_ALIAS(_mm256_div_ph_sve, _mm256_div_ph)
STRONG_ALIAS(_mm256_mask_div_ps_sve, _mm256_mask_div_ps)
STRONG_ALIAS(_mm256_mask_div_pd_sve, _mm256_mask_div_pd)
STRONG_ALIAS(_mm256_mask_div_ph_sve, _mm256_mask_div_ph)
STRONG_ALIAS(_mm256_maskz_div_ps_sve, _mm256_maskz_div_ps)
STRONG_ALIAS(_mm256_maskz_div_pd_sve, _mm256_maskz_div_pd)
STRONG_ALIAS(_mm256_maskz_div_ph_sve, _mm256_maskz_div_ph)
STRONG_ALIAS(_mm256_dpbusd_epi32_sve, _mm256_dpbusd_epi32)
STRONG_ALIAS(_mm256_dpbusds_epi32_sve, _mm256_dpbusds_epi32)
STRONG_ALIAS(_mm256_dpwssd_epi32_sve, _mm256_dpwssd_epi32)
STRONG_ALIAS(_mm256_dpwssds_epi32_sve, _mm256_dpwssds_epi32)
STRONG_ALIAS(_mm256_mask_dpbusd_epi32_sve, _mm256_mask_dpbusd_epi32)
STRONG_ALIAS(_mm256_mask_dpbusds_epi32_sve, _mm256_mask_dpbusds_epi32)
STRONG_ALIAS(_mm256_mask_dpwssd_epi32_sve, _mm256_mask_dpwssd_epi32)
STRONG_ALIAS(_mm256_mask_dpwssds_epi32_sve, _mm256_mask_dpwssds_epi32)
STRONG_ALIAS(_mm256_maskz_dpbusd_epi32_sve, _mm256_maskz_dpbusd_epi32)
STRONG_ALIAS(_mm256_maskz_dpbusds_epi32_sve, _mm256_maskz_dpbusds_epi32)
STRONG_ALIAS(_mm256_maskz_dpwssd_epi32_sve, _mm256_maskz_dpwssd_epi32)
STRONG_ALIAS(_mm256_maskz_dpwssds_epi32_sve, _mm256_maskz_dpwssds_epi32)
STRONG_ALIAS(_mm256_dpbf16_ps_sve, _mm256_dpbf16_ps)
STRONG_ALIAS(_mm256_mask_dpbf16_ps_sve, _mm256_mask_dpbf16_ps)
STRONG_ALIAS(_mm256_maskz_dpbf16_ps_sve, _mm256_maskz_dpbf16_ps)
STRONG_ALIAS(_mm256_maskz_expand_epi8_sve, _mm256_maskz_expand_epi8)
STRONG_ALIAS(_mm256_maskz_expand_epi16_sve, _mm256_maskz_expand_epi16)
STRONG_ALIAS(_mm256_maskz_expand_epi32_sve, _mm256_maskz_expand_epi32)
STRONG_ALIAS(_mm256_maskz_expand_epi64_sve, _mm256_maskz_expand_epi64)
STRONG_ALIAS(_mm256_maskz_expand_ps_sve, _mm256_maskz_expand_ps)
STRONG_ALIAS(_mm256_maskz_expand_pd_sve, _mm256_maskz_expand_pd)
STRONG_ALIAS(_mm256_maskz_expandloadu_epi8_sve, _mm256_maskz_expandloadu_epi8)
STRONG_ALIAS(_mm256_maskz_expandloadu_epi16_sve, _mm256_maskz_expandloadu_epi16)
STRONG_ALIAS(_mm256_maskz_expandloadu_epi32_sve, _mm256_maskz_expandloadu_epi32)
STRONG_ALIAS(_mm256_maskz_expandloadu_epi64_sve, _mm256_maskz_expandloadu_epi64)
STRONG_ALIAS(_mm256_maskz_expandloadu_ps_sve, _mm256_maskz_expandloadu_ps)
STRONG_ALIAS(_mm256_maskz_expandloadu_pd_sve, _mm256_maskz_expandloadu_pd)
STRONG_ALIAS(_mm256_maskz_extracti32x4_epi32_sve, _mm256_maskz_extracti32x4_epi32)
STRONG_ALIAS(_mm256_maskz_extractf32x4_ps_sve, _mm256_maskz_extractf32x4_ps)
STRONG_ALIAS(_mm256_maskz_extracti64x2_epi64_sve, _mm256_maskz_extracti64x2_epi64)
STRONG_ALIAS(_mm256_maskz_extractf64x2_pd_sve, _mm256_maskz_extractf64x2_pd)
STRONG_ALIAS(_mm256_fcmadd_pch_sve, _mm256_fcmadd_pch)
STRONG_ALIAS(_mm256_mask_fcmadd_pch_sve, _mm256_mask_fcmadd_pch)
STRONG_ALIAS(_mm256_maskz_fcmadd_pch_sve, _mm256_maskz_fcmadd_pch)
STRONG_ALIAS(_mm256_mask3_fcmadd_pch_sve, _mm256_mask3_fcmadd_pch)
STRONG_ALIAS(_mm256_fcmul_pch_sve, _mm256_fcmul_pch)
STRONG_ALIAS(_mm256_mask_fcmul_pch_sve, _mm256_mask_fcmul_pch)
STRONG_ALIAS(_mm256_maskz_fcmul_pch_sve, _mm256_maskz_fcmul_pch)
STRONG_ALIAS(_mm256_fpclass_ps_mask_sve, _mm256_fpclass_ps_mask)
STRONG_ALIAS(_mm256_fpclass_pd_mask_sve, _mm256_fpclass_pd_mask)
STRONG_ALIAS(_mm256_fpclass_ph_mask_sve, _mm256_fpclass_ph_mask)
STRONG_ALIAS(_mm256_mask_fpclass_ph_mask_sve, _mm256_mask_fpclass_ph_mask)
STRONG_ALIAS(_mm256_fixupimm_ps_sve, _mm256_fixupimm_ps)
STRONG_ALIAS(_mm256_fixupimm_pd_sve, _mm256_fixupimm_pd)
STRONG_ALIAS(_mm256_fmaddsub_pd_sve, _mm256_fmaddsub_pd)
STRONG_ALIAS(_mm256_fmaddsub_ps_sve, _mm256_fmaddsub_ps)
STRONG_ALIAS(_mm256_fmaddsub_ph_sve, _mm256_fmaddsub_ph)
STRONG_ALIAS(_mm256_fmsubadd_pd_sve, _mm256_fmsubadd_pd)
STRONG_ALIAS(_mm256_fmsubadd_ps_sve, _mm256_fmsubadd_ps)
STRONG_ALIAS(_mm256_fmsubadd_ph_sve, _mm256_fmsubadd_ph)
STRONG_ALIAS(_mm256_mask_fixupimm_ps_sve, _mm256_mask_fixupimm_ps)
STRONG_ALIAS(_mm256_mask_fixupimm_pd_sve, _mm256_mask_fixupimm_pd)
STRONG_ALIAS(_mm256_maskz_fixupimm_ps_sve, _mm256_maskz_fixupimm_ps)
STRONG_ALIAS(_mm256_maskz_fixupimm_pd_sve, _mm256_maskz_fixupimm_pd)
STRONG_ALIAS(_mm256_getexp_ps_sve, _mm256_getexp_ps)
STRONG_ALIAS(_mm256_getexp_pd_sve, _mm256_getexp_pd)
STRONG_ALIAS(_mm256_getexp_ph_sve, _mm256_getexp_ph)
STRONG_ALIAS(_mm256_mask_getexp_ps_sve, _mm256_mask_getexp_ps)
STRONG_ALIAS(_mm256_mask_getexp_pd_sve, _mm256_mask_getexp_pd)
STRONG_ALIAS(_mm256_mask_getexp_ph_sve, _mm256_mask_getexp_ph)
STRONG_ALIAS(_mm256_maskz_getexp_ps_sve, _mm256_maskz_getexp_ps)
STRONG_ALIAS(_mm256_maskz_getexp_pd_sve, _mm256_maskz_getexp_pd)
STRONG_ALIAS(_mm256_maskz_getexp_ph_sve, _mm256_maskz_getexp_ph)
STRONG_ALIAS(_mm256_getmant_pd_sve, _mm256_getmant_pd)
STRONG_ALIAS(_mm256_getmant_ph_sve, _mm256_getmant_ph)
STRONG_ALIAS(_mm256_mask_getmant_ps_sve, _mm256_mask_getmant_ps)
STRONG_ALIAS(_mm256_mask_getmant_pd_sve, _mm256_mask_getmant_pd)
STRONG_ALIAS(_mm256_mask_getmant_ph_sve, _mm256_mask_getmant_ph)
STRONG_ALIAS(_mm256_maskz_getmant_ps_sve, _mm256_maskz_getmant_ps)
STRONG_ALIAS(_mm256_maskz_getmant_pd_sve, _mm256_maskz_getmant_pd)
STRONG_ALIAS(_mm256_maskz_getmant_ph_sve, _mm256_maskz_getmant_ph)
STRONG_ALIAS(_mm256_load_epi32_sve, _mm256_load_epi32)
STRONG_ALIAS(_mm256_load_epi64_sve, _mm256_load_epi64)
STRONG_ALIAS(_mm256_load_si256_sve, _mm256_load_si256)
STRONG_ALIAS(_mm256_load_ps_sve, _mm256_load_ps)
STRONG_ALIAS(_mm256_load_pd_sve, _mm256_load_pd)
STRONG_ALIAS(_mm256_load_ph_sve, _mm256_load_ph)
STRONG_ALIAS(_mm256_loadu_epi8_sve, _mm256_loadu_epi8)
STRONG_ALIAS(_mm256_loadu_epi16_sve, _mm256_loadu_epi16)
STRONG_ALIAS(_mm256_loadu_epi32_sve, _mm256_loadu_epi32)
STRONG_ALIAS(_mm256_loadu_epi64_sve, _mm256_loadu_epi64)
STRONG_ALIAS(_mm256_loadu_si256_sve, _mm256_loadu_si256)
STRONG_ALIAS(_mm256_loadu_ps_sve, _mm256_loadu_ps)
STRONG_ALIAS(_mm256_loadu_pd_sve, _mm256_loadu_pd)
STRONG_ALIAS(_mm256_loadu_ph_sve, _mm256_loadu_ph)
STRONG_ALIAS(_mm256_lddqu_si256_sve, _mm256_lddqu_si256)
STRONG_ALIAS(_mm256_maskload_epi32_sve, _mm256_maskload_epi32)
STRONG_ALIAS(_mm256_maskload_epi64_sve, _mm256_maskload_epi64)
STRONG_ALIAS(_mm256_maskload_ps_sve, _mm256_maskload_ps)
STRONG_ALIAS(_mm256_maskload_pd_sve, _mm256_maskload_pd)
STRONG_ALIAS(_mm256_mask_load_epi32_sve, _mm256_mask_load_epi32)
STRONG_ALIAS(_mm256_mask_load_epi64_sve, _mm256_mask_load_epi64)
STRONG_ALIAS(_mm256_mask_load_ps_sve, _mm256_mask_load_ps)
STRONG_ALIAS(_mm256_mask_load_pd_sve, _mm256_mask_load_pd)
STRONG_ALIAS(_mm256_mask_loadu_ps_sve, _mm256_mask_loadu_ps)
STRONG_ALIAS(_mm256_mask_loadu_pd_sve, _mm256_mask_loadu_pd)
STRONG_ALIAS(_mm256_mask_loadu_epi8_sve, _mm256_mask_loadu_epi8)
STRONG_ALIAS(_mm256_mask_loadu_epi16_sve, _mm256_mask_loadu_epi16)
STRONG_ALIAS(_mm256_mask_loadu_epi32_sve, _mm256_mask_loadu_epi32)
STRONG_ALIAS(_mm256_mask_loadu_epi64_sve, _mm256_mask_loadu_epi64)
STRONG_ALIAS(_mm256_maskz_load_epi32_sve, _mm256_maskz_load_epi32)
STRONG_ALIAS(_mm256_maskz_load_epi64_sve, _mm256_maskz_load_epi64)
STRONG_ALIAS(_mm256_maskz_load_ps_sve, _mm256_maskz_load_ps)
STRONG_ALIAS(_mm256_maskz_load_pd_sve, _mm256_maskz_load_pd)
STRONG_ALIAS(_mm256_maskz_loadu_epi8_sve, _mm256_maskz_loadu_epi8)
STRONG_ALIAS(_mm256_maskz_loadu_epi16_sve, _mm256_maskz_loadu_epi16)
STRONG_ALIAS(_mm256_maskz_loadu_epi32_sve, _mm256_maskz_loadu_epi32)
STRONG_ALIAS(_mm256_maskz_loadu_epi64_sve, _mm256_maskz_loadu_epi64)
STRONG_ALIAS(_mm256_maskz_loadu_ps_sve, _mm256_maskz_loadu_ps)
STRONG_ALIAS(_mm256_maskz_loadu_pd_sve, _mm256_maskz_loadu_pd)
STRONG_ALIAS(_mm256_lzcnt_epi32_sve, _mm256_lzcnt_epi32)
STRONG_ALIAS(_mm256_lzcnt_epi64_sve, _mm256_lzcnt_epi64)
STRONG_ALIAS(_mm256_mask_lzcnt_epi32_sve, _mm256_mask_lzcnt_epi32)
STRONG_ALIAS(_mm256_mask_lzcnt_epi64_sve, _mm256_mask_lzcnt_epi64)
STRONG_ALIAS(_mm256_maskz_lzcnt_epi32_sve, _mm256_maskz_lzcnt_epi32)
STRONG_ALIAS(_mm256_maskz_lzcnt_epi64_sve, _mm256_maskz_lzcnt_epi64)
STRONG_ALIAS(_mm256_i32gather_epi32_sve, _mm256_i32gather_epi32)
STRONG_ALIAS(_mm256_i32gather_epi64_sve, _mm256_i32gather_epi64)
STRONG_ALIAS(_mm256_i32gather_ps_sve, _mm256_i32gather_ps)
STRONG_ALIAS(_mm256_i32gather_pd_sve, _mm256_i32gather_pd)
STRONG_ALIAS(_mm256_i64gather_epi32_sve, _mm256_i64gather_epi32)
STRONG_ALIAS(_mm256_i64gather_epi64_sve, _mm256_i64gather_epi64)
STRONG_ALIAS(_mm256_i64gather_ps_sve, _mm256_i64gather_ps)
STRONG_ALIAS(_mm256_i64gather_pd_sve, _mm256_i64gather_pd)
STRONG_ALIAS(_mm256_mask_i32gather_epi32_sve, _mm256_mask_i32gather_epi32)
STRONG_ALIAS(_mm256_mask_i32gather_epi64_sve, _mm256_mask_i32gather_epi64)
STRONG_ALIAS(_mm256_mask_i32gather_ps_sve, _mm256_mask_i32gather_ps)
STRONG_ALIAS(_mm256_mask_i32gather_pd_sve, _mm256_mask_i32gather_pd)
STRONG_ALIAS(_mm256_mmask_i32gather_epi32_sve, _mm256_mmask_i32gather_epi32)
STRONG_ALIAS(_mm256_mmask_i32gather_ps_sve, _mm256_mmask_i32gather_ps)
STRONG_ALIAS(_mm256_mmask_i32gather_epi64_sve, _mm256_mmask_i32gather_epi64)
STRONG_ALIAS(_mm256_mmask_i32gather_pd_sve, _mm256_mmask_i32gather_pd)
STRONG_ALIAS(_mm256_mask_i64gather_epi32_sve, _mm256_mask_i64gather_epi32)
STRONG_ALIAS(_mm256_mask_i64gather_epi64_sve, _mm256_mask_i64gather_epi64)
STRONG_ALIAS(_mm256_mask_i64gather_ps_sve, _mm256_mask_i64gather_ps)
STRONG_ALIAS(_mm256_mask_i64gather_pd_sve, _mm256_mask_i64gather_pd)
STRONG_ALIAS(_mm256_mmask_i64gather_epi32_sve, _mm256_mmask_i64gather_epi32)
STRONG_ALIAS(_mm256_mmask_i64gather_epi64_sve, _mm256_mmask_i64gather_epi64)
STRONG_ALIAS(_mm256_mmask_i64gather_ps_sve, _mm256_mmask_i64gather_ps)
STRONG_ALIAS(_mm256_mmask_i64gather_pd_sve, _mm256_mmask_i64gather_pd)
STRONG_ALIAS(_mm256_mask_inserti32x4_sve, _mm256_mask_inserti32x4)
STRONG_ALIAS(_mm256_mask_inserti64x2_sve, _mm256_mask_inserti64x2)
STRONG_ALIAS(_mm256_mask_insertf32x4_sve, _mm256_mask_insertf32x4)
STRONG_ALIAS(_mm256_mask_insertf64x2_sve, _mm256_mask_insertf64x2)
STRONG_ALIAS(_mm256_maskz_inserti32x4_sve, _mm256_maskz_inserti32x4)
STRONG_ALIAS(_mm256_maskz_inserti64x2_sve, _mm256_maskz_inserti64x2)
STRONG_ALIAS(_mm256_maskz_insertf32x4_sve, _mm256_maskz_insertf32x4)
STRONG_ALIAS(_mm256_maskz_insertf64x2_sve, _mm256_maskz_insertf64x2)
STRONG_ALIAS(_mm256_min_epi8_sve, _mm256_min_epi8)
STRONG_ALIAS(_mm256_min_epi16_sve, _mm256_min_epi16)
STRONG_ALIAS(_mm256_min_epi32_sve, _mm256_min_epi32)
STRONG_ALIAS(_mm256_min_epi64_sve, _mm256_min_epi64)
STRONG_ALIAS(_mm256_mask_min_epi8_sve, _mm256_mask_min_epi8)
STRONG_ALIAS(_mm256_mask_min_epi16_sve, _mm256_mask_min_epi16)
STRONG_ALIAS(_mm256_mask_min_epi32_sve, _mm256_mask_min_epi32)
STRONG_ALIAS(_mm256_mask_min_epi64_sve, _mm256_mask_min_epi64)
STRONG_ALIAS(_mm256_maskz_min_epi8_sve, _mm256_maskz_min_epi8)
STRONG_ALIAS(_mm256_maskz_min_epi16_sve, _mm256_maskz_min_epi16)
STRONG_ALIAS(_mm256_maskz_min_epi32_sve, _mm256_maskz_min_epi32)
STRONG_ALIAS(_mm256_maskz_min_epi64_sve, _mm256_maskz_min_epi64)
STRONG_ALIAS(_mm256_min_epu8_sve, _mm256_min_epu8)
STRONG_ALIAS(_mm256_min_epu16_sve, _mm256_min_epu16)
STRONG_ALIAS(_mm256_min_epu32_sve, _mm256_min_epu32)
STRONG_ALIAS(_mm256_min_epu64_sve, _mm256_min_epu64)
STRONG_ALIAS(_mm256_min_ps_sve, _mm256_min_ps)
STRONG_ALIAS(_mm256_min_pd_sve, _mm256_min_pd)
STRONG_ALIAS(_mm256_min_ph_sve, _mm256_min_ph)
STRONG_ALIAS(_mm256_mask_min_epu8_sve, _mm256_mask_min_epu8)
STRONG_ALIAS(_mm256_mask_min_epu16_sve, _mm256_mask_min_epu16)
STRONG_ALIAS(_mm256_mask_min_epu32_sve, _mm256_mask_min_epu32)
STRONG_ALIAS(_mm256_mask_min_epu64_sve, _mm256_mask_min_epu64)
STRONG_ALIAS(_mm256_mask_min_ps_sve, _mm256_mask_min_ps)
STRONG_ALIAS(_mm256_mask_min_pd_sve, _mm256_mask_min_pd)
STRONG_ALIAS(_mm256_mask_min_ph_sve, _mm256_mask_min_ph)
STRONG_ALIAS(_mm256_maskz_min_epu8_sve, _mm256_maskz_min_epu8)
STRONG_ALIAS(_mm256_maskz_min_epu16_sve, _mm256_maskz_min_epu16)
STRONG_ALIAS(_mm256_maskz_min_epu32_sve, _mm256_maskz_min_epu32)
STRONG_ALIAS(_mm256_maskz_min_epu64_sve, _mm256_maskz_min_epu64)
STRONG_ALIAS(_mm256_maskz_min_ps_sve, _mm256_maskz_min_ps)
STRONG_ALIAS(_mm256_maskz_min_pd_sve, _mm256_maskz_min_pd)
STRONG_ALIAS(_mm256_maskz_min_ph_sve, _mm256_maskz_min_ph)
STRONG_ALIAS(_mm256_max_epi8_sve, _mm256_max_epi8)
STRONG_ALIAS(_mm256_max_epi16_sve, _mm256_max_epi16)
STRONG_ALIAS(_mm256_max_epi32_sve, _mm256_max_epi32)
STRONG_ALIAS(_mm256_max_epi64_sve, _mm256_max_epi64)
STRONG_ALIAS(_mm256_mask_max_epi8_sve, _mm256_mask_max_epi8)
STRONG_ALIAS(_mm256_mask_max_epi16_sve, _mm256_mask_max_epi16)
STRONG_ALIAS(_mm256_mask_max_epi32_sve, _mm256_mask_max_epi32)
STRONG_ALIAS(_mm256_mask_max_epi64_sve, _mm256_mask_max_epi64)
STRONG_ALIAS(_mm256_maskz_max_epi8_sve, _mm256_maskz_max_epi8)
STRONG_ALIAS(_mm256_maskz_max_epi16_sve, _mm256_maskz_max_epi16)
STRONG_ALIAS(_mm256_maskz_max_epi32_sve, _mm256_maskz_max_epi32)
STRONG_ALIAS(_mm256_maskz_max_epi64_sve, _mm256_maskz_max_epi64)
STRONG_ALIAS(_mm256_max_epu8_sve, _mm256_max_epu8)
STRONG_ALIAS(_mm256_max_epu16_sve, _mm256_max_epu16)
STRONG_ALIAS(_mm256_max_epu32_sve, _mm256_max_epu32)
STRONG_ALIAS(_mm256_max_epu64_sve, _mm256_max_epu64)
STRONG_ALIAS(_mm256_max_ps_sve, _mm256_max_ps)
STRONG_ALIAS(_mm256_max_pd_sve, _mm256_max_pd)
STRONG_ALIAS(_mm256_max_ph_sve, _mm256_max_ph)
STRONG_ALIAS(_mm256_mask_max_epu8_sve, _mm256_mask_max_epu8)
STRONG_ALIAS(_mm256_mask_max_epu16_sve, _mm256_mask_max_epu16)
STRONG_ALIAS(_mm256_mask_max_epu32_sve, _mm256_mask_max_epu32)
STRONG_ALIAS(_mm256_mask_max_epu64_sve, _mm256_mask_max_epu64)
STRONG_ALIAS(_mm256_mask_max_ps_sve, _mm256_mask_max_ps)
STRONG_ALIAS(_mm256_mask_max_pd_sve, _mm256_mask_max_pd)
STRONG_ALIAS(_mm256_mask_max_ph_sve, _mm256_mask_max_ph)
STRONG_ALIAS(_mm256_maskz_max_epu8_sve, _mm256_maskz_max_epu8)
STRONG_ALIAS(_mm256_maskz_max_epu16_sve, _mm256_maskz_max_epu16)
STRONG_ALIAS(_mm256_maskz_max_epu32_sve, _mm256_maskz_max_epu32)
STRONG_ALIAS(_mm256_maskz_max_epu64_sve, _mm256_maskz_max_epu64)
STRONG_ALIAS(_mm256_maskz_max_ps_sve, _mm256_maskz_max_ps)
STRONG_ALIAS(_mm256_maskz_max_pd_sve, _mm256_maskz_max_pd)
STRONG_ALIAS(_mm256_maskz_max_ph_sve, _mm256_maskz_max_ph)
STRONG_ALIAS(_mm256_madd52hi_epu64_sve, _mm256_madd52hi_epu64)
STRONG_ALIAS(_mm256_madd52lo_epu64_sve, _mm256_madd52lo_epu64)
STRONG_ALIAS(_mm256_mask_madd_epi16_sve, _mm256_mask_madd_epi16)
STRONG_ALIAS(_mm256_mask_maddubs_epi16_sve, _mm256_mask_maddubs_epi16)
STRONG_ALIAS(_mm256_mask_madd52hi_epu64_sve, _mm256_mask_madd52hi_epu64)
STRONG_ALIAS(_mm256_mask_madd52lo_epu64_sve, _mm256_mask_madd52lo_epu64)
STRONG_ALIAS(_mm256_maskz_madd_epi16_sve, _mm256_maskz_madd_epi16)
STRONG_ALIAS(_mm256_maskz_maddubs_epi16_sve, _mm256_maskz_maddubs_epi16)
STRONG_ALIAS(_mm256_maskz_madd52hi_epu64_sve, _mm256_maskz_madd52hi_epu64)
STRONG_ALIAS(_mm256_maskz_madd52lo_epu64_sve, _mm256_maskz_madd52lo_epu64)
STRONG_ALIAS(_mm256_movepi8_mask_sve, _mm256_movepi8_mask)
STRONG_ALIAS(_mm256_movepi16_mask_sve, _mm256_movepi16_mask)
STRONG_ALIAS(_mm256_mask_mov_epi8_sve, _mm256_mask_mov_epi8)
STRONG_ALIAS(_mm256_mask_mov_epi16_sve, _mm256_mask_mov_epi16)
STRONG_ALIAS(_mm256_mask_mov_epi32_sve, _mm256_mask_mov_epi32)
STRONG_ALIAS(_mm256_mask_mov_epi64_sve, _mm256_mask_mov_epi64)
STRONG_ALIAS(_mm256_mask_mov_ps_sve, _mm256_mask_mov_ps)
STRONG_ALIAS(_mm256_mask_mov_pd_sve, _mm256_mask_mov_pd)
STRONG_ALIAS(_mm256_mask_movehdup_ps_sve, _mm256_mask_movehdup_ps)
STRONG_ALIAS(_mm256_mask_moveldup_ps_sve, _mm256_mask_moveldup_ps)
STRONG_ALIAS(_mm256_mask_movedup_pd_sve, _mm256_mask_movedup_pd)
STRONG_ALIAS(_mm256_maskz_mov_epi8_sve, _mm256_maskz_mov_epi8)
STRONG_ALIAS(_mm256_maskz_mov_epi16_sve, _mm256_maskz_mov_epi16)
STRONG_ALIAS(_mm256_maskz_mov_epi32_sve, _mm256_maskz_mov_epi32)
STRONG_ALIAS(_mm256_maskz_mov_epi64_sve, _mm256_maskz_mov_epi64)
STRONG_ALIAS(_mm256_maskz_mov_ps_sve, _mm256_maskz_mov_ps)
STRONG_ALIAS(_mm256_maskz_mov_pd_sve, _mm256_maskz_mov_pd)
STRONG_ALIAS(_mm256_maskz_movehdup_ps_sve, _mm256_maskz_movehdup_ps)
STRONG_ALIAS(_mm256_maskz_moveldup_ps_sve, _mm256_maskz_moveldup_ps)
STRONG_ALIAS(_mm256_maskz_movedup_pd_sve, _mm256_maskz_movedup_pd)
STRONG_ALIAS(_mm256_mul_epi32_sve, _mm256_mul_epi32)
STRONG_ALIAS(_mm256_mul_epu32_sve, _mm256_mul_epu32)
STRONG_ALIAS(_mm256_mul_ps_sve, _mm256_mul_ps)
STRONG_ALIAS(_mm256_mul_pd_sve, _mm256_mul_pd)
STRONG_ALIAS(_mm256_mul_pch_sve, _mm256_mul_pch)
STRONG_ALIAS(_mm256_mul_ph_sve, _mm256_mul_ph)
STRONG_ALIAS(_mm256_mulhi_epi16_sve, _mm256_mulhi_epi16)
STRONG_ALIAS(_mm256_mulhi_epu16_sve, _mm256_mulhi_epu16)
STRONG_ALIAS(_mm256_mulhrs_epi16_sve, _mm256_mulhrs_epi16)
STRONG_ALIAS(_mm256_mullo_epi16_sve, _mm256_mullo_epi16)
STRONG_ALIAS(_mm256_mullo_epi32_sve, _mm256_mullo_epi32)
STRONG_ALIAS(_mm256_mullo_epi64_sve, _mm256_mullo_epi64)
STRONG_ALIAS(_mm256_multishift_epi64_epi8_sve, _mm256_multishift_epi64_epi8)
STRONG_ALIAS(_mm256_mask_mul_epi32_sve, _mm256_mask_mul_epi32)
STRONG_ALIAS(_mm256_mask_mul_epu32_sve, _mm256_mask_mul_epu32)
STRONG_ALIAS(_mm256_mask_mul_ps_sve, _mm256_mask_mul_ps)
STRONG_ALIAS(_mm256_mask_mul_pd_sve, _mm256_mask_mul_pd)
STRONG_ALIAS(_mm256_mask_mul_pch_sve, _mm256_mask_mul_pch)
STRONG_ALIAS(_mm256_mask_mul_ph_sve, _mm256_mask_mul_ph)
STRONG_ALIAS(_mm256_mask_mulhi_epi16_sve, _mm256_mask_mulhi_epi16)
STRONG_ALIAS(_mm256_mask_mulhi_epu16_sve, _mm256_mask_mulhi_epu16)
STRONG_ALIAS(_mm256_mask_mulhrs_epi16_sve, _mm256_mask_mulhrs_epi16)
STRONG_ALIAS(_mm256_mask_mullo_epi16_sve, _mm256_mask_mullo_epi16)
STRONG_ALIAS(_mm256_mask_mullo_epi32_sve, _mm256_mask_mullo_epi32)
STRONG_ALIAS(_mm256_mask_mullo_epi64_sve, _mm256_mask_mullo_epi64)
STRONG_ALIAS(_mm256_mask_multishift_epi64_epi8_sve, _mm256_mask_multishift_epi64_epi8)
STRONG_ALIAS(_mm256_maskz_mul_epi32_sve, _mm256_maskz_mul_epi32)
STRONG_ALIAS(_mm256_maskz_mul_epu32_sve, _mm256_maskz_mul_epu32)
STRONG_ALIAS(_mm256_maskz_mul_ps_sve, _mm256_maskz_mul_ps)
STRONG_ALIAS(_mm256_maskz_mul_pd_sve, _mm256_maskz_mul_pd)
STRONG_ALIAS(_mm256_maskz_mul_pch_sve, _mm256_maskz_mul_pch)
STRONG_ALIAS(_mm256_maskz_mul_ph_sve, _mm256_maskz_mul_ph)
STRONG_ALIAS(_mm256_maskz_mulhi_epi16_sve, _mm256_maskz_mulhi_epi16)
STRONG_ALIAS(_mm256_maskz_mulhi_epu16_sve, _mm256_maskz_mulhi_epu16)
STRONG_ALIAS(_mm256_maskz_mulhrs_epi16_sve, _mm256_maskz_mulhrs_epi16)
STRONG_ALIAS(_mm256_maskz_mullo_epi16_sve, _mm256_maskz_mullo_epi16)
STRONG_ALIAS(_mm256_maskz_mullo_epi32_sve, _mm256_maskz_mullo_epi32)
STRONG_ALIAS(_mm256_maskz_mullo_epi64_sve, _mm256_maskz_mullo_epi64)
STRONG_ALIAS(_mm256_maskz_multishift_epi64_epi8_sve, _mm256_maskz_multishift_epi64_epi8)
STRONG_ALIAS(_mm256_or_epi64_sve, _mm256_or_epi64)
STRONG_ALIAS(_mm256_or_pd_sve, _mm256_or_pd)
STRONG_ALIAS(_mm256_or_ps_sve, _mm256_or_ps)
STRONG_ALIAS(_mm256_or_si256_sve, _mm256_or_si256)
STRONG_ALIAS(_mm256_xor_epi32_sve, _mm256_xor_epi32)
STRONG_ALIAS(_mm256_xor_epi64_sve, _mm256_xor_epi64)
STRONG_ALIAS(_mm256_xor_si256_sve, _mm256_xor_si256)
STRONG_ALIAS(_mm256_xor_ps_sve, _mm256_xor_ps)
STRONG_ALIAS(_mm256_xor_pd_sve, _mm256_xor_pd)
STRONG_ALIAS(_mm256_packs_epi16_sve, _mm256_packs_epi16)
STRONG_ALIAS(_mm256_packs_epi32_sve, _mm256_packs_epi32)
STRONG_ALIAS(_mm256_mask_packs_epi16_sve, _mm256_mask_packs_epi16)
STRONG_ALIAS(_mm256_mask_packs_epi32_sve, _mm256_mask_packs_epi32)
STRONG_ALIAS(_mm256_maskz_packs_epi16_sve, _mm256_maskz_packs_epi16)
STRONG_ALIAS(_mm256_maskz_packs_epi32_sve, _mm256_maskz_packs_epi32)
STRONG_ALIAS(_mm256_packus_epi16_sve, _mm256_packus_epi16)
STRONG_ALIAS(_mm256_packus_epi32_sve, _mm256_packus_epi32)
STRONG_ALIAS(_mm256_mask_packus_epi16_sve, _mm256_mask_packus_epi16)
STRONG_ALIAS(_mm256_mask_packus_epi32_sve, _mm256_mask_packus_epi32)
STRONG_ALIAS(_mm256_maskz_packus_epi16_sve, _mm256_maskz_packus_epi16)
STRONG_ALIAS(_mm256_maskz_packus_epi32_sve, _mm256_maskz_packus_epi32)
STRONG_ALIAS(_mm256_permute4x64_epi64_sve, _mm256_permute4x64_epi64)
STRONG_ALIAS(_mm256_permute4x64_pd_sve, _mm256_permute4x64_pd)
STRONG_ALIAS(_mm256_permutevar8x32_epi32_sve, _mm256_permutevar8x32_epi32)
STRONG_ALIAS(_mm256_permutevar8x32_ps_sve, _mm256_permutevar8x32_ps)
STRONG_ALIAS(_mm256_permutevar_ps_sve, _mm256_permutevar_ps)
STRONG_ALIAS(_mm256_permutevar_pd_sve, _mm256_permutevar_pd)
STRONG_ALIAS(_mm256_permutex_epi64_sve, _mm256_permutex_epi64)
STRONG_ALIAS(_mm256_permutex_pd_sve, _mm256_permutex_pd)
STRONG_ALIAS(_mm256_permutexvar_epi8_sve, _mm256_permutexvar_epi8)
STRONG_ALIAS(_mm256_permutexvar_epi16_sve, _mm256_permutexvar_epi16)
STRONG_ALIAS(_mm256_permutexvar_epi32_sve, _mm256_permutexvar_epi32)
STRONG_ALIAS(_mm256_permutexvar_epi64_sve, _mm256_permutexvar_epi64)
STRONG_ALIAS(_mm256_permutexvar_ps_sve, _mm256_permutexvar_ps)
STRONG_ALIAS(_mm256_permutexvar_pd_sve, _mm256_permutexvar_pd)
STRONG_ALIAS(_mm256_permutexvar_ph_sve, _mm256_permutexvar_ph)
STRONG_ALIAS(_mm256_permutex2var_epi8_sve, _mm256_permutex2var_epi8)
STRONG_ALIAS(_mm256_permutex2var_epi16_sve, _mm256_permutex2var_epi16)
STRONG_ALIAS(_mm256_permutex2var_epi32_sve, _mm256_permutex2var_epi32)
STRONG_ALIAS(_mm256_permutex2var_epi64_sve, _mm256_permutex2var_epi64)
STRONG_ALIAS(_mm256_permutex2var_ps_sve, _mm256_permutex2var_ps)
STRONG_ALIAS(_mm256_permutex2var_pd_sve, _mm256_permutex2var_pd)
STRONG_ALIAS(_mm256_permutex2var_ph_sve, _mm256_permutex2var_ph)
STRONG_ALIAS(_mm256_permute2x128_si256_sve, _mm256_permute2x128_si256)
STRONG_ALIAS(_mm256_permute2f128_si256_sve, _mm256_permute2f128_si256)
STRONG_ALIAS(_mm256_permute2f128_ps_sve, _mm256_permute2f128_ps)
STRONG_ALIAS(_mm256_permute2f128_pd_sve, _mm256_permute2f128_pd)
STRONG_ALIAS(_mm256_permute_ps_sve, _mm256_permute_ps)
STRONG_ALIAS(_mm256_permute_pd_sve, _mm256_permute_pd)
STRONG_ALIAS(_mm256_mask_permute_ps_sve, _mm256_mask_permute_ps)
STRONG_ALIAS(_mm256_mask_permute_pd_sve, _mm256_mask_permute_pd)
STRONG_ALIAS(_mm256_mask_permutex_epi64_sve, _mm256_mask_permutex_epi64)
STRONG_ALIAS(_mm256_mask_permutex_pd_sve, _mm256_mask_permutex_pd)
STRONG_ALIAS(_mm256_mask_permutevar_ps_sve, _mm256_mask_permutevar_ps)
STRONG_ALIAS(_mm256_mask_permutevar_pd_sve, _mm256_mask_permutevar_pd)
STRONG_ALIAS(_mm256_mask_permutexvar_epi8_sve, _mm256_mask_permutexvar_epi8)
STRONG_ALIAS(_mm256_mask_permutexvar_epi16_sve, _mm256_mask_permutexvar_epi16)
STRONG_ALIAS(_mm256_mask_permutexvar_epi32_sve, _mm256_mask_permutexvar_epi32)
STRONG_ALIAS(_mm256_mask_permutexvar_epi64_sve, _mm256_mask_permutexvar_epi64)
STRONG_ALIAS(_mm256_mask_permutexvar_ps_sve, _mm256_mask_permutexvar_ps)
STRONG_ALIAS(_mm256_mask_permutexvar_pd_sve, _mm256_mask_permutexvar_pd)
STRONG_ALIAS(_mm256_mask_permutex2var_epi8_sve, _mm256_mask_permutex2var_epi8)
STRONG_ALIAS(_mm256_mask_permutex2var_epi16_sve, _mm256_mask_permutex2var_epi16)
STRONG_ALIAS(_mm256_mask_permutex2var_epi32_sve, _mm256_mask_permutex2var_epi32)
STRONG_ALIAS(_mm256_mask_permutex2var_epi64_sve, _mm256_mask_permutex2var_epi64)
STRONG_ALIAS(_mm256_mask_permutex2var_ps_sve, _mm256_mask_permutex2var_ps)
STRONG_ALIAS(_mm256_mask_permutex2var_pd_sve, _mm256_mask_permutex2var_pd)
STRONG_ALIAS(_mm256_mask2_permutex2var_epi8_sve, _mm256_mask2_permutex2var_epi8)
STRONG_ALIAS(_mm256_mask2_permutex2var_epi16_sve, _mm256_mask2_permutex2var_epi16)
STRONG_ALIAS(_mm256_mask2_permutex2var_epi32_sve, _mm256_mask2_permutex2var_epi32)
STRONG_ALIAS(_mm256_mask2_permutex2var_epi64_sve, _mm256_mask2_permutex2var_epi64)
STRONG_ALIAS(_mm256_mask2_permutex2var_ps_sve, _mm256_mask2_permutex2var_ps)
STRONG_ALIAS(_mm256_mask2_permutex2var_pd_sve, _mm256_mask2_permutex2var_pd)
STRONG_ALIAS(_mm256_maskz_permute_ps_sve, _mm256_maskz_permute_ps)
STRONG_ALIAS(_mm256_maskz_permute_pd_sve, _mm256_maskz_permute_pd)
STRONG_ALIAS(_mm256_maskz_permutevar_ps_sve, _mm256_maskz_permutevar_ps)
STRONG_ALIAS(_mm256_maskz_permutevar_pd_sve, _mm256_maskz_permutevar_pd)
STRONG_ALIAS(_mm256_maskz_permutex_epi64_sve, _mm256_maskz_permutex_epi64)
STRONG_ALIAS(_mm256_maskz_permutex_pd_sve, _mm256_maskz_permutex_pd)
STRONG_ALIAS(_mm256_maskz_permutexvar_epi8_sve, _mm256_maskz_permutexvar_epi8)
STRONG_ALIAS(_mm256_maskz_permutexvar_epi16_sve, _mm256_maskz_permutexvar_epi16)
STRONG_ALIAS(_mm256_maskz_permutexvar_epi32_sve, _mm256_maskz_permutexvar_epi32)
STRONG_ALIAS(_mm256_maskz_permutexvar_epi64_sve, _mm256_maskz_permutexvar_epi64)
STRONG_ALIAS(_mm256_maskz_permutexvar_ps_sve, _mm256_maskz_permutexvar_ps)
STRONG_ALIAS(_mm256_maskz_permutexvar_pd_sve, _mm256_maskz_permutexvar_pd)
STRONG_ALIAS(_mm256_maskz_permutex2var_epi8_sve, _mm256_maskz_permutex2var_epi8)
STRONG_ALIAS(_mm256_maskz_permutex2var_epi16_sve, _mm256_maskz_permutex2var_epi16)
STRONG_ALIAS(_mm256_maskz_permutex2var_epi32_sve, _mm256_maskz_permutex2var_epi32)
STRONG_ALIAS(_mm256_maskz_permutex2var_epi64_sve, _mm256_maskz_permutex2var_epi64)
STRONG_ALIAS(_mm256_maskz_permutex2var_ps_sve, _mm256_maskz_permutex2var_ps)
STRONG_ALIAS(_mm256_maskz_permutex2var_pd_sve, _mm256_maskz_permutex2var_pd)
STRONG_ALIAS(_mm256_popcnt_epi8_sve, _mm256_popcnt_epi8)
STRONG_ALIAS(_mm256_popcnt_epi16_sve, _mm256_popcnt_epi16)
STRONG_ALIAS(_mm256_popcnt_epi32_sve, _mm256_popcnt_epi32)
STRONG_ALIAS(_mm256_popcnt_epi64_sve, _mm256_popcnt_epi64)
STRONG_ALIAS(_mm256_mask_popcnt_epi8_sve, _mm256_mask_popcnt_epi8)
STRONG_ALIAS(_mm256_mask_popcnt_epi16_sve, _mm256_mask_popcnt_epi16)
STRONG_ALIAS(_mm256_mask_popcnt_epi32_sve, _mm256_mask_popcnt_epi32)
STRONG_ALIAS(_mm256_mask_popcnt_epi64_sve, _mm256_mask_popcnt_epi64)
STRONG_ALIAS(_mm256_maskz_popcnt_epi8_sve, _mm256_maskz_popcnt_epi8)
STRONG_ALIAS(_mm256_maskz_popcnt_epi16_sve, _mm256_maskz_popcnt_epi16)
STRONG_ALIAS(_mm256_maskz_popcnt_epi32_sve, _mm256_maskz_popcnt_epi32)
STRONG_ALIAS(_mm256_maskz_popcnt_epi64_sve, _mm256_maskz_popcnt_epi64)
STRONG_ALIAS(_mm256_range_ps_sve, _mm256_range_ps)
STRONG_ALIAS(_mm256_range_pd_sve, _mm256_range_pd)
STRONG_ALIAS(_mm256_mask_range_ps_sve, _mm256_mask_range_ps)
STRONG_ALIAS(_mm256_mask_range_pd_sve, _mm256_mask_range_pd)
STRONG_ALIAS(_mm256_maskz_range_ps_sve, _mm256_maskz_range_ps)
STRONG_ALIAS(_mm256_maskz_range_pd_sve, _mm256_maskz_range_pd)
STRONG_ALIAS(_mm256_mask_rcp14_ps_sve, _mm256_mask_rcp14_ps)
STRONG_ALIAS(_mm256_mask_rcp14_pd_sve, _mm256_mask_rcp14_pd)
STRONG_ALIAS(_mm256_maskz_rcp14_ps_sve, _mm256_maskz_rcp14_ps)
STRONG_ALIAS(_mm256_maskz_rcp14_pd_sve, _mm256_maskz_rcp14_pd)
STRONG_ALIAS(_mm256_rcp_ph_sve, _mm256_rcp_ph)
STRONG_ALIAS(_mm256_mask_rcp_ph_sve, _mm256_mask_rcp_ph)
STRONG_ALIAS(_mm256_maskz_rcp_ph_sve, _mm256_maskz_rcp_ph)
STRONG_ALIAS(_mm256_reduce_add_ph_sve, _mm256_reduce_add_ph)
STRONG_ALIAS(_mm256_reduce_max_ph_sve, _mm256_reduce_max_ph)
STRONG_ALIAS(_mm256_reduce_min_ph_sve, _mm256_reduce_min_ph)
STRONG_ALIAS(_mm256_reduce_mul_ph_sve, _mm256_reduce_mul_ph)
STRONG_ALIAS(_mm256_reduce_ps_sve, _mm256_reduce_ps)
STRONG_ALIAS(_mm256_reduce_pd_sve, _mm256_reduce_pd)
STRONG_ALIAS(_mm256_reduce_ph_sve, _mm256_reduce_ph)
STRONG_ALIAS(_mm256_mask_reduce_ps_sve, _mm256_mask_reduce_ps)
STRONG_ALIAS(_mm256_mask_reduce_pd_sve, _mm256_mask_reduce_pd)
STRONG_ALIAS(_mm256_mask_reduce_ph_sve, _mm256_mask_reduce_ph)
STRONG_ALIAS(_mm256_maskz_reduce_ps_sve, _mm256_maskz_reduce_ps)
STRONG_ALIAS(_mm256_maskz_reduce_pd_sve, _mm256_maskz_reduce_pd)
STRONG_ALIAS(_mm256_maskz_reduce_ph_sve, _mm256_maskz_reduce_ph)
STRONG_ALIAS(_mm256_rol_epi32_sve, _mm256_rol_epi32)
STRONG_ALIAS(_mm256_rol_epi64_sve, _mm256_rol_epi64)
STRONG_ALIAS(_mm256_mask_rol_epi32_sve, _mm256_mask_rol_epi32)
STRONG_ALIAS(_mm256_mask_rol_epi64_sve, _mm256_mask_rol_epi64)
STRONG_ALIAS(_mm256_maskz_rol_epi32_sve, _mm256_maskz_rol_epi32)
STRONG_ALIAS(_mm256_maskz_rol_epi64_sve, _mm256_maskz_rol_epi64)
STRONG_ALIAS(_mm256_rolv_epi32_sve, _mm256_rolv_epi32)
STRONG_ALIAS(_mm256_rolv_epi64_sve, _mm256_rolv_epi64)
STRONG_ALIAS(_mm256_mask_rolv_epi32_sve, _mm256_mask_rolv_epi32)
STRONG_ALIAS(_mm256_mask_rolv_epi64_sve, _mm256_mask_rolv_epi64)
STRONG_ALIAS(_mm256_maskz_rolv_epi32_sve, _mm256_maskz_rolv_epi32)
STRONG_ALIAS(_mm256_maskz_rolv_epi64_sve, _mm256_maskz_rolv_epi64)
STRONG_ALIAS(_mm256_ror_epi32_sve, _mm256_ror_epi32)
STRONG_ALIAS(_mm256_ror_epi64_sve, _mm256_ror_epi64)
STRONG_ALIAS(_mm256_mask_ror_epi32_sve, _mm256_mask_ror_epi32)
STRONG_ALIAS(_mm256_mask_ror_epi64_sve, _mm256_mask_ror_epi64)
STRONG_ALIAS(_mm256_maskz_ror_epi32_sve, _mm256_maskz_ror_epi32)
STRONG_ALIAS(_mm256_maskz_ror_epi64_sve, _mm256_maskz_ror_epi64)
STRONG_ALIAS(_mm256_rorv_epi32_sve, _mm256_rorv_epi32)
STRONG_ALIAS(_mm256_rorv_epi64_sve, _mm256_rorv_epi64)
STRONG_ALIAS(_mm256_mask_rorv_epi32_sve, _mm256_mask_rorv_epi32)
STRONG_ALIAS(_mm256_mask_rorv_epi64_sve, _mm256_mask_rorv_epi64)
STRONG_ALIAS(_mm256_maskz_rorv_epi32_sve, _mm256_maskz_rorv_epi32)
STRONG_ALIAS(_mm256_maskz_rorv_epi64_sve, _mm256_maskz_rorv_epi64)
STRONG_ALIAS(_mm256_roundscale_ps_sve, _mm256_roundscale_ps)
STRONG_ALIAS(_mm256_roundscale_pd_sve, _mm256_roundscale_pd)
STRONG_ALIAS(_mm256_roundscale_ph_sve, _mm256_roundscale_ph)
STRONG_ALIAS(_mm256_mask_roundscale_ps_sve, _mm256_mask_roundscale_ps)
STRONG_ALIAS(_mm256_mask_roundscale_pd_sve, _mm256_mask_roundscale_pd)
STRONG_ALIAS(_mm256_mask_roundscale_ph_sve, _mm256_mask_roundscale_ph)
STRONG_ALIAS(_mm256_maskz_roundscale_ps_sve, _mm256_maskz_roundscale_ps)
STRONG_ALIAS(_mm256_maskz_roundscale_pd_sve, _mm256_maskz_roundscale_pd)
STRONG_ALIAS(_mm256_maskz_roundscale_ph_sve, _mm256_maskz_roundscale_ph)
STRONG_ALIAS(_mm256_rsqrt_ph_sve, _mm256_rsqrt_ph)
STRONG_ALIAS(_mm256_mask_rsqrt_ph_sve, _mm256_mask_rsqrt_ph)
STRONG_ALIAS(_mm256_maskz_rsqrt_ph_sve, _mm256_maskz_rsqrt_ph)
STRONG_ALIAS(_mm256_mask_rsqrt14_ps_sve, _mm256_mask_rsqrt14_ps)
STRONG_ALIAS(_mm256_mask_rsqrt14_pd_sve, _mm256_mask_rsqrt14_pd)
STRONG_ALIAS(_mm256_maskz_rsqrt14_ps_sve, _mm256_maskz_rsqrt14_ps)
STRONG_ALIAS(_mm256_maskz_rsqrt14_pd_sve, _mm256_maskz_rsqrt14_pd)
STRONG_ALIAS(_mm256_sad_epu8_sve, _mm256_sad_epu8)
STRONG_ALIAS(_mm256_sign_epi8_sve, _mm256_sign_epi8)
STRONG_ALIAS(_mm256_sign_epi16_sve, _mm256_sign_epi16)
STRONG_ALIAS(_mm256_sign_epi32_sve, _mm256_sign_epi32)
STRONG_ALIAS(_mm256_floor_ps_sve, _mm256_floor_ps)
STRONG_ALIAS(_mm256_floor_pd_sve, _mm256_floor_pd)
STRONG_ALIAS(_mm256_dp_ps_sve, _mm256_dp_ps)
STRONG_ALIAS(_mm256_madd_epi16_sve, _mm256_madd_epi16)
STRONG_ALIAS(_mm256_maddubs_epi16_sve, _mm256_maddubs_epi16)
STRONG_ALIAS(_mm256_hadd_epi16_sve, _mm256_hadd_epi16)
STRONG_ALIAS(_mm256_hadd_epi32_sve, _mm256_hadd_epi32)
STRONG_ALIAS(_mm256_hadd_ps_sve, _mm256_hadd_ps)
STRONG_ALIAS(_mm256_hadd_pd_sve, _mm256_hadd_pd)
STRONG_ALIAS(_mm256_hadds_epi16_sve, _mm256_hadds_epi16)
STRONG_ALIAS(_mm256_hsub_epi16_sve, _mm256_hsub_epi16)
STRONG_ALIAS(_mm256_hsub_epi32_sve, _mm256_hsub_epi32)
STRONG_ALIAS(_mm256_hsub_ps_sve, _mm256_hsub_ps)
STRONG_ALIAS(_mm256_hsub_pd_sve, _mm256_hsub_pd)
STRONG_ALIAS(_mm256_hsubs_epi16_sve, _mm256_hsubs_epi16)
STRONG_ALIAS(_mm256_castpd_ps_sve, _mm256_castpd_ps)
STRONG_ALIAS(_mm256_castpd_pd_sve, _mm256_castps_pd)
STRONG_ALIAS(_mm256_castpd_ph_sve, _mm256_castpd_ph)
STRONG_ALIAS(_mm256_castph128_ph256_sve, _mm256_castph128_ph256)
STRONG_ALIAS(_mm256_castph256_ph128_sve, _mm256_castph256_ph128)
STRONG_ALIAS(_mm256_castph_pd_sve, _mm256_castph_pd)
STRONG_ALIAS(_mm256_castph_ps_sve, _mm256_castph_ps)
STRONG_ALIAS(_mm256_castph_si256_sve, _mm256_castph_si256)
STRONG_ALIAS(_mm256_castps_si256_sve, _mm256_castps_si256)
STRONG_ALIAS(_mm256_castps_ph_sve, _mm256_castps_ph)
STRONG_ALIAS(_mm256_castpd_si256_sve, _mm256_castpd_si256)
STRONG_ALIAS(_mm256_castsi256_ps_sve, _mm256_castsi256_ps)
STRONG_ALIAS(_mm256_castsi256_pd_sve, _mm256_castsi256_pd)
STRONG_ALIAS(_mm256_castsi256_ph_sve, _mm256_castsi256_ph)
STRONG_ALIAS(_mm256_i32scatter_epi32_sve, _mm256_i32scatter_epi32)
STRONG_ALIAS(_mm256_i32scatter_epi64_sve, _mm256_i32scatter_epi64)
STRONG_ALIAS(_mm256_i32scatter_ps_sve, _mm256_i32scatter_ps)
STRONG_ALIAS(_mm256_i32scatter_pd_sve, _mm256_i32scatter_pd)
STRONG_ALIAS(_mm256_i64scatter_epi32_sve, _mm256_i64scatter_epi32)
STRONG_ALIAS(_mm256_i64scatter_epi64_sve, _mm256_i64scatter_epi64)
STRONG_ALIAS(_mm256_i64scatter_ps_sve, _mm256_i64scatter_ps)
STRONG_ALIAS(_mm256_i64scatter_pd_sve, _mm256_i64scatter_pd)
STRONG_ALIAS(_mm256_mask_i32scatter_epi32_sve, _mm256_mask_i32scatter_epi32)
STRONG_ALIAS(_mm256_mask_i32scatter_epi64_sve, _mm256_mask_i32scatter_epi64)
STRONG_ALIAS(_mm256_mask_i32scatter_ps_sve, _mm256_mask_i32scatter_ps)
STRONG_ALIAS(_mm256_mask_i32scatter_pd_sve, _mm256_mask_i32scatter_pd)
STRONG_ALIAS(_mm256_mask_i64scatter_epi32_sve, _mm256_mask_i64scatter_epi32)
STRONG_ALIAS(_mm256_mask_i64scatter_epi64_sve, _mm256_mask_i64scatter_epi64)
STRONG_ALIAS(_mm256_mask_i64scatter_ps_sve, _mm256_mask_i64scatter_ps)
STRONG_ALIAS(_mm256_mask_i64scatter_pd_sve, _mm256_mask_i64scatter_pd)
STRONG_ALIAS(_mm256_ternarylogic_epi32_sve, _mm256_ternarylogic_epi32)
STRONG_ALIAS(_mm256_ternarylogic_epi64_sve, _mm256_ternarylogic_epi64)
STRONG_ALIAS(_mm256_mask_ternarylogic_epi32_sve, _mm256_mask_ternarylogic_epi32)
STRONG_ALIAS(_mm256_mask_ternarylogic_epi64_sve, _mm256_mask_ternarylogic_epi64)
STRONG_ALIAS(_mm256_maskz_ternarylogic_epi32_sve, _mm256_maskz_ternarylogic_epi32)
STRONG_ALIAS(_mm256_maskz_ternarylogic_epi64_sve, _mm256_maskz_ternarylogic_epi64)
STRONG_ALIAS(_mm256_testz_ps_sve, _mm256_testz_ps)
STRONG_ALIAS(_mm256_testz_pd_sve, _mm256_testz_pd)
STRONG_ALIAS(_mm256_testz_si256_sve, _mm256_testz_si256)
STRONG_ALIAS(_mm256_testc_ps_sve, _mm256_testc_ps)
STRONG_ALIAS(_mm256_testc_pd_sve, _mm256_testc_pd)
STRONG_ALIAS(_mm256_testc_si256_sve, _mm256_testc_si256)
STRONG_ALIAS(_mm256_testnzc_ps_sve, _mm256_testnzc_ps)
STRONG_ALIAS(_mm256_testnzc_pd_sve, _mm256_testnzc_pd)
STRONG_ALIAS(_mm256_testnzc_si256_sve, _mm256_testnzc_si256)
STRONG_ALIAS(_mm256_test_epi8_mask_sve, _mm256_test_epi8_mask)
STRONG_ALIAS(_mm256_test_epi16_mask_sve, _mm256_test_epi16_mask)
STRONG_ALIAS(_mm256_test_epi32_mask_sve, _mm256_test_epi32_mask)
STRONG_ALIAS(_mm256_test_epi64_mask_sve, _mm256_test_epi64_mask)
STRONG_ALIAS(_mm256_testn_epi8_mask_sve, _mm256_testn_epi8_mask)
STRONG_ALIAS(_mm256_testn_epi16_mask_sve, _mm256_testn_epi16_mask)
STRONG_ALIAS(_mm256_testn_epi32_mask_sve, _mm256_testn_epi32_mask)
STRONG_ALIAS(_mm256_testn_epi64_mask_sve, _mm256_testn_epi64_mask)
STRONG_ALIAS(_mm256_mask_test_epi8_mask_sve, _mm256_mask_test_epi8_mask)
STRONG_ALIAS(_mm256_mask_test_epi16_mask_sve, _mm256_mask_test_epi16_mask)
STRONG_ALIAS(_mm256_mask_test_epi32_mask_sve, _mm256_mask_test_epi32_mask)
STRONG_ALIAS(_mm256_mask_test_epi64_mask_sve, _mm256_mask_test_epi64_mask)
STRONG_ALIAS(_mm256_mask_testn_epi8_mask_sve, _mm256_mask_testn_epi8_mask)
STRONG_ALIAS(_mm256_mask_testn_epi16_mask_sve, _mm256_mask_testn_epi16_mask)
STRONG_ALIAS(_mm256_mask_testn_epi32_mask_sve, _mm256_mask_testn_epi32_mask)
STRONG_ALIAS(_mm256_mask_testn_epi64_mask_sve, _mm256_mask_testn_epi64_mask)
STRONG_ALIAS(_mm256_round_ps_sve, _mm256_round_ps)
STRONG_ALIAS(_mm256_round_pd_sve, _mm256_round_pd)
STRONG_ALIAS(_mm256_scalef_ps_sve, _mm256_scalef_ps)
STRONG_ALIAS(_mm256_scalef_pd_sve, _mm256_scalef_pd)
STRONG_ALIAS(_mm256_scalef_ph_sve, _mm256_scalef_ph)
STRONG_ALIAS(_mm256_mask_scalef_ps_sve, _mm256_mask_scalef_ps)
STRONG_ALIAS(_mm256_mask_scalef_pd_sve, _mm256_mask_scalef_pd)
STRONG_ALIAS(_mm256_mask_scalef_ph_sve, _mm256_mask_scalef_ph)
STRONG_ALIAS(_mm256_maskz_scalef_ps_sve, _mm256_maskz_scalef_ps)
STRONG_ALIAS(_mm256_maskz_scalef_pd_sve, _mm256_maskz_scalef_pd)
STRONG_ALIAS(_mm256_maskz_scalef_ph_sve, _mm256_maskz_scalef_ph)
STRONG_ALIAS(_mm256_set_ph_sve, _mm256_set_ph)
STRONG_ALIAS(_mm256_setr_ph_sve, _mm256_setr_ph)
STRONG_ALIAS(_mm256_set1_epi8_sve, _mm256_set1_epi8)
STRONG_ALIAS(_mm256_set1_epi16_sve, _mm256_set1_epi16)
STRONG_ALIAS(_mm256_set1_epi32_sve, _mm256_set1_epi32)
STRONG_ALIAS(_mm256_set1_epi64x_sve, _mm256_set1_epi64x)
STRONG_ALIAS(_mm256_set1_ps_sve, _mm256_set1_ps)
STRONG_ALIAS(_mm256_set1_pd_sve, _mm256_set1_pd)
STRONG_ALIAS(_mm256_set1_pch_sve, _mm256_set1_pch)
STRONG_ALIAS(_mm256_set1_ph_sve, _mm256_set1_ph)
STRONG_ALIAS(_mm256_mask_set1_epi8_sve, _mm256_mask_set1_epi8)
STRONG_ALIAS(_mm256_mask_set1_epi16_sve, _mm256_mask_set1_epi16)
STRONG_ALIAS(_mm256_mask_set1_epi32_sve, _mm256_mask_set1_epi32)
STRONG_ALIAS(_mm256_mask_set1_epi64_sve, _mm256_mask_set1_epi64)
STRONG_ALIAS(_mm256_maskz_set1_epi8_sve, _mm256_maskz_set1_epi8)
STRONG_ALIAS(_mm256_maskz_set1_epi16_sve, _mm256_maskz_set1_epi16)
STRONG_ALIAS(_mm256_maskz_set1_epi32_sve, _mm256_maskz_set1_epi32)
STRONG_ALIAS(_mm256_maskz_set1_epi64_sve, _mm256_maskz_set1_epi64)
STRONG_ALIAS(_mm256_setzero_si256_sve, _mm256_setzero_si256)
STRONG_ALIAS(_mm256_setzero_ps_sve, _mm256_setzero_ps)
STRONG_ALIAS(_mm256_setzero_pd_sve, _mm256_setzero_pd)
STRONG_ALIAS(_mm256_setzero_ph_sve, _mm256_setzero_ph)
STRONG_ALIAS(_mm256_shldi_epi16_sve, _mm256_shldi_epi16)
STRONG_ALIAS(_mm256_shldi_epi32_sve, _mm256_shldi_epi32)
STRONG_ALIAS(_mm256_shldi_epi64_sve, _mm256_shldi_epi64)
STRONG_ALIAS(_mm256_shldv_epi16_sve, _mm256_shldv_epi16)
STRONG_ALIAS(_mm256_shldv_epi32_sve, _mm256_shldv_epi32)
STRONG_ALIAS(_mm256_shldv_epi64_sve, _mm256_shldv_epi64)
STRONG_ALIAS(_mm256_shrdi_epi16_sve, _mm256_shrdi_epi16)
STRONG_ALIAS(_mm256_shrdi_epi32_sve, _mm256_shrdi_epi32)
STRONG_ALIAS(_mm256_shrdi_epi64_sve, _mm256_shrdi_epi64)
STRONG_ALIAS(_mm256_shrdv_epi16_sve, _mm256_shrdv_epi16)
STRONG_ALIAS(_mm256_shrdv_epi32_sve, _mm256_shrdv_epi32)
STRONG_ALIAS(_mm256_shrdv_epi64_sve, _mm256_shrdv_epi64)
STRONG_ALIAS(_mm256_mask_shldi_epi16_sve, _mm256_mask_shldi_epi16)
STRONG_ALIAS(_mm256_mask_shldi_epi32_sve, _mm256_mask_shldi_epi32)
STRONG_ALIAS(_mm256_mask_shldi_epi64_sve, _mm256_mask_shldi_epi64)
STRONG_ALIAS(_mm256_mask_shldv_epi16_sve, _mm256_mask_shldv_epi16)
STRONG_ALIAS(_mm256_mask_shldv_epi32_sve, _mm256_mask_shldv_epi32)
STRONG_ALIAS(_mm256_mask_shldv_epi64_sve, _mm256_mask_shldv_epi64)
STRONG_ALIAS(_mm256_mask_shrdi_epi16_sve, _mm256_mask_shrdi_epi16)
STRONG_ALIAS(_mm256_mask_shrdi_epi32_sve, _mm256_mask_shrdi_epi32)
STRONG_ALIAS(_mm256_mask_shrdi_epi64_sve, _mm256_mask_shrdi_epi64)
STRONG_ALIAS(_mm256_mask_shrdv_epi16_sve, _mm256_mask_shrdv_epi16)
STRONG_ALIAS(_mm256_mask_shrdv_epi32_sve, _mm256_mask_shrdv_epi32)
STRONG_ALIAS(_mm256_mask_shrdv_epi64_sve, _mm256_mask_shrdv_epi64)
STRONG_ALIAS(_mm256_maskz_shldi_epi16_sve, _mm256_maskz_shldi_epi16)
STRONG_ALIAS(_mm256_maskz_shldi_epi32_sve, _mm256_maskz_shldi_epi32)
STRONG_ALIAS(_mm256_maskz_shldi_epi64_sve, _mm256_maskz_shldi_epi64)
STRONG_ALIAS(_mm256_maskz_shldv_epi16_sve, _mm256_maskz_shldv_epi16)
STRONG_ALIAS(_mm256_maskz_shldv_epi32_sve, _mm256_maskz_shldv_epi32)
STRONG_ALIAS(_mm256_maskz_shldv_epi64_sve, _mm256_maskz_shldv_epi64)
STRONG_ALIAS(_mm256_maskz_shrdi_epi16_sve, _mm256_maskz_shrdi_epi16)
STRONG_ALIAS(_mm256_maskz_shrdi_epi32_sve, _mm256_maskz_shrdi_epi32)
STRONG_ALIAS(_mm256_maskz_shrdi_epi64_sve, _mm256_maskz_shrdi_epi64)
STRONG_ALIAS(_mm256_maskz_shrdv_epi16_sve, _mm256_maskz_shrdv_epi16)
STRONG_ALIAS(_mm256_maskz_shrdv_epi32_sve, _mm256_maskz_shrdv_epi32)
STRONG_ALIAS(_mm256_maskz_shrdv_epi64_sve, _mm256_maskz_shrdv_epi64)
STRONG_ALIAS(_mm256_shuffle_epi8_sve, _mm256_shuffle_epi8)
STRONG_ALIAS(_mm256_shuffle_epi32_sve, _mm256_shuffle_epi32)
STRONG_ALIAS(_mm256_shuffle_i32x4_sve, _mm256_shuffle_i32x4)
STRONG_ALIAS(_mm256_shuffle_i64x2_sve, _mm256_shuffle_i64x2)
STRONG_ALIAS(_mm256_shuffle_f32x4_sve, _mm256_shuffle_f32x4)
STRONG_ALIAS(_mm256_shuffle_f64x2_sve, _mm256_shuffle_f64x2)
STRONG_ALIAS(_mm256_shuffle_ps_sve, _mm256_shuffle_ps)
STRONG_ALIAS(_mm256_shuffle_pd_sve, _mm256_shuffle_pd)
STRONG_ALIAS(_mm256_shufflehi_epi16_sve, _mm256_shufflehi_epi16)
STRONG_ALIAS(_mm256_shufflelo_epi16_sve, _mm256_shufflelo_epi16)
STRONG_ALIAS(_mm256_mask_shuffle_epi8_sve, _mm256_mask_shuffle_epi8)
STRONG_ALIAS(_mm256_mask_shuffle_epi32_sve, _mm256_mask_shuffle_epi32)
STRONG_ALIAS(_mm256_mask_shuffle_i32x4_sve, _mm256_mask_shuffle_i32x4)
STRONG_ALIAS(_mm256_mask_shuffle_i64x2_sve, _mm256_mask_shuffle_i64x2)
STRONG_ALIAS(_mm256_mask_shuffle_f32x4_sve, _mm256_mask_shuffle_f32x4)
STRONG_ALIAS(_mm256_mask_shuffle_f64x2_sve, _mm256_mask_shuffle_f64x2)
STRONG_ALIAS(_mm256_mask_shuffle_ps_sve, _mm256_mask_shuffle_ps)
STRONG_ALIAS(_mm256_mask_shuffle_pd_sve, _mm256_mask_shuffle_pd)
STRONG_ALIAS(_mm256_mask_shufflehi_epi16_sve, _mm256_mask_shufflehi_epi16)
STRONG_ALIAS(_mm256_mask_shufflelo_epi16_sve, _mm256_mask_shufflelo_epi16)
STRONG_ALIAS(_mm256_maskz_shuffle_epi8_sve, _mm256_maskz_shuffle_epi8)
STRONG_ALIAS(_mm256_maskz_shuffle_epi32_sve, _mm256_maskz_shuffle_epi32)
STRONG_ALIAS(_mm256_maskz_shuffle_ps_sve, _mm256_maskz_shuffle_ps)
STRONG_ALIAS(_mm256_maskz_shuffle_pd_sve, _mm256_maskz_shuffle_pd)
STRONG_ALIAS(_mm256_maskz_shuffle_i32x4_sve, _mm256_maskz_shuffle_i32x4)
STRONG_ALIAS(_mm256_maskz_shuffle_i64x2_sve, _mm256_maskz_shuffle_i64x2)
STRONG_ALIAS(_mm256_maskz_shuffle_f32x4_sve, _mm256_maskz_shuffle_f32x4)
STRONG_ALIAS(_mm256_maskz_shuffle_f64x2_sve, _mm256_maskz_shuffle_f64x2)
STRONG_ALIAS(_mm256_maskz_shufflehi_epi16_sve, _mm256_maskz_shufflehi_epi16)
STRONG_ALIAS(_mm256_maskz_shufflelo_epi16_sve, _mm256_maskz_shufflelo_epi16)
STRONG_ALIAS(_mm256_sll_epi16_sve, _mm256_sll_epi16)
STRONG_ALIAS(_mm256_sll_epi32_sve, _mm256_sll_epi32)
STRONG_ALIAS(_mm256_sll_epi64_sve, _mm256_sll_epi64)
STRONG_ALIAS(_mm256_mask_sll_epi16_sve, _mm256_mask_sll_epi16)
STRONG_ALIAS(_mm256_mask_sll_epi32_sve, _mm256_mask_sll_epi32)
STRONG_ALIAS(_mm256_mask_sll_epi64_sve, _mm256_mask_sll_epi64)
STRONG_ALIAS(_mm256_maskz_sll_epi16_sve, _mm256_maskz_sll_epi16)
STRONG_ALIAS(_mm256_maskz_sll_epi32_sve, _mm256_maskz_sll_epi32)
STRONG_ALIAS(_mm256_maskz_sll_epi64_sve, _mm256_maskz_sll_epi64)
STRONG_ALIAS(_mm256_slli_epi16_sve, _mm256_slli_epi16)
STRONG_ALIAS(_mm256_slli_epi32_sve, _mm256_slli_epi32)
STRONG_ALIAS(_mm256_slli_epi64_sve, _mm256_slli_epi64)
STRONG_ALIAS(_mm256_slli_si256_sve, _mm256_slli_si256)
STRONG_ALIAS(_mm256_bslli_epi128_sve, _mm256_bslli_epi128)
STRONG_ALIAS(_mm256_mask_slli_epi16_sve, _mm256_mask_slli_epi16)
STRONG_ALIAS(_mm256_mask_slli_epi32_sve, _mm256_mask_slli_epi32)
STRONG_ALIAS(_mm256_mask_slli_epi64_sve, _mm256_mask_slli_epi64)
STRONG_ALIAS(_mm256_maskz_slli_epi16_sve, _mm256_maskz_slli_epi16)
STRONG_ALIAS(_mm256_maskz_slli_epi32_sve, _mm256_maskz_slli_epi32)
STRONG_ALIAS(_mm256_maskz_slli_epi64_sve, _mm256_maskz_slli_epi64)
STRONG_ALIAS(_mm256_sllv_epi16_sve, _mm256_sllv_epi16)
STRONG_ALIAS(_mm256_sllv_epi32_sve, _mm256_sllv_epi32)
STRONG_ALIAS(_mm256_sllv_epi64_sve, _mm256_sllv_epi64)
STRONG_ALIAS(_mm256_mask_sllv_epi16_sve, _mm256_mask_sllv_epi16)
STRONG_ALIAS(_mm256_mask_sllv_epi32_sve, _mm256_mask_sllv_epi32)
STRONG_ALIAS(_mm256_mask_sllv_epi64_sve, _mm256_mask_sllv_epi64)
STRONG_ALIAS(_mm256_maskz_sllv_epi16_sve, _mm256_maskz_sllv_epi16)
STRONG_ALIAS(_mm256_maskz_sllv_epi32_sve, _mm256_maskz_sllv_epi32)
STRONG_ALIAS(_mm256_maskz_sllv_epi64_sve, _mm256_maskz_sllv_epi64)
STRONG_ALIAS(_mm256_sqrt_ps_sve, _mm256_sqrt_ps)
STRONG_ALIAS(_mm256_sqrt_pd_sve, _mm256_sqrt_pd)
STRONG_ALIAS(_mm256_sqrt_ph_sve, _mm256_sqrt_ph)
STRONG_ALIAS(_mm256_mask_sqrt_ps_sve, _mm256_mask_sqrt_ps)
STRONG_ALIAS(_mm256_mask_sqrt_pd_sve, _mm256_mask_sqrt_pd)
STRONG_ALIAS(_mm256_mask_sqrt_ph_sve, _mm256_mask_sqrt_ph)
STRONG_ALIAS(_mm256_maskz_sqrt_ps_sve, _mm256_maskz_sqrt_ps)
STRONG_ALIAS(_mm256_maskz_sqrt_pd_sve, _mm256_maskz_sqrt_pd)
STRONG_ALIAS(_mm256_maskz_sqrt_ph_sve, _mm256_maskz_sqrt_ph)
STRONG_ALIAS(_mm256_sra_epi16_sve, _mm256_sra_epi16)
STRONG_ALIAS(_mm256_sra_epi32_sve, _mm256_sra_epi32)
STRONG_ALIAS(_mm256_sra_epi64_sve, _mm256_sra_epi64)
STRONG_ALIAS(_mm256_mask_sra_epi16_sve, _mm256_mask_sra_epi16)
STRONG_ALIAS(_mm256_mask_sra_epi32_sve, _mm256_mask_sra_epi32)
STRONG_ALIAS(_mm256_mask_sra_epi64_sve, _mm256_mask_sra_epi64)
STRONG_ALIAS(_mm256_maskz_sra_epi16_sve, _mm256_maskz_sra_epi16)
STRONG_ALIAS(_mm256_maskz_sra_epi32_sve, _mm256_maskz_sra_epi32)
STRONG_ALIAS(_mm256_maskz_sra_epi64_sve, _mm256_maskz_sra_epi64)
STRONG_ALIAS(_mm256_srai_epi16_sve, _mm256_srai_epi16)
STRONG_ALIAS(_mm256_srai_epi32_sve, _mm256_srai_epi32)
STRONG_ALIAS(_mm256_srai_epi64_sve, _mm256_srai_epi64)
STRONG_ALIAS(_mm256_mask_srai_epi16_sve, _mm256_mask_srai_epi16)
STRONG_ALIAS(_mm256_mask_srai_epi32_sve, _mm256_mask_srai_epi32)
STRONG_ALIAS(_mm256_mask_srai_epi64_sve, _mm256_mask_srai_epi64)
STRONG_ALIAS(_mm256_maskz_srai_epi16_sve, _mm256_maskz_srai_epi16)
STRONG_ALIAS(_mm256_maskz_srai_epi32_sve, _mm256_maskz_srai_epi32)
STRONG_ALIAS(_mm256_maskz_srai_epi64_sve, _mm256_maskz_srai_epi64)
STRONG_ALIAS(_mm256_srav_epi16_sve, _mm256_srav_epi16)
STRONG_ALIAS(_mm256_srav_epi32_sve, _mm256_srav_epi32)
STRONG_ALIAS(_mm256_srav_epi64_sve, _mm256_srav_epi64)
STRONG_ALIAS(_mm256_mask_srav_epi16_sve, _mm256_mask_srav_epi16)
STRONG_ALIAS(_mm256_mask_srav_epi32_sve, _mm256_mask_srav_epi32)
STRONG_ALIAS(_mm256_mask_srav_epi64_sve, _mm256_mask_srav_epi64)
STRONG_ALIAS(_mm256_maskz_srav_epi16_sve, _mm256_maskz_srav_epi16)
STRONG_ALIAS(_mm256_maskz_srav_epi32_sve, _mm256_maskz_srav_epi32)
STRONG_ALIAS(_mm256_maskz_srav_epi64_sve, _mm256_maskz_srav_epi64)
STRONG_ALIAS(_mm256_srl_epi16_sve, _mm256_srl_epi16)
STRONG_ALIAS(_mm256_srl_epi32_sve, _mm256_srl_epi32)
STRONG_ALIAS(_mm256_srl_epi64_sve, _mm256_srl_epi64)
STRONG_ALIAS(_mm256_mask_srl_epi16_sve, _mm256_mask_srl_epi16)
STRONG_ALIAS(_mm256_mask_srl_epi32_sve, _mm256_mask_srl_epi32)
STRONG_ALIAS(_mm256_mask_srl_epi64_sve, _mm256_mask_srl_epi64)
STRONG_ALIAS(_mm256_maskz_srl_epi16_sve, _mm256_maskz_srl_epi16)
STRONG_ALIAS(_mm256_maskz_srl_epi32_sve, _mm256_maskz_srl_epi32)
STRONG_ALIAS(_mm256_maskz_srl_epi64_sve, _mm256_maskz_srl_epi64)
STRONG_ALIAS(_mm256_srli_epi16_sve, _mm256_srli_epi16)
STRONG_ALIAS(_mm256_srli_epi32_sve, _mm256_srli_epi32)
STRONG_ALIAS(_mm256_srli_epi64_sve, _mm256_srli_epi64)
STRONG_ALIAS(_mm256_srli_si256_sve, _mm256_srli_si256)
STRONG_ALIAS(_mm256_bsrli_epi128_sve, _mm256_bsrli_epi128)
STRONG_ALIAS(_mm256_mask_srli_epi16_sve, _mm256_mask_srli_epi16)
STRONG_ALIAS(_mm256_mask_srli_epi32_sve, _mm256_mask_srli_epi32)
STRONG_ALIAS(_mm256_mask_srli_epi64_sve, _mm256_mask_srli_epi64)
STRONG_ALIAS(_mm256_maskz_srli_epi16_sve, _mm256_maskz_srli_epi16)
STRONG_ALIAS(_mm256_maskz_srli_epi32_sve, _mm256_maskz_srli_epi32)
STRONG_ALIAS(_mm256_maskz_srli_epi64_sve, _mm256_maskz_srli_epi64)
STRONG_ALIAS(_mm256_srlv_epi16_sve, _mm256_srlv_epi16)
STRONG_ALIAS(_mm256_srlv_epi32_sve, _mm256_srlv_epi32)
STRONG_ALIAS(_mm256_srlv_epi64_sve, _mm256_srlv_epi64)
STRONG_ALIAS(_mm256_mask_srlv_epi16_sve, _mm256_mask_srlv_epi16)
STRONG_ALIAS(_mm256_mask_srlv_epi32_sve, _mm256_mask_srlv_epi32)
STRONG_ALIAS(_mm256_mask_srlv_epi64_sve, _mm256_mask_srlv_epi64)
STRONG_ALIAS(_mm256_maskz_srlv_epi16_sve, _mm256_maskz_srlv_epi16)
STRONG_ALIAS(_mm256_maskz_srlv_epi32_sve, _mm256_maskz_srlv_epi32)
STRONG_ALIAS(_mm256_maskz_srlv_epi64_sve, _mm256_maskz_srlv_epi64)
STRONG_ALIAS(_mm256_store_epi32_sve, _mm256_store_epi32)
STRONG_ALIAS(_mm256_store_epi64_sve, _mm256_store_epi64)
STRONG_ALIAS(_mm256_store_si256_sve, _mm256_store_si256)
STRONG_ALIAS(_mm256_store_ps_sve, _mm256_store_ps)
STRONG_ALIAS(_mm256_store_pd_sve, _mm256_store_pd)
STRONG_ALIAS(_mm256_store_ph_sve, _mm256_store_ph)
STRONG_ALIAS(_mm256_maskstore_epi32_sve, _mm256_maskstore_epi32)
STRONG_ALIAS(_mm256_maskstore_epi64_sve, _mm256_maskstore_epi64)
STRONG_ALIAS(_mm256_maskstore_ps_sve, _mm256_maskstore_ps)
STRONG_ALIAS(_mm256_maskstore_pd_sve, _mm256_maskstore_pd)
STRONG_ALIAS(_mm256_mask_store_epi32_sve, _mm256_mask_store_epi32)
STRONG_ALIAS(_mm256_mask_store_epi64_sve, _mm256_mask_store_epi64)
STRONG_ALIAS(_mm256_mask_store_ps_sve, _mm256_mask_store_ps)
STRONG_ALIAS(_mm256_mask_store_pd_sve, _mm256_mask_store_pd)
STRONG_ALIAS(_mm256_storeu_epi8_sve, _mm256_storeu_epi8)
STRONG_ALIAS(_mm256_storeu_epi16_sve, _mm256_storeu_epi16)
STRONG_ALIAS(_mm256_storeu_epi32_sve, _mm256_storeu_epi32)
STRONG_ALIAS(_mm256_storeu_epi64_sve, _mm256_storeu_epi64)
STRONG_ALIAS(_mm256_storeu_si256_sve, _mm256_storeu_si256)
STRONG_ALIAS(_mm256_storeu_ps_sve, _mm256_storeu_ps)
STRONG_ALIAS(_mm256_storeu_pd_sve, _mm256_storeu_pd)
STRONG_ALIAS(_mm256_storeu_ph_sve, _mm256_storeu_ph)
STRONG_ALIAS(_mm256_mask_storeu_epi8_sve, _mm256_mask_storeu_epi8)
STRONG_ALIAS(_mm256_mask_storeu_epi16_sve, _mm256_mask_storeu_epi16)
STRONG_ALIAS(_mm256_mask_storeu_epi32_sve, _mm256_mask_storeu_epi32)
STRONG_ALIAS(_mm256_mask_storeu_epi64_sve, _mm256_mask_storeu_epi64)
STRONG_ALIAS(_mm256_mask_storeu_ps_sve, _mm256_mask_storeu_ps)
STRONG_ALIAS(_mm256_mask_storeu_pd_sve, _mm256_mask_storeu_pd)
STRONG_ALIAS(_mm256_stream_si256_sve, _mm256_stream_si256)
STRONG_ALIAS(_mm256_stream_ps_sve, _mm256_stream_ps)
STRONG_ALIAS(_mm256_stream_pd_sve, _mm256_stream_pd)
STRONG_ALIAS(_mm256_sub_epi8_sve, _mm256_sub_epi8)
STRONG_ALIAS(_mm256_sub_epi16_sve, _mm256_sub_epi16)
STRONG_ALIAS(_mm256_sub_epi32_sve, _mm256_sub_epi32)
STRONG_ALIAS(_mm256_sub_epi64_sve, _mm256_sub_epi64)
STRONG_ALIAS(_mm256_sub_ps_sve, _mm256_sub_ps)
STRONG_ALIAS(_mm256_sub_pd_sve, _mm256_sub_pd)
STRONG_ALIAS(_mm256_sub_ph_sve, _mm256_sub_ph)
STRONG_ALIAS(_mm256_mask_sub_epi8_sve, _mm256_mask_sub_epi8)
STRONG_ALIAS(_mm256_mask_sub_epi16_sve, _mm256_mask_sub_epi16)
STRONG_ALIAS(_mm256_mask_sub_epi32_sve, _mm256_mask_sub_epi32)
STRONG_ALIAS(_mm256_mask_sub_epi64_sve, _mm256_mask_sub_epi64)
STRONG_ALIAS(_mm256_mask_sub_ps_sve, _mm256_mask_sub_ps)
STRONG_ALIAS(_mm256_mask_sub_pd_sve, _mm256_mask_sub_pd)
STRONG_ALIAS(_mm256_mask_sub_ph_sve, _mm256_mask_sub_ph)
STRONG_ALIAS(_mm256_maskz_sub_epi8_sve, _mm256_maskz_sub_epi8)
STRONG_ALIAS(_mm256_maskz_sub_epi16_sve, _mm256_maskz_sub_epi16)
STRONG_ALIAS(_mm256_maskz_sub_epi32_sve, _mm256_maskz_sub_epi32)
STRONG_ALIAS(_mm256_maskz_sub_epi64_sve, _mm256_maskz_sub_epi64)
STRONG_ALIAS(_mm256_maskz_sub_ps_sve, _mm256_maskz_sub_ps)
STRONG_ALIAS(_mm256_maskz_sub_pd_sve, _mm256_maskz_sub_pd)
STRONG_ALIAS(_mm256_maskz_sub_ph_sve, _mm256_maskz_sub_ph)
STRONG_ALIAS(_mm256_subs_epi8_sve, _mm256_subs_epi8)
STRONG_ALIAS(_mm256_subs_epi16_sve, _mm256_subs_epi16)
STRONG_ALIAS(_mm256_subs_epu8_sve, _mm256_subs_epu8)
STRONG_ALIAS(_mm256_subs_epu16_sve, _mm256_subs_epu16)
STRONG_ALIAS(_mm256_mask_subs_epi8_sve, _mm256_mask_subs_epi8)
STRONG_ALIAS(_mm256_mask_subs_epi16_sve, _mm256_mask_subs_epi16)
STRONG_ALIAS(_mm256_mask_subs_epu8_sve, _mm256_mask_subs_epu8)
STRONG_ALIAS(_mm256_mask_subs_epu16_sve, _mm256_mask_subs_epu16)
STRONG_ALIAS(_mm256_maskz_subs_epi8_sve, _mm256_maskz_subs_epi8)
STRONG_ALIAS(_mm256_maskz_subs_epi16_sve, _mm256_maskz_subs_epi16)
STRONG_ALIAS(_mm256_maskz_subs_epu8_sve, _mm256_maskz_subs_epu8)
STRONG_ALIAS(_mm256_maskz_subs_epu16_sve, _mm256_maskz_subs_epu16)
STRONG_ALIAS(_mm256_fmsub_ps_sve, _mm256_fmsub_ps)
STRONG_ALIAS(_mm256_fmsub_pd_sve, _mm256_fmsub_pd)
STRONG_ALIAS(_mm256_fmsub_ph_sve, _mm256_fmsub_ph)
STRONG_ALIAS(_mm256_mask_fmsub_ps_sve, _mm256_mask_fmsub_ps)
STRONG_ALIAS(_mm256_mask_fmsub_pd_sve, _mm256_mask_fmsub_pd)
STRONG_ALIAS(_mm256_mask_fmsub_ph_sve, _mm256_mask_fmsub_ph)
STRONG_ALIAS(_mm256_mask3_fmsub_ps_sve, _mm256_mask3_fmsub_ps)
STRONG_ALIAS(_mm256_mask3_fmsub_pd_sve, _mm256_mask3_fmsub_pd)
STRONG_ALIAS(_mm256_mask3_fmsub_ph_sve, _mm256_mask3_fmsub_ph)
STRONG_ALIAS(_mm256_mask_fmsubadd_ps_sve, _mm256_mask_fmsubadd_ps)
STRONG_ALIAS(_mm256_mask_fmsubadd_pd_sve, _mm256_mask_fmsubadd_pd)
STRONG_ALIAS(_mm256_mask_fmsubadd_ph_sve, _mm256_mask_fmsubadd_ph)
STRONG_ALIAS(_mm256_mask3_fmsubadd_ps_sve, _mm256_mask3_fmsubadd_ps)
STRONG_ALIAS(_mm256_mask3_fmsubadd_pd_sve, _mm256_mask3_fmsubadd_pd)
STRONG_ALIAS(_mm256_mask3_fmsubadd_ph_sve, _mm256_mask3_fmsubadd_ph)
STRONG_ALIAS(_mm256_maskz_fmsub_ps_sve, _mm256_maskz_fmsub_ps)
STRONG_ALIAS(_mm256_maskz_fmsub_pd_sve, _mm256_maskz_fmsub_pd)
STRONG_ALIAS(_mm256_maskz_fmsub_ph_sve, _mm256_maskz_fmsub_ph)
STRONG_ALIAS(_mm256_maskz_fmsubadd_ps_sve, _mm256_maskz_fmsubadd_ps)
STRONG_ALIAS(_mm256_maskz_fmsubadd_pd_sve, _mm256_maskz_fmsubadd_pd)
STRONG_ALIAS(_mm256_maskz_fmsubadd_ph_sve, _mm256_maskz_fmsubadd_ph)
STRONG_ALIAS(_mm256_fmul_pch_sve, _mm256_fmul_pch)
STRONG_ALIAS(_mm256_mask_fmul_pch_sve, _mm256_mask_fmul_pch)
STRONG_ALIAS(_mm256_maskz_fmul_pch_sve, _mm256_maskz_fmul_pch)
STRONG_ALIAS(_mm256_fnmsub_ps_sve, _mm256_fnmsub_ps)
STRONG_ALIAS(_mm256_fnmsub_pd_sve, _mm256_fnmsub_pd)
STRONG_ALIAS(_mm256_fnmsub_ph_sve, _mm256_fnmsub_ph)
STRONG_ALIAS(_mm256_mask_fnmsub_ps_sve, _mm256_mask_fnmsub_ps)
STRONG_ALIAS(_mm256_mask_fnmsub_pd_sve, _mm256_mask_fnmsub_pd)
STRONG_ALIAS(_mm256_mask_fnmsub_ph_sve, _mm256_mask_fnmsub_ph)
STRONG_ALIAS(_mm256_mask3_fnmsub_ps_sve, _mm256_mask3_fnmsub_ps)
STRONG_ALIAS(_mm256_mask3_fnmsub_pd_sve, _mm256_mask3_fnmsub_pd)
STRONG_ALIAS(_mm256_mask3_fnmsub_ph_sve, _mm256_mask3_fnmsub_ph)
STRONG_ALIAS(_mm256_maskz_fnmsub_ps_sve, _mm256_maskz_fnmsub_ps)
STRONG_ALIAS(_mm256_maskz_fnmsub_pd_sve, _mm256_maskz_fnmsub_pd)
STRONG_ALIAS(_mm256_maskz_fnmsub_ph_sve, _mm256_maskz_fnmsub_ph)
STRONG_ALIAS(_mm256_unpackhi_epi8_sve, _mm256_unpackhi_epi8)
STRONG_ALIAS(_mm256_unpackhi_epi16_sve, _mm256_unpackhi_epi16)
STRONG_ALIAS(_mm256_unpackhi_epi32_sve, _mm256_unpackhi_epi32)
STRONG_ALIAS(_mm256_unpackhi_epi64_sve, _mm256_unpackhi_epi64)
STRONG_ALIAS(_mm256_unpackhi_ps_sve, _mm256_unpackhi_ps)
STRONG_ALIAS(_mm256_unpackhi_pd_sve, _mm256_unpackhi_pd)
STRONG_ALIAS(_mm256_mask_unpackhi_epi8_sve, _mm256_mask_unpackhi_epi8)
STRONG_ALIAS(_mm256_mask_unpackhi_epi16_sve, _mm256_mask_unpackhi_epi16)
STRONG_ALIAS(_mm256_mask_unpackhi_epi32_sve, _mm256_mask_unpackhi_epi32)
STRONG_ALIAS(_mm256_mask_unpackhi_epi64_sve, _mm256_mask_unpackhi_epi64)
STRONG_ALIAS(_mm256_mask_unpackhi_ps_sve, _mm256_mask_unpackhi_ps)
STRONG_ALIAS(_mm256_mask_unpackhi_pd_sve, _mm256_mask_unpackhi_pd)
STRONG_ALIAS(_mm256_maskz_unpackhi_epi8_sve, _mm256_maskz_unpackhi_epi8)
STRONG_ALIAS(_mm256_maskz_unpackhi_epi16_sve, _mm256_maskz_unpackhi_epi16)
STRONG_ALIAS(_mm256_maskz_unpackhi_epi32_sve, _mm256_maskz_unpackhi_epi32)
STRONG_ALIAS(_mm256_maskz_unpackhi_epi64_sve, _mm256_maskz_unpackhi_epi64)
STRONG_ALIAS(_mm256_maskz_unpackhi_ps_sve, _mm256_maskz_unpackhi_ps)
STRONG_ALIAS(_mm256_maskz_unpackhi_pd_sve, _mm256_maskz_unpackhi_pd)
STRONG_ALIAS(_mm256_unpacklo_epi8_sve, _mm256_unpacklo_epi8)
STRONG_ALIAS(_mm256_unpacklo_epi16_sve, _mm256_unpacklo_epi16)
STRONG_ALIAS(_mm256_unpacklo_epi32_sve, _mm256_unpacklo_epi32)
STRONG_ALIAS(_mm256_unpacklo_epi64_sve, _mm256_unpacklo_epi64)
STRONG_ALIAS(_mm256_unpacklo_ps_sve, _mm256_unpacklo_ps)
STRONG_ALIAS(_mm256_unpacklo_pd_sve, _mm256_unpacklo_pd)
STRONG_ALIAS(_mm256_mask_unpacklo_epi8_sve, _mm256_mask_unpacklo_epi8)
STRONG_ALIAS(_mm256_mask_unpacklo_epi16_sve, _mm256_mask_unpacklo_epi16)
STRONG_ALIAS(_mm256_mask_unpacklo_epi32_sve, _mm256_mask_unpacklo_epi32)
STRONG_ALIAS(_mm256_mask_unpacklo_epi64_sve, _mm256_mask_unpacklo_epi64)
STRONG_ALIAS(_mm256_mask_unpacklo_ps_sve, _mm256_mask_unpacklo_ps)
STRONG_ALIAS(_mm256_mask_unpacklo_pd_sve, _mm256_mask_unpacklo_pd)
STRONG_ALIAS(_mm256_maskz_unpacklo_epi8_sve, _mm256_maskz_unpacklo_epi8)
STRONG_ALIAS(_mm256_maskz_unpacklo_epi16_sve, _mm256_maskz_unpacklo_epi16)
STRONG_ALIAS(_mm256_maskz_unpacklo_epi32_sve, _mm256_maskz_unpacklo_epi32)
STRONG_ALIAS(_mm256_maskz_unpacklo_epi64_sve, _mm256_maskz_unpacklo_epi64)
STRONG_ALIAS(_mm256_maskz_unpacklo_ps_sve, _mm256_maskz_unpacklo_ps)
STRONG_ALIAS(_mm256_maskz_unpacklo_pd_sve, _mm256_maskz_unpacklo_pd)
STRONG_ALIAS(_mm256_ceil_ps_sve, _mm256_ceil_ps)
STRONG_ALIAS(_mm256_ceil_pd_sve, _mm256_ceil_pd)
STRONG_ALIAS(_mm256_mask_compress_epi8_sve, _mm256_mask_compress_epi8)
STRONG_ALIAS(_mm256_mask_compress_epi16_sve, _mm256_mask_compress_epi16)
STRONG_ALIAS(_mm256_mask_compress_epi32_sve, _mm256_mask_compress_epi32)
STRONG_ALIAS(_mm256_mask_compress_epi64_sve, _mm256_mask_compress_epi64)
STRONG_ALIAS(_mm256_mask_compress_ps_sve, _mm256_mask_compress_ps)
STRONG_ALIAS(_mm256_mask_compress_pd_sve, _mm256_mask_compress_pd)
STRONG_ALIAS(_mm256_maskz_compress_epi8_sve, _mm256_maskz_compress_epi8)
STRONG_ALIAS(_mm256_maskz_compress_epi16_sve, _mm256_maskz_compress_epi16)
STRONG_ALIAS(_mm256_maskz_compress_epi32_sve, _mm256_maskz_compress_epi32)
STRONG_ALIAS(_mm256_maskz_compress_epi64_sve, _mm256_maskz_compress_epi64)
STRONG_ALIAS(_mm256_maskz_compress_ps_sve, _mm256_maskz_compress_ps)
STRONG_ALIAS(_mm256_maskz_compress_pd_sve, _mm256_maskz_compress_pd)
STRONG_ALIAS(_mm256_mask_compressstoreu_epi16_sve, _mm256_mask_compressstoreu_epi16)
STRONG_ALIAS(_mm256_mask_compressstoreu_epi32_sve, _mm256_mask_compressstoreu_epi32)
STRONG_ALIAS(_mm256_mask_compressstoreu_epi64_sve, _mm256_mask_compressstoreu_epi64)
STRONG_ALIAS(_mm256_mask_compressstoreu_ps_sve, _mm256_mask_compressstoreu_ps)
STRONG_ALIAS(_mm256_mask_compressstoreu_pd_sve, _mm256_mask_compressstoreu_pd)
STRONG_ALIAS(_mm256_conflict_epi32_sve, _mm256_conflict_epi32)
STRONG_ALIAS(_mm256_conflict_epi64_sve, _mm256_conflict_epi64)
STRONG_ALIAS(_mm256_mask_conflict_epi32_sve, _mm256_mask_conflict_epi32)
STRONG_ALIAS(_mm256_mask_conflict_epi64_sve, _mm256_mask_conflict_epi64)
STRONG_ALIAS(_mm256_maskz_conflict_epi32_sve, _mm256_maskz_conflict_epi32)
STRONG_ALIAS(_mm256_maskz_conflict_epi64_sve, _mm256_maskz_conflict_epi64)
STRONG_ALIAS(_mm256_maskz_cvtepi32_ps_sve, _mm256_maskz_cvtepi32_ps)
STRONG_ALIAS(_mm256_maskz_cvtepi8_epi16_sve, _mm256_maskz_cvtepi8_epi16)
STRONG_ALIAS(_mm256_maskz_cvtepi8_epi32_sve, _mm256_maskz_cvtepi8_epi32)
STRONG_ALIAS(_mm256_movemask_epi8_sve, _mm256_movemask_epi8)
STRONG_ALIAS(_mm256_movemask_ps_sve, _mm256_movemask_ps)
STRONG_ALIAS(_mm256_movemask_pd_sve, _mm256_movemask_pd)
STRONG_ALIAS(_mm256_movepi32_mask_sve, _mm256_movepi32_mask)
STRONG_ALIAS(_mm256_movepi64_mask_sve, _mm256_movepi64_mask)
STRONG_ALIAS(_mm256_movm_epi8_sve, _mm256_movm_epi8)
STRONG_ALIAS(_mm256_movm_epi16_sve, _mm256_movm_epi16)
STRONG_ALIAS(_mm256_movm_epi32_sve, _mm256_movm_epi32)
STRONG_ALIAS(_mm256_movm_epi64_sve, _mm256_movm_epi64)
STRONG_ALIAS(_mm256_movedup_pd_sve, _mm256_movedup_pd)
STRONG_ALIAS(_mm256_movehdup_ps_sve, _mm256_movehdup_ps)
STRONG_ALIAS(_mm256_moveldup_ps_sve, _mm256_moveldup_ps)
STRONG_ALIAS(_mm256_undefined_ph_sve, _mm256_undefined_ph)
STRONG_ALIAS(_mm256_zeroupper_sve, _mm256_zeroupper)
STRONG_ALIAS(_mm256_zextph128_ph256_sve, _mm256_zextph128_ph256)

#endif