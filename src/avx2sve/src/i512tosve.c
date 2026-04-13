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

FUNC_HIDDEN __m512i _mm512_abs_epi8_sve(__m512i a)
{
    __m512i res;
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svint8_t sva1 = svld1(pred, a.int8x64_ptr);
    svint8_t sva2 = svld1(pred, a.int8x64_ptr + 0x20);
    svint8_t svb1 = svabs_x(pred, sva1);
    svint8_t svb2 = svabs_x(pred, sva2);
    svst1(pred, res.int8x64_ptr, svb1);
    svst1(pred, res.int8x64_ptr + 0x20, svb2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_abs_epi16_sve(__m512i a)
{
    __m512i res;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svint16_t sva1 = svld1(pred, a.int16x32_ptr);
    svint16_t sva2 = svld1(pred, a.int16x32_ptr + 0x10);
    svint16_t svb1 = svabs_x(pred, sva1);
    svint16_t svb2 = svabs_x(pred, sva2);
    svst1(pred, res.int16x32_ptr, svb1);
    svst1(pred, res.int16x32_ptr + 0x10, svb2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_abs_epi32_sve(__m512i a)
{
    __m512i res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svint32_t svb1 = svabs_x(pred, sva1);
    svint32_t svb2 = svabs_x(pred, sva2);
    svst1(pred, res.int32x16_ptr, svb1);
    svst1(pred, res.int32x16_ptr + 0x8, svb2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_abs_epi64_sve(__m512i a)
{
    __m512i res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svint64_t svb1 = svabs_x(pred, sva1);
    svint64_t svb2 = svabs_x(pred, sva2);
    svst1(pred, res.int64x8_ptr, svb1);
    svst1(pred, res.int64x8_ptr + 0x4, svb2);
    return res;
}

FUNC_HIDDEN __m512 _mm512_abs_ps_sve(__m512 v2)
{
    __m512 res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva1 = svld1(pred, v2.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, v2.float32x16_ptr + 0x8);
    svfloat32_t svb1 = svabs_x(pred, sva1);
    svfloat32_t svb2 = svabs_x(pred, sva2);
    svst1(pred, res.float32x16_ptr, svb1);
    svst1(pred, res.float32x16_ptr + 0x8, svb2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_abs_pd_sve(__m512d v2)
{
    __m512d res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva1 = svld1(pred, v2.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, v2.float64x8_ptr + 0x4);
    svfloat64_t svb1 = svabs_x(pred, sva1);
    svfloat64_t svb2 = svabs_x(pred, sva2);
    svst1(pred, res.float64x8_ptr, svb1);
    svst1(pred, res.float64x8_ptr + 0x4, svb2);
    return res;
}

FUNC_HIDDEN __m512h _mm512_abs_ph_sve(__m512h v2)
{
    __m512h res;
    res.svect_f16[0] = svabs_f16_x(svptrue_pat_b16(SV_VL16), v2.svect_f16[0]);
    res.svect_f16[1] = svabs_f16_x(svptrue_pat_b16(SV_VL16), v2.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_abs_epi8_sve(__m512i src, __mmask64 k, __m512i a)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask1 = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x64_ptr), MASK_BIT8);
    svbool_t svmask2 = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x64_ptr + 0x20), MASK_BIT8);
    svint8_t svsrc1 = svld1(pred, src.int8x64_ptr);
    svint8_t svsrc2 = svld1(pred, src.int8x64_ptr + 0x20);
    svint8_t sva1 = svld1(pred, a.int8x64_ptr);
    svint8_t sva2 = svld1(pred, a.int8x64_ptr + 0x20);
    svint8_t svc1 = svabs_s8_m(svsrc1, svmask1, sva1);
    svint8_t svc2 = svabs_s8_m(svsrc2, svmask2, sva2);
    svst1(pred, res.int8x64_ptr, svc1);
    svst1(pred, res.int8x64_ptr + 0x20, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_abs_epi16_sve(__m512i src, __mmask32 k, __m512i a)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask1 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr), MASK_BIT16);
    svbool_t svmask2 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr + 0x10), MASK_BIT16);
    svint16_t svsrc1 = svld1(pred, src.int16x32_ptr);
    svint16_t svsrc2 = svld1(pred, src.int16x32_ptr + 0x10);
    svint16_t sva1 = svld1(pred, a.int16x32_ptr);
    svint16_t sva2 = svld1(pred, a.int16x32_ptr + 0x10);
    svint16_t svc1 = svabs_s16_m(svsrc1, svmask1, sva1);
    svint16_t svc2 = svabs_s16_m(svsrc2, svmask2, sva2);
    svst1(pred, res.int16x32_ptr, svc1);
    svst1(pred, res.int16x32_ptr + 0x10, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_abs_epi32_sve(__m512i src, __mmask16 k, __m512i a)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svint32_t svsrc1 = svld1(pred, src.int32x16_ptr);
    svint32_t svsrc2 = svld1(pred, src.int32x16_ptr + 0x8);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svint32_t svc1 = svabs_s32_m(svsrc1, svmask1, sva1);
    svint32_t svc2 = svabs_s32_m(svsrc2, svmask2, sva2);
    svst1(pred, res.int32x16_ptr, svc1);
    svst1(pred, res.int32x16_ptr + 0x8, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_abs_epi64_sve(__m512i src, __mmask8 k, __m512i a)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t svsrc1 = svld1(pred, src.int64x8_ptr);
    svint64_t svsrc2 = svld1(pred, src.int64x8_ptr + 0x4);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svint64_t svc1 = svabs_s64_m(svsrc1, svmask1, sva1);
    svint64_t svc2 = svabs_s64_m(svsrc2, svmask2, sva2);
    svst1(pred, res.int64x8_ptr, svc1);
    svst1(pred, res.int64x8_ptr + 0x4, svc2);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_abs_ps_sve(__m512 src, __mmask16 k, __m512 v2)
{
    __m512 res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svfloat32_t svsrc1 = svld1(pred, src.float32x16_ptr);
    svfloat32_t svsrc2 = svld1(pred, src.float32x16_ptr + 0x8);
    svfloat32_t sva1 = svld1(pred, v2.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, v2.float32x16_ptr + 0x8);
    svfloat32_t svc1 = svabs_f32_m(svsrc1, svmask1, sva1);
    svfloat32_t svc2 = svabs_f32_m(svsrc2, svmask2, sva2);
    svst1(pred, res.float32x16_ptr, svc1);
    svst1(pred, res.float32x16_ptr + 0x8, svc2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_abs_pd_sve(__m512d src, __mmask8 k, __m512d v2)
{
    __m512d res;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svfloat64_t svsrc1 = svld1(pred, src.float64x8_ptr);
    svfloat64_t svsrc2 = svld1(pred, src.float64x8_ptr + 0x4);
    svfloat64_t sva1 = svld1(pred, v2.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, v2.float64x8_ptr + 0x4);
    svfloat64_t svc1 = svabs_f64_m(svsrc1, svmask1, sva1);
    svfloat64_t svc2 = svabs_f64_m(svsrc2, svmask2, sva2);
    svst1(pred, res.float64x8_ptr, svc1);
    svst1(pred, res.float64x8_ptr + 0x4, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_abs_epi8_sve(__mmask64 k, __m512i a)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask1 = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x64_ptr), MASK_BIT8);
    svbool_t svmask2 = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x64_ptr + 0x20), MASK_BIT8);
    svint8_t sva1 = svld1(pred, a.int8x64_ptr);
    svint8_t sva2 = svld1(pred, a.int8x64_ptr + 0x20);
    svint8_t svc1 = svabs_s8_z(svmask1, sva1);
    svint8_t svc2 = svabs_s8_z(svmask2, sva2);
    svst1(pred, res.int8x64_ptr, svc1);
    svst1(pred, res.int8x64_ptr + 0x20, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_abs_epi16_sve(__mmask32 k, __m512i a)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask1 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr), MASK_BIT16);
    svbool_t svmask2 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr + 0x10), MASK_BIT16);
    svint16_t sva1 = svld1(pred, a.int16x32_ptr);
    svint16_t sva2 = svld1(pred, a.int16x32_ptr + 0x10);
    svint16_t svc1 = svabs_s16_z(svmask1, sva1);
    svint16_t svc2 = svabs_s16_z(svmask2, sva2);
    svst1(pred, res.int16x32_ptr, svc1);
    svst1(pred, res.int16x32_ptr + 0x10, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_abs_epi32_sve(__mmask16 k, __m512i a)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svint32_t svc1 = svabs_s32_z(svmask1, sva1);
    svint32_t svc2 = svabs_s32_z(svmask2, sva2);
    svst1(pred, res.int32x16_ptr, svc1);
    svst1(pred, res.int32x16_ptr + 0x8, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_abs_epi64_sve(__mmask8 k, __m512i a)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svint64_t svc1 = svabs_s64_z(svmask1, sva1);
    svint64_t svc2 = svabs_s64_z(svmask2, sva2);
    svst1(pred, res.int64x8_ptr, svc1);
    svst1(pred, res.int64x8_ptr + 0x4, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_add_epi8_sve(__m512i a, __m512i b)
{
    __m512i res;
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svint8_t sva1 = svld1(pred, a.int8x64_ptr);
    svint8_t sva2 = svld1(pred, a.int8x64_ptr + 0x20);
    svint8_t svb1 = svld1(pred, b.int8x64_ptr);
    svint8_t svb2 = svld1(pred, b.int8x64_ptr + 0x20);
    svint8_t svc1 = svadd_x(pred, sva1, svb1);
    svint8_t svc2 = svadd_x(pred, sva2, svb2);
    svst1(pred, res.int8x64_ptr, svc1);
    svst1(pred, res.int8x64_ptr + 0x20, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_add_epi16_sve(__m512i a, __m512i b)
{
    __m512i res;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svint16_t sva1 = svld1(pred, a.int16x32_ptr);
    svint16_t sva2 = svld1(pred, a.int16x32_ptr + 0x10);
    svint16_t svb1 = svld1(pred, b.int16x32_ptr);
    svint16_t svb2 = svld1(pred, b.int16x32_ptr + 0x10);
    svint16_t svc1 = svadd_x(pred, sva1, svb1);
    svint16_t svc2 = svadd_x(pred, sva2, svb2);
    svst1(pred, res.int16x32_ptr, svc1);
    svst1(pred, res.int16x32_ptr + 0x10, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_add_epi32_sve(__m512i a, __m512i b)
{
    __m512i res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svint32_t svb1 = svld1(pred, b.int32x16_ptr);
    svint32_t svb2 = svld1(pred, b.int32x16_ptr + 0x8);
    svint32_t svc1 = svadd_x(pred, sva1, svb1);
    svint32_t svc2 = svadd_x(pred, sva2, svb2);
    svst1(pred, res.int32x16_ptr, svc1);
    svst1(pred, res.int32x16_ptr + 0x8, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_add_epi64_sve(__m512i a, __m512i b)
{
    __m512i res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svint64_t svb1 = svld1(pred, b.int64x8_ptr);
    svint64_t svb2 = svld1(pred, b.int64x8_ptr + 0x4);
    svint64_t svc1 = svadd_x(pred, sva1, svb1);
    svint64_t svc2 = svadd_x(pred, sva2, svb2);
    svst1(pred, res.int64x8_ptr, svc1);
    svst1(pred, res.int64x8_ptr + 0x4, svc2);
    return res;
}

FUNC_HIDDEN __m512 _mm512_add_ps_sve(__m512 a, __m512 b)
{
    __m512 res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svb1 = svld1(pred, b.float32x16_ptr);
    svfloat32_t svb2 = svld1(pred, b.float32x16_ptr + 0x8);
    svfloat32_t svc1 = svadd_x(pred, sva1, svb1);
    svfloat32_t svc2 = svadd_x(pred, sva2, svb2);
    svst1(pred, res.float32x16_ptr, svc1);
    svst1(pred, res.float32x16_ptr + 0x8, svc2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_add_pd_sve(__m512d a, __m512d b)
{
    __m512d res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svb1 = svld1(pred, b.float64x8_ptr);
    svfloat64_t svb2 = svld1(pred, b.float64x8_ptr + 0x4);
    svfloat64_t svc1 = svadd_x(pred, sva1, svb1);
    svfloat64_t svc2 = svadd_x(pred, sva2, svb2);
    svst1(pred, res.float64x8_ptr, svc1);
    svst1(pred, res.float64x8_ptr + 0x4, svc2);
    return res;
}

FUNC_HIDDEN __m512h _mm512_add_ph_sve(__m512h a, __m512h b)
{
    __m512h res;
    res.svect_f16[0] = svadd_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0], b.svect_f16[0]);
    res.svect_f16[1] = svadd_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[1], b.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_add_round_ps_sve(__m512 a, __m512 b, int rounding)
{
    int64_t fpcr = __set_rounding_mode(rounding & 0x07);
    __m512 res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svb1 = svld1(pred, b.float32x16_ptr);
    svfloat32_t svb2 = svld1(pred, b.float32x16_ptr + 0x8);
    svfloat32_t svc1 = svadd_x(pred, sva1, svb1);
    svfloat32_t svc2 = svadd_x(pred, sva2, svb2);
    svst1(pred, res.float32x16_ptr, svc1);
    svst1(pred, res.float32x16_ptr + 0x8, svc2);

    __reset_rounding_mode(fpcr);
    return res;
}

FUNC_HIDDEN __m512d _mm512_add_round_pd_sve(__m512d a, __m512d b, int rounding)
{
    int64_t fpcr = __set_rounding_mode(rounding & 0x07);
    __m512d res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svb1 = svld1(pred, b.float64x8_ptr);
    svfloat64_t svb2 = svld1(pred, b.float64x8_ptr + 0x4);
    svfloat64_t svc1 = svadd_x(pred, sva1, svb1);
    svfloat64_t svc2 = svadd_x(pred, sva2, svb2);
    svst1(pred, res.float64x8_ptr, svc1);
    svst1(pred, res.float64x8_ptr + 0x4, svc2);

    __reset_rounding_mode(fpcr);
    return res;
}

FUNC_HIDDEN __m512h _mm512_add_round_ph_sve(__m512h a, __m512h b, int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16[0] = svadd_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0], b.svect_f16[0]);
    res.svect_f16[1] = svadd_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[1], b.svect_f16[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_add_epi8_sve(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask1 = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x64_ptr), MASK_BIT8);
    svbool_t svmask2 = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x64_ptr + 0x20), MASK_BIT8);
    svint8_t svsrc1 = svld1(pred, src.int8x64_ptr);
    svint8_t svsrc2 = svld1(pred, src.int8x64_ptr + 0x20);
    svint8_t sva1 = svld1(pred, a.int8x64_ptr);
    svint8_t sva2 = svld1(pred, a.int8x64_ptr + 0x20);
    svint8_t svb1 = svld1(pred, b.int8x64_ptr);
    svint8_t svb2 = svld1(pred, b.int8x64_ptr + 0x20);
    svint8_t svc1 = svadd_s8_x(svmask1, sva1, svb1);
    svint8_t svc2 = svadd_s8_x(svmask2, sva2, svb2);
    svint8_t svd1 = svsel(svmask1, svc1, svsrc1);
    svint8_t svd2 = svsel(svmask2, svc2, svsrc2);
    svst1(pred, res.int8x64_ptr, svd1);
    svst1(pred, res.int8x64_ptr + 0x20, svd2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_add_epi16_sve(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask1 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr), MASK_BIT16);
    svbool_t svmask2 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr + 0x10), MASK_BIT16);
    svint16_t svsrc1 = svld1(pred, src.int16x32_ptr);
    svint16_t svsrc2 = svld1(pred, src.int16x32_ptr + 0x10);
    svint16_t sva1 = svld1(pred, a.int16x32_ptr);
    svint16_t sva2 = svld1(pred, a.int16x32_ptr + 0x10);
    svint16_t svb1 = svld1(pred, b.int16x32_ptr);
    svint16_t svb2 = svld1(pred, b.int16x32_ptr + 0x10);
    svint16_t svc1 = svadd_s16_x(svmask1, sva1, svb1);
    svint16_t svc2 = svadd_s16_x(svmask2, sva2, svb2);
    svint16_t svd1 = svsel(svmask1, svc1, svsrc1);
    svint16_t svd2 = svsel(svmask2, svc2, svsrc2);
    svst1(pred, res.int16x32_ptr, svd1);
    svst1(pred, res.int16x32_ptr + 0x10, svd2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_add_epi32_sve(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svint32_t svsrc1 = svld1(pred, src.int32x16_ptr);
    svint32_t svsrc2 = svld1(pred, src.int32x16_ptr + 0x8);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svint32_t svb1 = svld1(pred, b.int32x16_ptr);
    svint32_t svb2 = svld1(pred, b.int32x16_ptr + 0x8);
    svint32_t svc1 = svadd_s32_x(svmask1, sva1, svb1);
    svint32_t svc2 = svadd_s32_x(svmask2, sva2, svb2);
    svint32_t svd1 = svsel(svmask1, svc1, svsrc1);
    svint32_t svd2 = svsel(svmask2, svc2, svsrc2);
    svst1(pred, res.int32x16_ptr, svd1);
    svst1(pred, res.int32x16_ptr + 0x8, svd2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_add_epi64_sve(__m512i src, __mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t svsrc1 = svld1(pred, src.int64x8_ptr);
    svint64_t svsrc2 = svld1(pred, src.int64x8_ptr + 0x4);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svint64_t svb1 = svld1(pred, b.int64x8_ptr);
    svint64_t svb2 = svld1(pred, b.int64x8_ptr + 0x4);
    svint64_t svc1 = svadd_s64_x(svmask1, sva1, svb1);
    svint64_t svc2 = svadd_s64_x(svmask2, sva2, svb2);
    svint64_t svd1 = svsel(svmask1, svc1, svsrc1);
    svint64_t svd2 = svsel(svmask2, svc2, svsrc2);
    svst1(pred, res.int64x8_ptr, svd1);
    svst1(pred, res.int64x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_add_ps_sve(__m512 src, __mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svfloat32_t svsrc1 = svld1(pred, src.float32x16_ptr);
    svfloat32_t svsrc2 = svld1(pred, src.float32x16_ptr + 0x8);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svb1 = svld1(pred, b.float32x16_ptr);
    svfloat32_t svb2 = svld1(pred, b.float32x16_ptr + 0x8);
    svfloat32_t svc1 = svadd_f32_x(svmask1, sva1, svb1);
    svfloat32_t svc2 = svadd_f32_x(svmask2, sva2, svb2);
    svfloat32_t svd1 = svsel(svmask1, svc1, svsrc1);
    svfloat32_t svd2 = svsel(svmask2, svc2, svsrc2);
    svst1(pred, res.float32x16_ptr, svd1);
    svst1(pred, res.float32x16_ptr + 0x8, svd2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_add_pd_sve(__m512d src, __mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svfloat64_t svsrc1 = svld1(pred, src.float64x8_ptr);
    svfloat64_t svsrc2 = svld1(pred, src.float64x8_ptr + 0x4);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svb1 = svld1(pred, b.float64x8_ptr);
    svfloat64_t svb2 = svld1(pred, b.float64x8_ptr + 0x4);
    svfloat64_t svc1 = svadd_f64_x(svmask1, sva1, svb1);
    svfloat64_t svc2 = svadd_f64_x(svmask2, sva2, svb2);
    svfloat64_t svd1 = svsel(svmask1, svc1, svsrc1);
    svfloat64_t svd2 = svsel(svmask2, svc2, svsrc2);
    svst1(pred, res.float64x8_ptr, svd1);
    svst1(pred, res.float64x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_add_round_ps_sve(__m512 src, __mmask16 k, __m512 a, __m512 b, int rounding)
{
    int64_t fpcr = __set_rounding_mode(rounding & 0x07);
    __m512 res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svfloat32_t svsrc1 = svld1(pred, src.float32x16_ptr);
    svfloat32_t svsrc2 = svld1(pred, src.float32x16_ptr + 0x8);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svb1 = svld1(pred, b.float32x16_ptr);
    svfloat32_t svb2 = svld1(pred, b.float32x16_ptr + 0x8);
    svfloat32_t svc1 = svadd_f32_x(svmask1, sva1, svb1);
    svfloat32_t svc2 = svadd_f32_x(svmask2, sva2, svb2);
    svfloat32_t svd1 = svsel(svmask1, svc1, svsrc1);
    svfloat32_t svd2 = svsel(svmask2, svc2, svsrc2);
    svst1(pred, res.float32x16_ptr, svd1);
    svst1(pred, res.float32x16_ptr + 0x8, svd2);
    __reset_rounding_mode(fpcr);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_add_round_pd_sve(__m512d src, __mmask8 k, __m512d a, __m512d b, int rounding)
{
    int64_t fpcr = __set_rounding_mode(rounding & 0x07);
    __m512d res;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svfloat64_t svsrc1 = svld1(pred, src.float64x8_ptr);
    svfloat64_t svsrc2 = svld1(pred, src.float64x8_ptr + 0x4);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svb1 = svld1(pred, b.float64x8_ptr);
    svfloat64_t svb2 = svld1(pred, b.float64x8_ptr + 0x4);
    svfloat64_t svc1 = svadd_f64_x(svmask1, sva1, svb1);
    svfloat64_t svc2 = svadd_f64_x(svmask2, sva2, svb2);
    svfloat64_t svd1 = svsel(svmask1, svc1, svsrc1);
    svfloat64_t svd2 = svsel(svmask2, svc2, svsrc2);
    svst1(pred, res.float64x8_ptr, svd1);
    svst1(pred, res.float64x8_ptr + 0x4, svd2);
    __reset_rounding_mode(fpcr);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_add_epi8_sve(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask1 = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x64_ptr), MASK_BIT8);
    svbool_t svmask2 = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x64_ptr + 0x20), MASK_BIT8);
    svint8_t sva1 = svld1(pred, a.int8x64_ptr);
    svint8_t sva2 = svld1(pred, a.int8x64_ptr + 0x20);
    svint8_t svb1 = svld1(pred, b.int8x64_ptr);
    svint8_t svb2 = svld1(pred, b.int8x64_ptr + 0x20);
    svint8_t svc1 = svadd_s8_z(svmask1, sva1, svb1);
    svint8_t svc2 = svadd_s8_z(svmask2, sva2, svb2);
    svst1(pred, res.int8x64_ptr, svc1);
    svst1(pred, res.int8x64_ptr + 0x20, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_add_epi16_sve(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask1 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr), MASK_BIT16);
    svbool_t svmask2 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr + 0x10), MASK_BIT16);
    svint16_t sva1 = svld1(pred, a.int16x32_ptr);
    svint16_t sva2 = svld1(pred, a.int16x32_ptr + 0x10);
    svint16_t svb1 = svld1(pred, b.int16x32_ptr);
    svint16_t svb2 = svld1(pred, b.int16x32_ptr + 0x10);
    svint16_t svc1 = svadd_s16_z(svmask1, sva1, svb1);
    svint16_t svc2 = svadd_s16_z(svmask2, sva2, svb2);
    svst1(pred, res.int16x32_ptr, svc1);
    svst1(pred, res.int16x32_ptr + 0x10, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_add_epi32_sve(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svint32_t svb1 = svld1(pred, b.int32x16_ptr);
    svint32_t svb2 = svld1(pred, b.int32x16_ptr + 0x8);
    svint32_t svc1 = svadd_s32_z(svmask1, sva1, svb1);
    svint32_t svc2 = svadd_s32_z(svmask2, sva2, svb2);
    svst1(pred, res.int32x16_ptr, svc1);
    svst1(pred, res.int32x16_ptr + 0x8, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_add_epi64_sve(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svint64_t svb1 = svld1(pred, b.int64x8_ptr);
    svint64_t svb2 = svld1(pred, b.int64x8_ptr + 0x4);
    svint64_t svc1 = svadd_s64_z(svmask1, sva1, svb1);
    svint64_t svc2 = svadd_s64_z(svmask2, sva2, svb2);
    svst1(pred, res.int64x8_ptr, svc1);
    svst1(pred, res.int64x8_ptr + 0x4, svc2);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_add_ps_sve(__mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svb1 = svld1(pred, b.float32x16_ptr);
    svfloat32_t svb2 = svld1(pred, b.float32x16_ptr + 0x8);
    svfloat32_t svc1 = svadd_f32_z(svmask1, sva1, svb1);
    svfloat32_t svc2 = svadd_f32_z(svmask2, sva2, svb2);
    svst1(pred, res.float32x16_ptr, svc1);
    svst1(pred, res.float32x16_ptr + 0x8, svc2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_add_pd_sve(__mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svb1 = svld1(pred, b.float64x8_ptr);
    svfloat64_t svb2 = svld1(pred, b.float64x8_ptr + 0x4);
    svfloat64_t svc1 = svadd_f64_z(svmask1, sva1, svb1);
    svfloat64_t svc2 = svadd_f64_z(svmask2, sva2, svb2);
    svst1(pred, res.float64x8_ptr, svc1);
    svst1(pred, res.float64x8_ptr + 0x4, svc2);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_add_round_ps_sve(__mmask16 k, __m512 a, __m512 b, int rounding)
{
    __m512 res;
    int64_t fpcr = __set_rounding_mode(rounding & 0x07);
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svb1 = svld1(pred, b.float32x16_ptr);
    svfloat32_t svb2 = svld1(pred, b.float32x16_ptr + 0x8);
    svfloat32_t svc1 = svadd_f32_z(svmask1, sva1, svb1);
    svfloat32_t svc2 = svadd_f32_z(svmask2, sva2, svb2);
    svst1(pred, res.float32x16_ptr, svc1);
    svst1(pred, res.float32x16_ptr + 0x8, svc2);
    __reset_rounding_mode(fpcr);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_add_round_pd_sve(__mmask8 k, __m512d a, __m512d b, int rounding)
{
    __m512d res;
    int64_t fpcr = __set_rounding_mode(rounding & 0x07);
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svb1 = svld1(pred, b.float64x8_ptr);
    svfloat64_t svb2 = svld1(pred, b.float64x8_ptr + 0x4);
    svfloat64_t svc1 = svadd_f64_z(svmask1, sva1, svb1);
    svfloat64_t svc2 = svadd_f64_z(svmask2, sva2, svb2);
    svst1(pred, res.float64x8_ptr, svc1);
    svst1(pred, res.float64x8_ptr + 0x4, svc2);
    __reset_rounding_mode(fpcr);
    return res;
}

FUNC_HIDDEN __m512i _mm512_adds_epi8_sve(__m512i a, __m512i b)
{
    __m512i res;
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svint8_t sva1 = svld1(pred, a.int8x64_ptr);
    svint8_t sva2 = svld1(pred, a.int8x64_ptr + 0x20);
    svint8_t svb1 = svld1(pred, b.int8x64_ptr);
    svint8_t svb2 = svld1(pred, b.int8x64_ptr + 0x20);
    svint8_t svc1 = svqadd(sva1, svb1);
    svint8_t svc2 = svqadd(sva2, svb2);
    svst1(pred, res.int8x64_ptr, svc1);
    svst1(pred, res.int8x64_ptr + 0x20, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_adds_epi16_sve(__m512i a, __m512i b)
{
    __m512i res;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svint16_t sva1 = svld1(pred, a.int16x32_ptr);
    svint16_t sva2 = svld1(pred, a.int16x32_ptr + 0x10);
    svint16_t svb1 = svld1(pred, b.int16x32_ptr);
    svint16_t svb2 = svld1(pred, b.int16x32_ptr + 0x10);
    svint16_t svc1 = svqadd(sva1, svb1);
    svint16_t svc2 = svqadd(sva2, svb2);
    svst1(pred, res.int16x32_ptr, svc1);
    svst1(pred, res.int16x32_ptr + 0x10, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_adds_epu8_sve(__m512i a, __m512i b)
{
    __m512i res;
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svuint8_t sva1 = svld1(pred, a.uint8x64_ptr);
    svuint8_t sva2 = svld1(pred, a.uint8x64_ptr + 0x20);
    svuint8_t svb1 = svld1(pred, b.uint8x64_ptr);
    svuint8_t svb2 = svld1(pred, b.uint8x64_ptr + 0x20);
    svuint8_t svc1 = svqadd(sva1, svb1);
    svuint8_t svc2 = svqadd(sva2, svb2);
    svst1(pred, res.uint8x64_ptr, svc1);
    svst1(pred, res.uint8x64_ptr + 0x20, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_adds_epu16_sve(__m512i a, __m512i b)
{
    __m512i res;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svuint16_t sva1 = svld1(pred, a.uint16x32_ptr);
    svuint16_t sva2 = svld1(pred, a.uint16x32_ptr + 0x10);
    svuint16_t svb1 = svld1(pred, b.uint16x32_ptr);
    svuint16_t svb2 = svld1(pred, b.uint16x32_ptr + 0x10);
    svuint16_t svc1 = svqadd(sva1, svb1);
    svuint16_t svc2 = svqadd(sva2, svb2);
    svst1(pred, res.uint16x32_ptr, svc1);
    svst1(pred, res.uint16x32_ptr + 0x10, svc2);
    return res;
}

FUNC_HIDDEN __m512i FORCE_NO_OPTIMIZE _mm512_mask_adds_epi8_sve(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt1;
    spredt pt2;
    pt1.mask = (uint32_t)k;
    pt2.mask = (uint32_t)(k >> 0x20);
    res.vect_i256[0].svect_s8 =
        svsel(pt1.pg, svqadd_s8(a.vect_i256[0].svect_s8, b.vect_i256[0].svect_s8), src.vect_i256[0].svect_s8);
    res.vect_i256[1].svect_s8 =
        svsel(pt2.pg, svqadd_s8(a.vect_i256[1].svect_s8, b.vect_i256[1].svect_s8), src.vect_i256[1].svect_s8);
    return res;
}

FUNC_HIDDEN __m512i FORCE_NO_OPTIMIZE _mm512_mask_adds_epi16_sve(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.vect_i256[0].svect_s16 =
        svsel(pg1, svqadd_s16(a.vect_i256[0].svect_s16, b.vect_i256[0].svect_s16), src.vect_i256[0].svect_s16);
    res.vect_i256[1].svect_s16 =
        svsel(pg2, svqadd_s16(a.vect_i256[1].svect_s16, b.vect_i256[1].svect_s16), src.vect_i256[1].svect_s16);
    return res;
}

FUNC_HIDDEN __m512i FORCE_NO_OPTIMIZE _mm512_mask_adds_epu8_sve(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt1;
    spredt pt2;
    pt1.mask = (uint32_t)k;
    pt2.mask = (uint32_t)(k >> 0x20);
    res.vect_i256[0].svect_u8 =
        svsel(pt1.pg, svqadd_u8(a.vect_i256[0].svect_u8, b.vect_i256[0].svect_u8), src.vect_i256[0].svect_u8);
    res.vect_i256[1].svect_u8 =
        svsel(pt2.pg, svqadd_u8(a.vect_i256[1].svect_u8, b.vect_i256[1].svect_u8), src.vect_i256[1].svect_u8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_adds_epu16_sve(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_adds_epu16(src.vect_i256[0], k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_adds_epu16(src.vect_i256[1], k >> 0x10, a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_adds_epi8_sve(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i128[0] = _mm_setzero_si128();
    res.vect_i128[1] = res.vect_i128[0];
    res.vect_i256[1] = res.vect_i256[0];
    return _mm512_mask_adds_epi8_sve(res, k, a, b);
}

FUNC_HIDDEN __m512i FORCE_NO_OPTIMIZE _mm512_maskz_adds_epi16_sve(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask1 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr), MASK_BIT16);
    svbool_t svmask2 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr + 0x10), MASK_BIT16);
    svint16_t sva1 = svld1(svmask1, a.int16x32_ptr);
    svint16_t sva2 = svld1(svmask2, a.int16x32_ptr + 0x10);
    svint16_t svb1 = svld1(svmask1, b.int16x32_ptr);
    svint16_t svb2 = svld1(svmask2, b.int16x32_ptr + 0x10);
    svint16_t svc1 = svqadd_s16(sva1, svb1);
    svint16_t svc2 = svqadd_s16(sva2, svb2);
    svst1(pred, res.int16x32_ptr, svc1);
    svst1(pred, res.int16x32_ptr + 0x10, svc2);
    return res;
}

FUNC_HIDDEN __m512i FORCE_NO_OPTIMIZE _mm512_maskz_adds_epu8_sve(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask1 = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x64_ptr), MASK_BIT8);
    svbool_t svmask2 = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x64_ptr + 0x20), MASK_BIT8);
    svuint8_t sva1 = svld1(svmask1, a.uint8x64_ptr);
    svuint8_t sva2 = svld1(svmask2, a.uint8x64_ptr + 0x20);
    svuint8_t svb1 = svld1(svmask1, b.uint8x64_ptr);
    svuint8_t svb2 = svld1(svmask2, b.uint8x64_ptr + 0x20);
    svuint8_t svc1 = svqadd_u8(sva1, svb1);
    svuint8_t svc2 = svqadd_u8(sva2, svb2);
    svst1(pred, res.uint8x64_ptr, svc1);
    svst1(pred, res.uint8x64_ptr + 0x20, svc2);
    return res;
}

FUNC_HIDDEN __m512i FORCE_NO_OPTIMIZE _mm512_maskz_adds_epu16_sve(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask1 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr), MASK_BIT16);
    svbool_t svmask2 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr + 0x10), MASK_BIT16);
    svuint16_t sva1 = svld1(svmask1, a.uint16x32_ptr);
    svuint16_t sva2 = svld1(svmask2, a.uint16x32_ptr + 0x10);
    svuint16_t svb1 = svld1(svmask1, b.uint16x32_ptr);
    svuint16_t svb2 = svld1(svmask2, b.uint16x32_ptr + 0x10);
    svuint16_t svc1 = svqadd_u16(sva1, svb1);
    svuint16_t svc2 = svqadd_u16(sva2, svb2);
    svst1(pred, res.uint16x32_ptr, svc1);
    svst1(pred, res.uint16x32_ptr + 0x10, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_alignr_epi8_sve(__m512i a, __m512i b, const int imm8)
{
    __m512i res;
    res.vect_i256[0] = _mm256_alignr_epi8(a.vect_i256[0], b.vect_i256[0], imm8);
    res.vect_i256[1] = _mm256_alignr_epi8(a.vect_i256[1], b.vect_i256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_alignr_epi32_sve(__m512i a, __m512i b, const int imm8)
{
    const uint64_t count = imm8 & 0xf;
    __m512i res;
    __m1024i temp;
    temp.vect_i512[0] = b;
    temp.vect_i512[1] = a;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t svtemp1 = svld1(pred, temp.int32x32_ptr + count);
    svint32_t svtemp2 = svld1(pred, temp.int32x32_ptr + count + 0x8);
    svst1_s32(pred, res.int32x16_ptr, svtemp1);
    svst1_s32(pred, res.int32x16_ptr + 0x8, svtemp2);
    return res;

}

FUNC_HIDDEN __m512i _mm512_alignr_epi64_sve(__m512i a, __m512i b, const int imm8)
{
    const uint64_t count = imm8 & 0x07;
    __m512i res;
    __m1024i temp;
    temp.vect_i512[0] = b;
    temp.vect_i512[1] = a;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t svtemp1 = svld1(pred, temp.int64x16_ptr + count);
    svint64_t svtemp2 = svld1(pred, temp.int64x16_ptr + count + 0x4);
    svst1_s64(pred, res.int64x8_ptr, svtemp1);
    svst1_s64(pred, res.int64x8_ptr + 0x4, svtemp2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_alignr_epi8_sve(__m512i src, __mmask64 k, __m512i a, __m512i b, const int imm8)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_alignr_epi8(src.vect_i256[0], (__mmask32)k, a.vect_i256[0], b.vect_i256[0], imm8);
    res.vect_i256[1] = _mm256_mask_alignr_epi8(src.vect_i256[1], (__mmask32)(k >> 0x20), a.vect_i256[1], b.vect_i256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_alignr_epi32_sve(__m512i src, __mmask16 k, __m512i a, __m512i b, const int imm8)
{
    const uint64_t count = imm8 & 0xf;
    __m512i res;
    __m1024i temp;
    temp.vect_i512[0] = b;
    temp.vect_i512[1] = a;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    __m256i mask1 = mm256_mask_cvt_predicate_32((__mmask8)k);
    __m256i mask2 = mm256_mask_cvt_predicate_32((__mmask8)(k >> 0x8));
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask1.uint32x8_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask2.uint32x8_ptr), MASK_BIT32);
    svint32_t svtemp1 = svld1(pred, temp.int32x32_ptr + count);
    svint32_t svtemp2 = svld1(pred, temp.int32x32_ptr + count + 0x8);
    svint32_t svc1 = svld1(pred, src.int32x16_ptr);
    svint32_t svc2 = svld1(pred, src.int32x16_ptr + 0x8);
    svint32_t svresult1 = svsel_s32(svmask1, svtemp1, svc1);
    svint32_t svresult2 = svsel_s32(svmask2, svtemp2, svc2);
    svst1_s32(pred, res.int32x16_ptr, svresult1);
    svst1_s32(pred, res.int32x16_ptr + 0x8, svresult2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_alignr_epi64_sve(__m512i src, __mmask8 k, __m512i a, __m512i b, const int imm8)
{
    const uint64_t count = imm8 & 0x07;
    __m512i res;
    __m1024i temp;
    temp.vect_i512[0] = b;
    temp.vect_i512[1] = a;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    __m256i mask1 = mm256_mask_cvt_predicate_64(k);
    __m256i mask2 = mm256_mask_cvt_predicate_64((__mmask8)(k >> 0x4));
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask1.uint64x4_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask2.uint64x4_ptr), MASK_BIT64);
    svint64_t svtemp1 = svld1(pred, temp.int64x16_ptr + count);
    svint64_t svtemp2 = svld1(pred, temp.int64x16_ptr + count + 0x4);
    svint64_t svsrc1 = svld1(pred, src.int64x8_ptr);
    svint64_t svsrc2 = svld1(pred, src.int64x8_ptr + 0x4);
    svint64_t svc1 = svsel_s64(svmask1, svtemp1, svsrc1);
    svint64_t svc2 = svsel_s64(svmask2, svtemp2, svsrc2);
    svst1_s64(pred, res.int64x8_ptr, svc1);
    svst1_s64(pred, res.int64x8_ptr + 0x4, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_alignr_epi8_sve(__mmask64 k, __m512i a, __m512i b, const int imm8)
{
    __m512i res;
    res.vect_i256[0] = _mm256_maskz_alignr_epi8((__mmask32)k, a.vect_i256[0], b.vect_i256[0], imm8);
    res.vect_i256[1] = _mm256_maskz_alignr_epi8((__mmask32)(k >> 0x20), a.vect_i256[1], b.vect_i256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_alignr_epi32_sve(__mmask16 k, __m512i a, __m512i b, const int imm8)
{
    const uint64_t count = imm8 & 0xf;
    __m512i res;
    __m1024i temp;
    temp.vect_i512[0] = b;
    temp.vect_i512[1] = a;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    __m256i mask1 = mm256_mask_cvt_predicate_32((__mmask8)k);
    __m256i mask2 = mm256_mask_cvt_predicate_32((__mmask8)(k >> 0x8));
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask1.uint32x8_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask2.uint32x8_ptr), MASK_BIT32);
    svint32_t svtemp1 = svld1(svmask1, temp.int32x32_ptr + count);
    svint32_t svtemp2 = svld1(svmask2, temp.int32x32_ptr + count + 0x8);
    svst1_s32(pred, res.int32x16_ptr, svtemp1);
    svst1_s32(pred, res.int32x16_ptr + 0x8, svtemp2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_alignr_epi64_sve(__mmask8 k, __m512i a, __m512i b, const int imm8)
{
    const uint64_t count = imm8 & 0x07;
    __m512i res;
    __m1024i temp;
    temp.vect_i512[0] = b;
    temp.vect_i512[1] = a;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    __m256i mask1 = mm256_mask_cvt_predicate_64(k);
    __m256i mask2 = mm256_mask_cvt_predicate_64((__mmask8)(k >> 0x4));
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask1.uint64x4_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask2.uint64x4_ptr), MASK_BIT64);
    svint64_t svtemp1 = svld1(svmask1, temp.int64x16_ptr + count);
    svint64_t svtemp2 = svld1(svmask2, temp.int64x16_ptr + count + 0x4);
    svst1_s64(pred, res.int64x8_ptr, svtemp1);
    svst1_s64(pred, res.int64x8_ptr + 0x4, svtemp2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_and_epi32_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32[0] = svand_s32_x(svptrue_pat_b32(SV_VL8), a.svect_s32[0], b.svect_s32[0]);
    res.svect_s32[1] = svand_s32_x(svptrue_pat_b32(SV_VL8), a.svect_s32[1], b.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_and_epi64_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s64[0] = svand_s64_x(svptrue_pat_b64(SV_VL4), a.svect_s64[0], b.svect_s64[0]);
    res.svect_s64[1] = svand_s64_x(svptrue_pat_b64(SV_VL4), a.svect_s64[1], b.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_and_si512_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32[0] = svand_s32_x(svptrue_pat_b32(SV_VL8), a.svect_s32[0], b.svect_s32[0]);
    res.svect_s32[1] = svand_s32_x(svptrue_pat_b32(SV_VL8), a.svect_s32[1], b.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_and_ps_sve(__m512 a, __m512 b)
{
    __m512 res;
    res.svect_f32[0] = svreinterpret_f32(svand_u32_x(svptrue_pat_b32(SV_VL8),
        svreinterpret_u32(a.svect_f32[0]), svreinterpret_u32(b.svect_f32[0])));
    res.svect_f32[1] = svreinterpret_f32(svand_u32_x(svptrue_pat_b32(SV_VL8),
        svreinterpret_u32(a.svect_f32[1]), svreinterpret_u32(b.svect_f32[1])));
    return res;
}

FUNC_HIDDEN __m512d _mm512_and_pd_sve(__m512d a, __m512d b)
{
    __m512d res;
    res.svect_f64[0] = svreinterpret_f64(svand_u64_x(svptrue_pat_b64(SV_VL4),
        svreinterpret_u64(a.svect_f64[0]), svreinterpret_u64(b.svect_f64[0])));
    res.svect_f64[1] = svreinterpret_f64(svand_u64_x(svptrue_pat_b64(SV_VL4),
        svreinterpret_u64(a.svect_f64[1]), svreinterpret_u64(b.svect_f64[1])));
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_and_epi32_sve(__m512i src, __mmask16 k, __m512i v2, __m512i v3)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svint32_t svsrc1 = svld1(pred, src.int32x16_ptr);
    svint32_t svsrc2 = svld1(pred, src.int32x16_ptr + 0x8);
    svint32_t sva1 = svld1(pred, v2.int32x16_ptr);
    svint32_t sva2 = svld1(pred, v2.int32x16_ptr + 0x8);
    svint32_t svb1 = svld1(pred, v3.int32x16_ptr);
    svint32_t svb2 = svld1(pred, v3.int32x16_ptr + 0x8);
    svint32_t svc1 = svand_s32_z(svmask1, sva1, svb1);
    svint32_t svc2 = svand_s32_z(svmask2, sva2, svb2);
    svint32_t svd1 = svsel(svmask1, svc1, svsrc1);
    svint32_t svd2 = svsel(svmask2, svc2, svsrc2);
    svst1(pred, res.int32x16_ptr, svd1);
    svst1(pred, res.int32x16_ptr + 0x8, svd2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_and_epi64_sve(__m512i src, __mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t svsrc1 = svld1(pred, src.int64x8_ptr);
    svint64_t svsrc2 = svld1(pred, src.int64x8_ptr + 0x4);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svint64_t svb1 = svld1(pred, b.int64x8_ptr);
    svint64_t svb2 = svld1(pred, b.int64x8_ptr + 0x4);
    svint64_t svc1 = svand_s64_z(svmask1, sva1, svb1);
    svint64_t svc2 = svand_s64_z(svmask2, sva2, svb2);
    svint64_t svd1 = svsel(svmask1, svc1, svsrc1);
    svint64_t svd2 = svsel(svmask2, svc2, svsrc2);
    svst1(pred, res.int64x8_ptr, svd1);
    svst1(pred, res.int64x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_and_ps_sve(__m512 src, __mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svuint32_t svsrc1 = svld1(pred, src.uint32x16_ptr);
    svuint32_t svsrc2 = svld1(pred, src.uint32x16_ptr + 0x8);
    svuint32_t sva1 = svld1(pred, a.uint32x16_ptr);
    svuint32_t sva2 = svld1(pred, a.uint32x16_ptr + 0x8);
    svuint32_t svb1 = svld1(pred, b.uint32x16_ptr);
    svuint32_t svb2 = svld1(pred, b.uint32x16_ptr + 0x8);
    svuint32_t svc1 = svand_u32_z(svmask1, sva1, svb1);
    svuint32_t svc2 = svand_u32_z(svmask2, sva2, svb2);
    svuint32_t svd1 = svsel(svmask1, svc1, svsrc1);
    svuint32_t svd2 = svsel(svmask2, svc2, svsrc2);
    svst1(pred, res.uint32x16_ptr, svd1);
    svst1(pred, res.uint32x16_ptr + 0x8, svd2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_and_pd_sve(__m512d src, __mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svuint64_t svsrc1 = svld1(pred, src.uint64x8_ptr);
    svuint64_t svsrc2 = svld1(pred, src.uint64x8_ptr + 0x4);
    svuint64_t sva1 = svld1(pred, a.uint64x8_ptr);
    svuint64_t sva2 = svld1(pred, a.uint64x8_ptr + 0x4);
    svuint64_t svb1 = svld1(pred, b.uint64x8_ptr);
    svuint64_t svb2 = svld1(pred, b.uint64x8_ptr + 0x4);
    svuint64_t svc1 = svand_u64_z(svmask1, sva1, svb1);
    svuint64_t svc2 = svand_u64_z(svmask2, sva2, svb2);
    svuint64_t svd1 = svsel(svmask1, svc1, svsrc1);
    svuint64_t svd2 = svsel(svmask2, svc2, svsrc2);
    svst1(pred, res.uint64x8_ptr, svd1);
    svst1(pred, res.uint64x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_and_epi32_sve(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svint32_t svb1 = svld1(pred, b.int32x16_ptr);
    svint32_t svb2 = svld1(pred, b.int32x16_ptr + 0x8);
    svint32_t svc1 = svand_s32_z(svmask1, sva1, svb1);
    svint32_t svc2 = svand_s32_z(svmask2, sva2, svb2);
    svst1(pred, res.int32x16_ptr, svc1);
    svst1(pred, res.int32x16_ptr + 0x8, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_and_epi64_sve(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svint64_t svb1 = svld1(pred, b.int64x8_ptr);
    svint64_t svb2 = svld1(pred, b.int64x8_ptr + 0x4);
    svint64_t svc1 = svand_s64_z(svmask1, sva1, svb1);
    svint64_t svc2 = svand_s64_z(svmask2, sva2, svb2);
    svst1(pred, res.int64x8_ptr, svc1);
    svst1(pred, res.int64x8_ptr + 0x4, svc2);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_and_ps_sve(__mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svuint32_t sva1 = svld1(pred, a.uint32x16_ptr);
    svuint32_t sva2 = svld1(pred, a.uint32x16_ptr + 0x8);
    svuint32_t svb1 = svld1(pred, b.uint32x16_ptr);
    svuint32_t svb2 = svld1(pred, b.uint32x16_ptr + 0x8);
    svuint32_t svc1 = svand_u32_z(svmask1, sva1, svb1);
    svuint32_t svc2 = svand_u32_z(svmask2, sva2, svb2);
    svst1(pred, res.uint32x16_ptr, svc1);
    svst1(pred, res.uint32x16_ptr + 0x8, svc2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_and_pd_sve(__mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svuint64_t sva1 = svld1(pred, a.uint64x8_ptr);
    svuint64_t sva2 = svld1(pred, a.uint64x8_ptr + 0x4);
    svuint64_t svb1 = svld1(pred, b.uint64x8_ptr);
    svuint64_t svb2 = svld1(pred, b.uint64x8_ptr + 0x4);
    svuint64_t svc1 = svand_u64_z(svmask1, sva1, svb1);
    svuint64_t svc2 = svand_u64_z(svmask2, sva2, svb2);
    svst1(pred, res.uint64x8_ptr, svc1);
    svst1(pred, res.uint64x8_ptr + 0x4, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_andnot_epi32_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32[0] = svbic_s32_z(svptrue_pat_b32(SV_VL8), b.svect_s32[0], a.svect_s32[0]);
    res.svect_s32[1] = svbic_s32_z(svptrue_pat_b32(SV_VL8), b.svect_s32[1], a.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_andnot_epi64_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s64[0] = svbic_s64_z(svptrue_pat_b64(SV_VL4), b.svect_s64[0], a.svect_s64[0]);
    res.svect_s64[1] = svbic_s64_z(svptrue_pat_b64(SV_VL4), b.svect_s64[1], a.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_andnot_si512_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32[0] = svbic_s32_z(svptrue_pat_b32(SV_VL8), b.svect_s32[0], a.svect_s32[0]);
    res.svect_s32[1] = svbic_s32_z(svptrue_pat_b32(SV_VL8), b.svect_s32[1], a.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_andnot_ps_sve(__m512 a, __m512 b)
{
    __m512 res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svb1 = svld1(pred, b.float32x16_ptr);
    svfloat32_t svb2 = svld1(pred, b.float32x16_ptr + 0x8);
    svuint32_t svaInt1 = svreinterpret_u32(sva1);
    svuint32_t svaInt2 = svreinterpret_u32(sva2);
    svuint32_t svbInt1 = svreinterpret_u32(svb1);
    svuint32_t svbInt2 = svreinterpret_u32(svb2);
    svuint32_t svcInt1 = svand_x(pred, svnot_x(pred, svaInt1), svbInt1);
    svuint32_t svcInt2 = svand_x(pred, svnot_x(pred, svaInt2), svbInt2);
    svfloat32_t svc1 = svreinterpret_f32(svcInt1);
    svfloat32_t svc2 = svreinterpret_f32(svcInt2);
    svst1(pred, res.float32x16_ptr, svc1);
    svst1(pred, res.float32x16_ptr + 0x8, svc2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_andnot_pd_sve(__m512d a, __m512d b)
{
    __m512d res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svb1 = svld1(pred, b.float64x8_ptr);
    svfloat64_t svb2 = svld1(pred, b.float64x8_ptr + 0x4);
    svuint64_t svaInt1 = svreinterpret_u64(sva1);
    svuint64_t svaInt2 = svreinterpret_u64(sva2);
    svuint64_t svbInt1 = svreinterpret_u64(svb1);
    svuint64_t svbInt2 = svreinterpret_u64(svb2);
    svuint64_t svcInt1 = svand_x(pred, svnot_x(pred, svaInt1), svbInt1);
    svuint64_t svcInt2 = svand_x(pred, svnot_x(pred, svaInt2), svbInt2);
    svfloat64_t svc1 = svreinterpret_f64(svcInt1);
    svfloat64_t svc2 = svreinterpret_f64(svcInt2);
    svst1(pred, res.float64x8_ptr, svc1);
    svst1(pred, res.float64x8_ptr + 0x4, svc2);
    return res;
}
FUNC_HIDDEN __m512i _mm512_mask_andnot_epi32_sve(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svint32_t svsrc1 = svld1(pred, src.int32x16_ptr);
    svint32_t svsrc2 = svld1(pred, src.int32x16_ptr + 0x8);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svint32_t svb1 = svld1(pred, b.int32x16_ptr);
    svint32_t svb2 = svld1(pred, b.int32x16_ptr + 0x8);
    svint32_t svc1 = svbic_s32_z(svmask1, svb1, sva1);
    svint32_t svc2 = svbic_s32_z(svmask2, svb2, sva2);
    svint32_t svd1 = svsel_s32(svmask1, svc1, svsrc1);
    svint32_t svd2 = svsel_s32(svmask2, svc2, svsrc2);
    svst1(pred, res.int32x16_ptr, svd1);
    svst1(pred, res.int32x16_ptr + 0x8, svd2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_andnot_epi64_sve(__m512i src, __mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t svsrc1 = svld1(pred, src.int64x8_ptr);
    svint64_t svsrc2 = svld1(pred, src.int64x8_ptr + 0x4);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svint64_t svb1 = svld1(pred, b.int64x8_ptr);
    svint64_t svb2 = svld1(pred, b.int64x8_ptr + 0x4);
    svint64_t svc1 = svbic_s64_z(svmask1, svb1, sva1);
    svint64_t svc2 = svbic_s64_z(svmask2, svb2, sva2);
    svint64_t svd1 = svsel_s64(svmask1, svc1, svsrc1);
    svint64_t svd2 = svsel_s64(svmask2, svc2, svsrc2);
    svst1(pred, res.int64x8_ptr, svd1);
    svst1(pred, res.int64x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_andnot_ps_sve(__m512 src, __mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svuint32_t svsrc1 = svld1(pred, src.uint32x16_ptr);
    svuint32_t svsrc2 = svld1(pred, src.uint32x16_ptr + 0x8);
    svuint32_t sva1 = svld1(pred, a.uint32x16_ptr);
    svuint32_t sva2 = svld1(pred, a.uint32x16_ptr + 0x8);
    svuint32_t svb1 = svld1(pred, b.uint32x16_ptr);
    svuint32_t svb2 = svld1(pred, b.uint32x16_ptr + 0x8);
    svuint32_t svc1 = svbic_u32_z(svmask1, svb1, sva1);
    svuint32_t svc2 = svbic_u32_z(svmask2, svb2, sva2);
    svuint32_t svd1 = svsel_u32(svmask1, svc1, svsrc1);
    svuint32_t svd2 = svsel_u32(svmask2, svc2, svsrc2);
    svst1(pred, res.uint32x16_ptr, svd1);
    svst1(pred, res.uint32x16_ptr + 0x8, svd2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_andnot_pd_sve(__m512d src, __mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svuint64_t svsrc1 = svld1(pred, src.uint64x8_ptr);
    svuint64_t svsrc2 = svld1(pred, src.uint64x8_ptr + 0x4);
    svuint64_t sva1 = svld1(pred, a.uint64x8_ptr);
    svuint64_t sva2 = svld1(pred, a.uint64x8_ptr + 0x4);
    svuint64_t svb1 = svld1(pred, b.uint64x8_ptr);
    svuint64_t svb2 = svld1(pred, b.uint64x8_ptr + 0x4);
    svuint64_t svc1 = svbic_u64_z(svmask1, svb1, sva1);
    svuint64_t svc2 = svbic_u64_z(svmask2, svb2, sva2);
    svuint64_t svd1 = svsel_u64(svmask1, svc1, svsrc1);
    svuint64_t svd2 = svsel_u64(svmask2, svc2, svsrc2);
    svst1(pred, res.uint64x8_ptr, svd1);
    svst1(pred, res.uint64x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_andnot_epi32_sve(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svint32_t svb1 = svld1(pred, b.int32x16_ptr);
    svint32_t svb2 = svld1(pred, b.int32x16_ptr + 0x8);
    svint32_t svc1 = svbic_s32_z(svmask1, svb1, sva1);
    svint32_t svc2 = svbic_s32_z(svmask2, svb2, sva2);
    svst1(pred, res.int32x16_ptr, svc1);
    svst1(pred, res.int32x16_ptr + 0x8, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_andnot_epi64_sve(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svint64_t svb1 = svld1(pred, b.int64x8_ptr);
    svint64_t svb2 = svld1(pred, b.int64x8_ptr + 0x4);
    svint64_t svc1 = svbic_s64_z(svmask1, svb1, sva1);
    svint64_t svc2 = svbic_s64_z(svmask2, svb2, sva2);
    svst1(pred, res.int64x8_ptr, svc1);
    svst1(pred, res.int64x8_ptr + 0x4, svc2);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_andnot_ps_sve(__mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svuint32_t sva1 = svld1(pred, a.uint32x16_ptr);
    svuint32_t sva2 = svld1(pred, a.uint32x16_ptr + 0x8);
    svuint32_t svb1 = svld1(pred, b.uint32x16_ptr);
    svuint32_t svb2 = svld1(pred, b.uint32x16_ptr + 0x8);
    svuint32_t svc1 = svbic_u32_z(svmask1, svb1, sva1);
    svuint32_t svc2 = svbic_u32_z(svmask2, svb2, sva2);
    svst1(pred, res.uint32x16_ptr, svc1);
    svst1(pred, res.uint32x16_ptr + 0x8, svc2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_andnot_pd_sve(__mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svuint64_t sva1 = svld1(pred, a.uint64x8_ptr);
    svuint64_t sva2 = svld1(pred, a.uint64x8_ptr + 0x4);
    svuint64_t svb1 = svld1(pred, b.uint64x8_ptr);
    svuint64_t svb2 = svld1(pred, b.uint64x8_ptr + 0x4);
    svuint64_t svc1 = svbic_u64_z(svmask1, svb1, sva1);
    svuint64_t svc2 = svbic_u64_z(svmask2, svb2, sva2);
    svst1(pred, res.uint64x8_ptr, svc1);
    svst1(pred, res.uint64x8_ptr + 0x4, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_avg_epu8_sve(__m512i a, __m512i b)
{
    __m512i res;
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svuint8_t sva1 = svld1(pred, a.uint8x64_ptr);
    svuint8_t sva2 = svld1(pred, a.uint8x64_ptr + 0x20);
    svuint8_t svb1 = svld1(pred, b.uint8x64_ptr);
    svuint8_t svb2 = svld1(pred, b.uint8x64_ptr + 0x20);
    svuint8_t svc1 = svsub_x(pred, svorr_x(pred, sva1, svb1), svlsr_x(pred, sveor_x(pred, sva1, svb1), 1));
    svuint8_t svc2 = svsub_x(pred, svorr_x(pred, sva2, svb2), svlsr_x(pred, sveor_x(pred, sva2, svb2), 1));
    svst1(pred, res.uint8x64_ptr, svc1);
    svst1(pred, res.uint8x64_ptr + 0x20, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_avg_epu16_sve(__m512i a, __m512i b)
{
    __m512i res;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svuint16_t sva1 = svld1(pred, a.uint16x32_ptr);
    svuint16_t sva2 = svld1(pred, a.uint16x32_ptr + 0x10);
    svuint16_t svb1 = svld1(pred, b.uint16x32_ptr);
    svuint16_t svb2 = svld1(pred, b.uint16x32_ptr + 0x10);
    svuint16_t svc1 = svsub_x(pred, svorr_x(pred, sva1, svb1), svlsr_x(pred, sveor_x(pred, sva1, svb1), 1));
    svuint16_t svc2 = svsub_x(pred, svorr_x(pred, sva2, svb2), svlsr_x(pred, sveor_x(pred, sva2, svb2), 1));
    svst1(pred, res.uint16x32_ptr, svc1);
    svst1(pred, res.uint16x32_ptr + 0x10, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_avg_epu8_sve(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask1 = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x64_ptr), MASK_BIT8);
    svbool_t svmask2 = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x64_ptr + 0x20), MASK_BIT8);
    svuint8_t svsrc1 = svld1(pred, src.uint8x64_ptr);
    svuint8_t svsrc2 = svld1(pred, src.uint8x64_ptr + 0x20);
    svuint8_t sva1 = svld1(pred, a.uint8x64_ptr);
    svuint8_t sva2 = svld1(pred, a.uint8x64_ptr + 0x20);
    svuint8_t svb1 = svld1(pred, b.uint8x64_ptr);
    svuint8_t svb2 = svld1(pred, b.uint8x64_ptr + 0x20);
    svuint8_t svc1 = svsub_x(svmask1, svorr_x(svmask1, sva1, svb1), svlsr_x(svmask1, sveor_x(pred, sva1, svb1), 1));
    svuint8_t svc2 = svsub_x(svmask2, svorr_x(svmask2, sva2, svb2), svlsr_x(svmask2, sveor_x(pred, sva2, svb2), 1));
    svuint8_t svd1 = svsel(svmask1, svc1, svsrc1);
    svuint8_t svd2 = svsel(svmask2, svc2, svsrc2);
    svst1(pred, res.uint8x64_ptr, svd1);
    svst1(pred, res.uint8x64_ptr + 0x20, svd2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_avg_epu16_sve(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask1 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr), MASK_BIT16);
    svbool_t svmask2 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr + 0x10), MASK_BIT16);
    svuint16_t svsrc1 = svld1(pred, src.uint16x32_ptr);
    svuint16_t svsrc2 = svld1(pred, src.uint16x32_ptr + 0x10);
    svuint16_t sva1 = svld1(pred, a.uint16x32_ptr);
    svuint16_t sva2 = svld1(pred, a.uint16x32_ptr + 0x10);
    svuint16_t svb1 = svld1(pred, b.uint16x32_ptr);
    svuint16_t svb2 = svld1(pred, b.uint16x32_ptr + 0x10);
    svuint16_t svc1 = svsub_x(svmask1, svorr_x(svmask1, sva1, svb1), svlsr_x(svmask1, sveor_x(pred, sva1, svb1), 1));
    svuint16_t svc2 = svsub_x(svmask2, svorr_x(svmask2, sva2, svb2), svlsr_x(svmask2, sveor_x(pred, sva2, svb2), 1));
    svuint16_t svd1 = svsel(svmask1, svc1, svsrc1);
    svuint16_t svd2 = svsel(svmask2, svc2, svsrc2);
    svst1(pred, res.uint16x32_ptr, svd1);
    svst1(pred, res.uint16x32_ptr + 0x10, svd2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_avg_epu8_sve(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask1 = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x64_ptr), MASK_BIT8);
    svbool_t svmask2 = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x64_ptr + 0x20), MASK_BIT8);
    svuint8_t sva1 = svld1(svmask1, a.uint8x64_ptr);
    svuint8_t sva2 = svld1(svmask2, a.uint8x64_ptr + 0x20);
    svuint8_t svb1 = svld1(svmask1, b.uint8x64_ptr);
    svuint8_t svb2 = svld1(svmask2, b.uint8x64_ptr + 0x20);
    svuint8_t svc1 = svsub_z(svmask1, svorr_x(svmask1, sva1, svb1), svlsr_x(svmask1, sveor_x(pred, sva1, svb1), 1));
    svuint8_t svc2 = svsub_z(svmask2, svorr_x(svmask2, sva2, svb2), svlsr_x(svmask2, sveor_x(pred, sva2, svb2), 1));
    svst1(pred, res.uint8x64_ptr, svc1);
    svst1(pred, res.uint8x64_ptr + 0x20, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_avg_epu16_sve(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask1 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr), MASK_BIT16);
    svbool_t svmask2 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr + 0x10), MASK_BIT16);
    svuint16_t sva1 = svld1(svmask1, a.uint16x32_ptr);
    svuint16_t sva2 = svld1(svmask2, a.uint16x32_ptr + 0x10);
    svuint16_t svb1 = svld1(svmask1, b.uint16x32_ptr);
    svuint16_t svb2 = svld1(svmask2, b.uint16x32_ptr + 0x10);
    svuint16_t svc1 = svsub_z(svmask1, svorr_x(svmask1, sva1, svb1), svlsr_x(svmask1, sveor_x(pred, sva1, svb1), 1));
    svuint16_t svc2 = svsub_z(svmask2, svorr_x(svmask2, sva2, svb2), svlsr_x(svmask2, sveor_x(pred, sva2, svb2), 1));
    svst1(pred, res.uint16x32_ptr, svc1);
    svst1(pred, res.uint16x32_ptr + 0x10, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_blend_epi8_sve(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_8(k);
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svbool_t svmask1 = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x64_ptr), MASK_BIT8);
    svbool_t svmask2 = svcmpeq_n_u8(pred, svld1(pred, mask.uint8x64_ptr + 0x20), MASK_BIT8);
    svint8_t sva1 = svld1(pred, a.int8x64_ptr);
    svint8_t sva2 = svld1(pred, a.int8x64_ptr + 0x20);
    svint8_t svb1 = svld1(pred, b.int8x64_ptr);
    svint8_t svb2 = svld1(pred, b.int8x64_ptr + 0x20);
    svint8_t svc1 = svsel_s8(svmask1, svb1, sva1);
    svint8_t svc2 = svsel_s8(svmask2, svb2, sva2);
    svst1(pred, res.int8x64_ptr, svc1);
    svst1(pred, res.int8x64_ptr + 0x20, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_blend_epi16_sve(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask1 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr), MASK_BIT16);
    svbool_t svmask2 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr + 0x10), MASK_BIT16);
    svint16_t sva1 = svld1(pred, a.int16x32_ptr);
    svint16_t sva2 = svld1(pred, a.int16x32_ptr + 0x10);
    svint16_t svb1 = svld1(pred, b.int16x32_ptr);
    svint16_t svb2 = svld1(pred, b.int16x32_ptr + 0x10);
    svint16_t svc1 = svsel_s16(svmask1, svb1, sva1);
    svint16_t svc2 = svsel_s16(svmask2, svb2, sva2);
    svst1(pred, res.int16x32_ptr, svc1);
    svst1(pred, res.int16x32_ptr + 0x10, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_blend_epi32_sve(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svint32_t svb1 = svld1(pred, b.int32x16_ptr);
    svint32_t svb2 = svld1(pred, b.int32x16_ptr + 0x8);
    svint32_t svc1 = svsel(svmask1, svb1, sva1);
    svint32_t svc2 = svsel(svmask2, svb2, sva2);
    svst1(pred, res.int32x16_ptr, svc1);
    svst1(pred, res.int32x16_ptr + 0x8, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_blend_epi64_sve(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svint64_t svb1 = svld1(pred, b.int64x8_ptr);
    svint64_t svb2 = svld1(pred, b.int64x8_ptr + 0x4);
    svint64_t svc1 = svsel_s64(svmask1, svb1, sva1);
    svint64_t svc2 = svsel_s64(svmask2, svb2, sva2);
    svst1(pred, res.int64x8_ptr, svc1);
    svst1(pred, res.int64x8_ptr + 0x4, svc2);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_blend_ps_sve(__mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svb1 = svld1(pred, b.float32x16_ptr);
    svfloat32_t svb2 = svld1(pred, b.float32x16_ptr + 0x8);
    svfloat32_t svc1 = svsel(svmask1, svb1, sva1);
    svfloat32_t svc2 = svsel(svmask2, svb2, sva2);
    svst1(pred, res.float32x16_ptr, svc1);
    svst1(pred, res.float32x16_ptr + 0x8, svc2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_blend_pd_sve(__mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svb1 = svld1(pred, b.float64x8_ptr);
    svfloat64_t svb2 = svld1(pred, b.float64x8_ptr + 0x4);
    svfloat64_t svc1 = svsel(svmask1, svb1, sva1);
    svfloat64_t svc2 = svsel(svmask2, svb2, sva2);
    svst1(pred, res.float64x8_ptr, svc1);
    svst1(pred, res.float64x8_ptr + 0x4, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_broadcastb_epi8_sve(__m128i a)
{
    __m512i res;
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svint8_t sva = svdup_s8_z(pred, a.int8x16_ptr[0]);
    svst1(pred, res.int8x64_ptr, sva);
    svst1(pred, res.int8x64_ptr + 0x20, sva);
    return res;
}

FUNC_HIDDEN __m512i _mm512_broadcastw_epi16_sve(__m128i a)
{
    __m512i res;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svint16_t sva = svdup_s16(a.int16x8_ptr[0]);
    svst1(pred, res.int16x32_ptr, sva);
    svst1(pred, res.int16x32_ptr + 0x10, sva);
    return res;
}

FUNC_HIDDEN __m512i _mm512_broadcastd_epi32_sve(__m128i a)
{
    __m512i res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva = svdup_s32_z(pred, a.int32x4_ptr[0]);
    svst1(pred, res.int32x16_ptr, sva);
    svst1(pred, res.int32x16_ptr + 0x8, sva);
    return res;
}

FUNC_HIDDEN __m512i _mm512_broadcastmw_epi32_sve(__mmask16 k)
{
    __m512i res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva = svld1uh_s32(svptrue_pat_b32(SV_VL1), &k);
    svint32_t svb = svdup_lane_s32(sva, 0);
    svst1(pred, res.int32x16_ptr, svb);
    svst1(pred, res.int32x16_ptr + 0x8, svb);
    return res;
}

FUNC_HIDDEN __m512i _mm512_broadcastq_epi64_sve(__m128i a)
{
    __m512i res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva = svdup_s64(a.int64x2_ptr[0]);
    svst1(pred, res.int64x8_ptr, sva);
    svst1(pred, res.int64x8_ptr + 0x4, sva);
    return res;
}

FUNC_HIDDEN __m512i _mm512_broadcastmb_epi64_sve(__mmask8 k)
{
    __m512i res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva = svld1ub_s64(svptrue_pat_b64(SV_VL1), &k);
    svint64_t svb = svdup_lane_s64(sva, 0);
    svst1(pred, res.int64x8_ptr, svb);
    svst1(pred, res.int64x8_ptr + 0x4, svb);
    return res;
}

FUNC_HIDDEN __m512 _mm512_broadcast_f32x2_sve(__m128 a)
{
    __m512 res;
    res.vect_m64[0] = a.vect_m64[0];
    res.vect_m64[1] = a.vect_m64[0];
    res.vect_m64[0x2] = a.vect_m64[0];
    res.vect_m64[0x3] = a.vect_m64[0];
    res.vect_m64[0x4] = a.vect_m64[0];
    res.vect_m64[0x5] = a.vect_m64[0];
    res.vect_m64[0x6] = a.vect_m64[0];
    res.vect_m64[0x7] = a.vect_m64[0];
    return res;
}

FUNC_HIDDEN __m512 _mm512_broadcast_f32x4_sve(__m128 a)
{
    __m512 res;
    res.vect_128[0] = a;
    res.vect_128[1] = a;
    res.vect_128[0x2] = a;
    res.vect_128[0x3] = a;
    return res;
}

FUNC_HIDDEN __m512 _mm512_broadcast_f32x8_sve(__m256 a)
{
    __m512 res;
    res.vect_256[0] = a;
    res.vect_256[1] = a;
    return res;
}

FUNC_HIDDEN __m512d _mm512_broadcast_f64x2_sve(__m128d a)
{
    __m512d res;
    res.vect_d128[0] = a;
    res.vect_d128[1] = a;
    res.vect_d128[0x2] = a;
    res.vect_d128[0x3] = a;
    return res;
}

FUNC_HIDDEN __m512d _mm512_broadcast_f64x4_sve(__m256d a)
{
    __m512d res;
    res.vect_d256[0] = a;
    res.vect_d256[1] = a;
    return res;
}

FUNC_HIDDEN __m512 _mm512_broadcastss_ps_sve(__m128 a)
{
    __m512 res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva = svdup_f32(a.float32x4_ptr[0]);
    svst1(pred, res.float32x16_ptr, sva);
    svst1(pred, res.float32x16_ptr + 0x8, sva);
    return res;
}

FUNC_HIDDEN __m512d _mm512_broadcastsd_pd_sve(__m128d a)
{
    __m512d res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva = svdup_f64(a.float64x2_ptr[0]);
    svst1(pred, res.float64x8_ptr, sva);
    svst1(pred, res.float64x8_ptr + 0x4, sva);
    return res;
}

FUNC_HIDDEN __m512i _mm512_broadcast_i32x2_sve(__m128i a)
{
    __m512i res;
    res.vect_m64[0] = a.vect_m64[0];
    res.vect_m64[1] = a.vect_m64[0];
    res.vect_m64[0x2] = a.vect_m64[0];
    res.vect_m64[0x3] = a.vect_m64[0];
    res.vect_m64[0x4] = a.vect_m64[0];
    res.vect_m64[0x5] = a.vect_m64[0];
    res.vect_m64[0x6] = a.vect_m64[0];
    res.vect_m64[0x7] = a.vect_m64[0];
    return res;
}

FUNC_HIDDEN __m512i _mm512_broadcast_i32x8_sve(__m256i a)
{
    __m512i res;
    res.vect_i256[0] = a;
    res.vect_i256[1] = a;
    return res;
}

FUNC_HIDDEN __m512i _mm512_broadcast_i64x2_sve(__m128i a)
{
    __m512i res;
    res.vect_i128[0] = a;
    res.vect_i128[1] = a;
    res.vect_i128[0x2] = a;
    res.vect_i128[0x3] = a;
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_broadcastb_epi8_sve(__m512i src, __mmask64 k, __m128i a)
{
    __m512i res;
    spredt pt1, pt2;
    pt1.mask = (uint32_t)k;
    pt2.mask = (uint32_t)(k >> 0x20);
    res.svect_s8[0] = svdup_n_s8_m(src.svect_s8[0], pt1.pg, a.int8x16_ptr[0]);
    res.svect_s8[1] = svdup_n_s8_m(src.svect_s8[1], pt2.pg, a.int8x16_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_broadcastd_epi32_sve(__m512i src, __mmask16 k, __m128i a)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_s32[0] = svdup_n_s32_m(src.svect_s32[0], pg1, a.int32x4_ptr[0]);
    res.svect_s32[1] = svdup_n_s32_m(src.svect_s32[1], pg2, a.int32x4_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_broadcast_f32x2_sve(__m512 src, __mmask16 k, __m128 a)
{
    __m512 res;
    float32_t f0 = vgetq_lane_f32(a.vect_f32, 0);
    float32_t f1 = vgetq_lane_f32(a.vect_f32, 1);
    res.svect_f32[0] = svdupq_n_f32(f0, f1, f0, f1);
    res.svect_f32[1] = svdupq_n_f32(f0, f1, f0, f1);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svsel_f32(pg1, res.svect_f32[0], src.svect_f32[0]);
    res.svect_f32[1] = svsel_f32(pg2, res.svect_f32[1], src.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_broadcast_f32x4_sve(__m512 src, __mmask16 k, __m128 a)
{
    __m512 res;
    res.svect_f32[0] = svld1rq_f32(svptrue_pat_b32(SV_VL8), a.float32x4_ptr);
    res.svect_f32[1] = svld1rq_f32(svptrue_pat_b32(SV_VL8), a.float32x4_ptr);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svsel_f32(pg1, res.svect_f32[0], src.svect_f32[0]);
    res.svect_f32[1] = svsel_f32(pg2, res.svect_f32[1], src.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_broadcast_f32x8_sve(__m512 src, __mmask16 k, __m256 a)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.vect_f256[0] = a;
    res.vect_f256[1] = a;
    res.svect_f32[0] = svsel_f32(pg1, res.svect_f32[0], src.svect_f32[0]);
    res.svect_f32[1] = svsel_f32(pg2, res.svect_f32[1], src.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_broadcast_f64x2_sve(__m512d src, __mmask8 k, __m128d a)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svld1rq_f64(svptrue_pat_b64(SV_VL4), a.float64x2_ptr);
    res.vect_f256[1] = res.vect_f256[0];
    res.svect_f64[0] = svsel_f64(pg1, res.svect_f64[0], src.svect_f64[0]);
    res.svect_f64[1] = svsel_f64(pg2, res.svect_f64[1], src.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_broadcast_f64x4_sve(__m512d src, __mmask8 k, __m256d a)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.vect_f256[0] = a;
    res.vect_f256[1] = a;
    res.svect_f64[0] = svsel_f64(pg1, res.svect_f64[0], src.svect_f64[0]);
    res.svect_f64[1] = svsel_f64(pg2, res.svect_f64[1], src.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_broadcast_i32x2_sve(__m512i src, __mmask16 k, __m128i a)
{
    __m512i res;
    res.svect_s32[0] = svdupq_n_s32(a.int32x4_ptr[0], a.int32x4_ptr[1], a.int32x4_ptr[0], a.int32x4_ptr[1]);
    res.svect_s32[1] = res.svect_s32[0];
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_s32[0] = svsel_s32(pg1, res.svect_s32[0], src.svect_s32[0]);
    res.svect_s32[1] = svsel_s32(pg2, res.svect_s32[1], src.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_broadcast_i32x4_sve(__m512i src, __mmask16 k, __m128i a)
{
    __m512i res;
    res.svect_s32[0] = svld1rq_s32(svptrue_pat_b32(SV_VL8), a.int32x4_ptr);
    res.svect_s32[1] = res.svect_s32[0];
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_s32[0] = svsel_s32(pg1, res.svect_s32[0], src.svect_s32[0]);
    res.svect_s32[1] = svsel_s32(pg2, res.svect_s32[1], src.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_broadcast_i32x8_sve(__m512i src, __mmask16 k, __m256i a)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.vect_i256[0] = a;
    res.vect_i256[1] = a;
    res.svect_s32[0] = svsel_s32(pg1, res.svect_s32[0], src.svect_s32[0]);
    res.svect_s32[1] = svsel_s32(pg2, res.svect_s32[1], src.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_broadcast_i64x2_sve(__m512i src, __mmask8 k, __m128i a)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_s64[0] = svld1rq_s64(svptrue_pat_b64(SV_VL4), a.int64x2_ptr);
    res.svect_s64[1] = res.svect_s64[0];
    res.svect_s64[0] = svsel_s64(pg1, res.svect_s64[0], src.svect_s64[0]);
    res.svect_s64[1] = svsel_s64(pg2, res.svect_s64[1], src.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_broadcast_i64x4_sve(__m512i src, __mmask8 k, __m256i a)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.vect_i256[0] = a;
    res.vect_i256[1] = a;
    res.svect_s64[0] = svsel_s64(pg1, res.svect_s64[0], src.svect_s64[0]);
    res.svect_s64[1] = svsel_s64(pg2, res.svect_s64[1], src.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_broadcastq_epi64_sve(__m512i src, __mmask8 k, __m128i a)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_s64[0] = svdup_n_s64_m(src.svect_s64[0], pg1, a.int64x2_ptr[0]);
    res.svect_s64[1] = svdup_n_s64_m(src.svect_s64[1], pg2, a.int64x2_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_broadcastsd_pd_sve(__m512d src, __mmask8 k, __m128d a)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svdup_n_f64_m(src.svect_f64[0], pg1, a.float64x2_ptr[0]);
    res.svect_f64[1] = svdup_n_f64_m(src.svect_f64[1], pg2, a.float64x2_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_broadcastss_ps_sve(__m512 src, __mmask16 k, __m128 a)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svdup_n_f32_m(src.svect_f32[0], pg1, a.float32x4_ptr[0]);
    res.svect_f32[1] = svdup_n_f32_m(src.svect_f32[1], pg2, a.float32x4_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_broadcastw_epi16_sve(__m512i src, __mmask32 k, __m128i a)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_s16[0] = svdup_n_s16_m(src.svect_s16[0], pg1, a.int16x8_ptr[0]);
    res.svect_s16[1] = svdup_n_s16_m(src.svect_s16[1], pg2, a.int16x8_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_broadcastb_epi8_sve(__mmask64 k, __m128i a)
{
    __m512i res;
    spredt pt1, pt2;
    pt1.mask = (uint32_t)k;
    pt2.mask = (uint32_t)(k >> 0x20);
    res.svect_s8[0] = svdup_n_s8_z(pt1.pg, a.int8x16_ptr[0]);
    res.svect_s8[1] = svdup_n_s8_z(pt2.pg, a.int8x16_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_broadcastd_epi32_sve(__mmask16 k, __m128i a)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_s32[0] = svdup_n_s32_z(pg1, a.int32x4_ptr[0]);
    res.svect_s32[1] = svdup_n_s32_z(pg2, a.int32x4_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_broadcast_f32x2_sve(__mmask16 k, __m128 a)
{
    __m512 res;
    float32_t f0 = vgetq_lane_f32(a.vect_f32, 0);
    float32_t f1 = vgetq_lane_f32(a.vect_f32, 1);
    res.svect_f32[0] = svdupq_n_f32(f0, f1, f0, f1);
    res.svect_f32[1] = svdupq_n_f32(f0, f1, f0, f1);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)(~k));
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)((~k) >> 0x8));
    res.svect_f32[0] = svdup_n_f32_m(res.svect_f32[0], pg1, 0);
    res.svect_f32[1] = svdup_n_f32_m(res.svect_f32[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_broadcast_f32x4_sve(__mmask16 k, __m128 a)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)(~k));
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)((~k) >> 0x8));
    res.svect_f32[0] = svld1rq_f32(svptrue_pat_b32(SV_VL8), a.float32x4_ptr);
    res.svect_f32[1] = svld1rq_f32(svptrue_pat_b32(SV_VL8), a.float32x4_ptr);
    res.svect_f32[0] = svdup_n_f32_m(res.svect_f32[0], pg1, 0);
    res.svect_f32[1] = svdup_n_f32_m(res.svect_f32[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_broadcast_f32x8_sve(__mmask16 k, __m256 a)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)(~k));
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)((~k) >> 0x8));
    res.vect_f256[0] = a;
    res.vect_f256[1] = a;
    res.svect_f32[0] = svdup_n_f32_m(res.svect_f32[0], pg1, 0);
    res.svect_f32[1] = svdup_n_f32_m(res.svect_f32[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_broadcast_f64x2_sve(__mmask8 k, __m128d a)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(~k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)((~k) >> 0x4));
    res.svect_f64[0] = svld1rq_f64(svptrue_pat_b64(SV_VL4), a.float64x2_ptr);
    res.vect_f256[1] = res.vect_f256[0];
    res.svect_f64[0] = svdup_n_f64_m(res.svect_f64[0], pg1, 0);
    res.svect_f64[1] = svdup_n_f64_m(res.svect_f64[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_broadcast_f64x4_sve(__mmask8 k, __m256d a)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(~k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)((~k) >> 0x4));
    res.vect_f256[0] = a;
    res.vect_f256[1] = a;
    res.svect_f64[0] = svdup_n_f64_m(res.svect_f64[0], pg1, 0);
    res.svect_f64[1] = svdup_n_f64_m(res.svect_f64[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_broadcast_i32x2_sve(__mmask16 k, __m128i a)
{
    __m512i res;
    res.svect_s32[0] = svdupq_n_s32(a.int32x4_ptr[0], a.int32x4_ptr[1], a.int32x4_ptr[0], a.int32x4_ptr[1]);
    res.svect_s32[1] = res.svect_s32[0];
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)~k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)((~k) >> 0x8));
    res.svect_s32[0] = svdup_n_s32_m(res.svect_s32[0], pg1, 0);
    res.svect_s32[1] = svdup_n_s32_m(res.svect_s32[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_broadcast_i32x4_sve(__mmask16 k, __m128i a)
{
    __m512i res;
    res.svect_s32[0] = svld1rq_s32(svptrue_pat_b32(SV_VL8), a.int32x4_ptr);
    res.svect_s32[1] = res.svect_s32[0];
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)~k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)((~k) >> 0x8));
    res.svect_s32[0] = svdup_n_s32_m(res.svect_s32[0], pg1, 0);
    res.svect_s32[1] = svdup_n_s32_m(res.svect_s32[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_broadcast_i32x8_sve(__mmask16 k, __m256i a)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)~k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)((~k) >> 0x8));
    res.vect_i256[0] = a;
    res.vect_i256[1] = a;
    res.svect_s32[0] = svdup_n_s32_m(res.svect_s32[0], pg1, 0);
    res.svect_s32[1] = svdup_n_s32_m(res.svect_s32[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_broadcast_i64x2_sve(__mmask8 k, __m128i a)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(~k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)((~k) >> 0x4));
    res.svect_s64[0] = svld1rq_s64(svptrue_pat_b64(SV_VL4), a.int64x2_ptr);
    res.svect_s64[1] = res.svect_s64[0];
    res.svect_s64[0] = svdup_n_s64_m(res.svect_s64[0], pg1, 0);
    res.svect_s64[1] = svdup_n_s64_m(res.svect_s64[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_broadcast_i64x4_sve(__mmask8 k, __m256i a)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(~k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)((~k) >> 0x4));
    res.vect_i256[0] = a;
    res.vect_i256[1] = a;
    res.svect_s64[0] = svdup_n_s64_m(res.svect_s64[0], pg1, 0);
    res.svect_s64[1] = svdup_n_s64_m(res.svect_s64[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_broadcastq_epi64_sve(__mmask8 k, __m128i a)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_s64[0] = svdup_n_s64_z(pg1, a.int64x2_ptr[0]);
    res.svect_s64[1] = svdup_n_s64_z(pg2, a.int64x2_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_broadcastsd_pd_sve(__mmask8 k, __m128d a)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svdup_n_f64_z(pg1, a.float64x2_ptr[0]);
    res.svect_f64[1] = svdup_n_f64_z(pg2, a.float64x2_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_broadcastss_ps_sve(__mmask16 k, __m128 a)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svdup_n_f32_z(pg1, a.float32x4_ptr[0]);
    res.svect_f32[1] = svdup_n_f32_z(pg2, a.float32x4_ptr[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_broadcastw_epi16_sve(__mmask32 k, __m128i a)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_s16[0] = svdup_n_s16_z(pg1, a.int16x8_ptr[0]);
    res.svect_s16[1] = svdup_n_s16_z(pg2, a.int16x8_ptr[0]);
    return res;
}

FUNC_HIDDEN void _mm512_store_epi32_sve(void *mem_addr, __m512i a)
{
    int shift = 8;
    svst1_s32(svptrue_pat_b32(SV_VL8), (int32_t *)mem_addr, a.svect_s32[0]);
    svst1_s32(svptrue_pat_b32(SV_VL8), (int32_t *)mem_addr + shift, a.svect_s32[1]);
}

FUNC_HIDDEN void _mm512_store_epi64_sve(void *mem_addr, __m512i a)
{
    int shift = 4;
    svst1_s64(svptrue_pat_b64(SV_VL4), (int64_t *)mem_addr, a.svect_s64[0]);
    svst1_s64(svptrue_pat_b64(SV_VL4), (int64_t *)mem_addr + shift, a.svect_s64[1]);
}

FUNC_HIDDEN void _mm512_store_si512_sve(void *mem_addr, __m512i a)
{
    int shift = 8;
    svst1_s32(svptrue_pat_b32(SV_VL8), (int32_t *)mem_addr, a.svect_s32[0]);
    svst1_s32(svptrue_pat_b32(SV_VL8), (int32_t *)mem_addr + shift, a.svect_s32[1]);
}

FUNC_HIDDEN void _mm512_store_pd_sve(void *mem_addr, __m512d a)
{
    int shift = 4;
    svst1_f64(svptrue_pat_b64(SV_VL4), (float64_t *)mem_addr, a.svect_f64[0]);
    svst1_f64(svptrue_pat_b64(SV_VL4), (float64_t *)mem_addr + shift, a.svect_f64[1]);
}

FUNC_HIDDEN void _mm512_store_ps_sve(void *mem_addr, __m512 a)
{
    int shift = 8;
    svst1_f32(svptrue_pat_b32(SV_VL8), (float32_t *)mem_addr, a.svect_f32[0]);
    svst1_f32(svptrue_pat_b32(SV_VL8), (float32_t *)mem_addr + shift, a.svect_f32[1]);
}

FUNC_HIDDEN void _mm512_store_ph_sve(void *mem_addr, __m512h a)
{
    int shift = 16;
    svst1_f16(svptrue_pat_b16(SV_VL16), (float16_t *)mem_addr, a.svect_f16[0]);
    svst1_f16(svptrue_pat_b16(SV_VL16), (float16_t *)mem_addr + shift, a.svect_f16[1]);
}

FUNC_HIDDEN void _mm512_storeu_ph_sve(void *mem_addr, __m512h a)
{
    int shift = 16;
    svst1_f16(svptrue_pat_b16(SV_VL16), (float16_t *)mem_addr, a.svect_f16[0]);
    svst1_f16(svptrue_pat_b16(SV_VL16), (float16_t *)mem_addr + shift, a.svect_f16[1]);
}

FUNC_HIDDEN __m512i _mm512_sll_epi16_sve(__m512i a, __m128i count)
{
    __m512i res;
    res.svect_s16[0] = svlsl_wide_n_s16_m(svptrue_pat_b16(SV_VL16), a.svect_s16[0], count.vect_u64[0]);
    res.svect_s16[1] = svlsl_wide_n_s16_m(svptrue_pat_b16(SV_VL16), a.svect_s16[1], count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sll_epi32_sve(__m512i a, __m128i count)
{
    __m512i res;
    res.svect_s32[0] = svlsl_wide_n_s32_m(svptrue_pat_b32(SV_VL8), a.svect_s32[0], count.vect_u64[0]);
    res.svect_s32[1] = svlsl_wide_n_s32_m(svptrue_pat_b32(SV_VL8), a.svect_s32[1], count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sll_epi64_sve(__m512i a, __m128i count)
{
    __m512i res;
    res.svect_s64[0] = svlsl_n_s64_m(svptrue_pat_b64(SV_VL4), a.svect_s64[0], count.vect_u64[0]);
    res.svect_s64[1] = svlsl_n_s64_m(svptrue_pat_b64(SV_VL4), a.svect_s64[1], count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sll_epi16_sve(__m512i src, __mmask32 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_u16[0] = svlsl_wide_n_u16_z(pg1, a.svect_u16[0], count.vect_s64[0]);
    res.svect_u16[1] = svlsl_wide_n_u16_z(pg2, a.svect_u16[1], count.vect_s64[0]);
    res.svect_u16[0] = svsel_u16(pg1, res.svect_u16[0], src.svect_u16[0]);
    res.svect_u16[1] = svsel_u16(pg2, res.svect_u16[1], src.svect_u16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sll_epi32_sve(__m512i src, __mmask16 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_u32[0] = svlsl_wide_n_u32_z(pg1, a.svect_u32[0], count.vect_s64[0]);
    res.svect_u32[1] = svlsl_wide_n_u32_z(pg2, a.svect_u32[1], count.vect_s64[0]);
    res.svect_u32[0] = svsel_u32(pg1, res.svect_u32[0], src.svect_u32[0]);
    res.svect_u32[1] = svsel_u32(pg2, res.svect_u32[1], src.svect_u32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sll_epi64_sve(__m512i src, __mmask8 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_u64[0] = svlsl_n_u64_z(pg1, a.svect_u64[0], count.vect_s64[0]);
    res.svect_u64[1] = svlsl_n_u64_z(pg2, a.svect_u64[1], count.vect_s64[0]);
    res.svect_u64[0] = svsel_u64(pg1, res.svect_u64[0], src.svect_u64[0]);
    res.svect_u64[1] = svsel_u64(pg2, res.svect_u64[1], src.svect_u64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sll_epi16_sve(__mmask32 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_u16[0] = svlsl_wide_n_u16_z(pg1, a.svect_u16[0], count.vect_u64[0]);
    res.svect_u16[1] = svlsl_wide_n_u16_z(pg2, a.svect_u16[1], count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sll_epi32_sve(__mmask16 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_u32[0] = svlsl_wide_n_u32_z(pg1, a.svect_u32[0], count.vect_u64[0]);
    res.svect_u32[1] = svlsl_wide_n_u32_z(pg2, a.svect_u32[1], count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sll_epi64_sve(__mmask8 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_u64[0] = svlsl_n_u64_z(pg1, a.svect_u64[0], count.vect_u64[0]);
    res.svect_u64[1] = svlsl_n_u64_z(pg2, a.svect_u64[1], count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_slli_epi16_sve(__m512i a, unsigned int imm8)
{
    __m512i res;
    res.svect_s16[0] = svlsl_wide_n_s16_m(svptrue_pat_b16(SV_VL16), a.svect_s16[0], (uint64_t)imm8);
    res.svect_s16[1] = svlsl_wide_n_s16_m(svptrue_pat_b16(SV_VL16), a.svect_s16[1], (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_slli_epi32_sve(__m512i a, unsigned int imm8)
{
    __m512i res;
    res.svect_s32[0] = svlsl_wide_n_s32_m(svptrue_pat_b32(SV_VL8), a.svect_s32[0], (uint64_t)imm8);
    res.svect_s32[1] = svlsl_wide_n_s32_m(svptrue_pat_b32(SV_VL8), a.svect_s32[1], (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_slli_epi64_sve(__m512i a, unsigned int imm8)
{
    __m512i res;
    res.svect_s64[0] = svlsl_n_s64_m(svptrue_pat_b64(SV_VL4), a.svect_s64[0], (uint64_t)imm8);
    res.svect_s64[1] = svlsl_n_s64_m(svptrue_pat_b64(SV_VL4), a.svect_s64[1], (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_slli_epi16_sve(__m512i src, __mmask32 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_u16[0] = svlsl_wide_n_u16_z(pg1, a.svect_u16[0], (uint64_t)imm8);
    res.svect_u16[1] = svlsl_wide_n_u16_z(pg2, a.svect_u16[1], (uint64_t)imm8);
    res.svect_u16[0] = svsel_u16(pg1, res.svect_u16[0], src.svect_u16[0]);
    res.svect_u16[1] = svsel_u16(pg2, res.svect_u16[1], src.svect_u16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_slli_epi32_sve(__m512i src, __mmask16 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_u32[0] = svlsl_wide_n_u32_z(pg1, a.svect_u32[0], (uint64_t)imm8);
    res.svect_u32[1] = svlsl_wide_n_u32_z(pg2, a.svect_u32[1], (uint64_t)imm8);
    res.svect_u32[0] = svsel_u32(pg1, res.svect_u32[0], src.svect_u32[0]);
    res.svect_u32[1] = svsel_u32(pg2, res.svect_u32[1], src.svect_u32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_slli_epi64_sve(__m512i src, __mmask8 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_u64[0] = svlsl_n_u64_z(pg1, a.svect_u64[0], (uint64_t)imm8);
    res.svect_u64[1] = svlsl_n_u64_z(pg2, a.svect_u64[1], (uint64_t)imm8);
    res.svect_u64[0] = svsel_u64(pg1, res.svect_u64[0], src.svect_u64[0]);
    res.svect_u64[1] = svsel_u64(pg2, res.svect_u64[1], src.svect_u64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_slli_epi16_sve(__mmask32 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_u16[0] = svlsl_wide_n_u16_z(pg1, a.svect_u16[0], (uint64_t)imm8);
    res.svect_u16[1] = svlsl_wide_n_u16_z(pg2, a.svect_u16[1], (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_slli_epi32_sve(__mmask16 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_u32[0] = svlsl_wide_n_u32_z(pg1, a.svect_u32[0], (uint64_t)imm8);
    res.svect_u32[1] = svlsl_wide_n_u32_z(pg2, a.svect_u32[1], (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_slli_epi64_sve(__mmask8 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_u64[0] = svlsl_n_u64_z(pg1, a.svect_u64[0], (uint64_t)imm8);
    res.svect_u64[1] = svlsl_n_u64_z(pg2, a.svect_u64[1], (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_bslli_epi128_sve(__m512i a, int imm8)
{
    uint32_t tmp = imm8;
    tmp = (tmp > 0x10) ? 0x10 : tmp;
    __m512i res;
    svbool_t pred = svwhilelt_b8(0, 0x20);
    svint8_t sva1 = svld1(pred, a.int8x64_ptr);
    svint8_t sva2 = svld1(pred, a.int8x64_ptr + 0x20);
    svint8_t svb1 = svtbl(sva1, svindex_u8(-tmp, 1));
    svint8_t svb2 = svtbl(sva2, svindex_u8(-tmp, 1));
    svint8_t svc1 = svsel(svcmpge(pred, svand_x(pred, svindex_u8(0, 1), 0xf), tmp), svb1, svdup_s8(0));
    svint8_t svc2 = svsel(svcmpge(pred, svand_x(pred, svindex_u8(0, 1), 0xf), tmp), svb2, svdup_s8(0));
    svst1(pred, res.int8x64_ptr, svc1);
    svst1(pred, res.int8x64_ptr + 0x20, svc2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sllv_epi16_sve(__m512i a, __m512i count)
{
    __m512i res;
    res.svect_s16[0] = svlsl_s16_m(svptrue_pat_b16(SV_VL16), a.svect_s16[0], count.svect_u16[0]);
    res.svect_s16[1] = svlsl_s16_m(svptrue_pat_b16(SV_VL16), a.svect_s16[1], count.svect_u16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sllv_epi32_sve(__m512i a, __m512i count)
{
    __m512i res;
    res.svect_s32[0] = svlsl_s32_m(svptrue_pat_b32(SV_VL8), a.svect_s32[0], count.svect_u32[0]);
    res.svect_s32[1] = svlsl_s32_m(svptrue_pat_b32(SV_VL8), a.svect_s32[1], count.svect_u32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sllv_epi64_sve(__m512i a, __m512i count)
{
    __m512i res;
    res.svect_s64[0] = svlsl_s64_m(svptrue_pat_b64(SV_VL4), a.svect_s64[0], count.svect_u64[0]);
    res.svect_s64[1] = svlsl_s64_m(svptrue_pat_b64(SV_VL4), a.svect_s64[1], count.svect_u64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sllv_epi16_sve(__m512i src, __mmask32 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_u16[0] = svlsl_u16_z(pg1, a.svect_u16[0], count.svect_u16[0]);
    res.svect_u16[1] = svlsl_u16_z(pg2, a.svect_u16[1], count.svect_u16[1]);
    res.svect_u16[0] = svsel_u16(pg1, res.svect_u16[0], src.svect_u16[0]);
    res.svect_u16[1] = svsel_u16(pg2, res.svect_u16[1], src.svect_u16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sllv_epi32_sve(__m512i src, __mmask16 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_u32[0] = svlsl_u32_z(pg1, a.svect_u32[0], count.svect_u32[0]);
    res.svect_u32[1] = svlsl_u32_z(pg2, a.svect_u32[1], count.svect_u32[1]);
    res.svect_u32[0] = svsel_u32(pg1, res.svect_u32[0], src.svect_u32[0]);
    res.svect_u32[1] = svsel_u32(pg2, res.svect_u32[1], src.svect_u32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sllv_epi64_sve(__m512i src, __mmask8 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_u64[0] = svlsl_u64_z(pg1, a.svect_u64[0], count.svect_u64[0]);
    res.svect_u64[1] = svlsl_u64_z(pg2, a.svect_u64[1], count.svect_u64[1]);
    res.svect_u64[0] = svsel_u64(pg1, res.svect_u64[0], src.svect_u64[0]);
    res.svect_u64[1] = svsel_u64(pg2, res.svect_u64[1], src.svect_u64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sllv_epi16_sve(__mmask32 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_u16[0] = svlsl_u16_z(pg1, a.svect_u16[0], count.svect_u16[0]);
    res.svect_u16[1] = svlsl_u16_z(pg2, a.svect_u16[1], count.svect_u16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sllv_epi32_sve(__mmask16 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_u32[0] = svlsl_u32_z(pg1, a.svect_u32[0], count.svect_u32[0]);
    res.svect_u32[1] = svlsl_u32_z(pg2, a.svect_u32[1], count.svect_u32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sllv_epi64_sve(__mmask8 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_u64[0] = svlsl_u64_z(pg1, a.svect_u64[0], count.svect_u64[0]);
    res.svect_u64[1] = svlsl_u64_z(pg2, a.svect_u64[1], count.svect_u64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srli_epi16_sve(__m512i a, unsigned int imm8)
{
    __m512i res;
    res.svect_u16[0] = svlsr_wide_n_u16_m(svptrue_pat_b16(SV_VL16), a.svect_u16[0], (uint64_t)imm8);
    res.svect_u16[1] = svlsr_wide_n_u16_m(svptrue_pat_b16(SV_VL16), a.svect_u16[1], (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srli_epi32_sve(__m512i a, unsigned int imm8)
{
    __m512i res;
    res.svect_u32[0] = svlsr_wide_n_u32_m(svptrue_pat_b32(SV_VL8), a.svect_u32[0], (uint64_t)imm8);
    res.svect_u32[1] = svlsr_wide_n_u32_m(svptrue_pat_b32(SV_VL8), a.svect_u32[1], (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srli_epi64_sve(__m512i a, unsigned int imm8)
{
    __m512i res;
    res.svect_u64[0] = svlsr_n_u64_m(svptrue_pat_b64(SV_VL4), a.svect_u64[0], (uint64_t)imm8);
    res.svect_u64[1] = svlsr_n_u64_m(svptrue_pat_b64(SV_VL4), a.svect_u64[1], (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srli_epi16_sve(__m512i src, __mmask32 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_u16[0] = svlsr_wide_n_u16_z(pg1, a.svect_u16[0], (uint64_t)imm8);
    res.svect_u16[1] = svlsr_wide_n_u16_z(pg2, a.svect_u16[1], (uint64_t)imm8);
    res.svect_u16[0] = svsel_u16(pg1, res.svect_u16[0], src.svect_u16[0]);
    res.svect_u16[1] = svsel_u16(pg2, res.svect_u16[1], src.svect_u16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srli_epi32_sve(__m512i src, __mmask16 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_u32[0] = svlsr_wide_n_u32_z(pg1, a.svect_u32[0], (uint64_t)imm8);
    res.svect_u32[1] = svlsr_wide_n_u32_z(pg2, a.svect_u32[1], (uint64_t)imm8);
    res.svect_u32[0] = svsel_u32(pg1, res.svect_u32[0], src.svect_u32[0]);
    res.svect_u32[1] = svsel_u32(pg2, res.svect_u32[1], src.svect_u32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srli_epi64_sve(__m512i src, __mmask8 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_u64[0] = svlsr_n_u64_z(pg1, a.svect_u64[0], (uint64_t)imm8);
    res.svect_u64[1] = svlsr_n_u64_z(pg2, a.svect_u64[1], (uint64_t)imm8);
    res.svect_u64[0] = svsel_u64(pg1, res.svect_u64[0], src.svect_u64[0]);
    res.svect_u64[1] = svsel_u64(pg2, res.svect_u64[1], src.svect_u64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srli_epi16_sve(__mmask32 k, __m512i a, int imm8)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_u16[0] = svlsr_wide_n_u16_z(pg1, a.svect_u16[0], (uint64_t)imm8);
    res.svect_u16[1] = svlsr_wide_n_u16_z(pg2, a.svect_u16[1], (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srli_epi32_sve(__mmask16 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_u32[0] = svlsr_wide_n_u32_z(pg1, a.svect_u32[0], (uint64_t)imm8);
    res.svect_u32[1] = svlsr_wide_n_u32_z(pg2, a.svect_u32[1], (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srli_epi64_sve(__mmask8 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_u64[0] = svlsr_n_u64_z(pg1, a.svect_u64[0], (uint64_t)imm8);
    res.svect_u64[1] = svlsr_n_u64_z(pg2, a.svect_u64[1], (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srlv_epi16_sve(__m512i a, __m512i count)
{
    __m512i res;
    res.svect_u16[0] = svlsr_u16_m(svptrue_pat_b16(SV_VL16), a.svect_u16[0], count.svect_u16[0]);
    res.svect_u16[1] = svlsr_u16_m(svptrue_pat_b16(SV_VL16), a.svect_u16[1], count.svect_u16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srlv_epi32_sve(__m512i a, __m512i count)
{
    __m512i res;
    res.svect_u32[0] = svlsr_u32_m(svptrue_pat_b32(SV_VL8), a.svect_u32[0], count.svect_u32[0]);
    res.svect_u32[1] = svlsr_u32_m(svptrue_pat_b32(SV_VL8), a.svect_u32[1], count.svect_u32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srlv_epi64_sve(__m512i a, __m512i count)
{
    __m512i res;
    res.svect_u64[0] = svlsr_u64_m(svptrue_pat_b64(SV_VL4), a.svect_u64[0], count.svect_u64[0]);
    res.svect_u64[1] = svlsr_u64_m(svptrue_pat_b64(SV_VL4), a.svect_u64[1], count.svect_u64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srlv_epi16_sve(__m512i src, __mmask32 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_u16[0] = svlsr_u16_z(pg1, a.svect_u16[0], count.svect_u16[0]);
    res.svect_u16[1] = svlsr_u16_z(pg2, a.svect_u16[1], count.svect_u16[1]);
    res.svect_u16[0] = svsel_u16(pg1, res.svect_u16[0], src.svect_u16[0]);
    res.svect_u16[1] = svsel_u16(pg2, res.svect_u16[1], src.svect_u16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srlv_epi32_sve(__m512i src, __mmask16 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_u32[0] = svlsr_u32_z(pg1, a.svect_u32[0], count.svect_u32[0]);
    res.svect_u32[1] = svlsr_u32_z(pg2, a.svect_u32[1], count.svect_u32[1]);
    res.svect_u32[0] = svsel_u32(pg1, res.svect_u32[0], src.svect_u32[0]);
    res.svect_u32[1] = svsel_u32(pg2, res.svect_u32[1], src.svect_u32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srlv_epi64_sve(__m512i src, __mmask8 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_u64[0] = svlsr_u64_z(pg1, a.svect_u64[0], count.svect_u64[0]);
    res.svect_u64[1] = svlsr_u64_z(pg2, a.svect_u64[1], count.svect_u64[1]);
    res.svect_u64[0] = svsel_u64(pg1, res.svect_u64[0], src.svect_u64[0]);
    res.svect_u64[1] = svsel_u64(pg2, res.svect_u64[1], src.svect_u64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srlv_epi16_sve(__mmask32 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_u16[0] = svlsr_u16_z(pg1, a.svect_u16[0], count.svect_u16[0]);
    res.svect_u16[1] = svlsr_u16_z(pg2, a.svect_u16[1], count.svect_u16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srlv_epi32_sve(__mmask16 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_u32[0] = svlsr_u32_z(pg1, a.svect_u32[0], count.svect_u32[0]);
    res.svect_u32[1] = svlsr_u32_z(pg2, a.svect_u32[1], count.svect_u32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srlv_epi64_sve(__mmask8 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_u64[0] = svlsr_u64_z(pg1, a.svect_u64[0], count.svect_u64[0]);
    res.svect_u64[1] = svlsr_u64_z(pg2, a.svect_u64[1], count.svect_u64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_castps_si512_sve(__m512 a)
{
    __m512i res;
    res.svect_s32[0] = svreinterpret_s32(a.svect_f32[0]);
    res.svect_s32[1] = svreinterpret_s32(a.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_castpd_si512_sve(__m512d a)
{
    __m512i res;
    res.svect_s32[0] = svreinterpret_s32(a.svect_f64[0]);
    res.svect_s32[1] = svreinterpret_s32(a.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_castpd_ph_sve(__m512d a)
{
    __m512h res;
    res.svect_f16[0] = svreinterpret_f16(a.svect_f64[0]);
    res.svect_f16[1] = svreinterpret_f16(a.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_castph128_ph512_sve(__m128h a)
{
    __m512h res = {0};
    res.vect_f128h[0] = a;
    return res;
}

FUNC_HIDDEN __m512h _mm512_castph256_ph512_sve(__m256h a)
{
    __m512h res = {0};
    res.vect_f256h[0] = a;
    return res;
}

FUNC_HIDDEN __m128h _mm512_castph512_ph128_sve(__m512h a)
{
    return a.vect_f128h[0];
}

FUNC_HIDDEN __m256h _mm512_castph512_ph256_sve(__m512h a)
{
    return a.vect_f256h[0];
}

FUNC_HIDDEN __m512d _mm512_castph_pd_sve(__m512h a)
{
    __m512d res;
    res.svect_f64[0] = svreinterpret_f64(a.svect_f16[0]);
    res.svect_f64[1] = svreinterpret_f64(a.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_castph_ps_sve(__m512h a)
{
    __m512 res;
    res.svect_f32[0] = svreinterpret_f32(a.svect_f16[0]);
    res.svect_f32[1] = svreinterpret_f32(a.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_castph_si512_sve(__m512h a)
{
    __m512i res;
    res.svect_s16[0] = svreinterpret_s16(a.svect_f16[0]);
    res.svect_s16[1] = svreinterpret_s16(a.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_castps_ph_sve(__m512 a)
{
    __m512h res;
    res.svect_f16[0] = svreinterpret_f16(a.svect_f32[0]);
    res.svect_f16[1] = svreinterpret_f16(a.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_castsi512_ph_sve(__m512i a)
{
    __m512h res;
    res.svect_f16[0] = svreinterpret_f16(a.svect_s16[0]);
    res.svect_f16[1] = svreinterpret_f16(a.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_castsi512_ps_sve(__m512i a)
{
    __m512 res;
    res.svect_f32[0] = svreinterpret_f32(a.svect_s32[0]);
    res.svect_f32[1] = svreinterpret_f32(a.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_castsi512_pd_sve(__m512i a)
{
    __m512d res;
    res.svect_f64[0] = svreinterpret_f64(a.svect_s64[0]);
    res.svect_f64[1] = svreinterpret_f64(a.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_ceil_pd_sve(__m512d a)
{
    __m512d res;
    res.svect_f64[0] = svrintp_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0]);
    res.svect_f64[1] = svrintp_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_ceil_ps_sve(__m512 a)
{
    __m512 res;
    res.svect_f32[0] = svrintp_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32[0]);
    res.svect_f32[1] = svrintp_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtepu16_epi32_sve(__m256i a)
{
    __m512i res;
    res.svect_u32[0] = svunpklo_u32(a.svect_u16);
    res.svect_u32[1] = svunpkhi_u32(a.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtepu16_epi64_sve(__m128i a)
{
    __m512i res;
    __m256i tmp;
    tmp.vect_i128[0] = a;
    tmp.svect_u32 = svunpklo_u32(tmp.svect_u16);
    res.svect_u64[0] = svunpklo_u64(tmp.svect_u32);
    res.svect_u64[1] = svunpkhi_u64(tmp.svect_u32);
    return res;
}

FUNC_HIDDEN __m512h _mm512_cvtepu16_ph_sve(__m512i a)
{
    __m512h res;
    res.svect_f16[0] = svcvt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_u16[0]);
    res.svect_f16[1] = svcvt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_u16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtepu32_epi64_sve(__m256i a)
{
    __m512i res;
    res.svect_u64[0] = svunpklo_u64(a.svect_u32);
    res.svect_u64[1] = svunpkhi_u64(a.svect_u32);
    return res;
}

FUNC_HIDDEN __m512d _mm512_cvtepu32lo_pd_sve(__m512i v2)
{
    __m512d res;
    __m512i tmp;
    tmp.svect_u64[0] = svunpklo_u64(v2.svect_u32[0]);
    tmp.svect_u64[1] = svunpkhi_u64(v2.svect_u32[0]);
    res.svect_f64[0] = svcvt_f64_x(svptrue_pat_b64(SV_VL4), tmp.svect_u64[0]);
    res.svect_f64[1] = svcvt_f64_x(svptrue_pat_b64(SV_VL4), tmp.svect_u64[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_cvtepu32_pd_sve(__m256i a)
{
    __m512d res;
    __m512i tmp;
    tmp.svect_u64[0] = svunpklo_u64(a.svect_u32);
    tmp.svect_u64[1] = svunpkhi_u64(a.svect_u32);
    res.svect_f64[0] = svcvt_f64_x(svptrue_pat_b64(SV_VL4), tmp.svect_u64[0]);
    res.svect_f64[1] = svcvt_f64_x(svptrue_pat_b64(SV_VL4), tmp.svect_u64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_cvtepu32_ps_sve(__m512i a)
{
    __m512 res;
    res.svect_f32[0] = svcvt_f32_x(svptrue_pat_b32(SV_VL8), a.svect_u32[0]);
    res.svect_f32[1] = svcvt_f32_x(svptrue_pat_b32(SV_VL8), a.svect_u32[1]);
    return res;
}

FUNC_HIDDEN __m256h _mm512_cvtepu32_ph_sve(__m512i a)
{
    __m256h res;
    __m256h tmp1, tmp2;
    tmp1.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL8), a.svect_u32[0]);
    tmp2.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL8), a.svect_u32[1]);
    res.svect_f16 = svuzp1_f16(tmp1.svect_f16, tmp2.svect_f16);
    return res;
}

FUNC_HIDDEN __m512d _mm512_cvtepu64_pd_sve(__m512i a)
{
    __m512d res;
    res.svect_f64[0] = svcvt_f64_x(svptrue_pat_b64(SV_VL4), a.svect_u64[0]);
    res.svect_f64[1] = svcvt_f64_x(svptrue_pat_b64(SV_VL4), a.svect_u64[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm512_cvtepu64_ps_sve(__m512i a)
{
    __m512 tmp;
    __m256 res;
    tmp.svect_f32[0] = svcvt_f32_x(svptrue_pat_b64(SV_VL4), a.svect_u64[0]);
    tmp.svect_f32[1] = svcvt_f32_x(svptrue_pat_b64(SV_VL4), a.svect_u64[1]);
    res.svect_f32 = svuzp1_f32(tmp.svect_f32[0], tmp.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m128h _mm512_cvtepu64_ph_sve(__m512i a)
{
    __m256h res;
    __m512h tmp;
    tmp.svect_f16[0] = svcvt_f16_x(svptrue_pat_b64(SV_VL4), a.svect_u64[0]);
    tmp.svect_f16[1] = svcvt_f16_x(svptrue_pat_b64(SV_VL4), a.svect_u64[1]);
    res.svect_f16 = svuzp1_f16(tmp.svect_f16[0], tmp.svect_f16[1]);
    res.svect_f16 = svuzp1_f16(res.svect_f16, svdup_n_f16(0));
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m512i _mm512_cvtepu8_epi16_sve(__m256i a)
{
    __m512i res;
    res.svect_u16[0] = svunpklo_u16(a.svect_u8);
    res.svect_u16[1] = svunpkhi_u16(a.svect_u8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtepu8_epi32_sve(__m128i a)
{
    __m512i res;
    __m256i tmp;
    tmp.vect_i128[0] = a;
    tmp.svect_u16 = svunpklo_u16(tmp.svect_u8);
    res.svect_u32[0] = svunpklo_u32(tmp.svect_u16);
    res.svect_u32[1] = svunpkhi_u32(tmp.svect_u16);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtepu8_epi64_sve(__m128i a)
{
    __m512i res;
    __m256i tmp;
    tmp.vect_i128[0] = a;
    tmp.svect_u16 = svunpklo_u16(tmp.svect_u8);
    tmp.svect_u32 = svunpklo_u32(tmp.svect_u16);
    res.svect_u64[0] = svunpklo_u64(tmp.svect_u32);
    res.svect_u64[1] = svunpkhi_u64(tmp.svect_u32);
    return res;
}

FUNC_HIDDEN __m512bh _mm512_cvtne2ps_pbh_sve(__m512 a, __m512 b)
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
    spred pgtrue = svptrue_pat_b32(SV_VL8);
    tmp1.svect_bf16[0] = svcvt_bf16_x(pgtrue, b.svect_f32[0]);
    tmp2.svect_bf16[0] = svcvt_bf16_x(pgtrue, b.svect_f32[1]);
    res.svect_bf16[0] = svuzp1_bf16(tmp1.svect_bf16[0], tmp2.svect_bf16[0]);
    tmp1.svect_bf16[1] = svcvt_bf16_x(pgtrue, a.svect_f32[0]);
    tmp2.svect_bf16[1] = svcvt_bf16_x(pgtrue, a.svect_f32[1]);
    res.svect_bf16[1] = svuzp1_bf16(tmp1.svect_bf16[1], tmp2.svect_bf16[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256bh _mm512_cvtneps_pbh_sve(__m512 a)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    uint32_t recVal = 0;
    __m256bh res, tmp2;
    fpcr.val = get_fpcr_status();
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    reset_fpcr_rm(fpcr.val);
    __m256bh tmp1;
    tmp1.svect_bf16 = svcvt_bf16_x(svptrue_pat_b32(SV_VL8), a.svect_f32[0]);
    tmp2.svect_bf16 = svcvt_bf16_x(svptrue_pat_b32(SV_VL8), a.svect_f32[1]);
    res.svect_bf16 = svuzp1_bf16(tmp1.svect_bf16, tmp2.svect_bf16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvtpd_epi32_sve(__m512d a)
{
    __m512i tmp;
    __m256i res;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    a.svect_f64[0] = svrinti_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0]);
    a.svect_f64[1] = svrinti_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[1]);
    spred pg1 = _mm256_check_pd_to_s32(a.vect_f256[0]);
    spred pg2 = _mm256_check_pd_to_s32(a.vect_f256[1]);
    tmp.svect_s32[0] = svcvt_s32_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0]);
    tmp.svect_s32[1] = svcvt_s32_x(svptrue_pat_b64(SV_VL4), a.svect_f64[1]);
    tmp.svect_u32[0] = svdup_n_u32_m(tmp.svect_u32[0], pg1, op1);
    tmp.svect_u32[1] = svdup_n_u32_m(tmp.svect_u32[1], pg2, op1);
    res.svect_u32 = svuzp1_u32(tmp.svect_u32[0], tmp.svect_u32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtpd_epi64_sve(__m512d a)
{
    __m512i res;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    a.svect_f64[0] = svrinti_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0]);
    a.svect_f64[1] = svrinti_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[1]);
    spred pg1 = _mm256_check_pd_to_s64(a.vect_f256[0]);
    spred pg2 = _mm256_check_pd_to_s64(a.vect_f256[1]);
    res.svect_s64[0] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0]);
    res.svect_s64[1] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[1]);
    res.svect_u64[0] = svdup_n_u64_m(res.svect_u64[0], pg1, op1);
    res.svect_u64[1] = svdup_n_u64_m(res.svect_u64[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvtpd_epu32_sve(__m512d a)
{
    __m256i res, tmp1, tmp2;
    uint32_t op1 = UINT32_MAX;
    a.svect_f64[0] = svrinti_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0]);
    a.svect_f64[1] = svrinti_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[1]);
    spred pg1 = _mm256_check_pd_to_u32(a.vect_f256[0]);
    spred pg2 = _mm256_check_pd_to_u32(a.vect_f256[1]);
    tmp1.svect_u32 = svcvt_u32_z(svptrue_pat_b32(SV_VL8), a.svect_f64[0]);
    tmp2.svect_u32 = svcvt_u32_z(svptrue_pat_b32(SV_VL8), a.svect_f64[1]);
    tmp1.svect_u32 = svdup_n_u32_m(tmp1.svect_u32, pg1, op1);
    tmp2.svect_u32 = svdup_n_u32_m(tmp2.svect_u32, pg2, op1);
    res.svect_u32 = svuzp1_u32(tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtpd_epu64_sve(__m512d a)
{
    __m512i res;
    res.vect_i256[0] = _mm256_cvtpd_epu64(a.vect_f256[0]);
    res.vect_i256[1] = _mm256_cvtpd_epu64(a.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m256 _mm512_cvtpd_ps_sve(__m512d a)
{
    __m256 res, tmp1, tmp2;
    tmp1.svect_f32 = svcvt_f32_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0]);
    tmp2.svect_f32 = svcvt_f32_x(svptrue_pat_b64(SV_VL4), a.svect_f64[1]);
    res.svect_f32 = svuzp1_f32(tmp1.svect_f32, tmp2.svect_f32);
    return res;
}

FUNC_HIDDEN __m128h _mm512_cvtpd_ph_sve(__m512d a)
{
    __m256h res, tmp1, tmp2;
    tmp1.svect_f16 = svcvt_f16_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0]);
    tmp2.svect_f16 = svcvt_f16_x(svptrue_pat_b64(SV_VL4), a.svect_f64[1]);
    res.svect_f16 = svuzp1_f16(tmp1.svect_f16, tmp2.svect_f16);
    res.svect_f16 = svuzp1_f16(res.svect_f16, svdup_n_f16(0));
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m512 _mm512_cvtpd_pslo_sve(__m512d v2)
{
    __m512 res;
    res.svect_f32[0] = svcvt_f32_x(svptrue_pat_b64(SV_VL4), v2.svect_f64[0]);
    res.svect_f32[1] = svcvt_f32_x(svptrue_pat_b64(SV_VL4), v2.svect_f64[1]);
    res.svect_f32[0] = svuzp1_f32(res.svect_f32[0], res.svect_f32[1]);
    res.svect_f32[1] = svdup_n_f32(0);
    return res;
}

FUNC_HIDDEN __m512 _mm512_cvtph_ps_sve(__m256i a)
{
    __m512 res;
    __m256i tmp1, tmp2;
    tmp1.svect_s16 = svzip1_s16(a.svect_s16, a.svect_s16);
    tmp2.svect_s16 = svzip2_s16(a.svect_s16, a.svect_s16);
    res.svect_f32[0] = svcvt_f32_x(svptrue_pat_b16(SV_VL16), svreinterpret_f16(tmp1.svect_s16));
    res.svect_f32[1] = svcvt_f32_x(svptrue_pat_b16(SV_VL16), svreinterpret_f16(tmp2.svect_s16));
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtps_epi32_sve(__m512 a)
{
    __m512i res;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    spred pgtrue = svptrue_pat_b32(SV_VL8);
    a.svect_f32[0] = svrinti_f32_x(pgtrue, a.svect_f32[0]);
    a.svect_f32[1] = svrinti_f32_x(pgtrue, a.svect_f32[1]);
    spred pg1 = _mm256_check_ps_to_s32(a.vect_f256[0]);
    spred pg2 = _mm256_check_ps_to_s32(a.vect_f256[1]);
    res.svect_s32[0] = svcvt_s32_x(pgtrue, a.svect_f32[0]);
    res.svect_s32[1] = svcvt_s32_x(pgtrue, a.svect_f32[1]);
    res.svect_u32[0] = svdup_n_u32_m(res.svect_u32[0], pg1, op1);
    res.svect_u32[1] = svdup_n_u32_m(res.svect_u32[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtps_epi64_sve(__m256 a)
{
    __m512i res;
    __m256 tmp1, tmp2;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    a.svect_f32 = svrinti_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    tmp1.svect_f32 = svzip1_f32(a.svect_f32, a.svect_f32);
    tmp2.svect_f32 = svzip2_f32(a.svect_f32, a.svect_f32);
    spred pg1 = _mm256_check_ps_to_s64(tmp1);
    spred pg2 = _mm256_check_ps_to_s64(tmp2);
    res.svect_s64[0] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp1.svect_f32);
    res.svect_s64[1] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp2.svect_f32);
    res.svect_u64[0] = svdup_n_u64_m(res.svect_u64[0], pg1, op1);
    res.svect_u64[1] = svdup_n_u64_m(res.svect_u64[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtps_epu32_sve(__m512 a)
{
    __m512i res;
    res.vect_i256[0] = _mm256_cvtps_epu32(a.vect_f256[0]);
    res.vect_i256[1] = _mm256_cvtps_epu32(a.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtps_epu64_sve(__m256 a)
{
    __m512i res;
    __m256 tmp1, tmp2;
    uint64_t op1 = UINT64_MAX;
    spred pgtrue = svptrue_pat_b32(SV_VL8);
    a.svect_f32 = svrinti_f32_x(pgtrue, a.svect_f32);
    tmp1.svect_f32 = svzip1_f32(a.svect_f32, a.svect_f32);
    tmp2.svect_f32 = svzip2_f32(a.svect_f32, a.svect_f32);
    spred pg1 = _mm256_check_ps_to_u64(tmp1);
    spred pg2 = _mm256_check_ps_to_u64(tmp2);
    res.svect_u64[0] = svcvt_u64_x(pgtrue, tmp1.svect_f32);
    res.svect_u64[1] = svcvt_u64_x(pgtrue, tmp2.svect_f32);
    res.svect_u64[0] = svdup_n_u64_m(res.svect_u64[0], pg1, op1);
    res.svect_u64[1] = svdup_n_u64_m(res.svect_u64[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512d _mm512_cvtpslo_pd_sve(__m512 v2)
{
    __m512d res;
    __m512 a;
    a.svect_f32[0] = svzip1_f32(v2.svect_f32[0], v2.svect_f32[0]);
    a.svect_f32[1] = svzip2_f32(v2.svect_f32[0], v2.svect_f32[0]);
    res.svect_f64[0] = svcvt_f64_x(svptrue_pat_b32(SV_VL8), a.svect_f32[0]);
    res.svect_f64[1] = svcvt_f64_x(svptrue_pat_b32(SV_VL8), a.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_cvtps_pd_sve(__m256 a)
{
    __m512d res;
    __m256 tmp1, tmp2;
    tmp1.svect_f32 = svzip1_f32(a.svect_f32, a.svect_f32);
    tmp2.svect_f32 = svzip2_f32(a.svect_f32, a.svect_f32);
    res.svect_f64[0] = svcvt_f64_x(svptrue_pat_b32(SV_VL8), tmp1.svect_f32);
    res.svect_f64[1] = svcvt_f64_x(svptrue_pat_b32(SV_VL8), tmp2.svect_f32);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvtps_ph_sve(__m512 a, int rounding)
{
    __m512h tmp;
    __m256i res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    tmp.svect_f16[0] = svcvt_f16_x(svptrue_pat_b32(SV_VL8), a.svect_f32[0]);
    tmp.svect_f16[1] = svcvt_f16_x(svptrue_pat_b32(SV_VL8), a.svect_f32[1]);
    res.svect_s16 = svreinterpret_s16(svuzp1_f16(tmp.svect_f16[0], tmp.svect_f16[1]));
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_cvtpbh_ps_sve(__m256bh a)
{
    __m512 res;
    __m256i tmp;
    tmp.svect_u16 = svreinterpret_u16(a.svect_bf16);
    res.svect_f32[0] = svreinterpret_f32(svzip1_u16(svdup_n_u16(0), tmp.svect_u16));
    res.svect_f32[1] = svreinterpret_f32(svzip2_u16(svdup_n_u16(0), tmp.svect_u16));
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtph_epi16_sve(__m512h a)
{
    __m512i res;
    uint16_t op = 0x8000;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    a.svect_f16[0] = svrinti_f16_x(pgtrue, a.svect_f16[0]);
    a.svect_f16[1] = svrinti_f16_x(pgtrue, a.svect_f16[1]);
    spred pg1 = _sve_check_ph_to_s16(pgtrue, a.svect_f16[0]);
    spred pg2 = _sve_check_ph_to_s16(pgtrue, a.svect_f16[1]);
    res.svect_s16[0] = svcvt_s16_x(pgtrue, a.svect_f16[0]);
    res.svect_s16[1] = svcvt_s16_x(pgtrue, a.svect_f16[1]);
    res.svect_u16[0] = svdup_n_u16_m(res.svect_u16[0], pg1, op);
    res.svect_u16[1] = svdup_n_u16_m(res.svect_u16[1], pg2, op);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtph_epi32_sve(__m256h a)
{
    __m512i res;
    __m256h tmp1, tmp2;
    uint32_t op = IEEE_BINARY32_SIGN_BIT;
    tmp1.vect_f128h[0] = a.vect_f128h[0];
    tmp2.vect_f128h[0] = a.vect_f128h[1];
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    tmp1.svect_f16 = svzip1_f16(tmp1.svect_f16, tmp1.svect_f16);
    tmp2.svect_f16 = svzip1_f16(tmp2.svect_f16, tmp2.svect_f16);
    tmp1.svect_f16 = svrinti_f16_x(pgtrue, tmp1.svect_f16);
    tmp2.svect_f16 = svrinti_f16_x(pgtrue, tmp2.svect_f16);
    spred pg1 = _sve_check_ph_to_s32(pgtrue, tmp1.svect_f16);
    spred pg2 = _sve_check_ph_to_s32(pgtrue, tmp2.svect_f16);
    res.svect_s32[0] = svcvt_s32_x(svptrue_pat_b32(SV_VL8), tmp1.svect_f16);
    res.svect_s32[1] = svcvt_s32_x(svptrue_pat_b32(SV_VL8), tmp2.svect_f16);
    res.svect_u32[0] = svdup_n_u32_m(res.svect_u32[0], pg1, op);
    res.svect_u32[1] = svdup_n_u32_m(res.svect_u32[1], pg2, op);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtph_epi64_sve(__m128h a)
{
    __m512i res;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    __m256h tmp, tmp1, tmp2;
    tmp.vect_f128h[0] = a;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(pgtrue, tmp.svect_f16);
    tmp1.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp2.svect_f16 = svzip2_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg1 = _sve_check_ph_to_s64(pgtrue, tmp1.svect_f16);
    spred pg2 = _sve_check_ph_to_s64(pgtrue, tmp2.svect_f16);
    res.svect_s64[0] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp1.svect_f16);
    res.svect_s64[1] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp2.svect_f16);
    res.svect_u64[0] = svdup_n_u64_m(res.svect_u64[0], pg1, op1);
    res.svect_u64[1] = svdup_n_u64_m(res.svect_u64[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtph_epu16_sve(__m512h a)
{
    __m512i res;
    uint16_t op = 0xffff;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    a.svect_f16[0] = svrinti_f16_x(pgtrue, a.svect_f16[0]);
    a.svect_f16[1] = svrinti_f16_x(pgtrue, a.svect_f16[1]);
    spred pg1 = _sve_check_ph_to_u16(pgtrue, a.svect_f16[0]);
    spred pg2 = _sve_check_ph_to_u16(pgtrue, a.svect_f16[1]);
    res.svect_u16[0] = svcvt_u16_x(pgtrue, a.svect_f16[0]);
    res.svect_u16[1] = svcvt_u16_x(pgtrue, a.svect_f16[1]);
    res.svect_u16[0] = svdup_n_u16_m(res.svect_u16[0], pg1, op);
    res.svect_u16[1] = svdup_n_u16_m(res.svect_u16[1], pg2, op);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtph_epu32_sve(__m256h a)
{
    __m512i res;
    uint32_t op1 = UINT32_MAX;
    __m256h tmp1, tmp2;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    a.svect_f16 = svrinti_f16_x(pgtrue, a.svect_f16);
    tmp1.svect_f16 = svzip1_f16(a.svect_f16, a.svect_f16);
    tmp2.svect_f16 = svzip2_f16(a.svect_f16, a.svect_f16);
    spred pg1 = _sve_check_ph_to_u32(pgtrue, tmp1.svect_f16);
    spred pg2 = _sve_check_ph_to_u32(pgtrue, tmp2.svect_f16);
    res.svect_u32[0] = svcvt_u32_x(svptrue_pat_b32(SV_VL8), tmp1.svect_f16);
    res.svect_u32[1] = svcvt_u32_x(svptrue_pat_b32(SV_VL8), tmp2.svect_f16);
    res.svect_u32[0] = svdup_n_u32_m(res.svect_u32[0], pg1, op1);
    res.svect_u32[1] = svdup_n_u32_m(res.svect_u32[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtph_epu64_sve(__m128h a)
{
    __m512i res;
    uint64_t op1 = UINT64_MAX;
    __m256h tmp, tmp1, tmp2;
    tmp.vect_f128h[0] = a;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrinti_f16_x(pgtrue, tmp.svect_f16);
    tmp1.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp2.svect_f16 = svzip2_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg1 = _sve_check_ph_to_u64(pgtrue, tmp1.svect_f16);
    spred pg2 = _sve_check_ph_to_u64(pgtrue, tmp2.svect_f16);
    res.svect_u64[0] = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp1.svect_f16);
    res.svect_u64[1] = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp2.svect_f16);
    res.svect_u64[0] = svdup_n_u64_m(res.svect_u64[0], pg1, op1);
    res.svect_u64[1] = svdup_n_u64_m(res.svect_u64[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512d _mm512_cvtph_pd_sve(__m128h a)
{
    __m512d res;
    __m256h tmp, tmp1, tmp2;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp1.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp2.svect_f16 = svzip2_f16(tmp.svect_f16, tmp.svect_f16);
    res.svect_f64[0] = svcvt_f64_x(svptrue_pat_b64(SV_VL4), tmp1.svect_f16);
    res.svect_f64[1] = svcvt_f64_x(svptrue_pat_b64(SV_VL4), tmp2.svect_f16);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvtsepi16_epi8_sve(__m512i a)
{
    __m256i res;
    res.vect_i128[0] = _mm256_cvtsepi16_epi8(a.vect_i256[0]);
    res.vect_i128[1] = _mm256_cvtsepi16_epi8(a.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvtsepi32_epi16_sve(__m512i a)
{
    __m256i res;
    res.vect_i128[0] = _mm256_cvtsepi32_epi16(a.vect_i256[0]);
    res.vect_i128[1] = _mm256_cvtsepi32_epi16(a.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m128i _mm512_cvtsepi32_epi8_sve(__m512i a)
{
    __m256i res, tmp;
    spred pg1 = svcmpgt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32[0], INT8_MAX);
    spred pg2 = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32[0], INT8_MIN);
    a.svect_s32[0] = svdup_n_s32_m(a.svect_s32[0], pg1, INT8_MAX);
    a.svect_s32[0] = svdup_n_s32_m(a.svect_s32[0], pg2, INT8_MIN);
    pg1 = svcmpgt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32[1], INT8_MAX);
    pg2 = svcmplt_n_s32(svptrue_pat_b32(SV_VL8), a.svect_s32[1], INT8_MIN);
    a.svect_s32[1] = svdup_n_s32_m(a.svect_s32[1], pg1, INT8_MAX);
    a.svect_s32[1] = svdup_n_s32_m(a.svect_s32[1], pg2, INT8_MIN);
    tmp.svect_s8 = svuzp1_s8(a.svect_s8[0], a.svect_s8[1]);
    res.svect_s8 = svuzp1_s8(tmp.svect_s8, svdup_n_s8(0));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm512_cvtsepi64_epi16_sve(__m512i a)
{
    __m256i res, tmp;
    spred pg1 = svcmpgt_n_s64(svptrue_pat_b32(SV_VL8), a.svect_s64[0], INT16_MAX);
    spred pg2 = svcmplt_n_s64(svptrue_pat_b32(SV_VL8), a.svect_s64[0], INT16_MIN);
    a.svect_s64[0] = svdup_n_s64_m(a.svect_s64[0], pg1, INT16_MAX);
    a.svect_s64[0] = svdup_n_s64_m(a.svect_s64[0], pg2, INT16_MIN);
    pg1 = svcmpgt_n_s64(svptrue_pat_b32(SV_VL8), a.svect_s64[1], INT16_MAX);
    pg2 = svcmplt_n_s64(svptrue_pat_b32(SV_VL8), a.svect_s64[1], INT16_MIN);
    a.svect_s64[1] = svdup_n_s64_m(a.svect_s64[1], pg1, INT16_MAX);
    a.svect_s64[1] = svdup_n_s64_m(a.svect_s64[1], pg2, INT16_MIN);
    tmp.svect_s16 = svuzp1_s16(a.svect_s16[0], a.svect_s16[1]);
    res.svect_s16 = svuzp1_s16(tmp.svect_s16, svdup_n_s16(0));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm512_cvtsepi64_epi32_sve(__m512i a)
{
    __m256i res;
    spred pg1 = svcmpgt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64[0], INT32_MAX);
    spred pg2 = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64[0], INT32_MIN);
    a.svect_s64[0] = svdup_n_s64_m(a.svect_s64[0], pg1, INT32_MAX);
    a.svect_s64[0] = svdup_n_s64_m(a.svect_s64[0], pg2, INT32_MIN);
    pg1 = svcmpgt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64[1], INT32_MAX);
    pg2 = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64[1], INT32_MIN);
    a.svect_s64[1] = svdup_n_s64_m(a.svect_s64[1], pg1, INT32_MAX);
    a.svect_s64[1] = svdup_n_s64_m(a.svect_s64[1], pg2, INT32_MIN);
    res.svect_s32 = svuzp1_s32(a.svect_s32[0], a.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m128i _mm512_cvtsepi64_epi8_sve(__m512i a)
{
    __m256i res;
    spred pg1 = svcmpgt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64[0], INT8_MAX);
    spred pg2 = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64[0], INT8_MIN);
    a.svect_s64[0] = svdup_n_s64_m(a.svect_s64[0], pg1, INT8_MAX);
    a.svect_s64[0] = svdup_n_s64_m(a.svect_s64[0], pg2, INT8_MIN);
    pg1 = svcmpgt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64[1], INT8_MAX);
    pg2 = svcmplt_n_s64(svptrue_pat_b64(SV_VL4), a.svect_s64[1], INT8_MIN);
    a.svect_s64[1] = svdup_n_s64_m(a.svect_s64[1], pg1, INT8_MAX);
    a.svect_s64[1] = svdup_n_s64_m(a.svect_s64[1], pg2, INT8_MIN);
    res.svect_s32 = svuzp1_s32(a.svect_s32[0], a.svect_s32[1]);
    res.svect_s16 = svuzp1_s16(res.svect_s16, svdup_n_s16(0));
    res.svect_s8 = svuzp1_s8(res.svect_s8, svdup_n_s8(0));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m512h _mm512_cvt_roundepi16_ph_sve(__m512i a, int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16[0] = svcvt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_s16[0]);
    res.svect_f16[1] = svcvt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_s16[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256h _mm512_cvt_roundepi32_ph_sve(__m512i a, int rounding)
{
    __m256h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m256h tmp1, tmp2;
    tmp1.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL8), a.svect_s32[0]);
    tmp2.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL8), a.svect_s32[1]);
    res.svect_f16 = svuzp1_f16(tmp1.svect_f16, tmp2.svect_f16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m128h _mm512_cvt_roundepi64_ph_sve(__m512i a, int rounding)
{
    __m256h tmp1, tmp2, res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    tmp1.svect_f16 = svcvt_f16_x(svptrue_pat_b64(SV_VL4), a.svect_s64[0]);
    tmp2.svect_f16 = svcvt_f16_x(svptrue_pat_b64(SV_VL4), a.svect_s64[1]);
    res.svect_f16 = svuzp1_f16(tmp1.svect_f16, tmp2.svect_f16);
    res.svect_f16 = svuzp1_f16(res.svect_f16, res.svect_f16);
    reset_fpcr_rm(recVal);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m512h _mm512_cvt_roundepu16_ph_sve(__m512i a, int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16[0] = svcvt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_u16[0]);
    res.svect_f16[1] = svcvt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_u16[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m256h _mm512_cvt_roundepu32_ph_sve(__m512i a, int rounding)
{
    __m256h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m256h tmp1, tmp2;
    tmp1.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL8), a.svect_u32[0]);
    tmp2.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL8), a.svect_u32[1]);
    res.svect_f16 = svuzp1_f16(tmp1.svect_f16, tmp2.svect_f16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m128h _mm512_cvt_roundepu64_ph_sve(__m512i a, int rounding)
{
    __m256h tmp1, tmp2, res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    tmp1.svect_f16 = svcvt_f16_x(svptrue_pat_b64(SV_VL4), a.svect_u64[0]);
    tmp2.svect_f16 = svcvt_f16_x(svptrue_pat_b64(SV_VL4), a.svect_u64[1]);
    res.svect_f16 = svuzp1_f16(tmp1.svect_f16, tmp2.svect_f16);
    res.svect_f16 = svuzp1_f16(res.svect_f16, res.svect_f16);
    reset_fpcr_rm(recVal);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m128h _mm512_cvt_roundpd_ph_sve(__m512d a, int rounding)
{
    __m256h tmp1, tmp2, res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    tmp1.svect_f16 = svcvt_f16_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0]);
    tmp2.svect_f16 = svcvt_f16_x(svptrue_pat_b64(SV_VL4), a.svect_f64[1]);
    res.svect_f16 = svuzp1_f16(tmp1.svect_f16, tmp2.svect_f16);
    res.svect_f16 = svuzp1_f16(res.svect_f16, res.svect_f16);
    reset_fpcr_rm(recVal);
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m512i _mm512_cvt_roundph_epi16_sve(__m512h a, int rounding)
{
    __m512i res;
    uint16_t op1 = 0x8000;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    a.svect_f16[0] = _sve_round_ph(pgtrue, a.svect_f16[0], rounding);
    a.svect_f16[1] = _sve_round_ph(pgtrue, a.svect_f16[1], rounding);
    spred pg1 = _sve_check_ph_to_s16(pgtrue, a.svect_f16[0]);
    spred pg2 = _sve_check_ph_to_s16(pgtrue, a.svect_f16[1]);
    res.svect_s16[0] = svcvt_s16_x(pgtrue, a.svect_f16[0]);
    res.svect_s16[1] = svcvt_s16_x(pgtrue, a.svect_f16[1]);
    res.svect_u16[0] = svdup_n_u16_m(res.svect_u16[0], pg1, op1);
    res.svect_u16[1] = svdup_n_u16_m(res.svect_u16[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvt_roundph_epi32_sve(__m256h a, int rounding)
{
    __m512i res;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    __m256h tmp1, tmp2;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    a.svect_f16 = _sve_round_ph(pgtrue, a.svect_f16, rounding);
    tmp1.svect_f16 = svzip1_f16(a.svect_f16, a.svect_f16);
    tmp2.svect_f16 = svzip2_f16(a.svect_f16, a.svect_f16);
    spred pg1 = _sve_check_ph_to_s32(pgtrue, tmp1.svect_f16);
    spred pg2 = _sve_check_ph_to_s32(pgtrue, tmp2.svect_f16);
    res.svect_s32[0] = svcvt_s32_x(svptrue_pat_b32(SV_VL8), tmp1.svect_f16);
    res.svect_s32[1] = svcvt_s32_x(svptrue_pat_b32(SV_VL8), tmp2.svect_f16);
    res.svect_u32[0] = svdup_n_u32_m(res.svect_u32[0], pg1, op1);
    res.svect_u32[1] = svdup_n_u32_m(res.svect_u32[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvt_roundph_epi64_sve(__m128h a, int rounding)
{
    __m512i res;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    __m256h tmp, tmp1, tmp2;
    tmp.vect_f128h[0] = a;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    tmp.svect_f16 = _sve_round_ph(pgtrue, tmp.svect_f16, rounding);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp1.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp2.svect_f16 = svzip2_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg1 = _sve_check_ph_to_s64(pgtrue, tmp1.svect_f16);
    spred pg2 = _sve_check_ph_to_s64(pgtrue, tmp2.svect_f16);
    res.svect_s64[0] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp1.svect_f16);
    res.svect_s64[1] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp2.svect_f16);
    res.svect_u64[0] = svdup_n_u64_m(res.svect_u64[0], pg1, op1);
    res.svect_u64[1] = svdup_n_u64_m(res.svect_u64[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvt_roundph_epu16_sve(__m512h a, int sae)
{
    __m512i res;
    UNUSED(sae);
    uint16_t op1 = 0xffff;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    a.svect_f16[0] = svrinti_f16_x(pgtrue, a.svect_f16[0]);
    a.svect_f16[1] = svrinti_f16_x(pgtrue, a.svect_f16[1]);
    spred pg1 = _sve_check_ph_to_u16(pgtrue, a.svect_f16[0]);
    spred pg2 = _sve_check_ph_to_u16(pgtrue, a.svect_f16[1]);
    res.svect_u16[0] = svcvt_u16_x(pgtrue, a.svect_f16[0]);
    res.svect_u16[1] = svcvt_u16_x(pgtrue, a.svect_f16[1]);
    res.svect_u16[0] = svdup_n_u16_m(res.svect_u16[0], pg1, op1);
    res.svect_u16[1] = svdup_n_u16_m(res.svect_u16[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvt_roundph_epu32_sve(__m256h a, int rounding)
{
    __m512i res;
    uint32_t op1 = UINT32_MAX;
    __m256h tmp1, tmp2;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    a.svect_f16 = _sve_round_ph(pgtrue, a.svect_f16, rounding);
    tmp1.svect_f16 = svzip1_f16(a.svect_f16, a.svect_f16);
    tmp2.svect_f16 = svzip2_f16(a.svect_f16, a.svect_f16);
    spred pg1 = _sve_check_ph_to_u32(pgtrue, tmp1.svect_f16);
    spred pg2 = _sve_check_ph_to_u32(pgtrue, tmp2.svect_f16);
    res.svect_u32[0] = svcvt_u32_x(svptrue_pat_b32(SV_VL8), tmp1.svect_f16);
    res.svect_u32[1] = svcvt_u32_x(svptrue_pat_b32(SV_VL8), tmp2.svect_f16);
    res.svect_u32[0] = svdup_n_u32_m(res.svect_u32[0], pg1, op1);
    res.svect_u32[1] = svdup_n_u32_m(res.svect_u32[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvt_roundph_epu64_sve(__m128h a, int rounding)
{
    __m512i res;
    uint64_t op1 = UINT64_MAX;
    __m256h tmp, tmp1, tmp2;
    tmp.vect_f128h[0] = a;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = _sve_round_ph(pgtrue, tmp.svect_f16, rounding);
    tmp1.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp2.svect_f16 = svzip2_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg1 = _sve_check_ph_to_u64(pgtrue, tmp1.svect_f16);
    spred pg2 = _sve_check_ph_to_u64(pgtrue, tmp2.svect_f16);
    res.svect_u64[0] = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp1.svect_f16);
    res.svect_u64[1] = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp2.svect_f16);
    res.svect_u64[0] = svdup_n_u64_m(res.svect_u64[0], pg1, op1);
    res.svect_u64[1] = svdup_n_u64_m(res.svect_u64[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512d _mm512_cvt_roundph_pd_sve(__m128h a, int sae)
{
    (void )sae;
    __m512d res;
    __m256h tmp, tmp1, tmp2;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp1.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp2.svect_f16 = svzip2_f16(tmp.svect_f16, tmp.svect_f16);
    res.svect_f64[0] = svcvt_f64_x(svptrue_pat_b64(SV_VL4), tmp1.svect_f16);
    res.svect_f64[1] = svcvt_f64_x(svptrue_pat_b64(SV_VL4), tmp2.svect_f16);
    return res;
}

FUNC_HIDDEN _Float16 _mm512_cvtsh_h_sve(__m512h a)
{
    _Float16 res;
    res = a.svect_f16[0][0];
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvttpd_epi32_sve(__m512d a)
{
    __m512i tmp;
    __m256i res;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    spred pg1 = _mm256_check_pd_to_s32(a.vect_f256[0]);
    spred pg2 = _mm256_check_pd_to_s32(a.vect_f256[1]);
    tmp.svect_s32[0] = svcvt_s32_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0]);
    tmp.svect_s32[1] = svcvt_s32_x(svptrue_pat_b64(SV_VL4), a.svect_f64[1]);
    tmp.svect_u32[0] = svdup_n_u32_m(tmp.svect_u32[0], pg1, op1);
    tmp.svect_u32[1] = svdup_n_u32_m(tmp.svect_u32[1], pg2, op1);
    res.svect_u32 = svuzp1_u32(tmp.svect_u32[0], tmp.svect_u32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttpd_epi64_sve(__m512d a)
{
    __m512i res;
    res.vect_i256[0] = _mm256_cvttpd_epi64(a.vect_f256[0]);
    res.vect_i256[1] = _mm256_cvttpd_epi64(a.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvttpd_epu32_sve(__m512d a)
{
    __m256i res, tmp1, tmp2;
    uint32_t op1 = UINT32_MAX;
    a.svect_f64[0] = svrintz_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0]);
    a.svect_f64[1] = svrintz_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[1]);
    spred pg1 = _mm256_check_pd_to_u32(a.vect_f256[0]);
    spred pg2 = _mm256_check_pd_to_u32(a.vect_f256[1]);
    tmp1.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), a.svect_f64[0]);
    tmp2.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), a.svect_f64[1]);
    tmp1.svect_u32 = svdup_n_u32_m(tmp1.svect_u32, pg1, op1);
    tmp2.svect_u32 = svdup_n_u32_m(tmp2.svect_u32, pg2, op1);
    res.svect_u32 = svuzp1_u32(tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttpd_epu64_sve(__m512d a)
{
    __m512i res;
    res.vect_i256[0] = _mm256_cvttpd_epu64(a.vect_f256[0]);
    res.vect_i256[1] = _mm256_cvttpd_epu64(a.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttps_epi32_sve(__m512 a)
{
    __m512i res;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    a.svect_f32[0] = svrintz_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32[0]);
    a.svect_f32[1] = svrintz_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32[1]);
    spred pg1 = _mm256_check_ps_to_s32(a.vect_f256[0]);
    spred pg2 = _mm256_check_ps_to_s32(a.vect_f256[1]);
    res.svect_s32[0] = svcvt_s32_x(svptrue_pat_b32(SV_VL8), a.svect_f32[0]);
    res.svect_s32[1] = svcvt_s32_x(svptrue_pat_b32(SV_VL8), a.svect_f32[1]);
    res.svect_u32[0] = svdup_n_u32_m(res.svect_u32[0], pg1, op1);
    res.svect_u32[1] = svdup_n_u32_m(res.svect_u32[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttps_epi64_sve(__m256 a)
{
    __m512i res;
    __m256 tmp1, tmp2;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    a.svect_f32 = svrintz_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    tmp1.svect_f32 = svzip1_f32(a.svect_f32, a.svect_f32);
    tmp2.svect_f32 = svzip2_f32(a.svect_f32, a.svect_f32);
    spred pg1 = _mm256_check_ps_to_s64(tmp1);
    spred pg2 = _mm256_check_ps_to_s64(tmp2);
    res.svect_s64[0] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp1.svect_f32);
    res.svect_s64[1] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp2.svect_f32);
    res.svect_u64[0] = svdup_n_u64_m(res.svect_u64[0], pg1, op1);
    res.svect_u64[1] = svdup_n_u64_m(res.svect_u64[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttps_epu32_sve(__m512 a)
{
    __m512i res;
    res.vect_i256[0] = _mm256_cvttps_epu32(a.vect_f256[0]);
    res.vect_i256[1] = _mm256_cvttps_epu32(a.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttps_epu64_sve(__m256 a)
{
    __m512i res;
    __m256 tmp1, tmp2;
    uint64_t op1 = UINT64_MAX;
    a.svect_f32 = svrintz_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    tmp1.svect_f32 = svzip1_f32(a.svect_f32, a.svect_f32);
    tmp2.svect_f32 = svzip2_f32(a.svect_f32, a.svect_f32);
    spred pg1 = _mm256_check_ps_to_u64(tmp1);
    spred pg2 = _mm256_check_ps_to_u64(tmp2);
    res.svect_u64[0] = svcvt_u64_x(svptrue_pat_b32(SV_VL8), tmp1.svect_f32);
    res.svect_u64[1] = svcvt_u64_x(svptrue_pat_b32(SV_VL8), tmp2.svect_f32);
    res.svect_u64[0] = svdup_n_u64_m(res.svect_u64[0], pg1, op1);
    res.svect_u64[1] = svdup_n_u64_m(res.svect_u64[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttph_epi16_sve(__m512h a)
{
    __m512i res;
    uint16_t op = 0x8000;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    spred pg1 = _sve_check_ph_to_s16(pgtrue, a.svect_f16[0]);
    spred pg2 = _sve_check_ph_to_s16(pgtrue, a.svect_f16[1]);
    res.svect_s16[0] = svcvt_s16_x(pgtrue, a.svect_f16[0]);
    res.svect_s16[1] = svcvt_s16_x(pgtrue, a.svect_f16[1]);
    res.svect_u16[0] = svdup_n_u16_m(res.svect_u16[0], pg1, op);
    res.svect_u16[1] = svdup_n_u16_m(res.svect_u16[1], pg2, op);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttph_epi32_sve(__m256h a)
{
    __m512i res;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    __m256h tmp1, tmp2;
    tmp1.svect_f16 = svzip1_f16(a.svect_f16, a.svect_f16);
    tmp2.svect_f16 = svzip2_f16(a.svect_f16, a.svect_f16);
    spred pg1 = _sve_check_ph_to_s32(svptrue_pat_b16(SV_VL16), tmp1.svect_f16);
    spred pg2 = _sve_check_ph_to_s32(svptrue_pat_b16(SV_VL16), tmp2.svect_f16);
    res.svect_s32[0] = svcvt_s32_x(svptrue_pat_b32(SV_VL8), tmp1.svect_f16);
    res.svect_s32[1] = svcvt_s32_x(svptrue_pat_b32(SV_VL8), tmp2.svect_f16);
    res.svect_u32[0] = svdup_n_u32_m(res.svect_u32[0], pg1, op1);
    res.svect_u32[1] = svdup_n_u32_m(res.svect_u32[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttph_epi64_sve(__m128h a)
{
    __m512i res;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    __m256h tmp, tmp1, tmp2;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp1.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp2.svect_f16 = svzip2_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg1 = _sve_check_ph_to_s64(svptrue_pat_b16(SV_VL16), tmp1.svect_f16);
    spred pg2 = _sve_check_ph_to_s64(svptrue_pat_b16(SV_VL16), tmp2.svect_f16);
    res.svect_s64[0] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp1.svect_f16);
    res.svect_s64[1] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp2.svect_f16);
    res.svect_u64[0] = svdup_n_u64_m(res.svect_u64[0], pg1, op1);
    res.svect_u64[1] = svdup_n_u64_m(res.svect_u64[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttph_epu16_sve(__m512h a)
{
    __m512i res;
    uint16_t op = 0xffff;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    a.svect_f16[0] = svrintz_f16_x(pgtrue, a.svect_f16[0]);
    a.svect_f16[1] = svrintz_f16_x(pgtrue, a.svect_f16[1]);
    spred pg1 = _sve_check_ph_to_u16(pgtrue, a.svect_f16[0]);
    spred pg2 = _sve_check_ph_to_u16(pgtrue, a.svect_f16[1]);
    res.svect_u16[0] = svcvt_u16_x(pgtrue, a.svect_f16[0]);
    res.svect_u16[1] = svcvt_u16_x(pgtrue, a.svect_f16[1]);
    res.svect_u16[0] = svdup_n_u16_m(res.svect_u16[0], pg1, op);
    res.svect_u16[1] = svdup_n_u16_m(res.svect_u16[1], pg2, op);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttph_epu32_sve(__m256h a)
{
    __m512i res;
    uint32_t op1 = UINT32_MAX;
    __m256h tmp1, tmp2;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    a.svect_f16 = svrintz_f16_x(pgtrue, a.svect_f16);
    tmp1.svect_f16 = svzip1_f16(a.svect_f16, a.svect_f16);
    tmp2.svect_f16 = svzip2_f16(a.svect_f16, a.svect_f16);
    spred pg1 = _sve_check_ph_to_u32(pgtrue, tmp1.svect_f16);
    spred pg2 = _sve_check_ph_to_u32(pgtrue, tmp2.svect_f16);
    res.svect_u32[0] = svcvt_u32_x(svptrue_pat_b32(SV_VL8), tmp1.svect_f16);
    res.svect_u32[1] = svcvt_u32_x(svptrue_pat_b32(SV_VL8), tmp2.svect_f16);
    res.svect_u32[0] = svdup_n_u32_m(res.svect_u32[0], pg1, op1);
    res.svect_u32[1] = svdup_n_u32_m(res.svect_u32[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvttph_epu64_sve(__m128h a)
{
    __m512i res;
    uint64_t op1 = UINT64_MAX;
    __m256h tmp, tmp1, tmp2;
    tmp.vect_f128h[0] = a;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrintz_f16_x(pgtrue, tmp.svect_f16);
    tmp1.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp2.svect_f16 = svzip2_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg1 = _sve_check_ph_to_u64(pgtrue, tmp1.svect_f16);
    spred pg2 = _sve_check_ph_to_u64(pgtrue, tmp2.svect_f16);
    res.svect_u64[0] = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp1.svect_f16);
    res.svect_u64[1] = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp2.svect_f16);
    res.svect_u64[0] = svdup_n_u64_m(res.svect_u64[0], pg1, op1);
    res.svect_u64[1] = svdup_n_u64_m(res.svect_u64[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvtt_roundpd_epi32_sve(__m512d a, int sae)
{
    UNUSED(sae);
    __m512i tmp;
    __m256i res;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    spred pg1 = _mm256_check_pd_to_s32(a.vect_f256[0]);
    spred pg2 = _mm256_check_pd_to_s32(a.vect_f256[1]);
    tmp.svect_s32[0] = svcvt_s32_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0]);
    tmp.svect_s32[1] = svcvt_s32_x(svptrue_pat_b64(SV_VL4), a.svect_f64[1]);
    tmp.svect_u32[0] = svdup_n_u32_m(tmp.svect_u32[0], pg1, op1);
    tmp.svect_u32[1] = svdup_n_u32_m(tmp.svect_u32[1], pg2, op1);
    res.svect_u32 = svuzp1_u32(tmp.svect_u32[0], tmp.svect_u32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundpd_epi64_sve(__m512d a, int sae)
{
    UNUSED(sae);
    __m512i res;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    spred pg1 = _mm256_check_pd_to_s64(a.vect_f256[0]);
    spred pg2 = _mm256_check_pd_to_s64(a.vect_f256[1]);
    res.svect_s64[0] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0]);
    res.svect_s64[1] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[1]);
    res.svect_u64[0] = svdup_n_u64_m(res.svect_u64[0], pg1, op1);
    res.svect_u64[1] = svdup_n_u64_m(res.svect_u64[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvtt_roundpd_epu32_sve(__m512d a, int sae)
{
    UNUSED(sae);
    __m256i res, tmp1, tmp2;
    uint32_t op1 = UINT32_MAX;
    a.svect_f64[0] = svrintz_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0]);
    a.svect_f64[1] = svrintz_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[1]);
    spred pg1 = _mm256_check_pd_to_u32(a.vect_f256[0]);
    spred pg2 = _mm256_check_pd_to_u32(a.vect_f256[1]);
    tmp1.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), a.svect_f64[0]);
    tmp2.svect_u32 = svcvt_u32_x(svptrue_pat_b32(SV_VL8), a.svect_f64[1]);
    tmp1.svect_u32 = svdup_n_u32_m(tmp1.svect_u32, pg1, op1);
    tmp2.svect_u32 = svdup_n_u32_m(tmp2.svect_u32, pg2, op1);
    res.svect_u32 = svuzp1_u32(tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundpd_epu64_sve(__m512d a, int sae)
{
    UNUSED(sae);
    __m512i res;
    res.vect_i256[0] = _mm256_cvttpd_epu64(a.vect_f256[0]);
    res.vect_i256[1] = _mm256_cvttpd_epu64(a.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundps_epi32_sve(__m512 a, int sae)
{
    UNUSED(sae);
    __m512i res;
    uint32_t op1 = 0x80000000;
    a.svect_f32[0] = svrintz_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32[0]);
    a.svect_f32[1] = svrintz_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32[1]);
    spred pg1 = _mm256_check_ps_to_s32(a.vect_f256[0]);
    spred pg2 = _mm256_check_ps_to_s32(a.vect_f256[1]);
    res.svect_s32[0] = svcvt_s32_x(svptrue_pat_b32(SV_VL8), a.svect_f32[0]);
    res.svect_s32[1] = svcvt_s32_x(svptrue_pat_b32(SV_VL8), a.svect_f32[1]);
    res.svect_u32[0] = svdup_n_u32_m(res.svect_u32[0], pg1, op1);
    res.svect_u32[1] = svdup_n_u32_m(res.svect_u32[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundps_epi64_sve(__m256 a, int sae)
{
    UNUSED(sae);
    __m512i res;
    __m256 tmp1, tmp2;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    a.svect_f32 = svrintz_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    tmp1.svect_f32 = svzip1_f32(a.svect_f32, a.svect_f32);
    tmp2.svect_f32 = svzip2_f32(a.svect_f32, a.svect_f32);
    spred pg1 = _mm256_check_ps_to_s64(tmp1);
    spred pg2 = _mm256_check_ps_to_s64(tmp2);
    res.svect_s64[0] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp1.svect_f32);
    res.svect_s64[1] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp2.svect_f32);
    res.svect_u64[0] = svdup_n_u64_m(res.svect_u64[0], pg1, op1);
    res.svect_u64[1] = svdup_n_u64_m(res.svect_u64[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundps_epu32_sve(__m512 a, int sae)
{
    UNUSED(sae);
    __m512i res;
    res.vect_i256[0] = _mm256_cvttps_epu32(a.vect_f256[0]);
    res.vect_i256[1] = _mm256_cvttps_epu32(a.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundps_epu64_sve(__m256 a, int sae)
{
    UNUSED(sae);
    __m512i res;
    __m256 tmp1, tmp2;
    uint64_t op1 = UINT64_MAX;
    a.svect_f32 = svrintz_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32);
    tmp1.svect_f32 = svzip1_f32(a.svect_f32, a.svect_f32);
    tmp2.svect_f32 = svzip2_f32(a.svect_f32, a.svect_f32);
    spred pg1 = _mm256_check_ps_to_u64(tmp1);
    spred pg2 = _mm256_check_ps_to_u64(tmp2);
    res.svect_u64[0] = svcvt_u64_x(svptrue_pat_b32(SV_VL8), tmp1.svect_f32);
    res.svect_u64[1] = svcvt_u64_x(svptrue_pat_b32(SV_VL8), tmp2.svect_f32);
    res.svect_u64[0] = svdup_n_u64_m(res.svect_u64[0], pg1, op1);
    res.svect_u64[1] = svdup_n_u64_m(res.svect_u64[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundph_epi16_sve(__m512h a, int sae)
{
    UNUSED(sae);
    __m512i res;
    uint16_t op = 0x8000;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    spred pg1 = _sve_check_ph_to_s16(pgtrue, a.svect_f16[0]);
    spred pg2 = _sve_check_ph_to_s16(pgtrue, a.svect_f16[1]);
    res.svect_s16[0] = svcvt_s16_x(pgtrue, a.svect_f16[0]);
    res.svect_s16[1] = svcvt_s16_x(pgtrue, a.svect_f16[1]);
    res.svect_u16[0] = svdup_n_u16_m(res.svect_u16[0], pg1, op);
    res.svect_u16[1] = svdup_n_u16_m(res.svect_u16[1], pg2, op);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundph_epi32_sve(__m256h a, int sae)
{
    UNUSED(sae);
    __m512i res;
    uint32_t op1 = IEEE_BINARY32_SIGN_BIT;
    __m256h tmp1, tmp2;
    tmp1.svect_f16 = svzip1_f16(a.svect_f16, a.svect_f16);
    tmp2.svect_f16 = svzip2_f16(a.svect_f16, a.svect_f16);
    spred pg1 = _sve_check_ph_to_s32(svptrue_pat_b16(SV_VL16), tmp1.svect_f16);
    spred pg2 = _sve_check_ph_to_s32(svptrue_pat_b16(SV_VL16), tmp2.svect_f16);
    res.svect_s32[0] = svcvt_s32_x(svptrue_pat_b32(SV_VL8), tmp1.svect_f16);
    res.svect_s32[1] = svcvt_s32_x(svptrue_pat_b32(SV_VL8), tmp2.svect_f16);
    res.svect_u32[0] = svdup_n_u32_m(res.svect_u32[0], pg1, op1);
    res.svect_u32[1] = svdup_n_u32_m(res.svect_u32[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundph_epi64_sve(__m128h a, int sae)
{
    UNUSED(sae);
    __m512i res;
    uint64_t op1 = IEEE_BINARY64_SIGN_BIT;
    __m256h tmp, tmp1, tmp2;
    tmp.vect_f128h[0] = a;
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp1.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp2.svect_f16 = svzip2_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg1 = _sve_check_ph_to_s64(svptrue_pat_b16(SV_VL16), tmp1.svect_f16);
    spred pg2 = _sve_check_ph_to_s64(svptrue_pat_b16(SV_VL16), tmp2.svect_f16);
    res.svect_s64[0] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp1.svect_f16);
    res.svect_s64[1] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), tmp2.svect_f16);
    res.svect_u64[0] = svdup_n_u64_m(res.svect_u64[0], pg1, op1);
    res.svect_u64[1] = svdup_n_u64_m(res.svect_u64[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundph_epu16_sve(__m512h a, int sae)
{
    UNUSED(sae);
    __m512i res;
    uint16_t op = 0xffff;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    a.svect_f16[0] = svrintz_f16_x(pgtrue, a.svect_f16[0]);
    a.svect_f16[1] = svrintz_f16_x(pgtrue, a.svect_f16[1]);
    spred pg1 = _sve_check_ph_to_u16(pgtrue, a.svect_f16[0]);
    spred pg2 = _sve_check_ph_to_u16(pgtrue, a.svect_f16[1]);
    res.svect_u16[0] = svcvt_u16_x(pgtrue, a.svect_f16[0]);
    res.svect_u16[1] = svcvt_u16_x(pgtrue, a.svect_f16[1]);
    res.svect_u16[0] = svdup_n_u16_m(res.svect_u16[0], pg1, op);
    res.svect_u16[1] = svdup_n_u16_m(res.svect_u16[1], pg2, op);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundph_epu32_sve(__m256h a, int sae)
{
    UNUSED(sae);
    __m512i res;
    uint32_t op1 = UINT32_MAX;
    __m256h tmp1, tmp2;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    a.svect_f16 = svrintz_f16_x(pgtrue, a.svect_f16);
    tmp1.svect_f16 = svzip1_f16(a.svect_f16, a.svect_f16);
    tmp2.svect_f16 = svzip2_f16(a.svect_f16, a.svect_f16);
    spred pg1 = _sve_check_ph_to_u32(pgtrue, tmp1.svect_f16);
    spred pg2 = _sve_check_ph_to_u32(pgtrue, tmp2.svect_f16);
    res.svect_u32[0] = svcvt_u32_x(svptrue_pat_b32(SV_VL8), tmp1.svect_f16);
    res.svect_u32[1] = svcvt_u32_x(svptrue_pat_b32(SV_VL8), tmp2.svect_f16);
    res.svect_u32[0] = svdup_n_u32_m(res.svect_u32[0], pg1, op1);
    res.svect_u32[1] = svdup_n_u32_m(res.svect_u32[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtt_roundph_epu64_sve(__m128h a, int sae)
{
    UNUSED(sae);
    __m512i res;
    uint64_t op1 = UINT64_MAX;
    __m256h tmp, tmp1, tmp2;
    tmp.vect_f128h[0] = a;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    tmp.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp.svect_f16 = svrintz_f16_x(pgtrue, tmp.svect_f16);
    tmp1.svect_f16 = svzip1_f16(tmp.svect_f16, tmp.svect_f16);
    tmp2.svect_f16 = svzip2_f16(tmp.svect_f16, tmp.svect_f16);
    spred pg1 = _sve_check_ph_to_u64(pgtrue, tmp1.svect_f16);
    spred pg2 = _sve_check_ph_to_u64(pgtrue, tmp2.svect_f16);
    res.svect_u64[0] = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp1.svect_f16);
    res.svect_u64[1] = svcvt_u64_x(svptrue_pat_b64(SV_VL4), tmp2.svect_f16);
    res.svect_u64[0] = svdup_n_u64_m(res.svect_u64[0], pg1, op1);
    res.svect_u64[1] = svdup_n_u64_m(res.svect_u64[1], pg2, op1);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvtusepi16_epi8_sve(__m512i a)
{
    __m256i res, tmp1, tmp2;
    spred pg = svcmpgt_n_u16(svptrue_pat_b16(SV_VL16), a.svect_u16[0], UINT8_MAX);
    tmp1.svect_u16 = svdup_n_u16_m(a.svect_u16[0], pg, UINT8_MAX);
    pg = svcmpgt_n_u16(svptrue_pat_b16(SV_VL16), a.svect_u16[1], UINT8_MAX);
    tmp2.svect_u16 = svdup_n_u16_m(a.svect_u16[1], pg, UINT8_MAX);
    res.svect_u8 = svuzp1_u8(tmp1.svect_u8, tmp2.svect_u8);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvtusepi32_epi16_sve(__m512i a)
{
    __m256i res, tmp1, tmp2;
    spred pg = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), a.svect_u32[0], UINT16_MAX);
    tmp1.svect_u32 = svdup_n_u32_m(a.svect_u32[0], pg, UINT16_MAX);
    pg = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), a.svect_u32[1], UINT16_MAX);
    tmp2.svect_u32 = svdup_n_u32_m(a.svect_u32[1], pg, UINT16_MAX);
    res.svect_u16 = svuzp1_u16(tmp1.svect_u16, tmp2.svect_u16);
    return res;
}

FUNC_HIDDEN __m128i _mm512_cvtusepi32_epi8_sve(__m512i a)
{
    __m256i res, tmp1, tmp2;
    spred pg = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), a.svect_u32[0], UINT8_MAX);
    tmp1.svect_u32 = svdup_n_u32_m(a.svect_u32[0], pg, UINT8_MAX);
    pg = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), a.svect_u32[1], UINT8_MAX);
    tmp2.svect_u32 = svdup_n_u32_m(a.svect_u32[1], pg, UINT8_MAX);
    res.svect_u16 = svuzp1_u16(tmp1.svect_u16, tmp2.svect_u16);
    res.svect_u8 = svuzp1_u8(res.svect_u8, res.svect_u8);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m128i _mm512_cvtusepi64_epi16_sve(__m512i a)
{
    __m256i res, tmp1, tmp2;
    spred pg = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), a.svect_u64[0], UINT16_MAX);
    tmp1.svect_u64 = svdup_n_u64_m(a.svect_u64[0], pg, UINT16_MAX);
    pg = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), a.svect_u64[1], UINT16_MAX);
    tmp2.svect_u64 = svdup_n_u64_m(a.svect_u64[1], pg, UINT16_MAX);
    res.svect_u32 = svuzp1_u32(tmp1.svect_u32, tmp2.svect_u32);
    res.svect_u16 = svuzp1_u16(res.svect_u16, res.svect_u16);
    return res.vect_i128[0];
}

FUNC_HIDDEN __m256i _mm512_cvtusepi64_epi32_sve(__m512i a)
{
    __m256i res, tmp1, tmp2;
    spred pg = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), a.svect_u64[0], UINT32_MAX);
    tmp1.svect_u64 = svdup_n_u64_m(a.svect_u64[0], pg, UINT32_MAX);
    pg = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), a.svect_u64[1], UINT32_MAX);
    tmp2.svect_u64 = svdup_n_u64_m(a.svect_u64[1], pg, UINT32_MAX);
    res.svect_u32 = svuzp1_u32(tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

FUNC_HIDDEN __m128i _mm512_cvtusepi64_epi8_sve(__m512i a)
{
    __m256i res, tmp1, tmp2;
    spred pg = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), a.svect_u64[0], UINT8_MAX);
    tmp1.svect_u64 = svdup_n_u64_m(a.svect_u64[0], pg, UINT8_MAX);
    pg = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), a.svect_u64[1], UINT8_MAX);
    tmp2.svect_u64 = svdup_n_u64_m(a.svect_u64[1], pg, UINT8_MAX);
    res.svect_u32 = svuzp1_u32(tmp1.svect_u32, tmp2.svect_u32);
    res.svect_u16 = svuzp1_u16(res.svect_u16, svdup_n_u16(0));
    res.svect_u8 = svuzp1_u8(res.svect_u8, svdup_n_u8(0));
    return res.vect_i128[0];
}

FUNC_HIDDEN __m512 _mm512_cvtxph_ps_sve(__m256h a)
{
    __m512 res;
    __m256h tmp1, tmp2;
    tmp1.svect_f16 = svzip1_f16(a.svect_f16, a.svect_f16);
    tmp2.svect_f16 = svzip2_f16(a.svect_f16, a.svect_f16);
    res.svect_f32[0] = svcvt_f32_x(svptrue_pat_b32(SV_VL8), tmp1.svect_f16);
    res.svect_f32[1] = svcvt_f32_x(svptrue_pat_b32(SV_VL8), tmp2.svect_f16);
    return res;
}

FUNC_HIDDEN __m256h _mm512_cvtxps_ph_sve(__m512 a)
{
    __m256h res;
    __m256h tmp1, tmp2;
    tmp1.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL8), a.svect_f32[0]);
    tmp2.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL8), a.svect_f32[1]);
    res.svect_f16 = svuzp1(tmp1.svect_f16, tmp2.svect_f16);
    return res;
}

FUNC_HIDDEN __m512 _mm512_cvtx_roundph_ps_sve(__m256h a, int sae)
{
    UNUSED(sae);
    __m512 res;
    __m256h tmp1, tmp2;
    tmp1.svect_f16 = svzip1_f16(a.svect_f16, a.svect_f16);
    tmp2.svect_f16 = svzip2_f16(a.svect_f16, a.svect_f16);
    res.svect_f32[0] = svcvt_f32_x(svptrue_pat_b32(SV_VL8), tmp1.svect_f16);
    res.svect_f32[1] = svcvt_f32_x(svptrue_pat_b32(SV_VL8), tmp2.svect_f16);
    return res;
}

FUNC_HIDDEN __m256h _mm512_cvtx_roundps_ph_sve(__m512 a, int rounding)
{
    __m256h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m256h tmp1, tmp2;
    tmp1.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL8), a.svect_f32[0]);
    tmp2.svect_f16 = svcvt_f16_x(svptrue_pat_b32(SV_VL8), a.svect_f32[1]);
    res.svect_f16 = svuzp1(tmp1.svect_f16, tmp2.svect_f16);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __mmask64 _mm512_cmp_epi8_mask_sve(__m512i a, __m512i b, const int imm8)
{
    const uint64_t SIZE = 0x40;
    __mmask64 res = 0;
    for (uint64_t i = 0; i < SIZE; i += svcntb()) {
        svbool_t pred = svwhilelt_b8(i, SIZE);
        svint8_t sva = svld1(pred, a.int8x64_ptr + i);
        svint8_t svb = svld1(pred, b.int8x64_ptr + i);
        svbool_t predCmp;
        switch (imm8 & 0x7) {
            case _MM_CMPINT_EQ:
                predCmp = svcmpeq(pred, sva, svb);
                break;
            case _MM_CMPINT_LT:
                predCmp = svcmplt(pred, sva, svb);
                break;
            case _MM_CMPINT_LE:
                predCmp = svcmple(pred, sva, svb);
                break;
            case _MM_CMPINT_FALSE:
                predCmp = svpfalse();
                break;
            case _MM_CMPINT_NE:
                predCmp = svcmpne(pred, sva, svb);
                break;
            case _MM_CMPINT_NLT:
                predCmp = svcmpge(pred, sva, svb);
                break;
            case _MM_CMPINT_NLE:
                predCmp = svcmpgt(pred, sva, svb);
                break;
            case _MM_CMPINT_TRUE:
                predCmp = pred;
                break;
            default:
                break;
        }
        uint64_t batchSize = 0x8;
        for (uint64_t j = 0; svptest_any(pred, predCmp); j += batchSize) {
            svbool_t predSegMask = sveor_z(pred, svwhilelt_b8(0ull, j), svwhilelt_b8(0ull, j + batchSize));
            svbool_t predSeg = svand_z(pred, predCmp, predSegMask);
            res |= ((__mmask64)svorv(predSeg, svlsl_x(predSeg, svdup_u8(1), svindex_u8(-j, 1)))) << (i + j);
            predCmp = svbic_z(pred, predCmp, predSegMask);
        }
    }
    return res;
}

FUNC_HIDDEN __mmask32 _mm512_cmp_epi16_mask_sve(__m512i a, __m512i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xffffffff;
    }
    return g_FunListM512Epi16[op].cmpFun(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_cmp_epi32_mask_sve(__m512i a, __m512i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0xffff;
    }
    return g_FunListM512Epi32[imm8].cmpFun(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_cmp_epi64_mask_sve(__m512i a, __m512i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0xff;
    }
    return g_FunListM512Epi64[imm8].cmpFun(a, b);
}

FUNC_HIDDEN __mmask64 _mm512_cmp_epu8_mask_sve(__m512i a, __m512i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xffffffffffffffff;
    }
    return g_FunListM512Epu8[op].cmpFun(a, b);
}

FUNC_HIDDEN __mmask32 _mm512_cmp_epu16_mask_sve(__m512i a, __m512i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xffffffff;
    }
    return g_FunListM512Epu16[op].cmpFun(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_cmp_epu32_mask_sve(__m512i a, __m512i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0xffff;
    }
    return g_FunListM512Epu32[imm8].cmpFun(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_cmp_epu64_mask_sve(__m512i a, __m512i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0xff;
    }
    return g_FunListM512Epu64[imm8].cmpFun(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_cmp_ps_mask_sve(__m512 a, __m512 b, const int imm8)
{
    const uint64_t SIZE = 0x10;
    __mmask16 res = 0;
    for (uint64_t i = 0; i < SIZE; i += svcntw()) {
        svbool_t pred = svwhilelt_b32(i, SIZE);
        svfloat32_t sva = svld1(pred, a.float32x16_ptr + i);
        svfloat32_t svb = svld1(pred, b.float32x16_ptr + i);
        svbool_t predCmp;
        switch (imm8 & 0x1f) {
            case _CMP_EQ_OQ:
                predCmp = svcmpeq(pred, sva, svb);
                break;
            case _CMP_LT_OS:
                predCmp = svcmplt(pred, sva, svb);
                break;
            case _CMP_LE_OS:
                predCmp = svcmple(pred, sva, svb);
                break;
            case _CMP_UNORD_Q:
                predCmp = svcmpuo(pred, sva, svb);
                break;
            case _CMP_NEQ_UQ:
                predCmp = svcmpne(pred, sva, svb);
                break;
            case _CMP_NLT_US:
                predCmp = svorr_z(pred, svcmpge(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_NLE_US:
                predCmp = svorr_z(pred, svcmpgt(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_ORD_Q:
                predCmp = svnot_z(pred, svcmpuo(pred, sva, svb));
                break;
            case _CMP_EQ_UQ:
                predCmp = svorr_z(pred, svcmpeq(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_NGE_US:
                predCmp = svorr_z(pred, svcmplt(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_NGT_US:
                predCmp = svorr_z(pred, svcmple(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_FALSE_OQ:
                predCmp = svpfalse();
                break;
            case _CMP_NEQ_OQ:
                predCmp = svbic_z(pred, svcmpne(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_GE_OS:
                predCmp = svcmpge(pred, sva, svb);
                break;
            case _CMP_GT_OS:
                predCmp = svcmpgt(pred, sva, svb);
                break;
            case _CMP_TRUE_UQ:
                predCmp = pred;
                break;
            case _CMP_EQ_OS:
                predCmp = svcmpeq(pred, sva, svb);
                break;
            case _CMP_LT_OQ:
                predCmp = svcmplt(pred, sva, svb);
                break;
            case _CMP_LE_OQ:
                predCmp = svcmple(pred, sva, svb);
                break;
            case _CMP_UNORD_S:
                predCmp = svcmpuo(pred, sva, svb);
                break;
            case _CMP_NEQ_US:
                predCmp = svcmpne(pred, sva, svb);
                break;
            case _CMP_NLT_UQ:
                predCmp = svorr_z(pred, svcmpge(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_NLE_UQ:
                predCmp = svorr_z(pred, svcmpgt(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_ORD_S:
                predCmp = svnot_z(pred, svcmpuo(pred, sva, svb));
                break;
            case _CMP_EQ_US:
                predCmp = svorr_z(pred, svcmpeq(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_NGE_UQ:
                predCmp = svorr_z(pred, svcmplt(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_NGT_UQ:
                predCmp = svorr_z(pred, svcmple(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_FALSE_OS:
                predCmp = svpfalse();
                break;
            case _CMP_NEQ_OS:
                predCmp = svbic_z(pred, svcmpne(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_GE_OQ:
                predCmp = svcmpge(pred, sva, svb);
                break;
            case _CMP_GT_OQ:
                predCmp = svcmpgt(pred, sva, svb);
                break;
            case _CMP_TRUE_US:
                predCmp = pred;
                break;
            default:
                break;
        }
        res |= ((__mmask16)svorv(predCmp, svlsl_x(pred, svdup_u32(1), svindex_u32(0, 1)))) << i;
    }
    return res;
}

FUNC_HIDDEN __mmask8 _mm512_cmp_pd_mask_sve(__m512d a, __m512d b, const int imm8)
{
    const uint64_t SIZE = 0x8;
    __mmask8 res = 0;
    for (uint64_t i = 0; i < SIZE; i += svcntd()) {
        svbool_t pred = svwhilelt_b64(i, SIZE);
        svfloat64_t sva = svld1(pred, a.float64x8_ptr + i);
        svfloat64_t svb = svld1(pred, b.float64x8_ptr + i);
        svbool_t predCmp;
        switch (imm8 & 0x1f) {
            case _CMP_EQ_OQ:
                predCmp = svcmpeq(pred, sva, svb);
                break;
            case _CMP_LT_OS:
                predCmp = svcmplt(pred, sva, svb);
                break;
            case _CMP_LE_OS:
                predCmp = svcmple(pred, sva, svb);
                break;
            case _CMP_UNORD_Q:
                predCmp = svcmpuo(pred, sva, svb);
                break;
            case _CMP_NEQ_UQ:
                predCmp = svcmpne(pred, sva, svb);
                break;
            case _CMP_NLT_US:
                predCmp = svorr_z(pred, svcmpge(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_NLE_US:
                predCmp = svorr_z(pred, svcmpgt(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_ORD_Q:
                predCmp = svnot_z(pred, svcmpuo(pred, sva, svb));
                break;
            case _CMP_EQ_UQ:
                predCmp = svorr_z(pred, svcmpeq(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_NGE_US:
                predCmp = svorr_z(pred, svcmplt(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_NGT_US:
                predCmp = svorr_z(pred, svcmple(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_FALSE_OQ:
                predCmp = svpfalse();
                break;
            case _CMP_NEQ_OQ:
                predCmp = svbic_z(pred, svcmpne(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_GE_OS:
                predCmp = svcmpge(pred, sva, svb);
                break;
            case _CMP_GT_OS:
                predCmp = svcmpgt(pred, sva, svb);
                break;
            case _CMP_TRUE_UQ:
                predCmp = pred;
                break;
            case _CMP_EQ_OS:
                predCmp = svcmpeq(pred, sva, svb);
                break;
            case _CMP_LT_OQ:
                predCmp = svcmplt(pred, sva, svb);
                break;
            case _CMP_LE_OQ:
                predCmp = svcmple(pred, sva, svb);
                break;
            case _CMP_UNORD_S:
                predCmp = svcmpuo(pred, sva, svb);
                break;
            case _CMP_NEQ_US:
                predCmp = svcmpne(pred, sva, svb);
                break;
            case _CMP_NLT_UQ:
                predCmp = svorr_z(pred, svcmpge(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_NLE_UQ:
                predCmp = svorr_z(pred, svcmpgt(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_ORD_S:
                predCmp = svnot_z(pred, svcmpuo(pred, sva, svb));
                break;
            case _CMP_EQ_US:
                predCmp = svorr_z(pred, svcmpeq(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_NGE_UQ:
                predCmp = svorr_z(pred, svcmplt(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_NGT_UQ:
                predCmp = svorr_z(pred, svcmple(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_FALSE_OS:
                predCmp = svpfalse();
                break;
            case _CMP_NEQ_OS:
                predCmp = svbic_z(pred, svcmpne(pred, sva, svb), svcmpuo(pred, sva, svb));
                break;
            case _CMP_GE_OQ:
                predCmp = svcmpge(pred, sva, svb);
                break;
            case _CMP_GT_OQ:
                predCmp = svcmpgt(pred, sva, svb);
                break;
            case _CMP_TRUE_US:
                predCmp = pred;
                break;
            default:
                break;
        }
        res |= ((__mmask8)svorv(predCmp, svlsl_x(pred, svdup_u64(1), svindex_u64(0, 1)))) << i;
    }
    return res;
}

FUNC_HIDDEN __mmask16 _mm512_cmp_round_ps_mask_sve(__m512 a, __m512 b, const int imm8, const int sae)
{
    (void)sae;
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svb1 = svld1(pred, b.float32x16_ptr);
    svfloat32_t svb2 = svld1(pred, b.float32x16_ptr + 0x8);
    svbool_t pcmp1 = g_FunListCmpPsSve[imm8 & 0x1f].cmpFun(pred, sva1, svb1);
    svbool_t pcmp2 = g_FunListCmpPsSve[imm8 & 0x1f].cmpFun(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_32(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_32(pcmp2, 0x8);
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmp_round_pd_mask_sve(__m512d a, __m512d b, const int imm8, const int sae)
{
    (void)sae;
    __mmask8 k = 0;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svb1 = svld1(pred, b.float64x8_ptr);
    svfloat64_t svb2 = svld1(pred, b.float64x8_ptr + 0x4);
    svbool_t pcmp1 = g_FunListCmpPdSve[imm8 & 0x1f].cmpFun(pred, sva1, svb1);
    svbool_t pcmp2 = g_FunListCmpPdSve[imm8 & 0x1f].cmpFun(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_64(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_64(pcmp2, 0x4);
    return k;
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmp_epi8_mask_sve(__mmask64 k1, __m512i a, __m512i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xffffffffffffffff & k1;
    }
    return (k1 & g_FunListM512Epi8[op].cmpFun(a, b));
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmp_epi16_mask_sve(__mmask32 k1, __m512i a, __m512i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xffffffff & k1;
    }
    return (k1 & g_FunListM512Epi16[op].cmpFun(a, b));
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmp_epi32_mask_sve(__mmask16 k1, __m512i a, __m512i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0xffff & k1;
    }
    return (k1 & g_FunListM512Epi32[imm8].cmpFun(a, b));
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmp_epi64_mask_sve(__mmask8 k1, __m512i a, __m512i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0xff & k1;
    }
    return (k1 & g_FunListM512Epi64[imm8].cmpFun(a, b));
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmp_epu8_mask_sve(__mmask64 k1, __m512i a, __m512i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xffffffffffffffff & k1;
    }
    return (k1 & g_FunListM512Epu8[op].cmpFun(a, b));
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmp_epu16_mask_sve(__mmask32 k1, __m512i a, __m512i b, const int imm8)
{
    int op = imm8 & 0x7;
    if (UNLIKELY(op == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(op == _MM_CMPINT_TRUE)) {
        return 0xffffffff & k1;
    }
    return k1 & g_FunListM512Epu16[op].cmpFun(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmp_epu32_mask_sve(__mmask16 k1, __m512i a, __m512i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0xffff & k1;
    }
    return (k1 & g_FunListM512Epu32[imm8].cmpFun(a, b));
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmp_epu64_mask_sve(__mmask8 k1, __m512i a, __m512i b, _MM_CMPINT_ENUM imm8)
{
    imm8 &= 0x7;
    if (UNLIKELY(imm8 == _MM_CMPINT_FALSE)) {
        return 0;
    }
    if (UNLIKELY(imm8 == _MM_CMPINT_TRUE)) {
        return 0xff & k1;
    }
    return (k1 & g_FunListM512Epu64[imm8].cmpFun(a, b));
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmp_ps_mask_sve(__mmask16 k1, __m512 a, __m512 b, const int imm8)
{
    __mmask16 k = 0;
    __m512i mask = mm512_mask_cvt_predicate_32(k1);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svb1 = svld1(pred, b.float32x16_ptr);
    svfloat32_t svb2 = svld1(pred, b.float32x16_ptr + 0x8);
    svbool_t pcmp1 = g_FunListCmpPsSve[imm8 & 0x1f].cmpFun(svmask1, sva1, svb1);
    svbool_t pcmp2 = g_FunListCmpPsSve[imm8 & 0x1f].cmpFun(svmask2, sva2, svb2);
    k |= mm512_predicate_cvt_mask_32(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_32(pcmp2, 0x8);
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmp_pd_mask_sve(__mmask8 k1, __m512d a, __m512d b, const int imm8)
{
    __mmask8 k = 0;
    __m512i mask = mm512_mask_cvt_predicate_64(k1);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svb1 = svld1(pred, b.float64x8_ptr);
    svfloat64_t svb2 = svld1(pred, b.float64x8_ptr + 0x4);
    svbool_t pcmp1 = g_FunListCmpPdSve[imm8 & 0x1f].cmpFun(svmask1, sva1, svb1);
    svbool_t pcmp2 = g_FunListCmpPdSve[imm8 & 0x1f].cmpFun(svmask2, sva2, svb2);
    k |= mm512_predicate_cvt_mask_64(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_64(pcmp2, 0x4);
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmp_round_ps_mask_sve(__mmask16 k1, __m512 a, __m512 b, const int imm8, const int sae)
{
    (void)sae;
    __mmask16 k = 0;
    __m512i mask = mm512_mask_cvt_predicate_32(k1);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svb1 = svld1(pred, b.float32x16_ptr);
    svfloat32_t svb2 = svld1(pred, b.float32x16_ptr + 0x8);
    svbool_t pcmp1 = g_FunListCmpPsSve[imm8 & 0x1f].cmpFun(svmask1, sva1, svb1);
    svbool_t pcmp2 = g_FunListCmpPsSve[imm8 & 0x1f].cmpFun(svmask2, sva2, svb2);
    k |= mm512_predicate_cvt_mask_32(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_32(pcmp2, 0x8);
    return k;
}

FUNC_HIDDEN __mmask64 _mm512_cmpeq_epi8_mask_sve(__m512i a, __m512i b)
{
    const uint64_t SIZE = 0x40;
    __mmask64 k = 0;
    svuint64_t zarr = svlsl_u64_z(svptrue_pat_b64(SV_VL4), svdup_n_u64(1), svindex_u64(0, 1));
    for (uint64_t i = 0; i < SIZE; i += svcntd()) {
        svbool_t pred = svwhilelt_b64(i, SIZE);
        svint64_t sva = svld1sb_s64(pred, a.int8x64_ptr + i);
        svint64_t svb = svld1sb_s64(pred, b.int8x64_ptr + i);
        svbool_t pcmp = svcmpeq_s64(pred, sva, svb);
        k |= mm512_predicate_cvt_mask_8(pcmp, i, zarr);
    }
    return k;
}

FUNC_HIDDEN __mmask32 _mm512_cmpeq_epi16_mask_sve(__m512i a, __m512i b)
{
    __mmask32 k = 0;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svint16_t sva1 = svld1(pred, a.int16x32_ptr);
    svint16_t sva2 = svld1(pred, a.int16x32_ptr + 0x10);
    svint16_t svb1 = svld1(pred, b.int16x32_ptr);
    svint16_t svb2 = svld1(pred, b.int16x32_ptr + 0x10);
    svbool_t pcmp1 = svcmpeq(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpeq(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_16(pcmp1, 0, 0x8);
    k |= mm512_predicate_cvt_mask_16(pcmp2, 0x10, 0x8);
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_cmpeq_epi32_mask_sve(__m512i a, __m512i b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svint32_t svb1 = svld1(pred, b.int32x16_ptr);
    svint32_t svb2 = svld1(pred, b.int32x16_ptr + 0x8);
    svbool_t pcmp1 = svcmpeq(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpeq(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_32(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_32(pcmp2, 0x8);
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmpeq_epi64_mask_sve(__m512i a, __m512i b)
{
    __mmask8 k = 0;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svint64_t svb1 = svld1(pred, b.int64x8_ptr);
    svint64_t svb2 = svld1(pred, b.int64x8_ptr + 0x4);
    svbool_t pcmp1 = svcmpeq(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpeq(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_64(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_64(pcmp2, 0x4);
    return k;
}

FUNC_HIDDEN __mmask64 _mm512_cmpeq_epu8_mask_sve(__m512i a, __m512i b)
{
    const uint64_t SIZE = 0x40;
    __mmask64 k = 0;
    svuint64_t zarr = svlsl_u64_z(svptrue_pat_b64(SV_VL4), svdup_n_u64(1), svindex_u64(0, 1));
    for (uint64_t i = 0; i < SIZE; i += svcntd()) {
        svbool_t pred = svwhilelt_b64(i, SIZE);
        svuint64_t sva = svld1sb_u64(pred, a.int8x64_ptr + i);
        svuint64_t svb = svld1sb_u64(pred, b.int8x64_ptr + i);
        svbool_t pcmp = svcmpeq_u64(pred, sva, svb);
        k |= mm512_predicate_cvt_mask_8(pcmp, i, zarr);
    }
    return k;
}

FUNC_HIDDEN __mmask32 _mm512_cmpeq_epu16_mask_sve(__m512i a, __m512i b)
{
    __mmask32 k = 0;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svuint16_t sva1 = svld1(pred, a.uint16x32_ptr);
    svuint16_t sva2 = svld1(pred, a.uint16x32_ptr + 0x10);
    svuint16_t svb1 = svld1(pred, b.uint16x32_ptr);
    svuint16_t svb2 = svld1(pred, b.uint16x32_ptr + 0x10);
    svbool_t pcmp1 = svcmpeq(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpeq(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_16(pcmp1, 0, 0x8);
    k |= mm512_predicate_cvt_mask_16(pcmp2, 0x10, 0x8);
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_cmpeq_epu32_mask_sve(__m512i a, __m512i b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva1 = svld1(pred, a.uint32x16_ptr);
    svuint32_t sva2 = svld1(pred, a.uint32x16_ptr + 0x8);
    svuint32_t svb1 = svld1(pred, b.uint32x16_ptr);
    svuint32_t svb2 = svld1(pred, b.uint32x16_ptr + 0x8);
    svbool_t pcmp1 = svcmpeq(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpeq(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_32(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_32(pcmp2, 0x8);
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmpeq_epu64_mask_sve(__m512i a, __m512i b)
{
    __mmask8 k = 0;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svuint64_t sva1 = svld1(pred, a.uint64x8_ptr);
    svuint64_t sva2 = svld1(pred, a.uint64x8_ptr + 0x4);
    svuint64_t svb1 = svld1(pred, b.uint64x8_ptr);
    svuint64_t svb2 = svld1(pred, b.uint64x8_ptr + 0x4);
    svbool_t pcmp1 = svcmpeq(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpeq(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_64(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_64(pcmp2, 0x4);
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_cmpeq_ps_mask_sve(__m512 a, __m512 b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svb1 = svld1(pred, b.float32x16_ptr);
    svfloat32_t svb2 = svld1(pred, b.float32x16_ptr + 0x8);
    svbool_t pcmp1 = svcmpeq(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpeq(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_32(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_32(pcmp2, 0x8);
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmpeq_pd_mask_sve(__m512d a, __m512d b)
{
    __mmask8 k = 0;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svb1 = svld1(pred, b.float64x8_ptr);
    svfloat64_t svb2 = svld1(pred, b.float64x8_ptr + 0x4);
    svbool_t pcmp1 = svcmpeq(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpeq(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_64(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_64(pcmp2, 0x4);
    return k;
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmpeq_epi8_mask_sve(__mmask64 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpeq_epi8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmpeq_epi16_mask_sve(__mmask32 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpeq_epi16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpeq_epi32_mask_sve(__mmask16 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpeq_epi32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpeq_epi64_mask_sve(__mmask8 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpeq_epi64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmpeq_epu8_mask_sve(__mmask64 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpeq_epu8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmpeq_epu16_mask_sve(__mmask32 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpeq_epu16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpeq_epu32_mask_sve(__mmask16 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpeq_epu32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpeq_epu64_mask_sve(__mmask8 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpeq_epu64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpeq_ps_mask_sve(__mmask16 k1, __m512 a, __m512 b)
{
    return k1 & _mm512_cmpeq_ps_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpeq_pd_mask_sve(__mmask8 k1, __m512d a, __m512d b)
{
    return k1 & _mm512_cmpeq_pd_mask_sve(a, b);
}

FUNC_HIDDEN __mmask64 _mm512_cmpgt_epi8_mask_sve(__m512i a, __m512i b)
{
    const uint64_t SIZE = 0x40;
    __mmask64 k = 0;
    svuint64_t zarr = svlsl_u64_z(svptrue_pat_b64(SV_VL4), svdup_n_u64(1), svindex_u64(0, 1));
    for (uint64_t i = 0; i < SIZE; i += svcntd()) {
        svbool_t pred = svwhilelt_b64(i, SIZE);
        svint64_t sva = svld1sb_s64(pred, a.int8x64_ptr + i);
        svint64_t svb = svld1sb_s64(pred, b.int8x64_ptr + i);
        svbool_t pcmp = svcmpgt_s64(pred, sva, svb);
        k |= mm512_predicate_cvt_mask_8(pcmp, i, zarr);
    }
    return k;
}

FUNC_HIDDEN __mmask32 _mm512_cmpgt_epi16_mask_sve(__m512i a, __m512i b)
{
    __mmask32 k = 0;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svint16_t sva1 = svld1(pred, a.int16x32_ptr);
    svint16_t sva2 = svld1(pred, a.int16x32_ptr + 0x10);
    svint16_t svb1 = svld1(pred, b.int16x32_ptr);
    svint16_t svb2 = svld1(pred, b.int16x32_ptr + 0x10);
    svbool_t pcmp1 = svcmpgt(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpgt(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_16(pcmp1, 0, 0x8);
    k |= mm512_predicate_cvt_mask_16(pcmp2, 0x10, 0x8);
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_cmpgt_epi32_mask_sve(__m512i a, __m512i b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svint32_t svb1 = svld1(pred, b.int32x16_ptr);
    svint32_t svb2 = svld1(pred, b.int32x16_ptr + 0x8);
    svbool_t pcmp1 = svcmpgt(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpgt(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_32(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_32(pcmp2, 0x8);
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmpgt_epi64_mask_sve(__m512i a, __m512i b)
{
    __mmask8 k = 0;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svint64_t svb1 = svld1(pred, b.int64x8_ptr);
    svint64_t svb2 = svld1(pred, b.int64x8_ptr + 0x4);
    svbool_t pcmp1 = svcmpgt(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpgt(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_64(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_64(pcmp2, 0x4);
    return k;
}

FUNC_HIDDEN __mmask64 _mm512_cmpgt_epu8_mask_sve(__m512i a, __m512i b)
{
    const uint64_t SIZE = 0x40;
    __mmask64 k = 0;
    svuint64_t zarr = svlsl_u64_z(svptrue_pat_b64(SV_VL4), svdup_n_u64(1), svindex_u64(0, 1));
    for (uint64_t i = 0; i < SIZE; i += svcntd()) {
        svbool_t pred = svwhilelt_b64(i, SIZE);
        svuint64_t sva = svld1ub_u64(pred, a.uint8x64_ptr + i);
        svuint64_t svb = svld1ub_u64(pred, b.uint8x64_ptr + i);
        svbool_t pcmp = svcmpgt_u64(pred, sva, svb);
        k |= mm512_predicate_cvt_mask_8(pcmp, i, zarr);
    }
    return k;
}

FUNC_HIDDEN __mmask32 _mm512_cmpgt_epu16_mask_sve(__m512i a, __m512i b)
{
    __mmask32 k = 0;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svuint16_t sva1 = svld1(pred, a.uint16x32_ptr);
    svuint16_t sva2 = svld1(pred, a.uint16x32_ptr + 0x10);
    svuint16_t svb1 = svld1(pred, b.uint16x32_ptr);
    svuint16_t svb2 = svld1(pred, b.uint16x32_ptr + 0x10);
    svbool_t pcmp1 = svcmpgt(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpgt(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_16(pcmp1, 0, 0x8);
    k |= mm512_predicate_cvt_mask_16(pcmp2, 0x10, 0x8);
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_cmpgt_epu32_mask_sve(__m512i a, __m512i b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva1 = svld1(pred, a.uint32x16_ptr);
    svuint32_t sva2 = svld1(pred, a.uint32x16_ptr + 0x8);
    svuint32_t svb1 = svld1(pred, b.uint32x16_ptr);
    svuint32_t svb2 = svld1(pred, b.uint32x16_ptr + 0x8);
    svbool_t pcmp1 = svcmpgt(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpgt(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_32(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_32(pcmp2, 0x8);
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmpgt_epu64_mask_sve(__m512i a, __m512i b)
{
    __mmask8 k = 0;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svuint64_t sva1 = svld1(pred, a.uint64x8_ptr);
    svuint64_t sva2 = svld1(pred, a.uint64x8_ptr + 0x4);
    svuint64_t svb1 = svld1(pred, b.uint64x8_ptr);
    svuint64_t svb2 = svld1(pred, b.uint64x8_ptr + 0x4);
    svbool_t pcmp1 = svcmpgt(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpgt(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_64(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_64(pcmp2, 0x4);
    return k;
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmpgt_epi8_mask_sve(__mmask64 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpgt_epi8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmpgt_epi16_mask_sve(__mmask32 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpgt_epi16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpgt_epi32_mask_sve(__mmask16 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpgt_epi32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpgt_epi64_mask_sve(__mmask8 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpgt_epi64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmpgt_epu8_mask_sve(__mmask64 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpgt_epu8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmpgt_epu16_mask_sve(__mmask32 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpgt_epu16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpgt_epu32_mask_sve(__mmask16 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpgt_epu32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpgt_epu64_mask_sve(__mmask8 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpgt_epu64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask64 _mm512_cmple_epi8_mask_sve(__m512i a, __m512i b)
{
    const uint64_t SIZE = 0x40;
    __mmask64 k = 0;
    svuint64_t zarr = svlsl_u64_z(svptrue_pat_b64(SV_VL4), svdup_n_u64(1), svindex_u64(0, 1));
    for (uint64_t i = 0; i < SIZE; i += svcntd()) {
        svbool_t pred = svwhilelt_b64(i, SIZE);
        svint64_t sva = svld1sb_s64(pred, a.int8x64_ptr + i);
        svint64_t svb = svld1sb_s64(pred, b.int8x64_ptr + i);
        svbool_t pcmp = svcmple_s64(pred, sva, svb);
        k |= mm512_predicate_cvt_mask_8(pcmp, i, zarr);
    }
    return k;
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmple_epi8_mask_sve(__mmask64 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmple_epi8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm512_cmple_epi16_mask_sve(__m512i a, __m512i b)
{
    __mmask32 k = 0;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svint16_t sva1 = svld1(pred, a.int16x32_ptr);
    svint16_t sva2 = svld1(pred, a.int16x32_ptr + 0x10);
    svint16_t svb1 = svld1(pred, b.int16x32_ptr);
    svint16_t svb2 = svld1(pred, b.int16x32_ptr + 0x10);
    svbool_t pcmp1 = svcmple(pred, sva1, svb1);
    svbool_t pcmp2 = svcmple(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_16(pcmp1, 0, 0x8);
    k |= mm512_predicate_cvt_mask_16(pcmp2, 0x10, 0x8);
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_cmple_epi32_mask_sve(__m512i a, __m512i b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svint32_t svb1 = svld1(pred, b.int32x16_ptr);
    svint32_t svb2 = svld1(pred, b.int32x16_ptr + 0x8);
    svbool_t pcmp1 = svcmple(pred, sva1, svb1);
    svbool_t pcmp2 = svcmple(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_32(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_32(pcmp2, 0x8);
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmple_epi64_mask_sve(__m512i a, __m512i b)
{
    __mmask8 k = 0;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svint64_t svb1 = svld1(pred, b.int64x8_ptr);
    svint64_t svb2 = svld1(pred, b.int64x8_ptr + 0x4);
    svbool_t pcmp1 = svcmple(pred, sva1, svb1);
    svbool_t pcmp2 = svcmple(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_64(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_64(pcmp2, 0x4);
    return k;
}

FUNC_HIDDEN __mmask64 _mm512_cmple_epu8_mask_sve(__m512i a, __m512i b)
{
    const uint64_t SIZE = 0x40;
    __mmask64 k = 0;
    svuint64_t zarr = svlsl_u64_z(svptrue_pat_b64(SV_VL4), svdup_n_u64(1), svindex_u64(0, 1));
    for (uint64_t i = 0; i < SIZE; i += svcntd()) {
        svbool_t pred = svwhilelt_b64(i, SIZE);
        svuint64_t sva = svld1ub_u64(pred, a.uint8x64_ptr + i);
        svuint64_t svb = svld1ub_u64(pred, b.uint8x64_ptr + i);
        svbool_t pcmp = svcmple_u64(pred, sva, svb);
        k |= mm512_predicate_cvt_mask_8(pcmp, i, zarr);
    }
    return k;
}

FUNC_HIDDEN __mmask32 _mm512_cmple_epu16_mask_sve(__m512i a, __m512i b)
{
    __mmask32 k = 0;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svuint16_t sva1 = svld1(pred, a.uint16x32_ptr);
    svuint16_t sva2 = svld1(pred, a.uint16x32_ptr + 0x10);
    svuint16_t svb1 = svld1(pred, b.uint16x32_ptr);
    svuint16_t svb2 = svld1(pred, b.uint16x32_ptr + 0x10);
    svbool_t pcmp1 = svcmple(pred, sva1, svb1);
    svbool_t pcmp2 = svcmple(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_16(pcmp1, 0, 0x8);
    k |= mm512_predicate_cvt_mask_16(pcmp2, 0x10, 0x8);
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_cmple_epu32_mask_sve(__m512i a, __m512i b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva1 = svld1(pred, a.uint32x16_ptr);
    svuint32_t sva2 = svld1(pred, a.uint32x16_ptr + 0x8);
    svuint32_t svb1 = svld1(pred, b.uint32x16_ptr);
    svuint32_t svb2 = svld1(pred, b.uint32x16_ptr + 0x8);
    svbool_t pcmp1 = svcmple(pred, sva1, svb1);
    svbool_t pcmp2 = svcmple(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_32(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_32(pcmp2, 0x8);
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmple_epu64_mask_sve(__m512i a, __m512i b)
{
    __mmask8 k = 0;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svuint64_t sva1 = svld1(pred, a.uint64x8_ptr);
    svuint64_t sva2 = svld1(pred, a.uint64x8_ptr + 0x4);
    svuint64_t svb1 = svld1(pred, b.uint64x8_ptr);
    svuint64_t svb2 = svld1(pred, b.uint64x8_ptr + 0x4);
    svbool_t pcmp1 = svcmple(pred, sva1, svb1);
    svbool_t pcmp2 = svcmple(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_64(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_64(pcmp2, 0x4);
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_cmple_ps_mask_sve(__m512 a, __m512 b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svb1 = svld1(pred, b.float32x16_ptr);
    svfloat32_t svb2 = svld1(pred, b.float32x16_ptr + 0x8);
    svbool_t pcmp1 = svcmple(pred, sva1, svb1);
    svbool_t pcmp2 = svcmple(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_32(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_32(pcmp2, 0x8);
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmple_pd_mask_sve(__m512d a, __m512d b)
{
    __mmask8 k = 0;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svb1 = svld1(pred, b.float64x8_ptr);
    svfloat64_t svb2 = svld1(pred, b.float64x8_ptr + 0x4);
    svbool_t pcmp1 = svcmple(pred, sva1, svb1);
    svbool_t pcmp2 = svcmple(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_64(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_64(pcmp2, 0x4);
    return k;
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmple_epi16_mask_sve(__mmask32 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmple_epi16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmple_epi32_mask_sve(__mmask16 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmple_epi32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmple_epi64_mask_sve(__mmask8 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmple_epi64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmple_epu8_mask_sve(__mmask64 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmple_epu8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmple_epu16_mask_sve(__mmask32 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmple_epu16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmple_epu32_mask_sve(__mmask16 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmple_epu32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmple_epu64_mask_sve(__mmask8 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmple_epu64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmple_ps_mask_sve(__mmask16 k1, __m512 a, __m512 b)
{
    return k1 & _mm512_cmple_ps_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmple_pd_mask_sve(__mmask8 k1, __m512d a, __m512d b)
{
    return k1 & _mm512_cmple_pd_mask_sve(a, b);
}

FUNC_HIDDEN __mmask64 _mm512_cmplt_epi8_mask_sve(__m512i a, __m512i b)
{
    const uint64_t SIZE = 0x40;
    __mmask64 k = 0;
    svuint64_t zarr = svlsl_u64_z(svptrue_pat_b64(SV_VL4), svdup_n_u64(1), svindex_u64(0, 1));
    for (uint64_t i = 0; i < SIZE; i += svcntd()) {
        svbool_t pred = svwhilelt_b64(i, SIZE);
        svint64_t sva = svld1sb_s64(pred, a.int8x64_ptr + i);
        svint64_t svb = svld1sb_s64(pred, b.int8x64_ptr + i);
        svbool_t pcmp = svcmplt_s64(pred, sva, svb);
        k |= mm512_predicate_cvt_mask_8(pcmp, i, zarr);
    }
    return k;
}

FUNC_HIDDEN __mmask32 _mm512_cmplt_epi16_mask_sve(__m512i a, __m512i b)
{
    __mmask32 k = 0;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svint16_t sva1 = svld1(pred, a.int16x32_ptr);
    svint16_t sva2 = svld1(pred, a.int16x32_ptr + 0x10);
    svint16_t svb1 = svld1(pred, b.int16x32_ptr);
    svint16_t svb2 = svld1(pred, b.int16x32_ptr + 0x10);
    svbool_t pcmp1 = svcmplt(pred, sva1, svb1);
    svbool_t pcmp2 = svcmplt(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_16(pcmp1, 0, 0x8);
    k |= mm512_predicate_cvt_mask_16(pcmp2, 0x10, 0x8);
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_cmplt_epi32_mask_sve(__m512i a, __m512i b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svint32_t svb1 = svld1(pred, b.int32x16_ptr);
    svint32_t svb2 = svld1(pred, b.int32x16_ptr + 0x8);
    svbool_t pcmp1 = svcmplt(pred, sva1, svb1);
    svbool_t pcmp2 = svcmplt(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_32(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_32(pcmp2, 0x8);
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmplt_epi64_mask_sve(__m512i a, __m512i b)
{
    __mmask8 k = 0;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svint64_t svb1 = svld1(pred, b.int64x8_ptr);
    svint64_t svb2 = svld1(pred, b.int64x8_ptr + 0x4);
    svbool_t pcmp1 = svcmplt(pred, sva1, svb1);
    svbool_t pcmp2 = svcmplt(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_64(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_64(pcmp2, 0x4);
    return k;
}

FUNC_HIDDEN __mmask64 _mm512_cmplt_epu8_mask_sve(__m512i a, __m512i b)
{
    const uint64_t SIZE = 0x40;
    __mmask64 k = 0;
    svuint64_t zarr = svlsl_u64_z(svptrue_pat_b64(SV_VL4), svdup_n_u64(1), svindex_u64(0, 1));
    for (uint64_t i = 0; i < SIZE; i += svcntd()) {
        svbool_t pred = svwhilelt_b64(i, SIZE);
        svuint64_t sva = svld1ub_u64(pred, a.uint8x64_ptr + i);
        svuint64_t svb = svld1ub_u64(pred, b.uint8x64_ptr + i);
        svbool_t pcmp = svcmplt_u64(pred, sva, svb);
        k |= mm512_predicate_cvt_mask_8(pcmp, i, zarr);
    }
    return k;
}

FUNC_HIDDEN __mmask32 _mm512_cmplt_epu16_mask_sve(__m512i a, __m512i b)
{
    __mmask32 k = 0;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svuint16_t sva1 = svld1(pred, a.uint16x32_ptr);
    svuint16_t sva2 = svld1(pred, a.uint16x32_ptr + 0x10);
    svuint16_t svb1 = svld1(pred, b.uint16x32_ptr);
    svuint16_t svb2 = svld1(pred, b.uint16x32_ptr + 0x10);
    svbool_t pcmp1 = svcmplt(pred, sva1, svb1);
    svbool_t pcmp2 = svcmplt(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_16(pcmp1, 0, 0x8);
    k |= mm512_predicate_cvt_mask_16(pcmp2, 0x10, 0x8);
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_cmplt_epu32_mask_sve(__m512i a, __m512i b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva1 = svld1(pred, a.uint32x16_ptr);
    svuint32_t sva2 = svld1(pred, a.uint32x16_ptr + 0x8);
    svuint32_t svb1 = svld1(pred, b.uint32x16_ptr);
    svuint32_t svb2 = svld1(pred, b.uint32x16_ptr + 0x8);
    svbool_t pcmp1 = svcmplt(pred, sva1, svb1);
    svbool_t pcmp2 = svcmplt(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_32(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_32(pcmp2, 0x8);
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmplt_epu64_mask_sve(__m512i a, __m512i b)
{
    __mmask8 k = 0;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svuint64_t sva1 = svld1(pred, a.uint64x8_ptr);
    svuint64_t sva2 = svld1(pred, a.uint64x8_ptr + 0x4);
    svuint64_t svb1 = svld1(pred, b.uint64x8_ptr);
    svuint64_t svb2 = svld1(pred, b.uint64x8_ptr + 0x4);
    svbool_t pcmp1 = svcmplt(pred, sva1, svb1);
    svbool_t pcmp2 = svcmplt(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_64(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_64(pcmp2, 0x4);
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_cmplt_ps_mask_sve(__m512 a, __m512 b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svb1 = svld1(pred, b.float32x16_ptr);
    svfloat32_t svb2 = svld1(pred, b.float32x16_ptr + 0x8);
    svbool_t pcmp1 = svcmplt(pred, sva1, svb1);
    svbool_t pcmp2 = svcmplt(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_32(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_32(pcmp2, 0x8);
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmplt_pd_mask_sve(__m512d a, __m512d b)
{
    __mmask8 k = 0;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svb1 = svld1(pred, b.float64x8_ptr);
    svfloat64_t svb2 = svld1(pred, b.float64x8_ptr + 0x4);
    svbool_t pcmp1 = svcmplt(pred, sva1, svb1);
    svbool_t pcmp2 = svcmplt(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_64(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_64(pcmp2, 0x4);
    return k;
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmplt_epi8_mask_sve(__mmask64 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmplt_epi8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmplt_epi16_mask_sve(__mmask32 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmplt_epi16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmplt_epi32_mask_sve(__mmask16 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmplt_epi32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmplt_epi64_mask_sve(__mmask8 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmplt_epi64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmplt_epu8_mask_sve(__mmask64 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmplt_epu8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmplt_epu16_mask_sve(__mmask32 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmplt_epu16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmplt_epu32_mask_sve(__mmask16 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmplt_epu32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmplt_epu64_mask_sve(__mmask8 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmplt_epu64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmplt_ps_mask_sve(__mmask16 k1, __m512 a, __m512 b)
{
    return k1 & _mm512_cmplt_ps_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmplt_pd_mask_sve(__mmask8 k1, __m512d a, __m512d b)
{
    return k1 & _mm512_cmplt_pd_mask_sve(a, b);
}

FUNC_HIDDEN __mmask64 _mm512_cmpneq_epi8_mask_sve(__m512i a, __m512i b)
{
    return ~_mm512_cmpeq_epi8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmpneq_epi8_mask_sve(__mmask64 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpneq_epi8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm512_cmpneq_epi16_mask_sve(__m512i a, __m512i b)
{
    __mmask32 k = 0;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svint16_t sva1 = svld1(pred, a.int16x32_ptr);
    svint16_t sva2 = svld1(pred, a.int16x32_ptr + 0x10);
    svint16_t svb1 = svld1(pred, b.int16x32_ptr);
    svint16_t svb2 = svld1(pred, b.int16x32_ptr + 0x10);
    svbool_t pcmp1 = svcmpne(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpne(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_16(pcmp1, 0, 0x8);
    k |= mm512_predicate_cvt_mask_16(pcmp2, 0x10, 0x8);
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_cmpneq_epi32_mask_sve(__m512i a, __m512i b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svint32_t svb1 = svld1(pred, b.int32x16_ptr);
    svint32_t svb2 = svld1(pred, b.int32x16_ptr + 0x8);
    svbool_t pcmp1 = svcmpne(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpne(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_32(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_32(pcmp2, 0x8);
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmpneq_epi64_mask_sve(__m512i a, __m512i b)
{
    __mmask8 k = 0;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svint64_t svb1 = svld1(pred, b.int64x8_ptr);
    svint64_t svb2 = svld1(pred, b.int64x8_ptr + 0x4);
    svbool_t pcmp1 = svcmpne(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpne(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_64(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_64(pcmp2, 0x4);
    return k;
}

FUNC_HIDDEN __mmask64 _mm512_cmpneq_epu8_mask_sve(__m512i a, __m512i b)
{
    const uint64_t SIZE = 0x40;
    __mmask64 k = 0;
    svuint64_t zarr = svlsl_u64_z(svptrue_pat_b64(SV_VL4), svdup_n_u64(1), svindex_u64(0, 1));
    for (uint64_t i = 0; i < SIZE; i += svcntd()) {
        svbool_t pred = svwhilelt_b64(i, SIZE);
        svuint64_t sva = svld1ub_u64(pred, a.uint8x64_ptr + i);
        svuint64_t svb = svld1ub_u64(pred, b.uint8x64_ptr + i);
        svbool_t pcmp = svcmpne_u64(pred, sva, svb);
        k |= mm512_predicate_cvt_mask_8(pcmp, i, zarr);
    }
    return k;
}

FUNC_HIDDEN __mmask32 _mm512_cmpneq_epu16_mask_sve(__m512i a, __m512i b)
{
    __mmask32 k = 0;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svuint16_t sva1 = svld1(pred, a.uint16x32_ptr);
    svuint16_t sva2 = svld1(pred, a.uint16x32_ptr + 0x10);
    svuint16_t svb1 = svld1(pred, b.uint16x32_ptr);
    svuint16_t svb2 = svld1(pred, b.uint16x32_ptr + 0x10);
    svbool_t pcmp1 = svcmpne(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpne(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_16(pcmp1, 0, 0x8);
    k |= mm512_predicate_cvt_mask_16(pcmp2, 0x10, 0x8);
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_cmpneq_epu32_mask_sve(__m512i a, __m512i b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva1 = svld1(pred, a.uint32x16_ptr);
    svuint32_t sva2 = svld1(pred, a.uint32x16_ptr + 0x8);
    svuint32_t svb1 = svld1(pred, b.uint32x16_ptr);
    svuint32_t svb2 = svld1(pred, b.uint32x16_ptr + 0x8);
    svbool_t pcmp1 = svcmpne(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpne(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_32(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_32(pcmp2, 0x8);
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmpneq_epu64_mask_sve(__m512i a, __m512i b)
{
    __mmask8 k = 0;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svuint64_t sva1 = svld1(pred, a.uint64x8_ptr);
    svuint64_t sva2 = svld1(pred, a.uint64x8_ptr + 0x4);
    svuint64_t svb1 = svld1(pred, b.uint64x8_ptr);
    svuint64_t svb2 = svld1(pred, b.uint64x8_ptr + 0x4);
    svbool_t pcmp1 = svcmpne(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpne(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_64(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_64(pcmp2, 0x4);
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_cmpneq_ps_mask_sve(__m512 a, __m512 b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svb1 = svld1(pred, b.float32x16_ptr);
    svfloat32_t svb2 = svld1(pred, b.float32x16_ptr + 0x8);
    svbool_t pcmp1 = svcmpne(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpne(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_32(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_32(pcmp2, 0x8);
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmpneq_pd_mask_sve(__m512d a, __m512d b)
{
    __mmask8 k = 0;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svb1 = svld1(pred, b.float64x8_ptr);
    svfloat64_t svb2 = svld1(pred, b.float64x8_ptr + 0x4);
    svbool_t pcmp1 = svcmpne(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpne(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_64(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_64(pcmp2, 0x4);
    return k;
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmpneq_epi16_mask_sve(__mmask32 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpneq_epi16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpneq_epi32_mask_sve(__mmask16 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpneq_epi32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpneq_epi64_mask_sve(__mmask8 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpneq_epi64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmpneq_epu16_mask_sve(__mmask32 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpneq_epu16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmpneq_epu8_mask_sve(__mmask64 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpneq_epu8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpneq_epu32_mask_sve(__mmask16 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpneq_epu32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpneq_epu64_mask_sve(__mmask8 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpneq_epu64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpneq_ps_mask_sve(__mmask16 k1, __m512 a, __m512 b)
{
    return k1 & _mm512_cmpneq_ps_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpneq_pd_mask_sve(__mmask8 k1, __m512d a, __m512d b)
{
    return k1 & _mm512_cmpneq_pd_mask_sve(a, b);
}

FUNC_HIDDEN __mmask64 _mm512_cmpge_epi8_mask_sve(__m512i a, __m512i b)
{
    const uint64_t SIZE = 0x40;
    __mmask64 k = 0;
    svuint64_t zarr = svlsl_u64_z(svptrue_pat_b64(SV_VL4), svdup_n_u64(1), svindex_u64(0, 1));
    for (uint64_t i = 0; i < SIZE; i += svcntd()) {
        svbool_t pred = svwhilelt_b64(i, SIZE);
        svint64_t sva = svld1sb_s64(pred, a.int8x64_ptr + i);
        svint64_t svb = svld1sb_s64(pred, b.int8x64_ptr + i);
        svbool_t pcmp = svcmpge_s64(pred, sva, svb);
        k |= mm512_predicate_cvt_mask_8(pcmp, i, zarr);
    }
    return k;
}

FUNC_HIDDEN __mmask32 _mm512_cmpge_epi16_mask_sve(__m512i a, __m512i b)
{
    __mmask32 k = 0;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svint16_t sva1 = svld1(pred, a.int16x32_ptr);
    svint16_t sva2 = svld1(pred, a.int16x32_ptr + 0x10);
    svint16_t svb1 = svld1(pred, b.int16x32_ptr);
    svint16_t svb2 = svld1(pred, b.int16x32_ptr + 0x10);
    svbool_t pcmp1 = svcmpge(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpge(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_16(pcmp1, 0, 0x8);
    k |= mm512_predicate_cvt_mask_16(pcmp2, 0x10, 0x8);
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_cmpge_epi32_mask_sve(__m512i a, __m512i b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svint32_t svb1 = svld1(pred, b.int32x16_ptr);
    svint32_t svb2 = svld1(pred, b.int32x16_ptr + 0x8);
    svbool_t pcmp1 = svcmpge(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpge(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_32(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_32(pcmp2, 0x8);
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmpge_epi64_mask_sve(__m512i a, __m512i b)
{
    __mmask8 k = 0;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svint64_t svb1 = svld1(pred, b.int64x8_ptr);
    svint64_t svb2 = svld1(pred, b.int64x8_ptr + 0x4);
    svbool_t pcmp1 = svcmpge(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpge(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_64(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_64(pcmp2, 0x4);
    return k;
}

FUNC_HIDDEN __mmask64 _mm512_cmpge_epu8_mask_sve(__m512i a, __m512i b)
{
    const uint64_t SIZE = 0x40;
    __mmask64 k = 0;
    svuint64_t zarr = svlsl_u64_z(svptrue_pat_b64(SV_VL4), svdup_n_u64(1), svindex_u64(0, 1));
    for (uint64_t i = 0; i < SIZE; i += svcntd()) {
        svbool_t pred = svwhilelt_b64(i, SIZE);
        svuint64_t sva = svld1ub_u64(pred, a.uint8x64_ptr + i);
        svuint64_t svb = svld1ub_u64(pred, b.uint8x64_ptr + i);
        svbool_t pcmp = svcmpge_u64(pred, sva, svb);
        k |= mm512_predicate_cvt_mask_8(pcmp, i, zarr);
    }
    return k;
}

FUNC_HIDDEN __mmask32 _mm512_cmpge_epu16_mask_sve(__m512i a, __m512i b)
{
    __mmask32 k = 0;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svuint16_t sva1 = svld1(pred, a.uint16x32_ptr);
    svuint16_t sva2 = svld1(pred, a.uint16x32_ptr + 0x10);
    svuint16_t svb1 = svld1(pred, b.uint16x32_ptr);
    svuint16_t svb2 = svld1(pred, b.uint16x32_ptr + 0x10);
    svbool_t pcmp1 = svcmpge(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpge(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_16(pcmp1, 0, 0x8);
    k |= mm512_predicate_cvt_mask_16(pcmp2, 0x10, 0x8);
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_cmpge_epu32_mask_sve(__m512i a, __m512i b)
{
    __mmask16 k = 0;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva1 = svld1(pred, a.uint32x16_ptr);
    svuint32_t sva2 = svld1(pred, a.uint32x16_ptr + 0x8);
    svuint32_t svb1 = svld1(pred, b.uint32x16_ptr);
    svuint32_t svb2 = svld1(pred, b.uint32x16_ptr + 0x8);
    svbool_t pcmp1 = svcmpge(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpge(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_32(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_32(pcmp2, 0x8);
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmpge_epu64_mask_sve(__m512i a, __m512i b)
{
    __mmask8 k = 0;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svuint64_t sva1 = svld1(pred, a.uint64x8_ptr);
    svuint64_t sva2 = svld1(pred, a.uint64x8_ptr + 0x4);
    svuint64_t svb1 = svld1(pred, b.uint64x8_ptr);
    svuint64_t svb2 = svld1(pred, b.uint64x8_ptr + 0x4);
    svbool_t pcmp1 = svcmpge(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpge(pred, sva2, svb2);
    k |= mm512_predicate_cvt_mask_64(pcmp1, 0);
    k |= mm512_predicate_cvt_mask_64(pcmp2, 0x4);
    return k;
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmpge_epi8_mask_sve(__mmask64 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpge_epi8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmpge_epi16_mask_sve(__mmask32 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpge_epi16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpge_epi32_mask_sve(__mmask16 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpge_epi32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpge_epi64_mask_sve(__mmask8 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpge_epi64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask64 _mm512_mask_cmpge_epu8_mask_sve(__mmask64 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpge_epu8_mask_sve(a, b);
}

FUNC_HIDDEN __mmask32 _mm512_mask_cmpge_epu16_mask_sve(__mmask32 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpge_epu16_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpge_epu32_mask_sve(__mmask16 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpge_epu32_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpge_epu64_mask_sve(__mmask8 k1, __m512i a, __m512i b)
{
    return k1 & _mm512_cmpge_epu64_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_cmpnle_ps_mask_sve(__m512 a, __m512 b)
{
    __mmask16 k = 0;
    const svuint32_t svpow = svlsl_z(svwhilelt_b32(0, 0x10), svdup_u32(1), svindex_u32(0, 1));
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svb1 = svld1(pred, b.float32x16_ptr);
    svfloat32_t svb2 = svld1(pred, b.float32x16_ptr + 0x8);
    svbool_t pcmp1 = svnot_z(pred, svcmple_f32(pred, sva1, svb1));
    svbool_t pcmp2 = svnot_z(pred, svcmple_f32(pred, sva2, svb2));
    k |= svorv(pcmp1, svpow);
    k |= svorv(pcmp2, svpow) << 0x8;
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_cmpnlt_ps_mask_sve(__m512 a, __m512 b)
{
    __mmask16 k = 0;
    const svuint32_t svpow = svlsl_z(svwhilelt_b32(0, 0x10), svdup_u32(1), svindex_u32(0, 1));
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svb1 = svld1(pred, b.float32x16_ptr);
    svfloat32_t svb2 = svld1(pred, b.float32x16_ptr + 0x8);
    svbool_t pcmp1 = svnot_z(pred, svcmplt_f32(pred, sva1, svb1));
    svbool_t pcmp2 = svnot_z(pred, svcmplt_f32(pred, sva2, svb2));
    k |= svorv(pcmp1, svpow);
    k |= svorv(pcmp2, svpow) << 0x8;
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmpnle_pd_mask_sve(__m512d a, __m512d b)
{
    __mmask8 k = 0;
    const svuint64_t svpow = svlsl_z(svwhilelt_b64(0, 0x8), svdup_u64(1), svindex_u64(0, 1));
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svb1 = svld1(pred, b.float64x8_ptr);
    svfloat64_t svb2 = svld1(pred, b.float64x8_ptr + 0x4);
    svbool_t pcmp1 = svnot_z(pred, svcmple(pred, sva1, svb1));
    svbool_t pcmp2 = svnot_z(pred, svcmple(pred, sva2, svb2));
    k |= svorv(pcmp1, svpow);
    k |= svorv(pcmp2, svpow) << 0x4;
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmpnlt_pd_mask_sve(__m512d a, __m512d b)
{
    __mmask8 k = 0;
    const svuint64_t svpow = svlsl_z(svwhilelt_b64(0, 0x8), svdup_u64(1), svindex_u64(0, 1));
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svb1 = svld1(pred, b.float64x8_ptr);
    svfloat64_t svb2 = svld1(pred, b.float64x8_ptr + 0x4);
    svbool_t pcmp1 = svnot_z(pred, svcmplt(pred, sva1, svb1));
    svbool_t pcmp2 = svnot_z(pred, svcmplt(pred, sva2, svb2));
    k |= svorv(pcmp1, svpow);
    k |= svorv(pcmp2, svpow) << 0x4;
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpnle_ps_mask_sve(__mmask16 k1, __m512 a, __m512 b)
{
    return k1 & _mm512_cmpnle_ps_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpnlt_ps_mask_sve(__mmask16 k1, __m512 a, __m512 b)
{
    return k1 & _mm512_cmpnlt_ps_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpnle_pd_mask_sve(__mmask8 k1, __m512d a, __m512d b)
{
    return k1 & _mm512_cmpnle_pd_mask_sve(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpnlt_pd_mask_sve(__mmask8 k1, __m512d a, __m512d b)
{
    return k1 & _mm512_cmpnlt_pd_mask_sve(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_cmpord_ps_mask_sve(__m512 a, __m512 b)
{
    __mmask16 k = 0;
    const svuint32_t svpow = svlsl_z(svwhilelt_b32(0, 0x10), svdup_u32(1), svindex_u32(0, 1));
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svb1 = svld1(pred, b.float32x16_ptr);
    svfloat32_t svb2 = svld1(pred, b.float32x16_ptr + 0x8);
    svbool_t pcmp1 = svnot_z(pred, svcmpuo_f32(pred, sva1, svb1));
    svbool_t pcmp2 = svnot_z(pred, svcmpuo_f32(pred, sva2, svb2));
    k |= svorv(pcmp1, svpow);
    k |= svorv(pcmp2, svpow) << 0x8;
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmpord_pd_mask_sve(__m512d a, __m512d b)
{
    __mmask8 k = 0;
    const svuint64_t svpow = svlsl_z(svwhilelt_b64(0, 0x8), svdup_u64(1), svindex_u64(0, 1));
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svb1 = svld1(pred, b.float64x8_ptr);
    svfloat64_t svb2 = svld1(pred, b.float64x8_ptr + 0x4);
    svbool_t pcmp1 = svnot_z(pred, svcmpuo(pred, sva1, svb1));
    svbool_t pcmp2 = svnot_z(pred, svcmpuo(pred, sva2, svb2));
    k |= svorv(pcmp1, svpow);
    k |= svorv(pcmp2, svpow) << 0x4;
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_cmpunord_ps_mask_sve(__m512 a, __m512 b)
{
    __mmask16 k = 0;
    const svuint32_t svpow = svlsl_z(svwhilelt_b32(0, 0x10), svdup_u32(1), svindex_u32(0, 1));
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svb1 = svld1(pred, b.float32x16_ptr);
    svfloat32_t svb2 = svld1(pred, b.float32x16_ptr + 0x8);
    svbool_t pcmp1 = svcmpuo_f32(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpuo_f32(pred, sva2, svb2);
    k |= svorv(pcmp1, svpow);
    k |= svorv(pcmp2, svpow) << 0x8;
    return k;
}

FUNC_HIDDEN __mmask8 _mm512_cmpunord_pd_mask_sve(__m512d a, __m512d b)
{
    __mmask8 k = 0;
    const svuint64_t svpow = svlsl_z(svwhilelt_b64(0, 0x8), svdup_u64(1), svindex_u64(0, 1));
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svb1 = svld1(pred, b.float64x8_ptr);
    svfloat64_t svb2 = svld1(pred, b.float64x8_ptr + 0x4);
    svbool_t pcmp1 = svcmpuo(pred, sva1, svb1);
    svbool_t pcmp2 = svcmpuo(pred, sva2, svb2);
    k |= svorv(pcmp1, svpow);
    k |= svorv(pcmp2, svpow) << 0x4;
    return k;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpord_ps_mask_sve(__mmask16 k1, __m512 a, __m512 b)
{
    return _mm512_cmpord_ps_mask_sve(a, b) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpord_pd_mask_sve(__mmask8 k1, __m512d a, __m512d b)
{
    return _mm512_cmpord_pd_mask_sve(a, b) & k1;
}

FUNC_HIDDEN __mmask16 _mm512_mask_cmpunord_ps_mask_sve(__mmask16 k1, __m512 a, __m512 b)
{
    return _mm512_cmpunord_ps_mask_sve(a, b) & k1;
}

FUNC_HIDDEN __mmask8 _mm512_mask_cmpunord_pd_mask_sve(__mmask8 k1, __m512d a, __m512d b)
{
    return _mm512_cmpunord_pd_mask_sve(a, b) & k1;
}

FUNC_HIDDEN __m512h _mm512_cmul_pch_sve(__m512h a, __m512h b)
{
    __m512h res;
    __m512h tmp;
    spred pg = svptrue_pat_b16(SV_VL16);
    tmp.svect_f16[0] = svcmla_f16_x(pg, svdup_n_f16(-0.0), b.svect_f16[0], a.svect_f16[0], 0);
    tmp.svect_f16[1] = svcmla_f16_x(pg, svdup_n_f16(-0.0), b.svect_f16[1], a.svect_f16[1], 0);
    res.svect_f16[0] = svcmla_f16_x(pg, tmp.svect_f16[0], b.svect_f16[0], a.svect_f16[0], COMPLEX_IMM270_ROTATION);
    res.svect_f16[1] = svcmla_f16_x(pg, tmp.svect_f16[1], b.svect_f16[1], a.svect_f16[1], COMPLEX_IMM270_ROTATION);
    return res;
}

FUNC_HIDDEN __m512h _mm512_cmul_round_pch_sve(__m512h a, __m512h b, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m512h tmp;
    spred pg = svptrue_pat_b16(SV_VL16);
    tmp.svect_f16[0] = svcmla_f16_x(pg, svdup_n_f16(-0.0), b.svect_f16[0], a.svect_f16[0], 0);
    tmp.svect_f16[1] = svcmla_f16_x(pg, svdup_n_f16(-0.0), b.svect_f16[1], a.svect_f16[1], 0);
    res.svect_f16[0] = svcmla_f16_x(pg, tmp.svect_f16[0], b.svect_f16[0], a.svect_f16[0], COMPLEX_IMM270_ROTATION);
    res.svect_f16[1] = svcmla_f16_x(pg, tmp.svect_f16[1], b.svect_f16[1], a.svect_f16[1], COMPLEX_IMM270_ROTATION);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_conj_pch_sve(__m512h a)
{
    __m512h res;
    spred pg = svdupq_n_b16(0, 1, 0, 1, 0, 1, 0, 1);
    res.svect_f16[0] = svmul_f16_m(pg, a.svect_f16[0], svdup_n_f16(-1.0));
    res.svect_f16[1] = svmul_f16_m(pg, a.svect_f16[1], svdup_n_f16(-1.0));
    return res;
}

FUNC_HIDDEN __m512 _mm512_cvt_roundepu32_ps_sve(__m512i a, int rounding)
{
    /* 得到fpcr寄存器当前值 */
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    /* 根据取整模式rounding得到新的fpcr取整模式 */
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    /* 若不为0即非当前取整模式，则改变取整模式，将标志位全置1后与上新值 */
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m512 dst;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svuint32_t sva1 = svld1(pred, a.uint32x16_ptr);
    svuint32_t sva2 = svld1(pred, a.uint32x16_ptr + 0x8);
    svfloat32_t svd1 = svcvt_f32_x(pred, sva1);
    svfloat32_t svd2 = svcvt_f32_x(pred, sva2);
    svst1(pred, dst.float32x16_ptr, svd1);
    svst1(pred, dst.float32x16_ptr + 0x8, svd2);

    /* 还原取整模式 */
    asm_set_fpcr_rounding_mode(lastMode);
    return dst;
}

FUNC_HIDDEN __m256 _mm512_cvt_roundepi64_ps_sve(__m512i a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }
    __m256 res;
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svint64_t sva1 = svld1(predB64, a.int64x8_ptr);
    svint64_t sva2 = svld1(predB64, a.int64x8_ptr + 0x4);
    svfloat32_t svd1 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_f32_z(predB64, sva1));
    svfloat32_t svd2 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_f32_z(predB64, sva2));
    svst1(predB32, res.float32x8_ptr, svd1);
    svst1(predB32, res.float32x8_ptr + 0x4, svd2);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

FUNC_HIDDEN __m512d _mm512_cvt_roundepi64_pd_sve(__m512i a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m512d res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svfloat64_t svd1 = svcvt_f64_z(pred, sva1);
    svfloat64_t svd2 = svcvt_f64_z(pred, sva2);
    svst1(pred, res.float64x8_ptr, svd1);
    svst1(pred, res.float64x8_ptr + 0x4, svd2);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

FUNC_HIDDEN __m256 _mm512_cvt_roundepu64_ps_sve(__m512i a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m256 res;
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svuint64_t sva1 = svld1(predB64, a.uint64x8_ptr);
    svuint64_t sva2 = svld1(predB64, a.uint64x8_ptr + 0x4);
    svfloat32_t svd1 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_f32_z(predB64, sva1));
    svfloat32_t svd2 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_f32_z(predB64, sva2));
    svst1(predB32, res.float32x8_ptr, svd1);
    svst1(predB32, res.float32x8_ptr + 0x4, svd2);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

FUNC_HIDDEN __m512d _mm512_cvt_roundepu64_pd_sve(__m512i a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m512d res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svuint64_t sva1 = svld1(pred, a.uint64x8_ptr);
    svuint64_t sva2 = svld1(pred, a.uint64x8_ptr + 0x4);
    svfloat64_t svd1 = svcvt_f64_z(pred, sva1);
    svfloat64_t svd2 = svcvt_f64_z(pred, sva2);
    svst1(pred, res.float64x8_ptr, svd1);
    svst1(pred, res.float64x8_ptr + 0x4, svd2);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvt_roundps_epu32_sve(__m512 a, int rounding)
{
    __m512i dst;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    sva1 = f32_rounding_to_f32_sve(pred, sva1, rounding);
    sva2 = f32_rounding_to_f32_sve(pred, sva2, rounding);
    svbool_t pAbnormal1 = f32_u32_abnormal_prediction_generator_sve(pred, sva1);
    svbool_t pAbnormal2 = f32_u32_abnormal_prediction_generator_sve(pred, sva2);
    svbool_t pNormal1 = sveor_b_z(pred, pred, pAbnormal1);
    svbool_t pNormal2 = sveor_b_z(pred, pred, pAbnormal2);
    svuint32_t svdNormal1 = svcvt_u32_f32_z(pNormal1, sva1);
    svuint32_t svdNormal2 = svcvt_u32_f32_z(pNormal2, sva2);
    svuint32_t svdAbnormal1 = svdup_u32_z(pAbnormal1, INVALID_EXCEPTION_U32BIT_SET_VALUE);
    svuint32_t svdAbnormal2 = svdup_u32_z(pAbnormal2, INVALID_EXCEPTION_U32BIT_SET_VALUE);
    svuint32_t svd1 = svsel(pNormal1, svdNormal1, svdAbnormal1);
    svuint32_t svd2 = svsel(pNormal2, svdNormal2, svdAbnormal2);
    svst1(pred, dst.uint32x16_ptr, svd1);
    svst1(pred, dst.uint32x16_ptr + 0x8, svd2);
    return dst;
}

FUNC_HIDDEN __m512i _mm512_cvt_roundps_epu64_sve(__m256 a, int rounding)
{
    __m512i res;
    svuint32_t svidx = mm512_cvt_32_64_tbl_index_sve();
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svfloat32_t sva1 = svld1(predB32, a.float32x8_ptr);
    svfloat32_t sva2 = svld1(predB32, a.float32x8_ptr + 0x4);
    sva1 = f32_rounding_to_f32_sve(svptrue_pat_b32(SV_VL8), sva1, rounding);
    sva2 = f32_rounding_to_f32_sve(svptrue_pat_b32(SV_VL8), sva2, rounding);
    svbool_t pException1 = f32_u64_abnormal_prediction_generator_sve(predB32, sva1);
    svbool_t pException2 = f32_u64_abnormal_prediction_generator_sve(predB32, sva2);
    pException1 = svunpklo(pException1);
    pException2 = svunpklo(pException2);
    svuint64_t svc1 = svdup_n_u64_z(pException1, INVALID_EXCEPTION_U64BIT_SET_VALUE);
    svuint64_t svc2 = svdup_n_u64_z(pException2, INVALID_EXCEPTION_U64BIT_SET_VALUE);
    sva1 = svtbl(sva1, svidx);
    sva2 = svtbl(sva2, svidx);
    svuint64_t svd1 = svcvt_u64_z(predB64, sva1);
    svuint64_t svd2 = svcvt_u64_z(predB64, sva2);
    svd1 = svsel(pException1, svc1, svd1);
    svd2 = svsel(pException2, svc2, svd2);
    svst1(predB64, res.uint64x8_ptr, svd1);
    svst1(predB64, res.uint64x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvt_roundpd_epi32_sve(__m512d a, int rounding)
{
    __m256i res;
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svfloat64_t sva1 = svld1(predB64, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(predB64, a.float64x8_ptr + 0x4);
    sva1 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva1, rounding);
    sva2 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva2, rounding);
    svbool_t pException1 = f64_i32_abnormal_prediction_generator_sve(predB64, sva1);
    svbool_t pException2 = f64_i32_abnormal_prediction_generator_sve(predB64, sva2);
    pException1 = svuzp1_b32(pException1, svpfalse());
    pException2 = svuzp1_b32(pException2, svpfalse());
    svint32_t svc1 = svdup_n_s32_z(pException1, INVALID_EXCEPTION_I32BIT_SET_VALUE);
    svint32_t svc2 = svdup_n_s32_z(pException2, INVALID_EXCEPTION_I32BIT_SET_VALUE);
    svint32_t svd1 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_s32_z(predB64, sva1));
    svint32_t svd2 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_s32_z(predB64, sva2));
    svd1 = svsel(pException1, svc1, svd1);
    svd2 = svsel(pException2, svc2, svd2);
    svst1(predB32, res.int32x8_ptr, svd1);
    svst1(predB32, res.int32x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvt_roundpd_epu32_sve(__m512d a, int rounding)
{
    __m256i res;
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svfloat64_t sva1 = svld1(predB64, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(predB64, a.float64x8_ptr + 0x4);
    sva1 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva1, rounding);
    sva2 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva2, rounding);
    svbool_t pException1 = f64_u32_abnormal_prediction_generator_sve(predB64, sva1);
    svbool_t pException2 = f64_u32_abnormal_prediction_generator_sve(predB64, sva2);
    pException1 = svuzp1_b32(pException1, svpfalse());
    pException2 = svuzp1_b32(pException2, svpfalse());
    svuint32_t svc1 = svdup_n_u32_z(pException1, INVALID_EXCEPTION_U32BIT_SET_VALUE);
    svuint32_t svc2 = svdup_n_u32_z(pException2, INVALID_EXCEPTION_U32BIT_SET_VALUE);
    svuint32_t svd1 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_u32_z(predB64, sva1));
    svuint32_t svd2 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_u32_z(predB64, sva2));
    svd1 = svsel(pException1, svc1, svd1);
    svd2 = svsel(pException2, svc2, svd2);
    svst1(predB32, res.uint32x8_ptr, svd1);
    svst1(predB32, res.uint32x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvt_roundpd_epu64_sve(__m512d a, int rounding)
{
    __m512i res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    sva1 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva1, rounding);
    sva2 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva2, rounding);
    svbool_t pException1 = f64_u64_abnormal_prediction_generator_sve(pred, sva1);
    svbool_t pException2 = f64_u64_abnormal_prediction_generator_sve(pred, sva2);
    svuint64_t svc1 = svdup_n_u64_z(pException1, INVALID_EXCEPTION_U64BIT_SET_VALUE);
    svuint64_t svc2 = svdup_n_u64_z(pException2, INVALID_EXCEPTION_U64BIT_SET_VALUE);
    svuint64_t svd1 = svcvt_u64_z(pred, sva1);
    svuint64_t svd2 = svcvt_u64_z(pred, sva2);
    svd1 = svsel(pException1, svc1, svd1);
    svd2 = svsel(pException2, svc2, svd2);
    svst1(pred, res.uint64x8_ptr, svd1);
    svst1(pred, res.uint64x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512 _mm512_cvt_roundpd_pslo_sve(__m512d v2, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m512 dst;
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svfloat64_t sva1 = svld1(predB64, v2.float64x8_ptr);
    svfloat64_t sva2 = svld1(predB64, v2.float64x8_ptr + 0x4);
    svuint32_t svindex = svindex_u32(0, 0x2);
    svfloat32_t svd1 = svtbl(svcvt_f32_f64_x(predB64, sva1), svindex);
    svfloat32_t svd2 = svtbl(svcvt_f32_f64_x(predB64, sva2), svindex);
    svst1(predB32, dst.float32x16_ptr, svd1);
    svst1(predB32, dst.float32x16_ptr + 0x4, svd2);
    svst1(svwhilelt_b32(0x8, 0x10), dst.float32x16_ptr + 0x8, svdup_f32(0.0F));

    asm_set_fpcr_rounding_mode(lastMode);
    return dst;
}

FUNC_HIDDEN __m256i _mm512_cvt_roundps_ph_sve(__m512 a, int sae)
{
    (void)sae;
    __m256i dst;
    svbool_t predB32 = svwhilelt_b32(0, 0x8);
    svfloat32_t sva1 = svld1(predB32, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(predB32, a.float32x16_ptr + 0x8);
    svuint16_t svindex = svindex_u16(0, 0x2);
    svfloat16_t svd1 = svtbl_f16(svcvt_f16_f32_x(predB32, sva1), svindex);
    svfloat16_t svd2 = svtbl_f16(svcvt_f16_f32_x(predB32, sva2), svindex);
    svbool_t predB16 = svuzp1_b16(predB32, svpfalse());
    svst1(predB16, dst.float16x16_ptr, svd1);
    svst1(predB16, dst.float16x16_ptr + 0x8, svd2);
    return dst;
}

FUNC_HIDDEN __m512i _mm512_cvtepi8_epi16_sve(__m256i a)
{
    __m512i res;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svint16_t sva1 = svld1sb_s16(pred, a.int8x32_ptr);
    svint16_t sva2 = svld1sb_s16(pred, a.int8x32_ptr + 0x10);
    svst1(pred, res.int16x32_ptr, sva1);
    svst1(pred, res.int16x32_ptr + 0x10, sva2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtepi8_epi32_sve(__m128i a)
{
    __m512i res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva1 = svld1sb_s32(pred, a.int8x16_ptr);
    svint32_t sva2 = svld1sb_s32(pred, a.int8x16_ptr + 0x8);
    svst1_s32(pred, res.int32x16_ptr, sva1);
    svst1_s32(pred, res.int32x16_ptr + 0x8, sva2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtepi8_epi64_sve(__m128i a)
{
    __m512i res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva1 = svld1sb_s64(pred, a.int8x16_ptr);
    svint64_t sva2 = svld1sb_s64(pred, a.int8x16_ptr + 0x4);
    svst1_s64(pred, res.int64x8_ptr, sva1);
    svst1_s64(pred, res.int64x8_ptr + 0x4, sva2);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvtepi16_epi8_sve(__m512i a)
{
    __m256i res;
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svint16_t sva1 = svld1(pred, a.int16x32_ptr);
    svint16_t sva2 = svld1(pred, a.int16x32_ptr + 0x10);
    svst1b_s16(pred, res.int8x32_ptr, sva1);
    svst1b_s16(pred, res.int8x32_ptr + 0x10, sva2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtepi16_epi32_sve(__m256i a)
{
    __m512i res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva1 = svld1sh_s32(pred, a.int16x16_ptr);
    svint32_t sva2 = svld1sh_s32(pred, a.int16x16_ptr + 0x8);
    svst1_s32(pred, res.int32x16_ptr, sva1);
    svst1_s32(pred, res.int32x16_ptr + 0x8, sva2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtepi16_epi64_sve(__m128i a)
{
    __m512i res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva1 = svld1sh_s64(pred, a.int16x8_ptr);
    svint64_t sva2 = svld1sh_s64(pred, a.int16x8_ptr + 0x4);
    svst1_s64(pred, res.int64x8_ptr, sva1);
    svst1_s64(pred, res.int64x8_ptr + 0x4, sva2);
    return res;
}

FUNC_HIDDEN __m512h _mm512_cvtepi16_ph_sve(__m512i a)
{
    __m512h res;
    res.svect_f16[0] = svcvt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_s16[0]);
    res.svect_f16[1] = svcvt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m128i _mm512_cvtepi32_epi8_sve(__m512i a)
{
    __m128i res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva1 = svld1_s32(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1_s32(pred, a.int32x16_ptr + 0x8);
    svst1b_s32(pred, res.int8x16_ptr, sva1);
    svst1b_s32(pred, res.int8x16_ptr + 0x8, sva2);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvtepi32_epi16_sve(__m512i a)
{
    __m256i res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva1 = svld1_s32(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1_s32(pred, a.int32x16_ptr + 0x8);
    svst1h_s32(pred, res.int16x16_ptr, sva1);
    svst1h_s32(pred, res.int16x16_ptr + 0x8, sva2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_cvtepi32_epi64_sve(__m256i a)
{
    __m512i res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva1 = svld1sw_s64(pred, a.int32x8_ptr);
    svint64_t sva2 = svld1sw_s64(pred, a.int32x8_ptr + 0x4);
    svst1_s64(pred, res.int64x8_ptr, sva1);
    svst1_s64(pred, res.int64x8_ptr + 0x4, sva2);
    return res;
}

FUNC_HIDDEN __m512 _mm512_cvtepi32_ps_sve(__m512i a)
{
    __m512 res;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svfloat32_t svb1 = svcvt_f32_x(pred, sva1);
    svfloat32_t svb2 = svcvt_f32_x(pred, sva2);
    svst1(pred, res.float32x16_ptr, svb1);
    svst1(pred, res.float32x16_ptr + 0x8, svb2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_cvtepi32_pd_sve(__m256i a)
{
    __m512d res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva1 = svld1sw_s64(pred, a.int32x8_ptr);
    svint64_t sva2 = svld1sw_s64(pred, a.int32x8_ptr + 0x4);
    svfloat64_t svb1 = svcvt_f64_x(pred, sva1);
    svfloat64_t svb2 = svcvt_f64_x(pred, sva2);
    svst1(pred, res.float64x8_ptr, svb1);
    svst1(pred, res.float64x8_ptr + 0x4, svb2);
    return res;
}

FUNC_HIDDEN __m256h _mm512_cvtepi32_ph_sve(__m512i a)
{
    __m512h res;
    res.svect_f16[0] = svcvt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_s32[0]);
    res.svect_f16[1] = svcvt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_s32[1]);
    res.svect_f16[0] = svuzp1(res.svect_f16[0], res.svect_f16[0]);
    res.svect_f16[1] = svuzp1(res.svect_f16[1], res.svect_f16[1]);
    res.vect_f256h[0].vect_f128h[1] = res.vect_f256h[1].vect_f128h[0];
    return res.vect_f256h[0];
}

FUNC_HIDDEN __m512d _mm512_cvtepi32lo_pd_sve(__m512i v2)
{
    __m512d dst;
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svint32_t svaEven1 = svld1(predB32, v2.int32x16_ptr);
    svint32_t svaEven2 = svld1(predB32, v2.int32x16_ptr + 0x4);
    svint32_t svaOdd1 = svtrn2_s32(svaEven1, svaEven1);
    svint32_t svaOdd2 = svtrn2_s32(svaEven2, svaEven2);
    svfloat64_t svd1 = svzip1_f64(svcvt_f64_s32_x(predB32, svaEven1), svcvt_f64_s32_x(predB32, svaOdd1));
    svfloat64_t svd2 = svzip1_f64(svcvt_f64_s32_x(predB32, svaEven2), svcvt_f64_s32_x(predB32, svaOdd2));
    svst1(predB64, dst.float64x8_ptr, svd1);
    svst1(predB64, dst.float64x8_ptr + 0x4, svd2);
    return dst;
}

FUNC_HIDDEN __m128i _mm512_cvtepi64_epi8_sve(__m512i a)
{
    __m128i res = { 0 };
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva1 = svld1_s64(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1_s64(pred, a.int64x8_ptr + 0x4);
    svst1b_s64(pred, res.int8x16_ptr, sva1);
    svst1b_s64(pred, res.int8x16_ptr + 0x4, sva2);
    return res;
}

FUNC_HIDDEN __m128i _mm512_cvtepi64_epi16_sve(__m512i a)
{
    __m128i res = { 0 };
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva1 = svld1_s64(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1_s64(pred, a.int64x8_ptr + 0x4);
    svst1h_s64(pred, res.int16x8_ptr, sva1);
    svst1h_s64(pred, res.int16x8_ptr + 0x4, sva2);
    return res;
}

FUNC_HIDDEN __m256i _mm512_cvtepi64_epi32_sve(__m512i a)
{
    __m256i res = { 0 };
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva1 = svld1_s64(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1_s64(pred, a.int64x8_ptr + 0x4);
    svst1w_s64(pred, res.int32x8_ptr, sva1);
    svst1w_s64(pred, res.int32x8_ptr + 0x4, sva2);
    return res;
}

FUNC_HIDDEN __m256 _mm512_cvtepi64_ps_sve(__m512i a)
{
    __m256 res;
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svint64_t sva1 = svld1(predB64, a.int64x8_ptr);
    svint64_t sva2 = svld1(predB64, a.int64x8_ptr + 0x4);
    svfloat32_t svd1 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_f32_z(predB64, sva1));
    svfloat32_t svd2 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_f32_z(predB64, sva2));
    svst1(predB32, res.float32x8_ptr, svd1);
    svst1(predB32, res.float32x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_cvtepi64_pd_sve(__m512i a)
{
    __m512d res;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svint64_t sva1 = svld1_s64(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1_s64(pred, a.int64x8_ptr + 0x4);
    svfloat64_t svb1 = svcvt_f64_z(pred, sva1);
    svfloat64_t svb2 = svcvt_f64_z(pred, sva2);
    svst1(pred, res.float64x8_ptr, svb1);
    svst1(pred, res.float64x8_ptr + 0x4, svb2);
    return res;
}

FUNC_HIDDEN __m128h _mm512_cvtepi64_ph_sve(__m512i a)
{
    __m256h tmp1, tmp2, res;
    tmp1.svect_f16 = svcvt_f16_x(svptrue_pat_b64(SV_VL4), a.svect_s64[0]);
    tmp2.svect_f16 = svcvt_f16_x(svptrue_pat_b64(SV_VL4), a.svect_s64[1]);
    res.svect_f16 = svuzp1_f16(tmp1.svect_f16, tmp2.svect_f16);
    res.svect_f16 = svuzp1_f16(res.svect_f16, svdup_n_f16(0));
    return res.vect_f128h[0];
}

FUNC_HIDDEN __m512d _mm512_mask_cvt_roundepi64_pd_sve(__m512d src, __mmask8 k, __m512i a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m512i mask = mm512_mask_cvt_predicate_64(k);
    __m512d res = src;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svfloat64_t svd1 = svcvt_f64_z(pred, sva1);
    svfloat64_t svd2 = svcvt_f64_z(pred, sva2);
    svst1(svmask1, res.float64x8_ptr, svd1);
    svst1(svmask2, res.float64x8_ptr + 0x4, svd2);

    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_cvt_roundps_epi32_sve(__m512i src, __mmask16 k, __m512 a, int rounding)
{
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    __m512i res = src;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    sva1 = f32_rounding_to_f32_sve(svptrue_pat_b32(SV_VL8), sva1, rounding);
    sva2 = f32_rounding_to_f32_sve(svptrue_pat_b32(SV_VL8), sva2, rounding);
    svbool_t pException1 = f32_i32_abnormal_prediction_generator_sve(pred, sva1);
    svbool_t pException2 = f32_i32_abnormal_prediction_generator_sve(pred, sva2);
    svint32_t svc1 = svdup_n_s32_z(pException1, INVALID_EXCEPTION_I32BIT_SET_VALUE);
    svint32_t svc2 = svdup_n_s32_z(pException2, INVALID_EXCEPTION_I32BIT_SET_VALUE);
    svint32_t svd1 = svcvt_s32_z(pred, sva1);
    svint32_t svd2 = svcvt_s32_z(pred, sva2);
    svd1 = svsel(pException1, svc1, svd1);
    svd2 = svsel(pException2, svc2, svd2);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1_u32(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1_u32(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svst1(svmask1, res.int32x16_ptr, svd1);
    svst1(svmask2, res.int32x16_ptr + 0x8, svd2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_cvt_roundps_epu32_sve(__m512i src, __mmask16 k, __m512 a, int rounding)
{
    __m512i dst;
    __m512i mask32 = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    sva1 = f32_rounding_to_f32_sve(pred, sva1, rounding);
    sva2 = f32_rounding_to_f32_sve(pred, sva2, rounding);
    svbool_t pAbnormal1 = f32_u32_abnormal_prediction_generator_sve(pred, sva1);
    svbool_t pAbnormal2 = f32_u32_abnormal_prediction_generator_sve(pred, sva2);
    svbool_t pNormal1 = sveor_b_z(pred, pred, pAbnormal1);
    svbool_t pNormal2 = sveor_b_z(pred, pred, pAbnormal2);
    svuint32_t svdNormal1 = svcvt_u32_f32_z(pNormal1, sva1);
    svuint32_t svdNormal2 = svcvt_u32_f32_z(pNormal2, sva2);
    svuint32_t svdAbnormal1 = svdup_u32_z(pAbnormal1, INVALID_EXCEPTION_U32BIT_SET_VALUE);
    svuint32_t svdAbnormal2 = svdup_u32_z(pAbnormal2, INVALID_EXCEPTION_U32BIT_SET_VALUE);
    svuint32_t svd1 = svsel(pNormal1, svdNormal1, svdAbnormal1);
    svuint32_t svd2 = svsel(pNormal2, svdNormal2, svdAbnormal2);
    svst1(pred, dst.uint32x16_ptr, svd1);
    svst1(pred, dst.uint32x16_ptr + 0x8, svd2);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1_u32(pred, mask32.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1_u32(pred, mask32.uint32x16_ptr + 0x8), MASK_BIT32);
    svbool_t predB32Mask1 = sveor_b_z(pred, pred, svmask1);
    svbool_t predB32Mask2 = sveor_b_z(pred, pred, svmask2);
    svuint32_t svsrc1 = svld1(predB32Mask1, src.uint32x16_ptr);
    svuint32_t svsrc2 = svld1(predB32Mask2, src.uint32x16_ptr + 0x8);
    svst1(predB32Mask1, dst.uint32x16_ptr, svsrc1);
    svst1(predB32Mask2, dst.uint32x16_ptr + 0x8, svsrc2);
    return dst;
}

FUNC_HIDDEN __m512i _mm512_mask_cvt_roundps_epu64_sve(__m512i src, __mmask8 k, __m256 a, int rounding)
{
    svuint32_t svidx = mm512_cvt_32_64_tbl_index_sve();
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    __m512i res = src;
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svfloat32_t sva1 = svld1(predB32, a.float32x8_ptr);
    svfloat32_t sva2 = svld1(predB32, a.float32x8_ptr + 0x4);
    sva1 = f32_rounding_to_f32_sve(svptrue_pat_b32(SV_VL8), sva1, rounding);
    sva2 = f32_rounding_to_f32_sve(svptrue_pat_b32(SV_VL8), sva2, rounding);
    svbool_t pException1 = f32_u64_abnormal_prediction_generator_sve(predB32, sva1);
    svbool_t pException2 = f32_u64_abnormal_prediction_generator_sve(predB32, sva2);
    pException1 = svunpklo(pException1);
    pException2 = svunpklo(pException2);
    svuint64_t svc1 = svdup_n_u64_z(pException1, INVALID_EXCEPTION_U64BIT_SET_VALUE);
    svuint64_t svc2 = svdup_n_u64_z(pException2, INVALID_EXCEPTION_U64BIT_SET_VALUE);
    sva1 = svtbl(sva1, svidx);
    sva2 = svtbl(sva2, svidx);
    svuint64_t svd1 = svcvt_u64_z(predB64, sva1);
    svuint64_t svd2 = svcvt_u64_z(predB64, sva2);
    svd1 = svsel(pException1, svc1, svd1);
    svd2 = svsel(pException2, svc2, svd2);
    svbool_t svmask1 = svcmpeq_n_u64(predB64, svld1_u64(predB64, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(predB64, svld1_u64(predB64, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svst1(svmask1, res.uint64x8_ptr, svd1);
    svst1(svmask2, res.uint64x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_cvt_roundps_epi64_sve(__m512i src, __mmask8 k, __m256 a, int rounding)
{
    svuint32_t svidx = mm512_cvt_32_64_tbl_index_sve();
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    __m512i res = src;
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svfloat32_t sva1 = svld1(predB32, a.float32x8_ptr);
    svfloat32_t sva2 = svld1(predB32, a.float32x8_ptr + 0x4);
    svbool_t pException1 = f32_i64_abnormal_prediction_generator_sve(predB32, sva1);
    svbool_t pException2 = f32_i64_abnormal_prediction_generator_sve(predB32, sva2);
    pException1 = svunpklo(pException1);
    pException2 = svunpklo(pException2);
    svint64_t svc1 = svdup_n_s64_z(pException1, INVALID_EXCEPTION_I64BIT_SET_VALUE);
    svint64_t svc2 = svdup_n_s64_z(pException2, INVALID_EXCEPTION_I64BIT_SET_VALUE);
    sva1 = svtbl(sva1, svidx);
    sva2 = svtbl(sva2, svidx);
    sva1 = f32_rounding_to_f32_sve(svptrue_pat_b32(SV_VL8), sva1, rounding);
    sva2 = f32_rounding_to_f32_sve(svptrue_pat_b32(SV_VL8), sva2, rounding);
    svint64_t svd1 = svcvt_s64_z(predB64, sva1);
    svint64_t svd2 = svcvt_s64_z(predB64, sva2);
    svd1 = svsel(pException1, svc1, svd1);
    svd2 = svsel(pException2, svc2, svd2);
    svbool_t svmask1 = svcmpeq_n_u64(predB64, svld1_u64(predB64, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(predB64, svld1_u64(predB64, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svmask1 = svand_z(predB64, svmask1, predB64);
    svmask2 = svand_z(predB64, svmask2, predB64);
    svst1(svmask1, res.int64x8_ptr, svd1);
    svst1(svmask2, res.int64x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_cvt_roundps_pd_sve(__m512d src, __mmask8 k, __m256 a, int sae)
{
    (void)sae;
    __m512d dst;
    __m512i mask64 = mm512_mask_cvt_predicate_64(k);
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svfloat32_t svaEven1 = svld1(predB32, a.float32x8_ptr);
    svfloat32_t svaEven2 = svld1(predB32, a.float32x8_ptr + 0x4);
    svfloat32_t svaOdd1 = svtrn2_f32(svaEven1, svaEven1);
    svfloat32_t svaOdd2 = svtrn2_f32(svaEven2, svaEven2);
    svfloat64_t svd1 = svzip1_f64(svcvt_f64_f32_x(predB32, svaEven1), svcvt_f64_f32_x(predB32, svaOdd1));
    svfloat64_t svd2 = svzip1_f64(svcvt_f64_f32_x(predB32, svaEven2), svcvt_f64_f32_x(predB32, svaOdd2));
    svbool_t mask1B64 = svcmpeq(predB64, svld1(predB64, mask64.uint64x8_ptr), MASK_BIT64);
    svbool_t mask2B64 = svcmpeq(predB64, svld1(predB64, mask64.uint64x8_ptr + 0x4), MASK_BIT64);
    svfloat64_t svsrc1 = svld1(predB64, src.float64x8_ptr);
    svfloat64_t svsrc2 = svld1(predB64, src.float64x8_ptr + 0x4);
    svd1 = svsel(mask1B64, svd1, svsrc1);
    svd2 = svsel(mask2B64, svd2, svsrc2);
    svst1(predB64, dst.float64x8_ptr, svd1);
    svst1(predB64, dst.float64x8_ptr + 0x4, svd2);
    return dst;
}

FUNC_HIDDEN __m512 _mm512_mask_cvt_roundph_ps_sve(__m512 src, __mmask16 k, __m256i a, int sae)
{
    (void)sae;
    __m512 dst;
    __m512i mask32 = mm512_mask_cvt_predicate_32(k);
    svbool_t predB32 = svwhilelt_b32(0, 0x8);
    svbool_t predB16 = svuzp1_b16(predB32, svpfalse());
    svfloat16_t svaEven1 = svld1(predB16, a.float16x16_ptr);
    svfloat16_t svaEven2 = svld1(predB16, a.float16x16_ptr + 0x8);
    svfloat16_t svaOdd1 = svtrn2_f16(svaEven1, svaEven1);
    svfloat16_t svaOdd2 = svtrn2_f16(svaEven2, svaEven2);
    svfloat32_t svd1 = svzip1_f32(svcvt_f32_f16_x(predB16, svaEven1), svcvt_f32_f16_x(predB16, svaOdd1));
    svfloat32_t svd2 = svzip1_f32(svcvt_f32_f16_x(predB16, svaEven2), svcvt_f32_f16_x(predB16, svaOdd2));
    svbool_t mask1B32 = svcmpeq(predB32, svld1(predB32, mask32.uint32x16_ptr), MASK_BIT32);
    svbool_t mask2B32 = svcmpeq(predB32, svld1(predB32, mask32.uint32x16_ptr + 0x8), MASK_BIT32);
    svfloat32_t svsrc1 = svld1(predB32, src.float32x16_ptr);
    svfloat32_t svsrc2 = svld1(predB32, src.float32x16_ptr + 0x8);
    svd1 = svsel(mask1B32, svd1, svsrc1);
    svd2 = svsel(mask2B32, svd2, svsrc2);
    svst1(predB32, dst.float32x16_ptr, svd1);
    svst1(predB32, dst.float32x16_ptr + 0x8, svd2);
    return dst;
}

FUNC_HIDDEN __m256i _mm512_mask_cvt_roundpd_epi32_sve(__m256i src, __mmask8 k, __m512d a, int rounding)
{
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    __m256i res = src;
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svfloat64_t sva1 = svld1(predB64, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(predB64, a.float64x8_ptr + 0x4);
    sva1 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva1, rounding);
    sva2 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva2, rounding);
    svbool_t pException1 = f64_i32_abnormal_prediction_generator_sve(predB64, sva1);
    svbool_t pException2 = f64_i32_abnormal_prediction_generator_sve(predB64, sva2);
    pException1 = svuzp1_b32(pException1, svpfalse());
    pException2 = svuzp1_b32(pException2, svpfalse());
    svint32_t svc1 = svdup_n_s32_z(pException1, INVALID_EXCEPTION_I32BIT_SET_VALUE);
    svint32_t svc2 = svdup_n_s32_z(pException2, INVALID_EXCEPTION_I32BIT_SET_VALUE);
    svint32_t svd1 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_s32_z(predB64, sva1));
    svint32_t svd2 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_s32_z(predB64, sva2));
    svd1 = svsel(pException1, svc1, svd1);
    svd2 = svsel(pException2, svc2, svd2);
    svbool_t svmask1 = svcmpeq_n_u32(predB32, svld1_u32(predB32, mask.uint32x8_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(predB32, svld1_u32(predB32, mask.uint32x8_ptr + 0x4), MASK_BIT32);
    svst1(svmask1, res.int32x8_ptr, svd1);
    svst1(svmask2, res.int32x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m256i _mm512_mask_cvt_roundpd_epu32_sve(__m256i src, __mmask8 k, __m512d a, int rounding)
{
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    __m256i res = src;
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svfloat64_t sva1 = svld1(predB64, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(predB64, a.float64x8_ptr + 0x4);
    sva1 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva1, rounding);
    sva2 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva2, rounding);
    svbool_t pException1 = f64_u32_abnormal_prediction_generator_sve(predB64, sva1);
    svbool_t pException2 = f64_u32_abnormal_prediction_generator_sve(predB64, sva2);
    pException1 = svuzp1_b32(pException1, svpfalse());
    pException2 = svuzp1_b32(pException2, svpfalse());
    svuint32_t svc1 = svdup_n_u32_z(pException1, INVALID_EXCEPTION_U32BIT_SET_VALUE);
    svuint32_t svc2 = svdup_n_u32_z(pException2, INVALID_EXCEPTION_U32BIT_SET_VALUE);
    svuint32_t svd1 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_u32_z(predB64, sva1));
    svuint32_t svd2 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_u32_z(predB64, sva2));
    svd1 = svsel(pException1, svc1, svd1);
    svd2 = svsel(pException2, svc2, svd2);
    svbool_t svmask1 = svcmpeq_n_u32(predB32, svld1_u32(predB32, mask.uint32x8_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(predB32, svld1_u32(predB32, mask.uint32x8_ptr + 0x4), MASK_BIT32);
    svst1(svmask1, res.uint32x8_ptr, svd1);
    svst1(svmask2, res.uint32x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_cvt_roundpd_epi64_sve(__m512i src, __mmask8 k, __m512d a, int rounding)
{
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    __m512i res = src;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    sva1 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva1, rounding);
    sva2 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva2, rounding);
    svbool_t pException1 = f64_i64_abnormal_prediction_generator_sve(pred, sva1);
    svbool_t pException2 = f64_i64_abnormal_prediction_generator_sve(pred, sva2);
    svint64_t svc1 = svdup_n_s64_z(pException1, INVALID_EXCEPTION_I64BIT_SET_VALUE);
    svint64_t svc2 = svdup_n_s64_z(pException2, INVALID_EXCEPTION_I64BIT_SET_VALUE);
    svint64_t svd1 = svcvt_s64_z(pred, sva1);
    svint64_t svd2 = svcvt_s64_z(pred, sva2);
    svd1 = svsel(pException1, svc1, svd1);
    svd2 = svsel(pException2, svc2, svd2);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1_u64(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1_u64(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svst1(svmask1, res.int64x8_ptr, svd1);
    svst1(svmask2, res.int64x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_cvt_roundpd_epu64_sve(__m512i src, __mmask8 k, __m512d a, int rounding)
{
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    __m512i res = src;
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    sva1 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva1, rounding);
    sva2 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva2, rounding);
    svbool_t pException1 = f64_u64_abnormal_prediction_generator_sve(pred, sva1);
    svbool_t pException2 = f64_u64_abnormal_prediction_generator_sve(pred, sva2);
    svuint64_t svc1 = svdup_n_u64_z(pException1, INVALID_EXCEPTION_U64BIT_SET_VALUE);
    svuint64_t svc2 = svdup_n_u64_z(pException2, INVALID_EXCEPTION_U64BIT_SET_VALUE);
    svuint64_t svd1 = svcvt_u64_z(pred, sva1);
    svuint64_t svd2 = svcvt_u64_z(pred, sva2);
    svd1 = svsel(pException1, svc1, svd1);
    svd2 = svsel(pException2, svc2, svd2);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1_u64(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1_u64(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svst1(svmask1, res.uint64x8_ptr, svd1);
    svst1(svmask2, res.uint64x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m256 _mm512_mask_cvt_roundpd_ps_sve(__m256 src, __mmask8 k, __m512d a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m256 dst;
    __m512i mask64 = mm512_mask_cvt_predicate_64(k);
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t mask1B64 = svcmpeq(predB64, svld1(predB64, mask64.uint64x8_ptr), MASK_BIT64);
    svbool_t mask2B64 = svcmpeq(predB64, svld1(predB64, mask64.uint64x8_ptr + 0x4), MASK_BIT64);
    svfloat64_t sva1 = svld1(mask1B64, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(mask2B64, a.float64x8_ptr + 0x4);
    svuint32_t svindex = svindex_u32(0, 0x2);
    svfloat32_t svd1 = svtbl(svcvt_f32_f64_x(predB64, sva1), svindex);
    svfloat32_t svd2 = svtbl(svcvt_f32_f64_x(predB64, sva2), svindex);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svbool_t mask1B32 = svuzp1_b32(mask1B64, svpfalse());
    svbool_t mask2B32 = svuzp1_b32(mask2B64, svpfalse());
    svfloat32_t svsrc1 = svld1(predB32, src.float32x8_ptr);
    svfloat32_t svsrc2 = svld1(predB32, src.float32x8_ptr + 0x4);
    svd1 = svsel(mask1B32, svd1, svsrc1);
    svd2 = svsel(mask2B32, svd2, svsrc2);
    svst1(predB32, dst.float32x8_ptr, svd1);
    svst1(predB32, dst.float32x8_ptr + 0x4, svd2);

    asm_set_fpcr_rounding_mode(lastMode);
    return dst;
}

FUNC_HIDDEN __m512 _mm512_mask_cvt_roundpd_pslo_sve(__m512 src, __mmask8 k, __m512d v2, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m512 dst;
    __m512i mask64 = mm512_mask_cvt_predicate_64(k);
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t mask1B64 = svcmpeq(predB64, svld1(predB64, mask64.uint64x8_ptr), MASK_BIT64);
    svbool_t mask2B64 = svcmpeq(predB64, svld1(predB64, mask64.uint64x8_ptr + 0x4), MASK_BIT64);
    svfloat64_t sva1 = svld1(mask1B64, v2.float64x8_ptr);
    svfloat64_t sva2 = svld1(mask2B64, v2.float64x8_ptr + 0x4);
    svuint32_t svindex = svindex_u32(0, 0x2);
    svfloat32_t svd1 = svtbl(svcvt_f32_f64_x(mask1B64, sva1), svindex);
    svfloat32_t svd2 = svtbl(svcvt_f32_f64_x(mask2B64, sva2), svindex);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svbool_t mask1B32 = svuzp1_b32(mask1B64, svpfalse());
    svbool_t mask2B32 = svuzp1_b32(mask2B64, svpfalse());
    svfloat32_t svsrc1 = svld1(predB32, src.float32x16_ptr);
    svfloat32_t svsrc2 = svld1(predB32, src.float32x16_ptr + 0x4);
    svd1 = svsel(mask1B32, svd1, svsrc1);
    svd2 = svsel(mask2B32, svd2, svsrc2);
    svst1(predB32, dst.float32x16_ptr, svd1);
    svst1(predB32, dst.float32x16_ptr + 0x4, svd2);
    svst1(svwhilelt_b32(0x8, 0x10), dst.float32x16_ptr + 0x8, svdup_f32(0.0F));

    asm_set_fpcr_rounding_mode(lastMode);
    return dst;
}

FUNC_HIDDEN __m256i _mm512_mask_cvtepi16_epi8_sve(__m256i src, __mmask32 k, __m512i a)
{
    __m256i res = { 0 };
    __m512i mask = mm512_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask1 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr), MASK_BIT16);
    svbool_t svmask2 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr + 0x10), MASK_BIT16);
    svbool_t predB8 = svwhilelt_b8(0, 0x10);
    svint8_t svsrc1 = svld1_s8(predB8, src.int8x32_ptr);
    svint8_t svsrc2 = svld1_s8(predB8, src.int8x32_ptr + 0x10);
    svint16_t sva1 = svld1_s16(svmask1, a.int16x32_ptr);
    svint16_t sva2 = svld1_s16(svmask2, a.int16x32_ptr + 0x10);
    svst1_s8(predB8, res.int8x32_ptr, svsrc1);
    svst1_s8(predB8, res.int8x32_ptr + 0x10, svsrc2);
    svst1b_s16(svmask1, res.int8x32_ptr, sva1);
    svst1b_s16(svmask2, res.int8x32_ptr + 0x10, sva2);
    return res;
}

FUNC_HIDDEN __m128i _mm512_mask_cvtepi32_epi8_sve(__m128i src, __mmask16 k, __m512i a)
{
    __m128i res = { 0 };
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svbool_t predB8 = svwhilelt_b8(0, 0x8);
    svint8_t svsrc1 = svld1_s8(predB8, src.int8x16_ptr);
    svint8_t svsrc2 = svld1_s8(predB8, src.int8x16_ptr + 0x8);
    svint32_t sva1 = svld1_s32(svmask1, a.int32x16_ptr);
    svint32_t sva2 = svld1_s32(svmask2, a.int32x16_ptr + 0x8);
    svst1_s8(predB8, res.int8x16_ptr, svsrc1);
    svst1_s8(predB8, res.int8x16_ptr + 0x8, svsrc2);
    svst1b_s32(svmask1, res.int8x16_ptr, sva1);
    svst1b_s32(svmask2, res.int8x16_ptr + 0x8, sva2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_cvtepi32_epi64_sve(__m512i src, __mmask8 k, __m256i a)
{
    __m512i res = { 0 };
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t svsrc1 = svld1(pred, src.int64x8_ptr);
    svint64_t svsrc2 = svld1(pred, src.int64x8_ptr + 0x4);
    svint64_t sva1 = svld1sw_s64(svmask1, a.int32x8_ptr);
    svint64_t sva2 = svld1sw_s64(svmask2, a.int32x8_ptr + 0x4);
    svint64_t svres1 = svsel_s64(svmask1, sva1, svsrc1);
    svint64_t svres2 = svsel_s64(svmask2, sva2, svsrc2);
    svst1_s64(pred, res.int64x8_ptr, svres1);
    svst1_s64(pred, res.int64x8_ptr + 0x4, svres2);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_cvtepi32_ps_sve(__m512 src, __mmask16 k, __m512i a)
{
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    __m512 res = src;
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svfloat32_t sva1 = svcvt_f32_z(pred, svld1(pred, a.int32x16_ptr));
    svfloat32_t sva2 = svcvt_f32_z(pred, svld1(pred, a.int32x16_ptr + 0x8));
    svst1(svmask1, res.float32x16_ptr, sva1);
    svst1(svmask2, res.float32x16_ptr + 0x8, sva2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_cvtepi32_pd_sve(__m512d src, __mmask8 k, __m256i a)
{
    svuint32_t svidx = mm512_cvt_32_64_tbl_index_sve();
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    __m512d res = src;
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svbool_t svmask1 = svcmpeq_n_u64(predB64, svld1_u64(predB64, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(predB64, svld1_u64(predB64, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint32_t sva1 = svtbl(svld1(predB32, a.int32x8_ptr), svidx);
    svint32_t sva2 = svtbl(svld1(predB32, a.int32x8_ptr + 0x4), svidx);
    svfloat64_t svd1 = svcvt_f64_z(predB64, sva1);
    svfloat64_t svd2 = svcvt_f64_z(predB64, sva2);
    svst1(svmask1, res.float64x8_ptr, svd1);
    svst1(svmask2, res.float64x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_cvtepi32lo_pd_sve(__m512d src, __mmask8 k, __m512i v2)
{
    __m512d dst;
    __m512i mask64 = mm512_mask_cvt_predicate_64(k);
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svint32_t svaEven1 = svld1(predB32, v2.int32x16_ptr);
    svint32_t svaEven2 = svld1(predB32, v2.int32x16_ptr + 0x4);
    svint32_t svaOdd1 = svtrn2_s32(svaEven1, svaEven1);
    svint32_t svaOdd2 = svtrn2_s32(svaEven2, svaEven2);
    svfloat64_t svd1 = svzip1_f64(svcvt_f64_s32_x(predB32, svaEven1), svcvt_f64_s32_x(predB32, svaOdd1));
    svfloat64_t svd2 = svzip1_f64(svcvt_f64_s32_x(predB32, svaEven2), svcvt_f64_s32_x(predB32, svaOdd2));
    svbool_t mask1B64 = svcmpeq(predB64, svld1(predB64, mask64.uint64x8_ptr), MASK_BIT64);
    svbool_t mask2B64 = svcmpeq(predB64, svld1(predB64, mask64.uint64x8_ptr + 0x4), MASK_BIT64);
    svfloat64_t svsrc1 = svld1(predB64, src.float64x8_ptr);
    svfloat64_t svsrc2 = svld1(predB64, src.float64x8_ptr + 0x4);
    svd1 = svsel(mask1B64, svd1, svsrc1);
    svd2 = svsel(mask2B64, svd2, svsrc2);
    svst1(predB64, dst.float64x8_ptr, svd1);
    svst1(predB64, dst.float64x8_ptr + 0x4, svd2);
    return dst;
}

FUNC_HIDDEN __m128i _mm512_mask_cvtepi64_epi8_sve(__m128i src, __mmask8 k, __m512i a)
{
    __m128i res = { 0 };
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t predB8 = svwhilelt_b8(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint8_t svsrc1 = svld1_s8(predB8, src.int8x16_ptr);
    svint8_t svsrc2 = svld1_s8(predB8, src.int8x16_ptr + 0x4);
    svint64_t sva1 = svld1_s64(svmask1, a.int64x8_ptr);
    svint64_t sva2 = svld1_s64(svmask2, a.int64x8_ptr + 0x4);
    svst1(predB8, res.int8x16_ptr, svsrc1);
    svst1(predB8, res.int8x16_ptr + 0x4, svsrc2);
    svst1b_s64(svmask1, res.int8x16_ptr, sva1);
    svst1b_s64(svmask2, res.int8x16_ptr + 0x4, sva2);
    return res;
}

FUNC_HIDDEN __m128i _mm512_mask_cvtepi64_epi16_sve(__m128i src, __mmask8 k, __m512i a)
{
    __m128i res = { 0 };
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t predB16 = svwhilelt_b16(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint16_t svsrc1 = svld1_s16(predB16, src.int16x8_ptr);
    svint16_t svsrc2 = svld1_s16(predB16, src.int16x8_ptr + 0x4);
    svint64_t sva1 = svld1_s64(svmask1, a.int64x8_ptr);
    svint64_t sva2 = svld1_s64(svmask2, a.int64x8_ptr + 0x4);
    svst1_s16(predB16, res.int16x8_ptr, svsrc1);
    svst1_s16(predB16, res.int16x8_ptr + 0x4, svsrc2);
    svst1h_s64(svmask1, res.int16x8_ptr, sva1);
    svst1h_s64(svmask2, res.int16x8_ptr + 0x4, sva2);
    return res;
}

FUNC_HIDDEN __m256i _mm512_mask_cvtepi64_epi32_sve(__m256i src, __mmask8 k, __m512i a)
{
    __m256i res = { 0 };
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svwhilelt_b32(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint32_t svsrc1 = svld1_s32(predB32, src.int32x8_ptr);
    svint32_t svsrc2 = svld1_s32(predB32, src.int32x8_ptr + 0x4);
    svint64_t sva1 = svld1_s64(svmask1, a.int64x8_ptr);
    svint64_t sva2 = svld1_s64(svmask2, a.int64x8_ptr + 0x4);
    svst1_s32(predB32, res.int32x8_ptr, svsrc1);
    svst1_s32(predB32, res.int32x8_ptr + 0x4, svsrc2);
    svst1w_s64(svmask1, res.int32x8_ptr, sva1);
    svst1w_s64(svmask2, res.int32x8_ptr + 0x4, sva2);
    return res;
}

FUNC_HIDDEN __m256 _mm512_mask_cvtepi64_ps_sve(__m256 src, __mmask8 k, __m512i a)
{
    __m256 res = src;
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svbool_t svmask1 = svcmpeq_n_u32(predB32, svld1_u32(predB32, mask.uint32x8_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(predB32, svld1_u32(predB32, mask.uint32x8_ptr + 0x4), MASK_BIT32);
    svint64_t sva1 = svld1(predB64, a.int64x8_ptr);
    svint64_t sva2 = svld1(predB64, a.int64x8_ptr + 0x4);
    svfloat32_t svd1 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_f32_z(predB64, sva1));
    svfloat32_t svd2 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_f32_z(predB64, sva2));
    svmask1 = svand_z(predB32, svmask1, predB32);
    svmask2 = svand_z(predB32, svmask2, predB32);
    svst1(svmask1, res.float32x8_ptr, svd1);
    svst1(svmask2, res.float32x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_cvtepi64_pd_sve(__m512d src, __mmask8 k, __m512i a)
{
    __m512d res = src;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svfloat64_t svd1 = svcvt_f64_z(pred, sva1);
    svfloat64_t svd2 = svcvt_f64_z(pred, sva2);
    svst1(svmask1, res.float64x8_ptr, svd1);
    svst1(svmask2, res.float64x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN void _mm512_mask_cvtepi16_storeu_epi8_sve(void *base_addr, __mmask32 k, __m512i a)
{
    __m512i mask = mm512_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask1 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr), MASK_BIT16);
    svbool_t svmask2 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr + 0x10), MASK_BIT16);
    svint16_t sva1 = svld1_s16(svmask1, a.int16x32_ptr);
    svint16_t sva2 = svld1_s16(svmask2, a.int16x32_ptr + 0x10);
    svst1b_s16(svmask1, (int8_t *)base_addr, sva1);
    svst1b_s16(svmask2, (int8_t *)base_addr + 0x10, sva2);
}

FUNC_HIDDEN void _mm512_mask_cvtepi32_storeu_epi8_sve(void *base_addr, __mmask16 k, __m512i a)
{
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svint32_t sva1 = svld1_s32(svmask1, a.int32x16_ptr);
    svint32_t sva2 = svld1_s32(svmask2, a.int32x16_ptr + 0x8);
    svst1b_s32(svmask1, (int8_t *)base_addr, sva1);
    svst1b_s32(svmask2, (int8_t *)base_addr + 0x8, sva2);
}

FUNC_HIDDEN void _mm512_mask_cvtepi32_storeu_epi16_sve(void *base_addr, __mmask16 k, __m512i a)
{
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svint32_t sva1 = svld1_s32(svmask1, a.int32x16_ptr);
    svint32_t sva2 = svld1_s32(svmask2, a.int32x16_ptr + 0x8);
    svst1h_s32(svmask1, (int16_t *)base_addr, sva1);
    svst1h_s32(svmask2, (int16_t *)base_addr + 0x8, sva2);
}

FUNC_HIDDEN void _mm512_mask_cvtepi64_storeu_epi8_sve(void *base_addr, __mmask8 k, __m512i a)
{
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t sva1 = svld1_s64(svmask1, a.int64x8_ptr);
    svint64_t sva2 = svld1_s64(svmask2, a.int64x8_ptr + 0x4);
    svst1b_s64(svmask1, base_addr, sva1);
    svst1b_s64(svmask2, base_addr + 0x4, sva2);
}

FUNC_HIDDEN void _mm512_mask_cvtepi64_storeu_epi16_sve(void *base_addr, __mmask8 k, __m512i a)
{
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t sva1 = svld1_s64(svmask1, a.int64x8_ptr);
    svint64_t sva2 = svld1_s64(svmask2, a.int64x8_ptr + 0x4);
    svst1h_s64(svmask1, (int16_t *)base_addr, sva1);
    svst1h_s64(svmask2, (int16_t *)base_addr + 0x4, sva2);
}

FUNC_HIDDEN void _mm512_mask_cvtepi64_storeu_epi32_sve(void *base_addr, __mmask8 k, __m512i a)
{
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t sva1 = svld1_s64(svmask1, a.int64x8_ptr);
    svint64_t sva2 = svld1_s64(svmask2, a.int64x8_ptr + 0x4);
    svst1w_s64(svmask1, (int32_t *)base_addr, sva1);
    svst1w_s64(svmask2, (int32_t *)base_addr + 0x4, sva2);
}

FUNC_HIDDEN __m512i _mm512_maskz_cvt_roundps_epi32_sve(__mmask16 k, __m512 a, int rounding)
{
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    __m512i res = { 0 };
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    sva1 = f32_rounding_to_f32_sve(svptrue_pat_b32(SV_VL8), sva1, rounding);
    sva2 = f32_rounding_to_f32_sve(svptrue_pat_b32(SV_VL8), sva2, rounding);
    svbool_t pException1 = f32_i32_abnormal_prediction_generator_sve(pred, sva1);
    svbool_t pException2 = f32_i32_abnormal_prediction_generator_sve(pred, sva2);
    svint32_t svc1 = svdup_n_s32_z(pException1, INVALID_EXCEPTION_I32BIT_SET_VALUE);
    svint32_t svc2 = svdup_n_s32_z(pException2, INVALID_EXCEPTION_I32BIT_SET_VALUE);
    svint32_t svd1 = svcvt_s32_z(pred, sva1);
    svint32_t svd2 = svcvt_s32_z(pred, sva2);
    svd1 = svsel(pException1, svc1, svd1);
    svd2 = svsel(pException2, svc2, svd2);
    svst1(svmask1, res.int32x16_ptr, svd1);
    svst1(svmask2, res.int32x16_ptr + 0x8, svd2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_cvt_roundps_epu32_sve(__mmask16 k, __m512 a, int rounding)
{
    __m512i dst;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svfloat32_t sva1 = svld1(svmask1, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(svmask2, a.float32x16_ptr + 0x8);
    sva1 = f32_rounding_to_f32_sve(pred, sva1, rounding);
    sva2 = f32_rounding_to_f32_sve(pred, sva2, rounding);
    svbool_t pAbnormal1 = f32_u32_abnormal_prediction_generator_sve(pred, sva1);
    svbool_t pAbnormal2 = f32_u32_abnormal_prediction_generator_sve(pred, sva2);
    svbool_t pNormal1 = sveor_b_z(pred, pred, pAbnormal1);
    svbool_t pNormal2 = sveor_b_z(pred, pred, pAbnormal2);
    svuint32_t svdNormal1 = svcvt_u32_f32_z(pNormal1, sva1);
    svuint32_t svdNormal2 = svcvt_u32_f32_z(pNormal2, sva2);
    svuint32_t svdAbnormal1 = svdup_u32_z(pAbnormal1, INVALID_EXCEPTION_U32BIT_SET_VALUE);
    svuint32_t svdAbnormal2 = svdup_u32_z(pAbnormal2, INVALID_EXCEPTION_U32BIT_SET_VALUE);
    svuint32_t svd1 = svsel(pNormal1, svdNormal1, svdAbnormal1);
    svuint32_t svd2 = svsel(pNormal2, svdNormal2, svdAbnormal2);
    svst1(pred, dst.uint32x16_ptr, svd1);
    svst1(pred, dst.uint32x16_ptr + 0x8, svd2);
    return dst;
}

FUNC_HIDDEN __m512i _mm512_maskz_cvt_roundps_epi64_sve(__mmask8 k, __m256 a, int rounding)
{
    svuint32_t svidx = mm512_cvt_32_64_tbl_index_sve();
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    __m512i res = { 0 };
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svfloat32_t sva1 = svld1(predB32, a.float32x8_ptr);
    svfloat32_t sva2 = svld1(predB32, a.float32x8_ptr + 0x4);
    svbool_t pException1 = f32_i64_abnormal_prediction_generator_sve(predB32, sva1);
    svbool_t pException2 = f32_i64_abnormal_prediction_generator_sve(predB32, sva2);
    pException1 = svunpklo(pException1);
    pException2 = svunpklo(pException2);
    svint64_t svc1 = svdup_n_s64_z(pException1, INVALID_EXCEPTION_I64BIT_SET_VALUE);
    svint64_t svc2 = svdup_n_s64_z(pException2, INVALID_EXCEPTION_I64BIT_SET_VALUE);
    sva1 = svtbl(sva1, svidx);
    sva2 = svtbl(sva2, svidx);
    sva1 = f32_rounding_to_f32_sve(svptrue_pat_b32(SV_VL8), sva1, rounding);
    sva2 = f32_rounding_to_f32_sve(svptrue_pat_b32(SV_VL8), sva2, rounding);
    svint64_t svd1 = svcvt_s64_z(predB64, sva1);
    svint64_t svd2 = svcvt_s64_z(predB64, sva2);
    svd1 = svsel(pException1, svc1, svd1);
    svd2 = svsel(pException2, svc2, svd2);
    svbool_t svmask1 = svcmpeq_n_u64(predB64, svld1_u64(predB64, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(predB64, svld1_u64(predB64, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svmask1 = svand_z(predB64, svmask1, predB64);
    svmask2 = svand_z(predB64, svmask2, predB64);
    svst1(svmask1, res.int64x8_ptr, svd1);
    svst1(svmask2, res.int64x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_cvt_roundps_epu64_sve(__mmask8 k, __m256 a, int rounding)
{
    svuint32_t svidx = mm512_cvt_32_64_tbl_index_sve();
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    __m512i res = { 0 };
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svfloat32_t sva1 = svld1(predB32, a.float32x8_ptr);
    svfloat32_t sva2 = svld1(predB32, a.float32x8_ptr + 0x4);
    sva1 = f32_rounding_to_f32_sve(svptrue_pat_b32(SV_VL8), sva1, rounding);
    sva2 = f32_rounding_to_f32_sve(svptrue_pat_b32(SV_VL8), sva2, rounding);
    svbool_t pException1 = f32_u64_abnormal_prediction_generator_sve(predB32, sva1);
    svbool_t pException2 = f32_u64_abnormal_prediction_generator_sve(predB32, sva2);
    pException1 = svunpklo(pException1);
    pException2 = svunpklo(pException2);
    svuint64_t svc1 = svdup_n_u64_z(pException1, INVALID_EXCEPTION_U64BIT_SET_VALUE);
    svuint64_t svc2 = svdup_n_u64_z(pException2, INVALID_EXCEPTION_U64BIT_SET_VALUE);
    sva1 = svtbl(sva1, svidx);
    sva2 = svtbl(sva2, svidx);
    svuint64_t svd1 = svcvt_u64_z(predB64, sva1);
    svuint64_t svd2 = svcvt_u64_z(predB64, sva2);
    svd1 = svsel(pException1, svc1, svd1);
    svd2 = svsel(pException2, svc2, svd2);
    svbool_t svmask1 = svcmpeq_n_u64(predB64, svld1_u64(predB64, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(predB64, svld1_u64(predB64, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svst1(svmask1, res.uint64x8_ptr, svd1);
    svst1(svmask2, res.uint64x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_cvt_roundps_pd_sve(__mmask8 k, __m256 a, int sae)
{
    (void)sae;
    __m512d dst;
    __m512i mask64 = mm512_mask_cvt_predicate_64(k);
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svfloat32_t svaEven1 = svld1(predB32, a.float32x8_ptr);
    svfloat32_t svaEven2 = svld1(predB32, a.float32x8_ptr + 0x4);
    svfloat32_t svaOdd1 = svtrn2_f32(svaEven1, svaEven1);
    svfloat32_t svaOdd2 = svtrn2_f32(svaEven2, svaEven2);
    svfloat64_t svd1 = svzip1_f64(svcvt_f64_f32_x(predB32, svaEven1), svcvt_f64_f32_x(predB32, svaOdd1));
    svfloat64_t svd2 = svzip1_f64(svcvt_f64_f32_x(predB32, svaEven2), svcvt_f64_f32_x(predB32, svaOdd2));
    svbool_t mask1B64 = svcmpeq(predB64, svld1(predB64, mask64.uint64x8_ptr), MASK_BIT64);
    svbool_t mask2B64 = svcmpeq(predB64, svld1(predB64, mask64.uint64x8_ptr + 0x4), MASK_BIT64);
    svfloat64_t svsrc = svdup_f64(0.0F);
    svd1 = svsel(mask1B64, svd1, svsrc);
    svd2 = svsel(mask2B64, svd2, svsrc);
    svst1(predB64, dst.float64x8_ptr, svd1);
    svst1(predB64, dst.float64x8_ptr + 0x4, svd2);
    return dst;
}

FUNC_HIDDEN __m512 _mm512_maskz_cvt_roundph_ps_sve(__mmask16 k, __m256i a, int sae)
{
    (void)sae;
    __m512 dst;
    __m512i mask32 = mm512_mask_cvt_predicate_32(k);
    svbool_t predB32 = svwhilelt_b32(0, 0x8);
    svbool_t predB16 = svuzp1_b16(predB32, svpfalse());
    svfloat16_t svaEven1 = svld1(predB16, a.float16x16_ptr);
    svfloat16_t svaEven2 = svld1(predB16, a.float16x16_ptr + 0x8);
    svfloat16_t svaOdd1 = svtrn2_f16(svaEven1, svaEven1);
    svfloat16_t svaOdd2 = svtrn2_f16(svaEven2, svaEven2);
    svfloat32_t svd1 = svzip1_f32(svcvt_f32_f16_x(predB16, svaEven1), svcvt_f32_f16_x(predB16, svaOdd1));
    svfloat32_t svd2 = svzip1_f32(svcvt_f32_f16_x(predB16, svaEven2), svcvt_f32_f16_x(predB16, svaOdd2));
    svbool_t mask1B32 = svcmpeq(predB32, svld1(predB32, mask32.uint32x16_ptr), MASK_BIT32);
    svbool_t mask2B32 = svcmpeq(predB32, svld1(predB32, mask32.uint32x16_ptr + 0x8), MASK_BIT32);
    svd1 = svsel(mask1B32, svd1, svdup_f32(0.0F));
    svd2 = svsel(mask2B32, svd2, svdup_f32(0.0F));
    svst1(predB32, dst.float32x16_ptr, svd1);
    svst1(predB32, dst.float32x16_ptr + 0x8, svd2);
    return dst;
}

FUNC_HIDDEN __m256i _mm512_maskz_cvt_roundpd_epi32_sve(__mmask8 k, __m512d a, int rounding)
{
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    __m256i res = { 0 };
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svfloat64_t sva1 = svld1(predB64, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(predB64, a.float64x8_ptr + 0x4);
    sva1 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva1, rounding);
    sva2 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva2, rounding);
    svbool_t pException1 = f64_i32_abnormal_prediction_generator_sve(predB64, sva1);
    svbool_t pException2 = f64_i32_abnormal_prediction_generator_sve(predB64, sva2);
    pException1 = svuzp1_b32(pException1, svpfalse());
    pException2 = svuzp1_b32(pException2, svpfalse());
    svint32_t svc1 = svdup_n_s32_z(pException1, INVALID_EXCEPTION_I32BIT_SET_VALUE);
    svint32_t svc2 = svdup_n_s32_z(pException2, INVALID_EXCEPTION_I32BIT_SET_VALUE);
    svint32_t svd1 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_s32_z(predB64, sva1));
    svint32_t svd2 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_s32_z(predB64, sva2));
    svd1 = svsel(pException1, svc1, svd1);
    svd2 = svsel(pException2, svc2, svd2);
    svbool_t svmask1 = svcmpeq_n_u32(predB32, svld1_u32(predB32, mask.uint32x8_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(predB32, svld1_u32(predB32, mask.uint32x8_ptr + 0x4), MASK_BIT32);
    svst1(svmask1, res.int32x8_ptr, svd1);
    svst1(svmask2, res.int32x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m256i _mm512_maskz_cvt_roundpd_epu32_sve(__mmask8 k, __m512d a, int rounding)
{
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    __m256i res = { 0 };
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svfloat64_t sva1 = svld1(predB64, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(predB64, a.float64x8_ptr + 0x4);
    sva1 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva1, rounding);
    sva2 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva2, rounding);
    svbool_t pException1 = f64_u32_abnormal_prediction_generator_sve(predB64, sva1);
    svbool_t pException2 = f64_u32_abnormal_prediction_generator_sve(predB64, sva2);
    pException1 = svuzp1_b32(pException1, svpfalse());
    pException2 = svuzp1_b32(pException2, svpfalse());
    svuint32_t svc1 = svdup_n_u32_z(pException1, INVALID_EXCEPTION_U32BIT_SET_VALUE);
    svuint32_t svc2 = svdup_n_u32_z(pException2, INVALID_EXCEPTION_U32BIT_SET_VALUE);
    svuint32_t svd1 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_u32_z(predB64, sva1));
    svuint32_t svd2 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_u32_z(predB64, sva2));
    svd1 = svsel(pException1, svc1, svd1);
    svd2 = svsel(pException2, svc2, svd2);
    svbool_t svmask1 = svcmpeq_n_u32(predB32, svld1_u32(predB32, mask.uint32x8_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(predB32, svld1_u32(predB32, mask.uint32x8_ptr + 0x4), MASK_BIT32);
    svst1(svmask1, res.uint32x8_ptr, svd1);
    svst1(svmask2, res.uint32x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_cvt_roundpd_epi64_sve(__mmask8 k, __m512d a, int rounding)
{
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    __m512i res = { 0 };
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    sva1 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva1, rounding);
    sva2 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva2, rounding);
    svbool_t pException1 = f64_i64_abnormal_prediction_generator_sve(pred, sva1);
    svbool_t pException2 = f64_i64_abnormal_prediction_generator_sve(pred, sva2);
    svint64_t svc1 = svdup_n_s64_z(pException1, INVALID_EXCEPTION_I64BIT_SET_VALUE);
    svint64_t svc2 = svdup_n_s64_z(pException2, INVALID_EXCEPTION_I64BIT_SET_VALUE);
    svint64_t svd1 = svcvt_s64_z(pred, sva1);
    svint64_t svd2 = svcvt_s64_z(pred, sva2);
    svd1 = svsel(pException1, svc1, svd1);
    svd2 = svsel(pException2, svc2, svd2);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1_u64(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1_u64(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svst1(svmask1, res.int64x8_ptr, svd1);
    svst1(svmask2, res.int64x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_cvt_roundpd_epu64_sve(__mmask8 k, __m512d a, int rounding)
{
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    __m512i res = { 0 };
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    sva1 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva1, rounding);
    sva2 = f64_rounding_to_f64_sve(svptrue_pat_b64(SV_VL4), sva2, rounding);
    svbool_t pException1 = f64_u64_abnormal_prediction_generator_sve(pred, sva1);
    svbool_t pException2 = f64_u64_abnormal_prediction_generator_sve(pred, sva2);
    svuint64_t svc1 = svdup_n_u64_z(pException1, INVALID_EXCEPTION_U64BIT_SET_VALUE);
    svuint64_t svc2 = svdup_n_u64_z(pException2, INVALID_EXCEPTION_U64BIT_SET_VALUE);
    svuint64_t svd1 = svcvt_u64_z(pred, sva1);
    svuint64_t svd2 = svcvt_u64_z(pred, sva2);
    svd1 = svsel(pException1, svc1, svd1);
    svd2 = svsel(pException2, svc2, svd2);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1_u64(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1_u64(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svst1(svmask1, res.uint64x8_ptr, svd1);
    svst1(svmask2, res.uint64x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m256 _mm512_maskz_cvt_roundpd_ps_sve(__mmask8 k, __m512d a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m256 dst;
    __m512i mask64 = mm512_mask_cvt_predicate_64(k);
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svbool_t mask1B64 = svcmpeq(predB64, svld1(predB64, mask64.uint64x8_ptr), MASK_BIT64);
    svbool_t mask2B64 = svcmpeq(predB64, svld1(predB64, mask64.uint64x8_ptr + 0x4), MASK_BIT64);
    svfloat64_t sva1 = svld1(mask1B64, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(mask2B64, a.float64x8_ptr + 0x4);
    svuint32_t svindex = svindex_u32(0, 0x2);
    svfloat32_t svd1 = svtbl(svcvt_f32_f64_x(predB64, sva1), svindex);
    svfloat32_t svd2 = svtbl(svcvt_f32_f64_x(predB64, sva2), svindex);
    svbool_t mask1B32 = svuzp1_b32(mask1B64, svpfalse());
    svbool_t mask2B32 = svuzp1_b32(mask2B64, svpfalse());
    svd1 = svsel(mask1B32, svd1, svdup_f32(0.0F));
    svd2 = svsel(mask2B32, svd2, svdup_f32(0.0F));
    svst1(predB32, dst.float32x8_ptr, svd1);
    svst1(predB32, dst.float32x8_ptr + 0x4, svd2);

    asm_set_fpcr_rounding_mode(lastMode);
    return dst;
}

FUNC_HIDDEN __m256i _mm512_maskz_cvt_roundps_ph_sve(__mmask16 k, __m512 a, int sae)
{
    (void)sae;
    __m256i dst;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t predB32 = svwhilelt_b32(0, 0x8);
    svbool_t mask1B32 = svcmpeq_n_u32(predB32, svld1(predB32, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t mask2B32 = svcmpeq_n_u32(predB32, svld1(predB32, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svbool_t predB16 = svuzp1_b16(predB32, svpfalse());
    svbool_t mask1B16 = svuzp1_b16(mask1B32, svpfalse());
    svbool_t mask2B16 = svuzp1_b16(mask2B32, svpfalse());
    svfloat32_t sva1 = svld1(mask1B32, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(mask2B32, a.float32x16_ptr + 0x8);
    svfloat16_t svd1 = svtbl_f16(svcvt_f16_f32_x(mask1B32, sva1), svindex_u16(0, 0x2));
    svfloat16_t svd2 = svtbl_f16(svcvt_f16_f32_x(mask2B32, sva2), svindex_u16(0, 0x2));
    svd1 = svsel(mask1B16, svd1, svdup_f16(0.0F));
    svd2 = svsel(mask2B16, svd2, svdup_f16(0.0F));
    svst1(predB16, dst.float16x16_ptr, svd1);
    svst1(predB16, dst.float16x16_ptr + 0x8, svd2);
    return dst;
}

FUNC_HIDDEN __m512i _mm512_maskz_cvtepi8_epi16_sve(__mmask32 k, __m256i a)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_16(k);
    svbool_t pred = svwhilelt_b16(0, 0x10);
    svbool_t svmask1 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr), MASK_BIT16);
    svbool_t svmask2 = svcmpeq_n_u16(pred, svld1(pred, mask.uint16x32_ptr + 0x10), MASK_BIT16);
    svint16_t sva1 = svld1sb_s16(svmask1, a.int8x32_ptr);
    svint16_t sva2 = svld1sb_s16(svmask2, a.int8x32_ptr + 0x10);
    svst1_s16(pred, res.int16x32_ptr, sva1);
    svst1_s16(pred, res.int16x32_ptr + 0x10, sva2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_cvtepi8_epi32_sve(__mmask16 k, __m128i a)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svint32_t sva1 = svld1sb_s32(svmask1, a.int8x16_ptr);
    svint32_t sva2 = svld1sb_s32(svmask2, a.int8x16_ptr + 0x8);
    svst1_s32(pred, res.int32x16_ptr, sva1);
    svst1_s32(pred, res.int32x16_ptr + 0x8, sva2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_cvtepi8_epi64_sve(__mmask8 k, __m128i a)
{
    __m512i res = { 0 };
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t sva1 = svld1sb_s64(svmask1, a.int8x16_ptr);
    svint64_t sva2 = svld1sb_s64(svmask2, a.int8x16_ptr + 0x4);
    svst1_s64(pred, res.int64x8_ptr, sva1);
    svst1_s64(pred, res.int64x8_ptr + 0x4, sva2);
    return res;
}

FUNC_HIDDEN __m128i _mm512_maskz_cvtepi32_epi8_sve(__mmask16 k, __m512i a)
{
    __m128i res = { 0 };
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svint32_t sva1 = svld1_s32(svmask1, a.int32x16_ptr);
    svint32_t sva2 = svld1_s32(svmask2, a.int32x16_ptr + 0x8);
    svst1b_s32(pred, res.int8x16_ptr, sva1);
    svst1b_s32(pred, res.int8x16_ptr + 0x8, sva2);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_cvtepi32_ps_sve(__mmask16 k, __m512i a)
{
    __m512 res = { 0 };
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t svmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svfloat32_t svd1 = svcvt_f32_z(pred, sva1);
    svfloat32_t svd2 = svcvt_f32_z(pred, sva2);
    svst1(svmask1, res.float32x16_ptr, svd1);
    svst1(svmask2, res.float32x16_ptr + 0x8, svd2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_cvtepi32_pd_sve(__mmask8 k, __m256i a)
{
    svuint32_t svidx = mm512_cvt_32_64_tbl_index_sve();
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    __m512d res = { 0 };
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svbool_t svmask1 = svcmpeq_n_u64(predB64, svld1(predB64, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(predB64, svld1(predB64, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint32_t sva1 = svtbl(svld1_s32(predB32, a.int32x8_ptr), svidx);
    svint32_t sva2 = svtbl(svld1_s32(predB32, a.int32x8_ptr + 0x4), svidx);
    svfloat64_t svd1 = svcvt_f64_z(predB64, sva1);
    svfloat64_t svd2 = svcvt_f64_z(predB64, sva2);
    svst1(svmask1, res.float64x8_ptr, svd1);
    svst1(svmask2, res.float64x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m128i _mm512_maskz_cvtepi64_epi8_sve(__mmask8 k, __m512i a)
{
    __m128i res = { 0 };
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t sva1 = svld1_s64(svmask1, a.int64x8_ptr);
    svint64_t sva2 = svld1_s64(svmask2, a.int64x8_ptr + 0x4);
    svst1b_s64(svmask1, res.int8x16_ptr, sva1);
    svst1b_s64(svmask2, res.int8x16_ptr + 0x4, sva2);
    return res;
}

FUNC_HIDDEN __m128i _mm512_maskz_cvtepi64_epi16_sve(__mmask8 k, __m512i a)
{
    __m128i res = { 0 };
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t sva1 = svld1_s64(svmask1, a.int64x8_ptr);
    svint64_t sva2 = svld1_s64(svmask2, a.int64x8_ptr + 0x4);
    svst1h_s64(svmask1, res.int16x8_ptr, sva1);
    svst1h_s64(svmask2, res.int16x8_ptr + 0x4, sva2);
    return res;
}

FUNC_HIDDEN __m256i _mm512_maskz_cvtepi64_epi32_sve(__mmask8 k, __m512i a)
{
    __m256i res = { 0 };
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t sva1 = svld1_s64(svmask1, a.int64x8_ptr);
    svint64_t sva2 = svld1_s64(svmask2, a.int64x8_ptr + 0x4);
    svst1w_s64(svmask1, res.int32x8_ptr, sva1);
    svst1w_s64(svmask2, res.int32x8_ptr + 0x4, sva2);
    return res;
}

FUNC_HIDDEN __m256 _mm512_maskz_cvtepi64_ps_sve(__mmask8 k, __m512i a)
{
    __m256 res = { 0 };
    __m256i mask = mm256_mask_cvt_predicate_32(k);
    svbool_t predB64 = svwhilelt_b64(0, 0x4);
    svbool_t predB32 = svuzp1_b32(predB64, svpfalse());
    svbool_t svmask1 = svcmpeq_n_u32(predB32, svld1(predB32, mask.uint32x8_ptr), MASK_BIT32);
    svbool_t svmask2 = svcmpeq_n_u32(predB32, svld1(predB32, mask.uint32x8_ptr + 0x4), MASK_BIT32);
    svint64_t sva1 = svld1(predB64, a.int64x8_ptr);
    svint64_t sva2 = svld1(predB64, a.int64x8_ptr + 0x4);
    svfloat32_t svd1 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_f32_z(predB64, sva1));
    svfloat32_t svd2 = svcompact(svptrue_pat_b64(SV_VL4), svcvt_f32_z(predB64, sva2));
    svmask1 = svand_z(predB32, svmask1, predB32);
    svmask2 = svand_z(predB32, svmask2, predB32);
    svst1(svmask1, res.float32x8_ptr, svd1);
    svst1(svmask2, res.float32x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_cvtepi64_pd_sve(__mmask8 k, __m512i a)
{
    __m512d res = { 0 };
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t svmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t svmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svfloat64_t svd1 = svcvt_f64_z(pred, sva1);
    svfloat64_t svd2 = svcvt_f64_z(pred, sva2);
    svst1(svmask1, res.float64x8_ptr, svd1);
    svst1(svmask2, res.float64x8_ptr + 0x4, svd2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_conflict_epi32_sve(__m512i a)
{
    __m512i dst;
    const int32_t mask[0x10] = {
        0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80,
        0x100, 0x200, 0x400, 0x800, 0x1000, 0x2000, 0x4000, 0x8000
    };
    for (int64_t j = 0; j < 0x10; j++) {
        dst.int32x16_ptr[j] = 0;
        for (int64_t k = 0; k < j; k += svcntd()) {
            svbool_t pred = svwhilelt_b32(k, j);
            svint32_t sva = svld1_s32(pred, a.int32x16_ptr + k);
            svbool_t pcmp = svcmpeq(pred, sva, a.int32x16_ptr[j]);
            svint32_t zout = svld1_s32(pcmp, mask + k);
            dst.int32x16_ptr[j] |= svorv(pcmp, zout);
        }
    }
    return dst;
}

FUNC_HIDDEN __m512i _mm512_conflict_epi64_sve(__m512i a)
{
    __m512i dst;
    const uint64_t mask[0x7] = {
        0x0000000000000001,
        0x0000000000000002,
        0x0000000000000004,
        0x0000000000000008,
        0x0000000000000010,
        0x0000000000000020,
        0x0000000000000040,
    };
    for (int64_t j = 0; j < 0x8; j++) {
        dst.uint64x8_ptr[j] = 0;
        for (int64_t k = 0; k < j; k += svcntd()) {
            svbool_t pred = svwhilelt_b64(k, j);
            svint64_t sva = svld1(pred, a.int64x8_ptr + k);
            svbool_t pcmp = svcmpeq(pred, sva, a.int64x8_ptr[j]);
            svuint64_t zout = svld1(pcmp, mask + k);
            dst.uint64x8_ptr[j] |= svorv(pcmp, zout);
        }
    }
    return dst;
}

FUNC_HIDDEN __m512i _mm512_mask_conflict_epi32_sve(__m512i src, __mmask16 k, __m512i a)
{
    __m512i dst;
    const int32_t mask[0x10] = {
        0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80,
        0x100, 0x200, 0x400, 0x800, 0x1000, 0x2000, 0x4000, 0x8000
    };
    for (int64_t j = 0; j < 0x10; j++) {
        if ((k >> j) & 0x01) {
            dst.int32x16_ptr[j] = 0;
            for (int64_t n = 0; n < j; n += svcntd()) {
                svbool_t pred = svwhilelt_b32(n, j);
                svint32_t sva = svld1(pred, a.int32x16_ptr + n);
                svbool_t pcmp = svcmpeq(pred, sva, a.int32x16_ptr[j]);
                svint32_t zout = svld1(pcmp, mask + n);
                dst.int32x16_ptr[j] |= svorv(pcmp, zout);
            }
        } else {
            dst.int32x16_ptr[j] = src.int32x16_ptr[j];
        }
    }
    return dst;
}

FUNC_HIDDEN __m512i _mm512_mask_conflict_epi64_sve(__m512i src, __mmask8 k1, __m512i a)
{
    __m512i dst;
    const uint64_t mask[0x7] = {
        0x0000000000000001,
        0x0000000000000002,
        0x0000000000000004,
        0x0000000000000008,
        0x0000000000000010,
        0x0000000000000020,
        0x0000000000000040,
    };
    for (int64_t j = 0; j < 0x8; j++) {
        if ((k1 >> j) & 0x01) {
            dst.uint64x8_ptr[j] = 0;
            for (int64_t k = 0; k < j; k += svcntd()) {
                svbool_t pred = svwhilelt_b64(k, j);
                svint64_t sva = svld1(pred, a.int64x8_ptr + k);
                svbool_t pcmp = svcmpeq(pred, sva, a.int64x8_ptr[j]);
                svuint64_t zout = svld1(pcmp, mask + k);
                dst.uint64x8_ptr[j] |= svorv(pcmp, zout);
            }
        } else {
            dst.uint64x8_ptr[j] = src.int64x8_ptr[j];
        }
    }
    return dst;
}

FUNC_HIDDEN __m512i _mm512_maskz_conflict_epi32_sve(__mmask16 k, __m512i a)
{
    __m512i dst;
    const int32_t mask[0x10] = {
        0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80,
        0x100, 0x200, 0x400, 0x800, 0x1000, 0x2000, 0x4000, 0x8000
    };
    for (int64_t j = 0; j < 0x10; j++) {
        dst.int32x16_ptr[j] = 0;
        if ((k >> j) & 0x01) {
            for (int64_t n = 0; n < j; n += svcntd()) {
                svbool_t pred = svwhilelt_b32(n, j);
                svint32_t sva = svld1(pred, a.int32x16_ptr + n);
                svbool_t pcmp = svcmpeq(pred, sva, a.int32x16_ptr[j]);
                svint32_t zout = svld1(pcmp, mask + n);
                dst.int32x16_ptr[j] |= svorv(pcmp, zout);
            }
        }
    }
    return dst;
}

FUNC_HIDDEN __m512i _mm512_maskz_conflict_epi64_sve(__mmask8 k1, __m512i a)
{
    __m512i dst;
    const uint64_t mask[0x7] = {
        0x0000000000000001,
        0x0000000000000002,
        0x0000000000000004,
        0x0000000000000008,
        0x0000000000000010,
        0x0000000000000020,
        0x0000000000000040,
    };
    for (int64_t j = 0; j < 0x8; j++) {
        dst.uint64x8_ptr[j] = 0;
        if ((k1 >> j) & 0x01) {
            for (int64_t k = 0; k < j; k += svcntd()) {
                svbool_t pred = svwhilelt_b64(k, j);
                svint64_t sva = svld1(pred, a.int64x8_ptr + k);
                svbool_t pcmp = svcmpeq(pred, sva, a.int64x8_ptr[j]);
                svuint64_t zout = svld1(pcmp, mask + k);
                dst.uint64x8_ptr[j] |= svorv(pcmp, zout);
            }
        }
    }
    return dst;
}


FUNC_HIDDEN __m512i _mm512_mask_compress_epi8_sve(__m512i src, __mmask64 k, __m512i a)
{
    __m512i res;
    const uint64_t SIZE = 0x40;
    uint64_t svst1Count = 0;
    __m512i svboolTemp = mm512_mask_cvt_predicate_8(k);
    for (uint64_t i = 0; i < SIZE; i += svcntw()) {
        svbool_t pred8bit = svwhilelt_b8(i, SIZE);
        svbool_t pred32bit = svwhilelt_b32(i, SIZE);
        svint8_t sva8bit = svld1(pred8bit, a.int8x64_ptr + i);
        svbool_t pmask = svcmpeq_n_u8(pred8bit, svld1_u8(pred8bit, svboolTemp.uint8x64_ptr + i), MASK_BIT8);
        svint16_t sva16bit = svunpklo(sva8bit);
        svint32_t sva32bit = svunpklo(sva16bit);
        pmask = svunpklo(pmask);
        pmask = svunpklo(pmask);
        svint32_t svaCompress = svcompact(pmask, sva32bit);
        uint64_t compressCount = svcntp_b32(pred32bit, pmask);
        svbool_t pstCompress = svwhilelt_b32((uint64_t)0, compressCount);
        svst1b(pstCompress, res.int8x64_ptr + svst1Count, svaCompress);
        svst1Count += compressCount;
    }
    for (uint64_t i = svst1Count; i < SIZE; i += svcntb()) {
        svbool_t pred = svwhilelt_b8(i, SIZE);
        svint8_t svsrc = svld1(pred, src.int8x64_ptr + i);
        svst1(pred, res.int8x64_ptr + i, svsrc);
    }
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_compress_epi16_sve(__m512i src, __mmask32 k, __m512i a)
{
    __m512i res;
    const uint64_t SIZE = 0x20;
    uint64_t svst1Count = 0;
    __m512i svboolTemp = mm512_mask_cvt_predicate_16(k);
    for (uint64_t i = 0; i < SIZE; i += svcntw()) {
        svbool_t pred16bit = svwhilelt_b16(i, SIZE);
        svbool_t pred32bit = svwhilelt_b32(i, SIZE);
        svint16_t sva16bit = svld1(pred16bit, a.int16x32_ptr + i);
        svbool_t pmask = svcmpeq_n_u16(pred16bit, svld1_u16(pred16bit, svboolTemp.uint16x32_ptr + i), MASK_BIT16);
        svint32_t sva32bit = svunpklo(sva16bit);
        pmask = svunpklo(pmask);
        svint32_t svaCompress = svcompact(pmask, sva32bit);
        uint64_t compressCount = svcntp_b32(pred32bit, pmask);
        svbool_t pstCompress = svwhilelt_b32((uint64_t)0, compressCount);
        svst1h(pstCompress, res.int16x32_ptr + svst1Count, svaCompress);
        svst1Count += compressCount;
    }
    for (uint64_t i = svst1Count; i < SIZE; i += svcnth()) {
        svbool_t pred = svwhilelt_b16(i, SIZE);
        svint16_t svsrc = svld1(pred, src.int16x32_ptr + i);
        svst1(pred, res.int16x32_ptr + i, svsrc);
    }
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_compress_epi32_sve(__m512i src, __mmask16 k, __m512i a)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t pmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t pmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svint32_t svaCompress1 = svcompact(pmask1, sva1);
    svint32_t svaCompress2 = svcompact(pmask2, sva2);
    uint64_t compressCount1 = svcntp_b32(pred, pmask1);
    uint64_t compressCount2 = svcntp_b32(pred, pmask2);
    svbool_t pstCompress1 = svwhilelt_b32((uint64_t)0, compressCount1);
    svbool_t pstCompress2 = svwhilelt_b32((uint64_t)0, compressCount2);
    svst1(pstCompress1, res.int32x16_ptr, svaCompress1);
    svst1(pstCompress2, res.int32x16_ptr + compressCount1, svaCompress2);

    uint64_t svst1Count = compressCount1 + compressCount2;
    for (uint64_t i = svst1Count; i < 0x10; i += svcntw()) {
        svbool_t pred = svwhilelt_b32(i, (uint64_t)0x10);
        svint32_t svsrc = svld1(pred, src.int32x16_ptr + i);
        svst1(pred, res.int32x16_ptr + i, svsrc);
    }
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_compress_epi64_sve(__m512i src, __mmask8 k, __m512i a)
{
    __m512i res;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t pmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t pmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svint64_t svaCompress1 = svcompact(pmask1, sva1);
    svint64_t svaCompress2 = svcompact(pmask2, sva2);
    uint64_t compressCount1 = svcntp_b64(pred, pmask1);
    uint64_t compressCount2 = svcntp_b64(pred, pmask2);
    svbool_t pstCompress1 = svwhilelt_b64((uint64_t)0, compressCount1);
    svbool_t pstCompress2 = svwhilelt_b64((uint64_t)0, compressCount2);
    svst1(pstCompress1, res.int64x8_ptr, svaCompress1);
    svst1(pstCompress2, res.int64x8_ptr + compressCount1, svaCompress2);

    uint64_t svst1Count = compressCount1 + compressCount2;
    for (uint64_t i = svst1Count; i < 0x8; i += svcntd()) {
        svbool_t pred = svwhilelt_b64(i, (uint64_t)0x8);
        svint64_t svsrc = svld1(pred, src.int64x8_ptr + i);
        svst1(pred, res.int64x8_ptr + i, svsrc);
    }
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_compress_ps_sve(__m512 src, __mmask16 k, __m512 a)
{
    __m512 res;
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t pmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t pmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svaCompress1 = svcompact(pmask1, sva1);
    svfloat32_t svaCompress2 = svcompact(pmask2, sva2);
    uint64_t compressCount1 = svcntp_b32(pred, pmask1);
    uint64_t compressCount2 = svcntp_b32(pred, pmask2);
    svbool_t pstCompress1 = svwhilelt_b32((uint64_t)0, compressCount1);
    svbool_t pstCompress2 = svwhilelt_b32((uint64_t)0, compressCount2);
    svst1(pstCompress1, res.float32x16_ptr, svaCompress1);
    svst1(pstCompress2, res.float32x16_ptr + compressCount1, svaCompress2);

    uint64_t svst1Count = compressCount1 + compressCount2;
    for (uint64_t i = svst1Count; i < 0x10; i += svcntw()) {
        svbool_t pred = svwhilelt_b32(i, (uint64_t)0x10);
        svfloat32_t svsrc = svld1(pred, src.float32x16_ptr + i);
        svst1(pred, res.float32x16_ptr + i, svsrc);
    }
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_compress_pd_sve(__m512d src, __mmask8 k, __m512d a)
{
    __m512d res;
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t pmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t pmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svaCompress1 = svcompact(pmask1, sva1);
    svfloat64_t svaCompress2 = svcompact(pmask2, sva2);
    uint64_t compressCount1 = svcntp_b64(pred, pmask1);
    uint64_t compressCount2 = svcntp_b64(pred, pmask2);
    svbool_t pstCompress1 = svwhilelt_b64((uint64_t)0, compressCount1);
    svbool_t pstCompress2 = svwhilelt_b64((uint64_t)0, compressCount2);
    svst1(pstCompress1, res.float64x8_ptr, svaCompress1);
    svst1(pstCompress2, res.float64x8_ptr + compressCount1, svaCompress2);

    uint64_t svst1Count = compressCount1 + compressCount2;
    for (uint64_t i = svst1Count; i < 0x8; i += svcntd()) {
        svbool_t pred = svwhilelt_b64(i, (uint64_t)0x8);
        svfloat64_t svsrc = svld1(pred, src.float64x8_ptr + i);
        svst1(pred, res.float64x8_ptr + i, svsrc);
    }
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_compress_epi8_sve(__mmask64 k, __m512i a)
{
    __m512i res = { 0 };
    const uint64_t SIZE = 0x40;
    uint64_t svst1Count = 0;
    __m512i svboolTemp = mm512_mask_cvt_predicate_8(k);
    for (uint64_t i = 0; i < SIZE; i += svcntw()) {
        svbool_t pred8bit = svwhilelt_b8(i, SIZE);
        svbool_t pred32bit = svwhilelt_b32(i, SIZE);
        svint8_t sva8bit = svld1(pred8bit, a.int8x64_ptr + i);
        svbool_t pmask = svcmpeq_n_u8(pred8bit, svld1_u8(pred8bit, svboolTemp.uint8x64_ptr + i), MASK_BIT8);
        svint16_t sva16bit = svunpklo(sva8bit);
        svint32_t sva32bit = svunpklo(sva16bit);
        pmask = svunpklo(pmask);
        pmask = svunpklo(pmask);
        svint32_t svaCompress = svcompact(pmask, sva32bit);
        uint64_t compressCount = svcntp_b32(pred32bit, pmask);
        svbool_t pstCompress = svwhilelt_b32((uint64_t)0, compressCount);
        svst1b(pstCompress, res.int8x64_ptr + svst1Count, svaCompress);
        svst1Count += compressCount;
    }
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_compress_epi16_sve(__mmask32 k, __m512i a)
{
    __m512i res = { 0 };
    const uint64_t SIZE = 0x20;
    uint64_t svst1Count = 0;
    __m512i svboolTemp = mm512_mask_cvt_predicate_16(k);
    for (uint64_t i = 0; i < SIZE; i += svcntw()) {
        svbool_t pred16bit = svwhilelt_b16(i, SIZE);
        svbool_t pred32bit = svwhilelt_b32(i, SIZE);
        svint16_t sva16bit = svld1(pred16bit, a.int16x32_ptr + i);
        svbool_t pmask = svcmpeq_n_u16(pred16bit, svld1_u16(pred16bit, svboolTemp.uint16x32_ptr + i), MASK_BIT16);
        svint32_t sva32bit = svunpklo(sva16bit);
        pmask = svunpklo(pmask);
        svint32_t svaCompress = svcompact(pmask, sva32bit);
        uint64_t compressCount = svcntp_b32(pred32bit, pmask);
        svbool_t pstCompress = svwhilelt_b32((uint64_t)0, compressCount);
        svst1h(pstCompress, res.int16x32_ptr + svst1Count, svaCompress);
        svst1Count += compressCount;
    }
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_compress_epi32_sve(__mmask16 k, __m512i a)
{
    __m512i res = { 0 };
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t pmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t pmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svint32_t svaCompress1 = svcompact(pmask1, sva1);
    svint32_t svaCompress2 = svcompact(pmask2, sva2);
    uint64_t compressCount1 = svcntp_b32(pred, pmask1);
    uint64_t compressCount2 = svcntp_b32(pred, pmask2);
    svbool_t pstCompress1 = svwhilelt_b32((uint64_t)0, compressCount1);
    svbool_t pstCompress2 = svwhilelt_b32((uint64_t)0, compressCount2);
    svst1(pstCompress1, res.int32x16_ptr, svaCompress1);
    svst1(pstCompress2, res.int32x16_ptr + compressCount1, svaCompress2);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_compress_epi64_sve(__mmask8 k, __m512i a)
{
    __m512i res = { 0 };
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t pmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t pmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svint64_t svaCompress1 = svcompact(pmask1, sva1);
    svint64_t svaCompress2 = svcompact(pmask2, sva2);
    uint64_t compressCount1 = svcntp_b64(pred, pmask1);
    uint64_t compressCount2 = svcntp_b64(pred, pmask2);
    svbool_t pstCompress1 = svwhilelt_b64((uint64_t)0, compressCount1);
    svbool_t pstCompress2 = svwhilelt_b64((uint64_t)0, compressCount2);
    svst1(pstCompress1, res.int64x8_ptr, svaCompress1);
    svst1(pstCompress2, res.int64x8_ptr + compressCount1, svaCompress2);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_compress_ps_sve(__mmask16 k, __m512 a)
{
    __m512 res = { 0 };
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t pmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t pmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svaCompress1 = svcompact(pmask1, sva1);
    svfloat32_t svaCompress2 = svcompact(pmask2, sva2);
    uint64_t compressCount1 = svcntp_b32(pred, pmask1);
    uint64_t compressCount2 = svcntp_b32(pred, pmask2);
    svbool_t pstCompress1 = svwhilelt_b32((uint64_t)0, compressCount1);
    svbool_t pstCompress2 = svwhilelt_b32((uint64_t)0, compressCount2);
    svst1(pstCompress1, res.float32x16_ptr, svaCompress1);
    svst1(pstCompress2, res.float32x16_ptr + compressCount1, svaCompress2);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_compress_pd_sve(__mmask8 k, __m512d a)
{
    __m512d res = { 0 };
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t pmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t pmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svaCompress1 = svcompact(pmask1, sva1);
    svfloat64_t svaCompress2 = svcompact(pmask2, sva2);
    uint64_t compressCount1 = svcntp_b64(pred, pmask1);
    uint64_t compressCount2 = svcntp_b64(pred, pmask2);
    svbool_t pstCompress1 = svwhilelt_b64((uint64_t)0, compressCount1);
    svbool_t pstCompress2 = svwhilelt_b64((uint64_t)0, compressCount2);
    svst1(pstCompress1, res.float64x8_ptr, svaCompress1);
    svst1(pstCompress2, res.float64x8_ptr + compressCount1, svaCompress2);
    return res;
}

FUNC_HIDDEN void _mm512_mask_compressstoreu_epi32_sve(void *base_addr, __mmask16 k, __m512i a)
{
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t pmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t pmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svint32_t sva1 = svld1(pred, a.int32x16_ptr);
    svint32_t sva2 = svld1(pred, a.int32x16_ptr + 0x8);
    svint32_t svaCompress1 = svcompact(pmask1, sva1);
    svint32_t svaCompress2 = svcompact(pmask2, sva2);
    uint64_t compressCount1 = svcntp_b32(pred, pmask1);
    uint64_t compressCount2 = svcntp_b32(pred, pmask2);
    svbool_t pstCompress1 = svwhilelt_b32((uint64_t)0, compressCount1);
    svbool_t pstCompress2 = svwhilelt_b32((uint64_t)0, compressCount2);
    svst1(pstCompress1, (int32_t *)base_addr, svaCompress1);
    svst1(pstCompress2, (int32_t *)base_addr + compressCount1, svaCompress2);
}

FUNC_HIDDEN void _mm512_mask_compressstoreu_epi64_sve(void *base_addr, __mmask8 k, __m512i a)
{
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t pmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t pmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svint64_t sva1 = svld1(pred, a.int64x8_ptr);
    svint64_t sva2 = svld1(pred, a.int64x8_ptr + 0x4);
    svint64_t svaCompress1 = svcompact(pmask1, sva1);
    svint64_t svaCompress2 = svcompact(pmask2, sva2);
    uint64_t compressCount1 = svcntp_b64(pred, pmask1);
    uint64_t compressCount2 = svcntp_b64(pred, pmask2);
    svbool_t pstCompress1 = svwhilelt_b64((uint64_t)0, compressCount1);
    svbool_t pstCompress2 = svwhilelt_b64((uint64_t)0, compressCount2);
    svst1(pstCompress1, (int64_t *)base_addr, svaCompress1);
    svst1(pstCompress2, (int64_t *)base_addr + compressCount1, svaCompress2);
}

FUNC_HIDDEN void _mm512_mask_compressstoreu_ps_sve(void *base_addr, __mmask16 k, __m512 a)
{
    __m512i mask = mm512_mask_cvt_predicate_32(k);
    svbool_t pred = svwhilelt_b32(0, 0x8);
    svbool_t pmask1 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr), MASK_BIT32);
    svbool_t pmask2 = svcmpeq_n_u32(pred, svld1(pred, mask.uint32x16_ptr + 0x8), MASK_BIT32);
    svfloat32_t sva1 = svld1(pred, a.float32x16_ptr);
    svfloat32_t sva2 = svld1(pred, a.float32x16_ptr + 0x8);
    svfloat32_t svaCompress1 = svcompact(pmask1, sva1);
    svfloat32_t svaCompress2 = svcompact(pmask2, sva2);
    uint64_t compressCount1 = svcntp_b32(pred, pmask1);
    uint64_t compressCount2 = svcntp_b32(pred, pmask2);
    svbool_t pstCompress1 = svwhilelt_b32((uint64_t)0, compressCount1);
    svbool_t pstCompress2 = svwhilelt_b32((uint64_t)0, compressCount2);
    svst1(pstCompress1, (float *)base_addr, svaCompress1);
    svst1(pstCompress2, (float *)base_addr + compressCount1, svaCompress2);
}

FUNC_HIDDEN void _mm512_mask_compressstoreu_pd_sve(void *base_addr, __mmask8 k, __m512d a)
{
    __m512i mask = mm512_mask_cvt_predicate_64(k);
    svbool_t pred = svwhilelt_b64(0, 0x4);
    svbool_t pmask1 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr), MASK_BIT64);
    svbool_t pmask2 = svcmpeq_n_u64(pred, svld1(pred, mask.uint64x8_ptr + 0x4), MASK_BIT64);
    svfloat64_t sva1 = svld1(pred, a.float64x8_ptr);
    svfloat64_t sva2 = svld1(pred, a.float64x8_ptr + 0x4);
    svfloat64_t svaCompress1 = svcompact(pmask1, sva1);
    svfloat64_t svaCompress2 = svcompact(pmask2, sva2);
    uint64_t compressCount1 = svcntp_b64(pred, pmask1);
    uint64_t compressCount2 = svcntp_b64(pred, pmask2);
    svbool_t pstCompress1 = svwhilelt_b64((uint64_t)0, compressCount1);
    svbool_t pstCompress2 = svwhilelt_b64((uint64_t)0, compressCount2);
    svst1(pstCompress1, (double *)base_addr, svaCompress1);
    svst1(pstCompress2, (double *)base_addr + compressCount1, svaCompress2);
}

FUNC_HIDDEN __m512i _mm512_div_epi16_sve(__m512i a, __m512i b)
{
    __m512i res, a0, a1, b0, b1;
    a0.svect_s32[0] = svunpklo_s32(a.svect_s16[0]);
    a0.svect_s32[1] = svunpklo_s32(a.svect_s16[1]);
    a1.svect_s32[0] = svunpkhi_s32(a.svect_s16[0]);
    a1.svect_s32[1] = svunpkhi_s32(a.svect_s16[1]);
    b0.svect_s32[0] = svunpklo_s32(b.svect_s16[0]);
    b0.svect_s32[1] = svunpklo_s32(b.svect_s16[1]);
    b1.svect_s32[0] = svunpkhi_s32(b.svect_s16[0]);
    b1.svect_s32[1] = svunpkhi_s32(b.svect_s16[1]);

    a0.svect_s32[0] = svdiv_s32_x(svptrue_pat_b32(SV_VL8), a0.svect_s32[0], b0.svect_s32[0]);
    a0.svect_s32[1] = svdiv_s32_x(svptrue_pat_b32(SV_VL8), a0.svect_s32[1], b0.svect_s32[1]);
    a1.svect_s32[0] = svdiv_s32_x(svptrue_pat_b32(SV_VL8), a1.svect_s32[0], b1.svect_s32[0]);
    a1.svect_s32[1] = svdiv_s32_x(svptrue_pat_b32(SV_VL8), a1.svect_s32[1], b1.svect_s32[1]);
    res.svect_s16[0] = svuzp1_s16(a0.svect_s16[0], a1.svect_s16[0]);
    res.svect_s16[1] = svuzp1_s16(a0.svect_s16[1], a1.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_div_epi8_sve(__m512i a, __m512i b)
{
    __m512i res, res1, res2, a0, a1, b0, b1;
    a0.svect_s16[0] = svunpklo_s16(a.svect_s8[0]);
    a0.svect_s16[1] = svunpklo_s16(a.svect_s8[1]);
    a1.svect_s16[0] = svunpkhi_s16(a.svect_s8[0]);
    a1.svect_s16[1] = svunpkhi_s16(a.svect_s8[1]);
    b0.svect_s16[0] = svunpklo_s16(b.svect_s8[0]);
    b0.svect_s16[1] = svunpklo_s16(b.svect_s8[1]);
    b1.svect_s16[0] = svunpkhi_s16(b.svect_s8[0]);
    b1.svect_s16[1] = svunpkhi_s16(b.svect_s8[1]);
    res1 = _mm512_div_epi16_sve(a0, b0);
    res2 = _mm512_div_epi16_sve(a1, b1);
    res.svect_s8[0] = svuzp1_s8(res1.svect_s8[0], res2.svect_s8[0]);
    res.svect_s8[1] = svuzp1_s8(res1.svect_s8[1], res2.svect_s8[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_div_epi32_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32[0] = svdiv_s32_x(svptrue_pat_b32(SV_VL8), a.svect_s32[0], b.svect_s32[0]);
    res.svect_s32[1] = svdiv_s32_x(svptrue_pat_b32(SV_VL8), a.svect_s32[1], b.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_div_epi64_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s64[0] = svdiv_s64_x(svptrue_pat_b64(SV_VL4), a.svect_s64[0], b.svect_s64[0]);
    res.svect_s64[1] = svdiv_s64_x(svptrue_pat_b64(SV_VL4), a.svect_s64[1], b.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_div_epu16_sve(__m512i a, __m512i b)
{
    __m512i res, a0, a1, b0, b1;
    a0.svect_u32[0] = svunpklo_u32(a.svect_u16[0]);
    a0.svect_u32[1] = svunpklo_u32(a.svect_u16[1]);
    a1.svect_u32[0] = svunpkhi_u32(a.svect_u16[0]);
    a1.svect_u32[1] = svunpkhi_u32(a.svect_u16[1]);
    b0.svect_u32[0] = svunpklo_u32(b.svect_u16[0]);
    b0.svect_u32[1] = svunpklo_u32(b.svect_u16[1]);
    b1.svect_u32[0] = svunpkhi_u32(b.svect_u16[0]);
    b1.svect_u32[1] = svunpkhi_u32(b.svect_u16[1]);

    a0.svect_u32[0] = svdiv_u32_x(svptrue_pat_b32(SV_VL8), a0.svect_u32[0], b0.svect_u32[0]);
    a0.svect_u32[1] = svdiv_u32_x(svptrue_pat_b32(SV_VL8), a0.svect_u32[1], b0.svect_u32[1]);
    a1.svect_u32[0] = svdiv_u32_x(svptrue_pat_b32(SV_VL8), a1.svect_u32[0], b1.svect_u32[0]);
    a1.svect_u32[1] = svdiv_u32_x(svptrue_pat_b32(SV_VL8), a1.svect_u32[1], b1.svect_u32[1]);
    res.svect_u16[0] = svuzp1_u16(a0.svect_u16[0], a1.svect_u16[0]);
    res.svect_u16[1] = svuzp1_u16(a0.svect_u16[1], a1.svect_u16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_div_epu8_sve(__m512i a, __m512i b)
{
    __m512i res, res1, res2, a0, a1, b0, b1;
    a0.svect_u16[0] = svunpklo_u16(a.svect_u8[0]);
    a0.svect_u16[1] = svunpklo_u16(a.svect_u8[1]);
    a1.svect_u16[0] = svunpkhi_u16(a.svect_u8[0]);
    a1.svect_u16[1] = svunpkhi_u16(a.svect_u8[1]);
    b0.svect_u16[0] = svunpklo_u16(b.svect_u8[0]);
    b0.svect_u16[1] = svunpklo_u16(b.svect_u8[1]);
    b1.svect_u16[0] = svunpkhi_u16(b.svect_u8[0]);
    b1.svect_u16[1] = svunpkhi_u16(b.svect_u8[1]);
    res1 = _mm512_div_epu16_sve(a0, b0);
    res2 = _mm512_div_epu16_sve(a1, b1);
    res.svect_u8[0] = svuzp1_u8(res1.svect_u8[0], res2.svect_u8[0]);
    res.svect_u8[1] = svuzp1_u8(res1.svect_u8[1], res2.svect_u8[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_div_epu32_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u32[0] = svdiv_u32_x(svptrue_pat_b32(SV_VL8), a.svect_u32[0], b.svect_u32[0]);
    res.svect_u32[1] = svdiv_u32_x(svptrue_pat_b32(SV_VL8), a.svect_u32[1], b.svect_u32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_div_epu64_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u64[0] = svdiv_u64_x(svptrue_pat_b64(SV_VL4), a.svect_u64[0], b.svect_u64[0]);
    res.svect_u64[1] = svdiv_u64_x(svptrue_pat_b64(SV_VL4), a.svect_u64[1], b.svect_u64[1]);
    return res;
}

/* for Invalid Operation in division, such as src1 = ±inf, src2 = ±inf or src1 = ±0, src2 = ±0, the x86
 * document specifies that the return value is -NAN and the ARM document specifies the return value is NAN. */
FUNC_HIDDEN __m512 _mm512_div_ps_sve(__m512 a, __m512 b)
{
    __m512 res;
    res.svect_f32[0] = svdiv_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svdiv_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32[1], b.svect_f32[1]);
    return res;
}

/* for Invalid Operation in division, such as src1 = ±inf, src2 = ±inf or src1 = ±0, src2 = ±0, the x86
 * document specifies that the return value is -NAN and the ARM document specifies the return value is NAN. */
FUNC_HIDDEN __m512d _mm512_div_pd_sve(__m512d a, __m512d b)
{
    __m512d res;
    res.svect_f64[0] = svdiv_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svdiv_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64[1], b.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_div_ph_sve(__m512h a, __m512h b)
{
    __m512h res;
    res.svect_f16[0] = svdiv_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0], b.svect_f16[0]);
    res.svect_f16[1] = svdiv_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[1], b.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_div_round_pd_sve(__m512d a, __m512d b, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f64[0] = svdiv_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svdiv_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64[1], b.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_div_round_ps_sve(__m512 a, __m512 b, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f32[0] = svdiv_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svdiv_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32[1], b.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_div_round_ph_sve(__m512h a, __m512h b, int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16[0] = svdiv_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0], b.svect_f16[0]);
    res.svect_f16[1] = svdiv_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[1], b.svect_f16[1]);
    reset_fpcr_rm(recVal);
    return res;
}

/* No floating-point exception when divided by zero */
FUNC_HIDDEN __m512i _mm512_mask_div_epi32_sve(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    res.svect_s32[0] = svdiv_s32_x(svptrue_pat_b32(SV_VL8), a.svect_s32[0], b.svect_s32[0]);
    res.svect_s32[0] = svsel_s32(pg1, res.svect_s32[0], src.svect_s32[0]);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_s32[1] = svdiv_s32_x(svptrue_pat_b32(SV_VL8), a.svect_s32[1], b.svect_s32[1]);
    res.svect_s32[1] = svsel_s32(pg2, res.svect_s32[1], src.svect_s32[1]);
    return res;
}

/* No floating-point exception when divided by zero */
FUNC_HIDDEN __m512i _mm512_mask_div_epu32_sve(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    res.svect_u32[0] = svdiv_u32_x(svptrue_pat_b32(SV_VL8), a.svect_u32[0], b.svect_u32[0]);
    res.svect_u32[0] = svsel_u32(pg1, res.svect_u32[0], src.svect_u32[0]);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_u32[1] = svdiv_u32_x(svptrue_pat_b32(SV_VL8), a.svect_u32[1], b.svect_u32[1]);
    res.svect_u32[1] = svsel_u32(pg2, res.svect_u32[1], src.svect_u32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_div_pd_sve(__m512d src, __mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_f64[0] = svdiv_f64_m(svptrue_pat_b64(SV_VL4), a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[0] = svsel_f64(pg1, res.svect_f64[0], src.svect_f64[0]);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[1] = svdiv_f64_m(svptrue_pat_b64(SV_VL4), a.svect_f64[1], b.svect_f64[1]);
    res.svect_f64[1] = svsel_f64(pg2, res.svect_f64[1], src.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_div_ps_sve(__m512 src, __mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    res.svect_f32[0] = svdiv_f32_m(svptrue_pat_b32(SV_VL8), a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[0] = svsel_f32(pg1, res.svect_f32[0], src.svect_f32[0]);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[1] = svdiv_f32_m(svptrue_pat_b32(SV_VL8), a.svect_f32[1], b.svect_f32[1]);
    res.svect_f32[1] = svsel_f32(pg2, res.svect_f32[1], src.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_div_round_pd_sve(__m512d src, __mmask8 k, __m512d a, __m512d b, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_f64[0] = svdiv_f64_x(pg1, a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[0] = svsel_f64(pg1, res.svect_f64[0], src.svect_f64[0]);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[1] = svdiv_f64_x(pg2, a.svect_f64[1], b.svect_f64[1]);
    res.svect_f64[1] = svsel_f64(pg2, res.svect_f64[1], src.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_div_round_ps_sve(__m512 src, __mmask16 k, __m512 a, __m512 b, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    res.svect_f32[0] = svdiv_f32_x(pg1, a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[0] = svsel_f32(pg1, res.svect_f32[0], src.svect_f32[0]);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[1] = svdiv_f32_x(pg2, a.svect_f32[1], b.svect_f32[1]);
    res.svect_f32[1] = svsel_f32(pg2, res.svect_f32[1], src.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_div_pd_sve(__mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svdiv_f64_z(pg1, a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svdiv_f64_z(pg2, a.svect_f64[1], b.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_div_ps_sve(__mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svdiv_f32_z(pg1, a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svdiv_f32_z(pg2, a.svect_f32[1], b.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_div_round_pd_sve(__mmask8 k, __m512d a, __m512d b, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svdiv_f64_z(pg1, a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svdiv_f64_z(pg2, a.svect_f64[1], b.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_div_round_ps_sve(__mmask16 k, __m512 a, __m512 b, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svdiv_f32_z(pg1, a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svdiv_f32_z(pg2, a.svect_f32[1], b.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_dpbf16_ps_sve(__m512 src, __m512bh a, __m512bh b)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    __m512 res;
    __m512h tmp = {0};
    __m512h a1, a2, b1, b2;
    a1.vect_f256h[0].svect_f16 = svtrn1_f16(tmp.vect_f256h[0].svect_f16, svreinterpret_f16(a.vect_f256[0].svect_bf16));
    a1.vect_f256h[1].svect_f16 = svtrn1_f16(tmp.vect_f256h[1].svect_f16, svreinterpret_f16(a.vect_f256[1].svect_bf16));
    a2.vect_f256h[0].svect_f16 = svtrn2_f16(tmp.vect_f256h[0].svect_f16, svreinterpret_f16(a.vect_f256[0].svect_bf16));
    a2.vect_f256h[1].svect_f16 = svtrn2_f16(tmp.vect_f256h[1].svect_f16, svreinterpret_f16(a.vect_f256[1].svect_bf16));
    b1.vect_f256h[0].svect_f16 = svtrn1_f16(tmp.vect_f256h[0].svect_f16, svreinterpret_f16(b.vect_f256[0].svect_bf16));
    b1.vect_f256h[1].svect_f16 = svtrn1_f16(tmp.vect_f256h[1].svect_f16, svreinterpret_f16(b.vect_f256[1].svect_bf16));
    b2.vect_f256h[0].svect_f16 = svtrn2_f16(tmp.vect_f256h[0].svect_f16, svreinterpret_f16(b.vect_f256[0].svect_bf16));
    b2.vect_f256h[1].svect_f16 = svtrn2_f16(tmp.vect_f256h[1].svect_f16, svreinterpret_f16(b.vect_f256[1].svect_bf16));
    uint32_t recVal = 0;
    __asm__ __volatile__("mrs %0, FPCR" : "=r"(fpcr.val)); /* read */
    recVal = fpcr.val;
    fpcr.field.bit22 = 0;
    fpcr.field.bit23 = 0;
    fpcr.field.bit24 = 1;
    __asm__ __volatile__("msr FPCR, %0" ::"r"(fpcr.val)); /* write */
    spred pg = svptrue_pat_b32(SV_VL8);
    res.vect_f256[0].svect_f32 = svmad_f32_x(pg, svreinterpret_f32(a2.vect_f256h[0].svect_f16),
        svreinterpret_f32(b2.vect_f256h[0].svect_f16), src.vect_f256[0].svect_f32);
    res.vect_f256[1].svect_f32 = svmad_f32_x(pg, svreinterpret_f32(a2.vect_f256h[1].svect_f16),
        svreinterpret_f32(b2.vect_f256h[1].svect_f16), src.vect_f256[1].svect_f32);

    res.vect_f256[0].svect_f32 = svmad_f32_x(pg, svreinterpret_f32(a1.vect_f256h[0].svect_f16),
        svreinterpret_f32(b1.vect_f256h[0].svect_f16), res.vect_f256[0].svect_f32);
    res.vect_f256[1].svect_f32 = svmad_f32_x(pg, svreinterpret_f32(a1.vect_f256h[1].svect_f16),
        svreinterpret_f32(b1.vect_f256h[1].svect_f16), res.vect_f256[1].svect_f32);
    __asm__ __volatile__("msr FPCR, %0" ::"r"(recVal)); /* write */
    return res;
}

FUNC_HIDDEN __m512i _mm512_dbsad_epu8_sve(__m512i a, __m512i b, int imm8)
{
    __m512i res;
    res.vect_i256[0] = _mm256_dbsad_epu8(a.vect_i256[0], b.vect_i256[0], imm8);
    res.vect_i256[1] = _mm256_dbsad_epu8(a.vect_i256[1], b.vect_i256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_dbsad_epu8_sve(__m512i src, __mmask32 k, __m512i a, __m512i b, int imm8)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_dbsad_epu8(src.vect_i256[0], (__mmask16)k,
        a.vect_i256[0], b.vect_i256[0], imm8);
    res.vect_i256[1] = _mm256_mask_dbsad_epu8(src.vect_i256[1], (__mmask16)(k >> 0x10),
        a.vect_i256[1], b.vect_i256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_dbsad_epu8_sve(__mmask32 k, __m512i a, __m512i b, int imm8)
{
    __m512i res;
    res.vect_i256[0] = _mm256_maskz_dbsad_epu8((__mmask16)k, a.vect_i256[0], b.vect_i256[0], imm8);
    res.vect_i256[1] = _mm256_maskz_dbsad_epu8((__mmask16)(k >> 0x10), a.vect_i256[1], b.vect_i256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_dpbusd_epi32_sve(__m512i src, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_dpbusd_epi32(src.vect_i256[0], a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_dpbusd_epi32(src.vect_i256[1], a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_dpbusds_epi32_sve(__m512i src, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_dpbusds_epi32(src.vect_i256[0], a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_dpbusds_epi32(src.vect_i256[1], a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_dpwssd_epi32_sve(__m512i src, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_dpwssd_epi32(src.vect_i256[0], a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_dpwssd_epi32(src.vect_i256[1], a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_dpwssds_epi32_sve(__m512i src, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_dpwssds_epi32(src.vect_i256[0], a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_dpwssds_epi32(src.vect_i256[1], a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_dpbusd_epi32_sve(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_dpbusd_epi32(src.vect_i256[0], (__mmask8)k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_dpbusd_epi32(src.vect_i256[1], (__mmask8)(k >> 0x8), a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_dpbusds_epi32_sve(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_dpbusds_epi32(src.vect_i256[0], (__mmask8)k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_dpbusds_epi32(src.vect_i256[1], (__mmask8)(k >> 0x8), a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_dpwssd_epi32_sve(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_dpwssd_epi32(src.vect_i256[0], (__mmask8)k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_dpwssd_epi32(src.vect_i256[1], (__mmask8)(k >> 0x8), a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_dpwssds_epi32_sve(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_dpwssds_epi32(src.vect_i256[0], (__mmask8)k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_dpwssds_epi32(src.vect_i256[1], (__mmask8)(k >> 0x8), a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_dpbusd_epi32_sve(__mmask16 k, __m512i src, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_maskz_dpbusd_epi32((__mmask8)k, src.vect_i256[0], a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_maskz_dpbusd_epi32((__mmask8)(k >> 0x8), src.vect_i256[1], a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_dpbusds_epi32_sve(__mmask16 k, __m512i src, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_maskz_dpbusds_epi32((__mmask8)k, src.vect_i256[0], a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_maskz_dpbusds_epi32((__mmask8)(k >> 0x8), src.vect_i256[1], a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_dpwssd_epi32_sve(__mmask16 k, __m512i src, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_maskz_dpwssd_epi32((__mmask8)k, src.vect_i256[0], a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_maskz_dpwssd_epi32((__mmask8)(k >> 0x8), src.vect_i256[1], a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_dpwssds_epi32_sve(__mmask16 k, __m512i src, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_maskz_dpwssds_epi32((__mmask8)k, src.vect_i256[0], a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_maskz_dpwssds_epi32((__mmask8)(k >> 0x8), src.vect_i256[1], a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_expand_epi8_sve(__m512i src, __mmask64 k, __m512i a)
{
    const int stage = 64;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src.int8x64_ptr[i] = a.int8x64_ptr[count];
            count++;
        }
    }
    return src;
}

FUNC_HIDDEN __m512i _mm512_mask_expand_epi16_sve(__m512i src, __mmask32 k, __m512i a)
{
    const int stage = 32;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src.int16x32_ptr[i] = a.int16x32_ptr[count];
            count++;
        }
    }
    return src;
}

FUNC_HIDDEN __m512i _mm512_mask_expand_epi32_sve(__m512i src, __mmask16 k, __m512i a)
{
    const int stage = 16;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src.int32x16_ptr[i] = a.int32x16_ptr[count];
            count++;
        }
    }
    return src;
}

FUNC_HIDDEN __m512i _mm512_mask_expand_epi64_sve(__m512i src, __mmask8 k, __m512i a)
{
    const int stage = 8;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src.int64x8_ptr[i] = a.int64x8_ptr[count];
            count++;
        }
    }
    return src;
}

FUNC_HIDDEN __m512d _mm512_mask_expand_pd_sve(__m512d src, __mmask8 k, __m512d a)
{
    const int stage = 8;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src.float64x8_ptr[i] = a.float64x8_ptr[count];
            count++;
        }
    }
    return src;
}

FUNC_HIDDEN __m512 _mm512_mask_expand_ps_sve(__m512 src, __mmask16 k, __m512 a)
{
    const int stage = 16;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            src.float32x16_ptr[i] = a.float32x16_ptr[count];
            count++;
        }
    }
    return src;
}

FUNC_HIDDEN __m512i _mm512_maskz_expand_epi8_sve(__mmask64 k, __m512i a)
{
    __m512i res;
    const int stage = 64;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            res.int8x64_ptr[i] = a.int8x64_ptr[count];
            count++;
        } else {
            res.int8x64_ptr[i] = 0;
        }
    }
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_expand_epi16_sve(__mmask32 k, __m512i a)
{
    __m512i res;
    const int stage = 32;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            res.int16x32_ptr[i] = a.int16x32_ptr[count];
            count++;
        } else {
            res.int16x32_ptr[i] = 0;
        }
    }
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_expand_epi32_sve(__mmask16 k, __m512i a)
{
    __m512i res;
    const int stage = 16;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            res.int32x16_ptr[i] = a.int32x16_ptr[count];
            count++;
        } else {
            res.int32x16_ptr[i] = 0;
        }
    }
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_expand_epi64_sve(__mmask8 k, __m512i a)
{
    __m512i res;
    const int stage = 8;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            res.int64x8_ptr[i] = a.int64x8_ptr[count];
            count++;
        } else {
            res.int64x8_ptr[i] = 0;
        }
    }
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_expand_pd_sve(__mmask8 k, __m512d a)
{
    __m512d res;
    const int stage = 8;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            res.float64x8_ptr[i] = a.float64x8_ptr[count];
            count++;
        } else {
            res.float64x8_ptr[i] = 0.0d;
        }
    }
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_expand_ps_sve(__mmask16 k, __m512 a)
{
    __m512 res;
    const int stage = 16;
    int count = 0;
    for (int i = 0; i < stage; i++) {
        if ((k >> i) & 0x1) {
            res.float32x16_ptr[i] = a.float32x16_ptr[count];
            count++;
        } else {
            res.float32x16_ptr[i] = 0.0f;
        }
    }
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_expandloadu_epi8_sve(__mmask64 k, const void *mem_addr)
{
    return _mm512_mask_expandloadu_epi8(_mm512_setzero_si512(), k, mem_addr);
}

FUNC_HIDDEN __m512i _mm512_maskz_expandloadu_epi16_sve(__mmask32 k, const void *mem_addr)
{
    return _mm512_mask_expandloadu_epi16(_mm512_setzero_si512(), k, mem_addr);
}

FUNC_HIDDEN __m512i _mm512_maskz_expandloadu_epi32_sve(__mmask16 k, void const * mem_addr)
{
    return _mm512_mask_expandloadu_epi32(_mm512_setzero_si512(), k, mem_addr);
}

FUNC_HIDDEN __m512i _mm512_maskz_expandloadu_epi64_sve(__mmask8 k, void const * mem_addr)
{
    return _mm512_mask_expandloadu_epi64(_mm512_setzero_si512(), k, mem_addr);
}

FUNC_HIDDEN __m512d _mm512_maskz_expandloadu_pd_sve(__mmask8 k, void const * mem_addr)
{
    return _mm512_mask_expandloadu_pd(_mm512_setzero_pd(), k, mem_addr);
}

FUNC_HIDDEN __m512 _mm512_maskz_expandloadu_ps_sve(__mmask16 k, void const * mem_addr)
{
    return _mm512_mask_expandloadu_ps(_mm512_setzero_ps(), k, mem_addr);
}

FUNC_HIDDEN void _mm512_extstore_epi64_sve(void *mt, __m512i v, _MM_DOWNCONV_EPI64_ENUM conv, int hint)
{
    (void)conv;
    (void)hint;
    svst1_s64(svptrue_pat_b64(SV_VL4), (int64_t *)mt, v.svect_s64[0]);
    svst1_s64(svptrue_pat_b64(SV_VL4), (int64_t *)mt + 0x4, v.svect_s64[1]);
}

/* Support case _MM_DOWNCONV_EPI32_NONE */
FUNC_HIDDEN void _mm512_extstore_epi32_sve(void *mt, __m512i v, _MM_DOWNCONV_EPI32_ENUM conv, int hint)
{
    UNUSED(hint);
    switch (conv) {
        case _MM_UPCONV_EPI32_NONE:
            svst1_s32(svptrue_pat_b32(SV_VL8), (int32_t *)mt, v.svect_s32[0]);
            svst1_s32(svptrue_pat_b32(SV_VL8), (int32_t *)mt + 0x8, v.svect_s32[1]);
            break;
        case _MM_UPCONV_EPI32_UINT8:
            svst1b_u32(svptrue_pat_b32(SV_VL8), (uint8_t *)mt, v.svect_u32[0]);
            svst1b_u32(svptrue_pat_b32(SV_VL8), (uint8_t *)mt + 0x8, v.svect_u32[1]);
            break;
        case _MM_UPCONV_EPI32_SINT8:
            svst1b_s32(svptrue_pat_b32(SV_VL8), (int8_t *)mt, v.svect_s32[0]);
            svst1b_s32(svptrue_pat_b32(SV_VL8), (int8_t *)mt + 0x8, v.svect_s32[1]);
            break;
        case _MM_UPCONV_EPI32_UINT16:
            svst1h_u32(svptrue_pat_b32(SV_VL8), (uint16_t *)mt, v.svect_u32[0]);
            svst1h_u32(svptrue_pat_b32(SV_VL8), (uint16_t *)mt + 0x8, v.svect_u32[1]);
            break;
        case _MM_UPCONV_EPI32_SINT16:
            svst1h_s32(svptrue_pat_b32(SV_VL8), (int16_t *)mt, v.svect_s32[0]);
            svst1h_s32(svptrue_pat_b32(SV_VL8), (int16_t *)mt + 0x8, v.svect_s32[1]);
            break;
        default:
            break;
    }
}

FUNC_HIDDEN void _mm512_extstore_pd_sve(void *mt, __m512d v, _MM_DOWNCONV_PD_ENUM conv, int hint)
{
    (void)conv;
    (void)hint;
    svst1_f64(svptrue_pat_b64(SV_VL4), (float64_t *)mt, v.svect_f64[0]);
    svst1_f64(svptrue_pat_b64(SV_VL4), (float64_t *)mt + 0x4, v.svect_f64[1]);
}

/* Support case _MM_DOWNCONV_PS_NONE */
FUNC_HIDDEN void _mm512_extstore_ps_sve(void *mt, __m512 v, _MM_DOWNCONV_PS_ENUM conv, int hint)
{
    float32_t *addr = (float32_t *)mt;
    float tmp[0x10];
    int i;
    vst1q_f32(tmp, v.vect_f32[0]);
    vst1q_f32(tmp + 0x4, v.vect_f32[1]);
    vst1q_f32(tmp + 0x8, v.vect_f32[0x2]);
    vst1q_f32(tmp + 0xC, v.vect_f32[0x3]);
    (void)hint;
    switch (conv) {
        case _MM_DOWNCONV_PS_NONE:
            for (i = 0; i < 0x10; i++) {
                addr[i] = tmp[i];
            }
            break;
        case _MM_DOWNCONV_PS_FLOAT16:
            for (i = 0; i < 0x10; i++) {
                *(float16_t *)&addr[i] = (float16_t)tmp[i];
            }
            break;
        case _MM_DOWNCONV_PS_UINT8:
            for (i = 0; i < 0x10; i++) {
                *(uint8_t *)&addr[i] = (uint8_t)tmp[i];
            }
            break;
        case _MM_DOWNCONV_PS_SINT8:
            for (i = 0; i < 0x10; i++) {
                *(int8_t *)&addr[i] = (int8_t)tmp[i];
            }
            break;
        case _MM_DOWNCONV_PS_UINT16:
            for (i = 0; i < 0x10; i++) {
                *(uint16_t *)&addr[i] = (uint16_t)tmp[i];
            }
            break;
        case _MM_DOWNCONV_PS_SINT16:
            for (i = 0; i < 0x10; i++) {
                *(int16_t *)&addr[i] = (int16_t)tmp[i];
            }
            break;
    }
}

FUNC_HIDDEN void _mm512_mask_extstore_epi64_sve(void *mt, __mmask8 k, __m512i v, _MM_DOWNCONV_EPI64_ENUM conv, int hint)
{
    UNUSED(hint);
    UNUSED(conv);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    svst1_s64(pg1, (int64_t *)mt, v.svect_s64[0]);
    svst1_s64(pg2, (int64_t *)mt + 0x4, v.svect_s64[1]);
}

/* Support case _MM_DOWNCONV_EPI32_NONE */
FUNC_HIDDEN void _mm512_mask_extstore_epi32_sve(void *mt, __mmask16 k, __m512i v, _MM_DOWNCONV_EPI32_ENUM conv, int hint)
{
    int32_t *addr = (int32_t *)mt;
    int tmp[0x10];
    int i;
    vst1q_s32(tmp, v.vect_s32[0]);
    vst1q_s32(tmp + 0x4, v.vect_s32[1]);
    vst1q_s32(tmp + 0x8, v.vect_s32[0x2]);
    vst1q_s32(tmp + 0xC, v.vect_s32[0x3]);
    (void)hint;
    switch (conv) {
        case _MM_DOWNCONV_EPI32_NONE:
            for (i = 0; i < 0x10; i++) {
                if (k & (1 << i)) {
                    addr[i] = tmp[i];
                }
            }
            break;
        case _MM_DOWNCONV_EPI32_UINT8:
            for (i = 0; i < 0x10; i++) {
                if (k & (1 << i)) {
                    *(uint8_t *)&addr[i] = (uint8_t)tmp[i];
                }
            }
            break;
        case _MM_DOWNCONV_EPI32_SINT8:
            for (i = 0; i < 0x10; i++) {
                if (k & (1 << i)) {
                    *(int8_t *)&addr[i] = (int8_t)tmp[i];
                }
            }
            break;
        case _MM_DOWNCONV_EPI32_UINT16:
            for (i = 0; i < 0x10; i++) {
                if (k & (1 << i)) {
                    *(uint16_t *)&addr[i] = (uint16_t)tmp[i];
                }
            }
            break;
        case _MM_DOWNCONV_EPI32_SINT16:
            for (i = 0; i < 0x10; i++) {
                if (k & (1 << i)) {
                    *(int16_t *)&addr[i] = (int16_t)tmp[i];
                }
            }
            break;
    }
}

FUNC_HIDDEN void _mm512_mask_extstore_pd_sve(void *mt, __mmask8 k, __m512d v, _MM_DOWNCONV_PD_ENUM conv, int hint)
{
    UNUSED(conv);
    UNUSED(hint);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    svst1_f64(pg1, (float64_t *)mt, v.svect_f64[0]);
    svst1_f64(pg2, (float64_t *)mt + 0x4, v.svect_f64[1]);
}

/* Support case _MM_DOWNCONV_PS_NONE */
FUNC_HIDDEN void _mm512_mask_extstore_ps_sve(void *mt, __mmask16 k, __m512 v, _MM_DOWNCONV_PS_ENUM conv, int hint)
{
    float32_t *addr = (float32_t *)mt;
    int i;
    (void)hint;
    switch (conv) {
        case _MM_DOWNCONV_PS_NONE:
            for (i = 0; i < 0x10; i++) {
                if (k & (1 << i)) {
                    addr[i] = v.float32x16_ptr[i];
                }
            }
            break;
        case _MM_DOWNCONV_PS_FLOAT16:
            for (i = 0; i < 0x10; i++) {
                if (k & (1 << i)) {
                    *(float16_t *)&addr[i] = (float16_t)v.float32x16_ptr[i];
                }
            }
            break;
        case _MM_DOWNCONV_PS_UINT8:
            for (i = 0; i < 0x10; i++) {
                if (k & (1 << i)) {
                    *(uint8_t *)&addr[i] = (uint8_t)v.float32x16_ptr[i];
                }
            }
            break;
        case _MM_DOWNCONV_PS_SINT8:
            for (i = 0; i < 0x10; i++) {
                if (k & (1 << i)) {
                    *(int8_t *)&addr[i] = (int8_t)v.float32x16_ptr[i];
                }
            }
            break;
        case _MM_DOWNCONV_PS_UINT16:
            for (i = 0; i < 0x10; i++) {
                if (k & (1 << i)) {
                    *(uint16_t *)&addr[i] = (uint16_t)v.float32x16_ptr[i];
                }
            }
            break;
        case _MM_DOWNCONV_PS_SINT16:
            for (i = 0; i < 0x10; i++) {
                if (k & (1 << i)) {
                    *(int16_t *)&addr[i] = (int16_t)v.float32x16_ptr[i];
                }
            }
            break;
    }
}

FUNC_HIDDEN __m512h _mm512_fcmadd_pch_sve(__m512h a, __m512h b, __m512h c)
{
    __m512h res;
    __m512h tmp;
    spred pg = svptrue_pat_b16(SV_VL16);
    tmp.svect_f16[0] = svcmla_f16_x(pg, c.svect_f16[0], b.svect_f16[0], a.svect_f16[0], 0);
    tmp.svect_f16[1] = svcmla_f16_x(pg, c.svect_f16[1], b.svect_f16[1], a.svect_f16[1], 0);
    res.svect_f16[0] = svcmla_f16_x(pg, tmp.svect_f16[0], b.svect_f16[0], a.svect_f16[0], COMPLEX_IMM270_ROTATION);
    res.svect_f16[1] = svcmla_f16_x(pg, tmp.svect_f16[1], b.svect_f16[1], a.svect_f16[1], COMPLEX_IMM270_ROTATION);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fcmadd_round_pch_sve(__m512h a, __m512h b, __m512h c, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m512h tmp;
    spred pg = svptrue_pat_b16(SV_VL16);
    tmp.svect_f16[0] = svcmla_f16_x(pg, c.svect_f16[0], b.svect_f16[0], a.svect_f16[0], 0);
    tmp.svect_f16[1] = svcmla_f16_x(pg, c.svect_f16[1], b.svect_f16[1], a.svect_f16[1], 0);
    res.svect_f16[0] = svcmla_f16_x(pg, tmp.svect_f16[0], b.svect_f16[0], a.svect_f16[0], COMPLEX_IMM270_ROTATION);
    res.svect_f16[1] = svcmla_f16_x(pg, tmp.svect_f16[1], b.svect_f16[1], a.svect_f16[1], COMPLEX_IMM270_ROTATION);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fcmul_pch_sve(__m512h a, __m512h b)
{
    __m512h res;
    __m512h tmp;
    spred pg = svptrue_pat_b16(SV_VL16);
    tmp.svect_f16[0] = svcmla_f16_x(pg, svdup_n_f16(-0.0), b.svect_f16[0], a.svect_f16[0], 0);
    tmp.svect_f16[1] = svcmla_f16_x(pg, svdup_n_f16(-0.0), b.svect_f16[1], a.svect_f16[1], 0);
    res.svect_f16[0] = svcmla_f16_x(pg, tmp.svect_f16[0], b.svect_f16[0], a.svect_f16[0], COMPLEX_IMM270_ROTATION);
    res.svect_f16[1] = svcmla_f16_x(pg, tmp.svect_f16[1], b.svect_f16[1], a.svect_f16[1], COMPLEX_IMM270_ROTATION);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fcmul_round_pch_sve(__m512h a, __m512h b, const int rounding)
{
    __m512h res;
    __m512h tmp;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = svptrue_pat_b16(SV_VL16);
    tmp.svect_f16[0] = svcmla_f16_x(pg, svdup_n_f16(-0.0), b.svect_f16[0], a.svect_f16[0], 0);
    tmp.svect_f16[1] = svcmla_f16_x(pg, svdup_n_f16(-0.0), b.svect_f16[1], a.svect_f16[1], 0);
    res.svect_f16[0] = svcmla_f16_x(pg, tmp.svect_f16[0], b.svect_f16[0], a.svect_f16[0], COMPLEX_IMM270_ROTATION);
    res.svect_f16[1] = svcmla_f16_x(pg, tmp.svect_f16[1], b.svect_f16[1], a.svect_f16[1], COMPLEX_IMM270_ROTATION);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_floor_pd_sve(__m512d a)
{
    __m512d res;
    res.svect_f64[0] = svrintm_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0]);
    res.svect_f64[1] = svrintm_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_floor_ps_sve(__m512 a)
{
    __m512 res;
    res.svect_f32[0] = svrintm_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32[0]);
    res.svect_f32[1] = svrintm_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_floor_pd_sve(__m512d src, __mmask8 k, __m512d a)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_f64[0] = svrintm_f64_x(pg1, a.svect_f64[0]);
    res.svect_f64[0] = svsel_f64(pg1, res.svect_f64[0], src.svect_f64[0]);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[1] = svrintm_f64_x(pg2, a.svect_f64[1]);
    res.svect_f64[1] = svsel_f64(pg2, res.svect_f64[1], src.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_floor_ps_sve(__m512 src, __mmask16 k, __m512 a)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    res.svect_f32[0] = svrintm_f32_x(pg1, a.svect_f32[0]);
    res.svect_f32[0] = svsel_f32(pg1, res.svect_f32[0], src.svect_f32[0]);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[1] = svrintm_f32_x(pg2, a.svect_f32[1]);
    res.svect_f32[1] = svsel_f32(pg2, res.svect_f32[1], src.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fixupimm_round_pd_sve(__m512d a, __m512d b, __m512i c, int imm8, int sae)
{
    __m512d res;
    (void)sae;
    res.vect_f256[0] = _mm256_fixupimm_pd(a.vect_f256[0], b.vect_f256[0], c.vect_i256[0], imm8);
    res.vect_f256[1] = _mm256_fixupimm_pd(a.vect_f256[1], b.vect_f256[1], c.vect_i256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fixupimm_round_pd_sve(__m512d a, __mmask8 k, __m512d b, __m512i c, int imm8, int sae)
{
    (void)sae;
    return _mm512_mask_fixupimm_pd(a, k, b, c, imm8);
}

FUNC_HIDDEN __m512d _mm512_maskz_fixupimm_round_pd_sve(__mmask8 k, __m512d a, __m512d b, __m512i c, int imm8, int sae)
{
    (void)sae;
    return _mm512_maskz_fixupimm_pd(k, a, b, c, imm8);
}

FUNC_HIDDEN __m512 _mm512_fixupimm_round_ps_sve(__m512 a, __m512 b, __m512i c, int imm8, int sae)
{
    __m512 res;
    (void)sae;
    res.vect_f256[0] = _mm256_fixupimm_ps(a.vect_f256[0], b.vect_f256[0], c.vect_i256[0], imm8);
    res.vect_f256[1] = _mm256_fixupimm_ps(a.vect_f256[1], b.vect_f256[1], c.vect_i256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fixupimm_round_ps_sve(__m512 a, __mmask16 k, __m512 b, __m512i c, int imm8, int sae)
{
    (void)sae;
    return _mm512_mask_fixupimm_ps(a, k, b, c, imm8);
}

FUNC_HIDDEN __m512 _mm512_maskz_fixupimm_round_ps_sve(__mmask16 k, __m512 a, __m512 b, __m512i c, int imm8, int sae)
{
    (void)sae;
    return _mm512_maskz_fixupimm_ps(k, a, b, c, imm8);
}

FUNC_HIDDEN __m512d _mm512_fixupimm_pd_sve(__m512d a, __m512d b, __m512i c, int imm8)
{
    __m512d res;
    res.vect_f256[0] = _mm256_fixupimm_pd(a.vect_f256[0], b.vect_f256[0], c.vect_i256[0], imm8);
    res.vect_f256[1] = _mm256_fixupimm_pd(a.vect_f256[1], b.vect_f256[1], c.vect_i256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fixupimm_pd_sve(__m512d a, __mmask8 k, __m512d b, __m512i c, int imm8)
{
    __m512d res;
    res.vect_f256[0] = _mm256_mask_fixupimm_pd(a.vect_f256[0], k, b.vect_f256[0], c.vect_i256[0], imm8);
    res.vect_f256[1] = _mm256_mask_fixupimm_pd(a.vect_f256[1], k >> 0x4, b.vect_f256[1], c.vect_i256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fixupimm_pd_sve(__mmask8 k, __m512d a, __m512d b, __m512i c, int imm8)
{
    __m512d res;
    res.vect_f256[0] = _mm256_maskz_fixupimm_pd(k, a.vect_f256[0], b.vect_f256[0], c.vect_i256[0], imm8);
    res.vect_f256[1] = _mm256_maskz_fixupimm_pd(k >> 0x4, a.vect_f256[1], b.vect_f256[1], c.vect_i256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fixupimm_ps_sve(__m512 a, __m512 b, __m512i c, int imm8)
{
    __m512 res;
    res.vect_f256[0] = _mm256_fixupimm_ps(a.vect_f256[0], b.vect_f256[0], c.vect_i256[0], imm8);
    res.vect_f256[1] = _mm256_fixupimm_ps(a.vect_f256[1], b.vect_f256[1], c.vect_i256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fixupimm_ps_sve(__m512 a, __mmask16 k, __m512 b, __m512i c, int imm8)
{
    __m512 res;
    res.vect_f256[0] = _mm256_mask_fixupimm_ps(a.vect_f256[0], k, b.vect_f256[0], c.vect_i256[0], imm8);
    res.vect_f256[1] = _mm256_mask_fixupimm_ps(a.vect_f256[1], k >> 0x8, b.vect_f256[1], c.vect_i256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fixupimm_ps_sve(__mmask16 k, __m512 a, __m512 b, __m512i c, int imm8)
{
    __m512 res;
    res.vect_f256[0] = _mm256_maskz_fixupimm_ps(k, a.vect_f256[0], b.vect_f256[0], c.vect_i256[0], imm8);
    res.vect_f256[1] = _mm256_maskz_fixupimm_ps(k >> 0x8, a.vect_f256[1], b.vect_f256[1], c.vect_i256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fmadd_pd_sve(__m512d a, __m512d b, __m512d c)
{
    __m512d res;
    res.vect_f64[0] = vfmaq_f64(c.vect_f64[0], a.vect_f64[0], b.vect_f64[0]);
    res.vect_f64[1] = vfmaq_f64(c.vect_f64[1], a.vect_f64[1], b.vect_f64[1]);
    res.vect_f64[0x2] = vfmaq_f64(c.vect_f64[0x2], a.vect_f64[0x2], b.vect_f64[0x2]);
    res.vect_f64[0x3] = vfmaq_f64(c.vect_f64[0x3], a.vect_f64[0x3], b.vect_f64[0x3]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fmadd_ps_sve(__m512 a, __m512 b, __m512 c)
{
    __m512 res;
    res.vect_f32[0] = vfmaq_f32(c.vect_f32[0], a.vect_f32[0], b.vect_f32[0]);
    res.vect_f32[1] = vfmaq_f32(c.vect_f32[1], a.vect_f32[1], b.vect_f32[1]);
    res.vect_f32[0x2] = vfmaq_f32(c.vect_f32[0x2], a.vect_f32[0x2], b.vect_f32[0x2]);
    res.vect_f32[0x3] = vfmaq_f32(c.vect_f32[0x3], a.vect_f32[0x3], b.vect_f32[0x3]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmadd_pch_sve(__m512h a, __m512h b, __m512h c)
{
    __m512h res;
    __m512h tmp;
    spred pg = svptrue_pat_b16(SV_VL16);
    tmp.svect_f16[0] = svcmla_f16_x(pg, c.svect_f16[0], b.svect_f16[0], a.svect_f16[0], 0);
    tmp.svect_f16[1] = svcmla_f16_x(pg, c.svect_f16[1], b.svect_f16[1], a.svect_f16[1], 0);
    res.svect_f16[0] = svcmla_f16_x(pg, tmp.svect_f16[0], b.svect_f16[0], a.svect_f16[0], COMPLEX_IMM90_ROTATION);
    res.svect_f16[1] = svcmla_f16_x(pg, tmp.svect_f16[1], b.svect_f16[1], a.svect_f16[1], COMPLEX_IMM90_ROTATION);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmadd_ph_sve(__m512h a, __m512h b, __m512h c)
{
    __m512h res;
    spred pg = svptrue_pat_b16(SV_VL16);
    res.svect_f16[0] = svmad_f16_x(pg, a.svect_f16[0], b.svect_f16[0], c.svect_f16[0]);
    res.svect_f16[1] = svmad_f16_x(pg, a.svect_f16[1], b.svect_f16[1], c.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fmadd_round_pd_sve(__m512d a, __m512d b, __m512d c, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);

    __m512d res;
    res = _mm512_fmadd_pd_sve(a, b, c);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fmadd_round_ps_sve(__m512 a, __m512 b, __m512 c, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);

    __m512 res;
    res = _mm512_fmadd_ps_sve(a, b, c);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmadd_round_pch_sve(__m512h a, __m512h b, __m512h c, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m512h tmp;
    spred pg = svptrue_pat_b16(SV_VL16);
    tmp.svect_f16[0] = svcmla_f16_x(pg, c.svect_f16[0], b.svect_f16[0], a.svect_f16[0], 0);
    tmp.svect_f16[1] = svcmla_f16_x(pg, c.svect_f16[1], b.svect_f16[1], a.svect_f16[1], 0);
    res.svect_f16[0] = svcmla_f16_x(pg, tmp.svect_f16[0], b.svect_f16[0], a.svect_f16[0], COMPLEX_IMM90_ROTATION);
    res.svect_f16[1] = svcmla_f16_x(pg, tmp.svect_f16[1], b.svect_f16[1], a.svect_f16[1], COMPLEX_IMM90_ROTATION);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmadd_round_ph_sve(__m512h a, __m512h b, __m512h c, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = svptrue_pat_b16(SV_VL16);
    res.svect_f16[0] = svmad_f16_x(pg, a.svect_f16[0], b.svect_f16[0], c.svect_f16[0]);
    res.svect_f16[1] = svmad_f16_x(pg, a.svect_f16[1], b.svect_f16[1], c.svect_f16[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fmadd_pd_sve(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svmad_f64_m(pg1, a.svect_f64[0], b.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svmad_f64_m(pg2, a.svect_f64[1], b.svect_f64[1], c.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fmadd_ps_sve(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svmad_f32_m(pg1, a.svect_f32[0], b.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svmad_f32_m(pg2, a.svect_f32[1], b.svect_f32[1], c.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fmadd_round_pd_sve(__m512d a, __mmask8 k, __m512d b, __m512d c, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svmad_f64_m(pg1, a.svect_f64[0], b.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svmad_f64_m(pg2, a.svect_f64[1], b.svect_f64[1], c.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fmadd_round_ps_sve(__m512 a, __mmask16 k, __m512 b, __m512 c, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svmad_f32_m(pg1, a.svect_f32[0], b.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svmad_f32_m(pg2, a.svect_f32[1], b.svect_f32[1], c.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fmadd_pd_sve(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svmad_f64_z(pg1, a.svect_f64[0], b.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svmad_f64_z(pg2, a.svect_f64[1], b.svect_f64[1], c.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fmadd_ps_sve(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svmad_f32_z(pg1, a.svect_f32[0], b.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svmad_f32_z(pg2, a.svect_f32[1], b.svect_f32[1], c.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fmadd_round_pd_sve(__mmask8 k, __m512d a, __m512d b, __m512d c, const int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svmad_f64_z(pg1, a.svect_f64[0], b.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svmad_f64_z(pg2, a.svect_f64[1], b.svect_f64[1], c.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fmadd_round_ps_sve(__mmask16 k, __m512 a, __m512 b, __m512 c, const int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svmad_f32_z(pg1, a.svect_f32[0], b.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svmad_f32_z(pg2, a.svect_f32[1], b.svect_f32[1], c.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fmadd_pd_sve(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svmla_f64_m(pg1, c.svect_f64[0], a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svmla_f64_m(pg2, c.svect_f64[1], a.svect_f64[1], b.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fmadd_ps_sve(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svmla_f32_m(pg1, c.svect_f32[0], a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svmla_f32_m(pg2, c.svect_f32[1], a.svect_f32[1], b.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fmadd_round_pd_sve(__m512d a, __m512d b, __m512d c, __mmask8 k, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svmla_f64_m(pg1, c.svect_f64[0], a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svmla_f64_m(pg2, c.svect_f64[1], a.svect_f64[1], b.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fmadd_round_ps_sve(__m512 a, __m512 b, __m512 c, __mmask16 k, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svmla_f32_m(pg1, c.svect_f32[0], a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svmla_f32_m(pg2, c.svect_f32[1], a.svect_f32[1], b.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fmaddsub_round_pd_sve(__m512d a, __m512d b, __m512d c, const int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);

    float64_t pre[0x2] = {-1, 1};
    float64x2_t vect_pre = vld1q_f64(pre);

    c.vect_f64[0] = vmulq_f64(c.vect_f64[0], vect_pre);
    c.vect_f64[1] = vmulq_f64(c.vect_f64[1], vect_pre);
    c.vect_f64[0x2] = vmulq_f64(c.vect_f64[0x2], vect_pre);
    c.vect_f64[0x3] = vmulq_f64(c.vect_f64[0x3], vect_pre);

    __m512d res = _mm512_fmadd_pd_sve(a, b, c);

    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fmaddsub_round_ps_sve(__m512 a, __m512 b, __m512 c, const int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);

    float32_t pre[0x4] = {-1, 1, -1, 1};
    float32x4_t vect_pre = vld1q_f32(pre);

    c.vect_f32[0] = vmulq_f32(c.vect_f32[0], vect_pre);
    c.vect_f32[1] = vmulq_f32(c.vect_f32[1], vect_pre);
    c.vect_f32[0x2] = vmulq_f32(c.vect_f32[0x2], vect_pre);
    c.vect_f32[0x3] = vmulq_f32(c.vect_f32[0x3], vect_pre);

    __m512 res = _mm512_fmadd_ps_sve(a, b, c);

    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmaddsub_round_ph_sve(__m512h a, __m512h b, __m512h c, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg = svdupq_n_b16(1, 0, 1, 0, 1, 0, 1, 0);
    res.svect_f16[0] = svmul_n_f16_m(pg, c.svect_f16[0], -1);
    res.svect_f16[1] = svmul_n_f16_m(pg, c.svect_f16[1], -1);
    res.svect_f16[0] = svmad_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0], b.svect_f16[0], res.svect_f16[0]);
    res.svect_f16[1] = svmad_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[1], b.svect_f16[1], res.svect_f16[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fmaddsub_pd_sve(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    spred pg = svdupq_n_b64(1, 0);
    c.svect_f64[0] = svneg_f64_m(c.svect_f64[0], pg, c.svect_f64[0]);
    c.svect_f64[1] = svneg_f64_m(c.svect_f64[1], pg, c.svect_f64[1]);
    res.svect_f64[0] = svmad_f64_m(pg1, a.svect_f64[0], b.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svmad_f64_m(pg2, a.svect_f64[1], b.svect_f64[1], c.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fmaddsub_ps_sve(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    spred pg = svdupq_n_b32(1, 0, 1, 0);
    c.svect_f32[0] = svneg_f32_m(c.svect_f32[0], pg, c.svect_f32[0]);
    c.svect_f32[1] = svneg_f32_m(c.svect_f32[1], pg, c.svect_f32[1]);
    res.svect_f32[0] = svmad_f32_m(pg1, a.svect_f32[0], b.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svmad_f32_m(pg2, a.svect_f32[1], b.svect_f32[1], c.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fmaddsub_round_pd_sve(__m512d a, __mmask8 k, __m512d b, __m512d c, const int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    spred pg = svdupq_n_b64(1, 0);
    c.svect_f64[0] = svneg_f64_m(c.svect_f64[0], pg, c.svect_f64[0]);
    c.svect_f64[1] = svneg_f64_m(c.svect_f64[1], pg, c.svect_f64[1]);
    res.svect_f64[0] = svmad_f64_m(pg1, a.svect_f64[0], b.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svmad_f64_m(pg2, a.svect_f64[1], b.svect_f64[1], c.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fmaddsub_round_ps_sve(__m512 a, __mmask16 k, __m512 b, __m512 c, const int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    spred pg = svdupq_n_b32(1, 0, 1, 0);
    c.svect_f32[0] = svneg_f32_m(c.svect_f32[0], pg, c.svect_f32[0]);
    c.svect_f32[1] = svneg_f32_m(c.svect_f32[1], pg, c.svect_f32[1]);
    res.svect_f32[0] = svmad_f32_m(pg1, a.svect_f32[0], b.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svmad_f32_m(pg2, a.svect_f32[1], b.svect_f32[1], c.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fmaddsub_pd_sve(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    spred pg = svdupq_n_b64(1, 0);
    res.svect_f64[0] = svneg_f64_m(c.svect_f64[0], pg, c.svect_f64[0]);
    res.svect_f64[1] = svneg_f64_m(c.svect_f64[1], pg, c.svect_f64[1]);
    res.svect_f64[0] = svmad_f64_z(pg1, a.svect_f64[0], b.svect_f64[0], res.svect_f64[0]);
    res.svect_f64[1] = svmad_f64_z(pg2, a.svect_f64[1], b.svect_f64[1], res.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fmaddsub_ps_sve(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    spred pg = svdupq_n_b32(1, 0, 1, 0);
    res.svect_f32[0] = svneg_f32_m(c.svect_f32[0], pg, c.svect_f32[0]);
    res.svect_f32[1] = svneg_f32_m(c.svect_f32[1], pg, c.svect_f32[1]);
    res.svect_f32[0] = svmad_f32_z(pg1, a.svect_f32[0], b.svect_f32[0], res.svect_f32[0]);
    res.svect_f32[1] = svmad_f32_z(pg2, a.svect_f32[1], b.svect_f32[1], res.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fmaddsub_round_pd_sve(__mmask8 k, __m512d a, __m512d b, __m512d c, const int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    spred pg = svdupq_n_b64(1, 0);
    res.svect_f64[0] = svneg_f64_m(c.svect_f64[0], pg, c.svect_f64[0]);
    res.svect_f64[1] = svneg_f64_m(c.svect_f64[1], pg, c.svect_f64[1]);
    res.svect_f64[0] = svmad_f64_z(pg1, a.svect_f64[0], b.svect_f64[0], res.svect_f64[0]);
    res.svect_f64[1] = svmad_f64_z(pg2, a.svect_f64[1], b.svect_f64[1], res.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fmaddsub_round_ps_sve(__mmask16 k, __m512 a, __m512 b, __m512 c, const int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    spred pg = svdupq_n_b32(1, 0, 1, 0);
    res.svect_f32[0] = svneg_f32_m(c.svect_f32[0], pg, c.svect_f32[0]);
    res.svect_f32[1] = svneg_f32_m(c.svect_f32[1], pg, c.svect_f32[1]);
    res.svect_f32[0] = svmad_f32_z(pg1, a.svect_f32[0], b.svect_f32[0], res.svect_f32[0]);
    res.svect_f32[1] = svmad_f32_z(pg2, a.svect_f32[1], b.svect_f32[1], res.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fmaddsub_pd_sve(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    spred pg = svdupq_n_b64(1, 0);
    res.svect_f64[0] = svneg_f64_m(c.svect_f64[0], pg, c.svect_f64[0]);
    res.svect_f64[1] = svneg_f64_m(c.svect_f64[1], pg, c.svect_f64[1]);
    res.svect_f64[0] = svmad_f64_m(svptrue_pat_b64(SV_VL4), a.svect_f64[0], b.svect_f64[0], res.svect_f64[0]);
    res.svect_f64[1] = svmad_f64_m(svptrue_pat_b64(SV_VL4), a.svect_f64[1], b.svect_f64[1], res.svect_f64[1]);
    res.svect_f64[0] = svsel_f64(pg1, res.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svsel_f64(pg2, res.svect_f64[1], c.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fmaddsub_ps_sve(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    spred pg = svdupq_n_b32(1, 0, 1, 0);
    res.svect_f32[0] = svneg_f32_m(c.svect_f32[0], pg, c.svect_f32[0]);
    res.svect_f32[1] = svneg_f32_m(c.svect_f32[1], pg, c.svect_f32[1]);
    res.svect_f32[0] = svmad_f32_m(svptrue_pat_b32(SV_VL8), a.svect_f32[0], b.svect_f32[0], res.svect_f32[0]);
    res.svect_f32[1] = svmad_f32_m(svptrue_pat_b32(SV_VL8), a.svect_f32[1], b.svect_f32[1], res.svect_f32[1]);
    res.svect_f32[0] = svsel_f32(pg1, res.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svsel_f32(pg2, res.svect_f32[1], c.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fmaddsub_round_pd_sve(__m512d a, __m512d b, __m512d c, __mmask8 k, const int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    spred pg = svdupq_n_b64(1, 0);
    res.svect_f64[0] = svneg_f64_m(c.svect_f64[0], pg, c.svect_f64[0]);
    res.svect_f64[1] = svneg_f64_m(c.svect_f64[1], pg, c.svect_f64[1]);
    res.svect_f64[0] = svmad_f64_m(svptrue_pat_b64(SV_VL4), a.svect_f64[0], b.svect_f64[0], res.svect_f64[0]);
    res.svect_f64[1] = svmad_f64_m(svptrue_pat_b64(SV_VL4), a.svect_f64[1], b.svect_f64[1], res.svect_f64[1]);
    res.svect_f64[0] = svsel_f64(pg1, res.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svsel_f64(pg2, res.svect_f64[1], c.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fmaddsub_round_ps_sve(__m512 a, __m512 b, __m512 c, __mmask16 k, const int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    spred pg = svdupq_n_b32(1, 0, 1, 0);
    res.svect_f32[0] = svneg_f32_m(c.svect_f32[0], pg, c.svect_f32[0]);
    res.svect_f32[1] = svneg_f32_m(c.svect_f32[1], pg, c.svect_f32[1]);
    res.svect_f32[0] = svmad_f32_m(svptrue_pat_b32(SV_VL8), a.svect_f32[0], b.svect_f32[0], res.svect_f32[0]);
    res.svect_f32[1] = svmad_f32_m(svptrue_pat_b32(SV_VL8), a.svect_f32[1], b.svect_f32[1], res.svect_f32[1]);
    res.svect_f32[0] = svsel_f32(pg1, res.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svsel_f32(pg2, res.svect_f32[1], c.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fmsub_pd_sve(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svnmsb_f64_m(pg1, a.svect_f64[0], b.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svnmsb_f64_m(pg2, a.svect_f64[1], b.svect_f64[1], c.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fmsub_ps_sve(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svnmsb_f32_m(pg1, a.svect_f32[0], b.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svnmsb_f32_m(pg2, a.svect_f32[1], b.svect_f32[1], c.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fmsub_round_pd_sve(__m512d a, __mmask8 k, __m512d b, __m512d c, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svnmsb_f64_m(pg1, a.svect_f64[0], b.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svnmsb_f64_m(pg2, a.svect_f64[1], b.svect_f64[1], c.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fmsub_round_ps_sve(__m512 a, __mmask16 k, __m512 b, __m512 c, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svnmsb_f32_m(pg1, a.svect_f32[0], b.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svnmsb_f32_m(pg2, a.svect_f32[1], b.svect_f32[1], c.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fmsub_pd_sve(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svnmsb_f64_z(pg1, a.svect_f64[0], b.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svnmsb_f64_z(pg2, a.svect_f64[1], b.svect_f64[1], c.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fmsub_ps_sve(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svnmsb_f32_z(pg1, a.svect_f32[0], b.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svnmsb_f32_z(pg2, a.svect_f32[1], b.svect_f32[1], c.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fmsub_round_pd_sve(__mmask8 k, __m512d a, __m512d b, __m512d c, const int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svnmsb_f64_z(pg1, a.svect_f64[0], b.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svnmsb_f64_z(pg2, a.svect_f64[1], b.svect_f64[1], c.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fmsub_round_ps_sve(__mmask16 k, __m512 a, __m512 b, __m512 c, const int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svnmsb_f32_z(pg1, a.svect_f32[0], b.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svnmsb_f32_z(pg2, a.svect_f32[1], b.svect_f32[1], c.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fmsub_pd_sve(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svnmls_f64_m(pg1, c.svect_f64[0], a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svnmls_f64_m(pg2, c.svect_f64[1], a.svect_f64[1], b.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fmsub_ps_sve(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svnmls_f32_m(pg1, c.svect_f32[0], a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svnmls_f32_m(pg2, c.svect_f32[1], a.svect_f32[1], b.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fmsub_round_pd_sve(__m512d a, __m512d b, __m512d c, __mmask8 k, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svnmls_f64_m(pg1, c.svect_f64[0], a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svnmls_f64_m(pg2, c.svect_f64[1], a.svect_f64[1], b.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fmsub_round_ps_sve(__m512 a, __m512 b, __m512 c, __mmask16 k, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svnmls_f32_m(pg1, c.svect_f32[0], a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svnmls_f32_m(pg2, c.svect_f32[1], a.svect_f32[1], b.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fmsubadd_pd_sve(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    spred pg = svdupq_n_b64(0, 1);
    c.svect_f64[0] = svneg_f64_m(c.svect_f64[0], pg, c.svect_f64[0]);
    c.svect_f64[1] = svneg_f64_m(c.svect_f64[1], pg, c.svect_f64[1]);
    res.svect_f64[0] = svmad_f64_m(pg1, a.svect_f64[0], b.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svmad_f64_m(pg2, a.svect_f64[1], b.svect_f64[1], c.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fmsubadd_ps_sve(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    spred pg = svdupq_n_b32(0, 1, 0, 1);
    c.svect_f32[0] = svneg_f32_m(c.svect_f32[0], pg, c.svect_f32[0]);
    c.svect_f32[1] = svneg_f32_m(c.svect_f32[1], pg, c.svect_f32[1]);
    res.svect_f32[0] = svmad_f32_m(pg1, a.svect_f32[0], b.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svmad_f32_m(pg2, a.svect_f32[1], b.svect_f32[1], c.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fmsubadd_round_pd_sve(__m512d a, __mmask8 k, __m512d b, __m512d c, const int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    spred pg = svdupq_n_b64(0, 1);
    c.svect_f64[0] = svneg_f64_m(c.svect_f64[0], pg, c.svect_f64[0]);
    c.svect_f64[1] = svneg_f64_m(c.svect_f64[1], pg, c.svect_f64[1]);
    res.svect_f64[0] = svmad_f64_m(pg1, a.svect_f64[0], b.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svmad_f64_m(pg2, a.svect_f64[1], b.svect_f64[1], c.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fmsubadd_round_ps_sve(__m512 a, __mmask16 k, __m512 b, __m512 c, const int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    spred pg = svdupq_n_b32(0, 1, 0, 1);
    c.svect_f32[0] = svneg_f32_m(c.svect_f32[0], pg, c.svect_f32[0]);
    c.svect_f32[1] = svneg_f32_m(c.svect_f32[1], pg, c.svect_f32[1]);
    res.svect_f32[0] = svmad_f32_m(pg1, a.svect_f32[0], b.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svmad_f32_m(pg2, a.svect_f32[1], b.svect_f32[1], c.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fmsubadd_pd_sve(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    spred pg = svdupq_n_b64(0, 1);
    res.svect_f64[0] = svneg_f64_m(c.svect_f64[0], pg, c.svect_f64[0]);
    res.svect_f64[1] = svneg_f64_m(c.svect_f64[1], pg, c.svect_f64[1]);
    res.svect_f64[0] = svmad_f64_z(pg1, a.svect_f64[0], b.svect_f64[0], res.svect_f64[0]);
    res.svect_f64[1] = svmad_f64_z(pg2, a.svect_f64[1], b.svect_f64[1], res.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fmsubadd_ps_sve(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    spred pg = svdupq_n_b32(0, 1, 0, 1);
    res.svect_f32[0] = svneg_f32_m(c.svect_f32[0], pg, c.svect_f32[0]);
    res.svect_f32[1] = svneg_f32_m(c.svect_f32[1], pg, c.svect_f32[1]);
    res.svect_f32[0] = svmad_f32_z(pg1, a.svect_f32[0], b.svect_f32[0], res.svect_f32[0]);
    res.svect_f32[1] = svmad_f32_z(pg2, a.svect_f32[1], b.svect_f32[1], res.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fmsubadd_round_pd_sve(__mmask8 k, __m512d a, __m512d b, __m512d c, const int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    spred pg = svdupq_n_b64(0, 1);
    res.svect_f64[0] = svneg_f64_m(c.svect_f64[0], pg, c.svect_f64[0]);
    res.svect_f64[1] = svneg_f64_m(c.svect_f64[1], pg, c.svect_f64[1]);
    res.svect_f64[0] = svmad_f64_z(pg1, a.svect_f64[0], b.svect_f64[0], res.svect_f64[0]);
    res.svect_f64[1] = svmad_f64_z(pg2, a.svect_f64[1], b.svect_f64[1], res.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fmsubadd_round_ps_sve(__mmask16 k, __m512 a, __m512 b, __m512 c, const int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    spred pg = svdupq_n_b32(0, 1, 0, 1);
    res.svect_f32[0] = svneg_f32_m(c.svect_f32[0], pg, c.svect_f32[0]);
    res.svect_f32[1] = svneg_f32_m(c.svect_f32[1], pg, c.svect_f32[1]);
    res.svect_f32[0] = svmad_f32_z(pg1, a.svect_f32[0], b.svect_f32[0], res.svect_f32[0]);
    res.svect_f32[1] = svmad_f32_z(pg2, a.svect_f32[1], b.svect_f32[1], res.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fmsubadd_pd_sve(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    spred pg = svdupq_n_b64(0, 1);
    res.svect_f64[0] = svneg_f64_m(c.svect_f64[0], pg, c.svect_f64[0]);
    res.svect_f64[1] = svneg_f64_m(c.svect_f64[1], pg, c.svect_f64[1]);
    res.svect_f64[0] = svmad_f64_m(svptrue_pat_b64(SV_VL4), a.svect_f64[0], b.svect_f64[0], res.svect_f64[0]);
    res.svect_f64[1] = svmad_f64_m(svptrue_pat_b64(SV_VL4), a.svect_f64[1], b.svect_f64[1], res.svect_f64[1]);
    res.svect_f64[0] = svsel_f64(pg1, res.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svsel_f64(pg2, res.svect_f64[1], c.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fmsubadd_ps_sve(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    spred pg = svdupq_n_b32(0, 1, 0, 1);
    res.svect_f32[0] = svneg_f32_m(c.svect_f32[0], pg, c.svect_f32[0]);
    res.svect_f32[1] = svneg_f32_m(c.svect_f32[1], pg, c.svect_f32[1]);
    res.svect_f32[0] = svmad_f32_m(svptrue_pat_b32(SV_VL8), a.svect_f32[0], b.svect_f32[0], res.svect_f32[0]);
    res.svect_f32[1] = svmad_f32_m(svptrue_pat_b32(SV_VL8), a.svect_f32[1], b.svect_f32[1], res.svect_f32[1]);
    res.svect_f32[0] = svsel_f32(pg1, res.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svsel_f32(pg2, res.svect_f32[1], c.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fmsubadd_round_pd_sve(__m512d a, __m512d b, __m512d c, __mmask8 k, const int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    spred pg = svdupq_n_b64(0, 1);
    res.svect_f64[0] = svneg_f64_m(c.svect_f64[0], pg, c.svect_f64[0]);
    res.svect_f64[1] = svneg_f64_m(c.svect_f64[1], pg, c.svect_f64[1]);
    res.svect_f64[0] = svmad_f64_m(svptrue_pat_b64(SV_VL4), a.svect_f64[0], b.svect_f64[0], res.svect_f64[0]);
    res.svect_f64[1] = svmad_f64_m(svptrue_pat_b64(SV_VL4), a.svect_f64[1], b.svect_f64[1], res.svect_f64[1]);
    res.svect_f64[0] = svsel_f64(pg1, res.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svsel_f64(pg2, res.svect_f64[1], c.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fmsubadd_round_ps_sve(__m512 a, __m512 b, __m512 c, __mmask16 k, const int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    spred pg = svdupq_n_b32(0, 1, 0, 1);
    res.svect_f32[0] = svneg_f32_m(c.svect_f32[0], pg, c.svect_f32[0]);
    res.svect_f32[1] = svneg_f32_m(c.svect_f32[1], pg, c.svect_f32[1]);
    res.svect_f32[0] = svmad_f32_m(svptrue_pat_b32(SV_VL8), a.svect_f32[0], b.svect_f32[0], res.svect_f32[0]);
    res.svect_f32[1] = svmad_f32_m(svptrue_pat_b32(SV_VL8), a.svect_f32[1], b.svect_f32[1], res.svect_f32[1]);
    res.svect_f32[0] = svsel_f32(pg1, res.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svsel_f32(pg2, res.svect_f32[1], c.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fmaddsub_pd_sve(__m512d a, __m512d b, __m512d c)
{
    __m512d res;
    res.vect_f256[0] = _mm256_fmaddsub_pd(a.vect_f256[0], b.vect_f256[0], c.vect_f256[0]);
    res.vect_f256[1] = _mm256_fmaddsub_pd(a.vect_f256[1], b.vect_f256[1], c.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fmaddsub_ps_sve(__m512 a, __m512 b, __m512 c)
{
    __m512 res;
    res.vect_f256[0] = _mm256_fmaddsub_ps(a.vect_f256[0], b.vect_f256[0], c.vect_f256[0]);
    res.vect_f256[1] = _mm256_fmaddsub_ps(a.vect_f256[1], b.vect_f256[1], c.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmaddsub_ph_sve(__m512h a, __m512h b, __m512h c)
{
    __m512h res;
    spred pg = svdupq_n_b16(1, 0, 1, 0, 1, 0, 1, 0);
    res.svect_f16[0] = svmul_n_f16_m(pg, c.svect_f16[0], -1);
    res.svect_f16[1] = svmul_n_f16_m(pg, c.svect_f16[1], -1);
    res.svect_f16[0] = svmad_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0], b.svect_f16[0], res.svect_f16[0]);
    res.svect_f16[1] = svmad_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[1], b.svect_f16[1], res.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fmsubadd_pd_sve(__m512d a, __m512d b, __m512d c)
{
    __m512d res;
    res.vect_f256[0] = _mm256_fmsubadd_pd(a.vect_f256[0], b.vect_f256[0], c.vect_f256[0]);
    res.vect_f256[1] = _mm256_fmsubadd_pd(a.vect_f256[1], b.vect_f256[1], c.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fmsubadd_ps_sve(__m512 a, __m512 b, __m512 c)
{
    __m512 res;
    res.vect_f256[0] = _mm256_fmsubadd_ps(a.vect_f256[0], b.vect_f256[0], c.vect_f256[0]);
    res.vect_f256[1] = _mm256_fmsubadd_ps(a.vect_f256[1], b.vect_f256[1], c.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmsubadd_ph_sve(__m512h a, __m512h b, __m512h c)
{
    __m512h res;
    spred pg = svdupq_n_b16(0, 1, 0, 1, 0, 1, 0, 1);
    res.svect_f16[0] = svmul_n_f16_m(pg, c.svect_f16[0], -1);
    res.svect_f16[1] = svmul_n_f16_m(pg, c.svect_f16[1], -1);
    res.svect_f16[0] = svmad_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0], b.svect_f16[0], res.svect_f16[0]);
    res.svect_f16[1] = svmad_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[1], b.svect_f16[1], res.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fmsubadd_round_pd_sve(__m512d a, __m512d b, __m512d c, const int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f256[0] = _mm256_fmsubadd_pd(a.vect_f256[0], b.vect_f256[0], c.vect_f256[0]);
    res.vect_f256[1] = _mm256_fmsubadd_pd(a.vect_f256[1], b.vect_f256[1], c.vect_f256[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fmsubadd_round_ps_sve(__m512 a, __m512 b, __m512 c, const int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f256[0] = _mm256_fmsubadd_ps(a.vect_f256[0], b.vect_f256[0], c.vect_f256[0]);
    res.vect_f256[1] = _mm256_fmsubadd_ps(a.vect_f256[1], b.vect_f256[1], c.vect_f256[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmsubadd_round_ph_sve(__m512h a, __m512h b, __m512h c, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
spred pg = svdupq_n_b16(0, 1, 0, 1, 0, 1, 0, 1);
    res.svect_f16[0] = svmul_n_f16_m(pg, c.svect_f16[0], -1);
    res.svect_f16[1] = svmul_n_f16_m(pg, c.svect_f16[1], -1);
    res.svect_f16[0] = svmad_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0], b.svect_f16[0], res.svect_f16[0]);
    res.svect_f16[1] = svmad_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[1], b.svect_f16[1], res.svect_f16[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fmsub_pd_sve(__m512d a, __m512d b, __m512d c)
{
    __m512d res;
    res.vect_f256[0] = _mm256_fmsub_pd(a.vect_f256[0], b.vect_f256[0], c.vect_f256[0]);
    res.vect_f256[1] = _mm256_fmsub_pd(a.vect_f256[1], b.vect_f256[1], c.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fmsub_ps_sve(__m512 a, __m512 b, __m512 c)
{
    __m512 res;
    res.vect_f256[0] = _mm256_fmsub_ps(a.vect_f256[0], b.vect_f256[0], c.vect_f256[0]);
    res.vect_f256[1] = _mm256_fmsub_ps(a.vect_f256[1], b.vect_f256[1], c.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmsub_ph_sve(__m512h a, __m512h b, __m512h c)
{
    __m512h res;
    res.svect_f16[0] = svnmsb_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0], b.svect_f16[0], c.svect_f16[0]);
    res.svect_f16[1] = svnmsb_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[1], b.svect_f16[1], c.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fmsub_round_pd_sve(__m512d a, __m512d b, __m512d c, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f256[0] = _mm256_fmsub_pd(a.vect_f256[0], b.vect_f256[0], c.vect_f256[0]);
    res.vect_f256[1] = _mm256_fmsub_pd(a.vect_f256[1], b.vect_f256[1], c.vect_f256[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fmsub_round_ps_sve(__m512 a, __m512 b, __m512 c, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f256[0] = _mm256_fmsub_ps(a.vect_f256[0], b.vect_f256[0], c.vect_f256[0]);
    res.vect_f256[1] = _mm256_fmsub_ps(a.vect_f256[1], b.vect_f256[1], c.vect_f256[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmsub_round_ph_sve(__m512h a, __m512h b, __m512h c, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16[0] = svnmsb_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0], b.svect_f16[0], c.svect_f16[0]);
    res.svect_f16[1] = svnmsb_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[1], b.svect_f16[1], c.svect_f16[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmul_pch_sve(__m512h a, __m512h b)
{
    __m512h res;
    res.svect_f16[0] = svcmla_f16_x(svptrue_pat_b16(SV_VL16), svdup_n_f16(-0.0), b.svect_f16[0], a.svect_f16[0], 0);
    res.svect_f16[1] = svcmla_f16_x(svptrue_pat_b16(SV_VL16), svdup_n_f16(-0.0), b.svect_f16[1], a.svect_f16[1], 0);
    res.svect_f16[0] = svcmla_f16_x(svptrue_pat_b16(SV_VL16), res.svect_f16[0], b.svect_f16[0], a.svect_f16[0], COMPLEX_IMM90_ROTATION);
    res.svect_f16[1] = svcmla_f16_x(svptrue_pat_b16(SV_VL16), res.svect_f16[1], b.svect_f16[1], a.svect_f16[1], COMPLEX_IMM90_ROTATION);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fmul_round_pch_sve(__m512h a, __m512h b, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16[0] = svcmla_f16_x(svptrue_pat_b16(SV_VL16), svdup_n_f16(-0.0), b.svect_f16[0], a.svect_f16[0], 0);
    res.svect_f16[1] = svcmla_f16_x(svptrue_pat_b16(SV_VL16), svdup_n_f16(-0.0), b.svect_f16[1], a.svect_f16[1], 0);
    res.svect_f16[0] = svcmla_f16_x(svptrue_pat_b16(SV_VL16), res.svect_f16[0], b.svect_f16[0], a.svect_f16[0], COMPLEX_IMM90_ROTATION);
    res.svect_f16[1] = svcmla_f16_x(svptrue_pat_b16(SV_VL16), res.svect_f16[1], b.svect_f16[1], a.svect_f16[1], COMPLEX_IMM90_ROTATION);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fnmadd_ps_sve(__m512 a, __m512 b, __m512 c)
{
    __m512 dst;
    dst.vect_f32[0] = vmlsq_f32_gcc10(c.vect_f32[0], a.vect_f32[0], b.vect_f32[0]);
    dst.vect_f32[1] = vmlsq_f32_gcc10(c.vect_f32[1], a.vect_f32[1], b.vect_f32[1]);
    dst.vect_f32[0x2] = vmlsq_f32_gcc10(c.vect_f32[0x2], a.vect_f32[0x2], b.vect_f32[0x2]);
    dst.vect_f32[0x3] = vmlsq_f32_gcc10(c.vect_f32[0x3], a.vect_f32[0x3], b.vect_f32[0x3]);
    return dst;
}

FUNC_HIDDEN __m512d _mm512_fnmadd_pd_sve(__m512d a, __m512d b, __m512d c)
{
    __m512d dst;
    dst.vect_f64[0] = vmlsq_f64(c.vect_f64[0], a.vect_f64[0], b.vect_f64[0]);
    dst.vect_f64[1] = vmlsq_f64(c.vect_f64[1], a.vect_f64[1], b.vect_f64[1]);
    dst.vect_f64[0x2] = vmlsq_f64(c.vect_f64[0x2], a.vect_f64[0x2], b.vect_f64[0x2]);
    dst.vect_f64[0x3] = vmlsq_f64(c.vect_f64[0x3], a.vect_f64[0x3], b.vect_f64[0x3]);
    return dst;
}

FUNC_HIDDEN __m512h _mm512_fnmadd_ph_sve(__m512h a, __m512h b, __m512h c)
{
    __m512h res;
    res.svect_f16[0] = svmsb_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0], b.svect_f16[0], c.svect_f16[0]);
    res.svect_f16[1] = svmsb_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[1], b.svect_f16[1], c.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fnmadd_round_pd_sve(__m512d a, __m512d b, __m512d c, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m512d res;
    res = _mm512_fnmadd_pd(a, b, c);
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fnmadd_round_ps_sve(__m512 a, __m512 b, __m512 c, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    __m512 res;
    res = _mm512_fnmadd_ps(a, b, c);
    asm_set_fpcr_rounding_mode(lastMode);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fnmadd_round_ph_sve(__m512h a, __m512h b, __m512h c, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16[0] = svmsb_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0], b.svect_f16[0], c.svect_f16[0]);
    res.svect_f16[1] = svmsb_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[1], b.svect_f16[1], c.svect_f16[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fnmadd_pd_sve(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svmsb_f64_m(pg1, a.svect_f64[0], b.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svmsb_f64_m(pg2, a.svect_f64[1], b.svect_f64[1], c.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fnmadd_ps_sve(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svmsb_f32_m(pg1, a.svect_f32[0], b.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svmsb_f32_m(pg2, a.svect_f32[1], b.svect_f32[1], c.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fnmadd_round_pd_sve(__m512d a, __mmask8 k, __m512d b, __m512d c, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svmsb_f64_m(pg1, a.svect_f64[0], b.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svmsb_f64_m(pg2, a.svect_f64[1], b.svect_f64[1], c.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fnmadd_round_ps_sve(__m512 a, __mmask16 k, __m512 b, __m512 c, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svmsb_f32_m(pg1, a.svect_f32[0], b.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svmsb_f32_m(pg2, a.svect_f32[1], b.svect_f32[1], c.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fnmadd_pd_sve(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svmsb_f64_z(pg1, a.svect_f64[0], b.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svmsb_f64_z(pg2, a.svect_f64[1], b.svect_f64[1], c.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fnmadd_ps_sve(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svmsb_f32_z(pg1, a.svect_f32[0], b.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svmsb_f32_z(pg2, a.svect_f32[1], b.svect_f32[1], c.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fnmadd_round_pd_sve(__mmask8 k, __m512d a, __m512d b, __m512d c, const int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svmsb_f64_z(pg1, a.svect_f64[0], b.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svmsb_f64_z(pg2, a.svect_f64[1], b.svect_f64[1], c.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fnmadd_round_ps_sve(__mmask16 k, __m512 a, __m512 b, __m512 c, const int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svmsb_f32_z(pg1, a.svect_f32[0], b.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svmsb_f32_z(pg2, a.svect_f32[1], b.svect_f32[1], c.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fnmadd_pd_sve(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svmls_f64_m(pg1, c.svect_f64[0], a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svmls_f64_m(pg2, c.svect_f64[1], a.svect_f64[1], b.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fnmadd_ps_sve(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svmls_f32_m(pg1, c.svect_f32[0], a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svmls_f32_m(pg2, c.svect_f32[1], a.svect_f32[1], b.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fnmadd_round_pd_sve(__m512d a, __m512d b, __m512d c, __mmask8 k, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svmls_f64_m(pg1, c.svect_f64[0], a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svmls_f64_m(pg2, c.svect_f64[1], a.svect_f64[1], b.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fnmadd_round_ps_sve(__m512 a, __m512 b, __m512 c, __mmask16 k, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svmls_f32_m(pg1, c.svect_f32[0], a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svmls_f32_m(pg2, c.svect_f32[1], a.svect_f32[1], b.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fnmsub_pd_sve(__m512d a, __m512d b, __m512d c)
{
    __m512d res;
    res.vect_f256[0] = _mm256_fnmsub_pd(a.vect_f256[0], b.vect_f256[0], c.vect_f256[0]);
    res.vect_f256[1] = _mm256_fnmsub_pd(a.vect_f256[1], b.vect_f256[1], c.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fnmsub_ps_sve(__m512 a, __m512 b, __m512 c)
{
    __m512 res;
    res.vect_f256[0] = _mm256_fnmsub_ps(a.vect_f256[0], b.vect_f256[0], c.vect_f256[0]);
    res.vect_f256[1] = _mm256_fnmsub_ps(a.vect_f256[1], b.vect_f256[1], c.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fnmsub_ph_sve(__m512h a, __m512h b, __m512h c)
{
    __m512h res;
    res.svect_f16[0] = svnmad_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0], b.svect_f16[0], c.svect_f16[0]);
    res.svect_f16[1] = svnmad_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[1], b.svect_f16[1], c.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_fnmsub_round_pd_sve(__m512d a, __m512d b, __m512d c, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f256[0] = _mm256_fnmsub_pd(a.vect_f256[0], b.vect_f256[0], c.vect_f256[0]);
    res.vect_f256[1] = _mm256_fnmsub_pd(a.vect_f256[1], b.vect_f256[1], c.vect_f256[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_fnmsub_round_ps_sve(__m512 a, __m512 b, __m512 c, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.vect_f256[0] = _mm256_fnmsub_ps(a.vect_f256[0], b.vect_f256[0], c.vect_f256[0]);
    res.vect_f256[1] = _mm256_fnmsub_ps(a.vect_f256[1], b.vect_f256[1], c.vect_f256[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_fnmsub_round_ph_sve(__m512h a, __m512h b, __m512h c, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16[0] = svnmad_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0], b.svect_f16[0], c.svect_f16[0]);
    res.svect_f16[1] = svnmad_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[1], b.svect_f16[1], c.svect_f16[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fnmsub_pd_sve(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svnmad_f64_m(pg1, a.svect_f64[0], b.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svnmad_f64_m(pg2, a.svect_f64[1], b.svect_f64[1], c.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fnmsub_ps_sve(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svnmad_f32_m(pg1, a.svect_f32[0], b.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svnmad_f32_m(pg2, a.svect_f32[1], b.svect_f32[1], c.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_fnmsub_round_pd_sve(__m512d a, __mmask8 k, __m512d b, __m512d c, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svnmad_f64_m(pg1, a.svect_f64[0], b.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svnmad_f64_m(pg2, a.svect_f64[1], b.svect_f64[1], c.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_fnmsub_round_ps_sve(__m512 a, __mmask16 k, __m512 b, __m512 c, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svnmad_f32_m(pg1, a.svect_f32[0], b.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svnmad_f32_m(pg2, a.svect_f32[1], b.svect_f32[1], c.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fnmsub_pd_sve(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svnmad_f64_z(pg1, a.svect_f64[0], b.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svnmad_f64_z(pg2, a.svect_f64[1], b.svect_f64[1], c.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fnmsub_ps_sve(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svnmad_f32_z(pg1, a.svect_f32[0], b.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svnmad_f32_z(pg2, a.svect_f32[1], b.svect_f32[1], c.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_fnmsub_round_pd_sve(__mmask8 k, __m512d a, __m512d b, __m512d c, const int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svnmad_f64_z(pg1, a.svect_f64[0], b.svect_f64[0], c.svect_f64[0]);
    res.svect_f64[1] = svnmad_f64_z(pg2, a.svect_f64[1], b.svect_f64[1], c.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_fnmsub_round_ps_sve(__mmask16 k, __m512 a, __m512 b, __m512 c, const int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svnmad_f32_z(pg1, a.svect_f32[0], b.svect_f32[0], c.svect_f32[0]);
    res.svect_f32[1] = svnmad_f32_z(pg2, a.svect_f32[1], b.svect_f32[1], c.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fnmsub_pd_sve(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svnmla_f64_m(pg1, c.svect_f64[0], a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svnmla_f64_m(pg2, c.svect_f64[1], a.svect_f64[1], b.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fnmsub_ps_sve(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svnmla_f32_m(pg1, c.svect_f32[0], a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svnmla_f32_m(pg2, c.svect_f32[1], a.svect_f32[1], b.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask3_fnmsub_round_pd_sve(__m512d a, __m512d b, __m512d c, __mmask8 k, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svnmla_f64_m(pg1, c.svect_f64[0], a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svnmla_f64_m(pg2, c.svect_f64[1], a.svect_f64[1], b.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask3_fnmsub_round_ps_sve(__m512 a, __m512 b, __m512 c, __mmask16 k, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svnmla_f32_m(pg1, c.svect_f32[0], a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svnmla_f32_m(pg2, c.svect_f32[1], a.svect_f32[1], b.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __mmask8 _mm512_fpclass_pd_mask_sve(__m512d a, const int imm8)
{
    __mmask8 high;
    __mmask8 low;
    high = _mm256_fpclass_pd_mask(a.vect_f256[1], imm8);
    low = _mm256_fpclass_pd_mask(a.vect_f256[0], imm8);
    return ((high << 0x4) | low);
}

FUNC_HIDDEN __mmask16 _mm512_fpclass_ps_mask_sve(__m512 a, int imm8)
{
    __mmask8 high;
    __mmask8 low;
    high = _mm256_fpclass_ps_mask(a.vect_f256[1], imm8);
    low = _mm256_fpclass_ps_mask(a.vect_f256[0], imm8);
    return (((__mmask16)high << 0x8) | low);
}

FUNC_HIDDEN __m512d _mm512_getexp_pd_sve(__m512d a)
{
    __m512d res;
    res.vect_f256[0] = _mm256_getexp_pd(a.vect_f256[0]);
    res.vect_f256[1] = _mm256_getexp_pd(a.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_getexp_ps_sve(__m512 a)
{
    __m512 res;
    res.vect_f256[0] = _mm256_getexp_ps(a.vect_f256[0]);
    res.vect_f256[1] = _mm256_getexp_ps(a.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_getexp_ph_sve(__m512h a)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    const int channel = 32;
    for (int i = 0; i < channel; i++) {
        res.float16x32_ptr[i] = __builtin_log2(__builtin_fabsf(a.float16x32_ptr[i]));
    }
    res.svect_f16[0] = svrintm_f16_x(svptrue_pat_b16(SV_VL16), res.svect_f16[0]);
    res.svect_f16[1] = svrintm_f16_x(svptrue_pat_b16(SV_VL16), res.svect_f16[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_getexp_round_pd_sve(__m512d a, int sae)
{
    __m512d res;
    (void)sae;
    res.vect_f256[0] = _mm256_getexp_pd(a.vect_f256[0]);
    res.vect_f256[1] = _mm256_getexp_pd(a.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_getexp_round_ps_sve(__m512 a, int sae)
{
    __m512 res;
    (void)sae;
    res.vect_f256[0] = _mm256_getexp_ps(a.vect_f256[0]);
    res.vect_f256[1] = _mm256_getexp_ps(a.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_getexp_round_ph_sve(__m512h a, const int sae)
{
    __m512h res;
    UNUSED(sae);
    uint32_t recVal = set_fpcr_rm(_MM_FROUND_TO_NEG_INF);
    const int channel = 32;
    for (int i = 0; i < channel; i++) {
        res.float16x32_ptr[i] = __builtin_log2(__builtin_fabsf(a.float16x32_ptr[i]));
    }
    res.svect_f16[0] = svrintm_f16_x(svptrue_pat_b16(SV_VL16), res.svect_f16[0]);
    res.svect_f16[1] = svrintm_f16_x(svptrue_pat_b16(SV_VL16), res.svect_f16[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_getmant_pd_sve(__m512d a, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc)
{
    __m512d res;
    res.vect_f256[0] = _mm256_getmant_pd(a.vect_f256[0], interv, sc);
    res.vect_f256[1] = _mm256_getmant_pd(a.vect_f256[1], interv, sc);
    return res;
}

FUNC_HIDDEN __m512h _mm512_getmant_ph_sve(__m512h a, _MM_MANTISSA_NORM_ENUM norm, _MM_MANTISSA_SIGN_ENUM sign)
{
    __m512h res;
    res.svect_f16[0] = svdup_n_f16(0);
    res.svect_f16[1] = svdup_n_f16(0);
    const int channel = 32;
    for (int i = 0; i < channel; i++) {
        PhBitfield ph;
        ph.fVal = a.float16x32_ptr[i];
        res.float16x32_ptr[i] = getmant_fp16(ph, sign, norm);
    }
    return res;
}

FUNC_HIDDEN __m512d _mm512_getmant_round_pd_sve(__m512d a, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc,
    int sae)
{
    __m512d res;
    (void)sae;
    res.vect_f256[0] = _mm256_getmant_pd(a.vect_f256[0], interv, sc);
    res.vect_f256[1] = _mm256_getmant_pd(a.vect_f256[1], interv, sc);
    return res;
}

FUNC_HIDDEN __m512h _mm512_getmant_round_ph_sve(__m512h a, _MM_MANTISSA_NORM_ENUM norm, _MM_MANTISSA_SIGN_ENUM sign,
    const int sae)
{
    __m512h res;
    UNUSED(sae);
    res.svect_f16[0] = svdup_n_f16(0);
    res.svect_f16[1] = svdup_n_f16(0);
    const int channel = 32;
    for (int i = 0; i < channel; i++) {
        PhBitfield ph;
        ph.fVal = a.float16x32_ptr[i];
        res.float16x32_ptr[i] = getmant_fp16(ph, sign, norm);
    }
    return res;
}

FORCE_INLINE __m512i _mm512_i32extgather_epi32_none(__m512i vindex, void const *base_addr, int scale)
{
    __m512i highIdx, lowIdx, tmp1, tmp2, res;
    lowIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[0]), scale);
    lowIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[0]), scale);
    highIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[1]), scale);
    highIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[1]), scale);
    tmp1.svect_s64[0] = svld1sw_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int32_t *)base_addr, lowIdx.svect_s64[0]);
    tmp1.svect_s64[1] = svld1sw_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int32_t *)base_addr, lowIdx.svect_s64[1]);
    tmp2.svect_s64[0] = svld1sw_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int32_t *)base_addr, highIdx.svect_s64[0]);
    tmp2.svect_s64[1] = svld1sw_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int32_t *)base_addr, highIdx.svect_s64[1]);
    res.svect_s32[0] = svuzp1_s32(svreinterpret_s32(tmp1.svect_s64[0]), svreinterpret_s32(tmp1.svect_s64[1]));
    res.svect_s32[1] = svuzp1_s32(svreinterpret_s32(tmp2.svect_s64[0]), svreinterpret_s32(tmp2.svect_s64[1]));
    return res;
}

FORCE_INLINE __m512i _mm512_i32extgather_epi32_uint8(__m512i vindex, void const *base_addr, int scale)
{
    __m512i highIdx, lowIdx, tmp1, tmp2, res;
    lowIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[0]), scale);
    lowIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[0]), scale);
    highIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[1]), scale);
    highIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[1]), scale);
    tmp1.svect_s64[0] = svld1ub_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const uint8_t *)base_addr, lowIdx.svect_s64[0]);
    tmp1.svect_s64[1] = svld1ub_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const uint8_t *)base_addr, lowIdx.svect_s64[1]);
    tmp2.svect_s64[0] = svld1ub_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const uint8_t *)base_addr, highIdx.svect_s64[0]);
    tmp2.svect_s64[1] = svld1ub_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const uint8_t *)base_addr, highIdx.svect_s64[1]);
    res.svect_s32[0] = svuzp1_s32(svreinterpret_s32(tmp1.svect_s64[0]), svreinterpret_s32(tmp1.svect_s64[1]));
    res.svect_s32[1] = svuzp1_s32(svreinterpret_s32(tmp2.svect_s64[0]), svreinterpret_s32(tmp2.svect_s64[1]));
    return res;
}

FORCE_INLINE __m512i _mm512_i32extgather_epi32_sint8(__m512i vindex, void const *base_addr, int scale)
{
    __m512i highIdx, lowIdx, tmp1, tmp2, res;
    lowIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[0]), scale);
    lowIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[0]), scale);
    highIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[1]), scale);
    highIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[1]), scale);
    tmp1.svect_s64[0] = svld1sb_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int8_t *)base_addr, lowIdx.svect_s64[0]);
    tmp1.svect_s64[1] = svld1sb_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int8_t *)base_addr, lowIdx.svect_s64[1]);
    tmp2.svect_s64[0] = svld1sb_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int8_t *)base_addr, highIdx.svect_s64[0]);
    tmp2.svect_s64[1] = svld1sb_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int8_t *)base_addr, highIdx.svect_s64[1]);
    res.svect_s32[0] = svuzp1_s32(svreinterpret_s32(tmp1.svect_s64[0]), svreinterpret_s32(tmp1.svect_s64[1]));
    res.svect_s32[1] = svuzp1_s32(svreinterpret_s32(tmp2.svect_s64[0]), svreinterpret_s32(tmp2.svect_s64[1]));
    return res;
}

FORCE_INLINE __m512i _mm512_i32extgather_epi32_uint16(__m512i vindex, void const *base_addr, int scale)
{
    __m512i highIdx, lowIdx, tmp1, tmp2, res;
    lowIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[0]), scale);
    lowIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[0]), scale);
    highIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[1]), scale);
    highIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[1]), scale);
    tmp1.svect_s64[0] = svld1uh_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const uint16_t *)base_addr, lowIdx.svect_s64[0]);
    tmp1.svect_s64[1] = svld1uh_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const uint16_t *)base_addr, lowIdx.svect_s64[1]);
    tmp2.svect_s64[0] = svld1uh_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const uint16_t *)base_addr, highIdx.svect_s64[0]);
    tmp2.svect_s64[1] = svld1uh_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const uint16_t *)base_addr, highIdx.svect_s64[1]);
    res.svect_s32[0] = svuzp1_s32(svreinterpret_s32(tmp1.svect_s64[0]), svreinterpret_s32(tmp1.svect_s64[1]));
    res.svect_s32[1] = svuzp1_s32(svreinterpret_s32(tmp2.svect_s64[0]), svreinterpret_s32(tmp2.svect_s64[1]));
    return res;
}

FORCE_INLINE __m512i _mm512_i32extgather_epi32_sint16(__m512i vindex, void const *base_addr, int scale)
{
    __m512i highIdx, lowIdx, tmp1, tmp2, res;
    lowIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[0]), scale);
    lowIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[0]), scale);
    highIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[1]), scale);
    highIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[1]), scale);
    tmp1.svect_s64[0] = svld1sh_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int16_t *)base_addr, lowIdx.svect_s64[0]);
    tmp1.svect_s64[1] = svld1sh_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int16_t *)base_addr, lowIdx.svect_s64[1]);
    tmp2.svect_s64[0] = svld1sh_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int16_t *)base_addr, highIdx.svect_s64[0]);
    tmp2.svect_s64[1] = svld1sh_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int16_t *)base_addr, highIdx.svect_s64[1]);
    res.svect_s32[0] = svuzp1_s32(svreinterpret_s32(tmp1.svect_s64[0]), svreinterpret_s32(tmp1.svect_s64[1]));
    res.svect_s32[1] = svuzp1_s32(svreinterpret_s32(tmp2.svect_s64[0]), svreinterpret_s32(tmp2.svect_s64[1]));
    return res;
}

FUNC_HIDDEN __m512i _mm512_i32extgather_epi32_sve(__m512i vindex, void const *base_addr,
    _MM_UPCONV_EPI32_ENUM conv, int scale, int hint)
{
    UNUSED(hint);
    __m512i res;
    switch (conv) {
        case _MM_UPCONV_EPI32_NONE:
            res = _mm512_i32extgather_epi32_none(vindex, base_addr, scale);
            break;
        case _MM_UPCONV_EPI32_UINT8:
            res = _mm512_i32extgather_epi32_uint8(vindex, base_addr, scale);
            break;
        case _MM_UPCONV_EPI32_SINT8:
            res = _mm512_i32extgather_epi32_sint8(vindex, base_addr, scale);
            break;
        case _MM_UPCONV_EPI32_UINT16:
            res = _mm512_i32extgather_epi32_uint16(vindex, base_addr, scale);
            break;
        case _MM_UPCONV_EPI32_SINT16:
            res = _mm512_i32extgather_epi32_sint16(vindex, base_addr, scale);
            break;
        default:
            break;
    }
    return res;
}

FORCE_INLINE __m512 _mm512_i32extgather_ps_none(__m512i vindex, void const *base_addr, int scale)
{
    __m512i highIdx, lowIdx, tmp1, tmp2, tmp3;
    __m512 res;
    lowIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[0]), scale);
    lowIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[0]), scale);
    highIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[1]), scale);
    highIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[1]), scale);
    tmp1.svect_s64[0] = svld1sw_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int32_t *)base_addr, lowIdx.svect_s64[0]);
    tmp1.svect_s64[1] = svld1sw_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int32_t *)base_addr, lowIdx.svect_s64[1]);
    tmp2.svect_s64[0] = svld1sw_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int32_t *)base_addr, highIdx.svect_s64[0]);
    tmp2.svect_s64[1] = svld1sw_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int32_t *)base_addr, highIdx.svect_s64[1]);
    tmp3.svect_s32[0] = svuzp1_s32(svreinterpret_s32(tmp1.svect_s64[0]), svreinterpret_s32(tmp1.svect_s64[1]));
    tmp3.svect_s32[1] = svuzp1_s32(svreinterpret_s32(tmp2.svect_s64[0]), svreinterpret_s32(tmp2.svect_s64[1]));
    res.svect_f32[0] = svreinterpret_f32(tmp3.svect_s32[0]);
    res.svect_f32[1] = svreinterpret_f32(tmp3.svect_s32[1]);
    return res;
}

FORCE_INLINE __m512 _mm512_i32extgather_ps_float16(__m512i vindex, void const *base_addr, int scale)
{
    __m512i highIdx, lowIdx, tmp1, tmp2, tmp3;
    __m512 res;
    lowIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[0]), scale);
    lowIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[0]), scale);
    highIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[1]), scale);
    highIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[1]), scale);
    tmp1.svect_s64[0] = svld1sh_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int16_t *)base_addr, lowIdx.svect_s64[0]);
    tmp1.svect_s64[1] = svld1sh_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int16_t *)base_addr, lowIdx.svect_s64[1]);
    tmp2.svect_s64[0] = svld1sh_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int16_t *)base_addr, highIdx.svect_s64[0]);
    tmp2.svect_s64[1] = svld1sh_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int16_t *)base_addr, highIdx.svect_s64[1]);
    tmp3.svect_s32[0] = svuzp1_s32(svreinterpret_s32(tmp1.svect_s64[0]), svreinterpret_s32(tmp1.svect_s64[1]));
    tmp3.svect_s32[1] = svuzp1_s32(svreinterpret_s32(tmp2.svect_s64[0]), svreinterpret_s32(tmp2.svect_s64[1]));
    res.svect_f32[0] = svcvt_f32_z(svptrue_pat_b16(SV_VL16), svreinterpret_f16(tmp3.svect_s16[0]));
    res.svect_f32[1] = svcvt_f32_z(svptrue_pat_b16(SV_VL16), svreinterpret_f16(tmp3.svect_s16[1]));
    return res;
}

FORCE_INLINE __m512 _mm512_i32extgather_ps_uint8(__m512i vindex, void const *base_addr, int scale)
{
    __m512i highIdx, lowIdx, tmp1, tmp2, tmp3;
    __m512 res;
    lowIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[0]), scale);
    lowIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[0]), scale);
    highIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[1]), scale);
    highIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[1]), scale);
    tmp1.svect_s64[0] = svld1ub_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const uint8_t *)base_addr, lowIdx.svect_s64[0]);
    tmp1.svect_s64[1] = svld1ub_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const uint8_t *)base_addr, lowIdx.svect_s64[1]);
    tmp2.svect_s64[0] = svld1ub_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const uint8_t *)base_addr, highIdx.svect_s64[0]);
    tmp2.svect_s64[1] = svld1ub_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const uint8_t *)base_addr, highIdx.svect_s64[1]);
    tmp3.svect_s32[0] = svuzp1_s32(svreinterpret_s32(tmp1.svect_s64[0]), svreinterpret_s32(tmp1.svect_s64[1]));
    tmp3.svect_s32[1] = svuzp1_s32(svreinterpret_s32(tmp2.svect_s64[0]), svreinterpret_s32(tmp2.svect_s64[1]));
    res.svect_f32[0] = svcvt_f32_z(svptrue_pat_b32(SV_VL8), tmp3.svect_s32[0]);
    res.svect_f32[1] = svcvt_f32_z(svptrue_pat_b32(SV_VL8), tmp3.svect_s32[1]);
    return res;
}

FORCE_INLINE __m512 _mm512_i32extgather_ps_sint8(__m512i vindex, void const *base_addr, int scale)
{
    __m512i highIdx, lowIdx, tmp1, tmp2, tmp3;
    __m512 res;
    lowIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[0]), scale);
    lowIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[0]), scale);
    highIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[1]), scale);
    highIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[1]), scale);
    tmp1.svect_s64[0] = svld1sb_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int8_t *)base_addr, lowIdx.svect_s64[0]);
    tmp1.svect_s64[1] = svld1sb_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int8_t *)base_addr, lowIdx.svect_s64[1]);
    tmp2.svect_s64[0] = svld1sb_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int8_t *)base_addr, highIdx.svect_s64[0]);
    tmp2.svect_s64[1] = svld1sb_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int8_t *)base_addr, highIdx.svect_s64[1]);
    tmp3.svect_s32[0] = svuzp1_s32(svreinterpret_s32(tmp1.svect_s64[0]), svreinterpret_s32(tmp1.svect_s64[1]));
    tmp3.svect_s32[1] = svuzp1_s32(svreinterpret_s32(tmp2.svect_s64[0]), svreinterpret_s32(tmp2.svect_s64[1]));
    res.svect_f32[0] = svcvt_f32_z(svptrue_pat_b32(SV_VL8), tmp3.svect_s32[0]);
    res.svect_f32[1] = svcvt_f32_z(svptrue_pat_b32(SV_VL8), tmp3.svect_s32[1]);
    return res;
}

FORCE_INLINE __m512 _mm512_i32extgather_ps_uint16(__m512i vindex, void const *base_addr, int scale)
{
    __m512i highIdx, lowIdx, tmp1, tmp2, tmp3;
    __m512 res;
    lowIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[0]), scale);
    lowIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[0]), scale);
    highIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[1]), scale);
    highIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[1]), scale);
    tmp1.svect_s64[0] = svld1uh_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const uint16_t *)base_addr, lowIdx.svect_s64[0]);
    tmp1.svect_s64[1] = svld1uh_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const uint16_t *)base_addr, lowIdx.svect_s64[1]);
    tmp2.svect_s64[0] = svld1uh_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const uint16_t *)base_addr, highIdx.svect_s64[0]);
    tmp2.svect_s64[1] = svld1uh_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const uint16_t *)base_addr, highIdx.svect_s64[1]);
    tmp3.svect_s32[0] = svuzp1_s32(svreinterpret_s32(tmp1.svect_s64[0]), svreinterpret_s32(tmp1.svect_s64[1]));
    tmp3.svect_s32[1] = svuzp1_s32(svreinterpret_s32(tmp2.svect_s64[0]), svreinterpret_s32(tmp2.svect_s64[1]));
    res.svect_f32[0] = svcvt_f32_z(svptrue_pat_b32(SV_VL8), tmp3.svect_s32[0]);
    res.svect_f32[1] = svcvt_f32_z(svptrue_pat_b32(SV_VL8), tmp3.svect_s32[1]);
    return res;
}

FORCE_INLINE __m512 _mm512_i32extgather_ps_sint16(__m512i vindex, void const *base_addr, int scale)
{
    __m512i highIdx, lowIdx, tmp1, tmp2, tmp3;
    __m512 res;
    lowIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[0]), scale);
    lowIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[0]), scale);
    highIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[1]), scale);
    highIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[1]), scale);
    tmp1.svect_s64[0] = svld1sh_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int16_t *)base_addr, lowIdx.svect_s64[0]);
    tmp1.svect_s64[1] = svld1sh_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int16_t *)base_addr, lowIdx.svect_s64[1]);
    tmp2.svect_s64[0] = svld1sh_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int16_t *)base_addr, highIdx.svect_s64[0]);
    tmp2.svect_s64[1] = svld1sh_gather_offset_s64(svptrue_pat_b64(SV_VL4), (const int16_t *)base_addr, highIdx.svect_s64[1]);
    tmp3.svect_s32[0] = svuzp1_s32(svreinterpret_s32(tmp1.svect_s64[0]), svreinterpret_s32(tmp1.svect_s64[1]));
    tmp3.svect_s32[1] = svuzp1_s32(svreinterpret_s32(tmp2.svect_s64[0]), svreinterpret_s32(tmp2.svect_s64[1]));
    res.svect_f32[0] = svcvt_f32_z(svptrue_pat_b32(SV_VL8), tmp3.svect_s32[0]);
    res.svect_f32[1] = svcvt_f32_z(svptrue_pat_b32(SV_VL8), tmp3.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_i32extgather_ps_sve(__m512i vindex, void const *base_addr,
    _MM_UPCONV_PS_ENUM conv, int scale, int hint)
{
    UNUSED(hint);
    __m512 res;
    switch (conv) {
        case _MM_UPCONV_PS_NONE:
            res = _mm512_i32extgather_ps_none(vindex, base_addr, scale);
            break;
        case _MM_UPCONV_PS_FLOAT16:
            res = _mm512_i32extgather_ps_float16(vindex, base_addr, scale);
            break;
        case _MM_UPCONV_PS_UINT8:
            res = _mm512_i32extgather_ps_uint8(vindex, base_addr, scale);
            break;
        case _MM_UPCONV_PS_SINT8:
            res = _mm512_i32extgather_ps_sint8(vindex, base_addr, scale);
            break;
        case _MM_UPCONV_PS_UINT16:
            res = _mm512_i32extgather_ps_uint16(vindex, base_addr, scale);
            break;
        case _MM_UPCONV_PS_SINT16:
            res = _mm512_i32extgather_ps_sint16(vindex, base_addr, scale);
            break;
        default:
            break;
    }
    return res;
}

FUNC_HIDDEN void _mm512_i32extscatter_epi32_sve(void *base_addr, __m512i vindex, __m512i a,
    _MM_DOWNCONV_EPI32_ENUM conv, int scale, int hint)
{
    UNUSED(hint);
    UNUSED(conv);
    _mm256_i32scatter_epi32(base_addr, vindex.vect_i256[0], a.vect_i256[0], scale);
    _mm256_i32scatter_epi32(base_addr, vindex.vect_i256[1], a.vect_i256[1], scale);
}

FUNC_HIDDEN void _mm512_i32extscatter_ps_sve(void *base_addr, __m512i vindex, __m512 a,
    _MM_DOWNCONV_PS_ENUM conv, int scale, int hint)
{
    UNUSED(hint);
    UNUSED(conv);
    _mm256_i32scatter_ps(base_addr, vindex.vect_i256[0], a.vect_f256[0], scale);
    _mm256_i32scatter_ps(base_addr, vindex.vect_i256[1], a.vect_f256[1], scale);
}

FUNC_HIDDEN __m512i _mm512_i32gather_epi32_sve(__m512i vindex, void const *base_addr, int scale)
{
    __m512i res;
    res.vect_i256[0] = _mm256_i32gather_epi32((int const *)base_addr, vindex.vect_i256[0], scale);
    res.vect_i256[1] = _mm256_i32gather_epi32((int const *)base_addr, vindex.vect_i256[1], scale);
    return res;
}

FUNC_HIDDEN __m512i _mm512_i32gather_epi64_sve(__m256i vindex, void const *base_addr, int scale)
{
    __m512i res;
    res.vect_i256[0] = _mm256_i32gather_epi64((__int64 const *)base_addr, vindex.vect_i128[0], scale);
    res.vect_i256[1] = _mm256_i32gather_epi64((__int64 const *)base_addr, vindex.vect_i128[1], scale);
    return res;
}

FUNC_HIDDEN __m512d _mm512_i32gather_pd_sve(__m256i vindex, void const *base_addr, int scale)
{
    __m512d res;
    res.vect_f256[0] = _mm256_i32gather_pd((double const *)base_addr, vindex.vect_i128[0], scale);
    res.vect_f256[1] = _mm256_i32gather_pd((double const *)base_addr, vindex.vect_i128[1], scale);
    return res;
}

FUNC_HIDDEN __m512 _mm512_i32gather_ps_sve(__m512i vindex, void const *base_addr, int scale)
{
    __m512 res;
    res.vect_f256[0] = _mm256_i32gather_ps((float const *)base_addr, vindex.vect_i256[0], scale);
    res.vect_f256[1] = _mm256_i32gather_ps((float const *)base_addr, vindex.vect_i256[1], scale);
    return res;
}

FUNC_HIDDEN __m512i _mm512_i32loextgather_epi64_sve(__m512i vindex, void const *base_addr,
    _MM_UPCONV_EPI64_ENUM conv, int scale, int hint)
{
    UNUSED(hint);
    UNUSED(conv);
    __m512i lowIdx, res;
    lowIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[0]), scale);
    lowIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[0]), scale);
    res.svect_s64[0] = svld1_gather_s64offset_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)base_addr, lowIdx.svect_s64[0]);
    res.svect_s64[1] = svld1_gather_s64offset_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)base_addr, lowIdx.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_i32loextgather_pd_sve(__m512i vindex, void const *base_addr,
    _MM_UPCONV_PD_ENUM conv, int scale, int hint)
{
    UNUSED(hint);
    UNUSED(conv);
    __m512i lowIdx;
    __m512d res;
    lowIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[0]), scale);
    lowIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[0]), scale);
    res.svect_f64[0] = svld1_gather_s64offset_f64(svptrue_pat_b64(SV_VL4), (const float64_t *)base_addr, lowIdx.svect_s64[0]);
    res.svect_f64[1] = svld1_gather_s64offset_f64(svptrue_pat_b64(SV_VL4), (const float64_t *)base_addr, lowIdx.svect_s64[1]);
    return res;
}

FUNC_HIDDEN void _mm512_i32loextscatter_epi64_sve(void *base_addr, __m512i vindex, __m512i a,
    _MM_DOWNCONV_EPI64_ENUM conv, int scale, int hint)
{
    UNUSED(hint);
    UNUSED(conv);
    _mm256_i32scatter_epi64(base_addr, vindex.vect_i256[0].vect_i128[0], a.vect_i256[0], scale);
    _mm256_i32scatter_epi64(base_addr, vindex.vect_i256[0].vect_i128[1], a.vect_i256[1], scale);
}

FUNC_HIDDEN void _mm512_i32loextscatter_pd_sve(void *base_addr, __m512i vindex, __m512d a,
    _MM_DOWNCONV_PD_ENUM conv, int scale, int hint)
{
    UNUSED(hint);
    UNUSED(conv);
    _mm256_i32scatter_pd(base_addr, vindex.vect_i256[0].vect_i128[0], a.vect_f256[0], scale);
    _mm256_i32scatter_pd(base_addr, vindex.vect_i256[0].vect_i128[1], a.vect_f256[1], scale);
}

FUNC_HIDDEN __m512i _mm512_i32logather_epi64_sve(__m512i vindex, void const *base_addr, int scale)
{
    __m512i lowIdx, res;
    lowIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[0]), scale);
    lowIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[0]), scale);
    res.svect_s64[0] = svld1_gather_s64offset_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)base_addr, lowIdx.svect_s64[0]);
    res.svect_s64[1] = svld1_gather_s64offset_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)base_addr, lowIdx.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_i32logather_pd_sve(__m512i vindex, void const *base_addr, int scale)
{
    __m512i lowIdx;
    __m512d res;
    lowIdx.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), svunpklo(vindex.svect_s32[0]), scale);
    lowIdx.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), svunpkhi(vindex.svect_s32[0]), scale);
    res.svect_f64[0] = svld1_gather_s64offset_f64(svptrue_pat_b64(SV_VL4), (const float64_t *)base_addr, lowIdx.svect_s64[0]);
    res.svect_f64[1] = svld1_gather_s64offset_f64(svptrue_pat_b64(SV_VL4), (const float64_t *)base_addr, lowIdx.svect_s64[1]);
    return res;
}

FUNC_HIDDEN void _mm512_i32scatter_epi32_sve(void *base_addr, __m512i vindex, __m512i a, int scale)
{
    _mm256_i32scatter_epi32(base_addr, vindex.vect_i256[0], a.vect_i256[0], scale);
    _mm256_i32scatter_epi32(base_addr, vindex.vect_i256[1], a.vect_i256[1], scale);
}

FUNC_HIDDEN void _mm512_i32scatter_epi64_sve(void *base_addr, __m256i vindex, __m512i a, int scale)
{
    _mm256_i32scatter_epi64(base_addr, vindex.vect_i128[0], a.vect_i256[0], scale);
    _mm256_i32scatter_epi64(base_addr, vindex.vect_i128[1], a.vect_i256[1], scale);
}

FUNC_HIDDEN void _mm512_i32scatter_pd_sve(void *base_addr, __m256i vindex, __m512d a, int scale)
{
    _mm256_i32scatter_pd(base_addr, vindex.vect_i128[0], a.vect_f256[0], scale);
    _mm256_i32scatter_pd(base_addr, vindex.vect_i128[1], a.vect_f256[1], scale);
}

FUNC_HIDDEN void _mm512_i32scatter_ps_sve(void *base_addr, __m512i vindex, __m512 a, int scale)
{
    _mm256_i32scatter_ps(base_addr, vindex.vect_i256[0], a.vect_f256[0], scale);
    _mm256_i32scatter_ps(base_addr, vindex.vect_i256[1], a.vect_f256[1], scale);
}

FUNC_HIDDEN __m256i _mm512_i64gather_epi32_sve(__m512i vindex, void const *base_addr, int scale)
{
    __m256i res;
    res.vect_i128[0] = _mm256_i64gather_epi32((int const *)base_addr, vindex.vect_i256[0], scale);
    res.vect_i128[1] = _mm256_i64gather_epi32((int const *)base_addr, vindex.vect_i256[1], scale);
    return res;
}

FUNC_HIDDEN __m512i _mm512_i64gather_epi64_sve(__m512i vindex, void const *base_addr, int scale)
{
    __m512i res;
    res.vect_i256[0] = _mm256_i64gather_epi64((__int64 const *)base_addr, vindex.vect_i256[0], scale);
    res.vect_i256[1] = _mm256_i64gather_epi64((__int64 const *)base_addr, vindex.vect_i256[1], scale);
    return res;
}

FUNC_HIDDEN __m512d _mm512_i64gather_pd_sve(__m512i vindex, void const *base_addr, int scale)
{
    __m512d res;
    res.vect_f256[0] = _mm256_i64gather_pd((double const *)base_addr, vindex.vect_i256[0], scale);
    res.vect_f256[1] = _mm256_i64gather_pd((double const *)base_addr, vindex.vect_i256[1], scale);
    return res;
}

FUNC_HIDDEN __m256 _mm512_i64gather_ps_sve(__m512i vindex, void const *base_addr, int scale)
{
    __m256 res;
    res.vect_f128[0] = _mm256_i64gather_ps((float const *)base_addr, vindex.vect_i256[0], scale);
    res.vect_f128[1] = _mm256_i64gather_ps((float const *)base_addr, vindex.vect_i256[1], scale);
    return res;
}

FUNC_HIDDEN void _mm512_i64scatter_epi32_sve(void *base_addr, __m512i vindex, __m256i a, int scale)
{
    _mm256_i64scatter_epi32(base_addr, vindex.vect_i256[0], a.vect_i128[0], scale);
    _mm256_i64scatter_epi32(base_addr, vindex.vect_i256[1], a.vect_i128[1], scale);
}

FUNC_HIDDEN void _mm512_i64scatter_pd_sve(void *base_addr, __m512i vindex, __m512d a, int scale)
{
    _mm256_i64scatter_pd(base_addr, vindex.vect_i256[0], a.vect_f256[0], scale);
    _mm256_i64scatter_pd(base_addr, vindex.vect_i256[1], a.vect_f256[1], scale);
}

FUNC_HIDDEN void _mm512_i64scatter_ps_sve(void *base_addr, __m512i vindex, __m256 a, int scale)
{
    _mm256_i64scatter_ps(base_addr, vindex.vect_i256[0], a.vect_f128[0], scale);
    _mm256_i64scatter_ps(base_addr, vindex.vect_i256[1], a.vect_f128[1], scale);
}

FUNC_HIDDEN __m512i _mm512_loadu_epi16_sve(void const *mem_addr)
{
    __m512i res;
    res.svect_s16[0] = svld1_s16(svptrue_pat_b16(SV_VL16), (const int16_t *)mem_addr);
    res.svect_s16[1] = svld1_s16(svptrue_pat_b16(SV_VL16), (const int16_t *)mem_addr + 0x10);
    return res;
}

FUNC_HIDDEN __m512i _mm512_loadu_epi32_sve(void const *mem_addr)
{
    __m512i res;
    res.svect_s32[0] = svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr);
    res.svect_s32[1] = svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr + 0x8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_loadu_epi64_sve(void const *mem_addr)
{
    __m512i res;
    res.svect_s64[0] = svld1_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)mem_addr);
    res.svect_s64[1] = svld1_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)mem_addr + 0x4);
    return res;
}

FUNC_HIDDEN __m512i _mm512_load_epi32_sve(void const * mem_addr)
{
    __m512i res;
    int offset = 8;
    res.svect_s32[0] = svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr);
    res.svect_s32[1] = svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr + offset);
    return res;
}

FUNC_HIDDEN __m512i _mm512_load_epi64_sve(void const * mem_addr)
{
    __m512i res;
    int offset = 4;
    res.svect_s64[0] = svld1_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)mem_addr);
    res.svect_s64[1] = svld1_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)mem_addr + offset);
    return res;
}

FUNC_HIDDEN __m512 _mm512_load_ps_sve(void const * mem_addr)
{
    __m512 res;
    int offset = 8;
    res.svect_f32[0] = svld1_f32(svptrue_pat_b32(SV_VL8), (const float32_t *)mem_addr);
    res.svect_f32[1] = svld1_f32(svptrue_pat_b32(SV_VL8), (const float32_t *)mem_addr + offset);
    return res;
}

FUNC_HIDDEN __m512d _mm512_load_pd_sve(void const * mem_addr)
{
    __m512d res;
    int offset = 4;
    res.svect_f64[0] = svld1_f64(svptrue_pat_b64(SV_VL4), (const float64_t *)mem_addr);
    res.svect_f64[1] = svld1_f64(svptrue_pat_b64(SV_VL4), (const float64_t *)mem_addr + offset);
    return res;
}

FUNC_HIDDEN __m512h _mm512_load_ph_sve(void const *mem_addr)
{
    __m512h res;
    int offset = 16;
    res.svect_f16[0] = svld1_f16(svptrue_pat_b16(SV_VL16), (const float16_t *)mem_addr);
    res.svect_f16[1] = svld1_f16(svptrue_pat_b16(SV_VL16), (const float16_t *)mem_addr + offset);
    return res;
}

FUNC_HIDDEN __m512i _mm512_load_si512_sve(void const * mem_addr)
{
    __m512i res;
    int offset = 8;
    res.svect_s32[0] = svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr);
    res.svect_s32[1] = svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr + offset);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_load_epi32_sve(__m512i src, __mmask16 k, void const * mem_addr)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    res.svect_s32[0] = svsel_s32(pg1, svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr), src.svect_s32[0]);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_s32[1] = svsel_s32(pg2, svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr + 0x8), src.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_load_epi64_sve(__m512i src, __mmask8 k, void const * mem_addr)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64((__mmask8)k);
    res.svect_s64[0] = svsel_s64(pg1, svld1_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)mem_addr), src.svect_s64[0]);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_s64[1] = svsel_s64(pg2, svld1_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)mem_addr + 0x4), src.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_load_pd_sve(__m512d src, __mmask8 k, void const * mem_addr)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    res.svect_f64[0] = svsel_f64(pg1, svld1_f64(svptrue_pat_b64(SV_VL4), (const float64_t *)mem_addr), src.svect_f64[0]);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[1] = svsel_f64(pg2, svld1_f64(svptrue_pat_b64(SV_VL4), (const float64_t *)mem_addr + 0x4), src.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_load_ps_sve(__m512 src, __mmask16 k, void const * mem_addr)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    res.svect_f32[0] = svsel_f32(pg1, svld1_f32(svptrue_pat_b32(SV_VL8), (const float32_t *)mem_addr), src.svect_f32[0]);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[1] = svsel_f32(pg2, svld1_f32(svptrue_pat_b32(SV_VL8), (const float32_t *)mem_addr + 0x8), src.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_load_epi32_sve(__mmask16 k, void const * mem_addr)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_s32[0] = svsel_s32(pg1, svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr), svdup_n_s32(0));
    res.svect_s32[1] = svsel_s32(pg2, svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr + 0x8), svdup_n_s32(0));
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_load_epi64_sve(__mmask8 k, void const * mem_addr)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_s64[0] = svsel_s64(pg1, svld1_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)mem_addr), svdup_n_s64(0));
    res.svect_s64[1] = svsel_s64(pg2, svld1_s64(svptrue_pat_b64(SV_VL4), (const int64_t *)mem_addr + 0x4), svdup_n_s64(0));
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_load_pd_sve(__mmask8 k, void const * mem_addr)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svsel_f64(pg1, svld1_f64(svptrue_pat_b64(SV_VL4), (const float64_t *)mem_addr), svdup_n_f64(0.0d));
    res.svect_f64[1] = svsel_f64(pg2, svld1_f64(svptrue_pat_b64(SV_VL4), (const float64_t *)mem_addr + 0x4), svdup_n_f64(0.0d));
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_load_ps_sve(__mmask16 k, void const * mem_addr)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32(k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svsel_f32(pg1, svld1_f32(svptrue_pat_b32(SV_VL8), (const float32_t *)mem_addr), svdup_n_f32(0.0f));
    res.svect_f32[1] = svsel_f32(pg2, svld1_f32(svptrue_pat_b32(SV_VL8), (const float32_t *)mem_addr + 0x8), svdup_n_f32(0.0f));
    return res;
}

FUNC_HIDDEN __m512i _mm512_loadu_epi8_sve(void const *mem_addr)
{
    __m512i res;
    res.svect_s8[0] = svld1_s8(svptrue_pat_b8(SV_VL32), (const int8_t *)mem_addr);
    res.svect_s8[1] = svld1_s8(svptrue_pat_b8(SV_VL32), (const int8_t *)mem_addr + 0x20);
    return res;
}

FUNC_HIDDEN __m512d _mm512_loadu_pd_sve(void const *mem_addr)
{
    __m512d res;
    res.svect_f64[0] = svld1_f64(svptrue_pat_b64(SV_VL4), (const float64_t *)mem_addr);
    res.svect_f64[1] = svld1_f64(svptrue_pat_b64(SV_VL4), (const float64_t *)mem_addr + 0x4);
    return res;
}

FUNC_HIDDEN __m512 _mm512_loadu_ps_sve(void const *mem_addr)
{
    __m512 res;
    res.svect_f32[0] = svld1_f32(svptrue_pat_b32(SV_VL8), (const float32_t *)mem_addr);
    res.svect_f32[1] = svld1_f32(svptrue_pat_b32(SV_VL8), (const float32_t *)mem_addr + 0x8);
    return res;
}

FUNC_HIDDEN __m512h _mm512_loadu_ph_sve(void const *mem_addr)
{
    __m512h res;
    int offset = 16;
    res.svect_f16[0] = svld1_f16(svptrue_pat_b16(SV_VL16), (const float16_t *)mem_addr);
    res.svect_f16[1] = svld1_f16(svptrue_pat_b16(SV_VL16), (const float16_t *)mem_addr + offset);
    return res;
}

FUNC_HIDDEN __m512i _mm512_loadu_si512_sve(void const *mem_addr)
{
    __m512i res;
    int offset = 8;
    res.svect_s32[0] = svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr);
    res.svect_s32[1] = svld1_s32(svptrue_pat_b32(SV_VL8), (const int32_t *)mem_addr + offset);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_loadu_epi8_sve(__m512i src, __mmask64 k, void const * mem_addr)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_loadu_epi8(src.vect_i256[0], (__mmask32)k, mem_addr);
    res.vect_i256[1] = _mm256_mask_loadu_epi8(src.vect_i256[1], (__mmask32)(k >> 0x20), (const int8_t *)mem_addr + 0x20);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_loadu_epi16_sve(__m512i src, __mmask32 k, void const * mem_addr)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_loadu_epi16(src.vect_i256[0], (__mmask16)k, mem_addr);
    res.vect_i256[1] = _mm256_mask_loadu_epi16(src.vect_i256[1], (__mmask16)(k >> 0x10), (const int16_t *)mem_addr + 0x10);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_loadu_epi32_sve(__m512i src, __mmask16 k, void const * mem_addr)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_loadu_epi32(src.vect_i256[0], (__mmask8)k, mem_addr);
    res.vect_i256[1] = _mm256_mask_loadu_epi32(src.vect_i256[1], (__mmask8)(k >> 0x8), (const int32_t *)mem_addr + 0x8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_loadu_epi64_sve(__m512i src, __mmask8 k, void const * mem_addr)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_loadu_epi64(src.vect_i256[0], (__mmask8)k, mem_addr);
    res.vect_i256[1] = _mm256_mask_loadu_epi64(src.vect_i256[1], (__mmask8)(k >> 0x4), (const int64_t *)mem_addr + 0x4);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_loadu_pd_sve(__m512d src, __mmask8 k, void const * mem_addr)
{
    __m512d res;
    res.vect_f256[0] = _mm256_mask_loadu_pd(src.vect_f256[0], (__mmask8)k, mem_addr);
    res.vect_f256[1] = _mm256_mask_loadu_pd(src.vect_f256[1], (__mmask8)(k >> 0x4), (const double *)mem_addr + 0x4);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_loadu_ps_sve(__m512 src, __mmask16 k, void const * mem_addr)
{
    __m512 res;
    res.vect_f256[0] = _mm256_mask_loadu_ps(src.vect_f256[0], (__mmask8)k, mem_addr);
    res.vect_f256[1] = _mm256_mask_loadu_ps(src.vect_f256[1], (__mmask8)(k >> 0x8), (const float32_t *)mem_addr + 0x8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_loadu_epi8_sve(__mmask64 k, void const * mem_addr)
{
    __m512i temp, res;
    temp = _mm512_setzero_si512();
    res = _mm512_mask_loadu_epi8_sve(temp, k, mem_addr);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_loadu_epi16_sve(__mmask32 k, void const * mem_addr)
{
    __m512i temp, res;
    temp = _mm512_setzero_si512();
    res = _mm512_mask_loadu_epi16_sve(temp, k, mem_addr);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_loadu_epi32_sve(__mmask16 k, void const * mem_addr)
{
    __m512i temp, res;
    temp = _mm512_setzero_si512();
    res = _mm512_mask_loadu_epi32_sve(temp, k, mem_addr);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_loadu_epi64_sve(__mmask8 k, void const * mem_addr)
{
    __m512i temp, res;
    temp = _mm512_setzero_si512();
    res = _mm512_mask_loadu_epi64_sve(temp, k, mem_addr);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_loadu_pd_sve(__mmask8 k, void const * mem_addr)
{
    __m512d temp, res;
    temp = _mm512_setzero_pd();
    res = _mm512_mask_loadu_pd_sve(temp, k, mem_addr);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_loadu_ps_sve(__mmask16 k, void const * mem_addr)
{
    __m512 temp, res;
    temp = _mm512_setzero_ps();
    res = _mm512_mask_loadu_ps_sve(temp, k, mem_addr);
    return res;
}

FUNC_HIDDEN __m512i _mm512_lzcnt_epi32_sve(__m512i a)
{
    __m512i res;
    res.svect_u32[0] = svclz_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32[0]);
    res.svect_u32[1] = svclz_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_lzcnt_epi64_sve(__m512i a)
{
    __m512i res;
    res.svect_u64[0] = svclz_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64[0]);
    res.svect_u64[1] = svclz_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_lzcnt_epi32_sve(__m512i src, __mmask16 k, __m512i a)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_lzcnt_epi32(src.vect_i256[0], (__mmask8)k, a.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_lzcnt_epi32(src.vect_i256[1], (__mmask8)(k >> 0x8), a.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_lzcnt_epi64_sve(__m512i src, __mmask8 k, __m512i a)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_lzcnt_epi64(src.vect_i256[0], (__mmask8)k, a.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_lzcnt_epi64(src.vect_i256[1], (__mmask8)(k >> 0x4), a.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_lzcnt_epi32_sve(__mmask16 k, __m512i a)
{
    __m512i temp, res;
    temp = _mm512_setzero_si512();
    res = _mm512_mask_lzcnt_epi32_sve(temp, k, a);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_lzcnt_epi64_sve(__mmask8 k, __m512i a)
{
    __m512i temp, res;
    temp = _mm512_setzero_si512();
    res = _mm512_mask_lzcnt_epi64_sve(temp, k, a);
    return res;
}

FUNC_HIDDEN __m512i _mm512_madd52hi_epu64_sve(__m512i a, __m512i b, __m512i c)
{
    __m512i res;
    res.vect_i256[0] = _mm256_madd52hi_epu64(a.vect_i256[0], b.vect_i256[0], c.vect_i256[0]);
    res.vect_i256[1] = _mm256_madd52hi_epu64(a.vect_i256[1], b.vect_i256[1], c.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_madd52lo_epu64_sve(__m512i a, __m512i b, __m512i c)
{
    __m512i res;
    res.vect_i256[0] = _mm256_madd52lo_epu64(a.vect_i256[0], b.vect_i256[0], c.vect_i256[0]);
    res.vect_i256[1] = _mm256_madd52lo_epu64(a.vect_i256[1], b.vect_i256[1], c.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_madd_epi16_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_madd_epi16(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_madd_epi16(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maddubs_epi16_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_maddubs_epi16(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_maddubs_epi16(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_max_epi16_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_max_epi16(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_max_epi16(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_max_epi32_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_max_epi32(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_max_epi32(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_max_epi64_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_max_epi64(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_max_epi64(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_max_epi8_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_max_epi8(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_max_epi8(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_max_epu16_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_max_epu16(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_max_epu16(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_max_epu32_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_max_epu32(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_max_epu32(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_max_epu64_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_max_epu64(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_max_epu64(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_max_epu8_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_max_epu8(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_max_epu8(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_max_pd_sve(__m512d a, __m512d b)
{
    __m512d res;
    res.vect_f256[0] = _mm256_max_pd(a.vect_f256[0], b.vect_f256[0]);
    res.vect_f256[1] = _mm256_max_pd(a.vect_f256[1], b.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_max_ps_sve(__m512 a, __m512 b)
{
    __m512 res;
    res.vect_f256[0] = _mm256_max_ps(a.vect_f256[0], b.vect_f256[0]);
    res.vect_f256[1] = _mm256_max_ps(a.vect_f256[1], b.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_max_ph_sve(__m512h a, __m512h b)
{
    __m512h res;
    spred pgCmpne1 = svcmpne_f16(svptrue_pat_b16(SV_VL16), a.svect_f16[0], b.svect_f16[0]);
    spred pgCmpne2 = svcmpne_f16(svptrue_pat_b16(SV_VL16), a.svect_f16[1], b.svect_f16[1]);
    spred pgCmpuo1 = svnot_b_z(pgCmpne1, svcmpuo_f16(pgCmpne1, a.svect_f16[0], b.svect_f16[0]));
    spred pgCmpuo2 = svnot_b_z(pgCmpne2, svcmpuo_f16(pgCmpne2, a.svect_f16[1], b.svect_f16[1]));
    res.svect_f16[0] = svmax_f16_m(pgCmpuo1, b.svect_f16[0], a.svect_f16[0]);
    res.svect_f16[1] = svmax_f16_m(pgCmpuo2, b.svect_f16[1], a.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_max_round_pd_sve(__m512d a, __m512d b, int sae)
{
    __m512d res;
    (void)sae;
    res.vect_f256[0] = _mm256_max_pd(a.vect_f256[0], b.vect_f256[0]);
    res.vect_f256[1] = _mm256_max_pd(a.vect_f256[1], b.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_max_round_ps_sve(__m512 a, __m512 b, int sae)
{
    __m512 res;
    (void)sae;
    res.vect_f256[0] = _mm256_max_ps(a.vect_f256[0], b.vect_f256[0]);
    res.vect_f256[1] = _mm256_max_ps(a.vect_f256[1], b.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_max_round_ph_sve(__m512h a, __m512h b, int sae)
{
    UNUSED(sae);
    __m512h res;
    spred pgCmpne1 = svcmpne_f16(svptrue_pat_b16(SV_VL16), a.svect_f16[0], b.svect_f16[0]);
    spred pgCmpne2 = svcmpne_f16(svptrue_pat_b16(SV_VL16), a.svect_f16[1], b.svect_f16[1]);
    spred pgCmpuo1 = svnot_b_z(pgCmpne1, svcmpuo_f16(pgCmpne1, a.svect_f16[0], b.svect_f16[0]));
    spred pgCmpuo2 = svnot_b_z(pgCmpne2, svcmpuo_f16(pgCmpne2, a.svect_f16[1], b.svect_f16[1]));
    res.svect_f16[0] = svmax_f16_m(pgCmpuo1, b.svect_f16[0], a.svect_f16[0]);
    res.svect_f16[1] = svmax_f16_m(pgCmpuo2, b.svect_f16[1], a.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_max_epi8_sve(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_max_epi8(src.vect_i256[0], (__mmask32)k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_max_epi8(src.vect_i256[1], (__mmask32)(k >> 0x20), a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_max_epi16_sve(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_max_epi16(src.vect_i256[0], (__mmask16)k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_max_epi16(src.vect_i256[1], (__mmask16)(k >> 0x10), a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_max_epi32_sve(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_max_epi32(src.vect_i256[0], (__mmask8)k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_max_epi32(src.vect_i256[1], (__mmask8)(k >> 0x8), a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_max_epi64_sve(__m512i src, __mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_max_epi64(src.vect_i256[0], (__mmask8)k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_max_epi64(src.vect_i256[1], (__mmask8)(k >> 0x4), a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_max_epu8_sve(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_max_epu8(src.vect_i256[0], (__mmask32)k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_max_epu8(src.vect_i256[1], (__mmask32)(k >> 0x20), a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_max_epu16_sve(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_max_epu16(src.vect_i256[0], (__mmask16)k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_max_epu16(src.vect_i256[1], (__mmask16)(k >> 0x10), a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_max_epu32_sve(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_max_epu32(src.vect_i256[0], (__mmask8)k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_max_epu32(src.vect_i256[1], (__mmask8)(k >> 0x8), a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_max_epu64_sve(__m512i src, __mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_max_epu64(src.vect_i256[0], (__mmask8)k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_max_epu64(src.vect_i256[1], (__mmask8)(k >> 0x4), a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_max_pd_sve(__m512d src, __mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    res.vect_f256[0] = _mm256_mask_max_pd(src.vect_f256[0], (__mmask8)k, a.vect_f256[0], b.vect_f256[0]);
    res.vect_f256[1] = _mm256_mask_max_pd(src.vect_f256[1], (__mmask8)(k >> 0x4), a.vect_f256[1], b.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_max_ps_sve(__m512 src, __mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    res.vect_f256[0] = _mm256_mask_max_ps(src.vect_f256[0], (__mmask8)k, a.vect_f256[0], b.vect_f256[0]);
    res.vect_f256[1] = _mm256_mask_max_ps(src.vect_f256[1], (__mmask8)(k >> 0x8), a.vect_f256[1], b.vect_f256[1]);
    return res;
}

/* sae parameter is not supported in this function */
FUNC_HIDDEN __m512d _mm512_mask_max_round_pd_sve(__m512d src, __mmask8 k, __m512d a, __m512d b, int sae)
{
    (void)sae;
    __m512d res;
    res.vect_f256[0] = _mm256_mask_max_pd(src.vect_f256[0], (__mmask8)k, a.vect_f256[0], b.vect_f256[0]);
    res.vect_f256[1] = _mm256_mask_max_pd(src.vect_f256[1], (__mmask8)(k >> 0x4), a.vect_f256[1], b.vect_f256[1]);
    return res;
}

/* sae parameter is not supported in this function */
FUNC_HIDDEN __m512 _mm512_mask_max_round_ps_sve(__m512 src, __mmask16 k, __m512 a, __m512 b, int sae)
{
    (void)sae;
    __m512 res;
    res.vect_f256[0] = _mm256_mask_max_ps(src.vect_f256[0], (__mmask8)k, a.vect_f256[0], b.vect_f256[0]);
    res.vect_f256[1] = _mm256_mask_max_ps(src.vect_f256[1], (__mmask8)(k >> 0x8), a.vect_f256[1], b.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_max_epi8_sve(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    res = _mm512_mask_max_epi8_sve(_mm512_setzero_si512(), k, a, b);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_max_epi16_sve(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    res = _mm512_mask_max_epi16_sve(_mm512_setzero_si512(), k, a, b);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_max_epi32_sve(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    res = _mm512_mask_max_epi32_sve(_mm512_setzero_si512(), k, a, b);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_max_epi64_sve(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    res = _mm512_mask_max_epi64_sve(_mm512_setzero_si512(), k, a, b);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_max_epu8_sve(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    res = _mm512_mask_max_epu8_sve(_mm512_setzero_si512(), k, a, b);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_max_epu16_sve(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    res = _mm512_mask_max_epu16_sve(_mm512_setzero_si512(), k, a, b);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_max_epu32_sve(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    res = _mm512_mask_max_epu32_sve(_mm512_setzero_si512(), k, a, b);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_max_epu64_sve(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    res = _mm512_mask_max_epu64_sve(_mm512_setzero_si512(), k, a, b);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_max_pd_sve(__mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    res = _mm512_mask_max_pd_sve(_mm512_setzero_pd(), k, a, b);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_max_ps_sve(__mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    res = _mm512_mask_max_ps_sve(_mm512_setzero_ps(), k, a, b);
    return res;
}

/* sae parameter is not supported in this function */
FUNC_HIDDEN __m512d _mm512_maskz_max_round_pd_sve(__mmask8 k, __m512d a, __m512d b, int sae)
{
    return _mm512_mask_max_round_pd_sve(_mm512_setzero_pd(), k, a, b, sae);
}

/* sae parameter is not supported in this function */
FUNC_HIDDEN __m512 _mm512_maskz_max_round_ps_sve(__mmask16 k, __m512 a, __m512 b, int sae)
{
    return _mm512_mask_max_round_ps_sve(_mm512_setzero_ps(), k, a, b, sae);
}

FUNC_HIDDEN __m512i _mm512_min_epi16_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_min_epi16(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_min_epi16(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_min_epi32_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_min_epi32(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_min_epi32(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_min_epi64_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_min_epi64(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_min_epi64(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_min_epi8_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_min_epi8(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_min_epi8(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_min_epu16_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_min_epu16(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_min_epu16(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_min_epu32_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_min_epu32(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_min_epu32(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_min_epu64_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_min_epu64(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_min_epu64(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_min_epu8_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_min_epu8(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_min_epu8(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_min_pd_sve(__m512d a, __m512d b)
{
    __m512d res;
    res.vect_f256[0] = _mm256_min_pd(a.vect_f256[0], b.vect_f256[0]);
    res.vect_f256[1] = _mm256_min_pd(a.vect_f256[1], b.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_min_ps_sve(__m512 a, __m512 b)
{
    __m512 res;
    res.vect_f256[0] = _mm256_min_ps(a.vect_f256[0], b.vect_f256[0]);
    res.vect_f256[1] = _mm256_min_ps(a.vect_f256[1], b.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_min_ph_sve(__m512h a, __m512h b)
{
    __m512h res;
    spred pgCmpne1 = svcmpne_f16(svptrue_pat_b16(SV_VL16), a.svect_f16[0], b.svect_f16[0]);
    spred pgCmpne2 = svcmpne_f16(svptrue_pat_b16(SV_VL16), a.svect_f16[1], b.svect_f16[1]);
    spred pgCmpuo1 = svnot_b_z(pgCmpne1, svcmpuo_f16(pgCmpne1, a.svect_f16[0], b.svect_f16[0]));
    spred pgCmpuo2 = svnot_b_z(pgCmpne2, svcmpuo_f16(pgCmpne2, a.svect_f16[1], b.svect_f16[1]));
    res.svect_f16[0] = svmin_f16_m(pgCmpuo1, b.svect_f16[0], a.svect_f16[0]);
    res.svect_f16[1] = svmin_f16_m(pgCmpuo2, b.svect_f16[1], a.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_min_round_pd_sve(__m512d a, __m512d b, int sae)
{
    __m512d res;
    (void)sae;
    res.vect_f256[0] = _mm256_min_pd(a.vect_f256[0], b.vect_f256[0]);
    res.vect_f256[1] = _mm256_min_pd(a.vect_f256[1], b.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_min_round_ps_sve(__m512 a, __m512 b, int sae)
{
    __m512 res;
    (void)sae;
    res.vect_f256[0] = _mm256_min_ps(a.vect_f256[0], b.vect_f256[0]);
    res.vect_f256[1] = _mm256_min_ps(a.vect_f256[1], b.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_min_round_ph_sve(__m512h a, __m512h b, int sae)
{
    UNUSED(sae);
    __m512h res = _mm512_min_ph(a, b);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_min_epi8_sve(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_min_epi8(src.vect_i256[0], (__mmask32)k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_min_epi8(src.vect_i256[1], (__mmask32)(k >> 0x20), a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_min_epi16_sve(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_min_epi16(src.vect_i256[0], (__mmask16)k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_min_epi16(src.vect_i256[1], (__mmask16)(k >> 0x10), a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_min_epi32_sve(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_min_epi32(src.vect_i256[0], (__mmask8)k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_min_epi32(src.vect_i256[1], (__mmask8)(k >> 0x8), a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_min_epi64_sve(__m512i src, __mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_min_epi64(src.vect_i256[0], (__mmask8)k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_min_epi64(src.vect_i256[1], (__mmask8)(k >> 0x4), a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_min_epu8_sve(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_min_epu8(src.vect_i256[0], (__mmask32)k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_min_epu8(src.vect_i256[1], (__mmask32)(k >> 0x20), a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_min_epu16_sve(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_min_epu16(src.vect_i256[0], (__mmask16)k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_min_epu16(src.vect_i256[1], (__mmask16)(k >> 0x10), a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_min_epu32_sve(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_min_epu32(src.vect_i256[0], (__mmask8)k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_min_epu32(src.vect_i256[1], (__mmask8)(k >> 0x8), a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_min_epu64_sve(__m512i src, __mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_mask_min_epu64(src.vect_i256[0], (__mmask8)k, a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_mask_min_epu64(src.vect_i256[1], (__mmask8)(k >> 0x4), a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_min_pd_sve(__m512d src, __mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    res.vect_f256[0] = _mm256_mask_min_pd(src.vect_f256[0], (__mmask8)k, a.vect_f256[0], b.vect_f256[0]);
    res.vect_f256[1] = _mm256_mask_min_pd(src.vect_f256[1], (__mmask8)(k >> 0x4), a.vect_f256[1], b.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_min_ps_sve(__m512 src, __mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    res.vect_f256[0] = _mm256_mask_min_ps(src.vect_f256[0], (__mmask8)k, a.vect_f256[0], b.vect_f256[0]);
    res.vect_f256[1] = _mm256_mask_min_ps(src.vect_f256[1], (__mmask8)(k >> 0x8), a.vect_f256[1], b.vect_f256[1]);
    return res;
}

/* sae parameter is not supported in this function */
FUNC_HIDDEN __m512d _mm512_mask_min_round_pd_sve(__m512d src, __mmask8 k, __m512d a, __m512d b, int sae)
{
    (void)sae;
    __m512d res;
    res.vect_f256[0] = _mm256_mask_min_pd(src.vect_f256[0], (__mmask8)k, a.vect_f256[0], b.vect_f256[0]);
    res.vect_f256[1] = _mm256_mask_min_pd(src.vect_f256[1], (__mmask8)(k >> 0x4), a.vect_f256[1], b.vect_f256[1]);
    return res;
}

/* sae parameter is not supported in this function */
FUNC_HIDDEN __m512 _mm512_mask_min_round_ps_sve(__m512 src, __mmask16 k, __m512 a, __m512 b, int sae)
{
    (void)sae;
    __m512 res;
    res.vect_f256[0] = _mm256_mask_min_ps(src.vect_f256[0], (__mmask8)k, a.vect_f256[0], b.vect_f256[0]);
    res.vect_f256[1] = _mm256_mask_min_ps(src.vect_f256[1], (__mmask8)(k >> 0x8), a.vect_f256[1], b.vect_f256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_min_epi8_sve(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    res = _mm512_mask_min_epi8_sve(_mm512_setzero_si512(), k, a, b);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_min_epi16_sve(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    res = _mm512_mask_min_epi16_sve(_mm512_setzero_si512(), k, a, b);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_min_epi32_sve(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    res = _mm512_mask_min_epi32_sve(_mm512_setzero_si512(), k, a, b);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_min_epi64_sve(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    res = _mm512_mask_min_epi64_sve(_mm512_setzero_si512(), k, a, b);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_min_epu8_sve(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    res = _mm512_mask_min_epu8_sve(_mm512_setzero_si512(), k, a, b);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_min_epu16_sve(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    res = _mm512_mask_min_epu16_sve(_mm512_setzero_si512(), k, a, b);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_min_epu32_sve(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    res = _mm512_mask_min_epu32_sve(_mm512_setzero_si512(), k, a, b);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_min_epu64_sve(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    res = _mm512_mask_min_epu64_sve(_mm512_setzero_si512(), k, a, b);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_min_pd_sve(__mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    res = _mm512_mask_min_pd_sve(_mm512_setzero_pd(), k, a, b);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_min_ps_sve(__mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    res = _mm512_mask_min_ps_sve(_mm512_setzero_ps(), k, a, b);
    return res;
}

/* sae parameter is not supported in this function */
FUNC_HIDDEN __m512d _mm512_maskz_min_round_pd_sve(__mmask8 k, __m512d a, __m512d b, int sae)
{
    return _mm512_mask_min_round_pd_sve(_mm512_setzero_pd(), k, a, b, sae);
}

FUNC_HIDDEN __m512i _mm512_mask_mov_epi8_sve(__m512i src, __mmask64 k, __m512i a)
{
    __m512i res;
    spredt pt1, pt2;
    pt1.mask = (__mmask32)k;
    pt2.mask = (__mmask32)(k >> 0x20);
    res.svect_s8[0] = svsel_s8(pt1.pg, a.svect_s8[0], src.svect_s8[0]);
    res.svect_s8[1] = svsel_s8(pt2.pg, a.svect_s8[1], src.svect_s8[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_mov_epi16_sve(__m512i src, __mmask32 k, __m512i a)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_s16[0] = svsel_s16(pg1, a.svect_s16[0], src.svect_s16[0]);
    res.svect_s16[1] = svsel_s16(pg2, a.svect_s16[1], src.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_mov_epi32_sve(__m512i src, __mmask16 k, __m512i a)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_s32[0] = svsel_s32(pg1, a.svect_s32[0], src.svect_s32[0]);
    res.svect_s32[1] = svsel_s32(pg2, a.svect_s32[1], src.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_mov_epi64_sve(__m512i src, __mmask8 k, __m512i a)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_s64[0] = svsel_s64(pg1, a.svect_s64[0], src.svect_s64[0]);
    res.svect_s64[1] = svsel_s64(pg2, a.svect_s64[1], src.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_mov_pd_sve(__m512d src, __mmask8 k, __m512d a)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_f64[0] = svsel_f64(pg1, a.svect_f64[0], src.svect_f64[0]);
    res.svect_f64[1] = svsel_f64(pg2, a.svect_f64[1], src.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_mov_ps_sve(__m512 src, __mmask16 k, __m512 a)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svsel_f32(pg1, a.svect_f32[0], src.svect_f32[0]);
    res.svect_f32[1] = svsel_f32(pg2, a.svect_f32[1], src.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_mov_epi8_sve(__mmask64 k, __m512i a)
{
    __m512i res;
    spredt pt1, pt2;
    pt1.mask = (__mmask32)(~k);
    pt2.mask = (__mmask32)(~(k >> 0x20));
    res.svect_s8[0] = svdup_n_s8_m(a.svect_s8[0], pt1.pg, 0);
    res.svect_s8[1] = svdup_n_s8_m(a.svect_s8[1], pt2.pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_mov_epi16_sve(__mmask32 k, __m512i a)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)(~k));
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(~(k >> 0x10)));
    res.svect_s16[0] = svdup_n_s16_m(a.svect_s16[0], pg1, 0);
    res.svect_s16[1] = svdup_n_s16_m(a.svect_s16[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_mov_epi32_sve(__mmask16 k, __m512i a)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)(~k));
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(~(k >> 0x8)));
    res.svect_s32[0] = svdup_n_s32_m(a.svect_s32[0], pg1, 0);
    res.svect_s32[1] = svdup_n_s32_m(a.svect_s32[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_mov_epi64_sve(__mmask8 k, __m512i a)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64((__mmask8)(~k));
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(~(k >> 0x4)));
    res.svect_s64[0] = svdup_n_s64_m(a.svect_s64[0], pg1, 0);
    res.svect_s64[1] = svdup_n_s64_m(a.svect_s64[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_mov_pd_sve(__mmask8 k, __m512d a)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64((__mmask8)(~k));
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(~(k >> 0x4)));
    res.svect_f64[0] = svdup_n_f64_m(a.svect_f64[0], pg1, 0.0);
    res.svect_f64[1] = svdup_n_f64_m(a.svect_f64[1], pg2, 0.0);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_mov_ps_sve(__mmask16 k, __m512 a)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)(~k));
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(~(k >> 0x8)));
    res.svect_f32[0] = svdup_n_f32_m(a.svect_f32[0], pg1, 0.0f);
    res.svect_f32[1] = svdup_n_f32_m(a.svect_f32[1], pg2, 0.0f);
    return res;
}

/* sae parameter is not supported in this function */
FUNC_HIDDEN __m512 _mm512_maskz_min_round_ps_sve(__mmask16 k, __m512 a, __m512 b, int sae)
{
    return _mm512_mask_min_round_ps_sve(_mm512_setzero_ps(), k, a, b, sae);
}

FUNC_HIDDEN __m512d _mm512_movedup_pd_sve(__m512d a)
{
    __m512d res;
    res.svect_f64[0] = svtrn1_f64(a.svect_f64[0], a.svect_f64[0]);
    res.svect_f64[1] = svtrn1_f64(a.svect_f64[1], a.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_movehdup_ps_sve(__m512 a)
{
    __m512 res;
    res.svect_f32[0] = svtrn2_f32(a.svect_f32[0], a.svect_f32[0]);
    res.svect_f32[1] = svtrn2_f32(a.svect_f32[1], a.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_moveldup_ps_sve(__m512 a)
{
    __m512 res;
    res.svect_f32[0] = svtrn1_f32(a.svect_f32[0], a.svect_f32[0]);
    res.svect_f32[1] = svtrn1_f32(a.svect_f32[1], a.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_movm_epi16_sve(__mmask32 k)
{
    __m512i res;
    __mmask16 k1 = (__mmask16)k;
    res.vect_i256[0] = _mm256_movm_epi16(k1);
    k1 = (__mmask16)(k >> 0x10);
    res.vect_i256[1] = _mm256_movm_epi16(k1);
    return res;
}

FUNC_HIDDEN __m512i _mm512_movm_epi64_sve(__mmask8 k)
{
    __m512i res;
    res.vect_i256[0] = _mm256_movm_epi64(k);
    k = k >> 0x4;
    res.vect_i256[1] = _mm256_movm_epi64(k);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mul_epi32_sve(__m512i a, __m512i b)
{
    __m512i res, tmpA, tmpB;
    tmpA.svect_s64[0] = svextw_s64_x(svptrue_pat_b64(SV_VL4), a.svect_s64[0]);
    tmpA.svect_s64[1] = svextw_s64_x(svptrue_pat_b64(SV_VL4), a.svect_s64[1]);
    tmpB.svect_s64[0] = svextw_s64_x(svptrue_pat_b64(SV_VL4), b.svect_s64[0]);
    tmpB.svect_s64[1] = svextw_s64_x(svptrue_pat_b64(SV_VL4), b.svect_s64[1]);
    res.svect_s64[0] = svmul_s64_x(svptrue_pat_b64(SV_VL4), tmpA.svect_s64[0], tmpB.svect_s64[0]);
    res.svect_s64[1] = svmul_s64_x(svptrue_pat_b64(SV_VL4), tmpA.svect_s64[1], tmpB.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mul_epu32_sve(__m512i a, __m512i b)
{
    __m512i res, tmpA, tmpB;
    tmpA.svect_u64[0] = svextw_u64_x(svptrue_pat_b64(SV_VL4), a.svect_u64[0]);
    tmpA.svect_u64[1] = svextw_u64_x(svptrue_pat_b64(SV_VL4), a.svect_u64[1]);
    tmpB.svect_u64[0] = svextw_u64_x(svptrue_pat_b64(SV_VL4), b.svect_u64[0]);
    tmpB.svect_u64[1] = svextw_u64_x(svptrue_pat_b64(SV_VL4), b.svect_u64[1]);
    res.svect_u64[0] = svmul_u64_x(svptrue_pat_b64(SV_VL4), tmpA.svect_u64[0], tmpB.svect_u64[0]);
    res.svect_u64[1] = svmul_u64_x(svptrue_pat_b64(SV_VL4), tmpA.svect_u64[1], tmpB.svect_u64[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mul_pd_sve(__m512d a, __m512d b)
{
    __m512d res;
    res.svect_f64[0] = svmul_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svmul_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64[1], b.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mul_ps_sve(__m512 a, __m512 b)
{
    __m512 res;
    res.svect_f32[0] = svmul_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svmul_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32[1], b.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_mul_pch_sve(__m512h a, __m512h b)
{
    __m512h res;
    spred pg = svptrue_pat_b16(SV_VL16);
    res.svect_f16[0] = svcmla_f16_x(pg, svdup_n_f16(-0.0), b.svect_f16[0], a.svect_f16[0], 0);
    res.svect_f16[1] = svcmla_f16_x(pg, svdup_n_f16(-0.0), b.svect_f16[1], a.svect_f16[1], 0);
    res.svect_f16[0] = svcmla_f16_x(pg, res.svect_f16[0], b.svect_f16[0], a.svect_f16[0], COMPLEX_IMM90_ROTATION);
    res.svect_f16[1] = svcmla_f16_x(pg, res.svect_f16[1], b.svect_f16[1], a.svect_f16[1], COMPLEX_IMM90_ROTATION);
    return res;
}

FUNC_HIDDEN __m512h _mm512_mul_ph_sve(__m512h a, __m512h b)
{
    __m512h res;
    res.svect_f16[0] = svmul_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0], b.svect_f16[0]);
    res.svect_f16[1] = svmul_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[1], b.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mulhi_epi16_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s16[0] = svmulh_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16[0], b.svect_s16[0]);
    res.svect_s16[1] = svmulh_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16[1], b.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mulhi_epu16_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u16[0] = svmulh_u16_z(svptrue_pat_b16(SV_VL16), a.svect_u16[0], b.svect_u16[0]);
    res.svect_u16[1] = svmulh_u16_z(svptrue_pat_b16(SV_VL16), a.svect_u16[1], b.svect_u16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mullo_epi16_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s16[0] = svmul_z(svptrue_pat_b16(SV_VL16), a.svect_s16[0], b.svect_s16[0]);
    res.svect_s16[1] = svmul_z(svptrue_pat_b16(SV_VL16), a.svect_s16[1], b.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mullo_epi32_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32[0] = svmul_z(svptrue_pat_b32(SV_VL8), a.svect_s32[0], b.svect_s32[0]);
    res.svect_s32[1] = svmul_z(svptrue_pat_b32(SV_VL8), a.svect_s32[1], b.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mullo_epi64_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), a.svect_s64[0], b.svect_s64[0]);
    res.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), a.svect_s64[1], b.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mullox_epi64_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s64[0] = svmul_z(svptrue_pat_b64(SV_VL4), a.svect_s64[0], b.svect_s64[0]);
    res.svect_s64[1] = svmul_z(svptrue_pat_b64(SV_VL4), a.svect_s64[1], b.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mulhrs_epi16_sve(__m512i a, __m512i b)
{
    __m512i alowIdx, aHighIdx, blowIdx, bHighIdx, tmp1, tmp2, res;
    const int32_t scalar = 16384;
    const int32_t shift = 15;
    alowIdx.svect_s32[0] = svunpklo_s32(a.svect_s16[0]);
    alowIdx.svect_s32[1] = svunpklo_s32(a.svect_s16[1]);
    aHighIdx.svect_s32[0] = svunpkhi_s32(a.svect_s16[0]);
    aHighIdx.svect_s32[1] = svunpkhi_s32(a.svect_s16[1]);
    blowIdx.svect_s32[0] = svunpklo_s32(b.svect_s16[0]);
    blowIdx.svect_s32[1] = svunpklo_s32(b.svect_s16[1]);
    bHighIdx.svect_s32[0] = svunpkhi_s32(b.svect_s16[0]);
    bHighIdx.svect_s32[1] = svunpkhi_s32(b.svect_s16[1]);
    tmp1.svect_s32[0] = svasr_n_s32_z(svptrue_pat_b32(SV_VL8),
        svmad_z(svptrue_pat_b32(SV_VL8), alowIdx.svect_s32[0], blowIdx.svect_s32[0], scalar), shift);
    tmp1.svect_s32[1] = svasr_n_s32_z(svptrue_pat_b32(SV_VL8),
        svmad_z(svptrue_pat_b32(SV_VL8), alowIdx.svect_s32[1], blowIdx.svect_s32[1], scalar), shift);
    tmp2.svect_s32[0] = svasr_n_s32_z(svptrue_pat_b32(SV_VL8),
        svmad_z(svptrue_pat_b32(SV_VL8), aHighIdx.svect_s32[0], bHighIdx.svect_s32[0], scalar), shift);
    tmp2.svect_s32[1] = svasr_n_s32_z(svptrue_pat_b32(SV_VL8),
        svmad_z(svptrue_pat_b32(SV_VL8), aHighIdx.svect_s32[1], bHighIdx.svect_s32[1], scalar), shift);
    res.svect_s16[0] = svuzp1_s16(tmp1.svect_s16[0], tmp2.svect_s16[0]);
    res.svect_s16[1] = svuzp1_s16(tmp1.svect_s16[1], tmp2.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mul_round_pd_sve(__m512d a, __m512d b, int rounding)
{
    int64_t fpcr = __set_rounding_mode(rounding & 0x07);

    __m512d res;
    res.svect_f64[0] = svmul_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svmul_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64[1], b.svect_f64[1]);

    __reset_rounding_mode(fpcr);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mul_round_ps_sve(__m512 a, __m512 b, int rounding)
{
    int64_t fpcr = __set_rounding_mode(rounding & 0x07);

    __m512 res;
    res.svect_f32[0] = svmul_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svmul_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32[1], b.svect_f32[1]);

    __reset_rounding_mode(fpcr);
    return res;
}

FUNC_HIDDEN __m512h _mm512_mul_round_pch_sve(__m512h a, __m512h b, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res = _mm512_mul_pch(a, b);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_mul_round_ph_sve(__m512h a, __m512h b, int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res = _mm512_mul_ph(a, b);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512i _mm512_or_epi32_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32[0] = svorr_z(svptrue_pat_b32(SV_VL8), a.svect_s32[0], b.svect_s32[0]);
    res.svect_s32[1] = svorr_z(svptrue_pat_b32(SV_VL8), a.svect_s32[1], b.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_or_epi64_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s64[0] = svorr_z(svptrue_pat_b64(SV_VL4), a.svect_s64[0], b.svect_s64[0]);
    res.svect_s64[1] = svorr_z(svptrue_pat_b64(SV_VL4), a.svect_s64[1], b.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_or_si512_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32[0] = svorr_z(svptrue_pat_b32(SV_VL8), a.svect_s32[0], b.svect_s32[0]);
    res.svect_s32[1] = svorr_z(svptrue_pat_b32(SV_VL8), a.svect_s32[1], b.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_or_pd_sve(__m512d a, __m512d b)
{
    __m512d res;
    svec64 tmp1 = svorr_z(svptrue_pat_b64(SV_VL4), svreinterpret_s64_f64(a.svect_f64[0]), svreinterpret_s64_f64(b.svect_f64[0]));
    svec64 tmp2 = svorr_z(svptrue_pat_b64(SV_VL4), svreinterpret_s64_f64(a.svect_f64[1]), svreinterpret_s64_f64(b.svect_f64[1]));
    res.svect_f64[0] = svreinterpret_f64_s64(tmp1);
    res.svect_f64[1] = svreinterpret_f64_s64(tmp2);
    return res;
}

FUNC_HIDDEN __m512 _mm512_or_ps_sve(__m512 a, __m512 b)
{
    __m512 res;
    __m256i tmp1, tmp2;
    tmp1.svect_s32 =
        svorr_z(svptrue_pat_b32(SV_VL8), svreinterpret_s32_f32(a.svect_f32[0]), svreinterpret_s32_f32(b.svect_f32[0]));
    tmp2.svect_s32 =
        svorr_z(svptrue_pat_b32(SV_VL8), svreinterpret_s32_f32(a.svect_f32[1]), svreinterpret_s32_f32(b.svect_f32[1]));
    res.svect_f32[0] = svreinterpret_f32_s32(tmp1.svect_s32);
    res.svect_f32[1] = svreinterpret_f32_s32(tmp2.svect_s32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_packs_epi16_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_packs_epi16(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_packs_epi16(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_packs_epi32_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_packs_epi32(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_packs_epi32(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_packus_epi16_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_packus_epi16(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_packus_epi16(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_packus_epi32_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_packus_epi32(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_packus_epi32(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_permute_pd_sve(__m512d a, const int imm8)
{
    __m512d res;
    __m256d evenLowIdx, oddLowIdx, evenHighIdx, oddHighIdx;

    int imm8Low = imm8 & 0xf;
    int imm8High = imm8 >> 0x4;
    spred pgLow = _mm256_mask8_to_pred_b64(imm8Low);
    spred pgHigh = _mm256_mask8_to_pred_b64(imm8High);
    evenLowIdx.svect_f64 = svtrn1_f64(a.svect_f64[0], a.svect_f64[0]);
    oddLowIdx.svect_f64 = svtrn2_f64(a.svect_f64[0], a.svect_f64[0]);
    evenHighIdx.svect_f64 = svtrn1_f64(a.svect_f64[1], a.svect_f64[1]);
    oddHighIdx.svect_f64 = svtrn2_f64(a.svect_f64[1], a.svect_f64[1]);

    res.svect_f64[0] = svsel_f64(pgLow, oddLowIdx.svect_f64, evenLowIdx.svect_f64);
    res.svect_f64[1] = svsel_f64(pgHigh, oddHighIdx.svect_f64, evenHighIdx.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_permute_ps_sve(__m512 a, const int imm8)
{
    __m512 res;
    __m256i tmp, idx;
    spredt pt;

    pt.mask = 0xffff0000;
    uint32_t mask[8] = {0x00, 0x02, 0x04, 0x06, 0x00, 0x02, 0x04, 0x06};
    tmp.svect_u32 = svand_n_u32_z(svptrue_pat_b32(SV_VL8),
        svlsr_u32_z(svptrue_pat_b32(SV_VL8), svdup_n_u32(imm8), svld1_u32(svptrue_pat_b32(SV_VL8), mask)), 0x3);
    idx.svect_u32 = svadd_n_u32_m(pt.pg, tmp.svect_u32, 0x04);
    res.svect_f32[0] = svtbl_f32(a.svect_f32[0], idx.svect_u32);
    res.svect_f32[1] = svtbl_f32(a.svect_f32[1], idx.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_permutevar_epi32_sve(__m512i idx, __m512i a)
{
    __m512i res;
    spred pgHigh, pgLow;

    idx.svect_u32[0] = svand_n_u32_x(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0xf);
    idx.svect_u32[1] = svand_n_u32_x(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0xf);
    pgLow = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0x7);
    pgHigh = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0x7);
    idx.svect_u32[0] = svsub_n_u32_m(pgLow, idx.svect_u32[0], 0x8);
    idx.svect_u32[1] = svsub_n_u32_m(pgHigh, idx.svect_u32[1], 0x8);

    res.svect_s32[0] =
        svsel_s32(pgLow, svtbl_s32(a.svect_s32[1], idx.svect_u32[0]), svtbl(a.svect_s32[0], idx.svect_u32[0]));
    res.svect_s32[1] =
        svsel_s32(pgHigh, svtbl_s32(a.svect_s32[1], idx.svect_u32[1]), svtbl(a.svect_s32[0], idx.svect_u32[1]));
    return res;
}

FUNC_HIDDEN __m512d _mm512_permutevar_pd_sve(__m512d a, __m512i b)
{
    __m512d res;
    __m256d evenLowIdx, oddLowIdx, evenHighIdx, oddHighIdx;

    spred pgLow = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_m(svptrue_pat_b64(SV_VL4), b.svect_u64[0], 0x2), 0x2);
    spred pgHigh = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_m(svptrue_pat_b64(SV_VL4), b.svect_u64[1], 0x2), 0x2);
    evenLowIdx.svect_f64 = svtrn1_f64(a.svect_f64[0], a.svect_f64[0]);
    oddLowIdx.svect_f64 = svtrn2_f64(a.svect_f64[0], a.svect_f64[0]);
    evenHighIdx.svect_f64 = svtrn1_f64(a.svect_f64[1], a.svect_f64[1]);
    oddHighIdx.svect_f64 = svtrn2_f64(a.svect_f64[1], a.svect_f64[1]);

    res.svect_f64[0] = svsel_f64(pgLow, oddLowIdx.svect_f64, evenLowIdx.svect_f64);
    res.svect_f64[1] = svsel_f64(pgHigh, oddHighIdx.svect_f64, evenHighIdx.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_permutevar_ps_sve(__m512 a, __m512i b)
{
    __m512 res;
    __m256i idxLow, idxHigh;
    spredt pt;
    pt.mask = 0xffff0000;
    idxLow.svect_u32 = svadd_n_u32_m(pt.pg, svand_n_u32_z(svptrue_pat_b32(SV_VL8), b.svect_u32[0], 0x3), 0x4);
    idxHigh.svect_u32 = svadd_n_u32_m(pt.pg, svand_n_u32_z(svptrue_pat_b32(SV_VL8), b.svect_u32[1], 0x3), 0x4);
    res.svect_f32[0] = svtbl_f32(a.svect_f32[0], idxLow.svect_u32);
    res.svect_f32[1] = svtbl_f32(a.svect_f32[1], idxHigh.svect_u32);
    return res;
}

FUNC_HIDDEN __m512i _mm512_permutex2var_epi16_sve(__m512i a, __m512i idx, __m512i b)
{
    __m512i res, tmpA, tmpB;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh = svcmpeq_n_u16(svptrue_pat_b16(SV_VL16), svand_n_u16_x(svptrue_pat_b16(SV_VL16),
        idx.svect_u16[1], 0x20), 0x20);
    pgSelLow = svcmpeq_n_u16(svptrue_pat_b16(SV_VL16), svand_n_u16_x(svptrue_pat_b16(SV_VL16),
        idx.svect_u16[0], 0x20), 0x20);
    idx.svect_u16[0] = svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16[0], 0x1f);
    idx.svect_u16[1] = svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16[1], 0x1f);
    pgLow = svcmpgt_n_u16(svptrue_pat_b16(SV_VL16), idx.svect_u16[0], 0xf);
    pgHigh = svcmpgt_n_u16(svptrue_pat_b16(SV_VL16), idx.svect_u16[1], 0xf);
    idx.svect_u16[0] = svsub_n_u16_m(pgLow, idx.svect_u16[0], 0x10);
    idx.svect_u16[1] = svsub_n_u16_m(pgHigh, idx.svect_u16[1], 0x10);

    tmpA.svect_s16[0] =
        svsel_s16(pgLow, svtbl_s16(a.svect_s16[1], idx.svect_u16[0]), svtbl(a.svect_s16[0], idx.svect_u16[0]));
    tmpA.svect_s16[1] =
        svsel_s16(pgHigh, svtbl_s16(a.svect_s16[1], idx.svect_u16[1]), svtbl(a.svect_s16[0], idx.svect_u16[1]));
    tmpB.svect_s16[0] =
        svsel_s16(pgLow, svtbl_s16(b.svect_s16[1], idx.svect_u16[0]), svtbl(b.svect_s16[0], idx.svect_u16[0]));
    tmpB.svect_s16[1] =
        svsel_s16(pgHigh, svtbl_s16(b.svect_s16[1], idx.svect_u16[1]), svtbl(b.svect_s16[0], idx.svect_u16[1]));

    res.svect_s16[0] = svsel_s16(pgSelLow, tmpB.svect_s16[0], tmpA.svect_s16[0]);
    res.svect_s16[1] = svsel_s16(pgSelHigh, tmpB.svect_s16[1], tmpA.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_permutex2var_epi32_sve(__m512i a, __m512i idx, __m512i b)
{
    __m512i res, tmpA, tmpB;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh =
        svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0x10), 0x10);
    pgSelLow =
        svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0x10), 0x10);
    idx.svect_u32[0] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0xf);
    idx.svect_u32[1] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0xf);
    pgLow = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0x7);
    pgHigh = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0x7);
    idx.svect_u32[0] = svsub_n_u32_m(pgLow, idx.svect_u32[0], 0x8);
    idx.svect_u32[1] = svsub_n_u32_m(pgHigh, idx.svect_u32[1], 0x8);

    tmpA.svect_s32[0] =
        svsel_s32(pgLow, svtbl_s32(a.svect_s32[1], idx.svect_u32[0]), svtbl(a.svect_s32[0], idx.svect_u32[0]));
    tmpA.svect_s32[1] =
        svsel_s32(pgHigh, svtbl_s32(a.svect_s32[1], idx.svect_u32[1]), svtbl(a.svect_s32[0], idx.svect_u32[1]));
    tmpB.svect_s32[0] =
        svsel_s32(pgLow, svtbl_s32(b.svect_s32[1], idx.svect_u32[0]), svtbl(b.svect_s32[0], idx.svect_u32[0]));
    tmpB.svect_s32[1] =
        svsel_s32(pgHigh, svtbl_s32(b.svect_s32[1], idx.svect_u32[1]), svtbl(b.svect_s32[0], idx.svect_u32[1]));

    res.svect_s32[0] = svsel_s32(pgSelLow, tmpB.svect_s32[0], tmpA.svect_s32[0]);
    res.svect_s32[1] = svsel_s32(pgSelHigh, tmpB.svect_s32[1], tmpA.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_permutex2var_epi64_sve(__m512i a, __m512i idx, __m512i b)
{
    __m512i res, tmpA, tmpB;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_m(svptrue_pat_b64(SV_VL4),
        idx.svect_u64[1], 0x8), 0x8);
    pgSelLow = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_m(svptrue_pat_b64(SV_VL4),
        idx.svect_u64[0], 0x8), 0x8);
    idx.svect_u64[0] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[0], 0x7);
    idx.svect_u64[1] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[1], 0x7);
    pgLow = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), idx.svect_u64[0], 0x3);
    pgHigh = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), idx.svect_u64[1], 0x3);
    idx.svect_u64[0] = svsub_n_u64_m(pgLow, idx.svect_u64[0], 0x4);
    idx.svect_u64[1] = svsub_n_u64_m(pgHigh, idx.svect_u64[1], 0x4);

    tmpA.svect_s64[0] =
        svsel_s64(pgLow, svtbl_s64(a.svect_s64[1], idx.svect_u64[0]), svtbl(a.svect_s64[0], idx.svect_u64[0]));
    tmpA.svect_s64[1] =
        svsel_s64(pgHigh, svtbl_s64(a.svect_s64[1], idx.svect_u64[1]), svtbl(a.svect_s64[0], idx.svect_u64[1]));
    tmpB.svect_s64[0] =
        svsel_s64(pgLow, svtbl_s64(b.svect_s64[1], idx.svect_u64[0]), svtbl(b.svect_s64[0], idx.svect_u64[0]));
    tmpB.svect_s64[1] =
        svsel_s64(pgHigh, svtbl_s64(b.svect_s64[1], idx.svect_u64[1]), svtbl(b.svect_s64[0], idx.svect_u64[1]));

    res.svect_s64[0] = svsel_s64(pgSelLow, tmpB.svect_s64[0], tmpA.svect_s64[0]);
    res.svect_s64[1] = svsel_s64(pgSelHigh, tmpB.svect_s64[1], tmpA.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_permutex2var_epi8_sve(__m512i a, __m512i idx, __m512i b)
{
    __m512i res, tmpA, tmpB;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh = svcmpeq_n_u8(svptrue_pat_b8(SV_VL32), svand_n_u8_x(svptrue_pat_b8(SV_VL32),
        idx.svect_u8[1], 0x40), 0x40);
    pgSelLow = svcmpeq_n_u8(svptrue_pat_b8(SV_VL32), svand_n_u8_x(svptrue_pat_b8(SV_VL32),
        idx.svect_u8[0], 0x40), 0x40);
    idx.svect_u8[0] = svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8[0], 0x3f);
    idx.svect_u8[1] = svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8[1], 0x3f);
    pgLow = svcmpgt_n_u8(svptrue_pat_b8(SV_VL32), idx.svect_u8[0], 0x1f);
    pgHigh = svcmpgt_n_u8(svptrue_pat_b8(SV_VL32), idx.svect_u8[1], 0x1f);
    idx.svect_u8[0] = svsub_n_u8_m(pgLow, idx.svect_u8[0], 0x20);
    idx.svect_u8[1] = svsub_n_u8_m(pgHigh, idx.svect_u8[1], 0x20);

    tmpA.svect_s8[0] = svsel_s8(pgLow, svtbl_s8(a.svect_s8[1], idx.svect_u8[0]), svtbl(a.svect_s8[0], idx.svect_u8[0]));
    tmpA.svect_s8[1] = svsel_s8(pgHigh, svtbl_s8(a.svect_s8[1], idx.svect_u8[1]), svtbl(a.svect_s8[0], \
        idx.svect_u8[1]));
    tmpB.svect_s8[0] = svsel_s8(pgLow, svtbl_s8(b.svect_s8[1], idx.svect_u8[0]), svtbl(b.svect_s8[0], idx.svect_u8[0]));
    tmpB.svect_s8[1] = svsel_s8(pgHigh, svtbl_s8(b.svect_s8[1], idx.svect_u8[1]), svtbl(b.svect_s8[0], \
        idx.svect_u8[1]));

    res.svect_s8[0] = svsel_s8(pgSelLow, tmpB.svect_s8[0], tmpA.svect_s8[0]);
    res.svect_s8[1] = svsel_s8(pgSelHigh, tmpB.svect_s8[1], tmpA.svect_s8[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_permutex2var_pd_sve(__m512d a, __m512i idx, __m512d b)
{
    __m512d res, tmpA, tmpB;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_m(svptrue_pat_b64(SV_VL4),
        idx.svect_u64[1], 0x8), 0x8);
    pgSelLow = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_m(svptrue_pat_b64(SV_VL4),
        idx.svect_u64[0], 0x8), 0x8);
    idx.svect_u64[0] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[0], 0x7);
    idx.svect_u64[1] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[1], 0x7);
    pgLow = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), idx.svect_u64[0], 0x3);
    pgHigh = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), idx.svect_u64[1], 0x3);
    idx.svect_u64[0] = svsub_n_u64_m(pgLow, idx.svect_u64[0], 0x4);
    idx.svect_u64[1] = svsub_n_u64_m(pgHigh, idx.svect_u64[1], 0x4);

    tmpA.svect_f64[0] =
        svsel_f64(pgLow, svtbl_f64(a.svect_f64[1], idx.svect_u64[0]), svtbl(a.svect_f64[0], idx.svect_u64[0]));
    tmpA.svect_f64[1] =
        svsel_f64(pgHigh, svtbl_f64(a.svect_f64[1], idx.svect_u64[1]), svtbl(a.svect_f64[0], idx.svect_u64[1]));
    tmpB.svect_f64[0] =
        svsel_f64(pgLow, svtbl_f64(b.svect_f64[1], idx.svect_u64[0]), svtbl(b.svect_f64[0], idx.svect_u64[0]));
    tmpB.svect_f64[1] =
        svsel_f64(pgHigh, svtbl_f64(b.svect_f64[1], idx.svect_u64[1]), svtbl(b.svect_f64[0], idx.svect_u64[1]));

    res.svect_f64[0] = svsel_f64(pgSelLow, tmpB.svect_f64[0], tmpA.svect_f64[0]);
    res.svect_f64[1] = svsel_f64(pgSelHigh, tmpB.svect_f64[1], tmpA.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_permutex2var_ps_sve(__m512 a, __m512i idx, __m512 b)
{
    __m512 res, tmpA, tmpB;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh = svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_n_u32_m(svptrue_pat_b32(SV_VL8),
        idx.svect_u32[1], 0x10), 0x10);
    pgSelLow = svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_n_u32_m(svptrue_pat_b32(SV_VL8),
        idx.svect_u32[0], 0x10), 0x10);
    idx.svect_u32[0] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0xf);
    idx.svect_u32[1] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0xf);
    pgLow = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0x7);
    pgHigh = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0x7);
    idx.svect_u32[0] = svsub_n_u32_m(pgLow, idx.svect_u32[0], 0x8);
    idx.svect_u32[1] = svsub_n_u32_m(pgHigh, idx.svect_u32[1], 0x8);

    tmpA.svect_f32[0] =
        svsel_f32(pgLow, svtbl_f32(a.svect_f32[1], idx.svect_u32[0]), svtbl(a.svect_f32[0], idx.svect_u32[0]));
    tmpA.svect_f32[1] =
        svsel_f32(pgHigh, svtbl_f32(a.svect_f32[1], idx.svect_u32[1]), svtbl(a.svect_f32[0], idx.svect_u32[1]));
    tmpB.svect_f32[0] =
        svsel_f32(pgLow, svtbl_f32(b.svect_f32[1], idx.svect_u32[0]), svtbl(b.svect_f32[0], idx.svect_u32[0]));
    tmpB.svect_f32[1] =
        svsel_f32(pgHigh, svtbl_f32(b.svect_f32[1], idx.svect_u32[1]), svtbl(b.svect_f32[0], idx.svect_u32[1]));

    res.svect_f32[0] = svsel_f32(pgSelLow, tmpB.svect_f32[0], tmpA.svect_f32[0]);
    res.svect_f32[1] = svsel_f32(pgSelHigh, tmpB.svect_f32[1], tmpA.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_permutex2var_ph_sve(__m512h a, __m512i idx, __m512h b)
{
    __m512h res;
    __m512h tmpA, tmpB;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;
    spred pgtrue = svptrue_pat_b16(SV_VL16);

    pgSelHigh =
        svcmpeq_n_u16(pgtrue, svand_n_u16_x(pgtrue, idx.svect_u16[1], 0x20), 0x20);
    pgSelLow =
        svcmpeq_n_u16(pgtrue, svand_n_u16_x(pgtrue, idx.svect_u16[0], 0x20), 0x20);
    idx.svect_u16[0] = svand_n_u16_x(pgtrue, idx.svect_u16[0], 0x1f);
    idx.svect_u16[1] = svand_n_u16_x(pgtrue, idx.svect_u16[1], 0x1f);
    pgLow = svcmpgt_n_u16(pgtrue, idx.svect_u16[0], 0xf);
    pgHigh = svcmpgt_n_u16(pgtrue, idx.svect_u16[1], 0xf);
    idx.svect_u16[0] = svsub_n_u16_m(pgLow, idx.svect_u16[0], 0x10);
    idx.svect_u16[1] = svsub_n_u16_m(pgHigh, idx.svect_u16[1], 0x10);

    tmpA.svect_f16[0] =
        svsel_f16(pgLow, svtbl_f16(a.svect_f16[1], idx.svect_u16[0]), svtbl(a.svect_f16[0], idx.svect_u16[0]));
    tmpA.svect_f16[1] =
        svsel_f16(pgHigh, svtbl_f16(a.svect_f16[1], idx.svect_u16[1]), svtbl(a.svect_f16[0], idx.svect_u16[1]));
    tmpB.svect_f16[0] =
        svsel_f16(pgLow, svtbl_f16(b.svect_f16[1], idx.svect_u16[0]), svtbl(b.svect_f16[0], idx.svect_u16[0]));
    tmpB.svect_f16[1] =
        svsel_f16(pgHigh, svtbl_f16(b.svect_f16[1], idx.svect_u16[1]), svtbl(b.svect_f16[0], idx.svect_u16[1]));

    res.svect_f16[0] = svsel_f16(pgSelLow, tmpB.svect_f16[0], tmpA.svect_f16[0]);
    res.svect_f16[1] = svsel_f16(pgSelHigh, tmpB.svect_f16[1], tmpA.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_permutex2var_epi8_sve(__m512i a, __mmask64 k, __m512i idx, __m512i b)
{
    spredt pt1;
    spredt pt2;
    pt1.mask = (uint32_t)k;
    pt2.mask = (uint32_t)(k >> 0x20);
    __m512i res, tmpA, tmpB, flag;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh = svcmpeq_n_u8(svptrue_pat_b8(SV_VL32), svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8[1], 0x40), 0x40);
    pgSelLow = svcmpeq_n_u8(svptrue_pat_b8(SV_VL32), svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8[0], 0x40), 0x40);
    flag.svect_u8[0] = svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8[0], 0x3f);
    flag.svect_u8[1] = svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8[1], 0x3f);
    pgLow = svcmpgt_n_u8(svptrue_pat_b8(SV_VL32), flag.svect_u8[0], 0x1f);
    pgHigh = svcmpgt_n_u8(svptrue_pat_b8(SV_VL32), flag.svect_u8[1], 0x1f);
    flag.svect_u8[0] = svsub_n_u8_m(pgLow, flag.svect_u8[0], 0x20);
    flag.svect_u8[1] = svsub_n_u8_m(pgHigh, flag.svect_u8[1], 0x20);

    tmpA.svect_s8[0] = svsel_s8(pgLow, svtbl_s8(a.svect_s8[1], flag.svect_u8[0]), svtbl(a.svect_s8[0], flag.svect_u8[0]));
    tmpA.svect_s8[1] = svsel_s8(pgHigh, svtbl_s8(a.svect_s8[1], flag.svect_u8[1]), svtbl(a.svect_s8[0], \
        flag.svect_u8[1]));
    tmpB.svect_s8[0] = svsel_s8(pgLow, svtbl_s8(b.svect_s8[1], flag.svect_u8[0]), svtbl(b.svect_s8[0], flag.svect_u8[0]));
    tmpB.svect_s8[1] = svsel_s8(pgHigh, svtbl_s8(b.svect_s8[1], flag.svect_u8[1]), svtbl(b.svect_s8[0], \
        flag.svect_u8[1]));

    res.svect_s8[0] = svsel_s8(pgSelLow, tmpB.svect_s8[0], tmpA.svect_s8[0]);
    res.svect_s8[1] = svsel_s8(pgSelHigh, tmpB.svect_s8[1], tmpA.svect_s8[1]);
    res.svect_s8[0] = svsel_s8(pt1.pg, res.svect_s8[0], a.svect_s8[0]);
    res.svect_s8[1] = svsel_s8(pt2.pg, res.svect_s8[1], a.svect_s8[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_permutex2var_epi16_sve(__m512i a, __mmask32 k, __m512i idx, __m512i b)
{
    __m512i res, tmpA, tmpB, flag;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh = svcmpeq_n_u16(svptrue_pat_b16(SV_VL16), svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16[1], 0x20), 0x20);
    pgSelLow = svcmpeq_n_u16(svptrue_pat_b16(SV_VL16), svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16[0], 0x20), 0x20);
    flag.svect_u16[0] = svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16[0], 0x1f);
    flag.svect_u16[1] = svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16[1], 0x1f);
    pgLow = svcmpgt_n_u16(svptrue_pat_b16(SV_VL16), flag.svect_u16[0], 0xf);
    pgHigh = svcmpgt_n_u16(svptrue_pat_b16(SV_VL16), flag.svect_u16[1], 0xf);
    flag.svect_u16[0] = svsub_n_u16_m(pgLow, flag.svect_u16[0], 0x10);
    flag.svect_u16[1] = svsub_n_u16_m(pgHigh, flag.svect_u16[1], 0x10);

    tmpA.svect_s16[0] =
        svsel_s16(pgLow, svtbl_s16(a.svect_s16[1], flag.svect_u16[0]), svtbl(a.svect_s16[0], flag.svect_u16[0]));
    tmpA.svect_s16[1] =
        svsel_s16(pgHigh, svtbl_s16(a.svect_s16[1], flag.svect_u16[1]), svtbl(a.svect_s16[0], flag.svect_u16[1]));
    tmpB.svect_s16[0] =
        svsel_s16(pgLow, svtbl_s16(b.svect_s16[1], flag.svect_u16[0]), svtbl(b.svect_s16[0], flag.svect_u16[0]));
    tmpB.svect_s16[1] =
        svsel_s16(pgHigh, svtbl_s16(b.svect_s16[1], flag.svect_u16[1]), svtbl(b.svect_s16[0], flag.svect_u16[1]));

    res.svect_s16[0] = svsel_s16(pgSelLow, tmpB.svect_s16[0], tmpA.svect_s16[0]);
    res.svect_s16[1] = svsel_s16(pgSelHigh, tmpB.svect_s16[1], tmpA.svect_s16[1]);

    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_s16[0] = svsel_s16(pg1, res.svect_s16[0], a.svect_s16[0]);
    res.svect_s16[1] = svsel_s16(pg2, res.svect_s16[1], a.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_permutex2var_epi32_sve(__m512i a, __mmask16 k, __m512i idx, __m512i b)
{
    __m512i res, tmpA, tmpB, flag;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh =
        svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0x10), 0x10);
    pgSelLow =
        svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0x10), 0x10);
    flag.svect_u32[0] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0xf);
    flag.svect_u32[1] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0xf);
    pgLow = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), flag.svect_u32[0], 0x7);
    pgHigh = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), flag.svect_u32[1], 0x7);
    flag.svect_u32[0] = svsub_n_u32_m(pgLow, flag.svect_u32[0], 0x8);
    flag.svect_u32[1] = svsub_n_u32_m(pgHigh, flag.svect_u32[1], 0x8);

    tmpA.svect_s32[0] =
        svsel_s32(pgLow, svtbl_s32(a.svect_s32[1], flag.svect_u32[0]), svtbl(a.svect_s32[0], flag.svect_u32[0]));
    tmpA.svect_s32[1] =
        svsel_s32(pgHigh, svtbl_s32(a.svect_s32[1], flag.svect_u32[1]), svtbl(a.svect_s32[0], flag.svect_u32[1]));
    tmpB.svect_s32[0] =
        svsel_s32(pgLow, svtbl_s32(b.svect_s32[1], flag.svect_u32[0]), svtbl(b.svect_s32[0], flag.svect_u32[0]));
    tmpB.svect_s32[1] =
        svsel_s32(pgHigh, svtbl_s32(b.svect_s32[1], flag.svect_u32[1]), svtbl(b.svect_s32[0], flag.svect_u32[1]));

    res.svect_s32[0] = svsel_s32(pgSelLow, tmpB.svect_s32[0], tmpA.svect_s32[0]);
    res.svect_s32[1] = svsel_s32(pgSelHigh, tmpB.svect_s32[1], tmpA.svect_s32[1]);

    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_s32[0] = svsel_s32(pg1, res.svect_s32[0], a.svect_s32[0]);
    res.svect_s32[1] = svsel_s32(pg2, res.svect_s32[1], a.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_permutex2var_epi64_sve(__m512i a, __mmask8 k, __m512i idx, __m512i b)
{
    __m512i res, tmpA, tmpB, flag;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[1], 0x8), 0x8);
    pgSelLow = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[0], 0x8), 0x8);
    flag.svect_u64[0] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[0], 0x7);
    flag.svect_u64[1] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[1], 0x7);
    pgLow = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), flag.svect_u64[0], 0x3);
    pgHigh = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), flag.svect_u64[1], 0x3);
    flag.svect_u64[0] = svsub_n_u64_m(pgLow, flag.svect_u64[0], 0x4);
    flag.svect_u64[1] = svsub_n_u64_m(pgHigh, flag.svect_u64[1], 0x4);

    tmpA.svect_s64[0] =
        svsel_s64(pgLow, svtbl_s64(a.svect_s64[1], flag.svect_u64[0]), svtbl(a.svect_s64[0], flag.svect_u64[0]));
    tmpA.svect_s64[1] =
        svsel_s64(pgHigh, svtbl_s64(a.svect_s64[1], flag.svect_u64[1]), svtbl(a.svect_s64[0], flag.svect_u64[1]));
    tmpB.svect_s64[0] =
        svsel_s64(pgLow, svtbl_s64(b.svect_s64[1], flag.svect_u64[0]), svtbl(b.svect_s64[0], flag.svect_u64[0]));
    tmpB.svect_s64[1] =
        svsel_s64(pgHigh, svtbl_s64(b.svect_s64[1], flag.svect_u64[1]), svtbl(b.svect_s64[0], flag.svect_u64[1]));

    res.svect_s64[0] = svsel_s64(pgSelLow, tmpB.svect_s64[0], tmpA.svect_s64[0]);
    res.svect_s64[1] = svsel_s64(pgSelHigh, tmpB.svect_s64[1], tmpA.svect_s64[1]);

    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_s64[0] = svsel_s64(pg1, res.svect_s64[0], a.svect_s64[0]);
    res.svect_s64[1] = svsel_s64(pg2, res.svect_s64[1], a.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_permutex2var_pd_sve(__m512d a, __mmask8 k, __m512i idx, __m512d b)
{
    __m512d res, tmpA, tmpB;
    __m512i flag;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[1], 0x8), 0x8);
    pgSelLow = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[0], 0x8), 0x8);
    flag.svect_u64[0] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[0], 0x7);
    flag.svect_u64[1] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[1], 0x7);
    pgLow = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), flag.svect_u64[0], 0x3);
    pgHigh = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), flag.svect_u64[1], 0x3);
    flag.svect_u64[0] = svsub_n_u64_m(pgLow, flag.svect_u64[0], 0x4);
    flag.svect_u64[1] = svsub_n_u64_m(pgHigh, flag.svect_u64[1], 0x4);

    tmpA.svect_f64[0] =
        svsel_f64(pgLow, svtbl_f64(a.svect_f64[1], flag.svect_u64[0]), svtbl(a.svect_f64[0], flag.svect_u64[0]));
    tmpA.svect_f64[1] =
        svsel_f64(pgHigh, svtbl_f64(a.svect_f64[1], flag.svect_u64[1]), svtbl(a.svect_f64[0], flag.svect_u64[1]));
    tmpB.svect_f64[0] =
        svsel_f64(pgLow, svtbl_f64(b.svect_f64[1], flag.svect_u64[0]), svtbl(b.svect_f64[0], flag.svect_u64[0]));
    tmpB.svect_f64[1] =
        svsel_f64(pgHigh, svtbl_f64(b.svect_f64[1], flag.svect_u64[1]), svtbl(b.svect_f64[0], flag.svect_u64[1]));

    res.svect_f64[0] = svsel_f64(pgSelLow, tmpB.svect_f64[0], tmpA.svect_f64[0]);
    res.svect_f64[1] = svsel_f64(pgSelHigh, tmpB.svect_f64[1], tmpA.svect_f64[1]);

    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svsel_f64(pg1, res.svect_f64[0], a.svect_f64[0]);
    res.svect_f64[1] = svsel_f64(pg2, res.svect_f64[1], a.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_permutex2var_ps_sve(__m512 a, __mmask16 k, __m512i idx, __m512 b)
{
    __m512 res, tmpA, tmpB;
    __m512i flag;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh = svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0x10), 0x10);
    pgSelLow = svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0x10), 0x10);
    flag.svect_u32[0] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0xf);
    flag.svect_u32[1] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0xf);
    pgLow = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), flag.svect_u32[0], 0x7);
    pgHigh = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), flag.svect_u32[1], 0x7);
    flag.svect_u32[0] = svsub_n_u32_m(pgLow, flag.svect_u32[0], 0x8);
    flag.svect_u32[1] = svsub_n_u32_m(pgHigh, flag.svect_u32[1], 0x8);

    tmpA.svect_f32[0] =
        svsel_f32(pgLow, svtbl_f32(a.svect_f32[1], flag.svect_u32[0]), svtbl(a.svect_f32[0], flag.svect_u32[0]));
    tmpA.svect_f32[1] =
        svsel_f32(pgHigh, svtbl_f32(a.svect_f32[1], flag.svect_u32[1]), svtbl(a.svect_f32[0], flag.svect_u32[1]));
    tmpB.svect_f32[0] =
        svsel_f32(pgLow, svtbl_f32(b.svect_f32[1], flag.svect_u32[0]), svtbl(b.svect_f32[0], flag.svect_u32[0]));
    tmpB.svect_f32[1] =
        svsel_f32(pgHigh, svtbl_f32(b.svect_f32[1], flag.svect_u32[1]), svtbl(b.svect_f32[0], flag.svect_u32[1]));

    res.svect_f32[0] = svsel_f32(pgSelLow, tmpB.svect_f32[0], tmpA.svect_f32[0]);
    res.svect_f32[1] = svsel_f32(pgSelHigh, tmpB.svect_f32[1], tmpA.svect_f32[1]);

    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svsel_f32(pg1, res.svect_f32[0], a.svect_f32[0]);
    res.svect_f32[1] = svsel_f32(pg2, res.svect_f32[1], a.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_permutex2var_epi8_sve(__mmask64 k, __m512i a, __m512i idx, __m512i b)
{
    spredt pt1;
    spredt pt2;
    pt1.mask = (uint32_t)(~k);
    pt2.mask = (uint32_t)((~k) >> 0x20);
    __m512i res, tmpA, tmpB, flag;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh = svcmpeq_n_u8(svptrue_pat_b8(SV_VL32), svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8[1], 0x40), 0x40);
    pgSelLow = svcmpeq_n_u8(svptrue_pat_b8(SV_VL32), svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8[0], 0x40), 0x40);
    flag.svect_u8[0] = svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8[0], 0x3f);
    flag.svect_u8[1] = svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8[1], 0x3f);
    pgLow = svcmpgt_n_u8(svptrue_pat_b8(SV_VL32), flag.svect_u8[0], 0x1f);
    pgHigh = svcmpgt_n_u8(svptrue_pat_b8(SV_VL32), flag.svect_u8[1], 0x1f);
    flag.svect_u8[0] = svsub_n_u8_m(pgLow, flag.svect_u8[0], 0x20);
    flag.svect_u8[1] = svsub_n_u8_m(pgHigh, flag.svect_u8[1], 0x20);

    tmpA.svect_s8[0] = svsel_s8(pgLow, svtbl_s8(a.svect_s8[1], flag.svect_u8[0]), svtbl(a.svect_s8[0], flag.svect_u8[0]));
    tmpA.svect_s8[1] = svsel_s8(pgHigh, svtbl_s8(a.svect_s8[1], flag.svect_u8[1]), svtbl(a.svect_s8[0], \
        flag.svect_u8[1]));
    tmpB.svect_s8[0] = svsel_s8(pgLow, svtbl_s8(b.svect_s8[1], flag.svect_u8[0]), svtbl(b.svect_s8[0], flag.svect_u8[0]));
    tmpB.svect_s8[1] = svsel_s8(pgHigh, svtbl_s8(b.svect_s8[1], flag.svect_u8[1]), svtbl(b.svect_s8[0], \
        flag.svect_u8[1]));

    res.svect_s8[0] = svsel_s8(pgSelLow, tmpB.svect_s8[0], tmpA.svect_s8[0]);
    res.svect_s8[1] = svsel_s8(pgSelHigh, tmpB.svect_s8[1], tmpA.svect_s8[1]);

    res.svect_s8[0] = svdup_n_s8_m(res.svect_s8[0], pt1.pg, 0);
    res.svect_s8[1] = svdup_n_s8_m(res.svect_s8[1], pt2.pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_permutex2var_epi16_sve(__mmask32 k, __m512i a, __m512i idx, __m512i b)
{
    __m512i res, tmpA, tmpB, flag;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh = svcmpeq_n_u16(svptrue_pat_b16(SV_VL16), svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16[1], 0x20), 0x20);
    pgSelLow = svcmpeq_n_u16(svptrue_pat_b16(SV_VL16), svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16[0], 0x20), 0x20);
    flag.svect_u16[0] = svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16[0], 0x1f);
    flag.svect_u16[1] = svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16[1], 0x1f);
    pgLow = svcmpgt_n_u16(svptrue_pat_b16(SV_VL16), flag.svect_u16[0], 0xf);
    pgHigh = svcmpgt_n_u16(svptrue_pat_b16(SV_VL16), flag.svect_u16[1], 0xf);
    flag.svect_u16[0] = svsub_n_u16_m(pgLow, flag.svect_u16[0], 0x10);
    flag.svect_u16[1] = svsub_n_u16_m(pgHigh, flag.svect_u16[1], 0x10);

    tmpA.svect_s16[0] =
        svsel_s16(pgLow, svtbl_s16(a.svect_s16[1], flag.svect_u16[0]), svtbl(a.svect_s16[0], flag.svect_u16[0]));
    tmpA.svect_s16[1] =
        svsel_s16(pgHigh, svtbl_s16(a.svect_s16[1], flag.svect_u16[1]), svtbl(a.svect_s16[0], flag.svect_u16[1]));
    tmpB.svect_s16[0] =
        svsel_s16(pgLow, svtbl_s16(b.svect_s16[1], flag.svect_u16[0]), svtbl(b.svect_s16[0], flag.svect_u16[0]));
    tmpB.svect_s16[1] =
        svsel_s16(pgHigh, svtbl_s16(b.svect_s16[1], flag.svect_u16[1]), svtbl(b.svect_s16[0], flag.svect_u16[1]));

    res.svect_s16[0] = svsel_s16(pgSelLow, tmpB.svect_s16[0], tmpA.svect_s16[0]);
    res.svect_s16[1] = svsel_s16(pgSelHigh, tmpB.svect_s16[1], tmpA.svect_s16[1]);

    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)(~k));
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)((~k) >> 0x10));
    res.svect_s16[0] = svdup_n_s16_m(res.svect_s16[0], pg1, 0);
    res.svect_s16[1] = svdup_n_s16_m(res.svect_s16[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_permutex2var_epi32_sve(__mmask16 k, __m512i a, __m512i idx, __m512i b)
{
    __m512i res, tmpA, tmpB, flag;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh =
        svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0x10), 0x10);
    pgSelLow =
        svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0x10), 0x10);
    flag.svect_u32[0] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0xf);
    flag.svect_u32[1] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0xf);
    pgLow = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), flag.svect_u32[0], 0x7);
    pgHigh = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), flag.svect_u32[1], 0x7);
    flag.svect_u32[0] = svsub_n_u32_m(pgLow, flag.svect_u32[0], 0x8);
    flag.svect_u32[1] = svsub_n_u32_m(pgHigh, flag.svect_u32[1], 0x8);

    tmpA.svect_s32[0] =
        svsel_s32(pgLow, svtbl_s32(a.svect_s32[1], flag.svect_u32[0]), svtbl(a.svect_s32[0], flag.svect_u32[0]));
    tmpA.svect_s32[1] =
        svsel_s32(pgHigh, svtbl_s32(a.svect_s32[1], flag.svect_u32[1]), svtbl(a.svect_s32[0], flag.svect_u32[1]));
    tmpB.svect_s32[0] =
        svsel_s32(pgLow, svtbl_s32(b.svect_s32[1], flag.svect_u32[0]), svtbl(b.svect_s32[0], flag.svect_u32[0]));
    tmpB.svect_s32[1] =
        svsel_s32(pgHigh, svtbl_s32(b.svect_s32[1], flag.svect_u32[1]), svtbl(b.svect_s32[0], flag.svect_u32[1]));

    res.svect_s32[0] = svsel_s32(pgSelLow, tmpB.svect_s32[0], tmpA.svect_s32[0]);
    res.svect_s32[1] = svsel_s32(pgSelHigh, tmpB.svect_s32[1], tmpA.svect_s32[1]);

    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)(~k));
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)((~k) >> 0x8));
    res.svect_s32[0] = svdup_n_s32_m(res.svect_s32[0], pg1, 0);
    res.svect_s32[1] = svdup_n_s32_m(res.svect_s32[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_permutex2var_epi64_sve(__mmask8 k, __m512i a, __m512i idx, __m512i b)
{
    __m512i res, tmpA, tmpB, flag;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[1], 0x8), 0x8);
    pgSelLow = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[0], 0x8), 0x8);
    flag.svect_u64[0] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[0], 0x7);
    flag.svect_u64[1] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[1], 0x7);
    pgLow = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), flag.svect_u64[0], 0x3);
    pgHigh = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), flag.svect_u64[1], 0x3);
    flag.svect_u64[0] = svsub_n_u64_m(pgLow, flag.svect_u64[0], 0x4);
    flag.svect_u64[1] = svsub_n_u64_m(pgHigh, flag.svect_u64[1], 0x4);

    tmpA.svect_s64[0] =
        svsel_s64(pgLow, svtbl_s64(a.svect_s64[1], flag.svect_u64[0]), svtbl(a.svect_s64[0], flag.svect_u64[0]));
    tmpA.svect_s64[1] =
        svsel_s64(pgHigh, svtbl_s64(a.svect_s64[1], flag.svect_u64[1]), svtbl(a.svect_s64[0], flag.svect_u64[1]));
    tmpB.svect_s64[0] =
        svsel_s64(pgLow, svtbl_s64(b.svect_s64[1], flag.svect_u64[0]), svtbl(b.svect_s64[0], flag.svect_u64[0]));
    tmpB.svect_s64[1] =
        svsel_s64(pgHigh, svtbl_s64(b.svect_s64[1], flag.svect_u64[1]), svtbl(b.svect_s64[0], flag.svect_u64[1]));

    res.svect_s64[0] = svsel_s64(pgSelLow, tmpB.svect_s64[0], tmpA.svect_s64[0]);
    res.svect_s64[1] = svsel_s64(pgSelHigh, tmpB.svect_s64[1], tmpA.svect_s64[1]);

    spred pg1 = _mm256_mask8_to_pred_b64(~k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)((~k) >> 0x4));
    res.svect_s64[0] = svdup_n_s64_m(res.svect_s64[0], pg1, 0);
    res.svect_s64[1] = svdup_n_s64_m(res.svect_s64[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_permutex2var_pd_sve(__mmask8 k, __m512d a, __m512i idx, __m512d b)
{
    __m512d res, tmpA, tmpB;
    __m512i flag;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[1], 0x8), 0x8);
    pgSelLow = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[0], 0x8), 0x8);
    flag.svect_u64[0] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[0], 0x7);
    flag.svect_u64[1] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[1], 0x7);
    pgLow = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), flag.svect_u64[0], 0x3);
    pgHigh = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), flag.svect_u64[1], 0x3);
    flag.svect_u64[0] = svsub_n_u64_m(pgLow, flag.svect_u64[0], 0x4);
    flag.svect_u64[1] = svsub_n_u64_m(pgHigh, flag.svect_u64[1], 0x4);

    tmpA.svect_f64[0] =
        svsel_f64(pgLow, svtbl_f64(a.svect_f64[1], flag.svect_u64[0]), svtbl(a.svect_f64[0], flag.svect_u64[0]));
    tmpA.svect_f64[1] =
        svsel_f64(pgHigh, svtbl_f64(a.svect_f64[1], flag.svect_u64[1]), svtbl(a.svect_f64[0], flag.svect_u64[1]));
    tmpB.svect_f64[0] =
        svsel_f64(pgLow, svtbl_f64(b.svect_f64[1], flag.svect_u64[0]), svtbl(b.svect_f64[0], flag.svect_u64[0]));
    tmpB.svect_f64[1] =
        svsel_f64(pgHigh, svtbl_f64(b.svect_f64[1], flag.svect_u64[1]), svtbl(b.svect_f64[0], flag.svect_u64[1]));

    res.svect_f64[0] = svsel_f64(pgSelLow, tmpB.svect_f64[0], tmpA.svect_f64[0]);
    res.svect_f64[1] = svsel_f64(pgSelHigh, tmpB.svect_f64[1], tmpA.svect_f64[1]);

    spred pg1 = _mm256_mask8_to_pred_b64(~k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)((~k) >> 0x4));
    res.svect_f64[0] = svdup_n_f64_m(res.svect_f64[0], pg1, 0);
    res.svect_f64[1] = svdup_n_f64_m(res.svect_f64[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_permutex2var_ps_sve(__mmask16 k, __m512 a, __m512i idx, __m512 b)
{
    __m512 res, tmpA, tmpB;
    __m512i flag;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh = svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0x10), 0x10);
    pgSelLow = svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0x10), 0x10);
    flag.svect_u32[0] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0xf);
    flag.svect_u32[1] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0xf);
    pgLow = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), flag.svect_u32[0], 0x7);
    pgHigh = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), flag.svect_u32[1], 0x7);
    flag.svect_u32[0] = svsub_n_u32_m(pgLow, flag.svect_u32[0], 0x8);
    flag.svect_u32[1] = svsub_n_u32_m(pgHigh, flag.svect_u32[1], 0x8);

    tmpA.svect_f32[0] =
        svsel_f32(pgLow, svtbl_f32(a.svect_f32[1], flag.svect_u32[0]), svtbl(a.svect_f32[0], flag.svect_u32[0]));
    tmpA.svect_f32[1] =
        svsel_f32(pgHigh, svtbl_f32(a.svect_f32[1], flag.svect_u32[1]), svtbl(a.svect_f32[0], flag.svect_u32[1]));
    tmpB.svect_f32[0] =
        svsel_f32(pgLow, svtbl_f32(b.svect_f32[1], flag.svect_u32[0]), svtbl(b.svect_f32[0], flag.svect_u32[0]));
    tmpB.svect_f32[1] =
        svsel_f32(pgHigh, svtbl_f32(b.svect_f32[1], flag.svect_u32[1]), svtbl(b.svect_f32[0], flag.svect_u32[1]));

    res.svect_f32[0] = svsel_f32(pgSelLow, tmpB.svect_f32[0], tmpA.svect_f32[0]);
    res.svect_f32[1] = svsel_f32(pgSelHigh, tmpB.svect_f32[1], tmpA.svect_f32[1]);

    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)(~k));
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)((~k) >> 0x8));
    res.svect_f32[0] = svdup_n_f32_m(res.svect_f32[0], pg1, 0);
    res.svect_f32[1] = svdup_n_f32_m(res.svect_f32[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask2_permutex2var_epi8_sve(__m512i a, __m512i idx, __mmask64 k, __m512i b)
{
    spredt pt1;
    spredt pt2;
    pt1.mask = (uint32_t)k;
    pt2.mask = (uint32_t)(k >> 0x20);
    __m512i res, tmpA, tmpB, flag;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh = svcmpeq_n_u8(svptrue_pat_b8(SV_VL32), svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8[1], 0x40), 0x40);
    pgSelLow = svcmpeq_n_u8(svptrue_pat_b8(SV_VL32), svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8[0], 0x40), 0x40);
    flag.svect_u8[0] = svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8[0], 0x3f);
    flag.svect_u8[1] = svand_n_u8_x(svptrue_pat_b8(SV_VL32), idx.svect_u8[1], 0x3f);
    pgLow = svcmpgt_n_u8(svptrue_pat_b8(SV_VL32), flag.svect_u8[0], 0x1f);
    pgHigh = svcmpgt_n_u8(svptrue_pat_b8(SV_VL32), flag.svect_u8[1], 0x1f);
    flag.svect_u8[0] = svsub_n_u8_m(pgLow, flag.svect_u8[0], 0x20);
    flag.svect_u8[1] = svsub_n_u8_m(pgHigh, flag.svect_u8[1], 0x20);

    tmpA.svect_s8[0] = svsel_s8(pgLow, svtbl_s8(a.svect_s8[1], flag.svect_u8[0]), svtbl(a.svect_s8[0], flag.svect_u8[0]));
    tmpA.svect_s8[1] = svsel_s8(pgHigh, svtbl_s8(a.svect_s8[1], flag.svect_u8[1]), svtbl(a.svect_s8[0], \
        flag.svect_u8[1]));
    tmpB.svect_s8[0] = svsel_s8(pgLow, svtbl_s8(b.svect_s8[1], flag.svect_u8[0]), svtbl(b.svect_s8[0], flag.svect_u8[0]));
    tmpB.svect_s8[1] = svsel_s8(pgHigh, svtbl_s8(b.svect_s8[1], flag.svect_u8[1]), svtbl(b.svect_s8[0], \
        flag.svect_u8[1]));

    res.svect_s8[0] = svsel_s8(pgSelLow, tmpB.svect_s8[0], tmpA.svect_s8[0]);
    res.svect_s8[1] = svsel_s8(pgSelHigh, tmpB.svect_s8[1], tmpA.svect_s8[1]);

    res.svect_s8[0] = svsel_s8(pt1.pg, res.svect_s8[0], idx.svect_s8[0]);
    res.svect_s8[1] = svsel_s8(pt2.pg, res.svect_s8[1], idx.svect_s8[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask2_permutex2var_epi16_sve(__m512i a, __m512i idx, __mmask32 k, __m512i b)
{
    __m512i res, tmpA, tmpB, flag;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh = svcmpeq_n_u16(svptrue_pat_b16(SV_VL16), svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16[1], 0x20), 0x20);
    pgSelLow = svcmpeq_n_u16(svptrue_pat_b16(SV_VL16), svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16[0], 0x20), 0x20);
    flag.svect_u16[0] = svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16[0], 0x1f);
    flag.svect_u16[1] = svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16[1], 0x1f);
    pgLow = svcmpgt_n_u16(svptrue_pat_b16(SV_VL16), flag.svect_u16[0], 0xf);
    pgHigh = svcmpgt_n_u16(svptrue_pat_b16(SV_VL16), flag.svect_u16[1], 0xf);
    flag.svect_u16[0] = svsub_n_u16_m(pgLow, flag.svect_u16[0], 0x10);
    flag.svect_u16[1] = svsub_n_u16_m(pgHigh, flag.svect_u16[1], 0x10);

    tmpA.svect_s16[0] =
        svsel_s16(pgLow, svtbl_s16(a.svect_s16[1], flag.svect_u16[0]), svtbl(a.svect_s16[0], flag.svect_u16[0]));
    tmpA.svect_s16[1] =
        svsel_s16(pgHigh, svtbl_s16(a.svect_s16[1], flag.svect_u16[1]), svtbl(a.svect_s16[0], flag.svect_u16[1]));
    tmpB.svect_s16[0] =
        svsel_s16(pgLow, svtbl_s16(b.svect_s16[1], flag.svect_u16[0]), svtbl(b.svect_s16[0], flag.svect_u16[0]));
    tmpB.svect_s16[1] =
        svsel_s16(pgHigh, svtbl_s16(b.svect_s16[1], flag.svect_u16[1]), svtbl(b.svect_s16[0], flag.svect_u16[1]));

    res.svect_s16[0] = svsel_s16(pgSelLow, tmpB.svect_s16[0], tmpA.svect_s16[0]);
    res.svect_s16[1] = svsel_s16(pgSelHigh, tmpB.svect_s16[1], tmpA.svect_s16[1]);

    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_s16[0] = svsel_s16(pg1, res.svect_s16[0], idx.svect_s16[0]);
    res.svect_s16[1] = svsel_s16(pg2, res.svect_s16[1], idx.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask2_permutex2var_epi32_sve(__m512i a, __m512i idx, __mmask16 k, __m512i b)
{
    __m512i res, tmpA, tmpB, flag;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh =
        svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0x10), 0x10);
    pgSelLow =
        svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0x10), 0x10);
    flag.svect_u32[0] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0xf);
    flag.svect_u32[1] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0xf);
    pgLow = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), flag.svect_u32[0], 0x7);
    pgHigh = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), flag.svect_u32[1], 0x7);
    flag.svect_u32[0] = svsub_n_u32_m(pgLow, flag.svect_u32[0], 0x8);
    flag.svect_u32[1] = svsub_n_u32_m(pgHigh, flag.svect_u32[1], 0x8);

    tmpA.svect_s32[0] =
        svsel_s32(pgLow, svtbl_s32(a.svect_s32[1], flag.svect_u32[0]), svtbl(a.svect_s32[0], flag.svect_u32[0]));
    tmpA.svect_s32[1] =
        svsel_s32(pgHigh, svtbl_s32(a.svect_s32[1], flag.svect_u32[1]), svtbl(a.svect_s32[0], flag.svect_u32[1]));
    tmpB.svect_s32[0] =
        svsel_s32(pgLow, svtbl_s32(b.svect_s32[1], flag.svect_u32[0]), svtbl(b.svect_s32[0], flag.svect_u32[0]));
    tmpB.svect_s32[1] =
        svsel_s32(pgHigh, svtbl_s32(b.svect_s32[1], flag.svect_u32[1]), svtbl(b.svect_s32[0], flag.svect_u32[1]));

    res.svect_s32[0] = svsel_s32(pgSelLow, tmpB.svect_s32[0], tmpA.svect_s32[0]);
    res.svect_s32[1] = svsel_s32(pgSelHigh, tmpB.svect_s32[1], tmpA.svect_s32[1]);

    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_s32[0] = svsel_s32(pg1, res.svect_s32[0], idx.svect_s32[0]);
    res.svect_s32[1] = svsel_s32(pg2, res.svect_s32[1], idx.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask2_permutex2var_epi64_sve(__m512i a, __m512i idx, __mmask8 k, __m512i b)
{
    __m512i res, tmpA, tmpB, flag;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[1], 0x8), 0x8);
    pgSelLow = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[0], 0x8), 0x8);
    flag.svect_u64[0] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[0], 0x7);
    flag.svect_u64[1] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[1], 0x7);
    pgLow = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), flag.svect_u64[0], 0x3);
    pgHigh = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), flag.svect_u64[1], 0x3);
    flag.svect_u64[0] = svsub_n_u64_m(pgLow, flag.svect_u64[0], 0x4);
    flag.svect_u64[1] = svsub_n_u64_m(pgHigh, flag.svect_u64[1], 0x4);

    tmpA.svect_s64[0] =
        svsel_s64(pgLow, svtbl_s64(a.svect_s64[1], flag.svect_u64[0]), svtbl(a.svect_s64[0], flag.svect_u64[0]));
    tmpA.svect_s64[1] =
        svsel_s64(pgHigh, svtbl_s64(a.svect_s64[1], flag.svect_u64[1]), svtbl(a.svect_s64[0], flag.svect_u64[1]));
    tmpB.svect_s64[0] =
        svsel_s64(pgLow, svtbl_s64(b.svect_s64[1], flag.svect_u64[0]), svtbl(b.svect_s64[0], flag.svect_u64[0]));
    tmpB.svect_s64[1] =
        svsel_s64(pgHigh, svtbl_s64(b.svect_s64[1], flag.svect_u64[1]), svtbl(b.svect_s64[0], flag.svect_u64[1]));

    res.svect_s64[0] = svsel_s64(pgSelLow, tmpB.svect_s64[0], tmpA.svect_s64[0]);
    res.svect_s64[1] = svsel_s64(pgSelHigh, tmpB.svect_s64[1], tmpA.svect_s64[1]);

    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_s64[0] = svsel_s64(pg1, res.svect_s64[0], idx.svect_s64[0]);
    res.svect_s64[1] = svsel_s64(pg2, res.svect_s64[1], idx.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask2_permutex2var_pd_sve(__m512d a, __m512i idx, __mmask8 k, __m512d b)
{
    __m512d res, tmpA, tmpB;
    __m512i flag;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[1], 0x8), 0x8);
    pgSelLow = svcmpeq_n_u64(svptrue_pat_b64(SV_VL4), svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[0], 0x8), 0x8);
    flag.svect_u64[0] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[0], 0x7);
    flag.svect_u64[1] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[1], 0x7);
    pgLow = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), flag.svect_u64[0], 0x3);
    pgHigh = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), flag.svect_u64[1], 0x3);
    flag.svect_u64[0] = svsub_n_u64_m(pgLow, flag.svect_u64[0], 0x4);
    flag.svect_u64[1] = svsub_n_u64_m(pgHigh, flag.svect_u64[1], 0x4);

    tmpA.svect_f64[0] =
        svsel_f64(pgLow, svtbl_f64(a.svect_f64[1], flag.svect_u64[0]), svtbl(a.svect_f64[0], flag.svect_u64[0]));
    tmpA.svect_f64[1] =
        svsel_f64(pgHigh, svtbl_f64(a.svect_f64[1], flag.svect_u64[1]), svtbl(a.svect_f64[0], flag.svect_u64[1]));
    tmpB.svect_f64[0] =
        svsel_f64(pgLow, svtbl_f64(b.svect_f64[1], flag.svect_u64[0]), svtbl(b.svect_f64[0], flag.svect_u64[0]));
    tmpB.svect_f64[1] =
        svsel_f64(pgHigh, svtbl_f64(b.svect_f64[1], flag.svect_u64[1]), svtbl(b.svect_f64[0], flag.svect_u64[1]));

    res.svect_f64[0] = svsel_f64(pgSelLow, tmpB.svect_f64[0], tmpA.svect_f64[0]);
    res.svect_f64[1] = svsel_f64(pgSelHigh, tmpB.svect_f64[1], tmpA.svect_f64[1]);

    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svsel_f64(pg1, res.svect_f64[0], svreinterpret_f64(idx.svect_s64[0]));
    res.svect_f64[1] = svsel_f64(pg2, res.svect_f64[1], svreinterpret_f64(idx.svect_s64[1]));
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask2_permutex2var_ps_sve(__m512 a, __m512i idx, __mmask16 k, __m512 b)
{
    __m512 res, tmpA, tmpB;
    __m512i flag;
    spred pgHigh, pgLow, pgSelHigh, pgSelLow;

    pgSelHigh = svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0x10), 0x10);
    pgSelLow = svcmpeq_n_u32(svptrue_pat_b32(SV_VL8), svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0x10), 0x10);
    flag.svect_u32[0] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0xf);
    flag.svect_u32[1] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0xf);
    pgLow = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), flag.svect_u32[0], 0x7);
    pgHigh = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), flag.svect_u32[1], 0x7);
    flag.svect_u32[0] = svsub_n_u32_m(pgLow, flag.svect_u32[0], 0x8);
    flag.svect_u32[1] = svsub_n_u32_m(pgHigh, flag.svect_u32[1], 0x8);

    tmpA.svect_f32[0] =
        svsel_f32(pgLow, svtbl_f32(a.svect_f32[1], flag.svect_u32[0]), svtbl(a.svect_f32[0], flag.svect_u32[0]));
    tmpA.svect_f32[1] =
        svsel_f32(pgHigh, svtbl_f32(a.svect_f32[1], flag.svect_u32[1]), svtbl(a.svect_f32[0], flag.svect_u32[1]));
    tmpB.svect_f32[0] =
        svsel_f32(pgLow, svtbl_f32(b.svect_f32[1], flag.svect_u32[0]), svtbl(b.svect_f32[0], flag.svect_u32[0]));
    tmpB.svect_f32[1] =
        svsel_f32(pgHigh, svtbl_f32(b.svect_f32[1], flag.svect_u32[1]), svtbl(b.svect_f32[0], flag.svect_u32[1]));

    res.svect_f32[0] = svsel_f32(pgSelLow, tmpB.svect_f32[0], tmpA.svect_f32[0]);
    res.svect_f32[1] = svsel_f32(pgSelHigh, tmpB.svect_f32[1], tmpA.svect_f32[1]);

    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svsel_f32(pg1, res.svect_f32[0], svreinterpret_f32(idx.svect_s32[0]));
    res.svect_f32[1] = svsel_f32(pg2, res.svect_f32[1], svreinterpret_f32(idx.svect_s32[1]));
    return res;
}

FUNC_HIDDEN __m512i _mm512_permutex_epi64_sve(__m512i a, const int imm8)
{
    __m512i res;
    __m256i idx;
    uint64_t mask[4] = {0x00, 0x02, 0x04, 0x06};
    idx.svect_u64 = svand_n_u64_m(svptrue_pat_b64(SV_VL4),
        svlsr_u64_m(svptrue_pat_b64(SV_VL4), svdup_n_u64(imm8), svld1_u64(svptrue_pat_b64(SV_VL4), mask)), 0x3);
    res.svect_s64[0] = svtbl_s64(a.svect_s64[0], idx.svect_u64);
    res.svect_s64[1] = svtbl_s64(a.svect_s64[1], idx.svect_u64);
    return res;
}

FUNC_HIDDEN __m512d _mm512_permutex_pd_sve(__m512d a, const int imm8)
{
    __m512d res;
    __m256i idx;
    uint64_t mask[4] = {0x00, 0x02, 0x04, 0x06};
    idx.svect_u64 = svand_n_u64_m(svptrue_pat_b64(SV_VL4),
        svlsr_u64_m(svptrue_pat_b64(SV_VL4), svdup_n_u64(imm8), svld1_u64(svptrue_pat_b64(SV_VL4), mask)), 0x3);
    res.svect_f64[0] = svtbl_f64(a.svect_f64[0], idx.svect_u64);
    res.svect_f64[1] = svtbl_f64(a.svect_f64[1], idx.svect_u64);
    return res;
}

FUNC_HIDDEN __m512i _mm512_permutexvar_epi16_sve(__m512i idx, __m512i a)
{
    __m512i res;
    spred pgHigh, pgLow;

    idx.svect_u16[0] = svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16[0], 0x1f);
    idx.svect_u16[1] = svand_n_u16_x(svptrue_pat_b16(SV_VL16), idx.svect_u16[1], 0x1f);

    pgLow = svcmpgt_n_u16(svptrue_pat_b16(SV_VL16), idx.svect_u16[0], 0xf);
    pgHigh = svcmpgt_n_u16(svptrue_pat_b16(SV_VL16), idx.svect_u16[1], 0xf);

    idx.svect_u16[0] = svsub_n_u16_m(pgLow, idx.svect_u16[0], 0x10);
    idx.svect_u16[1] = svsub_n_u16_m(pgHigh, idx.svect_u16[1], 0x10);

    res.svect_s16[0] =
        svsel_s16(pgLow, svtbl_s16(a.svect_s16[1], idx.svect_u16[0]), svtbl(a.svect_s16[0], idx.svect_u16[0]));
    res.svect_s16[1] =
        svsel_s16(pgHigh, svtbl_s16(a.svect_s16[1], idx.svect_u16[1]), svtbl(a.svect_s16[0], idx.svect_u16[1]));
    return res;
}

FUNC_HIDDEN __m512i _mm512_permutexvar_epi8_sve(__m512i idx, __m512i a)
{
    __m512i res;
    spred pgHigh, pgLow;

    idx.svect_u8[0] = svand_n_u8_m(svptrue_pat_b8(SV_VL32), idx.svect_u8[0], 0x3f);
    idx.svect_u8[1] = svand_n_u8_m(svptrue_pat_b8(SV_VL32), idx.svect_u8[1], 0x3f);
    pgLow = svcmpgt_n_u8(svptrue_pat_b8(SV_VL32), idx.svect_u8[0], 0x1f);
    pgHigh = svcmpgt_n_u8(svptrue_pat_b8(SV_VL32), idx.svect_u8[1], 0x1f);
    idx.svect_u8[0] = svsub_n_u8_m(pgLow, idx.svect_u8[0], 0x20);
    idx.svect_u8[1] = svsub_n_u8_m(pgHigh, idx.svect_u8[1], 0x20);

    res.svect_s8[0] = svsel_s8(pgLow, svtbl_s8(a.svect_s8[1], idx.svect_u8[0]), svtbl(a.svect_s8[0], idx.svect_u8[0]));
    res.svect_s8[1] = svsel_s8(pgHigh, svtbl_s8(a.svect_s8[1], idx.svect_u8[1]), svtbl(a.svect_s8[0], idx.svect_u8[1]));
    return res;
}

FUNC_HIDDEN __m512i _mm512_permutexvar_epi32_sve(__m512i idx, __m512i a)
{
    __m512i res;
    spred pgHigh, pgLow;

    idx.svect_u32[0] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0xf);
    idx.svect_u32[1] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0xf);
    pgLow = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0x7);
    pgHigh = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0x7);
    idx.svect_u32[0] = svsub_n_u32_m(pgLow, idx.svect_u32[0], 0x8);
    idx.svect_u32[1] = svsub_n_u32_m(pgHigh, idx.svect_u32[1], 0x8);

    res.svect_s32[0] =
        svsel_s32(pgLow, svtbl_s32(a.svect_s32[1], idx.svect_u32[0]), svtbl(a.svect_s32[0], idx.svect_u32[0]));
    res.svect_s32[1] =
        svsel_s32(pgHigh, svtbl_s32(a.svect_s32[1], idx.svect_u32[1]), svtbl(a.svect_s32[0], idx.svect_u32[1]));
    return res;
}

FUNC_HIDDEN __m512i _mm512_permutexvar_epi64_sve(__m512i idx, __m512i a)
{
    __m512i res;
    spred pgHigh, pgLow;

    idx.svect_u64[0] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[0], 0x7);
    idx.svect_u64[1] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[1], 0x7);
    pgLow = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), idx.svect_u64[0], 0x3);
    pgHigh = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), idx.svect_u64[1], 0x3);
    idx.svect_u64[0] = svsub_n_u64_m(pgLow, idx.svect_u64[0], 0x4);
    idx.svect_u64[1] = svsub_n_u64_m(pgHigh, idx.svect_u64[1], 0x4);

    res.svect_s64[0] =
        svsel_s64(pgLow, svtbl_s64(a.svect_s64[1], idx.svect_u64[0]), svtbl(a.svect_s64[0], idx.svect_u64[0]));
    res.svect_s64[1] =
        svsel_s64(pgHigh, svtbl_s64(a.svect_s64[1], idx.svect_u64[1]), svtbl(a.svect_s64[0], idx.svect_u64[1]));
    return res;
}

FUNC_HIDDEN __m512d _mm512_permutexvar_pd_sve(__m512i idx, __m512d a)
{
    __m512d res;
    spred pgHigh, pgLow;

    idx.svect_u64[0] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[0], 0x7);
    idx.svect_u64[1] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), idx.svect_u64[1], 0x7);
    pgLow = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), idx.svect_u64[0], 0x3);
    pgHigh = svcmpgt_n_u64(svptrue_pat_b64(SV_VL4), idx.svect_u64[1], 0x3);
    idx.svect_u64[0] = svsub_n_u64_m(pgLow, idx.svect_u64[0], 0x4);
    idx.svect_u64[1] = svsub_n_u64_m(pgHigh, idx.svect_u64[1], 0x4);

    res.svect_f64[0] =
        svsel_f64(pgLow, svtbl_f64(a.svect_f64[1], idx.svect_u64[0]), svtbl(a.svect_f64[0], idx.svect_u64[0]));
    res.svect_f64[1] =
        svsel_f64(pgHigh, svtbl_f64(a.svect_f64[1], idx.svect_u64[1]), svtbl(a.svect_f64[0], idx.svect_u64[1]));
    return res;
}

FUNC_HIDDEN __m512 _mm512_permutexvar_ps_sve(__m512i idx, __m512 a)
{
    __m512 res;
    spred pgHigh, pgLow;

    idx.svect_u32[0] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0xf);
    idx.svect_u32[1] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0xf);
    pgLow = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), idx.svect_u32[0], 0x7);
    pgHigh = svcmpgt_n_u32(svptrue_pat_b32(SV_VL8), idx.svect_u32[1], 0x7);
    idx.svect_u32[0] = svsub_n_u32_m(pgLow, idx.svect_u32[0], 0x8);
    idx.svect_u32[1] = svsub_n_u32_m(pgHigh, idx.svect_u32[1], 0x8);

    res.svect_f32[0] =
        svsel_f32(pgLow, svtbl_f32(a.svect_f32[1], idx.svect_u32[0]), svtbl(a.svect_f32[0], idx.svect_u32[0]));
    res.svect_f32[1] =
        svsel_f32(pgHigh, svtbl_f32(a.svect_f32[1], idx.svect_u32[1]), svtbl(a.svect_f32[0], idx.svect_u32[1]));
    return res;
}

FUNC_HIDDEN __m512h _mm512_permutexvar_ph_sve(__m512i idx, __m512h a)
{
    __m512h res;
    spred pgHigh, pgLow;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    idx.svect_u16[0] = svand_n_u16_x(pgtrue, idx.svect_u16[0], 0x1f);
    idx.svect_u16[1] = svand_n_u16_x(pgtrue, idx.svect_u16[1], 0x1f);
    pgLow = svcmpgt_n_u16(pgtrue, idx.svect_u16[0], 0xf);
    pgHigh = svcmpgt_n_u16(pgtrue, idx.svect_u16[1], 0xf);
    idx.svect_u16[0] = svsub_n_u16_m(pgLow, idx.svect_u16[0], 0x10);
    idx.svect_u16[1] = svsub_n_u16_m(pgHigh, idx.svect_u16[1], 0x10);
    res.svect_f16[0] =
        svsel_f16(pgLow, svtbl_f16(a.svect_f16[1], idx.svect_u16[0]), svtbl(a.svect_f16[0], idx.svect_u16[0]));
    res.svect_f16[1] =
        svsel_f16(pgHigh, svtbl_f16(a.svect_f16[1], idx.svect_u16[1]), svtbl(a.svect_f16[0], idx.svect_u16[1]));
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_permutexvar_epi8_sve(__m512i src, __mmask64 k, __m512i idx, __m512i a)
{
    spredt pt1, pt2;
    pt1.mask = (__mmask32)k;
    pt2.mask = (__mmask32)(k >> 0x20);
    __m512i res = _mm512_permutexvar_epi8_sve(idx, a);
    res.svect_s8[0] = svsel_s8(pt1.pg, res.svect_s8[0], src.svect_s8[0]);
    res.svect_s8[1] = svsel_s8(pt2.pg, res.svect_s8[1], src.svect_s8[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_permutexvar_epi16_sve(__m512i src, __mmask32 k, __m512i idx, __m512i a)
{
    __m512i res = _mm512_permutexvar_epi16_sve(idx, a);
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_s16[0] = svsel_s16(pg1, res.svect_s16[0], src.svect_s16[0]);
    res.svect_s16[1] = svsel_s16(pg2, res.svect_s16[1], src.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_permutexvar_epi32_sve(__m512i src, __mmask16 k, __m512i idx, __m512i a)
{
    __m512i res = _mm512_permutexvar_epi32_sve(idx, a);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_s32[0] = svsel_s32(pg1, res.svect_s32[0], src.svect_s32[0]);
    res.svect_s32[1] = svsel_s32(pg2, res.svect_s32[1], src.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_permutexvar_epi64_sve(__m512i src, __mmask8 k, __m512i idx, __m512i a)
{
    __m512i res = _mm512_permutexvar_epi64_sve(idx, a);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_s64[0] = svsel_s64(pg1, res.svect_s64[0], src.svect_s64[0]);
    res.svect_s64[1] = svsel_s64(pg2, res.svect_s64[1], src.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_permutexvar_pd_sve(__m512d src, __mmask8 k, __m512i idx, __m512d a)
{
    __m512d res = _mm512_permutexvar_pd_sve(idx, a);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_f64[0] = svsel_f64(pg1, res.svect_f64[0], src.svect_f64[0]);
    res.svect_f64[1] = svsel_f64(pg2, res.svect_f64[1], src.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_permutexvar_ps_sve(__m512 src, __mmask16 k, __m512i idx, __m512 a)
{
    __m512 res = _mm512_permutexvar_ps_sve(idx, a);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svsel_f32(pg1, res.svect_f32[0], src.svect_f32[0]);
    res.svect_f32[1] = svsel_f32(pg2, res.svect_f32[1], src.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_popcnt_epi16_sve(__m512i a)
{
    __m512i res;
    res.svect_u16[0] = svcnt_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16[0]);
    res.svect_u16[1] = svcnt_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_popcnt_epi32_sve(__m512i a)
{
    __m512i res;
    res.svect_u32[0] = svcnt_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32[0]);
    res.svect_u32[1] = svcnt_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_popcnt_epi64_sve(__m512i a)
{
    __m512i res;
    res.svect_u64[0] = svcnt_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64[0]);
    res.svect_u64[1] = svcnt_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_popcnt_epi8_sve(__m512i a)
{
    __m512i res;
    res.svect_u8[0] = svcnt_s8_z(svptrue_pat_b8(SV_VL32), a.svect_s8[0]);
    res.svect_u8[1] = svcnt_s8_z(svptrue_pat_b8(SV_VL32), a.svect_s8[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_range_pd_sve(__m512d a, __m512d b, int imm8)
{
    __m512d res;
    res.vect_f256[0] = _mm256_range_pd(a.vect_f256[0], b.vect_f256[0], imm8);
    res.vect_f256[1] = _mm256_range_pd(a.vect_f256[1], b.vect_f256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512h _mm512_rcp_ph_sve(__m512h a)
{
    __m512h res;
    res.svect_f16[0] = svdiv_f16_x(svptrue_pat_b16(SV_VL16), svdup_n_f16(1.0), a.svect_f16[0]);
    res.svect_f16[1] = svdiv_f16_x(svptrue_pat_b16(SV_VL16), svdup_n_f16(1.0), a.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_rcp14_pd_sve(__m512d a)
{
    __m512d res;
    spred pgtrue = svptrue_pat_b64(SV_VL4);
    res.svect_f64[0] = svrecpe_f64(a.svect_f64[0]);
    res.svect_f64[1] = svrecpe_f64(a.svect_f64[1]);
    res.svect_f64[0] = svmul_f64_x(pgtrue, res.svect_f64[0], svrecps_f64(a.svect_f64[0], res.svect_f64[0]));
    res.svect_f64[1] = svmul_f64_x(pgtrue, res.svect_f64[1], svrecps_f64(a.svect_f64[1], res.svect_f64[1]));
    res.svect_f64[0] = svmul_f64_x(pgtrue, res.svect_f64[0], svrecps_f64(a.svect_f64[0], res.svect_f64[0]));
    res.svect_f64[1] = svmul_f64_x(pgtrue, res.svect_f64[1], svrecps_f64(a.svect_f64[1], res.svect_f64[1]));
    return res;
}

FUNC_HIDDEN __m512d _mm512_recip_pd_sve(__m512d a)
{
    __m512d res;
    spred pg = svptrue_pat_b64(SV_VL4);
    res.svect_f64[0] = svdiv_f64_x(pg, svdup_f64(1.0), a.svect_f64[0]);
    res.svect_f64[1] = svdiv_f64_x(pg, svdup_f64(1.0), a.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_recip_ps_sve(__m512 a)
{
    __m512 res;
    spred pg = svptrue_pat_b32(SV_VL8);
    res.svect_f32[0] = svdiv_f32_x(pg, svdup_f32(1.0), a.svect_f32[0]);
    res.svect_f32[1] = svdiv_f32_x(pg, svdup_f32(1.0), a.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_recip_pd_sve(__m512d src, __mmask8 k, __m512d a)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svdiv_f64_x(pg1, svdup_f64(1.0), a.svect_f64[0]);
    res.svect_f64[0] = svsel_f64(pg1, res.svect_f64[0], src.svect_f64[0]);
    res.svect_f64[1] = svdiv_f64_x(pg2, svdup_f64(1.0), a.svect_f64[1]);
    res.svect_f64[1] = svsel_f64(pg2, res.svect_f64[1], src.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_recip_ps_sve(__m512 src, __mmask16 k, __m512 a)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svdiv_f32_x(pg1, svdup_f32(1.0), a.svect_f32[0]);
    res.svect_f32[0] = svsel_f32(pg1, res.svect_f32[0], src.svect_f32[0]);
    res.svect_f32[1] = svdiv_f32_x(pg2, svdup_f32(1.0), a.svect_f32[1]);
    res.svect_f32[1] = svsel_f32(pg2, res.svect_f32[1], src.svect_f32[1]);
    return res;
}

FUNC_HIDDEN int _mm512_reduce_add_epi32_sve(__m512i a)
{
    int32_t res, res1, res2;
    res1 = svaddv_s32(svptrue_pat_b32(SV_VL8), a.svect_s32[0]);
    res2 = svaddv_s32(svptrue_pat_b32(SV_VL8), a.svect_s32[1]);
    res = res1 + res2;
    return res;
}

FUNC_HIDDEN __int64 _mm512_reduce_add_epi64_sve(__m512i a)
{
    int64_t res, res1, res2;
    res1 = svaddv_s64(svptrue_pat_b64(SV_VL4), a.svect_s64[0]);
    res2 = svaddv_s64(svptrue_pat_b64(SV_VL4), a.svect_s64[1]);
    res = res1 + res2;
    return res;
}

FUNC_HIDDEN double _mm512_reduce_add_pd_sve(__m512d a)
{
    __m256d tmp1;
    __m128d tmp2;
    double res;
    tmp1.svect_f64 = svadd_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0], a.svect_f64[1]);
    tmp2.vect_f64 = vaddq_f64(tmp1.vect_f128[0].vect_f64, tmp1.vect_f128[1].vect_f64);
    res = vaddvq_f64(tmp2.vect_f64);
    return res;
}

FUNC_HIDDEN float _mm512_reduce_add_ps_sve(__m512 a)
{
    __m256 tmp1;
    __m128 tmp2;
    float res, res1, res2;
    tmp1.svect_f32 = svadd_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32[0], a.svect_f32[1]);
    tmp2.vect_f32 = vaddq_f32(tmp1.vect_f128[0].vect_f32, tmp1.vect_f128[1].vect_f32);
    res1 = (tmp2.vect_f32[SVE_DATA_CHANNEL_ZERO] + tmp2.vect_f32[SVE_DATA_CHANNEL_SECOND]);
    res2 = (tmp2.vect_f32[SVE_DATA_CHANNEL_FIRST] + tmp2.vect_f32[SVE_DATA_CHANNEL_THIRD]);
    res = res1 + res2;
    return res;
}

FUNC_HIDDEN _Float16 _mm512_reduce_add_ph_sve(__m512h a)
{
    _Float16 res, res1, res2;
    _Float16 arr[4] = {0};
    __m256h tmp1;
    __m128h tmp2;
    tmp1.svect_f16 = svadd_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0], a.svect_f16[1]);
    tmp2.vect_f16 = vaddq_f16(tmp1.vect_f128h[0].vect_f16, tmp1.vect_f128h[1].vect_f16);
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        arr[i] = tmp2.vect_f16[i] + tmp2.vect_f16[i + SVE_DATA_CHANNEL_FOURTH];
    }
    res1 = arr[SVE_DATA_CHANNEL_ZERO] + arr[SVE_DATA_CHANNEL_SECOND];
    res2 = arr[SVE_DATA_CHANNEL_FIRST] + arr[SVE_DATA_CHANNEL_THIRD];
    res = res1 + res2;
    return res;
}

FUNC_HIDDEN int _mm512_reduce_and_epi32_sve(__m512i a)
{
    int res, res1, res2;
    res1 = svandv_s32(svptrue_pat_b32(SV_VL8), a.svect_s32[0]);
    res2 = svandv_s32(svptrue_pat_b32(SV_VL8), a.svect_s32[1]);
    res = res1 & res2;
    return res;
}

FUNC_HIDDEN __int64 _mm512_reduce_and_epi64_sve(__m512i a)
{
    int64_t res, res1, res2;
    res1 = svandv_s64(svptrue_pat_b64(SV_VL4), a.svect_s64[0]);
    res2 = svandv_s64(svptrue_pat_b64(SV_VL4), a.svect_s64[1]);
    res = res1 & res2;
    return res;
}

FUNC_HIDDEN int _mm512_reduce_max_epi32_sve(__m512i a)
{
    int res1, res2;
    res1 = svmaxv_s32(svptrue_pat_b32(SV_VL8), a.svect_s32[0]);
    res2 = svmaxv_s32(svptrue_pat_b32(SV_VL8), a.svect_s32[1]);
    return res1 > res2 ? res1 : res2;
}

FUNC_HIDDEN __int64 _mm512_reduce_max_epi64_sve(__m512i a)
{
    __int64 res1, res2;
    res1 = svmaxv_s64(svptrue_pat_b64(SV_VL4), a.svect_s64[0]);
    res2 = svmaxv_s64(svptrue_pat_b64(SV_VL4), a.svect_s64[1]);
    return res1 > res2 ? res1 : res2;
}

FUNC_HIDDEN unsigned int _mm512_reduce_max_epu32_sve(__m512i a)
{
    unsigned int res1, res2;
    res1 = svmaxv_u32(svptrue_pat_b32(SV_VL8), a.svect_u32[0]);
    res2 = svmaxv_u32(svptrue_pat_b32(SV_VL8), a.svect_u32[1]);
    return res1 > res2 ? res1 : res2;
}

FUNC_HIDDEN unsigned __int64 _mm512_reduce_max_epu64_sve(__m512i a)
{
    unsigned __int64 res1, res2;
    res1 = svmaxv_u64(svptrue_pat_b64(SV_VL4), a.svect_u64[0]);
    res2 = svmaxv_u64(svptrue_pat_b64(SV_VL4), a.svect_u64[1]);
    return res1 > res2 ? res1 : res2;
}

FUNC_HIDDEN double _mm512_reduce_max_pd_sve(__m512d a)
{
    float64_t res;
    float64x2_t tempValue[0x3];
    float64_t tempDouble[0x2];
    tempValue[0] = vmaxq_f64(a.vect_f64[0], a.vect_f64[1]);
    tempValue[1] = vmaxq_f64(a.vect_f64[0x2], a.vect_f64[0x3]);
    tempValue[0x2] = vmaxq_f64(tempValue[0], tempValue[1]);
    tempDouble[0] = vgetq_lane_f64(tempValue[0x2], 0);
    tempDouble[1] = vgetq_lane_f64(tempValue[0x2], 1);
    res = tempDouble[0] > tempDouble[1] ? tempDouble[0] : tempDouble[1];
    return res;
}

FUNC_HIDDEN _Float16 _mm512_reduce_max_ph_sve(__m512h a)
{
    __m256h tmp;
    spred pgCmpne = svcmpne_f16(svptrue_pat_b16(SV_VL16), a.svect_f16[0], a.svect_f16[1]);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f16(pgCmpne, a.svect_f16[0], a.svect_f16[1]));
    tmp.svect_f16 = svmax_f16_m(pgCmpuo, a.svect_f16[1], a.svect_f16[0]);
    __m128h res = _mm_max_ph(tmp.vect_f128h[0], tmp.vect_f128h[1]);
    return _mm_reduce_max_ph(res);
}

FUNC_HIDDEN float _mm512_reduce_max_ps_sve(__m512 a)
{
    float32_t res;
    float32x4_t tempValue[0x2];
    tempValue[0] = vmaxq_f32(a.vect_f32[0], a.vect_f32[1]);
    tempValue[1] = vmaxq_f32(a.vect_f32[0x2], a.vect_f32[0x3]);
    res = vmaxvq_f32(vmaxq_f32(tempValue[0], tempValue[1]));
    return res;
}

FUNC_HIDDEN int _mm512_reduce_min_epi32_sve(__m512i a)
{
    int res1, res2;
    res1 = svminv_s32(svptrue_pat_b32(SV_VL8), a.svect_s32[0]);
    res2 = svminv_s32(svptrue_pat_b32(SV_VL8), a.svect_s32[1]);
    return res1 < res2 ? res1 : res2;
}

FUNC_HIDDEN __int64 _mm512_reduce_min_epi64_sve(__m512i a)
{
    __int64 res1, res2;
    res1 = svminv_s64(svptrue_pat_b64(SV_VL4), a.svect_s64[0]);
    res2 = svminv_s64(svptrue_pat_b64(SV_VL4), a.svect_s64[1]);
    return res1 < res2 ? res1 : res2;
}

FUNC_HIDDEN unsigned int _mm512_reduce_min_epu32_sve(__m512i a)
{
    unsigned int res1, res2;
    res1 = svminv_u32(svptrue_pat_b32(SV_VL8), a.svect_u32[0]);
    res2 = svminv_u32(svptrue_pat_b32(SV_VL8), a.svect_u32[1]);
    return res1 < res2 ? res1 : res2;
}

FUNC_HIDDEN unsigned __int64 _mm512_reduce_min_epu64_sve(__m512i a)
{
    unsigned __int64 res1, res2;
    res1 = svminv_u64(svptrue_pat_b64(SV_VL4), a.svect_u64[0]);
    res2 = svminv_u64(svptrue_pat_b64(SV_VL4), a.svect_u64[1]);
    return res1 < res2 ? res1 : res2;
}

FUNC_HIDDEN _Float16 _mm512_reduce_min_ph_sve(__m512h a)
{
    __m256h tmp;
    spred pgCmpne = svcmpne_f16(svptrue_pat_b16(SV_VL16), a.svect_f16[0], a.svect_f16[1]);
    spred pgCmpuo = svnot_b_z(pgCmpne, svcmpuo_f16(pgCmpne, a.svect_f16[0], a.svect_f16[1]));
    tmp.svect_f16 = svmin_f16_m(pgCmpuo, a.svect_f16[1], a.svect_f16[0]);
    __m128h res = _mm_min_ph(tmp.vect_f128h[0], tmp.vect_f128h[1]);
    return _mm_reduce_min_ph(res);
}

FUNC_HIDDEN int _mm512_reduce_mul_epi32_sve(__m512i a)
{
    int32_t res = 1;
    __m256i tmp;
    tmp.svect_s32 = svmul_s32_x(svptrue_pat_b32(SV_VL8), a.svect_s32[0], a.svect_s32[1]);
    for (int i = 0; i < SVE_DATA_CHANNEL_EIGHTH; i++) {
        res *= tmp.svect_s32[i];
    }
    return res;
}

FUNC_HIDDEN __int64 _mm512_reduce_mul_epi64_sve(__m512i a)
{
    int64_t res = 1;
    __m256i tmp;
    tmp.svect_s64 = svmul_s64_x(svptrue_pat_b64(SV_VL4), a.svect_s64[0], a.svect_s64[1]);
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        res *= tmp.svect_s64[i];
    }
    return res;
}

FUNC_HIDDEN double _mm512_reduce_mul_pd_sve(__m512d a)
{
    double res, res1, res2;
    __m256d tmp;
    tmp.svect_f64 = svmul_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0], a.svect_f64[1]);
    res1 = tmp.svect_f64[SVE_DATA_CHANNEL_ZERO] * tmp.svect_f64[SVE_DATA_CHANNEL_SECOND];
    res2 = tmp.svect_f64[SVE_DATA_CHANNEL_FIRST] * tmp.svect_f64[SVE_DATA_CHANNEL_THIRD];
    res = res1 * res2;
    return res;
}

FUNC_HIDDEN float _mm512_reduce_mul_ps_sve(__m512 a)
{
    float res, res1, res2;
    __m256 tmp1;
    __m128 tmp2;
    tmp1.svect_f32 = svmul_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32[0], a.svect_f32[1]);
    tmp2.vect_f32 = vmulq_f32(tmp1.vect_f128[0].vect_f32, tmp1.vect_f128[1].vect_f32);
    res1 = tmp2.vect_f32[SVE_DATA_CHANNEL_ZERO] * tmp2.vect_f32[SVE_DATA_CHANNEL_SECOND];
    res2 = tmp2.vect_f32[SVE_DATA_CHANNEL_FIRST] * tmp2.vect_f32[SVE_DATA_CHANNEL_THIRD];
    res = res1 * res2;
    return res;
}

FUNC_HIDDEN _Float16 _mm512_reduce_mul_ph_sve(__m512h a)
{
    _Float16 res;
    _Float16 arr[4] = {0};
    __m256h tmp1;
    __m128h tmp2;
    tmp1.svect_f16 = svmul_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0], a.svect_f16[1]);
    tmp2.vect_f16 = vmulq_f16(tmp1.vect_f128h[0].vect_f16, tmp1.vect_f128h[1].vect_f16);
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        arr[i] = tmp2.vect_f16[i] * tmp2.vect_f16[i + SVE_DATA_CHANNEL_FOURTH];
    }
    arr[SVE_DATA_CHANNEL_ZERO] = arr[SVE_DATA_CHANNEL_ZERO] * arr[SVE_DATA_CHANNEL_SECOND];
    arr[SVE_DATA_CHANNEL_FIRST] = arr[SVE_DATA_CHANNEL_FIRST] * arr[SVE_DATA_CHANNEL_THIRD];
    res = arr[SVE_DATA_CHANNEL_ZERO] * arr[SVE_DATA_CHANNEL_FIRST];
    return res;
}

FUNC_HIDDEN int _mm512_reduce_or_epi32_sve(__m512i a)
{
    int res, res1, res2;
    res1 = svorv_s32(svptrue_pat_b32(SV_VL8), a.svect_s32[0]);
    res2 = svorv_s32(svptrue_pat_b32(SV_VL8), a.svect_s32[1]);
    res = res1 | res2;
    return res;
}

FUNC_HIDDEN __int64 _mm512_reduce_or_epi64_sve(__m512i a)
{
    int64_t res, res1, res2;
    res1 = svorv_s64(svptrue_pat_b64(SV_VL4), a.svect_s64[0]);
    res2 = svorv_s64(svptrue_pat_b64(SV_VL4), a.svect_s64[1]);
    res = res1 | res2;
    return res;
}

FUNC_HIDDEN __m512d _mm512_reduce_pd_sve(__m512d a, int imm8)
{
    __m512d res;
    res.vect_f256[0] = _mm256_reduce_pd(a.vect_f256[0], imm8);
    res.vect_f256[1] = _mm256_reduce_pd(a.vect_f256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512 _mm512_reduce_ps_sve(__m512 a, int imm8)
{
    __m512 res;
    res.vect_f256[0] = _mm256_reduce_ps(a.vect_f256[0], imm8);
    res.vect_f256[1] = _mm256_reduce_ps(a.vect_f256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512h _mm512_reduce_ph_sve(__m512h a, int imm8)
{
    __m512h res, tmp;
    int32_t m = (imm8 & 0xf0) >> 0x4;
    int32_t rounding = imm8 & 0x7;
    spred pg = svptrue_pat_b16(SV_VL16);
    tmp.svect_f16[0] = svscale_x(pg, a.svect_f16[0], m);
    tmp.svect_f16[1] = svscale_x(pg, a.svect_f16[1], m);
    tmp.svect_f16[0] = _sve_round_ph(pg, tmp.svect_f16[0], rounding);
    tmp.svect_f16[1] = _sve_round_ph(pg, tmp.svect_f16[1], rounding);
    res.svect_f16[0] = svscale_x(pg, tmp.svect_f16[0], -m);
    res.svect_f16[1] = svscale_x(pg, tmp.svect_f16[1], -m);
    uint16_t val = 0x7c00;
    spred pg01 = svcmpeq_n_u16(pg,
        svand_x(pg, svreinterpret_u16(a.svect_f16[0]), FP16_LOW_15_BITS), val);
    spred pg02 = svcmpeq_n_u16(pg,
        svand_x(pg, svreinterpret_u16(a.svect_f16[1]), FP16_LOW_15_BITS), val);
    spred pg11 = svcmpeq_n_u16(pg,
        svand_x(pg, svreinterpret_u16(res.svect_f16[0]), FP16_LOW_15_BITS), val);
    spred pg12 = svcmpeq_n_u16(pg,
        svand_x(pg, svreinterpret_u16(res.svect_f16[1]), FP16_LOW_15_BITS), val);
    uint32_t recVal = set_fpcr_rm(rounding);
    res.svect_f16[0] = svsub_f16_x(pg, a.svect_f16[0], res.svect_f16[0]);
    res.svect_f16[1] = svsub_f16_x(pg, a.svect_f16[1], res.svect_f16[1]);
    reset_fpcr_rm(recVal);
    spred pg21 = svcmpeq_n_u16(pg,
        svand_x(pg, svreinterpret_u16(res.svect_f16[0]), FP16_LOW_15_BITS), val);
    spred pg22 = svcmpeq_n_u16(pg,
        svand_x(pg, svreinterpret_u16(res.svect_f16[1]), FP16_LOW_15_BITS), val);
    if (rounding != _MM_FROUND_TO_NEG_INF) {
        pg01 = svorr_b_z(pg, pg01, pg21);
        pg02 = svorr_b_z(pg, pg02, pg22);
        res.svect_f16[0] = svdup_n_f16_m(res.svect_f16[0], pg01, 0.0);
        res.svect_f16[1] = svdup_n_f16_m(res.svect_f16[1], pg02, 0.0);
    } else {
        pg11 = svand_b_z(pg, pg01, pg11);
        pg12 = svand_b_z(pg, pg02, pg12);
        pg01 = svorr_b_z(pg, pg01, pg21);
        pg02 = svorr_b_z(pg, pg02, pg22);
        res.svect_f16[0] = svdup_n_f16_m(res.svect_f16[0], pg01, -0.0);
        res.svect_f16[1] = svdup_n_f16_m(res.svect_f16[1], pg02, -0.0);
        res.svect_f16[0] = svdup_n_f16_m(res.svect_f16[0], pg11, 0.0);
        res.svect_f16[1] = svdup_n_f16_m(res.svect_f16[1], pg12, 0.0);
    }
    return res;
}

FUNC_HIDDEN __m512d _mm512_reduce_round_pd_sve(__m512d a, int imm8, int sae)
{
    __m512d res;
    (void)sae;
    res.vect_f256[0] = _mm256_reduce_pd(a.vect_f256[0], imm8);
    res.vect_f256[1] = _mm256_reduce_pd(a.vect_f256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512 _mm512_reduce_round_ps_sve(__m512 a, int imm8, int sae)
{
    __m512 res;
    (void)sae;
    res.vect_f256[0] = _mm256_reduce_ps(a.vect_f256[0], imm8);
    res.vect_f256[1] = _mm256_reduce_ps(a.vect_f256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512h _mm512_reduce_round_ph_sve(__m512h a, int imm8, const int sae)
{
    UNUSED(sae);
    __m512h res, tmp;
    int32_t m = (imm8 & 0xf0) >> 0x4;
    int32_t rounding = imm8 & 0x7;
    spred pg = svptrue_pat_b16(SV_VL16);
    tmp.svect_f16[0] = svscale_x(pg, a.svect_f16[0], m);
    tmp.svect_f16[1] = svscale_x(pg, a.svect_f16[1], m);
    tmp.svect_f16[0] = _sve_round_ph(pg, tmp.svect_f16[0], rounding);
    tmp.svect_f16[1] = _sve_round_ph(pg, tmp.svect_f16[1], rounding);
    res.svect_f16[0] = svscale_x(pg, tmp.svect_f16[0], -m);
    res.svect_f16[1] = svscale_x(pg, tmp.svect_f16[1], -m);
    uint16_t val = 0x7c00;
    spred pg01 = svcmpeq_n_u16(pg,
        svand_x(pg, svreinterpret_u16(a.svect_f16[0]), FP16_LOW_15_BITS), val);
    spred pg02 = svcmpeq_n_u16(pg,
        svand_x(pg, svreinterpret_u16(a.svect_f16[1]), FP16_LOW_15_BITS), val);
    spred pg11 = svcmpeq_n_u16(pg,
        svand_x(pg, svreinterpret_u16(res.svect_f16[0]), FP16_LOW_15_BITS), val);
    spred pg12 = svcmpeq_n_u16(pg,
        svand_x(pg, svreinterpret_u16(res.svect_f16[1]), FP16_LOW_15_BITS), val);
    uint32_t recVal = set_fpcr_rm(rounding);
    res.svect_f16[0] = svsub_f16_x(pg, a.svect_f16[0], res.svect_f16[0]);
    res.svect_f16[1] = svsub_f16_x(pg, a.svect_f16[1], res.svect_f16[1]);
    reset_fpcr_rm(recVal);
    spred pg21 = svcmpeq_n_u16(pg,
        svand_x(pg, svreinterpret_u16(res.svect_f16[0]), FP16_LOW_15_BITS), val);
    spred pg22 = svcmpeq_n_u16(pg,
        svand_x(pg, svreinterpret_u16(res.svect_f16[1]), FP16_LOW_15_BITS), val);
    if (rounding != _MM_FROUND_TO_NEG_INF) {
        pg01 = svorr_b_z(pg, pg01, pg21);
        pg02 = svorr_b_z(pg, pg02, pg22);
        res.svect_f16[0] = svdup_n_f16_m(res.svect_f16[0], pg01, 0.0);
        res.svect_f16[1] = svdup_n_f16_m(res.svect_f16[1], pg02, 0.0);
    } else {
        pg11 = svand_b_z(pg, pg01, pg11);
        pg12 = svand_b_z(pg, pg02, pg12);
        pg01 = svorr_b_z(pg, pg01, pg21);
        pg02 = svorr_b_z(pg, pg02, pg22);
        res.svect_f16[0] = svdup_n_f16_m(res.svect_f16[0], pg01, -0.0);
        res.svect_f16[1] = svdup_n_f16_m(res.svect_f16[1], pg02, -0.0);
        res.svect_f16[0] = svdup_n_f16_m(res.svect_f16[0], pg11, 0.0);
        res.svect_f16[1] = svdup_n_f16_m(res.svect_f16[1], pg12, 0.0);
    }
    return res;
}

FUNC_HIDDEN __m512i _mm512_rol_epi32_sve(__m512i a, const int imm8)
{
    __m512i res;
    int l_shift = imm8 & 0x1f;
    int r_shift = 0x20 - l_shift;
    res.svect_u32[0] = svorr_u32_z(svptrue_pat_b32(SV_VL8), svlsl_n_u32_z(svptrue_pat_b32(SV_VL8), a.svect_u32[0], l_shift),
        svlsr_n_u32_z(svptrue_pat_b32(SV_VL8), a.svect_u32[0], r_shift));
    res.svect_u32[1] = svorr_u32_z(svptrue_pat_b32(SV_VL8), svlsl_n_u32_z(svptrue_pat_b32(SV_VL8), a.svect_u32[1], l_shift),
        svlsr_n_u32_z(svptrue_pat_b32(SV_VL8), a.svect_u32[1], r_shift));
    return res;
}

FUNC_HIDDEN __m512i _mm512_rol_epi64_sve(__m512i a, const int imm8)
{
    __m512i res;
    int l_shift = imm8 & 0x3f;
    int r_shift = 0X40 - l_shift;
    res.svect_u64[0] = svorr_u64_z(svptrue_pat_b64(SV_VL4), svlsl_n_u64_z(svptrue_pat_b64(SV_VL4), a.svect_u64[0], l_shift),
        svlsr_n_u64_z(svptrue_pat_b64(SV_VL4), a.svect_u64[0], r_shift));
    res.svect_u64[1] = svorr_u64_z(svptrue_pat_b64(SV_VL4), svlsl_n_u64_z(svptrue_pat_b64(SV_VL4), a.svect_u64[1], l_shift),
        svlsr_n_u64_z(svptrue_pat_b64(SV_VL4), a.svect_u64[1], r_shift));
    return res;
}

FUNC_HIDDEN __m512i _mm512_rolv_epi32_sve(__m512i a, __m512i b)
{
    __m512i res, l_shift, r_shift;
    l_shift.svect_u32[0] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), b.svect_u32[0], 0x1f);
    l_shift.svect_u32[1] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), b.svect_u32[1], 0x1f);
    r_shift.svect_u32[0] = svsub_u32_m(svptrue_pat_b32(SV_VL8), svdup_u32(0x20), l_shift.svect_u32[0]);
    r_shift.svect_u32[1] = svsub_u32_m(svptrue_pat_b32(SV_VL8), svdup_u32(0x20), l_shift.svect_u32[1]);
    res.svect_u32[0] = svorr_u32_m(svptrue_pat_b32(SV_VL8), svlsl_u32_z(svptrue_pat_b32(SV_VL8), a.svect_u32[0], l_shift.svect_u32[0]),
        svlsr_u32_m(svptrue_pat_b32(SV_VL8), a.svect_u32[0], r_shift.svect_u32[0]));
    res.svect_u32[1] = svorr_u32_m(svptrue_pat_b32(SV_VL8), svlsl_u32_z(svptrue_pat_b32(SV_VL8), a.svect_u32[1], l_shift.svect_u32[1]),
        svlsr_u32_m(svptrue_pat_b32(SV_VL8), a.svect_u32[1], r_shift.svect_u32[1]));
    return res;
}

FUNC_HIDDEN __m512i _mm512_rolv_epi64_sve(__m512i a, __m512i b)
{
    __m512i res, l_shift, r_shift;
    l_shift.svect_u64[0] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), b.svect_u64[0], 0x3f);
    l_shift.svect_u64[1] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), b.svect_u64[1], 0x3f);
    r_shift.svect_u64[0] = svsub_u64_m(svptrue_pat_b64(SV_VL4), svdup_u64(0x40), l_shift.svect_u64[0]);
    r_shift.svect_u64[1] = svsub_u64_m(svptrue_pat_b64(SV_VL4), svdup_u64(0x40), l_shift.svect_u64[1]);
    res.svect_u64[0] = svorr_u64_m(svptrue_pat_b64(SV_VL4), svlsl_u64_z(svptrue_pat_b32(SV_VL8), a.svect_u64[0], l_shift.svect_u64[0]),
        svlsr_u64_m(svptrue_pat_b64(SV_VL4), a.svect_u64[0], r_shift.svect_u64[0]));
    res.svect_u64[1] = svorr_u64_m(svptrue_pat_b64(SV_VL4), svlsl_u64_z(svptrue_pat_b32(SV_VL8), a.svect_u64[1], l_shift.svect_u64[1]),
        svlsr_u64_m(svptrue_pat_b64(SV_VL4), a.svect_u64[1], r_shift.svect_u64[1]));
    return res;
}

FUNC_HIDDEN __m512i _mm512_ror_epi32_sve(__m512i a, int imm8)
{
    __m512i res;
    int r_shift = imm8 & 0x1f;
    int l_shift = 0x20 - r_shift;
    res.svect_u32[0] = svorr_u32_m(svptrue_pat_b32(SV_VL8), svlsl_n_u32_z(svptrue_pat_b32(SV_VL8), a.svect_u32[0], l_shift),
        svlsr_n_u32_m(svptrue_pat_b32(SV_VL8), a.svect_u32[0], r_shift));
    res.svect_u32[1] = svorr_u32_m(svptrue_pat_b32(SV_VL8), svlsl_n_u32_z(svptrue_pat_b32(SV_VL8), a.svect_u32[1], l_shift),
        svlsr_n_u32_m(svptrue_pat_b32(SV_VL8), a.svect_u32[1], r_shift));
    return res;
}

FUNC_HIDDEN __m512i _mm512_ror_epi64_sve(__m512i a, int imm8)
{
    __m512i res;
    int r_shift = imm8 & 0x3f;
    int l_shift = 0x40 - r_shift;
    res.svect_u64[0] = svorr_u64_m(svptrue_pat_b64(SV_VL4), svlsl_n_u64_z(svptrue_pat_b64(SV_VL4), a.svect_u64[0], l_shift),
        svlsr_n_u64_m(svptrue_pat_b64(SV_VL4), a.svect_u64[0], r_shift));
    res.svect_u64[1] = svorr_u64_m(svptrue_pat_b64(SV_VL4), svlsl_n_u64_z(svptrue_pat_b64(SV_VL4), a.svect_u64[1], l_shift),
        svlsr_n_u64_m(svptrue_pat_b64(SV_VL4), a.svect_u64[1], r_shift));
    return res;
}

FUNC_HIDDEN __m512i _mm512_rorv_epi32_sve(__m512i a, __m512i b)
{
    __m512i res, l_shift, r_shift;
    r_shift.svect_u32[0] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), b.svect_u32[0], 0x1f);
    r_shift.svect_u32[1] = svand_n_u32_m(svptrue_pat_b32(SV_VL8), b.svect_u32[1], 0x1f);
    l_shift.svect_u32[0] = svsubr_n_u32_m(svptrue_pat_b32(SV_VL8), r_shift.svect_u32[0], 0x20);
    l_shift.svect_u32[1] = svsubr_n_u32_m(svptrue_pat_b32(SV_VL8), r_shift.svect_u32[1], 0x20);
    res.svect_u32[0] = svorr_u32_m(svptrue_pat_b32(SV_VL8), svlsl_u32_m(svptrue_pat_b32(SV_VL8), a.svect_u32[0], l_shift.svect_u32[0]),
        svlsr_u32_m(svptrue_pat_b32(SV_VL8), a.svect_u32[0], r_shift.svect_u32[0]));
    res.svect_u32[1] = svorr_u32_m(svptrue_pat_b32(SV_VL8), svlsl_u32_m(svptrue_pat_b32(SV_VL8), a.svect_u32[1], l_shift.svect_u32[1]),
        svlsr_u32_m(svptrue_pat_b32(SV_VL8), a.svect_u32[1], r_shift.svect_u32[1]));
    return res;
}

FUNC_HIDDEN __m512i _mm512_rorv_epi64_sve(__m512i a, __m512i b)
{
    __m512i res, l_shift, r_shift;
    r_shift.svect_u64[0] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), b.svect_u64[0], 0x3f);
    r_shift.svect_u64[1] = svand_n_u64_m(svptrue_pat_b64(SV_VL4), b.svect_u64[1], 0x3f);
    l_shift.svect_u64[0] = svsubr_n_u64_m(svptrue_pat_b64(SV_VL4), r_shift.svect_u64[0], 0x40);
    l_shift.svect_u64[1] = svsubr_n_u64_m(svptrue_pat_b64(SV_VL4), r_shift.svect_u64[1], 0x40);
    res.svect_u64[0] = svorr_u64_m(svptrue_pat_b64(SV_VL4), svlsl_u64_m(svptrue_pat_b64(SV_VL4), a.svect_u64[0], l_shift.svect_u64[0]),
        svlsr_u64_m(svptrue_pat_b64(SV_VL4), a.svect_u64[0], r_shift.svect_u64[0]));
    res.svect_u64[1] = svorr_u64_m(svptrue_pat_b64(SV_VL4), svlsl_u64_m(svptrue_pat_b64(SV_VL4), a.svect_u64[1], l_shift.svect_u64[1]),
        svlsr_u64_m(svptrue_pat_b64(SV_VL4), a.svect_u64[1], r_shift.svect_u64[1]));
    return res;
}

FUNC_HIDDEN __m512d _mm512_roundscale_pd_sve(__m512d a, int imm8)
{
    __m512d res;
    res.vect_f256[0] = _mm256_roundscale_pd(a.vect_f256[0], imm8);
    res.vect_f256[1] = _mm256_roundscale_pd(a.vect_f256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512 _mm512_roundscale_ps_sve(__m512 a, int imm8)
{
    __m512 res;
    res.vect_f256[0] = _mm256_roundscale_ps(a.vect_f256[0], imm8);
    res.vect_f256[1] = _mm256_roundscale_ps(a.vect_f256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512h _mm512_roundscale_ph_sve(__m512h a, int imm8)
{
    __m512h res, tmp;
    int16_t m = (imm8 & 0xf0) >> 0x4;
    int rounding = imm8 & 0x7;
    spred pg = svptrue_pat_b16(SV_VL16);
    tmp.svect_f16[0] = svscale_n_f16_x(pg, a.svect_f16[0], m);
    tmp.svect_f16[1] = svscale_n_f16_x(pg, a.svect_f16[1], m);
    tmp.svect_f16[0] = _sve_round_ph(pg, tmp.svect_f16[0], rounding);
    tmp.svect_f16[1] = _sve_round_ph(pg, tmp.svect_f16[1], rounding);
    res.svect_f16[0] = svscale_n_f16_x(pg, tmp.svect_f16[0], -m);
    res.svect_f16[1] = svscale_n_f16_x(pg, tmp.svect_f16[1], -m);
    spred pg1 = svcmpeq_n_u16(pg,
        svand_x(pg, svreinterpret_u16(res.svect_f16[0]), FP16_LOW_15_BITS), FP16_POS_INF);
    spred pg2 = svcmpeq_n_u16(pg,
        svand_x(pg, svreinterpret_u16(res.svect_f16[1]), FP16_LOW_15_BITS), FP16_POS_INF);
    res.svect_f16[0] = svsel_f16(pg1, a.svect_f16[0], res.svect_f16[0]);
    res.svect_f16[1] = svsel_f16(pg2, a.svect_f16[1], res.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_roundscale_round_pd_sve(__m512d a, int imm8, int sae)
{
    __m512d res;
    (void)sae;
    res.vect_f256[0] = _mm256_roundscale_pd(a.vect_f256[0], imm8);
    res.vect_f256[1] = _mm256_roundscale_pd(a.vect_f256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512 _mm512_roundscale_round_ps_sve(__m512 a, int imm8, int sae)
{
    __m512 res;
    (void)sae;
    res.vect_f256[0] = _mm256_roundscale_ps(a.vect_f256[0], imm8);
    res.vect_f256[1] = _mm256_roundscale_ps(a.vect_f256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512h _mm512_roundscale_round_ph_sve(__m512h a, int imm8, const int sae)
{
    UNUSED(sae);
    __m512h res, tmp;
    int16_t m = (imm8 & 0xf0) >> 0x4;
    int rounding = imm8 & 0x7;
    spred pg = svptrue_pat_b16(SV_VL16);
    tmp.svect_f16[0] = svscale_n_f16_x(pg, a.svect_f16[0], m);
    tmp.svect_f16[1] = svscale_n_f16_x(pg, a.svect_f16[1], m);
    tmp.svect_f16[0] = _sve_round_ph(pg, tmp.svect_f16[0], rounding);
    tmp.svect_f16[1] = _sve_round_ph(pg, tmp.svect_f16[1], rounding);
    res.svect_f16[0] = svscale_n_f16_x(pg, tmp.svect_f16[0], -m);
    res.svect_f16[1] = svscale_n_f16_x(pg, tmp.svect_f16[1], -m);
    spred pg1 = svcmpeq_n_u16(pg,
        svand_x(pg, svreinterpret_u16(res.svect_f16[0]), FP16_LOW_15_BITS), FP16_POS_INF);
    spred pg2 = svcmpeq_n_u16(pg,
        svand_x(pg, svreinterpret_u16(res.svect_f16[1]), FP16_LOW_15_BITS), FP16_POS_INF);
    res.svect_f16[0] = svsel_f16(pg1, a.svect_f16[0], res.svect_f16[0]);
    res.svect_f16[1] = svsel_f16(pg2, a.svect_f16[1], res.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_rsqrt_ph_sve(__m512h a)
{
    __m512h res;
    spred pg = svptrue_pat_b16(SV_VL16);
    res.svect_f16[0] = svdiv_f16_x(pg, svdup_n_f16(1.0), svsqrt_f16_x(pg, a.svect_f16[0]));
    res.svect_f16[1] = svdiv_f16_x(pg, svdup_n_f16(1.0), svsqrt_f16_x(pg, a.svect_f16[1]));
    return res;
}

FUNC_HIDDEN __m512i _mm512_sad_epu8_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_sad_epu8(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_sad_epu8(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_scalef_pd_sve(__m512d a, __m512d b)
{
    __m512d res;
    __m512i tmp;
    b.vect_f256[0] = _mm256_round_pd(b.vect_f256[0], _MM_FROUND_TO_NEG_INF);
    b.vect_f256[1] = _mm256_round_pd(b.vect_f256[1], _MM_FROUND_TO_NEG_INF);
    tmp.svect_s64[0] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), b.svect_f64[0]);
    tmp.svect_s64[1] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), b.svect_f64[1]);
    res.svect_f64[0] = svscale_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0], tmp.svect_s64[0]);
    res.svect_f64[1] = svscale_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[1], tmp.svect_s64[1]);
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        res.svect_f64[0][i] = scalef_adjust_pd(a.svect_f64[0][i], b.svect_f64[0][i], res.svect_f64[0][i]);
        res.svect_f64[1][i] = scalef_adjust_pd(a.svect_f64[1][i], b.svect_f64[1][i], res.svect_f64[1][i]);
    }
    return res;
}

FUNC_HIDDEN __m512 _mm512_scalef_ps_sve(__m512 a, __m512 b)
{
    __m512 res;
    __m512i tmp;
    b.vect_f256[0] = _mm256_round_ps(b.vect_f256[0], _MM_FROUND_TO_NEG_INF);
    b.vect_f256[1] = _mm256_round_ps(b.vect_f256[1], _MM_FROUND_TO_NEG_INF);
    tmp.svect_s32[0] = svcvt_s32_x(svptrue_pat_b32(SV_VL8), b.svect_f32[0]);
    tmp.svect_s32[1] = svcvt_s32_x(svptrue_pat_b32(SV_VL8), b.svect_f32[1]);
    res.svect_f32[0] = svscale_x(svptrue_pat_b32(SV_VL8), a.svect_f32[0], tmp.svect_s32[0]);
    res.svect_f32[1] = svscale_x(svptrue_pat_b32(SV_VL8), a.svect_f32[1], tmp.svect_s32[1]);
    for (int i = 0; i < SVE_DATA_CHANNEL_EIGHTH; i++) {
        res.svect_f32[0][i] = scalef_adjust_ps(a.svect_f32[0][i], b.svect_f32[0][i], res.svect_f32[0][i]);
        res.svect_f32[1][i] = scalef_adjust_ps(a.svect_f32[1][i], b.svect_f32[1][i], res.svect_f32[1][i]);
    }
    return res;
}

FUNC_HIDDEN __m512h _mm512_scalef_ph_sve(__m512h a, __m512h b)
{
    __m512h res;
    __m512i tmp;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    b.svect_f16[0] = _sve_round_ph(pgtrue, b.svect_f16[0], _MM_FROUND_TO_NEG_INF);
    b.svect_f16[1] = _sve_round_ph(pgtrue, b.svect_f16[1], _MM_FROUND_TO_NEG_INF);
    tmp.svect_s16[0] = svcvt_s16_x(pgtrue, b.svect_f16[0]);
    tmp.svect_s16[1] = svcvt_s16_x(pgtrue, b.svect_f16[1]);
    res.svect_f16[0] = svscale_f16_x(pgtrue, a.svect_f16[0], tmp.svect_s16[0]);
    res.svect_f16[1] = svscale_f16_x(pgtrue, a.svect_f16[1], tmp.svect_s16[1]);
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        res.svect_f16[0][i] = scalef_adjust_ph(a.svect_f16[0][i], b.svect_f16[0][i], res.svect_f16[0][i]);
        res.svect_f16[1][i] = scalef_adjust_ph(a.svect_f16[1][i], b.svect_f16[1][i], res.svect_f16[1][i]);
    }
    return res;
}

FUNC_HIDDEN __m512d _mm512_scalef_round_pd_sve(__m512d a, __m512d b, int rounding)
{
    __m512d res;
    __m512i tmp;
    int round = rounding & 0x7;
    uint32_t recVal = set_fpcr_rm(round);
    b.vect_f256[0] = _mm256_round_pd(b.vect_f256[0], _MM_FROUND_TO_NEG_INF);
    b.vect_f256[1] = _mm256_round_pd(b.vect_f256[1], _MM_FROUND_TO_NEG_INF);
    tmp.svect_s64[0] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), b.svect_f64[0]);
    tmp.svect_s64[1] = svcvt_s64_x(svptrue_pat_b64(SV_VL4), b.svect_f64[1]);
    res.svect_f64[0] = svscale_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0], tmp.svect_s64[0]);
    res.svect_f64[1] = svscale_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[1], tmp.svect_s64[1]);
    for (int i = 0; i < SVE_DATA_CHANNEL_FOURTH; i++) {
        res.svect_f64[0][i] = scalef_adjust_pd(a.svect_f64[0][i], b.svect_f64[0][i], res.svect_f64[0][i]);
        res.svect_f64[1][i] = scalef_adjust_pd(a.svect_f64[1][i], b.svect_f64[1][i], res.svect_f64[1][i]);
    }
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_scalef_round_ps_sve(__m512 a, __m512 b, int rounding)
{
    __m512 res;
    __m512i tmp;
    rounding = rounding & 0x7;
    uint32_t recVal = set_fpcr_rm(rounding);
    b.vect_f256[0] = _mm256_round_ps(b.vect_f256[0], _MM_FROUND_TO_NEG_INF);
    b.vect_f256[1] = _mm256_round_ps(b.vect_f256[1], _MM_FROUND_TO_NEG_INF);
    tmp.svect_s32[0] = svcvt_s32_x(svptrue_pat_b32(SV_VL8), b.svect_f32[0]);
    tmp.svect_s32[1] = svcvt_s32_x(svptrue_pat_b32(SV_VL8), b.svect_f32[1]);
    res.svect_f32[0] = svscale_x(svptrue_pat_b32(SV_VL8), a.svect_f32[0], tmp.svect_s32[0]);
    res.svect_f32[1] = svscale_x(svptrue_pat_b32(SV_VL8), a.svect_f32[1], tmp.svect_s32[1]);
    for (int i = 0; i < SVE_DATA_CHANNEL_EIGHTH; i++) {
        res.svect_f32[0][i] = scalef_adjust_ps(a.svect_f32[0][i], b.svect_f32[0][i], res.svect_f32[0][i]);
        res.svect_f32[1][i] = scalef_adjust_ps(a.svect_f32[1][i], b.svect_f32[1][i], res.svect_f32[1][i]);
    }
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_scalef_round_ph_sve(__m512h a, __m512h b, const int rounding)
{
    __m512h res;
    __m512i tmp;
    spred pgtrue = svptrue_pat_b16(SV_VL16);
    int round = rounding & 0x7;
    uint32_t recVal = set_fpcr_rm(round);
    b.svect_f16[0] = _sve_round_ph(pgtrue, b.svect_f16[0], _MM_FROUND_TO_NEG_INF);
    b.svect_f16[1] = _sve_round_ph(pgtrue, b.svect_f16[1], _MM_FROUND_TO_NEG_INF);
    tmp.svect_s16[0] = svcvt_s16_x(pgtrue, b.svect_f16[0]);
    tmp.svect_s16[1] = svcvt_s16_x(pgtrue, b.svect_f16[1]);
    res.svect_f16[0] = svscale_f16_x(pgtrue, a.svect_f16[0], tmp.svect_s16[0]);
    res.svect_f16[1] = svscale_f16_x(pgtrue, a.svect_f16[1], tmp.svect_s16[1]);
    for (int i = 0; i < SVE_DATA_CHANNEL_SIXTEENTH; i++) {
        res.svect_f16[0][i] = scalef_adjust_ph(a.svect_f16[0][i], b.svect_f16[0][i], res.svect_f16[0][i]);
        res.svect_f16[1][i] = scalef_adjust_ph(a.svect_f16[1][i], b.svect_f16[1][i], res.svect_f16[1][i]);
    }
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512i _mm512_set1_epi8_sve(char a)
{
    __m512i res;
    res.svect_s8[0] = svdup_s8(a);
    res.svect_s8[1] = svdup_s8(a);
    return res;
}

FUNC_HIDDEN __m512i _mm512_set1_epi16_sve(short a)
{
    __m512i res;
    res.svect_s16[0] = svdup_s16(a);
    res.svect_s16[1] = svdup_s16(a);
    return res;
}

FUNC_HIDDEN __m512i _mm512_set1_epi32_sve(int a)
{
    __m512i res;
    res.svect_s32[0] = svdup_s32(a);
    res.svect_s32[1] = svdup_s32(a);
    return res;
}

FUNC_HIDDEN __m512i _mm512_set1_epi64_sve(__int64 a)
{
    __m512i res;
    res.svect_s64[0] = svdup_s64(a);
    res.svect_s64[1] = svdup_s64(a);
    return res;
}

FUNC_HIDDEN __m512d _mm512_set1_pd_sve(double a)
{
    __m512d res;
    res.svect_f64[0] = svdup_f64(a);
    res.svect_f64[1] = svdup_f64(a);
    return res;
}

FUNC_HIDDEN __m512 _mm512_set1_ps_sve(float a)
{
    __m512 res;
    res.svect_f32[0] = svdup_f32(a);
    res.svect_f32[1] = svdup_f32(a);
    return res;
}

FUNC_HIDDEN __m512h _mm512_set1_pch_sve(_Float16 _Complex a)
{
    __m512h res;
    __m256 tmp;
    Fp16Cpx f;
    f.cpx = a;
    tmp.svect_f32 = svdup_f32(f.ft);
    res.svect_f16[0] = svreinterpret_f16(tmp.svect_f32);
    res.svect_f16[1] = svreinterpret_f16(tmp.svect_f32);
    return res;
}

FUNC_HIDDEN __m512h _mm512_set1_ph_sve(_Float16 a)
{
    __m512h res;
    res.svect_f16[0] = svdup_f16(a);
    res.svect_f16[1] = svdup_f16(a);
    return res;
}

FUNC_HIDDEN __m512h _mm512_set_ph_sve(_Float16 e31, _Float16 e30, _Float16 e29, _Float16 e28, _Float16 e27,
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

FUNC_HIDDEN __m512h _mm512_setr_ph_sve(_Float16 e31, _Float16 e30, _Float16 e29, _Float16 e28, _Float16 e27,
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

FUNC_HIDDEN __m512 _mm512_setzero_sve(void)
{
    __m512 res;
    res.svect_f32[0] = svdup_f32(0);
    res.svect_f32[1] = svdup_f32(0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_setzero_epi32_sve()
{
    __m512i res;
    res.svect_s32[0] = svdup_s32(0);
    res.svect_s32[1] = svdup_s32(0);
    return res;
}

FUNC_HIDDEN __m512d _mm512_setzero_pd_sve()
{
    __m512d res;
    res.svect_f64[0] = svdup_f64(0);
    res.svect_f64[1] = svdup_f64(0);
    return res;
}

FUNC_HIDDEN __m512 _mm512_setzero_ps_sve()
{
    __m512 res;
    res.svect_f32[0] = svdup_f32(0);
    res.svect_f32[1] = svdup_f32(0);
    return res;
}

FUNC_HIDDEN __m512h _mm512_setzero_ph_sve(void)
{
    __m512h res;
    res.svect_f16[0] = svdup_f16(0);
    res.svect_f16[1] = svdup_f16(0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shldi_epi16_sve(__m512i a, __m512i b, int imm8)
{
    __m512i res;
    spred pg = svptrue_pat_b16(SV_VL16);
    imm8 = imm8 & 0xf;
    a.svect_s16[0] = svlsl_n_s16_x(pg, a.svect_s16[0], (uint16_t)imm8);
    a.svect_s16[1] = svlsl_n_s16_x(pg, a.svect_s16[1], (uint16_t)imm8);
    imm8 = 0x10 - imm8;
    b.svect_u16[0] = svlsr_n_u16_x(pg, b.svect_u16[0], (uint16_t)imm8);
    b.svect_u16[1] = svlsr_n_u16_x(pg, b.svect_u16[1], (uint16_t)imm8);
    res.svect_s16[0] = svorr_s16_x(pg, a.svect_s16[0], b.svect_s16[0]);
    res.svect_s16[1] = svorr_s16_x(pg, a.svect_s16[1], b.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shldi_epi32_sve(__m512i a, __m512i b, int imm8)
{
    __m512i res;
    spred pg = svptrue_pat_b32(SV_VL8);
    imm8 = imm8 & 0x1f;
    a.svect_s32[0] = svlsl_n_s32_x(pg, a.svect_s32[0], (uint32_t)imm8);
    a.svect_s32[1] = svlsl_n_s32_x(pg, a.svect_s32[1], (uint32_t)imm8);
    imm8 = 0x20 - imm8;
    b.svect_u32[0] = svlsr_n_u32_x(pg, b.svect_u32[0], (uint32_t)imm8);
    b.svect_u32[1] = svlsr_n_u32_x(pg, b.svect_u32[1], (uint32_t)imm8);
    res.svect_s32[0] = svorr_s32_x(pg, a.svect_s32[0], b.svect_s32[0]);
    res.svect_s32[1] = svorr_s32_x(pg, a.svect_s32[1], b.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shldi_epi64_sve(__m512i a, __m512i b, int imm8)
{
    __m512i res;
    spred pg = svptrue_pat_b64(SV_VL4);
    imm8 = imm8 & 0x3f;
    a.svect_s64[0] = svlsl_n_s64_x(pg, a.svect_s64[0], (uint64_t)imm8);
    a.svect_s64[1] = svlsl_n_s64_x(pg, a.svect_s64[1], (uint64_t)imm8);
    imm8 = 0x40 - imm8;
    b.svect_u64[0] = svlsr_n_u64_x(pg, b.svect_u64[0], (uint64_t)imm8);
    b.svect_u64[1] = svlsr_n_u64_x(pg, b.svect_u64[1], (uint64_t)imm8);
    res.svect_s64[0] = svorr_s64_x(pg, a.svect_s64[0], b.svect_s64[0]);
    res.svect_s64[1] = svorr_s64_x(pg, a.svect_s64[1], b.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shldv_epi16_sve(__m512i a, __m512i b, __m512i c)
{
    __m512i res;
    spred pg = svptrue_pat_b16(SV_VL16);
    c.svect_u16[0] = svand_n_u16_x(pg, c.svect_u16[0], 0xf);
    c.svect_u16[1] = svand_n_u16_x(pg, c.svect_u16[1], 0xf);
    a.svect_s16[0] = svlsl_s16_x(pg, a.svect_s16[0], c.svect_u16[0]);
    a.svect_s16[1] = svlsl_s16_x(pg, a.svect_s16[1], c.svect_u16[1]);
    c.svect_u16[0] = svsubr_n_u16_x(pg, c.svect_u16[0], 0x10);
    c.svect_u16[1] = svsubr_n_u16_x(pg, c.svect_u16[1], 0x10);
    b.svect_u16[0] = svlsr_u16_x(pg, b.svect_u16[0], c.svect_u16[0]);
    b.svect_u16[1] = svlsr_u16_x(pg, b.svect_u16[1], c.svect_u16[1]);
    res.svect_s16[0] = svorr_s16_x(pg, a.svect_s16[0], b.svect_s16[0]);
    res.svect_s16[1] = svorr_s16_x(pg, a.svect_s16[1], b.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shldv_epi32_sve(__m512i a, __m512i b, __m512i c)
{
    __m512i res;
    spred pg = svptrue_pat_b32(SV_VL8);
    c.svect_u32[0] = svand_n_u32_x(pg, c.svect_u32[0], 0x1f);
    c.svect_u32[1] = svand_n_u32_x(pg, c.svect_u32[1], 0x1f);
    a.svect_s32[0] = svlsl_s32_x(pg, a.svect_s32[0], c.svect_u32[0]);
    a.svect_s32[1] = svlsl_s32_x(pg, a.svect_s32[1], c.svect_u32[1]);
    c.svect_u32[0] = svsubr_n_u32_x(pg, c.svect_u32[0], 0x20);
    c.svect_u32[1] = svsubr_n_u32_x(pg, c.svect_u32[1], 0x20);
    b.svect_u32[0] = svlsr_u32_x(pg, b.svect_u32[0], c.svect_u32[0]);
    b.svect_u32[1] = svlsr_u32_x(pg, b.svect_u32[1], c.svect_u32[1]);
    res.svect_s32[0] = svorr_s32_x(pg, a.svect_s32[0], b.svect_s32[0]);
    res.svect_s32[1] = svorr_s32_x(pg, a.svect_s32[1], b.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shldv_epi64_sve(__m512i a, __m512i b, __m512i c)
{
    __m512i res;
    spred pg = svptrue_pat_b64(SV_VL4);
    c.svect_u64[0] = svand_n_u64_x(pg, c.svect_u64[0], 0x3f);
    c.svect_u64[1] = svand_n_u64_x(pg, c.svect_u64[1], 0x3f);
    a.svect_s64[0] = svlsl_s64_x(pg, a.svect_s64[0], c.svect_u64[0]);
    a.svect_s64[1] = svlsl_s64_x(pg, a.svect_s64[1], c.svect_u64[1]);
    c.svect_u64[0] = svsubr_n_u64_x(pg, c.svect_u64[0], 0x40);
    c.svect_u64[1] = svsubr_n_u64_x(pg, c.svect_u64[1], 0x40);
    b.svect_u64[0] = svlsr_u64_x(pg, b.svect_u64[0], c.svect_u64[0]);
    b.svect_u64[1] = svlsr_u64_x(pg, b.svect_u64[1], c.svect_u64[1]);
    res.svect_s64[0] = svorr_s64_x(pg, a.svect_s64[0], b.svect_s64[0]);
    res.svect_s64[1] = svorr_s64_x(pg, a.svect_s64[1], b.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shrdi_epi16_sve(__m512i a, __m512i b, int imm8)
{
    __m512i res;
    imm8 = imm8 & 0xf;
    spred pg = svptrue_pat_b16(SV_VL16);
    a.svect_u16[0] = svlsr_n_u16_x(pg, a.svect_u16[0], imm8);
    a.svect_u16[1] = svlsr_n_u16_x(pg, a.svect_u16[1], imm8);
    imm8 = 0x10 - imm8;
    b.svect_s16[0] = svlsl_n_s16_x(pg, b.svect_s16[0], imm8);
    b.svect_s16[1] = svlsl_n_s16_x(pg, b.svect_s16[1], imm8);
    res.svect_s16[0] = svorr_s16_x(pg, a.svect_s16[0], b.svect_s16[0]);
    res.svect_s16[1] = svorr_s16_x(pg, a.svect_s16[1], b.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shrdi_epi32_sve(__m512i a, __m512i b, int imm8)
{
    __m512i res;
    spred pg = svptrue_pat_b32(SV_VL8);
    imm8 = imm8 & 0x1f;
    a.svect_u32[0] = svlsr_n_u32_x(pg, a.svect_u32[0], imm8);
    a.svect_u32[1] = svlsr_n_u32_x(pg, a.svect_u32[1], imm8);
    imm8 = 0x20 - imm8;
    b.svect_s32[0] = svlsl_n_s32_x(pg, b.svect_s32[0], imm8);
    b.svect_s32[1] = svlsl_n_s32_x(pg, b.svect_s32[1], imm8);
    res.svect_s32[0] = svorr_s32_x(pg, a.svect_s32[0], b.svect_s32[0]);
    res.svect_s32[1] = svorr_s32_x(pg, a.svect_s32[1], b.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shrdi_epi64_sve(__m512i a, __m512i b, int imm8)
{
    __m512i res;
    spred pg = svptrue_pat_b64(SV_VL4);
    imm8 = imm8 & 0x3f;
    a.svect_u64[0] = svlsr_n_u64_x(pg, a.svect_u64[0], imm8);
    a.svect_u64[1] = svlsr_n_u64_x(pg, a.svect_u64[1], imm8);
    imm8 = 0x40 - imm8;
    b.svect_s64[0] = svlsl_n_s64_x(pg, b.svect_s64[0], imm8);
    b.svect_s64[1] = svlsl_n_s64_x(pg, b.svect_s64[1], imm8);
    res.svect_s64[0] = svorr_s64_x(pg, a.svect_s64[0], b.svect_s64[0]);
    res.svect_s64[1] = svorr_s64_x(pg, a.svect_s64[1], b.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shrdv_epi16_sve(__m512i a, __m512i b, __m512i c)
{
    __m512i res;
    spred pg = svptrue_pat_b16(SV_VL16);
    c.svect_s16[0] = svand_n_s16_x(pg, c.svect_s16[0], 0xf);
    c.svect_s16[1] = svand_n_s16_x(pg, c.svect_s16[1], 0xf);
    a.svect_u16[0] = svlsr_u16_x(pg, a.svect_u16[0], c.svect_u16[0]);
    a.svect_u16[1] = svlsr_u16_x(pg, a.svect_u16[1], c.svect_u16[1]);
    c.svect_s16[0] = svsubr_n_s16_x(pg, c.svect_s16[0], 0x10);
    c.svect_s16[1] = svsubr_n_s16_x(pg, c.svect_s16[1], 0x10);
    b.svect_s16[0] = svlsl_s16_x(pg, b.svect_s16[0], c.svect_u16[0]);
    b.svect_s16[1] = svlsl_s16_x(pg, b.svect_s16[1], c.svect_u16[1]);
    res.svect_s16[0] = svorr_s16_x(pg, a.svect_s16[0], b.svect_s16[0]);
    res.svect_s16[1] = svorr_s16_x(pg, a.svect_s16[1], b.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shrdv_epi32_sve(__m512i a, __m512i b, __m512i c)
{
    __m512i res;
    spred pg = svptrue_pat_b32(SV_VL8);
    c.svect_s32[0] = svand_n_s32_x(pg, c.svect_s32[0], 0x1f);
    c.svect_s32[1] = svand_n_s32_x(pg, c.svect_s32[1], 0x1f);
    a.svect_u32[0] = svlsr_u32_x(pg, a.svect_u32[0], c.svect_u32[0]);
    a.svect_u32[1] = svlsr_u32_x(pg, a.svect_u32[1], c.svect_u32[1]);
    c.svect_s32[0] = svsubr_n_s32_x(pg, c.svect_s32[0], 0x20);
    c.svect_s32[1] = svsubr_n_s32_x(pg, c.svect_s32[1], 0x20);
    b.svect_s32[0] = svlsl_s32_x(pg, b.svect_s32[0], c.svect_u32[0]);
    b.svect_s32[1] = svlsl_s32_x(pg, b.svect_s32[1], c.svect_u32[1]);
    res.svect_s32[0] = svorr_s32_x(pg, a.svect_s32[0], b.svect_s32[0]);
    res.svect_s32[1] = svorr_s32_x(pg, a.svect_s32[1], b.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shrdv_epi64_sve(__m512i a, __m512i b, __m512i c)
{
    __m512i res;
    spred pg = svptrue_pat_b64(SV_VL4);
    c.svect_s64[0] = svand_n_s64_x(pg, c.svect_s64[0], 0x3f);
    c.svect_s64[1] = svand_n_s64_x(pg, c.svect_s64[1], 0x3f);
    a.svect_u64[0] = svlsr_u64_x(pg, a.svect_u64[0], c.svect_u64[0]);
    a.svect_u64[1] = svlsr_u64_x(pg, a.svect_u64[1], c.svect_u64[1]);
    c.svect_s64[0] = svsubr_n_s64_x(pg, c.svect_s64[0], 0x40);
    c.svect_s64[1] = svsubr_n_s64_x(pg, c.svect_s64[1], 0x40);
    b.svect_s64[0] = svlsl_s64_x(pg, b.svect_s64[0], c.svect_u64[0]);
    b.svect_s64[1] = svlsl_s64_x(pg, b.svect_s64[1], c.svect_u64[1]);
    res.svect_s64[0] = svorr_s64_x(pg, a.svect_s64[0], b.svect_s64[0]);
    res.svect_s64[1] = svorr_s64_x(pg, a.svect_s64[1], b.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shuffle_epi32_sve(__m512i a, _MM_PERM_ENUM imm8)
{
    __m512i res;
    __m256i tmp, idx;
    spredt pt;
    pt.mask = 0xffff0000;
    uint32_t mask[8] = {0x00, 0x02, 0x04, 0x06, 0x00, 0x02, 0x04, 0x06};
    tmp.svect_u32 = svlsr_u32_z(svptrue_pat_b32(SV_VL8), svdup_n_u32(imm8), svld1_u32(svptrue_pat_b32(SV_VL8), mask));
    idx.svect_u32 = svadd_u32_m(pt.pg, svand_n_u32_z(svptrue_pat_b32(SV_VL8), tmp.svect_u32, 0x03), svdup_n_u32(0x04));
    res.svect_s32[0] = svtbl_s32(a.svect_s32[0], idx.svect_u32);
    res.svect_s32[1] = svtbl_s32(a.svect_s32[1], idx.svect_u32);
    return res;
}

FUNC_HIDDEN __m512 _mm512_shuffle_f32x4_sve(__m512 a, __m512 b, const int imm8)
{
    __m512 res;
    res.vect_f256[0].vect_f128[0] = _mm512_select4_f32x4(a, imm8);
    res.vect_f256[0].vect_f128[1] = _mm512_select4_f32x4(a, imm8 >> 0x2);
    res.vect_f256[1].vect_f128[0] = _mm512_select4_f32x4(b, imm8 >> 0x4);
    res.vect_f256[1].vect_f128[1] = _mm512_select4_f32x4(b, imm8 >> 0x6);
    return res;
}

FUNC_HIDDEN __m512d _mm512_shuffle_f64x2_sve(__m512d a, __m512d b, const int imm8)
{
    __m512d res;
    res.vect_f256[0].vect_f128[0] = _mm512_select4_f64x2(a, imm8);
    res.vect_f256[0].vect_f128[1] = _mm512_select4_f64x2(a, imm8 >> 0x2);
    res.vect_f256[1].vect_f128[0] = _mm512_select4_f64x2(b, imm8 >> 0x4);
    res.vect_f256[1].vect_f128[1] = _mm512_select4_f64x2(b, imm8 >> 0x6);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shufflehi_epi16_sve(__m512i a, int imm8)
{
    __m512i res;
    res.vect_i256[0] = _mm256_shufflehi_epi16(a.vect_i256[0], imm8);
    res.vect_i256[1] = _mm256_shufflehi_epi16(a.vect_i256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shuffle_i32x4_sve(__m512i a, __m512i b, const int imm8)
{
    __m512i res;
    res.vect_i256[0].vect_i128[0] = _mm512_select4_si128(a, imm8);
    res.vect_i256[0].vect_i128[1] = _mm512_select4_si128(a, imm8 >> 0x2);
    res.vect_i256[1].vect_i128[0] = _mm512_select4_si128(b, imm8 >> 0x4);
    res.vect_i256[1].vect_i128[1] = _mm512_select4_si128(b, imm8 >> 0x6);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shuffle_i64x2_sve(__m512i a, __m512i b, const int imm8)
{
    __m512i res;
    res.vect_i256[0].vect_i128[0] = _mm512_select4_si128(a, imm8);
    res.vect_i256[0].vect_i128[1] = _mm512_select4_si128(a, imm8 >> 0x2);
    res.vect_i256[1].vect_i128[0] = _mm512_select4_si128(b, imm8 >> 0x4);
    res.vect_i256[1].vect_i128[1] = _mm512_select4_si128(b, imm8 >> 0x6);
    return res;
}

FUNC_HIDDEN __m512i _mm512_shufflelo_epi16_sve(__m512i a, int imm8)
{
    __m512i res;
    res.vect_i256[0] = _mm256_shufflelo_epi16(a.vect_i256[0], imm8);
    res.vect_i256[1] = _mm256_shufflelo_epi16(a.vect_i256[1], imm8);
    return res;
}

FUNC_HIDDEN __m512d _mm512_shuffle_pd_sve(__m512d a, __m512d b, const int imm8)
{
    __m512d res;
    __m256d oddIdxLow, evenIdxLow, oddIdxHigh, evenIdxHigh;
    spred pgLow = _mm256_mask8_to_pred_b64(imm8 & 0xff);
    spred pgHigh = _mm256_mask8_to_pred_b64(imm8 >> 0x4);
    oddIdxLow.svect_f64 = svtrn2_f64(a.svect_f64[0], b.svect_f64[0]);
    evenIdxLow.svect_f64 = svtrn1_f64(a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[0] = svsel_f64(pgLow, oddIdxLow.svect_f64, evenIdxLow.svect_f64);
    oddIdxHigh.svect_f64 = svtrn2_f64(a.svect_f64[1], b.svect_f64[1]);
    evenIdxHigh.svect_f64 = svtrn1_f64(a.svect_f64[1], b.svect_f64[1]);
    res.svect_f64[1] = svsel_f64(pgHigh, oddIdxHigh.svect_f64, evenIdxHigh.svect_f64);
    return res;
}

FUNC_HIDDEN __m512 _mm512_shuffle_ps_sve(__m512 a, __m512 b, const int imm8)
{
    __m512 res;
    __m512i idx, tmp;
    spredt pt, pa;
    pt.mask = 0xffff0000;
    pa.mask = 0x00ff00ff;
    uint32_t mask[8] = {0x00, 0x02, 0x04, 0x06, 0x00, 0x02, 0x04, 0x06};
    tmp.svect_u32[0] = svand_n_u32_m(svptrue_pat_b32(SV_VL8),
        svlsr_u32_z(svptrue_pat_b32(SV_VL8), svdup_n_u32(imm8), svld1_u32(svptrue_pat_b32(SV_VL8), mask)), 0x03);
    idx.svect_u32[0] = svadd_n_u32_m(pt.pg, tmp.svect_u32[0], 0x04);
    tmp.svect_u32[1] = svand_n_u32_m(svptrue_pat_b32(SV_VL8),
        svlsr_u32_z(svptrue_pat_b32(SV_VL8), svdup_n_u32(imm8), svld1_u32(svptrue_pat_b32(SV_VL8), mask)), 0x03);
    idx.svect_u32[1] = svadd_n_u32_m(pt.pg, tmp.svect_u32[1], 0x04);
    a.svect_f32[0] = svtbl_f32(a.svect_f32[0], idx.svect_u32[0]);
    b.svect_f32[0] = svtbl_f32(b.svect_f32[0], idx.svect_u32[0]);
    res.svect_f32[0] = svsel_f32(pa.pg, a.svect_f32[0], b.svect_f32[0]);
    a.svect_f32[1] = svtbl_f32(a.svect_f32[1], idx.svect_u32[1]);
    b.svect_f32[1] = svtbl_f32(b.svect_f32[1], idx.svect_u32[1]);
    res.svect_f32[1] = svsel_f32(pa.pg, a.svect_f32[1], b.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_shuffle_f32x4_sve(__m512 src, __mmask16 k, __m512 a, __m512 b, const int imm8)
{
    __m512 res = _mm512_shuffle_f32x4(a, b, imm8);
    uint32x4_t mask = vld1q_u32(g_mask_epi32);
    uint32x4_t vect_k = vdupq_n_u32(k);
    uint32x4_t flagK[0x4];
    flagK[0] = vtstq_u32(vect_k, mask);
    flagK[1] = vtstq_u32(vshrq_n_u32(vect_k, 0x4), mask);
    flagK[0x2] = vtstq_u32(vshrq_n_u32(vect_k, 0x8), mask);
    flagK[0x3] = vtstq_u32(vshrq_n_u32(vect_k, 0xC), mask);
    res.vect_f32[0] = vbslq_f32(flagK[0], res.vect_f32[0], src.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(flagK[1], res.vect_f32[1], src.vect_f32[1]);
    res.vect_f32[0x2] = vbslq_f32(flagK[0x2], res.vect_f32[0x2], src.vect_f32[0x2]);
    res.vect_f32[0x3] = vbslq_f32(flagK[0x3], res.vect_f32[0x3], src.vect_f32[0x3]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_sqrt_ps_sve(__m512 a)
{
    __m512 res;
    res.svect_f32[0] = svsqrt_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32[0]);
    res.svect_f32[1] = svsqrt_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_sqrt_pd_sve(__m512d a)
{
    __m512d res;
    res.svect_f64[0] = svsqrt_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0]);
    res.svect_f64[1] = svsqrt_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_sqrt_ph_sve(__m512h a)
{
    __m512h res;
    res.svect_f16[0] = svsqrt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0]);
    res.svect_f16[1] = svsqrt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_sqrt_round_ps_sve(__m512 a, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f32[0] = svsqrt_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32[0]);
    res.svect_f32[1] = svsqrt_f32_x(svptrue_pat_b32(SV_VL8), a.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512d _mm512_sqrt_round_pd_sve(__m512d a, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f64[0] = svsqrt_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[0]);
    res.svect_f64[1] = svsqrt_f64_x(svptrue_pat_b64(SV_VL4), a.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_sqrt_round_ph_sve(__m512h a, const int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16[0] = svsqrt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0]);
    res.svect_f16[1] = svsqrt_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sra_epi16_sve(__m512i a, __m128i count)
{
    __m512i res;
    res.svect_s16[0] = svasr_wide_n_s16_m(svptrue_pat_b16(SV_VL16), a.svect_s16[0], count.vect_u64[0]);
    res.svect_s16[1] = svasr_wide_n_s16_m(svptrue_pat_b16(SV_VL16), a.svect_s16[1], count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sra_epi32_sve(__m512i a, __m128i count)
{
    __m512i res;
    res.svect_s32[0] = svasr_wide_n_s32_m(svptrue_pat_b32(SV_VL8), a.svect_s32[0], count.vect_u64[0]);
    res.svect_s32[1] = svasr_wide_n_s32_m(svptrue_pat_b32(SV_VL8), a.svect_s32[1], count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sra_epi64_sve(__m512i a, __m128i count)
{
    __m512i res;
    res.svect_s64[0] = svasr_n_s64_m(svptrue_pat_b64(SV_VL4), a.svect_s64[0], count.vect_u64[0]);
    res.svect_s64[1] = svasr_n_s64_m(svptrue_pat_b64(SV_VL4), a.svect_s64[1], count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sra_epi16_sve(__m512i src, __mmask32 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_s16[0] = svasr_wide_n_s16_z(pg1, a.svect_s16[0], count.vect_u64[0]);
    res.svect_s16[1] = svasr_wide_n_s16_z(pg2, a.svect_s16[1], count.vect_u64[0]);
    res.svect_s16[0] = svsel_s16(pg1, res.svect_s16[0], src.svect_s16[0]);
    res.svect_s16[1] = svsel_s16(pg2, res.svect_s16[1], src.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sra_epi32_sve(__m512i src, __mmask16 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_s32[0] = svasr_wide_n_s32_z(pg1, a.svect_s32[0], count.vect_u64[0]);
    res.svect_s32[1] = svasr_wide_n_s32_z(pg2, a.svect_s32[1], count.vect_u64[0]);
    res.svect_s32[0] = svsel_s32(pg1, res.svect_s32[0], src.svect_s32[0]);
    res.svect_s32[1] = svsel_s32(pg2, res.svect_s32[1], src.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sra_epi64_sve(__m512i src, __mmask8 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_s64[0] = svasr_n_s64_z(pg1, a.svect_s64[0], count.vect_u64[0]);
    res.svect_s64[1] = svasr_n_s64_z(pg2, a.svect_s64[1], count.vect_u64[0]);
    res.svect_s64[0] = svsel_s64(pg1, res.svect_s64[0], src.svect_s64[0]);
    res.svect_s64[1] = svsel_s64(pg2, res.svect_s64[1], src.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sra_epi16_sve(__mmask32 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_s16[0] = svasr_wide_n_s16_z(pg1, a.svect_s16[0], count.vect_u64[0]);
    res.svect_s16[1] = svasr_wide_n_s16_z(pg2, a.svect_s16[1], count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sra_epi32_sve(__mmask16 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_s32[0] = svasr_wide_n_s32_z(pg1, a.svect_s32[0], count.vect_u64[0]);
    res.svect_s32[1] = svasr_wide_n_s32_z(pg2, a.svect_s32[1], count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sra_epi64_sve(__mmask8 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_s64[0] = svasr_n_s64_z(pg1, a.svect_s64[0], count.vect_u64[0]);
    res.svect_s64[1] = svasr_n_s64_z(pg2, a.svect_s64[1], count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srai_epi16_sve(__m512i a, unsigned int imm8)
{
    __m512i res;
    res.svect_s16[0] = svasr_wide_n_s16_m(svptrue_pat_b16(SV_VL16), a.svect_s16[0], (uint64_t)imm8);
    res.svect_s16[1] = svasr_wide_n_s16_m(svptrue_pat_b16(SV_VL16), a.svect_s16[1], (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srai_epi32_sve(__m512i a, unsigned int imm8)
{
    __m512i res;
    res.svect_s32[0] = svasr_wide_n_s32_m(svptrue_pat_b32(SV_VL8), a.svect_s32[0], (uint64_t)imm8);
    res.svect_s32[1] = svasr_wide_n_s32_m(svptrue_pat_b32(SV_VL8), a.svect_s32[1], (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srai_epi64_sve(__m512i a, unsigned int imm8)
{
    __m512i res;
    res.svect_s64[0] = svasr_n_s64_m(svptrue_pat_b64(SV_VL4), a.svect_s64[0], (uint64_t)imm8);
    res.svect_s64[1] = svasr_n_s64_m(svptrue_pat_b64(SV_VL4), a.svect_s64[1], (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srai_epi16_sve(__m512i src, __mmask32 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_s16[0] = svasr_wide_n_s16_z(pg1, a.svect_s16[0], (uint64_t)imm8);
    res.svect_s16[1] = svasr_wide_n_s16_z(pg2, a.svect_s16[1], (uint64_t)imm8);
    res.svect_s16[0] = svsel_s16(pg1, res.svect_s16[0], src.svect_s16[0]);
    res.svect_s16[1] = svsel_s16(pg2, res.svect_s16[1], src.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srai_epi32_sve(__m512i src, __mmask16 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_s32[0] = svasr_wide_n_s32_z(pg1, a.svect_s32[0], (uint64_t)imm8);
    res.svect_s32[1] = svasr_wide_n_s32_z(pg2, a.svect_s32[1], (uint64_t)imm8);
    res.svect_s32[0] = svsel_s32(pg1, res.svect_s32[0], src.svect_s32[0]);
    res.svect_s32[1] = svsel_s32(pg2, res.svect_s32[1], src.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srai_epi64_sve(__m512i src, __mmask8 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_s64[0] = svasr_n_s64_z(pg1, a.svect_s64[0], (uint64_t)imm8);
    res.svect_s64[1] = svasr_n_s64_z(pg2, a.svect_s64[1], (uint64_t)imm8);
    res.svect_s64[0] = svsel_s64(pg1, res.svect_s64[0], src.svect_s64[0]);
    res.svect_s64[1] = svsel_s64(pg2, res.svect_s64[1], src.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srai_epi16_sve(__mmask32 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_s16[0] = svasr_wide_n_s16_z(pg1, a.svect_s16[0], (uint64_t)imm8);
    res.svect_s16[1] = svasr_wide_n_s16_z(pg2, a.svect_s16[1], (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srai_epi32_sve(__mmask16 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_s32[0] = svasr_wide_n_s32_z(pg1, a.svect_s32[0], (uint64_t)imm8);
    res.svect_s32[1] = svasr_wide_n_s32_z(pg2, a.svect_s32[1], (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srai_epi64_sve(__mmask8 k, __m512i a, unsigned int imm8)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_s64[0] = svasr_n_s64_z(pg1, a.svect_s64[0], (uint64_t)imm8);
    res.svect_s64[1] = svasr_n_s64_z(pg2, a.svect_s64[1], (uint64_t)imm8);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srav_epi16_sve(__m512i a, __m512i count)
{
    __m512i res;
    res.svect_s16[0] = svasr_s16_m(svptrue_pat_b16(SV_VL16), a.svect_s16[0], count.svect_u16[0]);
    res.svect_s16[1] = svasr_s16_m(svptrue_pat_b16(SV_VL16), a.svect_s16[1], count.svect_u16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srav_epi32_sve(__m512i a, __m512i count)
{
    __m512i res;
    res.svect_s32[0] = svasr_s32_m(svptrue_pat_b32(SV_VL8), a.svect_s32[0], count.svect_u32[0]);
    res.svect_s32[1] = svasr_s32_m(svptrue_pat_b32(SV_VL8), a.svect_s32[1], count.svect_u32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srav_epi64_sve(__m512i a, __m512i count)
{
    __m512i res;
    res.svect_s64[0] = svasr_s64_m(svptrue_pat_b64(SV_VL4), a.svect_s64[0], count.svect_u64[0]);
    res.svect_s64[1] = svasr_s64_m(svptrue_pat_b64(SV_VL4), a.svect_s64[1], count.svect_u64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srav_epi16_sve(__m512i src, __mmask32 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_s16[0] = svasr_s16_z(pg1, a.svect_s16[0], count.svect_u16[0]);
    res.svect_s16[1] = svasr_s16_z(pg2, a.svect_s16[1], count.svect_u16[1]);
    res.svect_s16[0] = svsel_s16(pg1, res.svect_s16[0], src.svect_s16[0]);
    res.svect_s16[1] = svsel_s16(pg2, res.svect_s16[1], src.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srav_epi32_sve(__m512i src, __mmask16 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_s32[0] = svasr_s32_z(pg1, a.svect_s32[0], count.svect_u32[0]);
    res.svect_s32[1] = svasr_s32_z(pg2, a.svect_s32[1], count.svect_u32[1]);
    res.svect_s32[0] = svsel_s32(pg1, res.svect_s32[0], src.svect_s32[0]);
    res.svect_s32[1] = svsel_s32(pg2, res.svect_s32[1], src.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srav_epi64_sve(__m512i src, __mmask8 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_s64[0] = svasr_s64_z(pg1, a.svect_s64[0], count.svect_u64[0]);
    res.svect_s64[1] = svasr_s64_z(pg2, a.svect_s64[1], count.svect_u64[1]);
    res.svect_s64[0] = svsel_s64(pg1, res.svect_s64[0], src.svect_s64[0]);
    res.svect_s64[1] = svsel_s64(pg2, res.svect_s64[1], src.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srav_epi16_sve(__mmask32 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_s16[0] = svasr_s16_z(pg1, a.svect_s16[0], count.svect_u16[0]);
    res.svect_s16[1] = svasr_s16_z(pg2, a.svect_s16[1], count.svect_u16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srav_epi32_sve(__mmask16 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_s32[0] = svasr_s32_z(pg1, a.svect_s32[0], count.svect_u32[0]);
    res.svect_s32[1] = svasr_s32_z(pg2, a.svect_s32[1], count.svect_u32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srav_epi64_sve(__mmask8 k, __m512i a, __m512i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_s64[0] = svasr_s64_z(pg1, a.svect_s64[0], count.svect_u64[0]);
    res.svect_s64[1] = svasr_s64_z(pg2, a.svect_s64[1], count.svect_u64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srl_epi16_sve(__m512i a, __m128i count)
{
    __m512i res;
    res.svect_u16[0] = svlsr_wide_n_u16_m(svptrue_pat_b16(SV_VL16), a.svect_u16[0], count.vect_u64[0]);
    res.svect_u16[1] = svlsr_wide_n_u16_m(svptrue_pat_b16(SV_VL16), a.svect_u16[1], count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srl_epi32_sve(__m512i a, __m128i count)
{
    __m512i res;
    res.svect_u32[0] = svlsr_wide_n_u32_m(svptrue_pat_b32(SV_VL8), a.svect_u32[0], count.vect_u64[0]);
    res.svect_u32[1] = svlsr_wide_n_u32_m(svptrue_pat_b32(SV_VL8), a.svect_u32[1], count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_srl_epi64_sve(__m512i a, __m128i count)
{
    __m512i res;
    res.svect_u64[0] = svlsr_n_u64_m(svptrue_pat_b64(SV_VL4), a.svect_u64[0], count.vect_u64[0]);
    res.svect_u64[1] = svlsr_n_u64_m(svptrue_pat_b64(SV_VL4), a.svect_u64[1], count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srl_epi16_sve(__m512i src, __mmask32 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_u16[0] = svlsr_wide_n_u16_z(pg1, a.svect_u16[0], count.vect_u64[0]);
    res.svect_u16[1] = svlsr_wide_n_u16_z(pg2, a.svect_u16[1], count.vect_u64[0]);
    res.svect_u16[0] = svsel_u16(pg1, res.svect_u16[0], src.svect_u16[0]);
    res.svect_u16[1] = svsel_u16(pg2, res.svect_u16[1], src.svect_u16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srl_epi32_sve(__m512i src, __mmask16 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_u32[0] = svlsr_wide_n_u32_z(pg1, a.svect_u32[0], count.vect_u64[0]);
    res.svect_u32[1] = svlsr_wide_n_u32_z(pg2, a.svect_u32[1], count.vect_u64[0]);
    res.svect_u32[0] = svsel_u32(pg1, res.svect_u32[0], src.svect_u32[0]);
    res.svect_u32[1] = svsel_u32(pg2, res.svect_u32[1], src.svect_u32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_srl_epi64_sve(__m512i src, __mmask8 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_u64[0] = svlsr_n_u64_z(pg1, a.svect_u64[0], count.vect_u64[0]);
    res.svect_u64[1] = svlsr_n_u64_z(pg2, a.svect_u64[1], count.vect_u64[0]);
    res.svect_u64[0] = svsel_u64(pg1, res.svect_u64[0], src.svect_u64[0]);
    res.svect_u64[1] = svsel_u64(pg2, res.svect_u64[1], src.svect_u64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srl_epi16_sve(__mmask32 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_u16[0] = svlsr_wide_n_u16_z(pg1, a.svect_u16[0], count.vect_u64[0]);
    res.svect_u16[1] = svlsr_wide_n_u16_z(pg2, a.svect_u16[1], count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srl_epi32_sve(__mmask16 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_u32[0] = svlsr_wide_n_u32_z(pg1, a.svect_u32[0], count.vect_u64[0]);
    res.svect_u32[1] = svlsr_wide_n_u32_z(pg2, a.svect_u32[1], count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_srl_epi64_sve(__mmask8 k, __m512i a, __m128i count)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64(k >> 0x4);
    res.svect_u64[0] = svlsr_n_u64_z(pg1, a.svect_u64[0], count.vect_u64[0]);
    res.svect_u64[1] = svlsr_n_u64_z(pg2, a.svect_u64[1], count.vect_u64[0]);
    return res;
}

FUNC_HIDDEN void _mm512_storeu_epi16_sve(void *mem_addr, __m512i a)
{
    int shift = 16;
    svst1_s16(svptrue_pat_b16(SV_VL16), (int16_t *)mem_addr, a.svect_s16[0]);
    svst1_s16(svptrue_pat_b16(SV_VL16), (int16_t *)mem_addr + shift, a.svect_s16[1]);
}

FUNC_HIDDEN void _mm512_storeu_epi32_sve(void *mem_addr, __m512i a)
{
    int shift = 8;
    svst1_s32(svptrue_pat_b32(SV_VL8), (int32_t *)mem_addr, a.svect_s32[0]);
    svst1_s32(svptrue_pat_b32(SV_VL8), (int32_t *)mem_addr + shift, a.svect_s32[1]);
}

FUNC_HIDDEN void _mm512_storeu_epi64_sve(void *mem_addr, __m512i a)
{
    int shift = 4;
    svst1_s64(svptrue_pat_b64(SV_VL4), (int64_t *)mem_addr, a.svect_s64[0]);
    svst1_s64(svptrue_pat_b64(SV_VL4), (int64_t *)mem_addr + shift, a.svect_s64[1]);
}

FUNC_HIDDEN void _mm512_storeu_epi8_sve(void *mem_addr, __m512i a)
{
    int shift = 32;
    svst1_s8(svptrue_pat_b8(SV_VL32), (int8_t *)mem_addr, a.svect_s8[0]);
    svst1_s8(svptrue_pat_b8(SV_VL32), (int8_t *)mem_addr + shift, a.svect_s8[1]);
}

FUNC_HIDDEN void _mm512_storeu_pd_sve(void *mem_addr, __m512d a)
{
    int shift = 4;
    svst1_f64(svptrue_pat_b64(SV_VL4), (float64_t *)mem_addr, a.svect_f64[0]);
    svst1_f64(svptrue_pat_b64(SV_VL4), (float64_t *)mem_addr + shift, a.svect_f64[1]);
}

FUNC_HIDDEN void _mm512_storeu_ps_sve(void *mem_addr, __m512 a)
{
    int shift = 8;
    svst1_f32(svptrue_pat_b32(SV_VL8), (float32_t *)mem_addr, a.svect_f32[0]);
    svst1_f32(svptrue_pat_b32(SV_VL8), (float32_t *)mem_addr + shift, a.svect_f32[1]);
}

FUNC_HIDDEN void _mm512_storeu_si512_sve(void *mem_addr, __m512i a)
{
    int shift = 8;
    svst1_s32(svptrue_pat_b32(SV_VL8), (int32_t *)mem_addr, a.svect_s32[0]);
    svst1_s32(svptrue_pat_b32(SV_VL8), (int32_t *)mem_addr + shift, a.svect_s32[1]);
}

FUNC_HIDDEN void _mm512_stream_pd_sve(void *mem_addr, __m512d a)
{
    int shift = 4;
    svstnt1_f64(svptrue_pat_b64(SV_VL4), (float64_t *)mem_addr, a.svect_f64[0]);
    svstnt1_f64(svptrue_pat_b64(SV_VL4), (float64_t *)mem_addr + shift, a.svect_f64[1]);
}

FUNC_HIDDEN void _mm512_stream_ps_sve(void *mem_addr, __m512 a)
{
    int shift = 8;
    svstnt1_f32(svptrue_pat_b32(SV_VL8), (float32_t *)mem_addr, a.svect_f32[0]);
    svstnt1_f32(svptrue_pat_b32(SV_VL8), (float32_t *)mem_addr + shift, a.svect_f32[1]);
}

FUNC_HIDDEN void _mm512_stream_si512_sve(void *mem_addr, __m512i a)
{
    int shift = 8;
    svstnt1_s32(svptrue_pat_b32(SV_VL8), (int32_t *)mem_addr, a.svect_s32[0]);
    svstnt1_s32(svptrue_pat_b32(SV_VL8), (int32_t *)mem_addr + shift, a.svect_s32[1]);
}

FUNC_HIDDEN __m512i _mm512_sub_epi16_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s16[0] = svsub_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16[0], b.svect_s16[0]);
    res.svect_s16[1] = svsub_s16_z(svptrue_pat_b16(SV_VL16), a.svect_s16[1], b.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sub_epi32_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s32[0] = svsub_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32[0], b.svect_s32[0]);
    res.svect_s32[1] = svsub_s32_z(svptrue_pat_b32(SV_VL8), a.svect_s32[1], b.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sub_epi64_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s64[0] = svsub_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64[0], b.svect_s64[0]);
    res.svect_s64[1] = svsub_s64_z(svptrue_pat_b64(SV_VL4), a.svect_s64[1], b.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_sub_epi8_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s8[0] = svsub_s8_z(svptrue_pat_b8(SV_VL32), a.svect_s8[0], b.svect_s8[0]);
    res.svect_s8[1] = svsub_s8_z(svptrue_pat_b8(SV_VL32), a.svect_s8[1], b.svect_s8[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_sub_pd_sve(__m512d a, __m512d b)
{
    __m512d res;
    res.svect_f64[0] = svsub_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svsub_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64[1], b.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512h _mm512_sub_ph_sve(__m512h a, __m512h b)
{
    __m512h res;
    res.svect_f16[0] = svsub_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0], b.svect_f16[0]);
    res.svect_f16[1] = svsub_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[1], b.svect_f16[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_sub_ps_sve(__m512 a, __m512 b)
{
    __m512 res;
    res.svect_f32[0] = svsub_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svsub_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32[1], b.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_sub_round_pd_sve(__m512d a, __m512d b, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    __m512d res;
    res.svect_f64[0] = svsub_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svsub_f64_z(svptrue_pat_b64(SV_VL4), a.svect_f64[1], b.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_sub_round_ps_sve(__m512 a, __m512 b, int rounding)
{
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);

    __m512 res;
    res.svect_f32[0] = svsub_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svsub_f32_z(svptrue_pat_b32(SV_VL8), a.svect_f32[1], b.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512h _mm512_sub_round_ph_sve(__m512h a, __m512h b, int rounding)
{
    __m512h res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    res.svect_f16[0] = svsub_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[0], b.svect_f16[0]);
    res.svect_f16[1] = svsub_f16_x(svptrue_pat_b16(SV_VL16), a.svect_f16[1], b.svect_f16[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sub_epi8_sve(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt1;
    spredt pt2;
    pt1.mask = (uint32_t)k;
    pt2.mask = (uint32_t)(k >> 0x20);
    res.svect_s8[0] = svsub_s8_x(pt1.pg, a.svect_s8[0], b.svect_s8[0]);
    res.svect_s8[1] = svsub_s8_x(pt2.pg, a.svect_s8[1], b.svect_s8[1]);
    res.svect_s8[0] = svsel_s8(pt1.pg, res.svect_s8[0], src.svect_s8[0]);
    res.svect_s8[1] = svsel_s8(pt2.pg, res.svect_s8[1], src.svect_s8[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sub_epi16_sve(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_s16[0] = svsub_s16_x(pg1, a.svect_s16[0], b.svect_s16[0]);
    res.svect_s16[1] = svsub_s16_x(pg2, a.svect_s16[1], b.svect_s16[1]);
    res.svect_s16[0] = svsel_s16(pg1, res.svect_s16[0], src.svect_s16[0]);
    res.svect_s16[1] = svsel_s16(pg2, res.svect_s16[1], src.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sub_epi32_sve(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_s32[0] = svsub_s32_x(pg1, a.svect_s32[0], b.svect_s32[0]);
    res.svect_s32[1] = svsub_s32_x(pg2, a.svect_s32[1], b.svect_s32[1]);
    res.svect_s32[0] = svsel_s32(pg1, res.svect_s32[0], src.svect_s32[0]);
    res.svect_s32[1] = svsel_s32(pg2, res.svect_s32[1], src.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_sub_epi64_sve(__m512i src, __mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_s64[0] = svsub_s64_x(pg1, a.svect_s64[0], b.svect_s64[0]);
    res.svect_s64[1] = svsub_s64_x(pg2, a.svect_s64[1], b.svect_s64[1]);
    res.svect_s64[0] = svsel_s64(pg1, res.svect_s64[0], src.svect_s64[0]);
    res.svect_s64[1] = svsel_s64(pg2, res.svect_s64[1], src.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_sub_pd_sve(__m512d src, __mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svsub_f64_x(pg1, a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svsub_f64_x(pg2, a.svect_f64[1], b.svect_f64[1]);
    res.svect_f64[0] = svsel_f64(pg1, res.svect_f64[0], src.svect_f64[0]);
    res.svect_f64[1] = svsel_f64(pg2, res.svect_f64[1], src.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_sub_ps_sve(__m512 src, __mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svsub_f32_x(pg1, a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svsub_f32_x(pg2, a.svect_f32[1], b.svect_f32[1]);
    res.svect_f32[0] = svsel_f32(pg1, res.svect_f32[0], src.svect_f32[0]);
    res.svect_f32[1] = svsel_f32(pg2, res.svect_f32[1], src.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_sub_round_pd_sve(__m512d src, __mmask8 k, __m512d a, __m512d b, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svsub_f64_x(pg1, a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svsub_f64_x(pg2, a.svect_f64[1], b.svect_f64[1]);
    res.svect_f64[0] = svsel_f64(pg1, res.svect_f64[0], src.svect_f64[0]);
    res.svect_f64[1] = svsel_f64(pg2, res.svect_f64[1], src.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_sub_round_ps_sve(__m512 src, __mmask16 k, __m512 a, __m512 b, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svsub_f32_x(pg1, a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svsub_f32_x(pg2, a.svect_f32[1], b.svect_f32[1]);
    res.svect_f32[0] = svsel_f32(pg1, res.svect_f32[0], src.svect_f32[0]);
    res.svect_f32[1] = svsel_f32(pg2, res.svect_f32[1], src.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sub_epi8_sve(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt1;
    spredt pt2;
    pt1.mask = (uint32_t)k;
    pt2.mask = (uint32_t)(k >> 0x20);
    res.svect_s8[0] = svsub_s8_z(pt1.pg, a.svect_s8[0], b.svect_s8[0]);
    res.svect_s8[1] = svsub_s8_z(pt2.pg, a.svect_s8[1], b.svect_s8[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sub_epi16_sve(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_s16[0] = svsub_s16_z(pg1, a.svect_s16[0], b.svect_s16[0]);
    res.svect_s16[1] = svsub_s16_z(pg2, a.svect_s16[1], b.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sub_epi32_sve(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_s32[0] = svsub_s32_z(pg1, a.svect_s32[0], b.svect_s32[0]);
    res.svect_s32[1] = svsub_s32_z(pg2, a.svect_s32[1], b.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_sub_epi64_sve(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_s64[0] = svsub_s64_z(pg1, a.svect_s64[0], b.svect_s64[0]);
    res.svect_s64[1] = svsub_s64_z(pg2, a.svect_s64[1], b.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_sub_pd_sve(__mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svsub_f64_z(pg1, a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svsub_f64_z(pg2, a.svect_f64[1], b.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_sub_ps_sve(__mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svsub_f32_z(pg1, a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svsub_f32_z(pg2, a.svect_f32[1], b.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_sub_round_pd_sve(__mmask8 k, __m512d a, __m512d b, int rounding)
{
    __m512d res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svsub_f64_z(pg1, a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svsub_f64_z(pg2, a.svect_f64[1], b.svect_f64[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_sub_round_ps_sve(__mmask16 k, __m512 a, __m512 b, int rounding)
{
    __m512 res;
    uint32_t recVal = set_fpcr_rm(rounding & 0x7);
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    res.svect_f32[0] = svsub_f32_z(pg1, a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svsub_f32_z(pg2, a.svect_f32[1], b.svect_f32[1]);
    reset_fpcr_rm(recVal);
    return res;
}

FUNC_HIDDEN __m512i _mm512_subs_epi16_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s16[0] = svqsub_s16(a.svect_s16[0], b.svect_s16[0]);
    res.svect_s16[1] = svqsub_s16(a.svect_s16[1], b.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_subs_epi8_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_s8[0] = svqsub_s8(a.svect_s8[0], b.svect_s8[0]);
    res.svect_s8[1] = svqsub_s8(a.svect_s8[1], b.svect_s8[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_subs_epu16_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u16[0] = svqsub_u16(a.svect_u16[0], b.svect_u16[0]);
    res.svect_u16[1] = svqsub_u16(a.svect_u16[1], b.svect_u16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_subs_epu8_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.svect_u8[0] = svqsub_u8(a.svect_u8[0], b.svect_u8[0]);
    res.svect_u8[1] = svqsub_u8(a.svect_u8[1], b.svect_u8[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_subs_epi8_sve(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt1;
    spredt pt2;
    pt1.mask = (uint32_t)k;
    pt2.mask = (uint32_t)(k >> 0x20);
    res.svect_s8[0] = svqsub_s8(a.svect_s8[0], b.svect_s8[0]);
    res.svect_s8[1] = svqsub_s8(a.svect_s8[1], b.svect_s8[1]);
    res.svect_s8[0] = svsel_s8(pt1.pg, res.svect_s8[0], src.svect_s8[0]);
    res.svect_s8[1] = svsel_s8(pt2.pg, res.svect_s8[1], src.svect_s8[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_subs_epi16_sve(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_s16[0] = svqsub_s16(a.svect_s16[0], b.svect_s16[0]);
    res.svect_s16[1] = svqsub_s16(a.svect_s16[1], b.svect_s16[1]);
    res.svect_s16[0] = svsel_s16(pg1, res.svect_s16[0], src.svect_s16[0]);
    res.svect_s16[1] = svsel_s16(pg2, res.svect_s16[1], src.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_subs_epu8_sve(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt1;
    spredt pt2;
    pt1.mask = (uint32_t)k;
    pt2.mask = (uint32_t)(k >> 0x20);
    res.svect_u8[0] = svqsub_u8(a.svect_u8[0], b.svect_u8[0]);
    res.svect_u8[1] = svqsub_u8(a.svect_u8[1], b.svect_u8[1]);
    res.svect_u8[0] = svsel_u8(pt1.pg, res.svect_u8[0], src.svect_u8[0]);
    res.svect_u8[1] = svsel_u8(pt2.pg, res.svect_u8[1], src.svect_u8[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_subs_epu16_sve(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_u16[0] = svqsub_u16(a.svect_u16[0], b.svect_u16[0]);
    res.svect_u16[1] = svqsub_u16(a.svect_u16[1], b.svect_u16[1]);
    res.svect_u16[0] = svsel_u16(pg1, res.svect_u16[0], src.svect_u16[0]);
    res.svect_u16[1] = svsel_u16(pg2, res.svect_u16[1], src.svect_u16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_subs_epi8_sve(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt1;
    spredt pt2;
    pt1.mask = (uint32_t)k;
    pt2.mask = (uint32_t)(k >> 0x20);
    res.svect_s8[0] = svqsub_s8(a.svect_s8[0], b.svect_s8[0]);
    res.svect_s8[1] = svqsub_s8(a.svect_s8[1], b.svect_s8[1]);
    res.svect_s8[0] = svsel_s8(pt1.pg, res.svect_s8[0], svdup_n_s8(0));
    res.svect_s8[1] = svsel_s8(pt2.pg, res.svect_s8[1], svdup_n_s8(0));
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_subs_epi16_sve(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_s16[0] = svqsub_s16(a.svect_s16[0], b.svect_s16[0]);
    res.svect_s16[1] = svqsub_s16(a.svect_s16[1], b.svect_s16[1]);
    res.svect_s16[0] = svsel_s16(pg1, res.svect_s16[0], svdup_n_s16(0));
    res.svect_s16[1] = svsel_s16(pg2, res.svect_s16[1], svdup_n_s16(0));
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_subs_epu8_sve(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt1;
    spredt pt2;
    pt1.mask = (uint32_t)k;
    pt2.mask = (uint32_t)(k >> 0x20);
    res.svect_u8[0] = svqsub_u8(a.svect_u8[0], b.svect_u8[0]);
    res.svect_u8[1] = svqsub_u8(a.svect_u8[1], b.svect_u8[1]);
    res.svect_u8[0] = svsel_u8(pt1.pg, res.svect_u8[0], svdup_n_u8(0));
    res.svect_u8[1] = svsel_u8(pt2.pg, res.svect_u8[1], svdup_n_u8(0));
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_subs_epu16_sve(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    res.svect_u16[0] = svqsub_u16(a.svect_u16[0], b.svect_u16[0]);
    res.svect_u16[1] = svqsub_u16(a.svect_u16[1], b.svect_u16[1]);
    res.svect_u16[0] = svsel_u16(pg1, res.svect_u16[0], svdup_n_u16(0));
    res.svect_u16[1] = svsel_u16(pg2, res.svect_u16[1], svdup_n_u16(0));
    return res;
}

FUNC_HIDDEN __m512i _mm512_ternarylogic_epi32_sve(__m512i a, __m512i b, __m512i c, int imm8)
{
    __m512i res;
    int index = imm8 & 0xff;
    res.vect_i256[0] = g_FunListMM256Ternarylogic[index].logicFun(a.vect_i256[0], b.vect_i256[0], c.vect_i256[0]);
    res.vect_i256[1] = g_FunListMM256Ternarylogic[index].logicFun(a.vect_i256[1], b.vect_i256[1], c.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_ternarylogic_epi64_sve(__m512i a, __m512i b, __m512i c, int imm8)
{
    __m512i res;
    int index = imm8 & 0xff;
    res.vect_i256[0] = g_FunListMM256Ternarylogic[index].logicFun(a.vect_i256[0], b.vect_i256[0], c.vect_i256[0]);
    res.vect_i256[1] = g_FunListMM256Ternarylogic[index].logicFun(a.vect_i256[1], b.vect_i256[1], c.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __mmask64 _mm512_test_epi8_mask_sve(__m512i a, __m512i b)
{
    __mmask32 maskLow = _mm256_test_epi8_mask(a.vect_i256[0], b.vect_i256[0]);
    __mmask32 maskHigh = _mm256_test_epi8_mask(a.vect_i256[1], b.vect_i256[1]);

    return (((__mmask64)maskHigh << 0x20) | maskLow);
}

FUNC_HIDDEN __mmask32 _mm512_test_epi16_mask_sve(__m512i a, __m512i b)
{
    __mmask16 maskLow = _mm256_test_epi16_mask(a.vect_i256[0], b.vect_i256[0]);
    __mmask16 maskHigh = _mm256_test_epi16_mask(a.vect_i256[1], b.vect_i256[1]);

    return ((maskHigh << 0x10) | maskLow);
}

FUNC_HIDDEN __mmask16 _mm512_test_epi32_mask_sve(__m512i a, __m512i b)
{
    __mmask8 maskLow = _mm256_test_epi32_mask(a.vect_i256[0], b.vect_i256[0]);
    __mmask8 maskHigh = _mm256_test_epi32_mask(a.vect_i256[1], b.vect_i256[1]);

    return ((maskHigh << 0x8) | maskLow);
}

FUNC_HIDDEN __mmask8 _mm512_test_epi64_mask_sve(__m512i a, __m512i b)
{
    __mmask8 maskLow = _mm256_test_epi64_mask(a.vect_i256[0], b.vect_i256[0]);
    __mmask8 maskHigh = _mm256_test_epi64_mask(a.vect_i256[1], b.vect_i256[1]);

    return ((maskHigh << 0x4) | maskLow);
}

FUNC_HIDDEN __mmask64 _mm512_mask_test_epi8_mask_sve(__mmask64 k, __m512i a, __m512i b)
{
    return k & _mm512_test_epi8_mask(a, b);
}

FUNC_HIDDEN __mmask32 _mm512_mask_test_epi16_mask_sve(__mmask32 k, __m512i a, __m512i b)
{
    return k & _mm512_test_epi16_mask(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_mask_test_epi32_mask_sve(__mmask16 k, __m512i a, __m512i b)
{
    return k & _mm512_test_epi32_mask(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_mask_test_epi64_mask_sve(__mmask8 k, __m512i a, __m512i b)
{
    return k & _mm512_test_epi64_mask(a, b);
}

FUNC_HIDDEN __mmask64 _mm512_testn_epi8_mask_sve(__m512i a, __m512i b)
{
    __mmask32 maskLow = _mm256_testn_epi8_mask(a.vect_i256[0], b.vect_i256[0]);
    __mmask32 maskHigh = _mm256_testn_epi8_mask(a.vect_i256[1], b.vect_i256[1]);

    return (((__mmask64)maskHigh << 0x20) | maskLow);
}

FUNC_HIDDEN __mmask32 _mm512_testn_epi16_mask_sve(__m512i a, __m512i b)
{
    __mmask16 maskLow = _mm256_testn_epi16_mask(a.vect_i256[0], b.vect_i256[0]);
    __mmask16 maskHigh = _mm256_testn_epi16_mask(a.vect_i256[1], b.vect_i256[1]);

    return ((maskHigh << 0x10) | maskLow);
}

FUNC_HIDDEN __mmask16 _mm512_testn_epi32_mask_sve(__m512i a, __m512i b)
{
    __mmask8 maskLow = _mm256_testn_epi32_mask(a.vect_i256[0], b.vect_i256[0]);
    __mmask8 maskHigh = _mm256_testn_epi32_mask(a.vect_i256[1], b.vect_i256[1]);

    return ((maskHigh << 0x8) | maskLow);
}

FUNC_HIDDEN __mmask8 _mm512_testn_epi64_mask_sve(__m512i a, __m512i b)
{
    __mmask8 maskLow = _mm256_testn_epi64_mask(a.vect_i256[0], b.vect_i256[0]);
    __mmask8 maskHigh = _mm256_testn_epi64_mask(a.vect_i256[1], b.vect_i256[1]);

    return ((maskHigh << 0x4) | maskLow);
}

FUNC_HIDDEN __mmask64 _mm512_mask_testn_epi8_mask_sve(__mmask64 k, __m512i a, __m512i b)
{
    return k & _mm512_testn_epi8_mask(a, b);
}

FUNC_HIDDEN __mmask32 _mm512_mask_testn_epi16_mask_sve(__mmask32 k, __m512i a, __m512i b)
{
    return k & _mm512_testn_epi16_mask(a, b);
}

FUNC_HIDDEN __mmask16 _mm512_mask_testn_epi32_mask_sve(__mmask16 k, __m512i a, __m512i b)
{
    return k & _mm512_testn_epi32_mask(a, b);
}

FUNC_HIDDEN __mmask8 _mm512_mask_testn_epi64_mask_sve(__mmask8 k, __m512i a, __m512i b)
{
    return k & _mm512_testn_epi64_mask(a, b);
}

FUNC_HIDDEN __m512h _mm512_undefined_ph_sve(void)
{
    __m512h res;
    res.svect_f16[0] = svundef_f16();
    res.svect_f16[1] = svundef_f16();
    return res;
}

FUNC_HIDDEN __m512i _mm512_unpackhi_epi8_sve(__m512i a, __m512i b)
{
    __m512i res, tmp1, tmp2;
    tmp1.svect_s64[0] = svuzp2_s64(a.svect_s64[0], a.svect_s64[0]);
    tmp1.svect_s64[1] = svuzp2_s64(a.svect_s64[1], a.svect_s64[1]);
    tmp2.svect_s64[0] = svuzp2_s64(b.svect_s64[0], b.svect_s64[0]);
    tmp2.svect_s64[1] = svuzp2_s64(b.svect_s64[1], b.svect_s64[1]);
    res.svect_s8[0] = svzip1_s8(tmp1.svect_s8[0], tmp2.svect_s8[0]);
    res.svect_s8[1] = svzip1_s8(tmp1.svect_s8[1], tmp2.svect_s8[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_unpackhi_epi16_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_unpackhi_epi16(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_unpackhi_epi16(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_unpackhi_epi32_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_unpackhi_epi32(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_unpackhi_epi32(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_unpackhi_epi64_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_unpackhi_epi64(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_unpackhi_epi64(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_unpackhi_pd_sve(__m512d a, __m512d b)
{
    __m512d res;
    res.svect_f64[0] = svtrn2_f64(a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svtrn2_f64(a.svect_f64[1], b.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_unpackhi_ps_sve(__m512 a, __m512 b)
{
    __m512 res;
    a.svect_f32[0] = svreinterpret_f32(svuzp2_f64(svreinterpret_f64(a.svect_f32[0]), \
        svreinterpret_f64(a.svect_f32[1])));
    b.svect_f32[0] = svreinterpret_f32(svuzp2_f64(svreinterpret_f64(b.svect_f32[0]), \
        svreinterpret_f64(b.svect_f32[1])));
    res.svect_f32[0] = svzip1_f32(a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svzip2_f32(a.svect_f32[0], b.svect_f32[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_unpackhi_epi8_sve(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt1;
    spredt pt2;
    pt1.mask = (uint32_t)k;
    pt2.mask = (uint32_t)(k >> 0x20);
    a.svect_s64[0] = svuzp2_s64(a.svect_s64[0], a.svect_s64[0]);
    a.svect_s64[1] = svuzp2_s64(a.svect_s64[1], a.svect_s64[1]);
    b.svect_s64[0] = svuzp2_s64(b.svect_s64[0], b.svect_s64[0]);
    b.svect_s64[1] = svuzp2_s64(b.svect_s64[1], b.svect_s64[1]);
    res.svect_s8[0] = svzip1_s8(a.svect_s8[0], b.svect_s8[0]);
    res.svect_s8[1] = svzip1_s8(a.svect_s8[1], b.svect_s8[1]);
    res.svect_s8[0] = svsel_s8(pt1.pg, res.svect_s8[0], src.svect_s8[0]);
    res.svect_s8[1] = svsel_s8(pt2.pg, res.svect_s8[1], src.svect_s8[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_unpackhi_epi16_sve(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    a.svect_s64[0] = svuzp2_s64(a.svect_s64[0], a.svect_s64[0]);
    a.svect_s64[1] = svuzp2_s64(a.svect_s64[1], a.svect_s64[1]);
    b.svect_s64[0] = svuzp2_s64(b.svect_s64[0], b.svect_s64[0]);
    b.svect_s64[1] = svuzp2_s64(b.svect_s64[1], b.svect_s64[1]);
    res.svect_s16[0] = svzip1_s16(a.svect_s16[0], b.svect_s16[0]);
    res.svect_s16[1] = svzip1_s16(a.svect_s16[1], b.svect_s16[1]);
    res.svect_s16[0] = svsel_s16(pg1, res.svect_s16[0], src.svect_s16[0]);
    res.svect_s16[1] = svsel_s16(pg2, res.svect_s16[1], src.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_unpackhi_epi32_sve(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    a.svect_s64[0] = svuzp2_s64(a.svect_s64[0], a.svect_s64[0]);
    a.svect_s64[1] = svuzp2_s64(a.svect_s64[1], a.svect_s64[1]);
    b.svect_s64[0] = svuzp2_s64(b.svect_s64[0], b.svect_s64[0]);
    b.svect_s64[1] = svuzp2_s64(b.svect_s64[1], b.svect_s64[1]);
    res.svect_s32[0] = svzip1_s32(a.svect_s32[0], b.svect_s32[0]);
    res.svect_s32[1] = svzip1_s32(a.svect_s32[1], b.svect_s32[1]);
    res.svect_s32[0] = svsel_s32(pg1, res.svect_s32[0], src.svect_s32[0]);
    res.svect_s32[1] = svsel_s32(pg2, res.svect_s32[1], src.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_unpackhi_epi64_sve(__m512i src, __mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_s64[0] = svtrn2_s64(a.svect_s64[0], b.svect_s64[0]);
    res.svect_s64[1] = svtrn2_s64(a.svect_s64[1], b.svect_s64[1]);
    res.svect_s64[0] = svsel_s64(pg1, res.svect_s64[0], src.svect_s64[0]);
    res.svect_s64[1] = svsel_s64(pg2, res.svect_s64[1], src.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_unpackhi_pd_sve(__m512d src, __mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svtrn2_f64(a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svtrn2_f64(a.svect_f64[1], b.svect_f64[1]);
    res.svect_f64[0] = svsel_f64(pg1, res.svect_f64[0], src.svect_f64[0]);
    res.svect_f64[1] = svsel_f64(pg2, res.svect_f64[1], src.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_unpackhi_ps_sve(__m512 src, __mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    spred pg = svdupq_n_b32(0, 0, 1, 1);
    a.svect_f32[0] = svcompact_f32(pg, a.svect_f32[0]);
    a.svect_f32[1] = svcompact_f32(pg, a.svect_f32[1]);
    b.svect_f32[0] = svcompact_f32(pg, b.svect_f32[0]);
    b.svect_f32[1] = svcompact_f32(pg, b.svect_f32[1]);
    res.svect_f32[0] = svzip1_f32(a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svzip1_f32(a.svect_f32[1], b.svect_f32[1]);
    res.svect_f32[0] = svsel_f32(pg1, res.svect_f32[0], src.svect_f32[0]);
    res.svect_f32[1] = svsel_f32(pg2, res.svect_f32[1], src.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_unpackhi_epi8_sve(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt1;
    spredt pt2;
    pt1.mask = (uint32_t)(~k);
    pt2.mask = (uint32_t)((~k) >> 0x20);
    a.svect_s64[0] = svuzp2_s64(a.svect_s64[0], a.svect_s64[0]);
    a.svect_s64[1] = svuzp2_s64(a.svect_s64[1], a.svect_s64[1]);
    b.svect_s64[0] = svuzp2_s64(b.svect_s64[0], b.svect_s64[0]);
    b.svect_s64[1] = svuzp2_s64(b.svect_s64[1], b.svect_s64[1]);
    res.svect_s8[0] = svzip1_s8(a.svect_s8[0], b.svect_s8[0]);
    res.svect_s8[1] = svzip1_s8(a.svect_s8[1], b.svect_s8[1]);
    res.svect_s8[0] = svdup_n_s8_m(res.svect_s8[0], pt1.pg, 0);
    res.svect_s8[1] = svdup_n_s8_m(res.svect_s8[1], pt2.pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_unpackhi_epi16_sve(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)(~k));
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)((~k) >> 0x10));

    a.svect_s64[0] = svuzp2_s64(a.svect_s64[0], a.svect_s64[0]);
    a.svect_s64[1] = svuzp2_s64(a.svect_s64[1], a.svect_s64[1]);
    b.svect_s64[0] = svuzp2_s64(b.svect_s64[0], b.svect_s64[0]);
    b.svect_s64[1] = svuzp2_s64(b.svect_s64[1], b.svect_s64[1]);
    res.svect_s16[0] = svzip1_s16(a.svect_s16[0], b.svect_s16[0]);
    res.svect_s16[1] = svzip1_s16(a.svect_s16[1], b.svect_s16[1]);
    res.svect_s16[0] = svdup_n_s16_m(res.svect_s16[0], pg1, 0);
    res.svect_s16[1] = svdup_n_s16_m(res.svect_s16[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_unpackhi_epi32_sve(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)(~k));
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)((~k) >> 0x8));

    a.svect_s64[0] = svuzp2_s64(a.svect_s64[0], a.svect_s64[0]);
    a.svect_s64[1] = svuzp2_s64(a.svect_s64[1], a.svect_s64[1]);
    b.svect_s64[0] = svuzp2_s64(b.svect_s64[0], b.svect_s64[0]);
    b.svect_s64[1] = svuzp2_s64(b.svect_s64[1], b.svect_s64[1]);
    res.svect_s32[0] = svzip1_s32(a.svect_s32[0], b.svect_s32[0]);
    res.svect_s32[1] = svzip1_s32(a.svect_s32[1], b.svect_s32[1]);
    res.svect_s32[0] = svdup_n_s32_m(res.svect_s32[0], pg1, 0);
    res.svect_s32[1] = svdup_n_s32_m(res.svect_s32[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_unpackhi_epi64_sve(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(~k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)((~k) >> 0x4));

    res.svect_s64[0] = svtrn2_s64(a.svect_s64[0], b.svect_s64[0]);
    res.svect_s64[1] = svtrn2_s64(a.svect_s64[1], b.svect_s64[1]);
    res.svect_s64[0] = svdup_n_s64_m(res.svect_s64[0], pg1, 0);
    res.svect_s64[1] = svdup_n_s64_m(res.svect_s64[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_unpackhi_pd_sve(__mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(~k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)((~k) >> 0x4));

    res.svect_f64[0] = svtrn2_f64(a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svtrn2_f64(a.svect_f64[1], b.svect_f64[1]);
    res.svect_f64[0] = svdup_n_f64_m(res.svect_f64[0], pg1, 0.0);
    res.svect_f64[1] = svdup_n_f64_m(res.svect_f64[1], pg2, 0.0);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_unpackhi_ps_sve(__mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)(~k));
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)((~k) >> 0x8));
    spred pg = svdupq_n_b32(0, 0, 1, 1);
    a.svect_f32[0] = svcompact_f32(pg, a.svect_f32[0]);
    a.svect_f32[1] = svcompact_f32(pg, a.svect_f32[1]);
    b.svect_f32[0] = svcompact_f32(pg, b.svect_f32[0]);
    b.svect_f32[1] = svcompact_f32(pg, b.svect_f32[1]);
    res.svect_f32[0] = svzip1_f32(a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svzip1_f32(a.svect_f32[1], b.svect_f32[1]);
    res.svect_f32[0] = svdup_n_f32_m(res.svect_f32[0], pg1, 0.0);
    res.svect_f32[1] = svdup_n_f32_m(res.svect_f32[1], pg2, 0.0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_unpacklo_epi8_sve(__m512i a, __m512i b)
{
    __m512i res, tmp1, tmp2;
    tmp1.svect_s64[0] = svuzp1_s64(a.svect_s64[0], a.svect_s64[0]);
    tmp1.svect_s64[1] = svuzp1_s64(a.svect_s64[1], a.svect_s64[1]);
    tmp2.svect_s64[0] = svuzp1_s64(b.svect_s64[0], b.svect_s64[0]);
    tmp2.svect_s64[1] = svuzp1_s64(b.svect_s64[1], b.svect_s64[1]);
    res.svect_s8[0] = svzip1_s8(tmp1.svect_s8[0], tmp2.svect_s8[0]);
    res.svect_s8[1] = svzip1_s8(tmp1.svect_s8[1], tmp2.svect_s8[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_unpacklo_epi16_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_unpacklo_epi16(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_unpacklo_epi16(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_unpacklo_epi32_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_unpacklo_epi32(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_unpacklo_epi32(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_unpacklo_epi64_sve(__m512i a, __m512i b)
{
    __m512i res;
    res.vect_i256[0] = _mm256_unpacklo_epi64(a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_unpacklo_epi64(a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_unpacklo_pd_sve(__m512d a, __m512d b)
{
    __m512d res;
    res.svect_f64[0] = svtrn1_f64(a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svtrn1_f64(a.svect_f64[1], b.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_unpacklo_ps_sve(__m512 a, __m512 b)
{
    __m512 res;
    a.svect_f32[0] = svreinterpret_f32(svuzp1_f64(svreinterpret_f64(a.svect_f32[0]), \
        svreinterpret_f64(a.svect_f32[1])));
    b.svect_f32[0] = svreinterpret_f32(svuzp1_f64(svreinterpret_f64(b.svect_f32[0]), \
        svreinterpret_f64(b.svect_f32[1])));
    res.svect_f32[0] = svzip1_f32(a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svzip2_f32(a.svect_f32[0], b.svect_f32[0]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_unpacklo_epi8_sve(__m512i src, __mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt1;
    spredt pt2;
    pt1.mask = (uint32_t)k;
    pt2.mask = (uint32_t)(k >> 0x20);
    a.svect_s64[0] = svuzp1_s64(a.svect_s64[0], a.svect_s64[0]);
    a.svect_s64[1] = svuzp1_s64(a.svect_s64[1], a.svect_s64[1]);
    b.svect_s64[0] = svuzp1_s64(b.svect_s64[0], b.svect_s64[0]);
    b.svect_s64[1] = svuzp1_s64(b.svect_s64[1], b.svect_s64[1]);
    res.svect_s8[0] = svzip1_s8(a.svect_s8[0], b.svect_s8[0]);
    res.svect_s8[1] = svzip1_s8(a.svect_s8[1], b.svect_s8[1]);
    res.svect_s8[0] = svsel_s8(pt1.pg, res.svect_s8[0], src.svect_s8[0]);
    res.svect_s8[1] = svsel_s8(pt2.pg, res.svect_s8[1], src.svect_s8[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_unpacklo_epi16_sve(__m512i src, __mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)k);
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)(k >> 0x10));
    a.svect_s64[0] = svuzp1_s64(a.svect_s64[0], a.svect_s64[0]);
    a.svect_s64[1] = svuzp1_s64(a.svect_s64[1], a.svect_s64[1]);
    b.svect_s64[0] = svuzp1_s64(b.svect_s64[0], b.svect_s64[0]);
    b.svect_s64[1] = svuzp1_s64(b.svect_s64[1], b.svect_s64[1]);
    res.svect_s16[0] = svzip1_s16(a.svect_s16[0], b.svect_s16[0]);
    res.svect_s16[1] = svzip1_s16(a.svect_s16[1], b.svect_s16[1]);
    res.svect_s16[0] = svsel_s16(pg1, res.svect_s16[0], src.svect_s16[0]);
    res.svect_s16[1] = svsel_s16(pg2, res.svect_s16[1], src.svect_s16[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_unpacklo_epi32_sve(__m512i src, __mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    a.svect_s64[0] = svuzp1_s64(a.svect_s64[0], a.svect_s64[0]);
    a.svect_s64[1] = svuzp1_s64(a.svect_s64[1], a.svect_s64[1]);
    b.svect_s64[0] = svuzp1_s64(b.svect_s64[0], b.svect_s64[0]);
    b.svect_s64[1] = svuzp1_s64(b.svect_s64[1], b.svect_s64[1]);
    res.svect_s32[0] = svzip1_s32(a.svect_s32[0], b.svect_s32[0]);
    res.svect_s32[1] = svzip1_s32(a.svect_s32[1], b.svect_s32[1]);
    res.svect_s32[0] = svsel_s32(pg1, res.svect_s32[0], src.svect_s32[0]);
    res.svect_s32[1] = svsel_s32(pg2, res.svect_s32[1], src.svect_s32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_mask_unpacklo_epi64_sve(__m512i src, __mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_s64[0] = svtrn1_s64(a.svect_s64[0], b.svect_s64[0]);
    res.svect_s64[1] = svtrn1_s64(a.svect_s64[1], b.svect_s64[1]);
    res.svect_s64[0] = svsel_s64(pg1, res.svect_s64[0], src.svect_s64[0]);
    res.svect_s64[1] = svsel_s64(pg2, res.svect_s64[1], src.svect_s64[1]);
    return res;
}

FUNC_HIDDEN __m512d _mm512_mask_unpacklo_pd_sve(__m512d src, __mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)(k >> 0x4));
    res.svect_f64[0] = svtrn1_f64(a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svtrn1_f64(a.svect_f64[1], b.svect_f64[1]);
    res.svect_f64[0] = svsel_f64(pg1, res.svect_f64[0], src.svect_f64[0]);
    res.svect_f64[1] = svsel_f64(pg2, res.svect_f64[1], src.svect_f64[1]);
    return res;
}

FUNC_HIDDEN __m512 _mm512_mask_unpacklo_ps_sve(__m512 src, __mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)k);
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)(k >> 0x8));
    spred pg = svdupq_n_b32(1, 1, 0, 0);
    a.svect_f32[0] = svcompact_f32(pg, a.svect_f32[0]);
    a.svect_f32[1] = svcompact_f32(pg, a.svect_f32[1]);
    b.svect_f32[0] = svcompact_f32(pg, b.svect_f32[0]);
    b.svect_f32[1] = svcompact_f32(pg, b.svect_f32[1]);
    res.svect_f32[0] = svzip1_f32(a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svzip1_f32(a.svect_f32[1], b.svect_f32[1]);
    res.svect_f32[0] = svsel_f32(pg1, res.svect_f32[0], src.svect_f32[0]);
    res.svect_f32[1] = svsel_f32(pg2, res.svect_f32[1], src.svect_f32[1]);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_unpacklo_epi8_sve(__mmask64 k, __m512i a, __m512i b)
{
    __m512i res;
    spredt pt1;
    spredt pt2;
    pt1.mask = (uint32_t)(~k);
    pt2.mask = (uint32_t)((~k) >> 0x20);
    a.svect_s64[0] = svuzp1_s64(a.svect_s64[0], a.svect_s64[0]);
    a.svect_s64[1] = svuzp1_s64(a.svect_s64[1], a.svect_s64[1]);
    b.svect_s64[0] = svuzp1_s64(b.svect_s64[0], b.svect_s64[0]);
    b.svect_s64[1] = svuzp1_s64(b.svect_s64[1], b.svect_s64[1]);
    res.svect_s8[0] = svzip1_s8(a.svect_s8[0], b.svect_s8[0]);
    res.svect_s8[1] = svzip1_s8(a.svect_s8[1], b.svect_s8[1]);
    res.svect_s8[0] = svdup_n_s8_m(res.svect_s8[0], pt1.pg, 0);
    res.svect_s8[1] = svdup_n_s8_m(res.svect_s8[1], pt2.pg, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_unpacklo_epi16_sve(__mmask32 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask16_to_pred_b16((__mmask16)(~k));
    spred pg2 = _mm256_mask16_to_pred_b16((__mmask16)((~k) >> 0x10));
    a.svect_s64[0] = svuzp1_s64(a.svect_s64[0], a.svect_s64[0]);
    a.svect_s64[1] = svuzp1_s64(a.svect_s64[1], a.svect_s64[1]);
    b.svect_s64[0] = svuzp1_s64(b.svect_s64[0], b.svect_s64[0]);
    b.svect_s64[1] = svuzp1_s64(b.svect_s64[1], b.svect_s64[1]);
    res.svect_s16[0] = svzip1_s16(a.svect_s16[0], b.svect_s16[0]);
    res.svect_s16[1] = svzip1_s16(a.svect_s16[1], b.svect_s16[1]);
    res.svect_s16[0] = svdup_n_s16_m(res.svect_s16[0], pg1, 0);
    res.svect_s16[1] = svdup_n_s16_m(res.svect_s16[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_unpacklo_epi32_sve(__mmask16 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)(~k));
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)((~k) >> 0x8));

    a.svect_s64[0] = svuzp1_s64(a.svect_s64[0], a.svect_s64[0]);
    a.svect_s64[1] = svuzp1_s64(a.svect_s64[1], a.svect_s64[1]);
    b.svect_s64[0] = svuzp1_s64(b.svect_s64[0], b.svect_s64[0]);
    b.svect_s64[1] = svuzp1_s64(b.svect_s64[1], b.svect_s64[1]);
    res.svect_s32[0] = svzip1_s32(a.svect_s32[0], b.svect_s32[0]);
    res.svect_s32[1] = svzip1_s32(a.svect_s32[1], b.svect_s32[1]);
    res.svect_s32[0] = svdup_n_s32_m(res.svect_s32[0], pg1, 0);
    res.svect_s32[1] = svdup_n_s32_m(res.svect_s32[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_maskz_unpacklo_epi64_sve(__mmask8 k, __m512i a, __m512i b)
{
    __m512i res;
    spred pg1 = _mm256_mask8_to_pred_b64(~k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)((~k) >> 0x4));

    res.svect_s64[0] = svtrn1_s64(a.svect_s64[0], b.svect_s64[0]);
    res.svect_s64[1] = svtrn1_s64(a.svect_s64[1], b.svect_s64[1]);
    res.svect_s64[0] = svdup_n_s64_m(res.svect_s64[0], pg1, 0);
    res.svect_s64[1] = svdup_n_s64_m(res.svect_s64[1], pg2, 0);
    return res;
}

FUNC_HIDDEN __m512d _mm512_maskz_unpacklo_pd_sve(__mmask8 k, __m512d a, __m512d b)
{
    __m512d res;
    spred pg1 = _mm256_mask8_to_pred_b64(~k);
    spred pg2 = _mm256_mask8_to_pred_b64((__mmask8)((~k) >> 0x4));

    res.svect_f64[0] = svtrn1_f64(a.svect_f64[0], b.svect_f64[0]);
    res.svect_f64[1] = svtrn1_f64(a.svect_f64[1], b.svect_f64[1]);
    res.svect_f64[0] = svdup_n_f64_m(res.svect_f64[0], pg1, 0.0);
    res.svect_f64[1] = svdup_n_f64_m(res.svect_f64[1], pg2, 0.0);
    return res;
}

FUNC_HIDDEN __m512 _mm512_maskz_unpacklo_ps_sve(__mmask16 k, __m512 a, __m512 b)
{
    __m512 res;
    spred pg1 = _mm256_mask8_to_pred_b32((__mmask8)(~k));
    spred pg2 = _mm256_mask8_to_pred_b32((__mmask8)((~k) >> 0x8));
    spred pg = svdupq_n_b32(1, 1, 0, 0);
    a.svect_f32[0] = svcompact_f32(pg, a.svect_f32[0]);
    a.svect_f32[1] = svcompact_f32(pg, a.svect_f32[1]);
    b.svect_f32[0] = svcompact_f32(pg, b.svect_f32[0]);
    b.svect_f32[1] = svcompact_f32(pg, b.svect_f32[1]);
    res.svect_f32[0] = svzip1_f32(a.svect_f32[0], b.svect_f32[0]);
    res.svect_f32[1] = svzip1_f32(a.svect_f32[1], b.svect_f32[1]);
    res.svect_f32[0] = svdup_n_f32_m(res.svect_f32[0], pg1, 0.0);
    res.svect_f32[1] = svdup_n_f32_m(res.svect_f32[1], pg2, 0.0);
    return res;
}

FUNC_HIDDEN __m512d _mm512_zextpd128_pd512_sve(__m128d a)
{
    __m512d res;
    res.svect_f64[0] = svdup_n_f64(0);
    res.svect_f64[1] = svdup_n_f64(0);
    res.vect_f128[0] = a;
    return res;
}

FUNC_HIDDEN __m512d _mm512_zextpd256_pd512_sve(__m256d a)
{
    __m512d res;
    res.vect_f256[0] = a;
    res.svect_f64[1] = svdup_n_f64(0);
    return res;
}

FUNC_HIDDEN __m512 _mm512_zextps128_ps512_sve(__m128 a)
{
    __m512 res;
    res.svect_f32[0] = svdup_n_f32(0);
    res.svect_f32[1] = svdup_n_f32(0);
    res.vect_f128[0] = a;
    return res;
}

FUNC_HIDDEN __m512 _mm512_zextps256_ps512_sve(__m256 a)
{
    __m512 res;
    res.vect_f256[0] = a;
    res.svect_f32[1] = svdup_n_f32(0);
    return res;
}

FUNC_HIDDEN __m512h _mm512_zextph128_ph512_sve(__m128h a)
{
    __m512h res;
    res.svect_f16[0] = svdup_n_f16(0);
    res.svect_f16[1] = svdup_n_f16(0);
    res.vect_f128h[0] = a;
    return res;
}

FUNC_HIDDEN __m512h _mm512_zextph256_ph512_sve(__m256h a)
{
    __m512h res;
    res.vect_f256h[0] = a;
    res.svect_f16[1] = svdup_n_f16(0);
    return res;
}

FUNC_HIDDEN __m512i _mm512_zextsi128_si512_sve(__m128i a)
{
    __m512i res;
    res.svect_s32[0] = svdup_n_s32(0);
    res.svect_s32[1] = svdup_n_s32(0);
    res.vect_i128[0] = a;
    return res;
}

FUNC_HIDDEN __m512i _mm512_zextsi256_si512_sve(__m256i a)
{
    __m512i res;
    res.vect_i256[0] = a;
    res.svect_s32[1] = svdup_n_s32(0);
    return res;
}

#if defined(TARGET_AVX2SVE) && (TARGET_AVX2SVE)
STRONG_ALIAS(_mm512_abs_epi8_sve, _mm512_abs_epi8)
STRONG_ALIAS(_mm512_abs_epi16_sve, _mm512_abs_epi16)
STRONG_ALIAS(_mm512_abs_epi32_sve, _mm512_abs_epi32)
STRONG_ALIAS(_mm512_abs_epi64_sve, _mm512_abs_epi64)
STRONG_ALIAS(_mm512_abs_ps_sve, _mm512_abs_ps)
STRONG_ALIAS(_mm512_abs_pd_sve, _mm512_abs_pd)
STRONG_ALIAS(_mm512_abs_ph_sve, _mm512_abs_ph)\
STRONG_ALIAS(_mm512_mask_abs_epi8_sve, _mm512_mask_abs_epi8)
STRONG_ALIAS(_mm512_mask_abs_epi16_sve, _mm512_mask_abs_epi16)
STRONG_ALIAS(_mm512_mask_abs_epi32_sve, _mm512_mask_abs_epi32)
STRONG_ALIAS(_mm512_mask_abs_epi64_sve, _mm512_mask_abs_epi64)
STRONG_ALIAS(_mm512_mask_abs_ps_sve, _mm512_mask_abs_ps)
STRONG_ALIAS(_mm512_mask_abs_pd_sve, _mm512_mask_abs_pd)
STRONG_ALIAS(_mm512_maskz_abs_epi8_sve, _mm512_maskz_abs_epi8)
STRONG_ALIAS(_mm512_maskz_abs_epi16_sve, _mm512_maskz_abs_epi16)
STRONG_ALIAS(_mm512_maskz_abs_epi32_sve, _mm512_maskz_abs_epi32)
STRONG_ALIAS(_mm512_maskz_abs_epi64_sve, _mm512_maskz_abs_epi64)
STRONG_ALIAS(_mm512_add_epi8_sve, _mm512_add_epi8)
STRONG_ALIAS(_mm512_add_epi16_sve, _mm512_add_epi16)
STRONG_ALIAS(_mm512_add_epi32_sve, _mm512_add_epi32)
STRONG_ALIAS(_mm512_add_epi64_sve, _mm512_add_epi64)
STRONG_ALIAS(_mm512_add_ps_sve, _mm512_add_ps)
STRONG_ALIAS(_mm512_add_pd_sve, _mm512_add_pd)
STRONG_ALIAS(_mm512_add_ph_sve, _mm512_add_ph)
STRONG_ALIAS(_mm512_add_round_ps_sve, _mm512_add_round_ps)
STRONG_ALIAS(_mm512_add_round_pd_sve, _mm512_add_round_pd)
STRONG_ALIAS(_mm512_add_round_ph_sve, _mm512_add_round_ph)
STRONG_ALIAS(_mm512_mask_add_epi8_sve, _mm512_mask_add_epi8)
STRONG_ALIAS(_mm512_mask_add_epi16_sve, _mm512_mask_add_epi16)
STRONG_ALIAS(_mm512_mask_add_epi32_sve, _mm512_mask_add_epi32)
STRONG_ALIAS(_mm512_mask_add_epi64_sve, _mm512_mask_add_epi64)
STRONG_ALIAS(_mm512_mask_add_ps_sve, _mm512_mask_add_ps)
STRONG_ALIAS(_mm512_mask_add_pd_sve, _mm512_mask_add_pd)
STRONG_ALIAS(_mm512_mask_add_round_ps_sve, _mm512_mask_add_round_ps)
STRONG_ALIAS(_mm512_mask_add_round_pd_sve, _mm512_mask_add_round_pd)
STRONG_ALIAS(_mm512_maskz_add_epi8_sve, _mm512_maskz_add_epi8)
STRONG_ALIAS(_mm512_maskz_add_epi16_sve, _mm512_maskz_add_epi16)
STRONG_ALIAS(_mm512_maskz_add_epi32_sve, _mm512_maskz_add_epi32)
STRONG_ALIAS(_mm512_maskz_add_epi64_sve, _mm512_maskz_add_epi64)
STRONG_ALIAS(_mm512_maskz_add_ps_sve, _mm512_maskz_add_ps)
STRONG_ALIAS(_mm512_maskz_add_pd_sve, _mm512_maskz_add_pd)
STRONG_ALIAS(_mm512_maskz_add_round_ps_sve, _mm512_maskz_add_round_ps)
STRONG_ALIAS(_mm512_maskz_add_round_pd_sve, _mm512_maskz_add_round_pd)
STRONG_ALIAS(_mm512_adds_epi8_sve, _mm512_adds_epi8)
STRONG_ALIAS(_mm512_adds_epi16_sve, _mm512_adds_epi16)
STRONG_ALIAS(_mm512_adds_epu8_sve, _mm512_adds_epu8)
STRONG_ALIAS(_mm512_adds_epu16_sve, _mm512_adds_epu16)
STRONG_ALIAS(_mm512_mask_adds_epi8_sve, _mm512_mask_adds_epi8)
STRONG_ALIAS(_mm512_mask_adds_epi16_sve, _mm512_mask_adds_epi16)
STRONG_ALIAS(_mm512_mask_adds_epu8_sve, _mm512_mask_adds_epu8)
STRONG_ALIAS(_mm512_mask_adds_epu16_sve, _mm512_mask_adds_epu16)
STRONG_ALIAS(_mm512_maskz_adds_epi8_sve, _mm512_maskz_adds_epi8)
STRONG_ALIAS(_mm512_maskz_adds_epi16_sve, _mm512_maskz_adds_epi16)
STRONG_ALIAS(_mm512_maskz_adds_epu8_sve, _mm512_maskz_adds_epu8)
STRONG_ALIAS(_mm512_maskz_adds_epu16_sve, _mm512_maskz_adds_epu16)
STRONG_ALIAS(_mm512_alignr_epi8_sve, _mm512_alignr_epi8)
STRONG_ALIAS(_mm512_alignr_epi32_sve, _mm512_alignr_epi32)
STRONG_ALIAS(_mm512_alignr_epi64_sve, _mm512_alignr_epi64)
STRONG_ALIAS(_mm512_mask_alignr_epi8_sve, _mm512_mask_alignr_epi8)
STRONG_ALIAS(_mm512_mask_alignr_epi32_sve, _mm512_mask_alignr_epi32)
STRONG_ALIAS(_mm512_mask_alignr_epi64_sve, _mm512_mask_alignr_epi64)
STRONG_ALIAS(_mm512_maskz_alignr_epi8_sve, _mm512_maskz_alignr_epi8)
STRONG_ALIAS(_mm512_maskz_alignr_epi32_sve, _mm512_maskz_alignr_epi32)
STRONG_ALIAS(_mm512_maskz_alignr_epi64_sve, _mm512_maskz_alignr_epi64)
STRONG_ALIAS(_mm512_and_epi32_sve, _mm512_and_epi32)
STRONG_ALIAS(_mm512_and_epi64_sve, _mm512_and_epi64)
STRONG_ALIAS(_mm512_and_si512_sve, _mm512_and_si512)
STRONG_ALIAS(_mm512_and_ps_sve, _mm512_and_ps)
STRONG_ALIAS(_mm512_and_pd_sve, _mm512_and_pd)
STRONG_ALIAS(_mm512_mask_and_epi32_sve, _mm512_mask_and_epi32)
STRONG_ALIAS(_mm512_mask_and_epi64_sve, _mm512_mask_and_epi64)
STRONG_ALIAS(_mm512_mask_and_ps_sve, _mm512_mask_and_ps)
STRONG_ALIAS(_mm512_mask_and_pd_sve, _mm512_mask_and_pd)
STRONG_ALIAS(_mm512_maskz_and_epi32_sve, _mm512_maskz_and_epi32)
STRONG_ALIAS(_mm512_maskz_and_epi64_sve, _mm512_maskz_and_epi64)
STRONG_ALIAS(_mm512_maskz_and_ps_sve, _mm512_maskz_and_ps)
STRONG_ALIAS(_mm512_maskz_and_pd_sve, _mm512_maskz_and_pd)
STRONG_ALIAS(_mm512_andnot_epi32_sve, _mm512_andnot_epi32)
STRONG_ALIAS(_mm512_andnot_epi64_sve, _mm512_andnot_epi64)
STRONG_ALIAS(_mm512_andnot_si512_sve, _mm512_andnot_si512)
STRONG_ALIAS(_mm512_andnot_ps_sve, _mm512_andnot_ps)
STRONG_ALIAS(_mm512_andnot_pd_sve, _mm512_andnot_pd)
STRONG_ALIAS(_mm512_mask_andnot_epi32_sve, _mm512_mask_andnot_epi32)
STRONG_ALIAS(_mm512_mask_andnot_epi64_sve, _mm512_mask_andnot_epi64)
STRONG_ALIAS(_mm512_mask_andnot_ps_sve, _mm512_mask_andnot_ps)
STRONG_ALIAS(_mm512_mask_andnot_pd_sve, _mm512_mask_andnot_pd)
STRONG_ALIAS(_mm512_maskz_andnot_epi32_sve, _mm512_maskz_andnot_epi32)
STRONG_ALIAS(_mm512_maskz_andnot_epi64_sve, _mm512_maskz_andnot_epi64)
STRONG_ALIAS(_mm512_maskz_andnot_ps_sve, _mm512_maskz_andnot_ps)
STRONG_ALIAS(_mm512_maskz_andnot_pd_sve, _mm512_maskz_andnot_pd)
STRONG_ALIAS(_mm512_avg_epu8_sve, _mm512_avg_epu8)
STRONG_ALIAS(_mm512_avg_epu16_sve, _mm512_avg_epu16)
STRONG_ALIAS(_mm512_mask_avg_epu8_sve, _mm512_mask_avg_epu8)
STRONG_ALIAS(_mm512_mask_avg_epu16_sve, _mm512_mask_avg_epu16)
STRONG_ALIAS(_mm512_maskz_avg_epu8_sve, _mm512_maskz_avg_epu8)
STRONG_ALIAS(_mm512_maskz_avg_epu16_sve, _mm512_maskz_avg_epu16)
STRONG_ALIAS(_mm512_mask_blend_epi8_sve, _mm512_mask_blend_epi8)
STRONG_ALIAS(_mm512_mask_blend_epi16_sve, _mm512_mask_blend_epi16)
STRONG_ALIAS(_mm512_mask_blend_epi32_sve, _mm512_mask_blend_epi32)
STRONG_ALIAS(_mm512_mask_blend_epi64_sve, _mm512_mask_blend_epi64)
STRONG_ALIAS(_mm512_mask_blend_ps_sve, _mm512_mask_blend_ps)
STRONG_ALIAS(_mm512_mask_blend_pd_sve, _mm512_mask_blend_pd)
STRONG_ALIAS(_mm512_broadcastb_epi8_sve, _mm512_broadcastb_epi8)
STRONG_ALIAS(_mm512_broadcastw_epi16_sve, _mm512_broadcastw_epi16)
STRONG_ALIAS(_mm512_broadcastd_epi32_sve, _mm512_broadcastd_epi32)
STRONG_ALIAS(_mm512_broadcastmw_epi32_sve, _mm512_broadcastmw_epi32)
STRONG_ALIAS(_mm512_broadcastq_epi64_sve, _mm512_broadcastq_epi64)
STRONG_ALIAS(_mm512_broadcastmb_epi64_sve, _mm512_broadcastmb_epi64)
STRONG_ALIAS(_mm512_broadcast_f32x2_sve, _mm512_broadcast_f32x2)
STRONG_ALIAS(_mm512_broadcast_f32x4_sve, _mm512_broadcast_f32x4)
STRONG_ALIAS(_mm512_broadcast_f32x8_sve, _mm512_broadcast_f32x8)
STRONG_ALIAS(_mm512_broadcast_f64x2_sve, _mm512_broadcast_f64x2)
STRONG_ALIAS(_mm512_broadcast_f64x4_sve, _mm512_broadcast_f64x4)
STRONG_ALIAS(_mm512_broadcastss_ps_sve, _mm512_broadcastss_ps)
STRONG_ALIAS(_mm512_broadcastsd_pd_sve, _mm512_broadcastsd_pd)
STRONG_ALIAS(_mm512_broadcast_i32x2_sve, _mm512_broadcast_i32x2)
STRONG_ALIAS(_mm512_broadcast_i32x8_sve, _mm512_broadcast_i32x8)
STRONG_ALIAS(_mm512_broadcast_i64x2_sve, _mm512_broadcast_i64x2)
STRONG_ALIAS(_mm512_mask_broadcastb_epi8_sve, _mm512_mask_broadcastb_epi8)
STRONG_ALIAS(_mm512_mask_broadcastw_epi16_sve, _mm512_mask_broadcastw_epi16)
STRONG_ALIAS(_mm512_mask_broadcastd_epi32_sve, _mm512_mask_broadcastd_epi32)
STRONG_ALIAS(_mm512_mask_broadcastq_epi64_sve, _mm512_mask_broadcastq_epi64)
STRONG_ALIAS(_mm512_mask_broadcast_f32x2_sve, _mm512_mask_broadcast_f32x2)
STRONG_ALIAS(_mm512_mask_broadcast_f32x4_sve, _mm512_mask_broadcast_f32x4)
STRONG_ALIAS(_mm512_mask_broadcast_f32x8_sve, _mm512_mask_broadcast_f32x8)
STRONG_ALIAS(_mm512_mask_broadcast_f64x2_sve, _mm512_mask_broadcast_f64x2)
STRONG_ALIAS(_mm512_mask_broadcast_f64x4_sve, _mm512_mask_broadcast_f64x4)
STRONG_ALIAS(_mm512_mask_broadcastss_ps_sve, _mm512_mask_broadcastss_ps)
STRONG_ALIAS(_mm512_mask_broadcastsd_pd_sve, _mm512_mask_broadcastsd_pd)
STRONG_ALIAS(_mm512_mask_broadcast_i32x2_sve, _mm512_mask_broadcast_i32x2)
STRONG_ALIAS(_mm512_mask_broadcast_i32x4_sve, _mm512_mask_broadcast_i32x4)
STRONG_ALIAS(_mm512_mask_broadcast_i32x8_sve, _mm512_mask_broadcast_i32x8)
STRONG_ALIAS(_mm512_mask_broadcast_i64x2_sve, _mm512_mask_broadcast_i64x2)
STRONG_ALIAS(_mm512_mask_broadcast_i64x4_sve, _mm512_mask_broadcast_i64x4)
STRONG_ALIAS(_mm512_maskz_broadcastb_epi8_sve, _mm512_maskz_broadcastb_epi8)
STRONG_ALIAS(_mm512_maskz_broadcastw_epi16_sve, _mm512_maskz_broadcastw_epi16)
STRONG_ALIAS(_mm512_maskz_broadcastd_epi32_sve, _mm512_maskz_broadcastd_epi32)
STRONG_ALIAS(_mm512_maskz_broadcastq_epi64_sve, _mm512_maskz_broadcastq_epi64)
STRONG_ALIAS(_mm512_maskz_broadcast_f32x2_sve, _mm512_maskz_broadcast_f32x2)
STRONG_ALIAS(_mm512_maskz_broadcast_f32x4_sve, _mm512_maskz_broadcast_f32x4)
STRONG_ALIAS(_mm512_maskz_broadcast_f32x8_sve, _mm512_maskz_broadcast_f32x8)
STRONG_ALIAS(_mm512_maskz_broadcast_f64x2_sve, _mm512_maskz_broadcast_f64x2)
STRONG_ALIAS(_mm512_maskz_broadcast_f64x4_sve, _mm512_maskz_broadcast_f64x4)
STRONG_ALIAS(_mm512_maskz_broadcastss_ps_sve, _mm512_maskz_broadcastss_ps)
STRONG_ALIAS(_mm512_maskz_broadcastsd_pd_sve, _mm512_maskz_broadcastsd_pd)
STRONG_ALIAS(_mm512_maskz_broadcast_i32x2_sve, _mm512_maskz_broadcast_i32x2)
STRONG_ALIAS(_mm512_maskz_broadcast_i32x4_sve, _mm512_maskz_broadcast_i32x4)
STRONG_ALIAS(_mm512_maskz_broadcast_i32x8_sve, _mm512_maskz_broadcast_i32x8)
STRONG_ALIAS(_mm512_maskz_broadcast_i64x2_sve, _mm512_maskz_broadcast_i64x2)
STRONG_ALIAS(_mm512_maskz_broadcast_i64x4_sve, _mm512_maskz_broadcast_i64x4)
STRONG_ALIAS(_mm512_store_epi32_sve, _mm512_store_epi32)
STRONG_ALIAS(_mm512_store_epi64_sve, _mm512_store_epi64)
STRONG_ALIAS(_mm512_store_si512_sve, _mm512_store_si512)
STRONG_ALIAS(_mm512_store_pd_sve, _mm512_store_pd)
STRONG_ALIAS(_mm512_store_ps_sve, _mm512_store_ps)
STRONG_ALIAS(_mm512_store_ph_sve, _mm512_store_ph)
STRONG_ALIAS(_mm512_storeu_ph_sve, _mm512_storeu_ph)
STRONG_ALIAS(_mm512_sll_epi16_sve, _mm512_sll_epi16)
STRONG_ALIAS(_mm512_sll_epi32_sve, _mm512_sll_epi32)
STRONG_ALIAS(_mm512_sll_epi64_sve, _mm512_sll_epi64)
STRONG_ALIAS(_mm512_mask_sll_epi16_sve, _mm512_mask_sll_epi16)
STRONG_ALIAS(_mm512_mask_sll_epi32_sve, _mm512_mask_sll_epi32)
STRONG_ALIAS(_mm512_mask_sll_epi64_sve, _mm512_mask_sll_epi64)
STRONG_ALIAS(_mm512_maskz_sll_epi16_sve, _mm512_maskz_sll_epi16)
STRONG_ALIAS(_mm512_maskz_sll_epi32_sve, _mm512_maskz_sll_epi32)
STRONG_ALIAS(_mm512_maskz_sll_epi64_sve, _mm512_maskz_sll_epi64)
STRONG_ALIAS(_mm512_slli_epi16_sve, _mm512_slli_epi16)
STRONG_ALIAS(_mm512_slli_epi32_sve, _mm512_slli_epi32)
STRONG_ALIAS(_mm512_slli_epi64_sve, _mm512_slli_epi64)
STRONG_ALIAS(_mm512_mask_slli_epi16_sve, _mm512_mask_slli_epi16)
STRONG_ALIAS(_mm512_mask_slli_epi32_sve, _mm512_mask_slli_epi32)
STRONG_ALIAS(_mm512_mask_slli_epi64_sve, _mm512_mask_slli_epi64)
STRONG_ALIAS(_mm512_maskz_slli_epi16_sve, _mm512_maskz_slli_epi16)
STRONG_ALIAS(_mm512_maskz_slli_epi32_sve, _mm512_maskz_slli_epi32)
STRONG_ALIAS(_mm512_maskz_slli_epi64_sve, _mm512_maskz_slli_epi64)
STRONG_ALIAS(_mm512_bslli_epi128_sve, _mm512_bslli_epi128)
STRONG_ALIAS(_mm512_sllv_epi16_sve, _mm512_sllv_epi16)
STRONG_ALIAS(_mm512_sllv_epi32_sve, _mm512_sllv_epi32)
STRONG_ALIAS(_mm512_sllv_epi64_sve, _mm512_sllv_epi64)
STRONG_ALIAS(_mm512_mask_sllv_epi16_sve, _mm512_mask_sllv_epi16)
STRONG_ALIAS(_mm512_mask_sllv_epi32_sve, _mm512_mask_sllv_epi32)
STRONG_ALIAS(_mm512_mask_sllv_epi64_sve, _mm512_mask_sllv_epi64)
STRONG_ALIAS(_mm512_maskz_sllv_epi16_sve, _mm512_maskz_sllv_epi16)
STRONG_ALIAS(_mm512_maskz_sllv_epi32_sve, _mm512_maskz_sllv_epi32)
STRONG_ALIAS(_mm512_maskz_sllv_epi64_sve, _mm512_maskz_sllv_epi64)
STRONG_ALIAS(_mm512_srli_epi16_sve, _mm512_srli_epi16)
STRONG_ALIAS(_mm512_srli_epi32_sve, _mm512_srli_epi32)
STRONG_ALIAS(_mm512_srli_epi64_sve, _mm512_srli_epi64)
STRONG_ALIAS(_mm512_mask_srli_epi16_sve, _mm512_mask_srli_epi16)
STRONG_ALIAS(_mm512_mask_srli_epi32_sve, _mm512_mask_srli_epi32)
STRONG_ALIAS(_mm512_mask_srli_epi64_sve, _mm512_mask_srli_epi64)
STRONG_ALIAS(_mm512_maskz_srli_epi16_sve, _mm512_maskz_srli_epi16)
STRONG_ALIAS(_mm512_maskz_srli_epi32_sve, _mm512_maskz_srli_epi32)
STRONG_ALIAS(_mm512_maskz_srli_epi64_sve, _mm512_maskz_srli_epi64)
STRONG_ALIAS(_mm512_srlv_epi16_sve, _mm512_srlv_epi16)
STRONG_ALIAS(_mm512_srlv_epi32_sve, _mm512_srlv_epi32)
STRONG_ALIAS(_mm512_srlv_epi64_sve, _mm512_srlv_epi64)
STRONG_ALIAS(_mm512_mask_srlv_epi16_sve, _mm512_mask_srlv_epi16)
STRONG_ALIAS(_mm512_mask_srlv_epi32_sve, _mm512_mask_srlv_epi32)
STRONG_ALIAS(_mm512_mask_srlv_epi64_sve, _mm512_mask_srlv_epi64)
STRONG_ALIAS(_mm512_maskz_srlv_epi16_sve, _mm512_maskz_srlv_epi16)
STRONG_ALIAS(_mm512_maskz_srlv_epi32_sve, _mm512_maskz_srlv_epi32)
STRONG_ALIAS(_mm512_maskz_srlv_epi64_sve, _mm512_maskz_srlv_epi64)
STRONG_ALIAS(_mm512_castps_si512_sve, _mm512_castps_si512)
STRONG_ALIAS(_mm512_castpd_si512_sve, _mm512_castpd_si512)
STRONG_ALIAS(_mm512_castpd_ph_sve, _mm512_castpd_ph)
STRONG_ALIAS(_mm512_castph128_ph512_sve, _mm512_castph128_ph512)
STRONG_ALIAS(_mm512_castph256_ph512_sve, _mm512_castph256_ph512)
STRONG_ALIAS(_mm512_castph512_ph128_sve, _mm512_castph512_ph128)
STRONG_ALIAS(_mm512_castph512_ph256_sve, _mm512_castph512_ph256)
STRONG_ALIAS(_mm512_castph_pd_sve, _mm512_castph_pd)
STRONG_ALIAS(_mm512_castph_ps_sve, _mm512_castph_ps)
STRONG_ALIAS(_mm512_castph_si512_sve, _mm512_castph_si512)
STRONG_ALIAS(_mm512_castps_ph_sve, _mm512_castps_ph)
STRONG_ALIAS(_mm512_castsi512_ph_sve, _mm512_castsi512_ph)
STRONG_ALIAS(_mm512_castsi512_ps_sve, _mm512_castsi512_ps)
STRONG_ALIAS(_mm512_castsi512_pd_sve, _mm512_castsi512_pd)
STRONG_ALIAS(_mm512_ceil_pd_sve, _mm512_ceil_pd)
STRONG_ALIAS(_mm512_ceil_ps_sve, _mm512_ceil_ps)
STRONG_ALIAS(_mm512_cvtepu16_epi32_sve, _mm512_cvtepu16_epi32)
STRONG_ALIAS(_mm512_cvtepu16_epi64_sve, _mm512_cvtepu16_epi64)
STRONG_ALIAS(_mm512_cvtepu16_ph_sve, _mm512_cvtepu16_ph)
STRONG_ALIAS(_mm512_cvtepu32_epi64_sve, _mm512_cvtepu32_epi64)
STRONG_ALIAS(_mm512_cvtepu32lo_pd_sve, _mm512_cvtepu32lo_pd)
STRONG_ALIAS(_mm512_cvtepu32_pd_sve, _mm512_cvtepu32_pd)
STRONG_ALIAS(_mm512_cvtepu32_ps_sve, _mm512_cvtepu32_ps)
STRONG_ALIAS(_mm512_cvtepu32_ph_sve, _mm512_cvtepu32_ph)
STRONG_ALIAS(_mm512_cvtepu64_pd_sve, _mm512_cvtepu64_pd)
STRONG_ALIAS(_mm512_cvtepu64_ps_sve, _mm512_cvtepu64_ps)
STRONG_ALIAS(_mm512_cvtepu64_ph_sve, _mm512_cvtepu64_ph)
STRONG_ALIAS(_mm512_cvtepu8_epi16_sve, _mm512_cvtepu8_epi16)
STRONG_ALIAS(_mm512_cvtepu8_epi32_sve, _mm512_cvtepu8_epi32)
STRONG_ALIAS(_mm512_cvtepu8_epi64_sve, _mm512_cvtepu8_epi64)
STRONG_ALIAS(_mm512_cvtne2ps_pbh_sve, _mm512_cvtne2ps_pbh)
STRONG_ALIAS(_mm512_cvtneps_pbh_sve, _mm512_cvtneps_pbh)
STRONG_ALIAS(_mm512_cvtpd_epi32_sve, _mm512_cvtpd_epi32)
STRONG_ALIAS(_mm512_cvtpd_epi64_sve, _mm512_cvtpd_epi64)
STRONG_ALIAS(_mm512_cvtpd_epu32_sve, _mm512_cvtpd_epu32)
STRONG_ALIAS(_mm512_cvtpd_epu64_sve, _mm512_cvtpd_epu64)
STRONG_ALIAS(_mm512_cvtpd_ps_sve, _mm512_cvtpd_ps)
STRONG_ALIAS(_mm512_cvtpd_ph_sve, _mm512_cvtpd_ph)
STRONG_ALIAS(_mm512_cvtpd_pslo_sve, _mm512_cvtpd_pslo)
STRONG_ALIAS(_mm512_cvtph_ps_sve, _mm512_cvtph_ps)
STRONG_ALIAS(_mm512_cvtps_epi32_sve, _mm512_cvtps_epi32)
STRONG_ALIAS(_mm512_cvtps_epi64_sve, _mm512_cvtps_epi64)
STRONG_ALIAS(_mm512_cvtps_epu32_sve, _mm512_cvtps_epu32)
STRONG_ALIAS(_mm512_cvtps_epu64_sve, _mm512_cvtps_epu64)
STRONG_ALIAS(_mm512_cvtpslo_pd_sve, _mm512_cvtpslo_pd)
STRONG_ALIAS(_mm512_cvtps_pd_sve, _mm512_cvtps_pd)
STRONG_ALIAS(_mm512_cvtps_ph_sve, _mm512_cvtps_ph)
STRONG_ALIAS(_mm512_cvtpbh_ps_sve, _mm512_cvtpbh_ps)
STRONG_ALIAS(_mm512_cvtph_epi16_sve, _mm512_cvtph_epi16)
STRONG_ALIAS(_mm512_cvtph_epi32_sve, _mm512_cvtph_epi32)
STRONG_ALIAS(_mm512_cvtph_epi64_sve, _mm512_cvtph_epi64)
STRONG_ALIAS(_mm512_cvtph_epu16_sve, _mm512_cvtph_epu16)
STRONG_ALIAS(_mm512_cvtph_epu32_sve, _mm512_cvtph_epu32)
STRONG_ALIAS(_mm512_cvtph_epu64_sve, _mm512_cvtph_epu64)
STRONG_ALIAS(_mm512_cvtph_pd_sve, _mm512_cvtph_pd)
STRONG_ALIAS(_mm512_cvtsepi16_epi8_sve, _mm512_cvtsepi16_epi8)
STRONG_ALIAS(_mm512_cvtsepi32_epi16_sve, _mm512_cvtsepi32_epi16)
STRONG_ALIAS(_mm512_cvtsepi32_epi8_sve, _mm512_cvtsepi32_epi8)
STRONG_ALIAS(_mm512_cvtsepi64_epi16_sve, _mm512_cvtsepi64_epi16)
STRONG_ALIAS(_mm512_cvtsepi64_epi32_sve, _mm512_cvtsepi64_epi32)
STRONG_ALIAS(_mm512_cvtsepi64_epi8_sve, _mm512_cvtsepi64_epi8)
STRONG_ALIAS(_mm512_cvt_roundepi16_ph_sve, _mm512_cvt_roundepi16_ph)
STRONG_ALIAS(_mm512_cvt_roundepi32_ph_sve, _mm512_cvt_roundepi32_ph)
STRONG_ALIAS(_mm512_cvt_roundepi64_ph_sve, _mm512_cvt_roundepi64_ph)
STRONG_ALIAS(_mm512_cvt_roundepu16_ph_sve, _mm512_cvt_roundepu16_ph)
STRONG_ALIAS(_mm512_cvt_roundepu32_ph_sve, _mm512_cvt_roundepu32_ph)
STRONG_ALIAS(_mm512_cvt_roundepu64_ph_sve, _mm512_cvt_roundepu64_ph)
STRONG_ALIAS(_mm512_cvt_roundpd_ph_sve, _mm512_cvt_roundpd_ph)
STRONG_ALIAS(_mm512_cvt_roundph_epi16_sve, _mm512_cvt_roundph_epi16)
STRONG_ALIAS(_mm512_cvt_roundph_epi32_sve, _mm512_cvt_roundph_epi32)
STRONG_ALIAS(_mm512_cvt_roundph_epi64_sve, _mm512_cvt_roundph_epi64)
STRONG_ALIAS(_mm512_cvt_roundph_epu16_sve, _mm512_cvt_roundph_epu16)
STRONG_ALIAS(_mm512_cvt_roundph_epu32_sve, _mm512_cvt_roundph_epu32)
STRONG_ALIAS(_mm512_cvt_roundph_epu64_sve, _mm512_cvt_roundph_epu64)
STRONG_ALIAS(_mm512_cvt_roundph_pd_sve, _mm512_cvt_roundph_pd)
STRONG_ALIAS(_mm512_cvtsh_h_sve, _mm512_cvtsh_h)
STRONG_ALIAS(_mm512_cvttpd_epi32_sve, _mm512_cvttpd_epi32)
STRONG_ALIAS(_mm512_cvttpd_epi64_sve, _mm512_cvttpd_epi64)
STRONG_ALIAS(_mm512_cvttpd_epu32_sve, _mm512_cvttpd_epu32)
STRONG_ALIAS(_mm512_cvttpd_epu64_sve, _mm512_cvttpd_epu64)
STRONG_ALIAS(_mm512_cvttps_epi32_sve, _mm512_cvttps_epi32)
STRONG_ALIAS(_mm512_cvttps_epi64_sve, _mm512_cvttps_epi64)
STRONG_ALIAS(_mm512_cvttps_epu32_sve, _mm512_cvttps_epu32)
STRONG_ALIAS(_mm512_cvttps_epu64_sve, _mm512_cvttps_epu64)
STRONG_ALIAS(_mm512_cvttph_epi16_sve, _mm512_cvttph_epi16)
STRONG_ALIAS(_mm512_cvttph_epi32_sve, _mm512_cvttph_epi32)
STRONG_ALIAS(_mm512_cvttph_epi64_sve, _mm512_cvttph_epi64)
STRONG_ALIAS(_mm512_cvttph_epu16_sve, _mm512_cvttph_epu16)
STRONG_ALIAS(_mm512_cvttph_epu32_sve, _mm512_cvttph_epu32)
STRONG_ALIAS(_mm512_cvttph_epu64_sve, _mm512_cvttph_epu64)
STRONG_ALIAS(_mm512_cvtt_roundpd_epi32_sve, _mm512_cvtt_roundpd_epi32)
STRONG_ALIAS(_mm512_cvtt_roundpd_epi64_sve, _mm512_cvtt_roundpd_epi64)
STRONG_ALIAS(_mm512_cvtt_roundpd_epu32_sve, _mm512_cvtt_roundpd_epu32)
STRONG_ALIAS(_mm512_cvtt_roundpd_epu64_sve, _mm512_cvtt_roundpd_epu64)
STRONG_ALIAS(_mm512_cvtt_roundps_epi32_sve, _mm512_cvtt_roundps_epi32)
STRONG_ALIAS(_mm512_cvtt_roundps_epi64_sve, _mm512_cvtt_roundps_epi64)
STRONG_ALIAS(_mm512_cvtt_roundps_epu32_sve, _mm512_cvtt_roundps_epu32)
STRONG_ALIAS(_mm512_cvtt_roundps_epu64_sve, _mm512_cvtt_roundps_epu64)
STRONG_ALIAS(_mm512_cvtt_roundph_epi16_sve, _mm512_cvtt_roundph_epi16)
STRONG_ALIAS(_mm512_cvtt_roundph_epi32_sve, _mm512_cvtt_roundph_epi32)
STRONG_ALIAS(_mm512_cvtt_roundph_epi64_sve, _mm512_cvtt_roundph_epi64)
STRONG_ALIAS(_mm512_cvtt_roundph_epu16_sve, _mm512_cvtt_roundph_epu16)
STRONG_ALIAS(_mm512_cvtt_roundph_epu32_sve, _mm512_cvtt_roundph_epu32)
STRONG_ALIAS(_mm512_cvtt_roundph_epu64_sve, _mm512_cvtt_roundph_epu64)
STRONG_ALIAS(_mm512_cvtusepi16_epi8_sve, _mm512_cvtusepi16_epi8)
STRONG_ALIAS(_mm512_cvtusepi32_epi16_sve, _mm512_cvtusepi32_epi16)
STRONG_ALIAS(_mm512_cvtusepi32_epi8_sve, _mm512_cvtusepi32_epi8)
STRONG_ALIAS(_mm512_cvtusepi64_epi16_sve, _mm512_cvtusepi64_epi16)
STRONG_ALIAS(_mm512_cvtusepi64_epi32_sve, _mm512_cvtusepi64_epi32)
STRONG_ALIAS(_mm512_cvtusepi64_epi8_sve, _mm512_cvtusepi64_epi8)
STRONG_ALIAS(_mm512_cvtxph_ps_sve, _mm512_cvtxph_ps)
STRONG_ALIAS(_mm512_cvtxps_ph_sve, _mm512_cvtxps_ph)
STRONG_ALIAS(_mm512_cvtx_roundph_ps_sve, _mm512_cvtx_roundph_ps)
STRONG_ALIAS(_mm512_cvtx_roundps_ph_sve, _mm512_cvtx_roundps_ph)
STRONG_ALIAS(_mm512_cmp_epi8_mask_sve, _mm512_cmp_epi8_mask)
STRONG_ALIAS(_mm512_cmp_epi16_mask_sve, _mm512_cmp_epi16_mask)
STRONG_ALIAS(_mm512_cmp_epi32_mask_sve, _mm512_cmp_epi32_mask)
STRONG_ALIAS(_mm512_cmp_epi64_mask_sve, _mm512_cmp_epi64_mask)
STRONG_ALIAS(_mm512_cmp_epu8_mask_sve, _mm512_cmp_epu8_mask)
STRONG_ALIAS(_mm512_cmp_epu16_mask_sve, _mm512_cmp_epu16_mask)
STRONG_ALIAS(_mm512_cmp_epu32_mask_sve, _mm512_cmp_epu32_mask)
STRONG_ALIAS(_mm512_cmp_epu64_mask_sve, _mm512_cmp_epu64_mask)
STRONG_ALIAS(_mm512_cmp_ps_mask_sve, _mm512_cmp_ps_mask)
STRONG_ALIAS(_mm512_cmp_pd_mask_sve, _mm512_cmp_pd_mask)
STRONG_ALIAS(_mm512_cmp_round_ps_mask_sve, _mm512_cmp_round_ps_mask)
STRONG_ALIAS(_mm512_cmp_round_pd_mask_sve, _mm512_cmp_round_pd_mask)
STRONG_ALIAS(_mm512_mask_cmp_epi8_mask_sve, _mm512_mask_cmp_epi8_mask)
STRONG_ALIAS(_mm512_mask_cmp_epi16_mask_sve, _mm512_mask_cmp_epi16_mask)
STRONG_ALIAS(_mm512_mask_cmp_epi32_mask_sve, _mm512_mask_cmp_epi32_mask)
STRONG_ALIAS(_mm512_mask_cmp_epi64_mask_sve, _mm512_mask_cmp_epi64_mask)
STRONG_ALIAS(_mm512_mask_cmp_epu8_mask_sve, _mm512_mask_cmp_epu8_mask)
STRONG_ALIAS(_mm512_mask_cmp_epu16_mask_sve, _mm512_mask_cmp_epu16_mask)
STRONG_ALIAS(_mm512_mask_cmp_epu32_mask_sve, _mm512_mask_cmp_epu32_mask)
STRONG_ALIAS(_mm512_mask_cmp_epu64_mask_sve, _mm512_mask_cmp_epu64_mask)
STRONG_ALIAS(_mm512_mask_cmp_ps_mask_sve, _mm512_mask_cmp_ps_mask)
STRONG_ALIAS(_mm512_mask_cmp_pd_mask_sve, _mm512_mask_cmp_pd_mask)
STRONG_ALIAS(_mm512_mask_cmp_round_ps_mask_sve, _mm512_mask_cmp_round_ps_mask)
STRONG_ALIAS(_mm512_cmpeq_epi8_mask_sve, _mm512_cmpeq_epi8_mask)
STRONG_ALIAS(_mm512_cmpeq_epi16_mask_sve, _mm512_cmpeq_epi16_mask)
STRONG_ALIAS(_mm512_cmpeq_epi32_mask_sve, _mm512_cmpeq_epi32_mask)
STRONG_ALIAS(_mm512_cmpeq_epi64_mask_sve, _mm512_cmpeq_epi64_mask)
STRONG_ALIAS(_mm512_cmpeq_epu8_mask_sve, _mm512_cmpeq_epu8_mask)
STRONG_ALIAS(_mm512_cmpeq_epu16_mask_sve, _mm512_cmpeq_epu16_mask)
STRONG_ALIAS(_mm512_cmpeq_epu32_mask_sve, _mm512_cmpeq_epu32_mask)
STRONG_ALIAS(_mm512_cmpeq_epu64_mask_sve, _mm512_cmpeq_epu64_mask)
STRONG_ALIAS(_mm512_cmpeq_ps_mask_sve, _mm512_cmpeq_ps_mask)
STRONG_ALIAS(_mm512_cmpeq_pd_mask_sve, _mm512_cmpeq_pd_mask)
STRONG_ALIAS(_mm512_mask_cmpeq_epi8_mask_sve, _mm512_mask_cmpeq_epi8_mask)
STRONG_ALIAS(_mm512_mask_cmpeq_epi16_mask_sve, _mm512_mask_cmpeq_epi16_mask)
STRONG_ALIAS(_mm512_mask_cmpeq_epi32_mask_sve, _mm512_mask_cmpeq_epi32_mask)
STRONG_ALIAS(_mm512_mask_cmpeq_epi64_mask_sve, _mm512_mask_cmpeq_epi64_mask)
STRONG_ALIAS(_mm512_mask_cmpeq_epu8_mask_sve, _mm512_mask_cmpeq_epu8_mask)
STRONG_ALIAS(_mm512_mask_cmpeq_epu16_mask_sve, _mm512_mask_cmpeq_epu16_mask)
STRONG_ALIAS(_mm512_mask_cmpeq_epu32_mask_sve, _mm512_mask_cmpeq_epu32_mask)
STRONG_ALIAS(_mm512_mask_cmpeq_epu64_mask_sve, _mm512_mask_cmpeq_epu64_mask)
STRONG_ALIAS(_mm512_mask_cmpeq_ps_mask_sve, _mm512_mask_cmpeq_ps_mask)
STRONG_ALIAS(_mm512_mask_cmpeq_pd_mask_sve, _mm512_mask_cmpeq_pd_mask)
STRONG_ALIAS(_mm512_cmpgt_epi8_mask_sve, _mm512_cmpgt_epi8_mask)
STRONG_ALIAS(_mm512_cmpgt_epi16_mask_sve, _mm512_cmpgt_epi16_mask)
STRONG_ALIAS(_mm512_cmpgt_epi32_mask_sve, _mm512_cmpgt_epi32_mask)
STRONG_ALIAS(_mm512_cmpgt_epi64_mask_sve, _mm512_cmpgt_epi64_mask)
STRONG_ALIAS(_mm512_cmpgt_epu8_mask_sve, _mm512_cmpgt_epu8_mask)
STRONG_ALIAS(_mm512_cmpgt_epu16_mask_sve, _mm512_cmpgt_epu16_mask)
STRONG_ALIAS(_mm512_cmpgt_epu32_mask_sve, _mm512_cmpgt_epu32_mask)
STRONG_ALIAS(_mm512_cmpgt_epu64_mask_sve, _mm512_cmpgt_epu64_mask)
STRONG_ALIAS(_mm512_mask_cmpgt_epi8_mask_sve, _mm512_mask_cmpgt_epi8_mask)
STRONG_ALIAS(_mm512_mask_cmpgt_epi16_mask_sve, _mm512_mask_cmpgt_epi16_mask)
STRONG_ALIAS(_mm512_mask_cmpgt_epi32_mask_sve, _mm512_mask_cmpgt_epi32_mask)
STRONG_ALIAS(_mm512_mask_cmpgt_epi64_mask_sve, _mm512_mask_cmpgt_epi64_mask)
STRONG_ALIAS(_mm512_mask_cmpgt_epu8_mask_sve, _mm512_mask_cmpgt_epu8_mask)
STRONG_ALIAS(_mm512_mask_cmpgt_epu16_mask_sve, _mm512_mask_cmpgt_epu16_mask)
STRONG_ALIAS(_mm512_mask_cmpgt_epu32_mask_sve, _mm512_mask_cmpgt_epu32_mask)
STRONG_ALIAS(_mm512_mask_cmpgt_epu64_mask_sve, _mm512_mask_cmpgt_epu64_mask)
STRONG_ALIAS(_mm512_cmple_epi8_mask_sve, _mm512_cmple_epi8_mask)
STRONG_ALIAS(_mm512_cmple_epi16_mask_sve, _mm512_cmple_epi16_mask)
STRONG_ALIAS(_mm512_cmple_epi32_mask_sve, _mm512_cmple_epi32_mask)
STRONG_ALIAS(_mm512_cmple_epi64_mask_sve, _mm512_cmple_epi64_mask)
STRONG_ALIAS(_mm512_cmple_epu8_mask_sve, _mm512_cmple_epu8_mask)
STRONG_ALIAS(_mm512_cmple_epu16_mask_sve, _mm512_cmple_epu16_mask)
STRONG_ALIAS(_mm512_cmple_epu32_mask_sve, _mm512_cmple_epu32_mask)
STRONG_ALIAS(_mm512_cmple_epu64_mask_sve, _mm512_cmple_epu64_mask)
STRONG_ALIAS(_mm512_cmple_ps_mask_sve, _mm512_cmple_ps_mask)
STRONG_ALIAS(_mm512_cmple_pd_mask_sve, _mm512_cmple_pd_mask)
STRONG_ALIAS(_mm512_mask_cmple_epi8_mask_sve, _mm512_mask_cmple_epi8_mask)
STRONG_ALIAS(_mm512_mask_cmple_epi16_mask_sve, _mm512_mask_cmple_epi16_mask)
STRONG_ALIAS(_mm512_mask_cmple_epi32_mask_sve, _mm512_mask_cmple_epi32_mask)
STRONG_ALIAS(_mm512_mask_cmple_epi64_mask_sve, _mm512_mask_cmple_epi64_mask)
STRONG_ALIAS(_mm512_mask_cmple_epu8_mask_sve, _mm512_mask_cmple_epu8_mask)
STRONG_ALIAS(_mm512_mask_cmple_epu16_mask_sve, _mm512_mask_cmple_epu16_mask)
STRONG_ALIAS(_mm512_mask_cmple_epu32_mask_sve, _mm512_mask_cmple_epu32_mask)
STRONG_ALIAS(_mm512_mask_cmple_epu64_mask_sve, _mm512_mask_cmple_epu64_mask)
STRONG_ALIAS(_mm512_mask_cmple_ps_mask_sve, _mm512_mask_cmple_ps_mask)
STRONG_ALIAS(_mm512_mask_cmple_pd_mask_sve, _mm512_mask_cmple_pd_mask)
STRONG_ALIAS(_mm512_cmplt_epi8_mask_sve, _mm512_cmplt_epi8_mask)
STRONG_ALIAS(_mm512_cmplt_epi16_mask_sve, _mm512_cmplt_epi16_mask)
STRONG_ALIAS(_mm512_cmplt_epi32_mask_sve, _mm512_cmplt_epi32_mask)
STRONG_ALIAS(_mm512_cmplt_epi64_mask_sve, _mm512_cmplt_epi64_mask)
STRONG_ALIAS(_mm512_cmplt_epu8_mask_sve, _mm512_cmplt_epu8_mask)
STRONG_ALIAS(_mm512_cmplt_epu16_mask_sve, _mm512_cmplt_epu16_mask)
STRONG_ALIAS(_mm512_cmplt_epu32_mask_sve, _mm512_cmplt_epu32_mask)
STRONG_ALIAS(_mm512_cmplt_epu64_mask_sve, _mm512_cmplt_epu64_mask)
STRONG_ALIAS(_mm512_cmplt_ps_mask_sve, _mm512_cmplt_ps_mask)
STRONG_ALIAS(_mm512_cmplt_pd_mask_sve, _mm512_cmplt_pd_mask)
STRONG_ALIAS(_mm512_mask_cmplt_epi8_mask_sve, _mm512_mask_cmplt_epi8_mask)
STRONG_ALIAS(_mm512_mask_cmplt_epi16_mask_sve, _mm512_mask_cmplt_epi16_mask)
STRONG_ALIAS(_mm512_mask_cmplt_epi32_mask_sve, _mm512_mask_cmplt_epi32_mask)
STRONG_ALIAS(_mm512_mask_cmplt_epi64_mask_sve, _mm512_mask_cmplt_epi64_mask)
STRONG_ALIAS(_mm512_mask_cmplt_epu8_mask_sve, _mm512_mask_cmplt_epu8_mask)
STRONG_ALIAS(_mm512_mask_cmplt_epu16_mask_sve, _mm512_mask_cmplt_epu16_mask)
STRONG_ALIAS(_mm512_mask_cmplt_epu32_mask_sve, _mm512_mask_cmplt_epu32_mask)
STRONG_ALIAS(_mm512_mask_cmplt_epu64_mask_sve, _mm512_mask_cmplt_epu64_mask)
STRONG_ALIAS(_mm512_mask_cmplt_ps_mask_sve, _mm512_mask_cmplt_ps_mask)
STRONG_ALIAS(_mm512_mask_cmplt_pd_mask_sve, _mm512_mask_cmplt_pd_mask)
STRONG_ALIAS(_mm512_cmpneq_epi8_mask_sve, _mm512_cmpneq_epi8_mask)
STRONG_ALIAS(_mm512_cmpneq_epi16_mask_sve, _mm512_cmpneq_epi16_mask)
STRONG_ALIAS(_mm512_cmpneq_epi32_mask_sve, _mm512_cmpneq_epi32_mask)
STRONG_ALIAS(_mm512_cmpneq_epi64_mask_sve, _mm512_cmpneq_epi64_mask)
STRONG_ALIAS(_mm512_cmpneq_epu8_mask_sve, _mm512_cmpneq_epu8_mask)
STRONG_ALIAS(_mm512_cmpneq_epu16_mask_sve, _mm512_cmpneq_epu16_mask)
STRONG_ALIAS(_mm512_cmpneq_epu32_mask_sve, _mm512_cmpneq_epu32_mask)
STRONG_ALIAS(_mm512_cmpneq_epu64_mask_sve, _mm512_cmpneq_epu64_mask)
STRONG_ALIAS(_mm512_cmpneq_ps_mask_sve, _mm512_cmpneq_ps_mask)
STRONG_ALIAS(_mm512_cmpneq_pd_mask_sve, _mm512_cmpneq_pd_mask)
STRONG_ALIAS(_mm512_mask_cmpneq_epi8_mask_sve, _mm512_mask_cmpneq_epi8_mask)
STRONG_ALIAS(_mm512_mask_cmpneq_epi16_mask_sve, _mm512_mask_cmpneq_epi16_mask)
STRONG_ALIAS(_mm512_mask_cmpneq_epi32_mask_sve, _mm512_mask_cmpneq_epi32_mask)
STRONG_ALIAS(_mm512_mask_cmpneq_epi64_mask_sve, _mm512_mask_cmpneq_epi64_mask)
STRONG_ALIAS(_mm512_mask_cmpneq_epu8_mask_sve, _mm512_mask_cmpneq_epu8_mask)
STRONG_ALIAS(_mm512_mask_cmpneq_epu16_mask_sve, _mm512_mask_cmpneq_epu16_mask)
STRONG_ALIAS(_mm512_mask_cmpneq_epu32_mask_sve, _mm512_mask_cmpneq_epu32_mask)
STRONG_ALIAS(_mm512_mask_cmpneq_epu64_mask_sve, _mm512_mask_cmpneq_epu64_mask)
STRONG_ALIAS(_mm512_mask_cmpneq_ps_mask_sve, _mm512_mask_cmpneq_ps_mask)
STRONG_ALIAS(_mm512_mask_cmpneq_pd_mask_sve, _mm512_mask_cmpneq_pd_mask)
STRONG_ALIAS(_mm512_cmpge_epi8_mask_sve, _mm512_cmpge_epi8_mask)
STRONG_ALIAS(_mm512_cmpge_epi16_mask_sve, _mm512_cmpge_epi16_mask)
STRONG_ALIAS(_mm512_cmpge_epi32_mask_sve, _mm512_cmpge_epi32_mask)
STRONG_ALIAS(_mm512_cmpge_epi64_mask_sve, _mm512_cmpge_epi64_mask)
STRONG_ALIAS(_mm512_cmpge_epu8_mask_sve, _mm512_cmpge_epu8_mask)
STRONG_ALIAS(_mm512_cmpge_epu16_mask_sve, _mm512_cmpge_epu16_mask)
STRONG_ALIAS(_mm512_cmpge_epu32_mask_sve, _mm512_cmpge_epu32_mask)
STRONG_ALIAS(_mm512_cmpge_epu64_mask_sve, _mm512_cmpge_epu64_mask)
STRONG_ALIAS(_mm512_mask_cmpge_epi8_mask_sve, _mm512_mask_cmpge_epi8_mask)
STRONG_ALIAS(_mm512_mask_cmpge_epi16_mask_sve, _mm512_mask_cmpge_epi16_mask)
STRONG_ALIAS(_mm512_mask_cmpge_epi32_mask_sve, _mm512_mask_cmpge_epi32_mask)
STRONG_ALIAS(_mm512_mask_cmpge_epi64_mask_sve, _mm512_mask_cmpge_epi64_mask)
STRONG_ALIAS(_mm512_mask_cmpge_epu8_mask_sve, _mm512_mask_cmpge_epu8_mask)
STRONG_ALIAS(_mm512_mask_cmpge_epu16_mask_sve, _mm512_mask_cmpge_epu16_mask)
STRONG_ALIAS(_mm512_mask_cmpge_epu32_mask_sve, _mm512_mask_cmpge_epu32_mask)
STRONG_ALIAS(_mm512_mask_cmpge_epu64_mask_sve, _mm512_mask_cmpge_epu64_mask)
STRONG_ALIAS(_mm512_cmpnle_ps_mask_sve, _mm512_cmpnle_ps_mask)
STRONG_ALIAS(_mm512_cmpnlt_ps_mask_sve, _mm512_cmpnlt_ps_mask)
STRONG_ALIAS(_mm512_cmpnle_pd_mask_sve, _mm512_cmpnle_pd_mask)
STRONG_ALIAS(_mm512_cmpnlt_pd_mask_sve, _mm512_cmpnlt_pd_mask)
STRONG_ALIAS(_mm512_mask_cmpnle_ps_mask_sve, _mm512_mask_cmpnle_ps_mask)
STRONG_ALIAS(_mm512_mask_cmpnlt_ps_mask_sve, _mm512_mask_cmpnlt_ps_mask)
STRONG_ALIAS(_mm512_mask_cmpnle_pd_mask_sve, _mm512_mask_cmpnle_pd_mask)
STRONG_ALIAS(_mm512_mask_cmpnlt_pd_mask_sve, _mm512_mask_cmpnlt_pd_mask)
STRONG_ALIAS(_mm512_cmpord_ps_mask_sve, _mm512_cmpord_ps_mask)
STRONG_ALIAS(_mm512_cmpord_pd_mask_sve, _mm512_cmpord_pd_mask)
STRONG_ALIAS(_mm512_cmpunord_ps_mask_sve, _mm512_cmpunord_ps_mask)
STRONG_ALIAS(_mm512_cmpunord_pd_mask_sve, _mm512_cmpunord_pd_mask)
STRONG_ALIAS(_mm512_mask_cmpord_ps_mask_sve, _mm512_mask_cmpord_ps_mask)
STRONG_ALIAS(_mm512_mask_cmpord_pd_mask_sve, _mm512_mask_cmpord_pd_mask)
STRONG_ALIAS(_mm512_mask_cmpunord_ps_mask_sve, _mm512_mask_cmpunord_ps_mask)
STRONG_ALIAS(_mm512_mask_cmpunord_pd_mask_sve, _mm512_mask_cmpunord_pd_mask)
STRONG_ALIAS(_mm512_cmul_pch_sve, _mm512_cmul_pch)
STRONG_ALIAS(_mm512_cmul_round_pch_sve, _mm512_cmul_round_pch)
STRONG_ALIAS(_mm512_conj_pch_sve, _mm512_conj_pch)
STRONG_ALIAS(_mm512_cvt_roundepu32_ps_sve, _mm512_cvt_roundepu32_ps)
STRONG_ALIAS(_mm512_cvt_roundepi64_ps_sve, _mm512_cvt_roundepi64_ps)
STRONG_ALIAS(_mm512_cvt_roundepi64_pd_sve, _mm512_cvt_roundepi64_pd)
STRONG_ALIAS(_mm512_cvt_roundepu64_ps_sve, _mm512_cvt_roundepu64_ps)
STRONG_ALIAS(_mm512_cvt_roundepu64_pd_sve, _mm512_cvt_roundepu64_pd)
STRONG_ALIAS(_mm512_cvt_roundps_epu32_sve, _mm512_cvt_roundps_epu32)
STRONG_ALIAS(_mm512_cvt_roundps_epu64_sve, _mm512_cvt_roundps_epu64)
STRONG_ALIAS(_mm512_cvt_roundpd_epi32_sve, _mm512_cvt_roundpd_epi32)
STRONG_ALIAS(_mm512_cvt_roundpd_epu32_sve, _mm512_cvt_roundpd_epu32)
STRONG_ALIAS(_mm512_cvt_roundpd_epu64_sve, _mm512_cvt_roundpd_epu64)
STRONG_ALIAS(_mm512_cvt_roundpd_pslo_sve, _mm512_cvt_roundpd_pslo)
STRONG_ALIAS(_mm512_cvt_roundps_ph_sve, _mm512_cvt_roundps_ph)
STRONG_ALIAS(_mm512_cvtepi8_epi16_sve, _mm512_cvtepi8_epi16)
STRONG_ALIAS(_mm512_cvtepi8_epi32_sve, _mm512_cvtepi8_epi32)
STRONG_ALIAS(_mm512_cvtepi8_epi64_sve, _mm512_cvtepi8_epi64)
STRONG_ALIAS(_mm512_cvtepi16_epi8_sve, _mm512_cvtepi16_epi8)
STRONG_ALIAS(_mm512_cvtepi16_epi32_sve, _mm512_cvtepi16_epi32)
STRONG_ALIAS(_mm512_cvtepi16_epi64_sve, _mm512_cvtepi16_epi64)
STRONG_ALIAS(_mm512_cvtepi16_ph_sve, _mm512_cvtepi16_ph)
STRONG_ALIAS(_mm512_cvtepi32_epi8_sve, _mm512_cvtepi32_epi8)
STRONG_ALIAS(_mm512_cvtepi32_epi16_sve, _mm512_cvtepi32_epi16)
STRONG_ALIAS(_mm512_cvtepi32_epi64_sve, _mm512_cvtepi32_epi64)
STRONG_ALIAS(_mm512_cvtepi32_ps_sve, _mm512_cvtepi32_ps)
STRONG_ALIAS(_mm512_cvtepi32_pd_sve, _mm512_cvtepi32_pd)
STRONG_ALIAS(_mm512_cvtepi32_ph_sve, _mm512_cvtepi32_ph)
STRONG_ALIAS(_mm512_cvtepi32lo_pd_sve, _mm512_cvtepi32lo_pd)
STRONG_ALIAS(_mm512_cvtepi64_epi8_sve, _mm512_cvtepi64_epi8)
STRONG_ALIAS(_mm512_cvtepi64_epi16_sve, _mm512_cvtepi64_epi16)
STRONG_ALIAS(_mm512_cvtepi64_epi32_sve, _mm512_cvtepi64_epi32)
STRONG_ALIAS(_mm512_cvtepi64_ps_sve, _mm512_cvtepi64_ps)
STRONG_ALIAS(_mm512_cvtepi64_pd_sve, _mm512_cvtepi64_pd)
STRONG_ALIAS(_mm512_cvtepi64_ph_sve, _mm512_cvtepi64_ph)
STRONG_ALIAS(_mm512_mask_cvt_roundepi64_pd_sve, _mm512_mask_cvt_roundepi64_pd)
STRONG_ALIAS(_mm512_mask_cvt_roundps_epi32_sve, _mm512_mask_cvt_roundps_epi32)
STRONG_ALIAS(_mm512_mask_cvt_roundps_epu32_sve, _mm512_mask_cvt_roundps_epu32)
STRONG_ALIAS(_mm512_mask_cvt_roundps_epi64_sve, _mm512_mask_cvt_roundps_epi64)
STRONG_ALIAS(_mm512_mask_cvt_roundps_epu64_sve, _mm512_mask_cvt_roundps_epu64)
STRONG_ALIAS(_mm512_mask_cvt_roundps_pd_sve, _mm512_mask_cvt_roundps_pd)
STRONG_ALIAS(_mm512_mask_cvt_roundph_ps_sve, _mm512_mask_cvt_roundph_ps)
STRONG_ALIAS(_mm512_mask_cvt_roundpd_epi32_sve, _mm512_mask_cvt_roundpd_epi32)
STRONG_ALIAS(_mm512_mask_cvt_roundpd_epu32_sve, _mm512_mask_cvt_roundpd_epu32)
STRONG_ALIAS(_mm512_mask_cvt_roundpd_epi64_sve, _mm512_mask_cvt_roundpd_epi64)
STRONG_ALIAS(_mm512_mask_cvt_roundpd_epu64_sve, _mm512_mask_cvt_roundpd_epu64)
STRONG_ALIAS(_mm512_mask_cvt_roundpd_ps_sve, _mm512_mask_cvt_roundpd_ps)
STRONG_ALIAS(_mm512_mask_cvt_roundpd_pslo_sve, _mm512_mask_cvt_roundpd_pslo)
STRONG_ALIAS(_mm512_mask_cvtepi32_epi8_sve, _mm512_mask_cvtepi32_epi8)
STRONG_ALIAS(_mm512_mask_cvtepi32_epi64_sve, _mm512_mask_cvtepi32_epi64)
STRONG_ALIAS(_mm512_mask_cvtepi32_ps_sve, _mm512_mask_cvtepi32_ps)
STRONG_ALIAS(_mm512_mask_cvtepi32_pd_sve, _mm512_mask_cvtepi32_pd)
STRONG_ALIAS(_mm512_mask_cvtepi32lo_pd_sve, _mm512_mask_cvtepi32lo_pd)
STRONG_ALIAS(_mm512_mask_cvtepi64_epi8_sve, _mm512_mask_cvtepi64_epi8)
STRONG_ALIAS(_mm512_mask_cvtepi64_epi16_sve, _mm512_mask_cvtepi64_epi16)
STRONG_ALIAS(_mm512_mask_cvtepi64_epi32_sve, _mm512_mask_cvtepi64_epi32)
STRONG_ALIAS(_mm512_mask_cvtepi64_ps_sve, _mm512_mask_cvtepi64_ps)
STRONG_ALIAS(_mm512_mask_cvtepi64_pd_sve, _mm512_mask_cvtepi64_pd)
STRONG_ALIAS(_mm512_mask_cvtepi16_storeu_epi8_sve, _mm512_mask_cvtepi16_storeu_epi8)
STRONG_ALIAS(_mm512_mask_cvtepi32_storeu_epi8_sve, _mm512_mask_cvtepi32_storeu_epi8)
STRONG_ALIAS(_mm512_mask_cvtepi32_storeu_epi16_sve, _mm512_mask_cvtepi32_storeu_epi16)
STRONG_ALIAS(_mm512_mask_cvtepi64_storeu_epi8_sve, _mm512_mask_cvtepi64_storeu_epi8)
STRONG_ALIAS(_mm512_mask_cvtepi64_storeu_epi16_sve, _mm512_mask_cvtepi64_storeu_epi16)
STRONG_ALIAS(_mm512_mask_cvtepi64_storeu_epi32_sve, _mm512_mask_cvtepi64_storeu_epi32)
STRONG_ALIAS(_mm512_maskz_cvt_roundps_epi32_sve, _mm512_maskz_cvt_roundps_epi32)
STRONG_ALIAS(_mm512_maskz_cvt_roundps_epu32_sve, _mm512_maskz_cvt_roundps_epu32)
STRONG_ALIAS(_mm512_maskz_cvt_roundps_epi64_sve, _mm512_maskz_cvt_roundps_epi64)
STRONG_ALIAS(_mm512_maskz_cvt_roundps_epu64_sve, _mm512_maskz_cvt_roundps_epu64)
STRONG_ALIAS(_mm512_maskz_cvt_roundps_pd_sve, _mm512_maskz_cvt_roundps_pd)
STRONG_ALIAS(_mm512_maskz_cvt_roundph_ps_sve, _mm512_maskz_cvt_roundph_ps)
STRONG_ALIAS(_mm512_maskz_cvt_roundpd_epi32_sve, _mm512_maskz_cvt_roundpd_epi32)
STRONG_ALIAS(_mm512_maskz_cvt_roundpd_epu32_sve, _mm512_maskz_cvt_roundpd_epu32)
STRONG_ALIAS(_mm512_maskz_cvt_roundpd_epi64_sve, _mm512_maskz_cvt_roundpd_epi64)
STRONG_ALIAS(_mm512_maskz_cvt_roundpd_epu64_sve, _mm512_maskz_cvt_roundpd_epu64)
STRONG_ALIAS(_mm512_maskz_cvt_roundpd_ps_sve, _mm512_maskz_cvt_roundpd_ps)
STRONG_ALIAS(_mm512_maskz_cvt_roundps_ph_sve, _mm512_maskz_cvt_roundps_ph)
STRONG_ALIAS(_mm512_maskz_cvtepi8_epi16_sve, _mm512_maskz_cvtepi8_epi16)
STRONG_ALIAS(_mm512_maskz_cvtepi8_epi32_sve, _mm512_maskz_cvtepi8_epi32)
STRONG_ALIAS(_mm512_maskz_cvtepi8_epi64_sve, _mm512_maskz_cvtepi8_epi64)
STRONG_ALIAS(_mm512_maskz_cvtepi32_epi8_sve, _mm512_maskz_cvtepi32_epi8)
STRONG_ALIAS(_mm512_maskz_cvtepi32_ps_sve, _mm512_maskz_cvtepi32_ps)
STRONG_ALIAS(_mm512_maskz_cvtepi32_pd_sve, _mm512_maskz_cvtepi32_pd)
STRONG_ALIAS(_mm512_maskz_cvtepi64_epi8_sve, _mm512_maskz_cvtepi64_epi8)
STRONG_ALIAS(_mm512_maskz_cvtepi64_epi16_sve, _mm512_maskz_cvtepi64_epi16)
STRONG_ALIAS(_mm512_maskz_cvtepi64_epi32_sve, _mm512_maskz_cvtepi64_epi32)
STRONG_ALIAS(_mm512_maskz_cvtepi64_ps_sve, _mm512_maskz_cvtepi64_ps)
STRONG_ALIAS(_mm512_maskz_cvtepi64_pd_sve, _mm512_maskz_cvtepi64_pd)
STRONG_ALIAS(_mm512_conflict_epi32_sve, _mm512_conflict_epi32)
STRONG_ALIAS(_mm512_conflict_epi64_sve, _mm512_conflict_epi64)
STRONG_ALIAS(_mm512_mask_conflict_epi32_sve, _mm512_mask_conflict_epi32)
STRONG_ALIAS(_mm512_mask_conflict_epi64_sve, _mm512_mask_conflict_epi64)
STRONG_ALIAS(_mm512_maskz_conflict_epi32_sve, _mm512_maskz_conflict_epi32)
STRONG_ALIAS(_mm512_maskz_conflict_epi64_sve, _mm512_maskz_conflict_epi64)
STRONG_ALIAS(_mm512_mask_compress_epi8_sve, _mm512_mask_compress_epi8)
STRONG_ALIAS(_mm512_mask_compress_epi16_sve, _mm512_mask_compress_epi16)
STRONG_ALIAS(_mm512_mask_compress_epi32_sve, _mm512_mask_compress_epi32)
STRONG_ALIAS(_mm512_mask_compress_epi64_sve, _mm512_mask_compress_epi64)
STRONG_ALIAS(_mm512_mask_compress_ps_sve, _mm512_mask_compress_ps)
STRONG_ALIAS(_mm512_mask_compress_pd_sve, _mm512_mask_compress_pd)
STRONG_ALIAS(_mm512_maskz_compress_epi8_sve, _mm512_maskz_compress_epi8)
STRONG_ALIAS(_mm512_maskz_compress_epi16_sve, _mm512_maskz_compress_epi16)
STRONG_ALIAS(_mm512_maskz_compress_epi32_sve, _mm512_maskz_compress_epi32)
STRONG_ALIAS(_mm512_maskz_compress_epi64_sve, _mm512_maskz_compress_epi64)
STRONG_ALIAS(_mm512_maskz_compress_ps_sve, _mm512_maskz_compress_ps)
STRONG_ALIAS(_mm512_maskz_compress_pd_sve, _mm512_maskz_compress_pd)
STRONG_ALIAS(_mm512_mask_compressstoreu_epi32_sve, _mm512_mask_compressstoreu_epi32)
STRONG_ALIAS(_mm512_mask_compressstoreu_epi64_sve, _mm512_mask_compressstoreu_epi64)
STRONG_ALIAS(_mm512_mask_compressstoreu_ps_sve, _mm512_mask_compressstoreu_ps)
STRONG_ALIAS(_mm512_mask_compressstoreu_pd_sve, _mm512_mask_compressstoreu_pd)
STRONG_ALIAS(_mm512_div_epi8_sve, _mm512_div_epi8)
STRONG_ALIAS(_mm512_div_epi16_sve, _mm512_div_epi16)
STRONG_ALIAS(_mm512_div_epi32_sve, _mm512_div_epi32)
STRONG_ALIAS(_mm512_div_epi64_sve, _mm512_div_epi64)
STRONG_ALIAS(_mm512_div_epu8_sve, _mm512_div_epu8)
STRONG_ALIAS(_mm512_div_epu16_sve, _mm512_div_epu16)
STRONG_ALIAS(_mm512_div_epu32_sve, _mm512_div_epu32)
STRONG_ALIAS(_mm512_div_epu64_sve, _mm512_div_epu64)
STRONG_ALIAS(_mm512_div_ps_sve, _mm512_div_ps)
STRONG_ALIAS(_mm512_div_pd_sve, _mm512_div_pd)
STRONG_ALIAS(_mm512_div_ph_sve, _mm512_div_ph)
STRONG_ALIAS(_mm512_div_round_ps_sve, _mm512_div_round_ps)
STRONG_ALIAS(_mm512_div_round_pd_sve, _mm512_div_round_pd)
STRONG_ALIAS(_mm512_div_round_ph_sve, _mm512_div_round_ph)
STRONG_ALIAS(_mm512_mask_div_pd_sve, _mm512_mask_div_pd)
STRONG_ALIAS(_mm512_mask_div_ps_sve, _mm512_mask_div_ps)
STRONG_ALIAS(_mm512_mask_div_round_pd_sve, _mm512_mask_div_round_pd)
STRONG_ALIAS(_mm512_mask_div_round_ps_sve, _mm512_mask_div_round_ps)
STRONG_ALIAS(_mm512_mask_div_epi32_sve, _mm512_mask_div_epi32)
STRONG_ALIAS(_mm512_mask_div_epu32_sve, _mm512_mask_div_epu32)
STRONG_ALIAS(_mm512_maskz_div_pd_sve, _mm512_maskz_div_pd)
STRONG_ALIAS(_mm512_maskz_div_ps_sve, _mm512_maskz_div_ps)
STRONG_ALIAS(_mm512_maskz_div_round_pd_sve, _mm512_maskz_div_round_pd)
STRONG_ALIAS(_mm512_maskz_div_round_ps_sve, _mm512_maskz_div_round_ps)
STRONG_ALIAS(_mm512_dbsad_epu8_sve, _mm512_dbsad_epu8)
STRONG_ALIAS(_mm512_mask_dbsad_epu8_sve, _mm512_mask_dbsad_epu8)
STRONG_ALIAS(_mm512_maskz_dbsad_epu8_sve, _mm512_maskz_dbsad_epu8)
STRONG_ALIAS(_mm512_dpbf16_ps_sve, _mm512_dpbf16_ps)
STRONG_ALIAS(_mm512_dpbusd_epi32_sve, _mm512_dpbusd_epi32)
STRONG_ALIAS(_mm512_dpbusds_epi32_sve, _mm512_dpbusds_epi32)
STRONG_ALIAS(_mm512_dpwssd_epi32_sve, _mm512_dpwssd_epi32)
STRONG_ALIAS(_mm512_dpwssds_epi32_sve, _mm512_dpwssds_epi32)
STRONG_ALIAS(_mm512_mask_dpbusd_epi32_sve, _mm512_mask_dpbusd_epi32)
STRONG_ALIAS(_mm512_mask_dpbusds_epi32_sve, _mm512_mask_dpbusds_epi32)
STRONG_ALIAS(_mm512_mask_dpwssd_epi32_sve, _mm512_mask_dpwssd_epi32)
STRONG_ALIAS(_mm512_mask_dpwssds_epi32_sve, _mm512_mask_dpwssds_epi32)
STRONG_ALIAS(_mm512_maskz_dpbusd_epi32_sve, _mm512_maskz_dpbusd_epi32)
STRONG_ALIAS(_mm512_maskz_dpbusds_epi32_sve, _mm512_maskz_dpbusds_epi32)
STRONG_ALIAS(_mm512_maskz_dpwssd_epi32_sve, _mm512_maskz_dpwssd_epi32)
STRONG_ALIAS(_mm512_maskz_dpwssds_epi32_sve, _mm512_maskz_dpwssds_epi32)
STRONG_ALIAS(_mm512_mask_expand_epi8_sve, _mm512_mask_expand_epi8)
STRONG_ALIAS(_mm512_mask_expand_epi16_sve, _mm512_mask_expand_epi16)
STRONG_ALIAS(_mm512_mask_expand_epi32_sve, _mm512_mask_expand_epi32)
STRONG_ALIAS(_mm512_mask_expand_epi64_sve, _mm512_mask_expand_epi64)
STRONG_ALIAS(_mm512_mask_expand_ps_sve, _mm512_mask_expand_ps)
STRONG_ALIAS(_mm512_mask_expand_pd_sve, _mm512_mask_expand_pd)
STRONG_ALIAS(_mm512_maskz_expand_epi8_sve, _mm512_maskz_expand_epi8)
STRONG_ALIAS(_mm512_maskz_expand_epi16_sve, _mm512_maskz_expand_epi16)
STRONG_ALIAS(_mm512_maskz_expand_epi32_sve, _mm512_maskz_expand_epi32)
STRONG_ALIAS(_mm512_maskz_expand_epi64_sve, _mm512_maskz_expand_epi64)
STRONG_ALIAS(_mm512_maskz_expand_ps_sve, _mm512_maskz_expand_ps)
STRONG_ALIAS(_mm512_maskz_expand_pd_sve, _mm512_maskz_expand_pd)
STRONG_ALIAS(_mm512_maskz_expandloadu_epi8_sve, _mm512_maskz_expandloadu_epi8)
STRONG_ALIAS(_mm512_maskz_expandloadu_epi16_sve, _mm512_maskz_expandloadu_epi16)
STRONG_ALIAS(_mm512_maskz_expandloadu_epi32_sve, _mm512_maskz_expandloadu_epi32)
STRONG_ALIAS(_mm512_maskz_expandloadu_epi64_sve, _mm512_maskz_expandloadu_epi64)
STRONG_ALIAS(_mm512_maskz_expandloadu_pd_sve, _mm512_maskz_expandloadu_pd)
STRONG_ALIAS(_mm512_maskz_expandloadu_ps_sve, _mm512_maskz_expandloadu_ps)
STRONG_ALIAS(_mm512_extstore_epi32_sve, _mm512_extstore_epi32)
STRONG_ALIAS(_mm512_extstore_epi64_sve, _mm512_extstore_epi64)
STRONG_ALIAS(_mm512_extstore_pd_sve, _mm512_extstore_pd)
STRONG_ALIAS(_mm512_extstore_ps_sve, _mm512_extstore_ps)
STRONG_ALIAS(_mm512_mask_extstore_epi32_sve, _mm512_mask_extstore_epi32)
STRONG_ALIAS(_mm512_mask_extstore_epi64_sve, _mm512_mask_extstore_epi64)
STRONG_ALIAS(_mm512_mask_extstore_pd_sve, _mm512_mask_extstore_pd)
STRONG_ALIAS(_mm512_mask_extstore_ps_sve, _mm512_mask_extstore_ps)
STRONG_ALIAS(_mm512_fcmadd_pch_sve, _mm512_fcmadd_pch)
STRONG_ALIAS(_mm512_fcmadd_round_pch_sve, _mm512_fcmadd_round_pch)
STRONG_ALIAS(_mm512_fcmul_pch_sve, _mm512_fcmul_pch)
STRONG_ALIAS(_mm512_fcmul_round_pch_sve, _mm512_fcmul_round_pch)
STRONG_ALIAS(_mm512_floor_ps_sve, _mm512_floor_ps)
STRONG_ALIAS(_mm512_floor_pd_sve, _mm512_floor_pd)
STRONG_ALIAS(_mm512_mask_floor_ps_sve, _mm512_mask_floor_ps)
STRONG_ALIAS(_mm512_mask_floor_pd_sve, _mm512_mask_floor_pd)
STRONG_ALIAS(_mm512_fixupimm_pd_sve, _mm512_fixupimm_pd)
STRONG_ALIAS(_mm512_fixupimm_ps_sve, _mm512_fixupimm_ps)
STRONG_ALIAS(_mm512_fixupimm_round_pd_sve, _mm512_fixupimm_round_pd)
STRONG_ALIAS(_mm512_fixupimm_round_ps_sve, _mm512_fixupimm_round_ps)
STRONG_ALIAS(_mm512_mask_fixupimm_round_pd_sve, _mm512_mask_fixupimm_round_pd)
STRONG_ALIAS(_mm512_mask_fixupimm_round_ps_sve, _mm512_mask_fixupimm_round_ps)
STRONG_ALIAS(_mm512_mask_fixupimm_pd_sve, _mm512_mask_fixupimm_pd)
STRONG_ALIAS(_mm512_mask_fixupimm_ps_sve, _mm512_mask_fixupimm_ps)
STRONG_ALIAS(_mm512_maskz_fixupimm_round_pd_sve, _mm512_maskz_fixupimm_round_pd)
STRONG_ALIAS(_mm512_maskz_fixupimm_round_ps_sve, _mm512_maskz_fixupimm_round_ps)
STRONG_ALIAS(_mm512_maskz_fixupimm_pd_sve, _mm512_maskz_fixupimm_pd)
STRONG_ALIAS(_mm512_maskz_fixupimm_ps_sve, _mm512_maskz_fixupimm_ps)
STRONG_ALIAS(_mm512_fmadd_ps_sve, _mm512_fmadd_ps)
STRONG_ALIAS(_mm512_fmadd_pd_sve, _mm512_fmadd_pd)
STRONG_ALIAS(_mm512_fmadd_pch_sve, _mm512_fmadd_pch)
STRONG_ALIAS(_mm512_fmadd_ph_sve, _mm512_fmadd_ph)
STRONG_ALIAS(_mm512_fmadd_round_pd_sve, _mm512_fmadd_round_pd)
STRONG_ALIAS(_mm512_fmadd_round_ps_sve, _mm512_fmadd_round_ps)
STRONG_ALIAS(_mm512_fmadd_round_pch_sve, _mm512_fmadd_round_pch)
STRONG_ALIAS(_mm512_fmadd_round_ph_sve, _mm512_fmadd_round_ph)
STRONG_ALIAS(_mm512_mask_fmadd_ps_sve, _mm512_mask_fmadd_ps)
STRONG_ALIAS(_mm512_mask_fmadd_pd_sve, _mm512_mask_fmadd_pd)
STRONG_ALIAS(_mm512_mask_fmadd_round_pd_sve, _mm512_mask_fmadd_round_pd)
STRONG_ALIAS(_mm512_mask_fmadd_round_ps_sve, _mm512_mask_fmadd_round_ps)
STRONG_ALIAS(_mm512_maskz_fmadd_ps_sve, _mm512_maskz_fmadd_ps)
STRONG_ALIAS(_mm512_maskz_fmadd_pd_sve, _mm512_maskz_fmadd_pd)
STRONG_ALIAS(_mm512_maskz_fmadd_round_pd_sve, _mm512_maskz_fmadd_round_pd)
STRONG_ALIAS(_mm512_maskz_fmadd_round_ps_sve, _mm512_maskz_fmadd_round_ps)
STRONG_ALIAS(_mm512_mask3_fmadd_ps_sve, _mm512_mask3_fmadd_ps)
STRONG_ALIAS(_mm512_mask3_fmadd_pd_sve, _mm512_mask3_fmadd_pd)
STRONG_ALIAS(_mm512_mask3_fmadd_round_pd_sve, _mm512_mask3_fmadd_round_pd)
STRONG_ALIAS(_mm512_mask3_fmadd_round_ps_sve, _mm512_mask3_fmadd_round_ps)
STRONG_ALIAS(_mm512_fmaddsub_pd_sve, _mm512_fmaddsub_pd)
STRONG_ALIAS(_mm512_fmaddsub_ps_sve, _mm512_fmaddsub_ps)
STRONG_ALIAS(_mm512_fmaddsub_ph_sve, _mm512_fmaddsub_ph)
STRONG_ALIAS(_mm512_fmaddsub_round_pd_sve, _mm512_fmaddsub_round_pd)
STRONG_ALIAS(_mm512_fmaddsub_round_ps_sve, _mm512_fmaddsub_round_ps)
STRONG_ALIAS(_mm512_fmaddsub_round_ph_sve, _mm512_fmaddsub_round_ph)
STRONG_ALIAS(_mm512_mask_fmaddsub_ps_sve, _mm512_mask_fmaddsub_ps)
STRONG_ALIAS(_mm512_mask_fmaddsub_pd_sve, _mm512_mask_fmaddsub_pd)
STRONG_ALIAS(_mm512_mask_fmaddsub_round_pd_sve, _mm512_mask_fmaddsub_round_pd)
STRONG_ALIAS(_mm512_mask_fmaddsub_round_ps_sve, _mm512_mask_fmaddsub_round_ps)
STRONG_ALIAS(_mm512_maskz_fmaddsub_ps_sve, _mm512_maskz_fmaddsub_ps)
STRONG_ALIAS(_mm512_maskz_fmaddsub_pd_sve, _mm512_maskz_fmaddsub_pd)
STRONG_ALIAS(_mm512_maskz_fmaddsub_round_pd_sve, _mm512_maskz_fmaddsub_round_pd)
STRONG_ALIAS(_mm512_maskz_fmaddsub_round_ps_sve, _mm512_maskz_fmaddsub_round_ps)
STRONG_ALIAS(_mm512_mask3_fmaddsub_ps_sve, _mm512_mask3_fmaddsub_ps)
STRONG_ALIAS(_mm512_mask3_fmaddsub_pd_sve, _mm512_mask3_fmaddsub_pd)
STRONG_ALIAS(_mm512_mask3_fmaddsub_round_pd_sve, _mm512_mask3_fmaddsub_round_pd)
STRONG_ALIAS(_mm512_mask3_fmaddsub_round_ps_sve, _mm512_mask3_fmaddsub_round_ps)
STRONG_ALIAS(_mm512_fmsub_pd_sve, _mm512_fmsub_pd)
STRONG_ALIAS(_mm512_fmsub_ps_sve, _mm512_fmsub_ps)
STRONG_ALIAS(_mm512_fmsub_ph_sve, _mm512_fmsub_ph)
STRONG_ALIAS(_mm512_fmsub_round_pd_sve, _mm512_fmsub_round_pd)
STRONG_ALIAS(_mm512_fmsub_round_ps_sve, _mm512_fmsub_round_ps)
STRONG_ALIAS(_mm512_fmsub_round_ph_sve, _mm512_fmsub_round_ph)
STRONG_ALIAS(_mm512_mask_fmsub_ps_sve, _mm512_mask_fmsub_ps)
STRONG_ALIAS(_mm512_mask_fmsub_pd_sve, _mm512_mask_fmsub_pd)
STRONG_ALIAS(_mm512_mask_fmsub_round_pd_sve, _mm512_mask_fmsub_round_pd)
STRONG_ALIAS(_mm512_mask_fmsub_round_ps_sve, _mm512_mask_fmsub_round_ps)
STRONG_ALIAS(_mm512_maskz_fmsub_ps_sve, _mm512_maskz_fmsub_ps)
STRONG_ALIAS(_mm512_maskz_fmsub_pd_sve, _mm512_maskz_fmsub_pd)
STRONG_ALIAS(_mm512_maskz_fmsub_round_pd_sve, _mm512_maskz_fmsub_round_pd)
STRONG_ALIAS(_mm512_maskz_fmsub_round_ps_sve, _mm512_maskz_fmsub_round_ps)
STRONG_ALIAS(_mm512_mask3_fmsub_ps_sve, _mm512_mask3_fmsub_ps)
STRONG_ALIAS(_mm512_mask3_fmsub_pd_sve, _mm512_mask3_fmsub_pd)
STRONG_ALIAS(_mm512_mask3_fmsub_round_pd_sve, _mm512_mask3_fmsub_round_pd)
STRONG_ALIAS(_mm512_mask3_fmsub_round_ps_sve, _mm512_mask3_fmsub_round_ps)
STRONG_ALIAS(_mm512_fmsubadd_pd_sve, _mm512_fmsubadd_pd)
STRONG_ALIAS(_mm512_fmsubadd_ps_sve, _mm512_fmsubadd_ps)
STRONG_ALIAS(_mm512_fmsubadd_ph_sve, _mm512_fmsubadd_ph)
STRONG_ALIAS(_mm512_fmsubadd_round_pd_sve, _mm512_fmsubadd_round_pd)
STRONG_ALIAS(_mm512_fmsubadd_round_ps_sve, _mm512_fmsubadd_round_ps)
STRONG_ALIAS(_mm512_fmsubadd_round_ph_sve, _mm512_fmsubadd_round_ph)
STRONG_ALIAS(_mm512_mask_fmsubadd_ps_sve, _mm512_mask_fmsubadd_ps)
STRONG_ALIAS(_mm512_mask_fmsubadd_pd_sve, _mm512_mask_fmsubadd_pd)
STRONG_ALIAS(_mm512_mask_fmsubadd_round_pd_sve, _mm512_mask_fmsubadd_round_pd)
STRONG_ALIAS(_mm512_mask_fmsubadd_round_ps_sve, _mm512_mask_fmsubadd_round_ps)
STRONG_ALIAS(_mm512_maskz_fmsubadd_ps_sve, _mm512_maskz_fmsubadd_ps)
STRONG_ALIAS(_mm512_maskz_fmsubadd_pd_sve, _mm512_maskz_fmsubadd_pd)
STRONG_ALIAS(_mm512_maskz_fmsubadd_round_pd_sve, _mm512_maskz_fmsubadd_round_pd)
STRONG_ALIAS(_mm512_maskz_fmsubadd_round_ps_sve, _mm512_maskz_fmsubadd_round_ps)
STRONG_ALIAS(_mm512_mask3_fmsubadd_ps_sve, _mm512_mask3_fmsubadd_ps)
STRONG_ALIAS(_mm512_mask3_fmsubadd_pd_sve, _mm512_mask3_fmsubadd_pd)
STRONG_ALIAS(_mm512_mask3_fmsubadd_round_pd_sve, _mm512_mask3_fmsubadd_round_pd)
STRONG_ALIAS(_mm512_mask3_fmsubadd_round_ps_sve, _mm512_mask3_fmsubadd_round_ps)
STRONG_ALIAS(_mm512_fmul_pch_sve, _mm512_fmul_pch)
STRONG_ALIAS(_mm512_fmul_round_pch_sve, _mm512_fmul_round_pch)
STRONG_ALIAS(_mm512_fnmadd_ps_sve, _mm512_fnmadd_ps)
STRONG_ALIAS(_mm512_fnmadd_pd_sve, _mm512_fnmadd_pd)
STRONG_ALIAS(_mm512_fnmadd_ph_sve, _mm512_fnmadd_ph)
STRONG_ALIAS(_mm512_fnmadd_round_pd_sve, _mm512_fnmadd_round_pd)
STRONG_ALIAS(_mm512_fnmadd_round_ps_sve, _mm512_fnmadd_round_ps)
STRONG_ALIAS(_mm512_fnmadd_round_ph_sve, _mm512_fnmadd_round_ph)
STRONG_ALIAS(_mm512_mask_fnmadd_ps_sve, _mm512_mask_fnmadd_ps)
STRONG_ALIAS(_mm512_mask_fnmadd_pd_sve, _mm512_mask_fnmadd_pd)
STRONG_ALIAS(_mm512_mask_fnmadd_round_pd_sve, _mm512_mask_fnmadd_round_pd)
STRONG_ALIAS(_mm512_mask_fnmadd_round_ps_sve, _mm512_mask_fnmadd_round_ps)
STRONG_ALIAS(_mm512_maskz_fnmadd_ps_sve, _mm512_maskz_fnmadd_ps)
STRONG_ALIAS(_mm512_maskz_fnmadd_pd_sve, _mm512_maskz_fnmadd_pd)
STRONG_ALIAS(_mm512_maskz_fnmadd_round_pd_sve, _mm512_maskz_fnmadd_round_pd)
STRONG_ALIAS(_mm512_maskz_fnmadd_round_ps_sve, _mm512_maskz_fnmadd_round_ps)
STRONG_ALIAS(_mm512_mask3_fnmadd_ps_sve, _mm512_mask3_fnmadd_ps)
STRONG_ALIAS(_mm512_mask3_fnmadd_pd_sve, _mm512_mask3_fnmadd_pd)
STRONG_ALIAS(_mm512_mask3_fnmadd_round_pd_sve, _mm512_mask3_fnmadd_round_pd)
STRONG_ALIAS(_mm512_mask3_fnmadd_round_ps_sve, _mm512_mask3_fnmadd_round_ps)
STRONG_ALIAS(_mm512_fnmsub_pd_sve, _mm512_fnmsub_pd)
STRONG_ALIAS(_mm512_fnmsub_ps_sve, _mm512_fnmsub_ps)
STRONG_ALIAS(_mm512_fnmsub_ph_sve, _mm512_fnmsub_ph)
STRONG_ALIAS(_mm512_fnmsub_round_pd_sve, _mm512_fnmsub_round_pd)
STRONG_ALIAS(_mm512_fnmsub_round_ps_sve, _mm512_fnmsub_round_ps)
STRONG_ALIAS(_mm512_fnmsub_round_ph_sve, _mm512_fnmsub_round_ph)
STRONG_ALIAS(_mm512_mask_fnmsub_ps_sve, _mm512_mask_fnmsub_ps)
STRONG_ALIAS(_mm512_mask_fnmsub_pd_sve, _mm512_mask_fnmsub_pd)
STRONG_ALIAS(_mm512_mask_fnmsub_round_pd_sve, _mm512_mask_fnmsub_round_pd)
STRONG_ALIAS(_mm512_mask_fnmsub_round_ps_sve, _mm512_mask_fnmsub_round_ps)
STRONG_ALIAS(_mm512_maskz_fnmsub_ps_sve, _mm512_maskz_fnmsub_ps)
STRONG_ALIAS(_mm512_maskz_fnmsub_pd_sve, _mm512_maskz_fnmsub_pd)
STRONG_ALIAS(_mm512_maskz_fnmsub_round_pd_sve, _mm512_maskz_fnmsub_round_pd)
STRONG_ALIAS(_mm512_maskz_fnmsub_round_ps_sve, _mm512_maskz_fnmsub_round_ps)
STRONG_ALIAS(_mm512_mask3_fnmsub_ps_sve, _mm512_mask3_fnmsub_ps)
STRONG_ALIAS(_mm512_mask3_fnmsub_pd_sve, _mm512_mask3_fnmsub_pd)
STRONG_ALIAS(_mm512_mask3_fnmsub_round_pd_sve, _mm512_mask3_fnmsub_round_pd)
STRONG_ALIAS(_mm512_mask3_fnmsub_round_ps_sve, _mm512_mask3_fnmsub_round_ps)
STRONG_ALIAS(_mm512_fpclass_pd_mask_sve, _mm512_fpclass_pd_mask)
STRONG_ALIAS(_mm512_fpclass_ps_mask_sve, _mm512_fpclass_ps_mask)
STRONG_ALIAS(_mm512_getexp_pd_sve, _mm512_getexp_pd)
STRONG_ALIAS(_mm512_getexp_ps_sve, _mm512_getexp_ps)
STRONG_ALIAS(_mm512_getexp_ph_sve, _mm512_getexp_ph)
STRONG_ALIAS(_mm512_getexp_round_pd_sve, _mm512_getexp_round_pd)
STRONG_ALIAS(_mm512_getexp_round_ps_sve, _mm512_getexp_round_ps)
STRONG_ALIAS(_mm512_getexp_round_ph_sve, _mm512_getexp_round_ph)
STRONG_ALIAS(_mm512_getmant_pd_sve, _mm512_getmant_pd)
STRONG_ALIAS(_mm512_getmant_ph_sve, _mm512_getmant_ph)
STRONG_ALIAS(_mm512_getmant_round_pd_sve, _mm512_getmant_round_pd)
STRONG_ALIAS(_mm512_getmant_round_ph_sve, _mm512_getmant_round_ph)
STRONG_ALIAS(_mm512_i32extgather_epi32_sve, _mm512_i32extgather_epi32)
STRONG_ALIAS(_mm512_i32extgather_ps_sve, _mm512_i32extgather_ps)
STRONG_ALIAS(_mm512_i32extscatter_epi32_sve, _mm512_i32extscatter_epi32)
STRONG_ALIAS(_mm512_i32extscatter_ps_sve, _mm512_i32extscatter_ps)
STRONG_ALIAS(_mm512_i32gather_epi32_sve, _mm512_i32gather_epi32)
STRONG_ALIAS(_mm512_i32gather_epi64_sve, _mm512_i32gather_epi64)
STRONG_ALIAS(_mm512_i32gather_pd_sve, _mm512_i32gather_pd)
STRONG_ALIAS(_mm512_i32gather_ps_sve, _mm512_i32gather_ps)
STRONG_ALIAS(_mm512_i32loextgather_epi64_sve, _mm512_i32loextgather_epi64)
STRONG_ALIAS(_mm512_i32loextgather_pd_sve, _mm512_i32loextgather_pd)
STRONG_ALIAS(_mm512_i32loextscatter_epi64_sve, _mm512_i32loextscatter_epi64)
STRONG_ALIAS(_mm512_i32loextscatter_pd_sve, _mm512_i32loextscatter_pd)
STRONG_ALIAS(_mm512_i32logather_epi64_sve, _mm512_i32logather_epi64)
STRONG_ALIAS(_mm512_i32logather_pd_sve, _mm512_i32logather_pd)
STRONG_ALIAS(_mm512_i32scatter_epi32_sve, _mm512_i32scatter_epi32)
STRONG_ALIAS(_mm512_i32scatter_epi64_sve, _mm512_i32scatter_epi64)
STRONG_ALIAS(_mm512_i32scatter_pd_sve, _mm512_i32scatter_pd)
STRONG_ALIAS(_mm512_i32scatter_ps_sve, _mm512_i32scatter_ps)
STRONG_ALIAS(_mm512_i64gather_epi32_sve, _mm512_i64gather_epi32)
STRONG_ALIAS(_mm512_i64gather_epi64_sve, _mm512_i64gather_epi64)
STRONG_ALIAS(_mm512_i64gather_pd_sve, _mm512_i64gather_pd)
STRONG_ALIAS(_mm512_i64gather_ps_sve, _mm512_i64gather_ps)
STRONG_ALIAS(_mm512_i64scatter_epi32_sve, _mm512_i64scatter_epi32)
STRONG_ALIAS(_mm512_i64scatter_pd_sve, _mm512_i64scatter_pd)
STRONG_ALIAS(_mm512_i64scatter_ps_sve, _mm512_i64scatter_ps)
STRONG_ALIAS(_mm512_load_epi32_sve, _mm512_load_epi32)
STRONG_ALIAS(_mm512_load_epi64_sve, _mm512_load_epi64)
STRONG_ALIAS(_mm512_load_ps_sve, _mm512_load_ps)
STRONG_ALIAS(_mm512_load_pd_sve, _mm512_load_pd)
STRONG_ALIAS(_mm512_load_ph_sve, _mm512_load_ph)
STRONG_ALIAS(_mm512_load_si512_sve, _mm512_load_si512)
STRONG_ALIAS(_mm512_mask_load_epi32_sve, _mm512_mask_load_epi32)
STRONG_ALIAS(_mm512_mask_load_epi64_sve, _mm512_mask_load_epi64)
STRONG_ALIAS(_mm512_mask_load_pd_sve, _mm512_mask_load_pd)
STRONG_ALIAS(_mm512_mask_load_ps_sve, _mm512_mask_load_ps)
STRONG_ALIAS(_mm512_maskz_load_epi32_sve, _mm512_maskz_load_epi32)
STRONG_ALIAS(_mm512_maskz_load_epi64_sve, _mm512_maskz_load_epi64)
STRONG_ALIAS(_mm512_maskz_load_pd_sve, _mm512_maskz_load_pd)
STRONG_ALIAS(_mm512_maskz_load_ps_sve, _mm512_maskz_load_ps)
STRONG_ALIAS(_mm512_loadu_epi16_sve, _mm512_loadu_epi16)
STRONG_ALIAS(_mm512_loadu_epi32_sve, _mm512_loadu_epi32)
STRONG_ALIAS(_mm512_loadu_epi64_sve, _mm512_loadu_epi64)
STRONG_ALIAS(_mm512_loadu_epi8_sve, _mm512_loadu_epi8)
STRONG_ALIAS(_mm512_loadu_pd_sve, _mm512_loadu_pd)
STRONG_ALIAS(_mm512_loadu_ps_sve, _mm512_loadu_ps)
STRONG_ALIAS(_mm512_loadu_ph_sve, _mm512_loadu_ph)
STRONG_ALIAS(_mm512_loadu_si512_sve, _mm512_loadu_si512)
STRONG_ALIAS(_mm512_mask_loadu_epi8_sve, _mm512_mask_loadu_epi8)
STRONG_ALIAS(_mm512_mask_loadu_epi16_sve, _mm512_mask_loadu_epi16)
STRONG_ALIAS(_mm512_mask_loadu_epi32_sve, _mm512_mask_loadu_epi32)
STRONG_ALIAS(_mm512_mask_loadu_epi64_sve, _mm512_mask_loadu_epi64)
STRONG_ALIAS(_mm512_mask_loadu_ps_sve, _mm512_mask_loadu_ps)
STRONG_ALIAS(_mm512_mask_loadu_pd_sve, _mm512_mask_loadu_pd)
STRONG_ALIAS(_mm512_maskz_loadu_epi8_sve, _mm512_maskz_loadu_epi8)
STRONG_ALIAS(_mm512_maskz_loadu_epi16_sve, _mm512_maskz_loadu_epi16)
STRONG_ALIAS(_mm512_maskz_loadu_epi32_sve, _mm512_maskz_loadu_epi32)
STRONG_ALIAS(_mm512_maskz_loadu_epi64_sve, _mm512_maskz_loadu_epi64)
STRONG_ALIAS(_mm512_maskz_loadu_ps_sve, _mm512_maskz_loadu_ps)
STRONG_ALIAS(_mm512_maskz_loadu_pd_sve, _mm512_maskz_loadu_pd)
STRONG_ALIAS(_mm512_lzcnt_epi32_sve, _mm512_lzcnt_epi32)
STRONG_ALIAS(_mm512_lzcnt_epi64_sve, _mm512_lzcnt_epi64)
STRONG_ALIAS(_mm512_mask_lzcnt_epi32_sve, _mm512_mask_lzcnt_epi32)
STRONG_ALIAS(_mm512_mask_lzcnt_epi64_sve, _mm512_mask_lzcnt_epi64)
STRONG_ALIAS(_mm512_maskz_lzcnt_epi32_sve, _mm512_maskz_lzcnt_epi32)
STRONG_ALIAS(_mm512_maskz_lzcnt_epi64_sve, _mm512_maskz_lzcnt_epi64)
STRONG_ALIAS(_mm512_madd52hi_epu64_sve, _mm512_madd52hi_epu64)
STRONG_ALIAS(_mm512_madd52lo_epu64_sve, _mm512_madd52lo_epu64)
STRONG_ALIAS(_mm512_madd_epi16_sve, _mm512_madd_epi16)
STRONG_ALIAS(_mm512_maddubs_epi16_sve, _mm512_maddubs_epi16)
STRONG_ALIAS(_mm512_max_epi16_sve, _mm512_max_epi16)
STRONG_ALIAS(_mm512_max_epi32_sve, _mm512_max_epi32)
STRONG_ALIAS(_mm512_max_epi64_sve, _mm512_max_epi64)
STRONG_ALIAS(_mm512_max_epi8_sve, _mm512_max_epi8)
STRONG_ALIAS(_mm512_max_epu16_sve, _mm512_max_epu16)
STRONG_ALIAS(_mm512_max_epu32_sve, _mm512_max_epu32)
STRONG_ALIAS(_mm512_max_epu64_sve, _mm512_max_epu64)
STRONG_ALIAS(_mm512_max_epu8_sve, _mm512_max_epu8)
STRONG_ALIAS(_mm512_max_pd_sve, _mm512_max_pd)
STRONG_ALIAS(_mm512_max_ps_sve, _mm512_max_ps)
STRONG_ALIAS(_mm512_max_ph_sve, _mm512_max_ph)
STRONG_ALIAS(_mm512_max_round_ps_sve, _mm512_max_round_ps)
STRONG_ALIAS(_mm512_max_round_pd_sve, _mm512_max_round_pd)
STRONG_ALIAS(_mm512_max_round_ph_sve, _mm512_max_round_ph)
STRONG_ALIAS(_mm512_mask_max_epi16_sve, _mm512_mask_max_epi16)
STRONG_ALIAS(_mm512_mask_max_epi32_sve, _mm512_mask_max_epi32)
STRONG_ALIAS(_mm512_mask_max_epi64_sve, _mm512_mask_max_epi64)
STRONG_ALIAS(_mm512_mask_max_epi8_sve, _mm512_mask_max_epi8)
STRONG_ALIAS(_mm512_mask_max_epu16_sve, _mm512_mask_max_epu16)
STRONG_ALIAS(_mm512_mask_max_epu32_sve, _mm512_mask_max_epu32)
STRONG_ALIAS(_mm512_mask_max_epu64_sve, _mm512_mask_max_epu64)
STRONG_ALIAS(_mm512_mask_max_epu8_sve, _mm512_mask_max_epu8)
STRONG_ALIAS(_mm512_mask_max_pd_sve, _mm512_mask_max_pd)
STRONG_ALIAS(_mm512_mask_max_ps_sve, _mm512_mask_max_ps)
STRONG_ALIAS(_mm512_mask_max_round_ps_sve, _mm512_mask_max_round_ps)
STRONG_ALIAS(_mm512_mask_max_round_pd_sve, _mm512_mask_max_round_pd)
STRONG_ALIAS(_mm512_maskz_max_epi16_sve, _mm512_maskz_max_epi16)
STRONG_ALIAS(_mm512_maskz_max_epi32_sve, _mm512_maskz_max_epi32)
STRONG_ALIAS(_mm512_maskz_max_epi64_sve, _mm512_maskz_max_epi64)
STRONG_ALIAS(_mm512_maskz_max_epi8_sve, _mm512_maskz_max_epi8)
STRONG_ALIAS(_mm512_maskz_max_epu16_sve, _mm512_maskz_max_epu16)
STRONG_ALIAS(_mm512_maskz_max_epu32_sve, _mm512_maskz_max_epu32)
STRONG_ALIAS(_mm512_maskz_max_epu64_sve, _mm512_maskz_max_epu64)
STRONG_ALIAS(_mm512_maskz_max_epu8_sve, _mm512_maskz_max_epu8)
STRONG_ALIAS(_mm512_maskz_max_pd_sve, _mm512_maskz_max_pd)
STRONG_ALIAS(_mm512_maskz_max_ps_sve, _mm512_maskz_max_ps)
STRONG_ALIAS(_mm512_maskz_max_round_ps_sve, _mm512_maskz_max_round_ps)
STRONG_ALIAS(_mm512_maskz_max_round_pd_sve, _mm512_maskz_max_round_pd)
STRONG_ALIAS(_mm512_min_epi16_sve, _mm512_min_epi16)
STRONG_ALIAS(_mm512_min_epi32_sve, _mm512_min_epi32)
STRONG_ALIAS(_mm512_min_epi64_sve, _mm512_min_epi64)
STRONG_ALIAS(_mm512_min_epi8_sve, _mm512_min_epi8)
STRONG_ALIAS(_mm512_min_epu16_sve, _mm512_min_epu16)
STRONG_ALIAS(_mm512_min_epu32_sve, _mm512_min_epu32)
STRONG_ALIAS(_mm512_min_epu64_sve, _mm512_min_epu64)
STRONG_ALIAS(_mm512_min_epu8_sve, _mm512_min_epu8)
STRONG_ALIAS(_mm512_min_pd_sve, _mm512_min_pd)
STRONG_ALIAS(_mm512_min_ps_sve, _mm512_min_ps)
STRONG_ALIAS(_mm512_min_ph_sve, _mm512_min_ph)
STRONG_ALIAS(_mm512_min_round_pd_sve, _mm512_min_round_pd)
STRONG_ALIAS(_mm512_min_round_ps_sve, _mm512_min_round_ps)
STRONG_ALIAS(_mm512_min_round_ph_sve, _mm512_min_round_ph)
STRONG_ALIAS(_mm512_mask_min_epi16_sve, _mm512_mask_min_epi16)
STRONG_ALIAS(_mm512_mask_min_epi32_sve, _mm512_mask_min_epi32)
STRONG_ALIAS(_mm512_mask_min_epi64_sve, _mm512_mask_min_epi64)
STRONG_ALIAS(_mm512_mask_min_epi8_sve, _mm512_mask_min_epi8)
STRONG_ALIAS(_mm512_mask_min_epu16_sve, _mm512_mask_min_epu16)
STRONG_ALIAS(_mm512_mask_min_epu32_sve, _mm512_mask_min_epu32)
STRONG_ALIAS(_mm512_mask_min_epu64_sve, _mm512_mask_min_epu64)
STRONG_ALIAS(_mm512_mask_min_epu8_sve, _mm512_mask_min_epu8)
STRONG_ALIAS(_mm512_mask_min_pd_sve, _mm512_mask_min_pd)
STRONG_ALIAS(_mm512_mask_min_ps_sve, _mm512_mask_min_ps)
STRONG_ALIAS(_mm512_mask_min_round_ps_sve, _mm512_mask_min_round_ps)
STRONG_ALIAS(_mm512_mask_min_round_pd_sve, _mm512_mask_min_round_pd)
STRONG_ALIAS(_mm512_maskz_min_epi16_sve, _mm512_maskz_min_epi16)
STRONG_ALIAS(_mm512_maskz_min_epi32_sve, _mm512_maskz_min_epi32)
STRONG_ALIAS(_mm512_maskz_min_epi64_sve, _mm512_maskz_min_epi64)
STRONG_ALIAS(_mm512_maskz_min_epi8_sve, _mm512_maskz_min_epi8)
STRONG_ALIAS(_mm512_maskz_min_epu16_sve, _mm512_maskz_min_epu16)
STRONG_ALIAS(_mm512_maskz_min_epu32_sve, _mm512_maskz_min_epu32)
STRONG_ALIAS(_mm512_maskz_min_epu64_sve, _mm512_maskz_min_epu64)
STRONG_ALIAS(_mm512_maskz_min_epu8_sve, _mm512_maskz_min_epu8)
STRONG_ALIAS(_mm512_maskz_min_pd_sve, _mm512_maskz_min_pd)
STRONG_ALIAS(_mm512_maskz_min_ps_sve, _mm512_maskz_min_ps)
STRONG_ALIAS(_mm512_maskz_min_round_ps_sve, _mm512_maskz_min_round_ps)
STRONG_ALIAS(_mm512_maskz_min_round_pd_sve, _mm512_maskz_min_round_pd)
STRONG_ALIAS(_mm512_mask_mov_epi8_sve, _mm512_mask_mov_epi8)
STRONG_ALIAS(_mm512_mask_mov_epi16_sve, _mm512_mask_mov_epi16)
STRONG_ALIAS(_mm512_mask_mov_epi32_sve, _mm512_mask_mov_epi32)
STRONG_ALIAS(_mm512_mask_mov_epi64_sve, _mm512_mask_mov_epi64)
STRONG_ALIAS(_mm512_mask_mov_ps_sve, _mm512_mask_mov_ps)
STRONG_ALIAS(_mm512_mask_mov_pd_sve, _mm512_mask_mov_pd)
STRONG_ALIAS(_mm512_maskz_mov_epi8_sve, _mm512_maskz_mov_epi8)
STRONG_ALIAS(_mm512_maskz_mov_epi16_sve, _mm512_maskz_mov_epi16)
STRONG_ALIAS(_mm512_maskz_mov_epi32_sve, _mm512_maskz_mov_epi32)
STRONG_ALIAS(_mm512_maskz_mov_epi64_sve, _mm512_maskz_mov_epi64)
STRONG_ALIAS(_mm512_maskz_mov_ps_sve, _mm512_maskz_mov_ps)
STRONG_ALIAS(_mm512_maskz_mov_pd_sve, _mm512_maskz_mov_pd)
STRONG_ALIAS(_mm512_movedup_pd_sve, _mm512_movedup_pd)
STRONG_ALIAS(_mm512_movehdup_ps_sve, _mm512_movehdup_ps)
STRONG_ALIAS(_mm512_moveldup_ps_sve, _mm512_moveldup_ps)
STRONG_ALIAS(_mm512_movm_epi16_sve, _mm512_movm_epi16)
STRONG_ALIAS(_mm512_movm_epi64_sve, _mm512_movm_epi64)
STRONG_ALIAS(_mm512_mul_epi32_sve, _mm512_mul_epi32)
STRONG_ALIAS(_mm512_mul_epu32_sve, _mm512_mul_epu32)
STRONG_ALIAS(_mm512_mul_pd_sve, _mm512_mul_pd)
STRONG_ALIAS(_mm512_mul_ps_sve, _mm512_mul_ps)
STRONG_ALIAS(_mm512_mul_pch_sve, _mm512_mul_pch)
STRONG_ALIAS(_mm512_mul_ph_sve, _mm512_mul_ph)
STRONG_ALIAS(_mm512_mulhi_epi16_sve, _mm512_mulhi_epi16)
STRONG_ALIAS(_mm512_mulhi_epu16_sve, _mm512_mulhi_epu16)
STRONG_ALIAS(_mm512_mullo_epi16_sve, _mm512_mullo_epi16)
STRONG_ALIAS(_mm512_mullo_epi32_sve, _mm512_mullo_epi32)
STRONG_ALIAS(_mm512_mullo_epi64_sve, _mm512_mullo_epi64)
STRONG_ALIAS(_mm512_mullox_epi64_sve, _mm512_mullox_epi64)
STRONG_ALIAS(_mm512_mulhrs_epi16_sve, _mm512_mulhrs_epi16)
STRONG_ALIAS(_mm512_mul_round_pd_sve, _mm512_mul_round_pd)
STRONG_ALIAS(_mm512_mul_round_ps_sve, _mm512_mul_round_ps)
STRONG_ALIAS(_mm512_mul_round_pch_sve, _mm512_mul_round_pch)
STRONG_ALIAS(_mm512_mul_round_ph_sve, _mm512_mul_round_ph)
STRONG_ALIAS(_mm512_or_epi32_sve, _mm512_or_epi32)
STRONG_ALIAS(_mm512_or_epi64_sve, _mm512_or_epi64)
STRONG_ALIAS(_mm512_or_si512_sve, _mm512_or_si512)
STRONG_ALIAS(_mm512_or_pd_sve, _mm512_or_pd)
STRONG_ALIAS(_mm512_or_ps_sve, _mm512_or_ps)
STRONG_ALIAS(_mm512_packs_epi16_sve, _mm512_packs_epi16)
STRONG_ALIAS(_mm512_packs_epi32_sve, _mm512_packs_epi32)
STRONG_ALIAS(_mm512_packus_epi16_sve, _mm512_packus_epi16)
STRONG_ALIAS(_mm512_packus_epi32_sve, _mm512_packus_epi32)
STRONG_ALIAS(_mm512_permute_pd_sve, _mm512_permute_pd)
STRONG_ALIAS(_mm512_permute_ps_sve, _mm512_permute_ps)
STRONG_ALIAS(_mm512_permutevar_epi32_sve, _mm512_permutevar_epi32)
STRONG_ALIAS(_mm512_permutevar_pd_sve, _mm512_permutevar_pd)
STRONG_ALIAS(_mm512_permutevar_ps_sve, _mm512_permutevar_ps)
STRONG_ALIAS(_mm512_permutex2var_epi16_sve, _mm512_permutex2var_epi16)
STRONG_ALIAS(_mm512_permutex2var_epi32_sve, _mm512_permutex2var_epi32)
STRONG_ALIAS(_mm512_permutex2var_epi64_sve, _mm512_permutex2var_epi64)
STRONG_ALIAS(_mm512_permutex2var_epi8_sve, _mm512_permutex2var_epi8)
STRONG_ALIAS(_mm512_permutex2var_pd_sve, _mm512_permutex2var_pd)
STRONG_ALIAS(_mm512_permutex2var_ps_sve, _mm512_permutex2var_ps)
STRONG_ALIAS(_mm512_permutex2var_ph_sve, _mm512_permutex2var_ph)
STRONG_ALIAS(_mm512_mask_permutex2var_epi8_sve, _mm512_mask_permutex2var_epi8)
STRONG_ALIAS(_mm512_mask_permutex2var_epi16_sve, _mm512_mask_permutex2var_epi16)
STRONG_ALIAS(_mm512_mask_permutex2var_epi32_sve, _mm512_mask_permutex2var_epi32)
STRONG_ALIAS(_mm512_mask_permutex2var_epi64_sve, _mm512_mask_permutex2var_epi64)
STRONG_ALIAS(_mm512_mask_permutex2var_pd_sve, _mm512_mask_permutex2var_pd)
STRONG_ALIAS(_mm512_mask_permutex2var_ps_sve, _mm512_mask_permutex2var_ps)
STRONG_ALIAS(_mm512_maskz_permutex2var_epi8_sve, _mm512_maskz_permutex2var_epi8)
STRONG_ALIAS(_mm512_maskz_permutex2var_epi16_sve, _mm512_maskz_permutex2var_epi16)
STRONG_ALIAS(_mm512_maskz_permutex2var_epi32_sve, _mm512_maskz_permutex2var_epi32)
STRONG_ALIAS(_mm512_maskz_permutex2var_epi64_sve, _mm512_maskz_permutex2var_epi64)
STRONG_ALIAS(_mm512_maskz_permutex2var_pd_sve, _mm512_maskz_permutex2var_pd)
STRONG_ALIAS(_mm512_maskz_permutex2var_ps_sve, _mm512_maskz_permutex2var_ps)
STRONG_ALIAS(_mm512_mask2_permutex2var_epi8_sve, _mm512_mask2_permutex2var_epi8)
STRONG_ALIAS(_mm512_mask2_permutex2var_epi16_sve, _mm512_mask2_permutex2var_epi16)
STRONG_ALIAS(_mm512_mask2_permutex2var_epi32_sve, _mm512_mask2_permutex2var_epi32)
STRONG_ALIAS(_mm512_mask2_permutex2var_epi64_sve, _mm512_mask2_permutex2var_epi64)
STRONG_ALIAS(_mm512_mask2_permutex2var_pd_sve, _mm512_mask2_permutex2var_pd)
STRONG_ALIAS(_mm512_mask2_permutex2var_ps_sve, _mm512_mask2_permutex2var_ps)
STRONG_ALIAS(_mm512_permutex_epi64_sve, _mm512_permutex_epi64)
STRONG_ALIAS(_mm512_permutex_pd_sve, _mm512_permutex_pd)
STRONG_ALIAS(_mm512_permutexvar_epi16_sve, _mm512_permutexvar_epi16)
STRONG_ALIAS(_mm512_permutexvar_epi8_sve, _mm512_permutexvar_epi8)
STRONG_ALIAS(_mm512_permutexvar_epi32_sve, _mm512_permutexvar_epi32)
STRONG_ALIAS(_mm512_permutexvar_epi64_sve, _mm512_permutexvar_epi64)
STRONG_ALIAS(_mm512_permutexvar_pd_sve, _mm512_permutexvar_pd)
STRONG_ALIAS(_mm512_permutexvar_ps_sve, _mm512_permutexvar_ps)
STRONG_ALIAS(_mm512_permutexvar_ph_sve, _mm512_permutexvar_ph)
STRONG_ALIAS(_mm512_mask_permutexvar_epi8_sve, _mm512_mask_permutexvar_epi8)
STRONG_ALIAS(_mm512_mask_permutexvar_epi16_sve, _mm512_mask_permutexvar_epi16)
STRONG_ALIAS(_mm512_mask_permutexvar_epi32_sve, _mm512_mask_permutexvar_epi32)
STRONG_ALIAS(_mm512_mask_permutexvar_epi64_sve, _mm512_mask_permutexvar_epi64)
STRONG_ALIAS(_mm512_mask_permutexvar_pd_sve, _mm512_mask_permutexvar_pd)
STRONG_ALIAS(_mm512_mask_permutexvar_ps_sve, _mm512_mask_permutexvar_ps)
STRONG_ALIAS(_mm512_popcnt_epi16_sve, _mm512_popcnt_epi16)
STRONG_ALIAS(_mm512_popcnt_epi32_sve, _mm512_popcnt_epi32)
STRONG_ALIAS(_mm512_popcnt_epi64_sve, _mm512_popcnt_epi64)
STRONG_ALIAS(_mm512_popcnt_epi8_sve, _mm512_popcnt_epi8)
STRONG_ALIAS(_mm512_range_pd_sve, _mm512_range_pd)
STRONG_ALIAS(_mm512_rcp_ph_sve, _mm512_rcp_ph)
STRONG_ALIAS(_mm512_rcp14_pd_sve, _mm512_rcp14_pd)
STRONG_ALIAS(_mm512_recip_pd_sve, _mm512_recip_pd)
STRONG_ALIAS(_mm512_recip_ps_sve, _mm512_recip_ps)
STRONG_ALIAS(_mm512_mask_recip_pd_sve, _mm512_mask_recip_pd)
STRONG_ALIAS(_mm512_mask_recip_ps_sve, _mm512_mask_recip_ps)
STRONG_ALIAS(_mm512_reduce_add_epi32_sve, _mm512_reduce_add_epi32)
STRONG_ALIAS(_mm512_reduce_add_epi64_sve, _mm512_reduce_add_epi64)
STRONG_ALIAS(_mm512_reduce_add_pd_sve, _mm512_reduce_add_pd)
STRONG_ALIAS(_mm512_reduce_add_ps_sve, _mm512_reduce_add_ps)
STRONG_ALIAS(_mm512_reduce_add_ph_sve, _mm512_reduce_add_ph)
STRONG_ALIAS(_mm512_reduce_and_epi32_sve, _mm512_reduce_and_epi32)
STRONG_ALIAS(_mm512_reduce_and_epi64_sve, _mm512_reduce_and_epi64)
STRONG_ALIAS(_mm512_reduce_max_epi32_sve, _mm512_reduce_max_epi32)
STRONG_ALIAS(_mm512_reduce_max_epi64_sve, _mm512_reduce_max_epi64)
STRONG_ALIAS(_mm512_reduce_max_epu32_sve, _mm512_reduce_max_epu32)
STRONG_ALIAS(_mm512_reduce_max_epu64_sve, _mm512_reduce_max_epu64)
STRONG_ALIAS(_mm512_reduce_max_ps_sve, _mm512_reduce_max_ps)
STRONG_ALIAS(_mm512_reduce_max_pd_sve, _mm512_reduce_max_pd)
STRONG_ALIAS(_mm512_reduce_max_ph_sve, _mm512_reduce_max_ph)
STRONG_ALIAS(_mm512_reduce_min_epi32_sve, _mm512_reduce_min_epi32)
STRONG_ALIAS(_mm512_reduce_min_epi64_sve, _mm512_reduce_min_epi64)
STRONG_ALIAS(_mm512_reduce_min_epu32_sve, _mm512_reduce_min_epu32)
STRONG_ALIAS(_mm512_reduce_min_epu64_sve, _mm512_reduce_min_epu64)
STRONG_ALIAS(_mm512_reduce_min_ph_sve, _mm512_reduce_min_ph)
STRONG_ALIAS(_mm512_reduce_mul_epi32_sve, _mm512_reduce_mul_epi32)
STRONG_ALIAS(_mm512_reduce_mul_epi64_sve, _mm512_reduce_mul_epi64)
STRONG_ALIAS(_mm512_reduce_mul_pd_sve, _mm512_reduce_mul_pd)
STRONG_ALIAS(_mm512_reduce_mul_ps_sve, _mm512_reduce_mul_ps)
STRONG_ALIAS(_mm512_reduce_mul_ph_sve, _mm512_reduce_mul_ph)
STRONG_ALIAS(_mm512_reduce_or_epi32_sve, _mm512_reduce_or_epi32)
STRONG_ALIAS(_mm512_reduce_or_epi64_sve, _mm512_reduce_or_epi64)
STRONG_ALIAS(_mm512_reduce_pd_sve, _mm512_reduce_pd)
STRONG_ALIAS(_mm512_reduce_ps_sve, _mm512_reduce_ps)
STRONG_ALIAS(_mm512_reduce_ph_sve, _mm512_reduce_ph)
STRONG_ALIAS(_mm512_reduce_round_pd_sve, _mm512_reduce_round_pd)
STRONG_ALIAS(_mm512_reduce_round_ps_sve, _mm512_reduce_round_ps)
STRONG_ALIAS(_mm512_reduce_round_ph_sve, _mm512_reduce_round_ph)
STRONG_ALIAS(_mm512_rol_epi32_sve, _mm512_rol_epi32)
STRONG_ALIAS(_mm512_rol_epi64_sve, _mm512_rol_epi64)
STRONG_ALIAS(_mm512_rolv_epi32_sve, _mm512_rolv_epi32)
STRONG_ALIAS(_mm512_rolv_epi64_sve, _mm512_rolv_epi64)
STRONG_ALIAS(_mm512_ror_epi32_sve, _mm512_ror_epi32)
STRONG_ALIAS(_mm512_ror_epi64_sve, _mm512_ror_epi64)
STRONG_ALIAS(_mm512_rorv_epi32_sve, _mm512_rorv_epi32)
STRONG_ALIAS(_mm512_rorv_epi64_sve, _mm512_rorv_epi64)
STRONG_ALIAS(_mm512_roundscale_pd_sve, _mm512_roundscale_pd)
STRONG_ALIAS(_mm512_roundscale_ps_sve, _mm512_roundscale_ps)
STRONG_ALIAS(_mm512_roundscale_ph_sve, _mm512_roundscale_ph)
STRONG_ALIAS(_mm512_roundscale_round_pd_sve, _mm512_roundscale_round_pd)
STRONG_ALIAS(_mm512_roundscale_round_ps_sve, _mm512_roundscale_round_ps)
STRONG_ALIAS(_mm512_roundscale_round_ph_sve, _mm512_roundscale_round_ph)
STRONG_ALIAS(_mm512_rsqrt_ph_sve, _mm512_rsqrt_ph)
STRONG_ALIAS(_mm512_sad_epu8_sve, _mm512_sad_epu8)
STRONG_ALIAS(_mm512_scalef_pd_sve, _mm512_scalef_pd)
STRONG_ALIAS(_mm512_scalef_ps_sve, _mm512_scalef_ps)
STRONG_ALIAS(_mm512_scalef_ph_sve, _mm512_scalef_ph)
STRONG_ALIAS(_mm512_scalef_round_pd_sve, _mm512_scalef_round_pd)
STRONG_ALIAS(_mm512_scalef_round_ps_sve, _mm512_scalef_round_ps)
STRONG_ALIAS(_mm512_scalef_round_ph_sve, _mm512_scalef_round_ph)
STRONG_ALIAS(_mm512_set1_epi8_sve, _mm512_set1_epi8)
STRONG_ALIAS(_mm512_set1_epi16_sve, _mm512_set1_epi16)
STRONG_ALIAS(_mm512_set1_epi32_sve, _mm512_set1_epi32)
STRONG_ALIAS(_mm512_set1_epi64_sve, _mm512_set1_epi64)
STRONG_ALIAS(_mm512_set1_ps_sve, _mm512_set1_ps)
STRONG_ALIAS(_mm512_set1_pd_sve, _mm512_set1_pd)
STRONG_ALIAS(_mm512_set1_pch_sve, _mm512_set1_pch)
STRONG_ALIAS(_mm512_set1_ph_sve, _mm512_set1_ph)
STRONG_ALIAS(_mm512_set_ph_sve, _mm512_set_ph)
STRONG_ALIAS(_mm512_setr_ph_sve, _mm512_setr_ph)
STRONG_ALIAS(_mm512_setzero_sve, _mm512_setzero)
STRONG_ALIAS(_mm512_setzero_epi32_sve, _mm512_setzero_epi32)
STRONG_ALIAS(_mm512_setzero_ps_sve, _mm512_setzero_ps)
STRONG_ALIAS(_mm512_setzero_pd_sve, _mm512_setzero_pd)
STRONG_ALIAS(_mm512_setzero_ph_sve, _mm512_setzero_ph)
STRONG_ALIAS(_mm512_shldi_epi16_sve, _mm512_shldi_epi16)
STRONG_ALIAS(_mm512_shldi_epi32_sve, _mm512_shldi_epi32)
STRONG_ALIAS(_mm512_shldi_epi64_sve, _mm512_shldi_epi64)
STRONG_ALIAS(_mm512_shldv_epi16_sve, _mm512_shldv_epi16)
STRONG_ALIAS(_mm512_shldv_epi32_sve, _mm512_shldv_epi32)
STRONG_ALIAS(_mm512_shldv_epi64_sve, _mm512_shldv_epi64)
STRONG_ALIAS(_mm512_shrdi_epi16_sve, _mm512_shrdi_epi16)
STRONG_ALIAS(_mm512_shrdi_epi32_sve, _mm512_shrdi_epi32)
STRONG_ALIAS(_mm512_shrdi_epi64_sve, _mm512_shrdi_epi64)
STRONG_ALIAS(_mm512_shrdv_epi16_sve, _mm512_shrdv_epi16)
STRONG_ALIAS(_mm512_shrdv_epi32_sve, _mm512_shrdv_epi32)
STRONG_ALIAS(_mm512_shrdv_epi64_sve, _mm512_shrdv_epi64)
STRONG_ALIAS(_mm512_shuffle_epi32_sve, _mm512_shuffle_epi32)
STRONG_ALIAS(_mm512_shuffle_f32x4_sve, _mm512_shuffle_f32x4)
STRONG_ALIAS(_mm512_shuffle_f64x2_sve, _mm512_shuffle_f64x2)
STRONG_ALIAS(_mm512_shufflehi_epi16_sve, _mm512_shufflehi_epi16)
STRONG_ALIAS(_mm512_shuffle_i32x4_sve, _mm512_shuffle_i32x4)
STRONG_ALIAS(_mm512_shuffle_i64x2_sve, _mm512_shuffle_i64x2)
STRONG_ALIAS(_mm512_shufflelo_epi16_sve, _mm512_shufflelo_epi16)
STRONG_ALIAS(_mm512_shuffle_pd_sve, _mm512_shuffle_pd)
STRONG_ALIAS(_mm512_shuffle_ps_sve, _mm512_shuffle_ps)
STRONG_ALIAS(_mm512_mask_shuffle_f32x4_sve, _mm512_mask_shuffle_f32x4)
STRONG_ALIAS(_mm512_sqrt_ps_sve, _mm512_sqrt_ps)
STRONG_ALIAS(_mm512_sqrt_pd_sve, _mm512_sqrt_pd)
STRONG_ALIAS(_mm512_sqrt_ph_sve, _mm512_sqrt_ph)
STRONG_ALIAS(_mm512_sqrt_round_ps_sve, _mm512_sqrt_round_ps)
STRONG_ALIAS(_mm512_sqrt_round_pd_sve, _mm512_sqrt_round_pd)
STRONG_ALIAS(_mm512_sqrt_round_ph_sve, _mm512_sqrt_round_ph)
STRONG_ALIAS(_mm512_sub_epi8_sve, _mm512_sub_epi8)
STRONG_ALIAS(_mm512_sub_epi16_sve, _mm512_sub_epi16)
STRONG_ALIAS(_mm512_sub_epi32_sve, _mm512_sub_epi32)
STRONG_ALIAS(_mm512_sub_epi64_sve, _mm512_sub_epi64)
STRONG_ALIAS(_mm512_sub_ps_sve, _mm512_sub_ps)
STRONG_ALIAS(_mm512_sub_pd_sve, _mm512_sub_pd)
STRONG_ALIAS(_mm512_sub_ph_sve, _mm512_sub_ph)
STRONG_ALIAS(_mm512_sub_round_ps_sve, _mm512_sub_round_ps)
STRONG_ALIAS(_mm512_sub_round_pd_sve, _mm512_sub_round_pd)
STRONG_ALIAS(_mm512_sub_round_ph_sve, _mm512_sub_round_ph)
STRONG_ALIAS(_mm512_mask_sub_epi8_sve, _mm512_mask_sub_epi8)
STRONG_ALIAS(_mm512_mask_sub_epi16_sve, _mm512_mask_sub_epi16)
STRONG_ALIAS(_mm512_mask_sub_epi32_sve, _mm512_mask_sub_epi32)
STRONG_ALIAS(_mm512_mask_sub_epi64_sve, _mm512_mask_sub_epi64)
STRONG_ALIAS(_mm512_mask_sub_ps_sve, _mm512_mask_sub_ps)
STRONG_ALIAS(_mm512_mask_sub_pd_sve, _mm512_mask_sub_pd)
STRONG_ALIAS(_mm512_mask_sub_round_ps_sve, _mm512_mask_sub_round_ps)
STRONG_ALIAS(_mm512_mask_sub_round_pd_sve, _mm512_mask_sub_round_pd)
STRONG_ALIAS(_mm512_maskz_sub_epi8_sve, _mm512_maskz_sub_epi8)
STRONG_ALIAS(_mm512_maskz_sub_epi16_sve, _mm512_maskz_sub_epi16)
STRONG_ALIAS(_mm512_maskz_sub_epi32_sve, _mm512_maskz_sub_epi32)
STRONG_ALIAS(_mm512_maskz_sub_epi64_sve, _mm512_maskz_sub_epi64)
STRONG_ALIAS(_mm512_maskz_sub_ps_sve, _mm512_maskz_sub_ps)
STRONG_ALIAS(_mm512_maskz_sub_pd_sve, _mm512_maskz_sub_pd)
STRONG_ALIAS(_mm512_maskz_sub_round_ps_sve, _mm512_maskz_sub_round_ps)
STRONG_ALIAS(_mm512_maskz_sub_round_pd_sve, _mm512_maskz_sub_round_pd)
STRONG_ALIAS(_mm512_subs_epi16_sve, _mm512_subs_epi16)
STRONG_ALIAS(_mm512_subs_epi8_sve, _mm512_subs_epi8)
STRONG_ALIAS(_mm512_subs_epu16_sve, _mm512_subs_epu16)
STRONG_ALIAS(_mm512_subs_epu8_sve, _mm512_subs_epu8)
STRONG_ALIAS(_mm512_mask_subs_epi16_sve, _mm512_mask_subs_epi16)
STRONG_ALIAS(_mm512_mask_subs_epi8_sve, _mm512_mask_subs_epi8)
STRONG_ALIAS(_mm512_mask_subs_epu16_sve, _mm512_mask_subs_epu16)
STRONG_ALIAS(_mm512_mask_subs_epu8_sve, _mm512_mask_subs_epu8)
STRONG_ALIAS(_mm512_maskz_subs_epi16_sve, _mm512_maskz_subs_epi16)
STRONG_ALIAS(_mm512_maskz_subs_epi8_sve, _mm512_maskz_subs_epi8)
STRONG_ALIAS(_mm512_maskz_subs_epu16_sve, _mm512_maskz_subs_epu16)
STRONG_ALIAS(_mm512_maskz_subs_epu8_sve, _mm512_maskz_subs_epu8)
STRONG_ALIAS(_mm512_sra_epi16_sve, _mm512_sra_epi16)
STRONG_ALIAS(_mm512_sra_epi32_sve, _mm512_sra_epi32)
STRONG_ALIAS(_mm512_sra_epi64_sve, _mm512_sra_epi64)
STRONG_ALIAS(_mm512_mask_sra_epi16_sve, _mm512_mask_sra_epi16)
STRONG_ALIAS(_mm512_mask_sra_epi32_sve, _mm512_mask_sra_epi32)
STRONG_ALIAS(_mm512_mask_sra_epi64_sve, _mm512_mask_sra_epi64)
STRONG_ALIAS(_mm512_maskz_sra_epi16_sve, _mm512_maskz_sra_epi16)
STRONG_ALIAS(_mm512_maskz_sra_epi32_sve, _mm512_maskz_sra_epi32)
STRONG_ALIAS(_mm512_maskz_sra_epi64_sve, _mm512_maskz_sra_epi64)
STRONG_ALIAS(_mm512_srai_epi16_sve, _mm512_srai_epi16)
STRONG_ALIAS(_mm512_srai_epi32_sve, _mm512_srai_epi32)
STRONG_ALIAS(_mm512_srai_epi64_sve, _mm512_srai_epi64)
STRONG_ALIAS(_mm512_mask_srai_epi16_sve, _mm512_mask_srai_epi16)
STRONG_ALIAS(_mm512_mask_srai_epi32_sve, _mm512_mask_srai_epi32)
STRONG_ALIAS(_mm512_mask_srai_epi64_sve, _mm512_mask_srai_epi64)
STRONG_ALIAS(_mm512_maskz_srai_epi16_sve, _mm512_maskz_srai_epi16)
STRONG_ALIAS(_mm512_maskz_srai_epi32_sve, _mm512_maskz_srai_epi32)
STRONG_ALIAS(_mm512_maskz_srai_epi64_sve, _mm512_maskz_srai_epi64)
STRONG_ALIAS(_mm512_srav_epi16_sve, _mm512_srav_epi16)
STRONG_ALIAS(_mm512_srav_epi32_sve, _mm512_srav_epi32)
STRONG_ALIAS(_mm512_srav_epi64_sve, _mm512_srav_epi64)
STRONG_ALIAS(_mm512_mask_srav_epi16_sve, _mm512_mask_srav_epi16)
STRONG_ALIAS(_mm512_mask_srav_epi32_sve, _mm512_mask_srav_epi32)
STRONG_ALIAS(_mm512_mask_srav_epi64_sve, _mm512_mask_srav_epi64)
STRONG_ALIAS(_mm512_maskz_srav_epi16_sve, _mm512_maskz_srav_epi16)
STRONG_ALIAS(_mm512_maskz_srav_epi32_sve, _mm512_maskz_srav_epi32)
STRONG_ALIAS(_mm512_maskz_srav_epi64_sve, _mm512_maskz_srav_epi64)
STRONG_ALIAS(_mm512_srl_epi16_sve, _mm512_srl_epi16)
STRONG_ALIAS(_mm512_srl_epi32_sve, _mm512_srl_epi32)
STRONG_ALIAS(_mm512_srl_epi64_sve, _mm512_srl_epi64)
STRONG_ALIAS(_mm512_mask_srl_epi16_sve, _mm512_mask_srl_epi16)
STRONG_ALIAS(_mm512_mask_srl_epi32_sve, _mm512_mask_srl_epi32)
STRONG_ALIAS(_mm512_mask_srl_epi64_sve, _mm512_mask_srl_epi64)
STRONG_ALIAS(_mm512_maskz_srl_epi16_sve, _mm512_maskz_srl_epi16)
STRONG_ALIAS(_mm512_maskz_srl_epi32_sve, _mm512_maskz_srl_epi32)
STRONG_ALIAS(_mm512_maskz_srl_epi64_sve, _mm512_maskz_srl_epi64)
STRONG_ALIAS(_mm512_storeu_epi16_sve, _mm512_storeu_epi16)
STRONG_ALIAS(_mm512_storeu_epi32_sve, _mm512_storeu_epi32)
STRONG_ALIAS(_mm512_storeu_epi64_sve, _mm512_storeu_epi64)
STRONG_ALIAS(_mm512_storeu_epi8_sve, _mm512_storeu_epi8)
STRONG_ALIAS(_mm512_storeu_pd_sve, _mm512_storeu_pd)
STRONG_ALIAS(_mm512_storeu_ps_sve, _mm512_storeu_ps)
STRONG_ALIAS(_mm512_storeu_si512_sve, _mm512_storeu_si512)
STRONG_ALIAS(_mm512_stream_pd_sve, _mm512_stream_pd)
STRONG_ALIAS(_mm512_stream_ps_sve, _mm512_stream_ps)
STRONG_ALIAS(_mm512_stream_si512_sve, _mm512_stream_si512)
STRONG_ALIAS(_mm512_ternarylogic_epi32_sve, _mm512_ternarylogic_epi32)
STRONG_ALIAS(_mm512_ternarylogic_epi64_sve, _mm512_ternarylogic_epi64)
STRONG_ALIAS(_mm512_test_epi8_mask_sve, _mm512_test_epi8_mask)
STRONG_ALIAS(_mm512_test_epi16_mask_sve, _mm512_test_epi16_mask)
STRONG_ALIAS(_mm512_test_epi32_mask_sve, _mm512_test_epi32_mask)
STRONG_ALIAS(_mm512_test_epi64_mask_sve, _mm512_test_epi64_mask)
STRONG_ALIAS(_mm512_mask_test_epi8_mask_sve, _mm512_mask_test_epi8_mask)
STRONG_ALIAS(_mm512_mask_test_epi16_mask_sve, _mm512_mask_test_epi16_mask)
STRONG_ALIAS(_mm512_mask_test_epi32_mask_sve, _mm512_mask_test_epi32_mask)
STRONG_ALIAS(_mm512_mask_test_epi64_mask_sve, _mm512_mask_test_epi64_mask)
STRONG_ALIAS(_mm512_testn_epi8_mask_sve, _mm512_testn_epi8_mask)
STRONG_ALIAS(_mm512_testn_epi16_mask_sve, _mm512_testn_epi16_mask)
STRONG_ALIAS(_mm512_testn_epi32_mask_sve, _mm512_testn_epi32_mask)
STRONG_ALIAS(_mm512_testn_epi64_mask_sve, _mm512_testn_epi64_mask)
STRONG_ALIAS(_mm512_mask_testn_epi8_mask_sve, _mm512_mask_testn_epi8_mask)
STRONG_ALIAS(_mm512_mask_testn_epi16_mask_sve, _mm512_mask_testn_epi16_mask)
STRONG_ALIAS(_mm512_mask_testn_epi32_mask_sve, _mm512_mask_testn_epi32_mask)
STRONG_ALIAS(_mm512_mask_testn_epi64_mask_sve, _mm512_mask_testn_epi64_mask)
STRONG_ALIAS(_mm512_undefined_ph_sve, _mm512_undefined_ph)
STRONG_ALIAS(_mm512_unpackhi_epi8_sve, _mm512_unpackhi_epi8)
STRONG_ALIAS(_mm512_unpackhi_epi16_sve, _mm512_unpackhi_epi16)
STRONG_ALIAS(_mm512_unpackhi_epi32_sve, _mm512_unpackhi_epi32)
STRONG_ALIAS(_mm512_unpackhi_epi64_sve, _mm512_unpackhi_epi64)
STRONG_ALIAS(_mm512_unpackhi_pd_sve, _mm512_unpackhi_pd)
STRONG_ALIAS(_mm512_unpackhi_ps_sve, _mm512_unpackhi_ps)
STRONG_ALIAS(_mm512_mask_unpackhi_epi8_sve, _mm512_mask_unpackhi_epi8)
STRONG_ALIAS(_mm512_mask_unpackhi_epi16_sve, _mm512_mask_unpackhi_epi16)
STRONG_ALIAS(_mm512_mask_unpackhi_epi32_sve, _mm512_mask_unpackhi_epi32)
STRONG_ALIAS(_mm512_mask_unpackhi_epi64_sve, _mm512_mask_unpackhi_epi64)
STRONG_ALIAS(_mm512_mask_unpackhi_pd_sve, _mm512_mask_unpackhi_pd)
STRONG_ALIAS(_mm512_mask_unpackhi_ps_sve, _mm512_mask_unpackhi_ps)
STRONG_ALIAS(_mm512_maskz_unpackhi_epi8_sve, _mm512_maskz_unpackhi_epi8)
STRONG_ALIAS(_mm512_maskz_unpackhi_epi16_sve, _mm512_maskz_unpackhi_epi16)
STRONG_ALIAS(_mm512_maskz_unpackhi_epi32_sve, _mm512_maskz_unpackhi_epi32)
STRONG_ALIAS(_mm512_maskz_unpackhi_epi64_sve, _mm512_maskz_unpackhi_epi64)
STRONG_ALIAS(_mm512_maskz_unpackhi_pd_sve, _mm512_maskz_unpackhi_pd)
STRONG_ALIAS(_mm512_maskz_unpackhi_ps_sve, _mm512_maskz_unpackhi_ps)
STRONG_ALIAS(_mm512_unpacklo_epi8_sve, _mm512_unpacklo_epi8)
STRONG_ALIAS(_mm512_unpacklo_epi16_sve, _mm512_unpacklo_epi16)
STRONG_ALIAS(_mm512_unpacklo_epi32_sve, _mm512_unpacklo_epi32)
STRONG_ALIAS(_mm512_unpacklo_epi64_sve, _mm512_unpacklo_epi64)
STRONG_ALIAS(_mm512_unpacklo_pd_sve, _mm512_unpacklo_pd)
STRONG_ALIAS(_mm512_unpacklo_ps_sve, _mm512_unpacklo_ps)
STRONG_ALIAS(_mm512_mask_unpacklo_epi8_sve, _mm512_mask_unpacklo_epi8)
STRONG_ALIAS(_mm512_mask_unpacklo_epi16_sve, _mm512_mask_unpacklo_epi16)
STRONG_ALIAS(_mm512_mask_unpacklo_epi32_sve, _mm512_mask_unpacklo_epi32)
STRONG_ALIAS(_mm512_mask_unpacklo_epi64_sve, _mm512_mask_unpacklo_epi64)
STRONG_ALIAS(_mm512_mask_unpacklo_pd_sve, _mm512_mask_unpacklo_pd)
STRONG_ALIAS(_mm512_mask_unpacklo_ps_sve, _mm512_mask_unpacklo_ps)
STRONG_ALIAS(_mm512_maskz_unpacklo_epi8_sve, _mm512_maskz_unpacklo_epi8)
STRONG_ALIAS(_mm512_maskz_unpacklo_epi16_sve, _mm512_maskz_unpacklo_epi16)
STRONG_ALIAS(_mm512_maskz_unpacklo_epi32_sve, _mm512_maskz_unpacklo_epi32)
STRONG_ALIAS(_mm512_maskz_unpacklo_epi64_sve, _mm512_maskz_unpacklo_epi64)
STRONG_ALIAS(_mm512_maskz_unpacklo_pd_sve, _mm512_maskz_unpacklo_pd)
STRONG_ALIAS(_mm512_maskz_unpacklo_ps_sve, _mm512_maskz_unpacklo_ps)
STRONG_ALIAS(_mm512_zextpd128_pd512_sve, _mm512_zextpd128_pd512)
STRONG_ALIAS(_mm512_zextpd256_pd512_sve, _mm512_zextpd256_pd512)
STRONG_ALIAS(_mm512_zextps128_ps512_sve, _mm512_zextps128_ps512)
STRONG_ALIAS(_mm512_zextps256_ps512_sve, _mm512_zextps256_ps512)
STRONG_ALIAS(_mm512_zextph128_ph512_sve, _mm512_zextph128_ph512)
STRONG_ALIAS(_mm512_zextph256_ph512_sve, _mm512_zextph256_ph512)
STRONG_ALIAS(_mm512_zextsi128_si512_sve, _mm512_zextsi128_si512)
STRONG_ALIAS(_mm512_zextsi256_si512_sve, _mm512_zextsi256_si512)

#endif
