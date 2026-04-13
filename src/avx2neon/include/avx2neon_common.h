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
#ifndef AVX2NEON_COMMON_H
#define AVX2NEON_COMMON_H

#include <stdbool.h>
#include <stdlib.h>
#include <arm_neon.h>
#include <fenv.h>
#include <string.h>
#include <complex.h>
#include "typedefs.h"
#include "avx2ki_type.h"
#include "core_precomp.h"

FORCE_INLINE uint64x2_t _cmp_eq_oq(__m128d a, __m128d b)
{
    return vceqq_f64(a.vect_f64, b.vect_f64);
}

FORCE_INLINE uint64x2_t _cmp_lt_os(__m128d a, __m128d b)
{
    return vcltq_f64(a.vect_f64, b.vect_f64);
}

FORCE_INLINE uint64x2_t _cmp_le_os(__m128d a, __m128d b)
{
    return vcleq_f64(a.vect_f64, b.vect_f64);
}

FORCE_INLINE uint64x2_t _cmp_unord_q(__m128d a, __m128d b)
{
    uint64x2_t resM128i;
    float64_t *ptrA = (float64_t *)&(a.vect_f64);
    float64_t *ptrB = (float64_t *)&(b.vect_f64);
    uint64_t *ptrR = (uint64_t *)&resM128i;
    ptrR[0] = isunordered(ptrA[0], ptrB[0]) ? -1 : 0;
    ptrR[1] = isunordered(ptrA[1], ptrB[1]) ? -1 : 0;
    return resM128i;
}

FORCE_INLINE uint64x2_t _cmp_neq_uq(__m128d a, __m128d b)
{
    __m128i res;
    res.vect_u64 = vceqq_f64(a.vect_f64, b.vect_f64);
    res.vect_u32 = vmvnq_u32(res.vect_u32);
    return res.vect_u64;
}

FORCE_INLINE uint64x2_t _cmp_nlt_us(__m128d a, __m128d b)
{
    uint64x2_t resM128i;
    float64_t *ptrA = (float64_t *)&(a.vect_f64);
    float64_t *ptrB = (float64_t *)&(b.vect_f64);
    uint64_t *ptrR = (uint64_t *)&resM128i;

    resM128i = vcgeq_f64(a.vect_f64, b.vect_f64);

    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = -1;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = -1;
    }
    return resM128i;
}

FORCE_INLINE uint64x2_t _cmp_nle_us(__m128d a, __m128d b)
{
    uint64x2_t resM128i;
    float64_t *ptrA = (float64_t *)&(a.vect_f64);
    float64_t *ptrB = (float64_t *)&(b.vect_f64);
    uint64_t *ptrR = (uint64_t *)&resM128i;

    resM128i = vcgtq_f64(a.vect_f64, b.vect_f64);
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = -1;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = -1;
    }
    return resM128i;
}

FORCE_INLINE uint64x2_t _cmp_ord_q(__m128d a, __m128d b)
{
    uint64x2_t resM128i;
    float64_t *ptrA = (float64_t *)&(a.vect_f64);
    float64_t *ptrB = (float64_t *)&(b.vect_f64);
    uint64_t *ptrR = (uint64_t *)&resM128i;

    ptrR[0] = !isunordered(ptrA[0], ptrB[0]) ? -1 : 0;
    ptrR[1] = !isunordered(ptrA[1], ptrB[1]) ? -1 : 0;
    return resM128i;
}

FORCE_INLINE uint64x2_t _cmp_eq_uq(__m128d a, __m128d b)
{
    uint64x2_t resM128i;
    float64_t *ptrA = (float64_t *)&(a.vect_f64);
    float64_t *ptrB = (float64_t *)&(b.vect_f64);
    uint64_t *ptrR = (uint64_t *)&resM128i;

    resM128i = vceqq_f64(a.vect_f64, b.vect_f64);
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = -1;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = -1;
    }
    return resM128i;
}

FORCE_INLINE uint64x2_t _cmp_nge_us(__m128d a, __m128d b)
{
    uint64x2_t resM128i;
    float64_t *ptrA = (float64_t *)&(a.vect_f64);
    float64_t *ptrB = (float64_t *)&(b.vect_f64);
    uint64_t *ptrR = (uint64_t *)&resM128i;

    resM128i = vcltq_f64(a.vect_f64, b.vect_f64);
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = -1;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = -1;
    }
    return resM128i;
}

FORCE_INLINE uint64x2_t _cmp_ngt_us(__m128d a, __m128d b)
{
    uint64x2_t resM128i;
    float64_t *ptrA = (float64_t *)&(a.vect_f64);
    float64_t *ptrB = (float64_t *)&(b.vect_f64);
    uint64_t *ptrR = (uint64_t *)&resM128i;

    resM128i = vcleq_f64(a.vect_f64, b.vect_f64);
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = -1;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = -1;
    }
    return resM128i;
}

FORCE_INLINE uint64x2_t _cmp_false_oq(__m128d a, __m128d b)
{
    (void)a;
    (void)b;

    return vdupq_n_u64(0);
}

FORCE_INLINE uint64x2_t _cmp_neq_oq(__m128d a, __m128d b)
{
    __m128i resM128i;
    float64_t *ptrA = (float64_t *)&(a.vect_f64);
    float64_t *ptrB = (float64_t *)&(b.vect_f64);
    uint64_t *ptrR = (uint64_t *)&resM128i;

    resM128i.vect_u64 = vceqq_f64(a.vect_f64, b.vect_f64);
    resM128i.vect_u32 = vmvnq_u32(resM128i.vect_u32);
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = 0;
    }
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = 0;
    }
    return resM128i.vect_u64;
}

FORCE_INLINE uint64x2_t _cmp_ge_os(__m128d a, __m128d b)
{
    return vcgeq_f64(a.vect_f64, b.vect_f64);
}

FORCE_INLINE uint64x2_t _cmp_gt_os(__m128d a, __m128d b)
{
    return vcgtq_f64(a.vect_f64, b.vect_f64);
}

FORCE_INLINE uint64x2_t _cmp_true_uq(__m128d a, __m128d b)
{
    (void)a;
    (void)b;

    return vdupq_n_u64(-1);
}

FORCE_INLINE uint64x2_t _cmp_eq_os(__m128d a, __m128d b)
{
    return vceqq_f64(a.vect_f64, b.vect_f64);
}

FORCE_INLINE uint64x2_t _cmp_lt_oq(__m128d a, __m128d b)
{
    return vcltq_f64(a.vect_f64, b.vect_f64);
}

FORCE_INLINE uint64x2_t _cmp_le_oq(__m128d a, __m128d b)
{
    return vcleq_f64(a.vect_f64, b.vect_f64);
}

FORCE_INLINE uint64x2_t _cmp_unord_s(__m128d a, __m128d b)
{
    uint64x2_t resM128i;
    float64_t *ptrA = (float64_t *)&(a.vect_f64);
    float64_t *ptrB = (float64_t *)&(b.vect_f64);
    uint64_t *ptrR = (uint64_t *)&resM128i;

    ptrR[0] = isunordered(ptrA[0], ptrB[0]) ? -1 : 0;
    ptrR[1] = isunordered(ptrA[1], ptrB[1]) ? -1 : 0;
    return resM128i;
}

FORCE_INLINE uint64x2_t _cmp_neq_us(__m128d a, __m128d b)
{
    __m128i resM128i;
    resM128i.vect_u64 = vceqq_f64(a.vect_f64, b.vect_f64);
    resM128i.vect_u32 = vmvnq_u32(resM128i.vect_u32);
    return resM128i.vect_u64;
}

FORCE_INLINE uint64x2_t _cmp_nlt_uq(__m128d a, __m128d b)
{
    uint64x2_t resM128i;
    float64_t *ptrA = (float64_t *)&(a.vect_f64);
    float64_t *ptrB = (float64_t *)&(b.vect_f64);
    uint64_t *ptrR = (uint64_t *)&resM128i;

    resM128i = vcgeq_f64(a.vect_f64, b.vect_f64);
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = -1;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = -1;
    }
    return resM128i;
}

FORCE_INLINE uint64x2_t _cmp_nle_uq(__m128d a, __m128d b)
{
    uint64x2_t resM128i;
    float64_t *ptrA = (float64_t *)&(a.vect_f64);
    float64_t *ptrB = (float64_t *)&(b.vect_f64);
    uint64_t *ptrR = (uint64_t *)&resM128i;

    resM128i = vcgtq_f64(a.vect_f64, b.vect_f64);
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = -1;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = -1;
    }
    return resM128i;
}

FORCE_INLINE uint64x2_t _cmp_ord_s(__m128d a, __m128d b)
{
    uint64x2_t resM128i;
    float64_t *ptrA = (float64_t *)&(a.vect_f64);
    float64_t *ptrB = (float64_t *)&(b.vect_f64);
    uint64_t *ptrR = (uint64_t *)&resM128i;

    resM128i = vceqq_f64(a.vect_f64, b.vect_f64);
    ptrR[0] = !isunordered(ptrA[0], ptrB[0]) ? -1 : 0;
    ptrR[1] = !isunordered(ptrA[1], ptrB[1]) ? -1 : 0;
    return resM128i;
}

FORCE_INLINE uint64x2_t _cmp_eq_us(__m128d a, __m128d b)
{
    uint64x2_t resM128i;
    float64_t *ptrA = (float64_t *)&(a.vect_f64);
    float64_t *ptrB = (float64_t *)&(b.vect_f64);
    uint64_t *ptrR = (uint64_t *)&resM128i;

    resM128i = vceqq_f64(a.vect_f64, b.vect_f64);
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = -1;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = -1;
    }
    return resM128i;
}

FORCE_INLINE uint64x2_t _cmp_nge_uq(__m128d a, __m128d b)
{
    uint64x2_t resM128i;
    float64_t *ptrA = (float64_t *)&(a.vect_f64);
    float64_t *ptrB = (float64_t *)&(b.vect_f64);
    uint64_t *ptrR = (uint64_t *)&resM128i;

    resM128i = vcltq_f64(a.vect_f64, b.vect_f64);
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = -1;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = -1;
    }
    return resM128i;
}

FORCE_INLINE uint64x2_t _cmp_ngt_uq(__m128d a, __m128d b)
{
    uint64x2_t resM128i;
    float64_t *ptrA = (float64_t *)&(a.vect_f64);
    float64_t *ptrB = (float64_t *)&(b.vect_f64);
    uint64_t *ptrR = (uint64_t *)&resM128i;

    resM128i = vcleq_f64(a.vect_f64, b.vect_f64);
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = -1;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = -1;
    }
    return resM128i;
}

FORCE_INLINE uint64x2_t _cmp_false_os(__m128d a, __m128d b)
{
    (void)a;
    (void)b;

    return vdupq_n_u64(0);
}

FORCE_INLINE uint64x2_t _cmp_neq_os(__m128d a, __m128d b)
{
    __m128i resM128i;
    float64_t *ptrA = (float64_t *)&(a.vect_f64);
    float64_t *ptrB = (float64_t *)&(b.vect_f64);
    uint64_t *ptrR = (uint64_t *)&resM128i;

    resM128i.vect_u64 = vceqq_f64(a.vect_f64, b.vect_f64);
    resM128i.vect_u32 = vmvnq_u32(resM128i.vect_u32);
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = 0;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = 0;
    }
    return resM128i.vect_u64;
}

FORCE_INLINE uint64x2_t _cmp_ge_oq(__m128d a, __m128d b)
{
    return vcgeq_f64(a.vect_f64, b.vect_f64);
}

FORCE_INLINE uint64x2_t _cmp_gt_oq(__m128d a, __m128d b)
{
    return vcgtq_f64(a.vect_f64, b.vect_f64);
}

FORCE_INLINE uint64x2_t _cmp_true_us(__m128d a, __m128d b)
{
    (void)a;
    (void)b;

    return vdupq_n_u64(-1);
}

typedef uint64x2_t (*TYPE_FUNC_CMP_PD)(__m128d a, __m128d b);
typedef struct {
    int opDef;
    TYPE_FUNC_CMP_PD cmpFun;
} FuncListCmpPd;
extern const FuncListCmpPd g_FunListCmpPd[32];

FORCE_INLINE uint32x4_t _cmp_eq_oq_ps(__m128 a, __m128 b)
{
    return vceqq_f32(a.vect_f32, b.vect_f32);
}

FORCE_INLINE uint32x4_t _cmp_lt_os_ps(__m128 a, __m128 b)
{
    return vcltq_f32(a.vect_f32, b.vect_f32);
}

FORCE_INLINE uint32x4_t _cmp_le_os_ps(__m128 a, __m128 b)
{
    return vcleq_f32(a.vect_f32, b.vect_f32);
}

FORCE_INLINE uint32x4_t _cmp_unord_q_ps(__m128 a, __m128 b)
{
    uint32x4_t res;
    float32_t *ptrA = (float32_t *)&(a.vect_f32);
    float32_t *ptrB = (float32_t *)&(b.vect_f32);
    uint32_t *ptrR = (uint32_t *)&res;

    ptrR[0] = isunordered(ptrA[0], ptrB[0]) ? -1 : 0;
    ptrR[1] = isunordered(ptrA[1], ptrB[1]) ? -1 : 0;
    ptrR[0x2] = isunordered(ptrA[0x2], ptrB[0x2]) ? -1 : 0;
    ptrR[0x3] = isunordered(ptrA[0x3], ptrB[0x3]) ? -1 : 0;
    return res;
}

FORCE_INLINE uint32x4_t _cmp_neq_uq_ps(__m128 a, __m128 b)
{
    uint32x4_t res = vceqq_f32(a.vect_f32, b.vect_f32);
    return vmvnq_u32(res);
}

FORCE_INLINE uint32x4_t _cmp_nlt_us_ps(__m128 a, __m128 b)
{
    uint32x4_t res;
    float32_t *ptrA = (float32_t *)&(a.vect_f32);
    float32_t *ptrB = (float32_t *)&(b.vect_f32);
    uint32_t *ptrR = (uint32_t *)&res;

    res = vcgeq_f32(a.vect_f32, b.vect_f32);

    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = -1;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = -1;
    }
    if (isunordered(ptrA[0x2], ptrB[0x2])) {
        ptrR[0x2] = -1;
    }
    if (isunordered(ptrA[0x3], ptrB[0x3])) {
        ptrR[0x3] = -1;
    }
    return res;
}

FORCE_INLINE uint32x4_t _cmp_nle_us_ps(__m128 a, __m128 b)
{
    uint32x4_t res;
    float32_t *ptrA = (float32_t *)&(a.vect_f32);
    float32_t *ptrB = (float32_t *)&(b.vect_f32);
    uint32_t *ptrR = (uint32_t *)&res;

    res = vcgtq_f32(a.vect_f32, b.vect_f32);
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = -1;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = -1;
    }
    if (isunordered(ptrA[0x2], ptrB[0x2])) {
        ptrR[0x2] = -1;
    }
    if (isunordered(ptrA[0x3], ptrB[0x3])) {
        ptrR[0x3] = -1;
    }
    return res;
}

FORCE_INLINE uint32x4_t _cmp_ord_q_ps(__m128 a, __m128 b)
{
    uint32x4_t res;
    float32_t *ptrA = (float32_t *)&(a.vect_f32);
    float32_t *ptrB = (float32_t *)&(b.vect_f32);
    uint32_t *ptrR = (uint32_t *)&res;

    ptrR[0] = !isunordered(ptrA[0], ptrB[0]) ? -1 : 0;
    ptrR[1] = !isunordered(ptrA[1], ptrB[1]) ? -1 : 0;
    ptrR[0x2] = !isunordered(ptrA[0x2], ptrB[0x2]) ? -1 : 0;
    ptrR[0x3] = !isunordered(ptrA[0x3], ptrB[0x3]) ? -1 : 0;
    return res;
}

FORCE_INLINE uint32x4_t _cmp_eq_uq_ps(__m128 a, __m128 b)
{
    uint32x4_t res;
    float32_t *ptrA = (float32_t *)&(a.vect_f32);
    float32_t *ptrB = (float32_t *)&(b.vect_f32);
    uint32_t *ptrR = (uint32_t *)&res;

    res = vceqq_f32(a.vect_f32, b.vect_f32);
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = -1;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = -1;
    }
    if (isunordered(ptrA[0x2], ptrB[0x2])) {
        ptrR[0x2] = -1;
    }
    if (isunordered(ptrA[0x3], ptrB[0x3])) {
        ptrR[0x3] = -1;
    }
    return res;
}

FORCE_INLINE uint32x4_t _cmp_nge_us_ps(__m128 a, __m128 b)
{
    uint32x4_t res;
    float32_t *ptrA = (float32_t *)&(a.vect_f32);
    float32_t *ptrB = (float32_t *)&(b.vect_f32);
    uint32_t *ptrR = (uint32_t *)&res;

    res = vcltq_f32(a.vect_f32, b.vect_f32);
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = -1;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = -1;
    }
    if (isunordered(ptrA[0x2], ptrB[0x2])) {
        ptrR[0x2] = -1;
    }
    if (isunordered(ptrA[0x3], ptrB[0x3])) {
        ptrR[0x3] = -1;
    }
    return res;
}

FORCE_INLINE uint32x4_t _cmp_ngt_us_ps(__m128 a, __m128 b)
{
    uint32x4_t res;
    float32_t *ptrA = (float32_t *)&(a.vect_f32);
    float32_t *ptrB = (float32_t *)&(b.vect_f32);
    uint32_t *ptrR = (uint32_t *)&res;

    res = vcleq_f32(a.vect_f32, b.vect_f32);
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = -1;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = -1;
    }
    if (isunordered(ptrA[0x2], ptrB[0x2])) {
        ptrR[0x2] = -1;
    }
    if (isunordered(ptrA[0x3], ptrB[0x3])) {
        ptrR[0x3] = -1;
    }
    return res;
}

FORCE_INLINE uint32x4_t _cmp_false_oq_ps(__m128 a, __m128 b)
{
    (void)a;
    (void)b;
    return vdupq_n_u32(0);
}

FORCE_INLINE uint32x4_t _cmp_neq_oq_ps(__m128 a, __m128 b)
{
    uint32x4_t res;
    float32_t *ptrA = (float32_t *)&(a.vect_f32);
    float32_t *ptrB = (float32_t *)&(b.vect_f32);
    uint32_t *ptrR = (uint32_t *)&res;

    res = vceqq_f32(a.vect_f32, b.vect_f32);
    res = vmvnq_u32(res);
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = 0;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = 0;
    }
    if (isunordered(ptrA[0x2], ptrB[0x2])) {
        ptrR[0x2] = 0;
    }
    if (isunordered(ptrA[0x3], ptrB[0x3])) {
        ptrR[0x3] = 0;
    }
    return res;
}

FORCE_INLINE uint32x4_t _cmp_ge_os_ps(__m128 a, __m128 b)
{
    return vcgeq_f32(a.vect_f32, b.vect_f32);
}

FORCE_INLINE uint32x4_t _cmp_gt_os_ps(__m128 a, __m128 b)
{
    return vcgtq_f32(a.vect_f32, b.vect_f32);
}

FORCE_INLINE uint32x4_t _cmp_true_uq_ps(__m128 a, __m128 b)
{
    (void)a;
    (void)b;
    return vdupq_n_u32(-1);
}

FORCE_INLINE uint32x4_t _cmp_eq_os_ps(__m128 a, __m128 b)
{
    return vceqq_f32(a.vect_f32, b.vect_f32);
}

FORCE_INLINE uint32x4_t _cmp_lt_oq_ps(__m128 a, __m128 b)
{
    return vcltq_f32(a.vect_f32, b.vect_f32);
}

FORCE_INLINE uint32x4_t _cmp_le_oq_ps(__m128 a, __m128 b)
{
    return vcleq_f32(a.vect_f32, b.vect_f32);
}

FORCE_INLINE uint32x4_t _cmp_unord_s_ps(__m128 a, __m128 b)
{
    uint32x4_t res;
    float32_t *ptrA = (float32_t *)&(a.vect_f32);
    float32_t *ptrB = (float32_t *)&(b.vect_f32);
    uint32_t *ptrR = (uint32_t *)&res;

    ptrR[0] = isunordered(ptrA[0], ptrB[0]) ? -1 : 0;
    ptrR[1] = isunordered(ptrA[1], ptrB[1]) ? -1 : 0;
    ptrR[0x2] = isunordered(ptrA[0x2], ptrB[0x2]) ? -1 : 0;
    ptrR[0x3] = isunordered(ptrA[0x3], ptrB[0x3]) ? -1 : 0;
    return res;
}

FORCE_INLINE uint32x4_t _cmp_neq_us_ps(__m128 a, __m128 b)
{
    uint32x4_t res = vceqq_f32(a.vect_f32, b.vect_f32);
    return vmvnq_u32(res);
}

FORCE_INLINE uint32x4_t _cmp_nlt_uq_ps(__m128 a, __m128 b)
{
    uint32x4_t res;
    float32_t *ptrA = (float32_t *)&(a.vect_f32);
    float32_t *ptrB = (float32_t *)&(b.vect_f32);
    uint32_t *ptrR = (uint32_t *)&res;

    res = vcgeq_f32(a.vect_f32, b.vect_f32);

    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = -1;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = -1;
    }
    if (isunordered(ptrA[0x2], ptrB[0x2])) {
        ptrR[0x2] = -1;
    }
    if (isunordered(ptrA[0x3], ptrB[0x3])) {
        ptrR[0x3] = -1;
    }
    return res;
}

FORCE_INLINE uint32x4_t _cmp_nle_uq_ps(__m128 a, __m128 b)
{
    uint32x4_t res;
    float32_t *ptrA = (float32_t *)&(a.vect_f32);
    float32_t *ptrB = (float32_t *)&(b.vect_f32);
    uint32_t *ptrR = (uint32_t *)&res;

    res = vcgtq_f32(a.vect_f32, b.vect_f32);
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = -1;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = -1;
    }
    if (isunordered(ptrA[0x2], ptrB[0x2])) {
        ptrR[0x2] = -1;
    }
    if (isunordered(ptrA[0x3], ptrB[0x3])) {
        ptrR[0x3] = -1;
    }
    return res;
}

FORCE_INLINE uint32x4_t _cmp_ord_s_ps(__m128 a, __m128 b)
{
    uint32x4_t res;
    float32_t *ptrA = (float32_t *)&(a.vect_f32);
    float32_t *ptrB = (float32_t *)&(b.vect_f32);
    uint32_t *ptrR = (uint32_t *)&res;

    ptrR[0] = !isunordered(ptrA[0], ptrB[0]) ? -1 : 0;
    ptrR[1] = !isunordered(ptrA[1], ptrB[1]) ? -1 : 0;
    ptrR[0x2] = !isunordered(ptrA[0x2], ptrB[0x2]) ? -1 : 0;
    ptrR[0x3] = !isunordered(ptrA[0x3], ptrB[0x3]) ? -1 : 0;
    return res;
}

FORCE_INLINE uint32x4_t _cmp_eq_us_ps(__m128 a, __m128 b)
{
    uint32x4_t res;
    float32_t *ptrA = (float32_t *)&(a.vect_f32);
    float32_t *ptrB = (float32_t *)&(b.vect_f32);
    uint32_t *ptrR = (uint32_t *)&res;

    res = vceqq_f32(a.vect_f32, b.vect_f32);
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = -1;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = -1;
    }
    if (isunordered(ptrA[0x2], ptrB[0x2])) {
        ptrR[0x2] = -1;
    }
    if (isunordered(ptrA[0x3], ptrB[0x3])) {
        ptrR[0x3] = -1;
    }
    return res;
}

FORCE_INLINE uint32x4_t _cmp_nge_uq_ps(__m128 a, __m128 b)
{
    uint32x4_t res;
    float32_t *ptrA = (float32_t *)&(a.vect_f32);
    float32_t *ptrB = (float32_t *)&(b.vect_f32);
    uint32_t *ptrR = (uint32_t *)&res;

    res = vcltq_f32(a.vect_f32, b.vect_f32);
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = -1;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = -1;
    }
    if (isunordered(ptrA[0x2], ptrB[0x2])) {
        ptrR[0x2] = -1;
    }
    if (isunordered(ptrA[0x3], ptrB[0x3])) {
        ptrR[0x3] = -1;
    }
    return res;
}

FORCE_INLINE uint32x4_t _cmp_ngt_uq_ps(__m128 a, __m128 b)
{
    uint32x4_t res;
    float32_t *ptrA = (float32_t *)&(a.vect_f32);
    float32_t *ptrB = (float32_t *)&(b.vect_f32);
    uint32_t *ptrR = (uint32_t *)&res;

    res = vcleq_f32(a.vect_f32, b.vect_f32);
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = -1;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = -1;
    }
    if (isunordered(ptrA[0x2], ptrB[0x2])) {
        ptrR[0x2] = -1;
    }
    if (isunordered(ptrA[0x3], ptrB[0x3])) {
        ptrR[0x3] = -1;
    }
    return res;
}

FORCE_INLINE uint32x4_t _cmp_false_os_ps(__m128 a, __m128 b)
{
    (void)a;
    (void)b;
    return vdupq_n_u32(0);
}

FORCE_INLINE uint32x4_t _cmp_neq_os_ps(__m128 a, __m128 b)
{
    uint32x4_t res;
    float32_t *ptrA = (float32_t *)&(a.vect_f32);
    float32_t *ptrB = (float32_t *)&(b.vect_f32);
    uint32_t *ptrR = (uint32_t *)&res;

    res = vceqq_f32(a.vect_f32, b.vect_f32);
    res = vmvnq_u32(res);
    if (isunordered(ptrA[0], ptrB[0])) {
        ptrR[0] = 0;
    }
    if (isunordered(ptrA[1], ptrB[1])) {
        ptrR[1] = 0;
    }
    if (isunordered(ptrA[0x2], ptrB[0x2])) {
        ptrR[0x2] = 0;
    }
    if (isunordered(ptrA[0x3], ptrB[0x3])) {
        ptrR[0x3] = 0;
    }
    return res;
}

FORCE_INLINE uint32x4_t _cmp_ge_oq_ps(__m128 a, __m128 b)
{
    return vcgeq_f32(a.vect_f32, b.vect_f32);
}

FORCE_INLINE uint32x4_t _cmp_gt_oq_ps(__m128 a, __m128 b)
{
    return vcgtq_f32(a.vect_f32, b.vect_f32);
}

FORCE_INLINE uint32x4_t _cmp_true_us_ps(__m128 a, __m128 b)
{
    (void)a;
    (void)b;
    return vdupq_n_u32(-1);
}

typedef uint32x4_t (*TYPE_FUNC_CMP_PS)(__m128 a, __m128 b);
typedef struct {
    int opDef;
    TYPE_FUNC_CMP_PS cmpFun;
} FuncListCmpPs;
extern const FuncListCmpPs g_FunListCmpPs[32];

//  32bit swizzle
FORCE_INLINE
__m512i _mm512_mask_swizzle_epi32_cdab(__m512i src, __mmask16 k, __m512i v)
{
    __m512i res;
    int32_t tmp_src[0x10], tmp_v[0x10], tmp_dst[0x10];
    int i, j;

    vst1q_s32(tmp_src, src.vect_s32[0]);
    vst1q_s32(tmp_src + 0x4, src.vect_s32[1]);
    vst1q_s32(tmp_src + 0x8, src.vect_s32[0x2]);
    vst1q_s32(tmp_src + 0xC, src.vect_s32[0x3]);
    vst1q_s32(tmp_v, v.vect_s32[0]);
    vst1q_s32(tmp_v + 0x4, v.vect_s32[1]);
    vst1q_s32(tmp_v + 0x8, v.vect_s32[0x2]);
    vst1q_s32(tmp_v + 0xC, v.vect_s32[0x3]);

    for (j = 0; j < 0x8; j++) {
        i = j << 1;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 1];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
    }

    res.vect_s32[0] = vld1q_s32(tmp_dst);
    res.vect_s32[1] = vld1q_s32(tmp_dst + 0x4);
    res.vect_s32[0x2] = vld1q_s32(tmp_dst + 0x8);
    res.vect_s32[0x3] = vld1q_s32(tmp_dst + 0xC);
    return res;
}

FORCE_INLINE
__m512i _mm512_mask_swizzle_epi32_badc(__m512i src, __mmask16 k, __m512i v)
{
    __m512i res;
    int32_t tmp_src[0x10], tmp_v[0x10], tmp_dst[0x10];
    int i, j;

    vst1q_s32(tmp_src, src.vect_s32[0]);
    vst1q_s32(tmp_src + 0x4, src.vect_s32[1]);
    vst1q_s32(tmp_src + 0x8, src.vect_s32[0x2]);
    vst1q_s32(tmp_src + 0xC, src.vect_s32[0x3]);
    vst1q_s32(tmp_v, v.vect_s32[0]);
    vst1q_s32(tmp_v + 0x4, v.vect_s32[1]);
    vst1q_s32(tmp_v + 0x8, v.vect_s32[0x2]);
    vst1q_s32(tmp_v + 0xC, v.vect_s32[0x3]);

    for (j = 0; j < 0x4; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i + 1];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_s32[0] = vld1q_s32(tmp_dst);
    res.vect_s32[1] = vld1q_s32(tmp_dst + 0x4);
    res.vect_s32[0x2] = vld1q_s32(tmp_dst + 0x8);
    res.vect_s32[0x3] = vld1q_s32(tmp_dst + 0xC);
    return res;
}

FORCE_INLINE
__m512i _mm512_mask_swizzle_epi32_aaaa(__m512i src, __mmask16 k, __m512i v)
{
    __m512i res;
    int32_t tmp_src[0x10], tmp_v[0x10], tmp_dst[0x10];
    int i, j;

    vst1q_s32(tmp_src, src.vect_s32[0]);
    vst1q_s32(tmp_src + 0x4, src.vect_s32[1]);
    vst1q_s32(tmp_src + 0x8, src.vect_s32[0x2]);
    vst1q_s32(tmp_src + 0xC, src.vect_s32[0x3]);
    vst1q_s32(tmp_v, v.vect_s32[0]);
    vst1q_s32(tmp_v + 0x4, v.vect_s32[1]);
    vst1q_s32(tmp_v + 0x8, v.vect_s32[0x2]);
    vst1q_s32(tmp_v + 0xC, v.vect_s32[0x3]);

    for (j = 0; j < 0x4; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_s32[0] = vld1q_s32(tmp_dst);
    res.vect_s32[1] = vld1q_s32(tmp_dst + 0x4);
    res.vect_s32[0x2] = vld1q_s32(tmp_dst + 0x8);
    res.vect_s32[0x3] = vld1q_s32(tmp_dst + 0xC);
    return res;
}

FORCE_INLINE
__m512i _mm512_mask_swizzle_epi32_bbbb(__m512i src, __mmask16 k, __m512i v)
{
    __m512i res;
    int32_t tmp_src[0x10], tmp_v[0x10], tmp_dst[0x10];
    int i, j;

    vst1q_s32(tmp_src, src.vect_s32[0]);
    vst1q_s32(tmp_src + 0x4, src.vect_s32[1]);
    vst1q_s32(tmp_src + 0x8, src.vect_s32[0x2]);
    vst1q_s32(tmp_src + 0xC, src.vect_s32[0x3]);
    vst1q_s32(tmp_v, v.vect_s32[0]);
    vst1q_s32(tmp_v + 0x4, v.vect_s32[1]);
    vst1q_s32(tmp_v + 0x8, v.vect_s32[0x2]);
    vst1q_s32(tmp_v + 0xC, v.vect_s32[0x3]);

    for (j = 0; j < 0x4; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 1];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i + 1];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i + 1];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i + 1];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_s32[0] = vld1q_s32(tmp_dst);
    res.vect_s32[1] = vld1q_s32(tmp_dst + 0x4);
    res.vect_s32[0x2] = vld1q_s32(tmp_dst + 0x8);
    res.vect_s32[0x3] = vld1q_s32(tmp_dst + 0xC);
    return res;
}

FORCE_INLINE
__m512i _mm512_mask_swizzle_epi32_cccc(__m512i src, __mmask16 k, __m512i v)
{
    __m512i res;
    int32_t tmp_src[0x10], tmp_v[0x10], tmp_dst[0x10];
    int i, j;

    vst1q_s32(tmp_src, src.vect_s32[0]);
    vst1q_s32(tmp_src + 0x4, src.vect_s32[1]);
    vst1q_s32(tmp_src + 0x8, src.vect_s32[0x2]);
    vst1q_s32(tmp_src + 0xC, src.vect_s32[0x3]);
    vst1q_s32(tmp_v, v.vect_s32[0]);
    vst1q_s32(tmp_v + 0x4, v.vect_s32[1]);
    vst1q_s32(tmp_v + 0x8, v.vect_s32[0x2]);
    vst1q_s32(tmp_v + 0xC, v.vect_s32[0x3]);

    for (j = 0; j < 0x4; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_s32[0] = vld1q_s32(tmp_dst);
    res.vect_s32[1] = vld1q_s32(tmp_dst + 0x4);
    res.vect_s32[0x2] = vld1q_s32(tmp_dst + 0x8);
    res.vect_s32[0x3] = vld1q_s32(tmp_dst + 0xC);
    return res;
}

FORCE_INLINE
__m512i _mm512_mask_swizzle_epi32_dddd(__m512i src, __mmask16 k, __m512i v)
{
    __m512i res;
    int32_t tmp_src[0x10], tmp_v[0x10], tmp_dst[0x10];
    int i, j;

    vst1q_s32(tmp_src, src.vect_s32[0]);
    vst1q_s32(tmp_src + 0x4, src.vect_s32[1]);
    vst1q_s32(tmp_src + 0x8, src.vect_s32[0x2]);
    vst1q_s32(tmp_src + 0xC, src.vect_s32[0x3]);
    vst1q_s32(tmp_v, v.vect_s32[0]);
    vst1q_s32(tmp_v + 0x4, v.vect_s32[1]);
    vst1q_s32(tmp_v + 0x8, v.vect_s32[0x2]);
    vst1q_s32(tmp_v + 0xC, v.vect_s32[0x3]);

    for (j = 0; j < 0x4; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_s32[0] = vld1q_s32(tmp_dst);
    res.vect_s32[1] = vld1q_s32(tmp_dst + 0x4);
    res.vect_s32[0x2] = vld1q_s32(tmp_dst + 0x8);
    res.vect_s32[0x3] = vld1q_s32(tmp_dst + 0xC);
    return res;
}

FORCE_INLINE
__m512i _mm512_mask_swizzle_epi32_dacb(__m512i src, __mmask16 k, __m512i v)
{
    __m512i res;
    int32_t tmp_src[0x10], tmp_v[0x10], tmp_dst[0x10];
    int i, j;

    vst1q_s32(tmp_src, src.vect_s32[0]);
    vst1q_s32(tmp_src + 0x4, src.vect_s32[1]);
    vst1q_s32(tmp_src + 0x8, src.vect_s32[0x2]);
    vst1q_s32(tmp_src + 0xC, src.vect_s32[0x3]);
    vst1q_s32(tmp_v, v.vect_s32[0]);
    vst1q_s32(tmp_v + 0x4, v.vect_s32[1]);
    vst1q_s32(tmp_v + 0x8, v.vect_s32[0x2]);
    vst1q_s32(tmp_v + 0xC, v.vect_s32[0x3]);

    for (j = 0; j < 0x4; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 1];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_s32[0] = vld1q_s32(tmp_dst);
    res.vect_s32[1] = vld1q_s32(tmp_dst + 0x4);
    res.vect_s32[0x2] = vld1q_s32(tmp_dst + 0x8);
    res.vect_s32[0x3] = vld1q_s32(tmp_dst + 0xC);
    return res;
}

FORCE_INLINE
__m512i _mm512_mask_swizzle_epi32_none(__m512i src, __mmask16 k, __m512i v)
{
    __m512i res;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(k);
    res.vect_s32[0] = vbslq_s32(vtstq_u32(vectImm, vectMask), v.vect_s32[0], src.vect_s32[0]);
    res.vect_s32[1] = vbslq_s32(vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask), v.vect_s32[1], src.vect_s32[1]);
    res.vect_s32[0x2] = vbslq_s32(vtstq_u32(vshrq_n_u32(vectImm, 0x8), vectMask), v.vect_s32[0x2], src.vect_s32[0x2]);
    res.vect_s32[0x3] = vbslq_s32(vtstq_u32(vshrq_n_u32(vectImm, 0xC), vectMask), v.vect_s32[0x3], src.vect_s32[0x3]);
    return res;
}

typedef __m512i (*TYPE_FUNC_SWIZZLE_EPI32)(__m512i src, __mmask16 k, __m512i vb);
typedef struct {
    _MM_SWIZZLE_ENUM intEnum;
    TYPE_FUNC_SWIZZLE_EPI32 Func;
} FunListSwizEpi32;

extern const FunListSwizEpi32 g_FunListSwizEpi32[0x9];

//  64bit swizzle
FORCE_INLINE
__m512i _mm512_mask_swizzle_epi64_cdab(__m512i src, __mmask8 k, __m512i v)
{
    __m512i res;
    int64_t tmp_src[0x8], tmp_v[0x8], tmp_dst[0x8];
    int i, j;

    vst1q_s64(tmp_src, src.vect_s64[0]);
    vst1q_s64(tmp_src + 0x2, src.vect_s64[1]);
    vst1q_s64(tmp_src + 0x4, src.vect_s64[0x2]);
    vst1q_s64(tmp_src + 0x6, src.vect_s64[0x3]);
    vst1q_s64(tmp_v, v.vect_s64[0]);
    vst1q_s64(tmp_v + 0x2, v.vect_s64[1]);
    vst1q_s64(tmp_v + 0x4, v.vect_s64[0x2]);
    vst1q_s64(tmp_v + 0x6, v.vect_s64[0x3]);

    for (j = 0; j < 0x4; j++) {
        i = j << 1;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 1];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
    }

    res.vect_s64[0] = vld1q_s64(tmp_dst);
    res.vect_s64[1] = vld1q_s64(tmp_dst + 0x2);
    res.vect_s64[0x2] = vld1q_s64(tmp_dst + 0x4);
    res.vect_s64[0x3] = vld1q_s64(tmp_dst + 0x6);
    return res;
}

FORCE_INLINE
__m512i _mm512_mask_swizzle_epi64_badc(__m512i src, __mmask8 k, __m512i v)
{
    __m512i res;
    int64_t tmp_src[0x8], tmp_v[0x8], tmp_dst[0x8];
    int i, j;

    vst1q_s64(tmp_src, src.vect_s64[0]);
    vst1q_s64(tmp_src + 0x2, src.vect_s64[1]);
    vst1q_s64(tmp_src + 0x4, src.vect_s64[0x2]);
    vst1q_s64(tmp_src + 0x6, src.vect_s64[0x3]);
    vst1q_s64(tmp_v, v.vect_s64[0]);
    vst1q_s64(tmp_v + 0x2, v.vect_s64[1]);
    vst1q_s64(tmp_v + 0x4, v.vect_s64[0x2]);
    vst1q_s64(tmp_v + 0x6, v.vect_s64[0x3]);

    for (j = 0; j < 0x2; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i + 1];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_s64[0] = vld1q_s64(tmp_dst);
    res.vect_s64[1] = vld1q_s64(tmp_dst + 0x2);
    res.vect_s64[0x2] = vld1q_s64(tmp_dst + 0x4);
    res.vect_s64[0x3] = vld1q_s64(tmp_dst + 0x6);
    return res;
}

FORCE_INLINE
__m512i _mm512_mask_swizzle_epi64_aaaa(__m512i src, __mmask8 k, __m512i v)
{
    __m512i res;
    int64_t tmp_src[0x8], tmp_v[0x8], tmp_dst[0x8];
    int i, j;

    vst1q_s64(tmp_src, src.vect_s64[0]);
    vst1q_s64(tmp_src + 0x2, src.vect_s64[1]);
    vst1q_s64(tmp_src + 0x4, src.vect_s64[0x2]);
    vst1q_s64(tmp_src + 0x6, src.vect_s64[0x3]);
    vst1q_s64(tmp_v, v.vect_s64[0]);
    vst1q_s64(tmp_v + 0x2, v.vect_s64[1]);
    vst1q_s64(tmp_v + 0x4, v.vect_s64[0x2]);
    vst1q_s64(tmp_v + 0x6, v.vect_s64[0x3]);

    for (j = 0; j < 0x2; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_s64[0] = vld1q_s64(tmp_dst);
    res.vect_s64[1] = vld1q_s64(tmp_dst + 0x2);
    res.vect_s64[0x2] = vld1q_s64(tmp_dst + 0x4);
    res.vect_s64[0x3] = vld1q_s64(tmp_dst + 0x6);
    return res;
}

FORCE_INLINE
__m512i _mm512_mask_swizzle_epi64_bbbb(__m512i src, __mmask8 k, __m512i v)
{
    __m512i res;
    int64_t tmp_src[0x8], tmp_v[0x8], tmp_dst[0x8];
    int i, j;

    vst1q_s64(tmp_src, src.vect_s64[0]);
    vst1q_s64(tmp_src + 0x2, src.vect_s64[1]);
    vst1q_s64(tmp_src + 0x4, src.vect_s64[0x2]);
    vst1q_s64(tmp_src + 0x6, src.vect_s64[0x3]);
    vst1q_s64(tmp_v, v.vect_s64[0]);
    vst1q_s64(tmp_v + 0x2, v.vect_s64[1]);
    vst1q_s64(tmp_v + 0x4, v.vect_s64[0x2]);
    vst1q_s64(tmp_v + 0x6, v.vect_s64[0x3]);

    for (j = 0; j < 0x2; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 1];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i + 1];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i + 1];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i + 1];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_s64[0] = vld1q_s64(tmp_dst);
    res.vect_s64[1] = vld1q_s64(tmp_dst + 0x2);
    res.vect_s64[0x2] = vld1q_s64(tmp_dst + 0x4);
    res.vect_s64[0x3] = vld1q_s64(tmp_dst + 0x6);
    return res;
}

FORCE_INLINE
__m512i _mm512_mask_swizzle_epi64_cccc(__m512i src, __mmask8 k, __m512i v)
{
    __m512i res;
    int64_t tmp_src[0x8], tmp_v[0x8], tmp_dst[0x8];
    int i, j;

    vst1q_s64(tmp_src, src.vect_s64[0]);
    vst1q_s64(tmp_src + 0x2, src.vect_s64[1]);
    vst1q_s64(tmp_src + 0x4, src.vect_s64[0x2]);
    vst1q_s64(tmp_src + 0x6, src.vect_s64[0x3]);
    vst1q_s64(tmp_v, v.vect_s64[0]);
    vst1q_s64(tmp_v + 0x2, v.vect_s64[1]);
    vst1q_s64(tmp_v + 0x4, v.vect_s64[0x2]);
    vst1q_s64(tmp_v + 0x6, v.vect_s64[0x3]);

    for (j = 0; j < 0x2; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_s64[0] = vld1q_s64(tmp_dst);
    res.vect_s64[1] = vld1q_s64(tmp_dst + 0x2);
    res.vect_s64[0x2] = vld1q_s64(tmp_dst + 0x4);
    res.vect_s64[0x3] = vld1q_s64(tmp_dst + 0x6);
    return res;
}

FORCE_INLINE
__m512i _mm512_mask_swizzle_epi64_dddd(__m512i src, __mmask8 k, __m512i v)
{
    __m512i res;
    int64_t tmp_src[0x8], tmp_v[0x8], tmp_dst[0x8];
    int i, j;

    vst1q_s64(tmp_src, src.vect_s64[0]);
    vst1q_s64(tmp_src + 0x2, src.vect_s64[1]);
    vst1q_s64(tmp_src + 0x4, src.vect_s64[0x2]);
    vst1q_s64(tmp_src + 0x6, src.vect_s64[0x3]);
    vst1q_s64(tmp_v, v.vect_s64[0]);
    vst1q_s64(tmp_v + 0x2, v.vect_s64[1]);
    vst1q_s64(tmp_v + 0x4, v.vect_s64[0x2]);
    vst1q_s64(tmp_v + 0x6, v.vect_s64[0x3]);

    for (j = 0; j < 0x2; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_s64[0] = vld1q_s64(tmp_dst);
    res.vect_s64[1] = vld1q_s64(tmp_dst + 0x2);
    res.vect_s64[0x2] = vld1q_s64(tmp_dst + 0x4);
    res.vect_s64[0x3] = vld1q_s64(tmp_dst + 0x6);
    return res;
}

FORCE_INLINE
__m512i _mm512_mask_swizzle_epi64_dacb(__m512i src, __mmask8 k, __m512i v)
{
    __m512i res;
    int64_t tmp_src[0x8], tmp_v[0x8], tmp_dst[0x8];
    int i, j;

    vst1q_s64(tmp_src, src.vect_s64[0]);
    vst1q_s64(tmp_src + 0x2, src.vect_s64[1]);
    vst1q_s64(tmp_src + 0x4, src.vect_s64[0x2]);
    vst1q_s64(tmp_src + 0x6, src.vect_s64[0x3]);
    vst1q_s64(tmp_v, v.vect_s64[0]);
    vst1q_s64(tmp_v + 0x2, v.vect_s64[1]);
    vst1q_s64(tmp_v + 0x4, v.vect_s64[0x2]);
    vst1q_s64(tmp_v + 0x6, v.vect_s64[0x3]);

    for (j = 0; j < 0x2; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 1];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_s64[0] = vld1q_s64(tmp_dst);
    res.vect_s64[1] = vld1q_s64(tmp_dst + 0x2);
    res.vect_s64[0x2] = vld1q_s64(tmp_dst + 0x4);
    res.vect_s64[0x3] = vld1q_s64(tmp_dst + 0x6);
    return res;
}

FORCE_INLINE
__m512i _mm512_mask_swizzle_epi64_none(__m512i src, __mmask8 k, __m512i v)
{
    __m512i res;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);
    res.vect_s64[0] = vbslq_s64(vtstq_u64(vectImm, vectMask), v.vect_s64[0], src.vect_s64[0]);
    res.vect_s64[1] = vbslq_s64(vtstq_u64(vshrq_n_u64(vectImm, 0x2), vectMask), v.vect_s64[1], src.vect_s64[1]);
    res.vect_s64[0x2] = vbslq_s64(vtstq_u64(vshrq_n_u64(vectImm, 0x4), vectMask), v.vect_s64[0x2], src.vect_s64[0x2]);
    res.vect_s64[0x3] = vbslq_s64(vtstq_u64(vshrq_n_u64(vectImm, 0x6), vectMask), v.vect_s64[0x3], src.vect_s64[0x3]);
    return res;
}

typedef __m512i (*TYPE_FUNC_SWIZZLE_EPI64)(__m512i src, __mmask8 k, __m512i vb);
typedef struct {
    _MM_SWIZZLE_ENUM intEnum;
    TYPE_FUNC_SWIZZLE_EPI64 Func;
} FunListSwizEpi64;

extern const FunListSwizEpi64 g_FunListSwizEpi64[0x9];

//  SWIZZLE_PD
FORCE_INLINE
__m512d _mm512_mask_swizzle_pd_cdab(__m512d src, __mmask8 k, __m512d v)
{
    __m512d res;
    float64_t tmp_src[0x8], tmp_v[0x8], tmp_dst[0x8];
    int i, j;

    vst1q_f64(tmp_src, src.vect_f64[0]);
    vst1q_f64(tmp_src + 0x2, src.vect_f64[1]);
    vst1q_f64(tmp_src + 0x4, src.vect_f64[0x2]);
    vst1q_f64(tmp_src + 0x6, src.vect_f64[0x3]);
    vst1q_f64(tmp_v, v.vect_f64[0]);
    vst1q_f64(tmp_v + 0x2, v.vect_f64[1]);
    vst1q_f64(tmp_v + 0x4, v.vect_f64[0x2]);
    vst1q_f64(tmp_v + 0x6, v.vect_f64[0x3]);

    for (j = 0; j < 0x4; j++) {
        i = j << 1;
        if (LIKELY(k & (1u << i))) {
            tmp_dst[i] = tmp_v[i + 1];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1u << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
    }

    res.vect_f64[0] = vld1q_f64(tmp_dst);
    res.vect_f64[1] = vld1q_f64(tmp_dst + 0x2);
    res.vect_f64[0x2] = vld1q_f64(tmp_dst + 0x4);
    res.vect_f64[0x3] = vld1q_f64(tmp_dst + 0x6);
    return res;
}

FORCE_INLINE
__m512d _mm512_mask_swizzle_pd_badc(__m512d src, __mmask8 k, __m512d v)
{
    __m512d res;
    float64_t tmp_src[0x8], tmp_v[0x8], tmp_dst[0x8];
    int i, j;

    vst1q_f64(tmp_src, src.vect_f64[0]);
    vst1q_f64(tmp_src + 0x2, src.vect_f64[1]);
    vst1q_f64(tmp_src + 0x4, src.vect_f64[0x2]);
    vst1q_f64(tmp_src + 0x6, src.vect_f64[0x3]);
    vst1q_f64(tmp_v, v.vect_f64[0]);
    vst1q_f64(tmp_v + 0x2, v.vect_f64[1]);
    vst1q_f64(tmp_v + 0x4, v.vect_f64[0x2]);
    vst1q_f64(tmp_v + 0x6, v.vect_f64[0x3]);

    for (j = 0; j < 0x2; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i + 1];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_f64[0] = vld1q_f64(tmp_dst);
    res.vect_f64[1] = vld1q_f64(tmp_dst + 0x2);
    res.vect_f64[0x2] = vld1q_f64(tmp_dst + 0x4);
    res.vect_f64[0x3] = vld1q_f64(tmp_dst + 0x6);
    return res;
}

FORCE_INLINE
__m512d _mm512_mask_swizzle_pd_aaaa(__m512d src, __mmask8 k, __m512d v)
{
    __m512d res;
    float64_t tmp_src[0x8], tmp_v[0x8], tmp_dst[0x8];
    int i, j;

    vst1q_f64(tmp_src, src.vect_f64[0]);
    vst1q_f64(tmp_src + 0x2, src.vect_f64[1]);
    vst1q_f64(tmp_src + 0x4, src.vect_f64[0x2]);
    vst1q_f64(tmp_src + 0x6, src.vect_f64[0x3]);
    vst1q_f64(tmp_v, v.vect_f64[0]);
    vst1q_f64(tmp_v + 0x2, v.vect_f64[1]);
    vst1q_f64(tmp_v + 0x4, v.vect_f64[0x2]);
    vst1q_f64(tmp_v + 0x6, v.vect_f64[0x3]);

    for (j = 0; j < 0x2; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_f64[0] = vld1q_f64(tmp_dst);
    res.vect_f64[1] = vld1q_f64(tmp_dst + 0x2);
    res.vect_f64[0x2] = vld1q_f64(tmp_dst + 0x4);
    res.vect_f64[0x3] = vld1q_f64(tmp_dst + 0x6);
    return res;
}

FORCE_INLINE
__m512d _mm512_mask_swizzle_pd_bbbb(__m512d src, __mmask8 k, __m512d v)
{
    __m512d res;
    float64_t tmp_src[0x8], tmp_v[0x8], tmp_dst[0x8];
    int i, j;

    vst1q_f64(tmp_src, src.vect_f64[0]);
    vst1q_f64(tmp_src + 0x2, src.vect_f64[1]);
    vst1q_f64(tmp_src + 0x4, src.vect_f64[0x2]);
    vst1q_f64(tmp_src + 0x6, src.vect_f64[0x3]);
    vst1q_f64(tmp_v, v.vect_f64[0]);
    vst1q_f64(tmp_v + 0x2, v.vect_f64[1]);
    vst1q_f64(tmp_v + 0x4, v.vect_f64[0x2]);
    vst1q_f64(tmp_v + 0x6, v.vect_f64[0x3]);

    for (j = 0; j < 0x2; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 1];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i + 1];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i + 1];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i + 1];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_f64[0] = vld1q_f64(tmp_dst);
    res.vect_f64[1] = vld1q_f64(tmp_dst + 0x2);
    res.vect_f64[0x2] = vld1q_f64(tmp_dst + 0x4);
    res.vect_f64[0x3] = vld1q_f64(tmp_dst + 0x6);
    return res;
}

FORCE_INLINE
__m512d _mm512_mask_swizzle_pd_cccc(__m512d src, __mmask8 k, __m512d v)
{
    __m512d res;
    float64_t tmp_src[0x8], tmp_v[0x8], tmp_dst[0x8];
    int i, j;

    vst1q_f64(tmp_src, src.vect_f64[0]);
    vst1q_f64(tmp_src + 0x2, src.vect_f64[1]);
    vst1q_f64(tmp_src + 0x4, src.vect_f64[0x2]);
    vst1q_f64(tmp_src + 0x6, src.vect_f64[0x3]);
    vst1q_f64(tmp_v, v.vect_f64[0]);
    vst1q_f64(tmp_v + 0x2, v.vect_f64[1]);
    vst1q_f64(tmp_v + 0x4, v.vect_f64[0x2]);
    vst1q_f64(tmp_v + 0x6, v.vect_f64[0x3]);

    for (j = 0; j < 0x2; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_f64[0] = vld1q_f64(tmp_dst);
    res.vect_f64[1] = vld1q_f64(tmp_dst + 0x2);
    res.vect_f64[0x2] = vld1q_f64(tmp_dst + 0x4);
    res.vect_f64[0x3] = vld1q_f64(tmp_dst + 0x6);
    return res;
}

FORCE_INLINE
__m512d _mm512_mask_swizzle_pd_dddd(__m512d src, __mmask8 k, __m512d v)
{
    __m512d res;
    float64_t tmp_src[0x8], tmp_v[0x8], tmp_dst[0x8];
    int i, j;

    vst1q_f64(tmp_src, src.vect_f64[0]);
    vst1q_f64(tmp_src + 0x2, src.vect_f64[1]);
    vst1q_f64(tmp_src + 0x4, src.vect_f64[0x2]);
    vst1q_f64(tmp_src + 0x6, src.vect_f64[0x3]);
    vst1q_f64(tmp_v, v.vect_f64[0]);
    vst1q_f64(tmp_v + 0x2, v.vect_f64[1]);
    vst1q_f64(tmp_v + 0x4, v.vect_f64[0x2]);
    vst1q_f64(tmp_v + 0x6, v.vect_f64[0x3]);

    for (j = 0; j < 0x2; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_f64[0] = vld1q_f64(tmp_dst);
    res.vect_f64[1] = vld1q_f64(tmp_dst + 0x2);
    res.vect_f64[0x2] = vld1q_f64(tmp_dst + 0x4);
    res.vect_f64[0x3] = vld1q_f64(tmp_dst + 0x6);
    return res;
}

FORCE_INLINE
__m512d _mm512_mask_swizzle_pd_dacb(__m512d src, __mmask8 k, __m512d v)
{
    __m512d res;
    float64_t tmp_src[0x8], tmp_v[0x8], tmp_dst[0x8];
    int i, j;

    vst1q_f64(tmp_src, src.vect_f64[0]);
    vst1q_f64(tmp_src + 0x2, src.vect_f64[1]);
    vst1q_f64(tmp_src + 0x4, src.vect_f64[0x2]);
    vst1q_f64(tmp_src + 0x6, src.vect_f64[0x3]);
    vst1q_f64(tmp_v, v.vect_f64[0]);
    vst1q_f64(tmp_v + 0x2, v.vect_f64[1]);
    vst1q_f64(tmp_v + 0x4, v.vect_f64[0x2]);
    vst1q_f64(tmp_v + 0x6, v.vect_f64[0x3]);

    for (j = 0; j < 0x2; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 1];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_f64[0] = vld1q_f64(tmp_dst);
    res.vect_f64[1] = vld1q_f64(tmp_dst + 0x2);
    res.vect_f64[0x2] = vld1q_f64(tmp_dst + 0x4);
    res.vect_f64[0x3] = vld1q_f64(tmp_dst + 0x6);
    return res;
}

FORCE_INLINE
__m512d _mm512_mask_swizzle_pd_none(__m512d src, __mmask8 k, __m512d v)
{
    __m512d res;
    uint64x2_t vectMask = vld1q_u64(g_mask_epi64);
    uint64x2_t vectImm = vdupq_n_u64(k);
    res.vect_f64[0] = vbslq_f64(vtstq_u64(vectImm, vectMask), v.vect_f64[0], src.vect_f64[0]);
    res.vect_f64[1] = vbslq_f64(vtstq_u64(vshrq_n_u64(vectImm, 0x2), vectMask), v.vect_f64[1], src.vect_f64[1]);
    res.vect_f64[0x2] = vbslq_f64(vtstq_u64(vshrq_n_u64(vectImm, 0x4), vectMask), v.vect_f64[0x2], src.vect_f64[0x2]);
    res.vect_f64[0x3] = vbslq_f64(vtstq_u64(vshrq_n_u64(vectImm, 0x6), vectMask), v.vect_f64[0x3], src.vect_f64[0x3]);
    return res;
}

typedef __m512d (*TYPE_FUNC_SWIZZLE_PD)(__m512d src, __mmask8 k, __m512d v);
typedef struct {
    _MM_SWIZZLE_ENUM intEnum;
    TYPE_FUNC_SWIZZLE_PD Func;
} FunListSwizPD;

extern const FunListSwizPD g_FunListSwizPD[0x9];

//  SWIZZLE_PS
FORCE_INLINE
__m512 _mm512_mask_swizzle_ps_cdab(__m512 src, __mmask16 k, __m512 v)
{
    __m512 res;
    float32_t tmp_src[0x10], tmp_v[0x10], tmp_dst[0x10];
    int i, j;

    vst1q_f32(tmp_src, src.vect_f32[0]);
    vst1q_f32(tmp_src + 0x4, src.vect_f32[1]);
    vst1q_f32(tmp_src + 0x8, src.vect_f32[0x2]);
    vst1q_f32(tmp_src + 0xC, src.vect_f32[0x3]);
    vst1q_f32(tmp_v, v.vect_f32[0]);
    vst1q_f32(tmp_v + 0x4, v.vect_f32[1]);
    vst1q_f32(tmp_v + 0x8, v.vect_f32[0x2]);
    vst1q_f32(tmp_v + 0xC, v.vect_f32[0x3]);

    for (j = 0; j < 0x8; j++) {
        i = j << 1;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 1];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
    }

    res.vect_f32[0] = vld1q_f32(tmp_dst);
    res.vect_f32[1] = vld1q_f32(tmp_dst + 0x4);
    res.vect_f32[0x2] = vld1q_f32(tmp_dst + 0x8);
    res.vect_f32[0x3] = vld1q_f32(tmp_dst + 0xC);
    return res;
}

FORCE_INLINE
__m512 _mm512_mask_swizzle_ps_badc(__m512 src, __mmask16 k, __m512 v)
{
    __m512 res;
    float32_t tmp_src[0x10], tmp_v[0x10], tmp_dst[0x10];
    int i, j;

    vst1q_f32(tmp_src, src.vect_f32[0]);
    vst1q_f32(tmp_src + 0x4, src.vect_f32[1]);
    vst1q_f32(tmp_src + 0x8, src.vect_f32[0x2]);
    vst1q_f32(tmp_src + 0xC, src.vect_f32[0x3]);
    vst1q_f32(tmp_v, v.vect_f32[0]);
    vst1q_f32(tmp_v + 0x4, v.vect_f32[1]);
    vst1q_f32(tmp_v + 0x8, v.vect_f32[0x2]);
    vst1q_f32(tmp_v + 0xC, v.vect_f32[0x3]);

    for (j = 0; j < 0x4; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i + 1];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_f32[0] = vld1q_f32(tmp_dst);
    res.vect_f32[1] = vld1q_f32(tmp_dst + 0x4);
    res.vect_f32[0x2] = vld1q_f32(tmp_dst + 0x8);
    res.vect_f32[0x3] = vld1q_f32(tmp_dst + 0xC);
    return res;
}

FORCE_INLINE
__m512 _mm512_mask_swizzle_ps_aaaa(__m512 src, __mmask16 k, __m512 v)
{
    __m512 res;
    float32_t tmp_src[0x10], tmp_v[0x10], tmp_dst[0x10];
    int i, j;

    vst1q_f32(tmp_src, src.vect_f32[0]);
    vst1q_f32(tmp_src + 0x4, src.vect_f32[1]);
    vst1q_f32(tmp_src + 0x8, src.vect_f32[0x2]);
    vst1q_f32(tmp_src + 0xC, src.vect_f32[0x3]);
    vst1q_f32(tmp_v, v.vect_f32[0]);
    vst1q_f32(tmp_v + 0x4, v.vect_f32[1]);
    vst1q_f32(tmp_v + 0x8, v.vect_f32[0x2]);
    vst1q_f32(tmp_v + 0xC, v.vect_f32[0x3]);

    for (j = 0; j < 0x4; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_f32[0] = vld1q_f32(tmp_dst);
    res.vect_f32[1] = vld1q_f32(tmp_dst + 0x4);
    res.vect_f32[0x2] = vld1q_f32(tmp_dst + 0x8);
    res.vect_f32[0x3] = vld1q_f32(tmp_dst + 0xC);
    return res;
}

FORCE_INLINE
__m512 _mm512_mask_swizzle_ps_bbbb(__m512 src, __mmask16 k, __m512 v)
{
    __m512 res;
    float32_t tmp_src[0x10], tmp_v[0x10], tmp_dst[0x10];
    int i, j;

    vst1q_f32(tmp_src, src.vect_f32[0]);
    vst1q_f32(tmp_src + 0x4, src.vect_f32[1]);
    vst1q_f32(tmp_src + 0x8, src.vect_f32[0x2]);
    vst1q_f32(tmp_src + 0xC, src.vect_f32[0x3]);
    vst1q_f32(tmp_v, v.vect_f32[0]);
    vst1q_f32(tmp_v + 0x4, v.vect_f32[1]);
    vst1q_f32(tmp_v + 0x8, v.vect_f32[0x2]);
    vst1q_f32(tmp_v + 0xC, v.vect_f32[0x3]);

    for (j = 0; j < 0x4; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 1];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i + 1];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i + 1];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i + 1];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_f32[0] = vld1q_f32(tmp_dst);
    res.vect_f32[1] = vld1q_f32(tmp_dst + 0x4);
    res.vect_f32[0x2] = vld1q_f32(tmp_dst + 0x8);
    res.vect_f32[0x3] = vld1q_f32(tmp_dst + 0xC);
    return res;
}

FORCE_INLINE
__m512 _mm512_mask_swizzle_ps_cccc(__m512 src, __mmask16 k, __m512 v)
{
    __m512 res;
    float32_t tmp_src[0x10], tmp_v[0x10], tmp_dst[0x10];
    int i, j;

    vst1q_f32(tmp_src, src.vect_f32[0]);
    vst1q_f32(tmp_src + 0x4, src.vect_f32[1]);
    vst1q_f32(tmp_src + 0x8, src.vect_f32[0x2]);
    vst1q_f32(tmp_src + 0xC, src.vect_f32[0x3]);
    vst1q_f32(tmp_v, v.vect_f32[0]);
    vst1q_f32(tmp_v + 0x4, v.vect_f32[1]);
    vst1q_f32(tmp_v + 0x8, v.vect_f32[0x2]);
    vst1q_f32(tmp_v + 0xC, v.vect_f32[0x3]);

    for (j = 0; j < 0x4; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_f32[0] = vld1q_f32(tmp_dst);
    res.vect_f32[1] = vld1q_f32(tmp_dst + 0x4);
    res.vect_f32[0x2] = vld1q_f32(tmp_dst + 0x8);
    res.vect_f32[0x3] = vld1q_f32(tmp_dst + 0xC);
    return res;
}

FORCE_INLINE
__m512 _mm512_mask_swizzle_ps_dddd(__m512 src, __mmask16 k, __m512 v)
{
    __m512 res;
    float32_t tmp_src[0x10], tmp_v[0x10], tmp_dst[0x10];
    int i, j;

    vst1q_f32(tmp_src, src.vect_f32[0]);
    vst1q_f32(tmp_src + 0x4, src.vect_f32[1]);
    vst1q_f32(tmp_src + 0x8, src.vect_f32[0x2]);
    vst1q_f32(tmp_src + 0xC, src.vect_f32[0x3]);
    vst1q_f32(tmp_v, v.vect_f32[0]);
    vst1q_f32(tmp_v + 0x4, v.vect_f32[1]);
    vst1q_f32(tmp_v + 0x8, v.vect_f32[0x2]);
    vst1q_f32(tmp_v + 0xC, v.vect_f32[0x3]);

    for (j = 0; j < 0x4; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_f32[0] = vld1q_f32(tmp_dst);
    res.vect_f32[1] = vld1q_f32(tmp_dst + 0x4);
    res.vect_f32[0x2] = vld1q_f32(tmp_dst + 0x8);
    res.vect_f32[0x3] = vld1q_f32(tmp_dst + 0xC);
    return res;
}

FORCE_INLINE
__m512 _mm512_mask_swizzle_ps_dacb(__m512 src, __mmask16 k, __m512 v)
{
    __m512 res;
    float_t tmp_src[0x10], tmp_v[0x10], tmp_dst[0x10];
    int i, j;

    vst1q_f32(tmp_src, src.vect_f32[0]);
    vst1q_f32(tmp_src + 0x4, src.vect_f32[1]);
    vst1q_f32(tmp_src + 0x8, src.vect_f32[0x2]);
    vst1q_f32(tmp_src + 0xC, src.vect_f32[0x3]);
    vst1q_f32(tmp_v, v.vect_f32[0]);
    vst1q_f32(tmp_v + 0x4, v.vect_f32[1]);
    vst1q_f32(tmp_v + 0x8, v.vect_f32[0x2]);
    vst1q_f32(tmp_v + 0xC, v.vect_f32[0x3]);

    for (j = 0; j < 0x4; j++) {
        i = j << 0x2;
        if (LIKELY(k & (1 << i))) {
            tmp_dst[i] = tmp_v[i + 1];
        } else {
            tmp_dst[i] = tmp_src[i];
        }
        if (LIKELY(k & (1 << (i + 1)))) {
            tmp_dst[i + 1] = tmp_v[i + 0x2];
        } else {
            tmp_dst[i + 1] = tmp_src[i + 1];
        }
        if (LIKELY(k & (1 << (i + 0x2)))) {
            tmp_dst[i + 0x2] = tmp_v[i];
        } else {
            tmp_dst[i + 0x2] = tmp_src[i + 0x2];
        }
        if (LIKELY(k & (1 << (i + 0x3)))) {
            tmp_dst[i + 0x3] = tmp_v[i + 0x3];
        } else {
            tmp_dst[i + 0x3] = tmp_src[i + 0x3];
        }
    }

    res.vect_f32[0] = vld1q_f32(tmp_dst);
    res.vect_f32[1] = vld1q_f32(tmp_dst + 0x4);
    res.vect_f32[0x2] = vld1q_f32(tmp_dst + 0x8);
    res.vect_f32[0x3] = vld1q_f32(tmp_dst + 0xC);
    return res;
}

FORCE_INLINE
__m512 _mm512_mask_swizzle_ps_none(__m512 src, __mmask16 k, __m512 v)
{
    __m512 res;
    uint32x4_t vectMask = vld1q_u32(g_mask_epi32);
    uint32x4_t vectImm = vdupq_n_u32(k);
    res.vect_f32[0] = vbslq_f32(vtstq_u32(vectImm, vectMask), v.vect_f32[0], src.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(vtstq_u32(vshrq_n_u32(vectImm, 0x4), vectMask), v.vect_f32[1], src.vect_f32[1]);
    res.vect_f32[0x2] = vbslq_f32(vtstq_u32(vshrq_n_u32(vectImm, 0x8), vectMask), v.vect_f32[0x2], src.vect_f32[0x2]);
    res.vect_f32[0x3] = vbslq_f32(vtstq_u32(vshrq_n_u32(vectImm, 0xC), vectMask), v.vect_f32[0x3], src.vect_f32[0x3]);
    return res;
}

typedef __m512 (*TYPE_FUNC_SWIZZLE_PS)(__m512 src, __mmask16 k, __m512 v);
typedef struct {
    _MM_SWIZZLE_ENUM intEnum;
    TYPE_FUNC_SWIZZLE_PS Func;
} FunListSwizPS;

extern const FunListSwizPS g_FunListSwizPS[0x9];

// aggregate
#define PCMPSTR_EQ_16x8(a, b, mtx)                                                                     \
    do {                                                                                               \
        (mtx)[0].vect_u16 = vceqq_u16(vdupq_n_u16(vgetq_lane_u16((b).vect_u16, 0)), (a).vect_u16);     \
        (mtx)[1].vect_u16 = vceqq_u16(vdupq_n_u16(vgetq_lane_u16((b).vect_u16, 1)), (a).vect_u16);     \
        (mtx)[0x2].vect_u16 = vceqq_u16(vdupq_n_u16(vgetq_lane_u16((b).vect_u16, 0x2)), (a).vect_u16); \
        (mtx)[0x3].vect_u16 = vceqq_u16(vdupq_n_u16(vgetq_lane_u16((b).vect_u16, 0x3)), (a).vect_u16); \
        (mtx)[0x4].vect_u16 = vceqq_u16(vdupq_n_u16(vgetq_lane_u16((b).vect_u16, 0x4)), (a).vect_u16); \
        (mtx)[0x5].vect_u16 = vceqq_u16(vdupq_n_u16(vgetq_lane_u16((b).vect_u16, 0x5)), (a).vect_u16); \
        (mtx)[0x6].vect_u16 = vceqq_u16(vdupq_n_u16(vgetq_lane_u16((b).vect_u16, 0x6)), (a).vect_u16); \
        (mtx)[0x7].vect_u16 = vceqq_u16(vdupq_n_u16(vgetq_lane_u16((b).vect_u16, 0x7)), (a).vect_u16); \
    } while (0)

#define PCMPSTR_EQ_8x16(a, b, mtx)                                                               \
    do {                                                                                         \
        (mtx)[0].vect_u8 = vceqq_u8(vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0)), (a).vect_u8);     \
        (mtx)[1].vect_u8 = vceqq_u8(vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 1)), (a).vect_u8);     \
        (mtx)[0x2].vect_u8 = vceqq_u8(vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0x2)), (a).vect_u8); \
        (mtx)[0x3].vect_u8 = vceqq_u8(vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0x3)), (a).vect_u8); \
        (mtx)[0x4].vect_u8 = vceqq_u8(vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0x4)), (a).vect_u8); \
        (mtx)[0x5].vect_u8 = vceqq_u8(vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0x5)), (a).vect_u8); \
        (mtx)[0x6].vect_u8 = vceqq_u8(vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0x6)), (a).vect_u8); \
        (mtx)[0x7].vect_u8 = vceqq_u8(vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0x7)), (a).vect_u8); \
        (mtx)[0x8].vect_u8 = vceqq_u8(vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0x8)), (a).vect_u8); \
        (mtx)[0x9].vect_u8 = vceqq_u8(vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0x9)), (a).vect_u8); \
        (mtx)[0xA].vect_u8 = vceqq_u8(vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0xA)), (a).vect_u8); \
        (mtx)[0xB].vect_u8 = vceqq_u8(vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0xB)), (a).vect_u8); \
        (mtx)[0xC].vect_u8 = vceqq_u8(vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0xC)), (a).vect_u8); \
        (mtx)[0xD].vect_u8 = vceqq_u8(vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0xD)), (a).vect_u8); \
        (mtx)[0xE].vect_u8 = vceqq_u8(vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0xE)), (a).vect_u8); \
        (mtx)[0xF].vect_u8 = vceqq_u8(vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0xF)), (a).vect_u8); \
    } while (0)

#define PCMPSTR_RNG_U16x8(a, b, mtx)                                                                            \
    do {                                                                                                        \
        uint16x8_t vectB[0x8];                                                                                  \
        __m128i mask;                                                                                           \
        mask.vect_u32 = vdupq_n_u32(0xffff);                                                                    \
        vectB[0] = vdupq_n_u16(vgetq_lane_u16((b).vect_u16, 0));                                                \
        vectB[1] = vdupq_n_u16(vgetq_lane_u16((b).vect_u16, 1));                                                \
        vectB[0x2] = vdupq_n_u16(vgetq_lane_u16((b).vect_u16, 0x2));                                            \
        vectB[0x3] = vdupq_n_u16(vgetq_lane_u16((b).vect_u16, 0x3));                                            \
        vectB[0x4] = vdupq_n_u16(vgetq_lane_u16((b).vect_u16, 0x4));                                            \
        vectB[0x5] = vdupq_n_u16(vgetq_lane_u16((b).vect_u16, 0x5));                                            \
        vectB[0x6] = vdupq_n_u16(vgetq_lane_u16((b).vect_u16, 0x6));                                            \
        vectB[0x7] = vdupq_n_u16(vgetq_lane_u16((b).vect_u16, 0x7));                                            \
        int i;                                                                                                  \
        for (i = 0; i < 0x8; i++) {                                                                             \
            (mtx)[i].vect_u16 =                                                                                 \
                vbslq_u16(mask.vect_u16, vcgeq_u16(vectB[i], (a).vect_u16), vcleq_u16(vectB[i], (a).vect_u16)); \
        }                                                                                                       \
    } while (0)

#define PCMPSTR_RNG_S16x8(a, b, mtx)                                                                            \
    do {                                                                                                        \
        int16x8_t vectB[0x8];                                                                                   \
        __m128i mask;                                                                                           \
        mask.vect_u32 = vdupq_n_u32(0xffff);                                                                    \
        vectB[0] = vdupq_n_s16(vgetq_lane_s16((b).vect_s16, 0));                                                \
        vectB[1] = vdupq_n_s16(vgetq_lane_s16((b).vect_s16, 1));                                                \
        vectB[0x2] = vdupq_n_s16(vgetq_lane_s16((b).vect_s16, 0x2));                                            \
        vectB[0x3] = vdupq_n_s16(vgetq_lane_s16((b).vect_s16, 0x3));                                            \
        vectB[0x4] = vdupq_n_s16(vgetq_lane_s16((b).vect_s16, 0x4));                                            \
        vectB[0x5] = vdupq_n_s16(vgetq_lane_s16((b).vect_s16, 0x5));                                            \
        vectB[0x6] = vdupq_n_s16(vgetq_lane_s16((b).vect_s16, 0x6));                                            \
        vectB[0x7] = vdupq_n_s16(vgetq_lane_s16((b).vect_s16, 0x7));                                            \
        int i;                                                                                                  \
        for (i = 0; i < 0x8; i++) {                                                                             \
            (mtx)[i].vect_u16 =                                                                                 \
                vbslq_u16(mask.vect_u16, vcgeq_s16(vectB[i], (a).vect_s16), vcleq_s16(vectB[i], (a).vect_s16)); \
        }                                                                                                       \
    } while (0)

#define PCMPSTR_RNG_U8x16(a, b, mtx)                                                                      \
    do {                                                                                                  \
        uint8x16_t vectB[0x10];                                                                           \
        __m128i mask;                                                                                     \
        mask.vect_u16 = vdupq_n_u16(0xff);                                                                \
        vectB[0] = vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0));                                             \
        vectB[1] = vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 1));                                             \
        vectB[0x2] = vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0x2));                                         \
        vectB[0x3] = vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0x3));                                         \
        vectB[0x4] = vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0x4));                                         \
        vectB[0x5] = vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0x5));                                         \
        vectB[0x6] = vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0x6));                                         \
        vectB[0x7] = vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0x7));                                         \
        vectB[0x8] = vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0x8));                                         \
        vectB[0x9] = vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0x9));                                         \
        vectB[0xA] = vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0xA));                                         \
        vectB[0xB] = vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0xB));                                         \
        vectB[0xC] = vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0xC));                                         \
        vectB[0xD] = vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0xD));                                         \
        vectB[0xE] = vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0xE));                                         \
        vectB[0xF] = vdupq_n_u8(vgetq_lane_u8((b).vect_u8, 0xF));                                         \
        int i;                                                                                            \
        for (i = 0; i < 0x10; i++) {                                                                      \
            (mtx)[i].vect_u8 =                                                                            \
                vbslq_u8(mask.vect_u8, vcgeq_u8(vectB[i], (a).vect_u8), vcleq_u8(vectB[i], (a).vect_u8)); \
        }                                                                                                 \
    } while (0)

#define PCMPSTR_RNG_S8x16(a, b, mtx)                                                                      \
    do {                                                                                                  \
        int8x16_t vectB[0x10];                                                                            \
        __m128i mask;                                                                                     \
        mask.vect_u16 = vdupq_n_u16(0xff);                                                                \
        vectB[0] = vdupq_n_s8(vgetq_lane_s8((b).vect_s8, 0));                                             \
        vectB[1] = vdupq_n_s8(vgetq_lane_s8((b).vect_s8, 1));                                             \
        vectB[0x2] = vdupq_n_s8(vgetq_lane_s8((b).vect_s8, 0x2));                                         \
        vectB[0x3] = vdupq_n_s8(vgetq_lane_s8((b).vect_s8, 0x3));                                         \
        vectB[0x4] = vdupq_n_s8(vgetq_lane_s8((b).vect_s8, 0x4));                                         \
        vectB[0x5] = vdupq_n_s8(vgetq_lane_s8((b).vect_s8, 0x5));                                         \
        vectB[0x6] = vdupq_n_s8(vgetq_lane_s8((b).vect_s8, 0x6));                                         \
        vectB[0x7] = vdupq_n_s8(vgetq_lane_s8((b).vect_s8, 0x7));                                         \
        vectB[0x8] = vdupq_n_s8(vgetq_lane_s8((b).vect_s8, 0x8));                                         \
        vectB[0x9] = vdupq_n_s8(vgetq_lane_s8((b).vect_s8, 0x9));                                         \
        vectB[0xA] = vdupq_n_s8(vgetq_lane_s8((b).vect_s8, 0xA));                                         \
        vectB[0xB] = vdupq_n_s8(vgetq_lane_s8((b).vect_s8, 0xB));                                         \
        vectB[0xC] = vdupq_n_s8(vgetq_lane_s8((b).vect_s8, 0xC));                                         \
        vectB[0xD] = vdupq_n_s8(vgetq_lane_s8((b).vect_s8, 0xD));                                         \
        vectB[0xE] = vdupq_n_s8(vgetq_lane_s8((b).vect_s8, 0xE));                                         \
        vectB[0xF] = vdupq_n_s8(vgetq_lane_s8((b).vect_s8, 0xF));                                         \
        int i;                                                                                            \
        for (i = 0; i < 0x10; i++) {                                                                      \
            (mtx)[i].vect_u8 =                                                                            \
                vbslq_u8(mask.vect_u8, vcgeq_s8(vectB[i], (a).vect_s8), vcleq_s8(vectB[i], (a).vect_s8)); \
        }                                                                                                 \
    } while (0)

#define SET32x4(res, e0, e1, e2, e3)                                       \
    do {                                                                   \
        __asm__ __volatile__("mov %[r].s[0], %w[x]        \n\t"            \
            "mov %[r].s[1], %w[y]        \n\t"                             \
            "mov %[r].s[2], %w[z]        \n\t"                             \
            "mov %[r].s[3], %w[k]        \n\t"                             \
            : [ r ] "=w"(res)                                              \
            : [ x ] "r"(e0), [ y ] "r"(e1), [ z ] "r"(e2), [ k ] "r"(e3)); \
    } while (0)

#define SET64x2(res, e0, e1)                                    \
    do {                                                        \
        __asm__ __volatile__("mov %[r].d[0], %[x]         \n\t" \
            "mov %[r].d[1], %[y]         \n\t"                  \
            : [ r ] "=w"(res)                                   \
            : [ x ] "r"(e0), [ y ] "r"(e1));                    \
    } while (0)

/* extract highest bit from every 32bit */
#define PICK_HB_32x16(res, sign)                                                                              \
    do {                                                                                                      \
        (res).vect_u32[0] = vshrq_n_u32((res).vect_u32[0], 0x1F);                                             \
        (res).vect_u32[1] = vshrq_n_u32((res).vect_u32[1], 0x1F);                                             \
        (res).vect_u32[0x2] = vshrq_n_u32((res).vect_u32[0x2], 0x1F);                                         \
        (res).vect_u32[0x3] = vshrq_n_u32((res).vect_u32[0x3], 0x1F);                                         \
        (res).vect_u64[0] = vsraq_n_u64((res).vect_u64[0], (res).vect_u64[0], 0x1F);                          \
        (res).vect_u64[1] = vsraq_n_u64((res).vect_u64[1], (res).vect_u64[1], 0x1F);                          \
        (res).vect_u64[0x2] = vsraq_n_u64((res).vect_u64[0x2], (res).vect_u64[0x2], 0x1F);                    \
        (res).vect_u64[0x3] = vsraq_n_u64((res).vect_u64[0x3], (res).vect_u64[0x3], 0x1F);                    \
        *(sign) = (vgetq_lane_u8((res).vect_u8[0], 0) | (vgetq_lane_u8((res).vect_u8[0], 0x8) << 0x2) |       \
            (vgetq_lane_u8((res).vect_u8[1], 0) << 0x4) | (vgetq_lane_u8((res).vect_u8[1], 0x8) << 0x6) |     \
            (vgetq_lane_u8((res).vect_u8[0x2], 0) << 0x8) | (vgetq_lane_u8((res).vect_u8[0x2], 0x8) << 0xA) | \
            (vgetq_lane_u8((res).vect_u8[0x3], 0) << 0xC) | (vgetq_lane_u8((res).vect_u8[0x3], 0x8) << 0xE)); \
    } while (0)

FORCE_INLINE
int aggregate_equal_any_8x16(int la, int lb, __m128i mtx[0x10])
{
    int res = 0;
    int j;
    int m = (1 << la) - 1;
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t tLow = vtst_u8(vdup_n_u8(m & 0xff), vectMask);
    uint8x8_t tHigh = vtst_u8(vdup_n_u8(m >> 0x8), vectMask);
    uint8x16_t vect = vcombine_u8(tLow, tHigh);
    for (j = 0; j < lb; j++) {
        mtx[j].vect_u8 = vandq_u8(vect, mtx[j].vect_u8);
        mtx[j].vect_u8 = vshrq_n_u8(mtx[j].vect_u8, 0x7);
        int tmp = vaddvq_u8(mtx[j].vect_u8) ? 1 : 0;
        res |= (tmp << j);
    }
    return res;
}

FORCE_INLINE
int aggregate_equal_any_16x8(int la, int lb, __m128i mtx[0x10])
{
    int res = 0;
    int j;
    int m = (1 << la) - 1;
    uint16x8_t vect = vtstq_u16(vdupq_n_u16(m), vld1q_u16(g_mask_epi16));
    for (j = 0; j < lb; j++) {
        mtx[j].vect_u16 = vandq_u16(vect, mtx[j].vect_u16);
        mtx[j].vect_u16 = vshrq_n_u16(mtx[j].vect_u16, 0xF);
        int tmp = vaddvq_u16(mtx[j].vect_u16) ? 1 : 0;
        res |= (tmp << j);
    }
    return res;
}

FORCE_INLINE
int cal_res_byte_equal_any(__m128i a, int la, __m128i b, int lb)
{
    __m128i mtx[0x10];
    PCMPSTR_EQ_8x16(a, b, mtx);
    return aggregate_equal_any_8x16(la, lb, mtx);
}

FORCE_INLINE
int cal_res_word_equal_any(__m128i a, int la, __m128i b, int lb)
{
    __m128i mtx[0x10];
    PCMPSTR_EQ_16x8(a, b, mtx);
    return aggregate_equal_any_16x8(la, lb, mtx);
}

FORCE_INLINE
int aggregate_ranges_16x8(int la, int lb, __m128i mtx[0x10])
{
    int res = 0;
    int j;
    int m = (1 << la) - 1;
    uint16x8_t vect = vtstq_u16(vdupq_n_u16(m), vld1q_u16(g_mask_epi16));
    for (j = 0; j < lb; j++) {
        mtx[j].vect_u16 = vandq_u16(vect, mtx[j].vect_u16);
        mtx[j].vect_u16 = vshrq_n_u16(mtx[j].vect_u16, 0xF);
        __m128i tmp;
        tmp.vect_u32 = vshrq_n_u32(mtx[j].vect_u32, 0x10);
        uint32x4_t vectRes = vandq_u32(mtx[j].vect_u32, tmp.vect_u32);
        int t = vaddvq_u32(vectRes) ? 1 : 0;
        res |= (t << j);
    }
    return res;
}

FORCE_INLINE
int aggregate_ranges_8x16(int la, int lb, __m128i mtx[0x10])
{
    int res = 0;
    int j;
    int m = (1 << la) - 1;
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x8_t tLow = vtst_u8(vdup_n_u8(m & 0xff), vectMask);
    uint8x8_t tHigh = vtst_u8(vdup_n_u8(m >> 0x8), vectMask);
    uint8x16_t vect = vcombine_u8(tLow, tHigh);
    for (j = 0; j < lb; j++) {
        mtx[j].vect_u8 = vandq_u8(vect, mtx[j].vect_u8);
        mtx[j].vect_u8 = vshrq_n_u8(mtx[j].vect_u8, 0x7);
        __m128i tmp;
        tmp.vect_u16 = vshrq_n_u16(mtx[j].vect_u16, 0x8);
        uint16x8_t vectRes = vandq_u16(mtx[j].vect_u16, tmp.vect_u16);
        int t = vaddvq_u16(vectRes) ? 1 : 0;
        res |= (t << j);
    }
    return res;
}

FORCE_INLINE
int cal_res_ubyte_ranges(__m128i a, int la, __m128i b, int lb)
{
    __m128i mtx[0x10];
    PCMPSTR_RNG_U8x16(a, b, mtx);
    return aggregate_ranges_8x16(la, lb, mtx);
}

FORCE_INLINE
int cal_res_sbyte_ranges(__m128i a, int la, __m128i b, int lb)
{
    __m128i mtx[0x10];
    PCMPSTR_RNG_S8x16(a, b, mtx);
    return aggregate_ranges_8x16(la, lb, mtx);
}

FORCE_INLINE
int cal_res_uword_ranges(__m128i a, int la, __m128i b, int lb)
{
    __m128i mtx[0x10];
    PCMPSTR_RNG_U16x8(a, b, mtx);
    return aggregate_ranges_16x8(la, lb, mtx);
}

FORCE_INLINE
int cal_res_sword_ranges(__m128i a, int la, __m128i b, int lb)
{
    __m128i mtx[0x10];
    PCMPSTR_RNG_S16x8(a, b, mtx);
    return aggregate_ranges_16x8(la, lb, mtx);
}

FORCE_INLINE
int cal_res_byte_equal_each(__m128i a, int la, __m128i b, int lb)
{
    uint8x16_t mtx = vceqq_u8(a.vect_u8, b.vect_u8);
    int m0 = (la < lb) ? 0 : ((1 << la) - (1 << lb));
    int m1 = 0x10000 - (1 << la);
    int tb = 0x10000 - (1 << lb);
    uint8x8_t vectMask, vect0Low, vect0High, vect1Low, vect1High;
    uint8x8_t tmpLow, tmpHigh, resLow, resHigh;
    vectMask = vld1_u8(g_mask_epi8);
    vect0Low = vtst_u8(vdup_n_u8(m0), vectMask);
    vect0High = vtst_u8(vdup_n_u8(m0 >> 0x8), vectMask);
    vect1Low = vtst_u8(vdup_n_u8(m1), vectMask);
    vect1High = vtst_u8(vdup_n_u8(m1 >> 0x8), vectMask);
    tmpLow = vtst_u8(vdup_n_u8(tb), vectMask);
    tmpHigh = vtst_u8(vdup_n_u8(tb >> 0x8), vectMask);

    resLow = vbsl_u8(vect0Low, vdup_n_u8(0), vget_low_u8(mtx));
    resHigh = vbsl_u8(vect0High, vdup_n_u8(0), vget_high_u8(mtx));
    resLow = vbsl_u8(vect1Low, tmpLow, resLow);
    resHigh = vbsl_u8(vect1High, tmpHigh, resHigh);
    resLow = vand_u8(resLow, vectMask);
    resHigh = vand_u8(resHigh, vectMask);

    int res = vaddv_u8(resLow) + (vaddv_u8(resHigh) << 0x8);
    return res;
}

FORCE_INLINE
int cal_res_word_equal_each(__m128i a, int la, __m128i b, int lb)
{
    uint16x8_t mtx = vceqq_u16(a.vect_u16, b.vect_u16);
    int m0 = (la < lb) ? 0 : ((1 << la) - (1 << lb));
    int m1 = 0x100 - (1 << la);
    int tb = 0x100 - (1 << lb);
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    uint16x8_t vect0 = vtstq_u16(vdupq_n_u16(m0), vectMask);
    uint16x8_t vect1 = vtstq_u16(vdupq_n_u16(m1), vectMask);
    uint16x8_t tmp = vtstq_u16(vdupq_n_u16(tb), vectMask);
    mtx = vbslq_u16(vect0, vdupq_n_u16(0), mtx);
    mtx = vbslq_u16(vect1, tmp, mtx);
    mtx = vandq_u16(mtx, vectMask);
    return vaddvq_u16(mtx);
}

FORCE_INLINE
int aggregate_equal_ordered_8x16(int bound, int la, int lb, __m128i mtx[0x10])
{
    int res = 0;
    int i, j, k;
    int m1 = 0x10000 - (1 << la);
    uint8x8_t vectMask = vld1_u8(g_mask_epi8);
    uint8x16_t vect1 = vcombine_u8(vtst_u8(vdup_n_u8(m1), vectMask), vtst_u8(vdup_n_u8(m1 >> 0x8), vectMask));
    uint8x16_t vectMinusone = vdupq_n_u8(-1);
    uint8x16_t vectZero = vdupq_n_u8(0);
    for (j = 0; j < lb; j++) {
        mtx[j].vect_u8 = vbslq_u8(vect1, vectMinusone, mtx[j].vect_u8);
    }
    for (j = lb; j < bound; j++) {
        mtx[j].vect_u8 = vbslq_u8(vect1, vectMinusone, vectZero);
    }
    unsigned char *ptr = (unsigned char *)mtx;
    for (i = 0; i < bound; i++) {
        int val = 1;
        for (j = 0, k = i; j < bound - i && k < bound; j++, k++) {
            val &= ptr[k * bound + j];
        }
        res = (val << i) + res;
    }
    return res;
}

FORCE_INLINE
int aggregate_equal_ordered_16x8(int bound, int la, int lb, __m128i mtx[0x10])
{
    int res = 0;
    int i, j, k;
    int m1 = 0x100 - (1 << la);
    uint16x8_t vectMask = vld1q_u16(g_mask_epi16);
    uint16x8_t vect1 = vtstq_u16(vdupq_n_u16(m1), vectMask);
    uint16x8_t vectMinusone = vdupq_n_u16(-1);
    uint16x8_t vectZero = vdupq_n_u16(0);
    for (j = 0; j < lb; j++) {
        mtx[j].vect_u16 = vbslq_u16(vect1, vectMinusone, mtx[j].vect_u16);
    }
    for (j = lb; j < bound; j++) {
        mtx[j].vect_u16 = vbslq_u16(vect1, vectMinusone, vectZero);
    }
    unsigned short *ptr = (unsigned short *)mtx;
    for (i = 0; i < bound; i++) {
        int val = 1;
        for (j = 0, k = i; j < bound - i && k < bound; j++, k++) {
            val &= ptr[k * bound + j];
        }
        res = (val << i) + res;
    }
    return res;
}

FORCE_INLINE
int cal_res_byte_equal_ordered(__m128i a, int la, __m128i b, int lb)
{
    __m128i mtx[0x10];
    PCMPSTR_EQ_8x16(a, b, mtx);
    return aggregate_equal_ordered_8x16(0x10, la, lb, mtx);
}

FORCE_INLINE
int cal_res_word_equal_ordered(__m128i a, int la, __m128i b, int lb)
{
    __m128i mtx[0x10];
    PCMPSTR_EQ_16x8(a, b, mtx);
    return aggregate_equal_ordered_16x8(0x8, la, lb, mtx);
}

FORCE_INLINE
int neg_fun(int res, int lb, int imm8, int bound)
{
    int m;
    int tmp = res;
    switch (imm8 & 0x30) {
        case _SIDD_NEGATIVE_POLARITY:
            tmp ^= 0xffffffff;
            break;
        case _SIDD_MASKED_NEGATIVE_POLARITY:
            m = (1 << lb) - 1;
            tmp ^= m;
            break;
        default:
            break;
    }

    return tmp & ((bound == 0x8) ? 0xFF : 0xFFFF);
}

extern const CmpestrFuncList g_CmpestrFuncList[0x10];

static unsigned char gf2p_inva[16][16] = {
    {0x0, 0x1, 0x8D, 0xF6, 0xCB, 0x52, 0x7B, 0xD1, 0xE8, 0x4F, 0x29, 0xC0, 0xB0, 0xE1, 0xE5, 0xC7},
    {0x74, 0xB4, 0xAA, 0x4B, 0x99, 0x2B, 0x60, 0x5F, 0x58, 0x3F, 0xFD, 0xCC, 0xFF, 0x40, 0xEE, 0xB2},
    {0x3A, 0x6E, 0x5A, 0xF1, 0x55, 0x4D, 0xA8, 0xC9, 0xC1, 0xA, 0x98, 0x15, 0x30, 0x44, 0xA2, 0xC2},
    {0x2C, 0x45, 0x92, 0x6C, 0xF3, 0x39, 0x66, 0x42, 0xF2, 0x35, 0x20, 0x6F, 0x77, 0xBB, 0x59, 0x19},
    {0x1D, 0xFE, 0x37, 0x67, 0x2D, 0x31, 0xF5, 0x69, 0xA7, 0x64, 0xAB, 0x13, 0x54, 0x25, 0xE9, 0x9},
    {0xED, 0x5C, 0x5, 0xCA, 0x4C, 0x24, 0x87, 0xBF, 0x18, 0x3E, 0x22, 0xF0, 0x51, 0xEC, 0x61, 0x17},
    {0x16, 0x5E, 0xAF, 0xD3, 0x49, 0xA6, 0x36, 0x43, 0xF4, 0x47, 0x91, 0xDF, 0x33, 0x93, 0x21, 0x3B},
    {0x79, 0xB7, 0x97, 0x85, 0x10, 0xB5, 0xBA, 0x3C, 0xB6, 0x70, 0xD0, 0x6, 0xA1, 0xFA, 0x81, 0x82},
    {0x83, 0x7E, 0x7F, 0x80, 0x96, 0x73, 0xBE, 0x56, 0x9B, 0x9E, 0x95, 0xD9, 0xF7, 0x2, 0xB9, 0xA4},
    {0xDE, 0x6A, 0x32, 0x6D, 0xD8, 0x8A, 0x84, 0x72, 0x2A, 0x14, 0x9F, 0x88, 0xF9, 0xDC, 0x89, 0x9A},
    {0xFB, 0x7C, 0x2E, 0xC3, 0x8F, 0xB8, 0x65, 0x48, 0x26, 0xC8, 0x12, 0x4A, 0xCE, 0xE7, 0xD2, 0x62},
    {0xC, 0xE0, 0x1F, 0xEF, 0x11, 0x75, 0x78, 0x71, 0xA5, 0x8E, 0x76, 0x3D, 0xBD, 0xBC, 0x86, 0x57},
    {0xB, 0x28, 0x2F, 0xA3, 0xDA, 0xD4, 0xE4, 0xF, 0xA9, 0x27, 0x53, 0x4, 0x1B, 0xFC, 0xAC, 0xE6},
    {0x7A, 0x7, 0xAE, 0x63, 0xC5, 0xDB, 0xE2, 0xEA, 0x94, 0x8B, 0xC4, 0xD5, 0x9D, 0xF8, 0x90, 0x6B},
    {0xB1, 0xD, 0xD6, 0xEB, 0xC6, 0xE, 0xCF, 0xAD, 0x8, 0x4E, 0xD7, 0xE3, 0x5D, 0x50, 0x1E, 0xB3},
    {0x5B, 0x23, 0x38, 0x34, 0x68, 0x46, 0x3, 0x8C, 0xDD, 0x9C, 0x7D, 0xA0, 0xCD, 0x1A, 0x41, 0x1C},
};

static unsigned char g_log_table[256] = {
    0, 0, 25, 1, 50, 2, 26, 198, 75, 199, 27, 104, 51, 238, 223, 3,
    100, 4, 224, 14, 52, 141, 129, 239, 76, 113, 8, 200, 248, 105, 28, 193,
    125, 194, 29, 181, 249, 185, 39, 106, 77, 228, 166, 114, 154, 201, 9, 120,
    101, 47, 138, 5, 33, 15, 225, 36, 18, 240, 130, 69, 53, 147, 218, 142,
    150, 143, 219, 189, 54, 208, 206, 148, 19, 92, 210, 241, 64, 70, 131, 56,
    102, 221, 253, 48, 191, 6, 139, 98, 179, 37, 226, 152, 34, 136, 145, 16,
    126, 110, 72, 195, 163, 182, 30, 66, 58, 107, 40, 84, 250, 133, 61, 186,
    43, 121, 10, 21, 155, 159, 94, 202, 78, 212, 172, 229, 243, 115, 167, 87,
    175, 88, 168, 80, 244, 234, 214, 116, 79, 174, 233, 213, 231, 230, 173, 232,
    44, 215, 117, 122, 235, 22, 11, 245, 89, 203, 95, 176, 156, 169, 81, 160,
    127, 12, 246, 111, 23, 196, 73, 236, 216, 67, 31, 45, 164, 118, 123, 183,
    204, 187, 62, 90, 251, 96, 177, 134, 59, 82, 161, 108, 170, 85, 41, 157,
    151, 178, 135, 144, 97, 190, 220, 252, 188, 149, 207, 205, 55, 63, 91, 209,
    83, 57, 132, 60, 65, 162, 109, 71, 20, 42, 158, 93, 86, 242, 211, 171,
    68, 17, 146, 217, 35, 32, 46, 137, 180, 124, 184, 38, 119, 153, 227, 165,
    103, 74, 237, 222, 197, 49, 254, 24, 13, 99, 140, 128, 192, 247, 112, 7
};

static unsigned char g_alog_table[256] = {
    1, 3, 5, 15, 17, 51, 85, 255, 26, 46, 114, 150, 161, 248, 19, 53,
    95, 225, 56, 72, 216, 115, 149, 164, 247, 2, 6, 10, 30, 34, 102, 170,
    229, 52, 92, 228, 55, 89, 235, 38, 106, 190, 217, 112, 144, 171, 230, 49,
    83, 245, 4, 12, 20, 60, 68, 204, 79, 209, 104, 184, 211, 110, 178, 205,
    76, 212, 103, 169, 224, 59, 77, 215, 98, 166, 241, 8, 24, 40, 120, 136,
    131, 158, 185, 208, 107, 189, 220, 127, 129, 152, 179, 206, 73, 219, 118, 154,
    181, 196, 87, 249, 16, 48, 80, 240, 11, 29, 39, 105, 187, 214, 97, 163,
    254, 25, 43, 125, 135, 146, 173, 236, 47, 113, 147, 174, 233, 32, 96, 160,
    251, 22, 58, 78, 210, 109, 183, 194, 93, 231, 50, 86, 250, 21, 63, 65,
    195, 94, 226, 61, 71, 201, 64, 192, 91, 237, 44, 116, 156, 191, 218, 117,
    159, 186, 213, 100, 172, 239, 42, 126, 130, 157, 188, 223, 122, 142, 137, 128,
    155, 182, 193, 88, 232, 35, 101, 175, 234, 37, 111, 177, 200, 67, 197, 84,
    252, 31, 33, 99, 165, 244, 7, 9, 27, 45, 119, 153, 176, 203, 70, 202,
    69, 207, 74, 222, 121, 139, 134, 145, 168, 227, 62, 66, 198, 81, 243, 14,
    18, 54, 90, 238, 41, 123, 141, 140, 143, 138, 133, 148, 167, 242, 13, 23,
    57, 75, 221, 124, 132, 151, 162, 253, 28, 36, 108, 180, 199, 82, 246, 1
};

FORCE_INLINE unsigned char gf2p8(unsigned char a, unsigned char b)
{
    if (a && b) {
        return g_alog_table[(g_log_table[a] + g_log_table[b]) % 0xFF];
    } else {
        return 0;
    }
}

FORCE_INLINE uint8x16_t gf2p8_mul(uint8x16_t a_vect_u8, uint8x16_t b_vect_u8)
{
    uint8x16_t vect_u8;
    vect_u8 = vsetq_lane_u8(gf2p8(vgetq_lane_u8(a_vect_u8, 0), vgetq_lane_u8(b_vect_u8, 0)), vect_u8, 0);
    vect_u8 = vsetq_lane_u8(gf2p8(vgetq_lane_u8(a_vect_u8, 1), vgetq_lane_u8(b_vect_u8, 1)), vect_u8, 1);
    vect_u8 = vsetq_lane_u8(gf2p8(vgetq_lane_u8(a_vect_u8, 0x2), vgetq_lane_u8(b_vect_u8, 0x2)), vect_u8, 0x2);
    vect_u8 = vsetq_lane_u8(gf2p8(vgetq_lane_u8(a_vect_u8, 0x3), vgetq_lane_u8(b_vect_u8, 0x3)), vect_u8, 0x3);
    vect_u8 = vsetq_lane_u8(gf2p8(vgetq_lane_u8(a_vect_u8, 0x4), vgetq_lane_u8(b_vect_u8, 0x4)), vect_u8, 0x4);
    vect_u8 = vsetq_lane_u8(gf2p8(vgetq_lane_u8(a_vect_u8, 0x5), vgetq_lane_u8(b_vect_u8, 0x5)), vect_u8, 0x5);
    vect_u8 = vsetq_lane_u8(gf2p8(vgetq_lane_u8(a_vect_u8, 0x6), vgetq_lane_u8(b_vect_u8, 0x6)), vect_u8, 0x6);
    vect_u8 = vsetq_lane_u8(gf2p8(vgetq_lane_u8(a_vect_u8, 0x7), vgetq_lane_u8(b_vect_u8, 0x7)), vect_u8, 0x7);
    vect_u8 = vsetq_lane_u8(gf2p8(vgetq_lane_u8(a_vect_u8, 0x8), vgetq_lane_u8(b_vect_u8, 0x8)), vect_u8, 0x8);
    vect_u8 = vsetq_lane_u8(gf2p8(vgetq_lane_u8(a_vect_u8, 0x9), vgetq_lane_u8(b_vect_u8, 0x9)), vect_u8, 0x9);
    vect_u8 = vsetq_lane_u8(gf2p8(vgetq_lane_u8(a_vect_u8, 0xA), vgetq_lane_u8(b_vect_u8, 0xA)), vect_u8, 0xA);
    vect_u8 = vsetq_lane_u8(gf2p8(vgetq_lane_u8(a_vect_u8, 0xB), vgetq_lane_u8(b_vect_u8, 0xB)), vect_u8, 0xB);
    vect_u8 = vsetq_lane_u8(gf2p8(vgetq_lane_u8(a_vect_u8, 0xC), vgetq_lane_u8(b_vect_u8, 0xC)), vect_u8, 0xC);
    vect_u8 = vsetq_lane_u8(gf2p8(vgetq_lane_u8(a_vect_u8, 0xD), vgetq_lane_u8(b_vect_u8, 0xD)), vect_u8, 0xD);
    vect_u8 = vsetq_lane_u8(gf2p8(vgetq_lane_u8(a_vect_u8, 0xE), vgetq_lane_u8(b_vect_u8, 0xE)), vect_u8, 0xE);
    vect_u8 = vsetq_lane_u8(gf2p8(vgetq_lane_u8(a_vect_u8, 0xF), vgetq_lane_u8(b_vect_u8, 0xF)), vect_u8, 0xF);

    return vect_u8;
}

FORCE_INLINE void NZCV_MASK_SET(uint64_t mask, uint64_t mask_val)
{
    uint64_t flag, res;
    __asm__ __volatile__("mrs %[x5], nzcv                    \n\t"
        "bic %[x4], %[x5], %[m]             \n\t"
        "orr %[x5], %[x4], %[v]             \n\t"
        "msr nzcv, %[x5]                    \n\t"
        : [ x5 ] "=r"(flag), [ x4 ] "=r"(res)
        : [ m ] "r"(mask), [ v ] "r"(mask_val)
        :);
}

FORCE_INLINE uint64x2_t vcopyq_laneq_u64_inner(uint64x2_t a, const int b, uint64x2_t c, const int d)
{
    uint64x2_t res;
    __asm__ __volatile__("ins %[dst].D[%[dlane]], %[src].D[%[slane]]     \n\t"
        : [ dst ] "=w"(res)
        : "0"(a), [ dlane ] "i"(b), [ src ] "w"(c), [ slane ] "i"(d)
        : /* No clobbers */);
    return res;
}

FORCE_INLINE float64x2_t vcopyq_laneq_f64_inner(float64x2_t a, const int b, float64x2_t c, const int d)
{
    float64x2_t res;
    __asm__ __volatile__("ins %[dst].D[%[dlane]], %[src].D[%[slane]]     \n\t"
        : [ dst ] "=w"(res)
        : "0"(a), [ dlane ] "i"(b), [ src ] "w"(c), [ slane ] "i"(d)
        : /* No clobbers */);

    return res;
}

FORCE_INLINE int64x2_t vcopyq_laneq_s64_inner(int64x2_t a, const int b, int64x2_t c, const int d)
{
    int64x2_t res;
    __asm__ __volatile__("ins %[dst].D[%[dlane]], %[src].D[%[slane]]     \n\t"
        : [ dst ] "=w"(res)
        : "0"(a), [ dlane ] "i"(b), [ src ] "w"(c), [ slane ] "i"(d)
        : /* No clobbers */);
    return res;
}

FORCE_INLINE float32x4_t vcopyq_laneq_f32_inner(float32x4_t a, const int b, float32x4_t c, const int d)
{
    float32x4_t res;
    __asm__ __volatile__("ins %[dst].S[%[dlane]], %[src].S[%[slane]]     \n\t"
        : [ dst ] "=w"(res)
        : "0"(a), [ dlane ] "i"(b), [ src ] "w"(c), [ slane ] "i"(d)
        : /* No clobbers */);

    return res;
}

FORCE_INLINE float32x4_t vcopyq_lane_f32_inner(float32x4_t a, const int b, float32x2_t c, const int d)
{
    float32x4_t res;
    __asm__ __volatile__("ins %[dst].S[%[dlane]], %[src].S[%[slane]]     \n\t"
        : [ dst ] "=w"(res)
        : "0"(a), [ dlane ] "i"(b), [ src ] "w"(c), [ slane ] "i"(d)
        : /* No clobbers */);
    return res;
}

FORCE_INLINE uint32x4_t vcopyq_laneq_u32_inner(uint32x4_t a, const int b, uint32x4_t c, const int d)
{
    uint32x4_t res;
    __asm__ __volatile__("ins %[dst].S[%[dlane]], %[src].S[%[slane]]     \n\t"
        : [ dst ] "=w"(res)
        : "0"(a), [ dlane ] "i"(b), [ src ] "w"(c), [ slane ] "i"(d)
        : /* No clobbers */);
    return res;
}

FORCE_INLINE uint16x8_t vcopyq_laneq_u16_inner(uint16x8_t a, const int b, uint16x8_t c, const int d)
{
    uint16x8_t res;
    __asm__ __volatile__("ins %[dst].H[%[dlane]], %[src].H[%[slane]]     \n\t"
        : [ dst ] "=w"(res)
        : "0"(a), [ dlane ] "i"(b), [ src ] "w"(c), [ slane ] "i"(d)
        : /* No clobbers */);
    return res;
}

FORCE_INLINE uint8x16_t vcopyq_laneq_u8_inner(uint8x16_t a, const int b, uint8x16_t c, const int d)
{
    uint8x16_t res = {0};
    __asm__ __volatile__("ins %[dst].B[%[dlane]], %[src].B[%[slane]]     \n\t"
        : [ dst ] "=w"(res)
        : "0"(a), [ dlane ] "i"(b), [ src ] "w"(c), [ slane ] "i"(d)
        : /* No clobbers */);
    return res;
}

FORCE_INLINE
uint64_t vaddvq_u64_inner(uint64x2_t a)
{
    uint64_t res = 0;
    __asm__ __volatile__("addp   %d[res], %[src].2D          \n\t" : [ res ] "=w"(res) : [ src ] "w"(a));
    return res;
}

FORCE_INLINE
float32_t vaddvq_f32_inner(float32x4_t a)
{
    float32_t res = 0.0f;
    __asm__ __volatile__("faddp   v0.4S, %[src].4S, %[src].4S           \n\t"
        "faddp   %s[res], v0.2S          \n\t"
        : [ res ] "=w"(res)
        : [ src ] "w"(a)
        : "v0");
    return res;
}

FORCE_INLINE
float64_t vaddvq_f64_inner(float64x2_t a)
{
    float64_t res = 0.0;
    __asm__ __volatile__("faddp   %d[res], %[src].2d           \n\t" : [ res ] "=w"(res) : [ src ] "w"(a));
    return res;
}

FORCE_INLINE
int64_t vaddvq_s64_inner(int64x2_t a)
{
    int64_t res = 0;
    __asm__ __volatile__("addp   %d[res], %[src].2d           \n\t" : [ res ] "=w"(res) : [ src ] "w"(a));
    return res;
}

FORCE_INLINE
float32_t vcvts_f32_s32_inner(int32_t a)
{
    float32_t res = 0.0f;
    __asm__ __volatile__("scvtf %s[res], %s[a]                     \n\t" : [ res ] "=w"(res) : [ a ] "w"(a));
    return res;
}

FORCE_INLINE
uint64x2_t vmvnq_u64_inner(uint64x2_t a)
{
    uint64x2_t res = { 0 };
    __asm__ __volatile__("mvn %[res].16b, %[a].16b                 \n\t" : [ res ] "=w"(res) : [ a ] "w"(a));
    return res;
}

FORCE_INLINE
uint64x2_t vmovl_low_u32(uint32x4_t src)
{
    uint64x2_t res = { 0 };
    __asm__ __volatile__("ushll  %[dest].2d, %[origin].2S, #0      \n\t" : [ dest ] "+w"(res) : [ origin ] "w"(src));

    return res;
}

FORCE_INLINE
float32x4_t vcvtxqf32f64(float64x2_t a, float64x2_t b)
{
    float32x4_t res = {0};
    __asm __volatile("fcvtxn %[dst].2S, %[low].2D  \n\t"
        "fcvtxn2 %[dst].4S, %[high].2D  \n\t"
        : [ dst ] "+w"(res)
        : [ low ] "w"(a), [ high ] "w"(b)
        : /* No clobbers */);

    return res;
}

FORCE_INLINE
uint32x4_t vqmovnq_u64(uint64x2_t a, uint64x2_t b)
{
    uint32x4_t res;
    __asm __volatile("uqxtn %[dst].2S, %[low].2D         \n\t"
        "uqxtn2 %[dst].4S, %[high].2D       \n\t"
        : [ dst ] "=&w"(res)
        : [ low ] "w"(a), [ high ] "w"(b)
        :);

    return res;
}

FORCE_INLINE
uint16x8_t vqmovnq_u32(uint32x4_t a, uint32x4_t b)
{
    uint16x8_t res;
    __asm __volatile("uqxtn %[dst].4H, %[low].4S         \n\t"
        "uqxtn2 %[dst].8H, %[high].4S       \n\t"
        : [ dst ] "=&w"(res)
        : [ low ] "w"(a), [ high ] "w"(b)
        :);

    return res;
}

FORCE_INLINE
uint8x16_t vqmovnq_u16(uint16x8_t a, uint16x8_t b)
{
    uint8x16_t res;
    __asm __volatile("uqxtn %[dst].8B, %[low].8H         \n\t"
        "uqxtn2 %[dst].16B, %[high].8H      \n\t"
        : [ dst ] "=&w"(res)
        : [ low ] "w"(a), [ high ] "w"(b)
        :);

    return res;
}

FORCE_INLINE
int8x16_t vqmovnq_s16(int16x8_t a, int16x8_t b)
{
    int8x16_t res;
    __asm __volatile("sqxtn %[dst].8B, %[low].8H \n\t"
        "sqxtn2 %[dst].16B, %[high].8H \n\t"
        : [ dst ] "=&w"(res)
        : [ low ] "w"(a), [ high ] "w"(b)
        : /* No clobbers */);
    return res;
}

FORCE_INLINE
int16x8_t vqmovnq_s32(int32x4_t a, int32x4_t b)
{
    int16x8_t res;
    __asm__ __volatile__("sqxtn %[dst].4H, %[low].4S     \n\t"
        "sqxtn2 %[dst].8H, %[high].4S     \n\t"
        : [ dst ] "=&w"(res)
        : [ low ] "w"(a), [ high ] "w"(b)
        : /* No clobbers */);
    return res;
}

FORCE_INLINE
int32x4_t vqmovnq_s64(int64x2_t a, int64x2_t b)
{
    int32x4_t res;
    __asm__ __volatile__("sqxtn %[dst].2S, %[low].2D     \n\t"
        "sqxtn2 %[dst].4S, %[high].2D     \n\t"
        : [ dst ] "=&w"(res)
        : [ low ] "w"(a), [ high ] "w"(b)
        : /* No clobbers */);
    return res;
}

FORCE_INLINE
int32_t get_val_bit(int32_t *src, int32_t pos)
{
    return (src[pos >> 0x5] >> (pos & 0x1F)) & 1;
}

FORCE_INLINE
void set_val_bit(int32_t *dst, int32_t pos, int32_t val)
{
    if (val) {
        dst[pos >> 0x5] |= (1 << (pos & 0x1F));
    } else {
        dst[pos >> 0x5] &= ~(1 << (pos & 0x1F));
    }
}

FORCE_INLINE
int32_t get_float_bit(float32_t *src, int32_t pos)
{
    float32_t x = src[pos >> 0x5];
    if ((((((int8_t *)&x)[0x3]) >> 0x7) | 1) > 0) {
        return 0;
    }

    return 1;
}

FORCE_INLINE
int32_t get_double_bit(float64_t *src, int32_t pos)
{
    float64_t x = src[pos >> 0x6];
    if ((((((int8_t *)&x)[0x7]) >> 0x7) | 1) > 0) {
        return 0;
    } else

        return 1;
}

FORCE_INLINE
int8_t vgetq_s8_128(__m128i src, int32_t start)
{
    switch (start >> 0x3) {
        case 0:
            return vgetq_lane_s8(src.vect_s8, 0);
        case 1:
            return vgetq_lane_s8(src.vect_s8, 1);
        case 0x2:
            return vgetq_lane_s8(src.vect_s8, 0x2);
        case 0x3:
            return vgetq_lane_s8(src.vect_s8, 0x3);
        case 0x4:
            return vgetq_lane_s8(src.vect_s8, 0x4);
        case 0x5:
            return vgetq_lane_s8(src.vect_s8, 0x5);
        case 0x6:
            return vgetq_lane_s8(src.vect_s8, 0x6);
        case 0x7:
            return vgetq_lane_s8(src.vect_s8, 0x7);
        case 0x8:
            return vgetq_lane_s8(src.vect_s8, 0x8);
        case 0x9:
            return vgetq_lane_s8(src.vect_s8, 0x9);
        case 0xA:
            return vgetq_lane_s8(src.vect_s8, 0xA);
        case 0xB:
            return vgetq_lane_s8(src.vect_s8, 0xB);
        case 0xC:
            return vgetq_lane_s8(src.vect_s8, 0xC);
        case 0xD:
            return vgetq_lane_s8(src.vect_s8, 0xD);
        case 0xE:
            return vgetq_lane_s8(src.vect_s8, 0xE);
        case 0xF:
            return vgetq_lane_s8(src.vect_s8, 0xF);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_s8_128(__m128i *dst, int32_t start, int8_t val)
{
    switch (start >> 0x3) {
        case 0:
            (*dst).vect_s8 = vsetq_lane_s8(val, (*dst).vect_s8, 0);
            return;
        case 1:
            (*dst).vect_s8 = vsetq_lane_s8(val, (*dst).vect_s8, 1);
            return;
        case 0x2:
            (*dst).vect_s8 = vsetq_lane_s8(val, (*dst).vect_s8, 0x2);
            return;
        case 0x3:
            (*dst).vect_s8 = vsetq_lane_s8(val, (*dst).vect_s8, 0x3);
            return;
        case 0x4:
            (*dst).vect_s8 = vsetq_lane_s8(val, (*dst).vect_s8, 0x4);
            return;
        case 0x5:
            (*dst).vect_s8 = vsetq_lane_s8(val, (*dst).vect_s8, 0x5);
            return;
        case 0x6:
            (*dst).vect_s8 = vsetq_lane_s8(val, (*dst).vect_s8, 0x6);
            return;
        case 0x7:
            (*dst).vect_s8 = vsetq_lane_s8(val, (*dst).vect_s8, 0x7);
            return;
        case 0x8:
            (*dst).vect_s8 = vsetq_lane_s8(val, (*dst).vect_s8, 0x8);
            return;
        case 0x9:
            (*dst).vect_s8 = vsetq_lane_s8(val, (*dst).vect_s8, 0x9);
            return;
        case 0xA:
            (*dst).vect_s8 = vsetq_lane_s8(val, (*dst).vect_s8, 0xA);
            return;
        case 0xB:
            (*dst).vect_s8 = vsetq_lane_s8(val, (*dst).vect_s8, 0xB);
            return;
        case 0xC:
            (*dst).vect_s8 = vsetq_lane_s8(val, (*dst).vect_s8, 0xC);
            return;
        case 0xD:
            (*dst).vect_s8 = vsetq_lane_s8(val, (*dst).vect_s8, 0xD);
            return;
        case 0xE:
            (*dst).vect_s8 = vsetq_lane_s8(val, (*dst).vect_s8, 0xE);
            return;
        case 0xF:
            (*dst).vect_s8 = vsetq_lane_s8(val, (*dst).vect_s8, 0xF);
            return;
    }
}

FORCE_INLINE
int8_t vgetq_s8_256(__m256i src, int32_t start)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x3) {
        case 0:
            return vgetq_lane_s8(src.vect_s8[index], 0);
        case 1:
            return vgetq_lane_s8(src.vect_s8[index], 1);
        case 0x2:
            return vgetq_lane_s8(src.vect_s8[index], 0x2);
        case 0x3:
            return vgetq_lane_s8(src.vect_s8[index], 0x3);
        case 0x4:
            return vgetq_lane_s8(src.vect_s8[index], 0x4);
        case 0x5:
            return vgetq_lane_s8(src.vect_s8[index], 0x5);
        case 0x6:
            return vgetq_lane_s8(src.vect_s8[index], 0x6);
        case 0x7:
            return vgetq_lane_s8(src.vect_s8[index], 0x7);
        case 0x8:
            return vgetq_lane_s8(src.vect_s8[index], 0x8);
        case 0x9:
            return vgetq_lane_s8(src.vect_s8[index], 0x9);
        case 0xA:
            return vgetq_lane_s8(src.vect_s8[index], 0xA);
        case 0xB:
            return vgetq_lane_s8(src.vect_s8[index], 0xB);
        case 0xC:
            return vgetq_lane_s8(src.vect_s8[index], 0xC);
        case 0xD:
            return vgetq_lane_s8(src.vect_s8[index], 0xD);
        case 0xE:
            return vgetq_lane_s8(src.vect_s8[index], 0xE);
        case 0xF:
            return vgetq_lane_s8(src.vect_s8[index], 0xF);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_s8_256(__m256i *dst, int32_t start, int8_t val)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x3) {
        case 0:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0);
            return;
        case 1:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 1);
            return;
        case 0x2:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0x2);
            return;
        case 0x3:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0x3);
            return;
        case 0x4:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0x4);
            return;
        case 0x5:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0x5);
            return;
        case 0x6:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0x6);
            return;
        case 0x7:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0x7);
            return;
        case 0x8:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0x8);
            return;
        case 0x9:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0x9);
            return;
        case 0xA:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0xA);
            return;
        case 0xB:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0xB);
            return;
        case 0xC:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0xC);
            return;
        case 0xD:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0xD);
            return;
        case 0xE:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0xE);
            return;
        case 0xF:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0xF);
            return;
    }
}

FORCE_INLINE
int8_t vgetq_s8_512(__m512i src, int32_t start)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x3) {
        case 0:
            return vgetq_lane_s8(src.vect_s8[index], 0);
        case 1:
            return vgetq_lane_s8(src.vect_s8[index], 1);
        case 0x2:
            return vgetq_lane_s8(src.vect_s8[index], 0x2);
        case 0x3:
            return vgetq_lane_s8(src.vect_s8[index], 0x3);
        case 0x4:
            return vgetq_lane_s8(src.vect_s8[index], 0x4);
        case 0x5:
            return vgetq_lane_s8(src.vect_s8[index], 0x5);
        case 0x6:
            return vgetq_lane_s8(src.vect_s8[index], 0x6);
        case 0x7:
            return vgetq_lane_s8(src.vect_s8[index], 0x7);
        case 0x8:
            return vgetq_lane_s8(src.vect_s8[index], 0x8);
        case 0x9:
            return vgetq_lane_s8(src.vect_s8[index], 0x9);
        case 0xA:
            return vgetq_lane_s8(src.vect_s8[index], 0xA);
        case 0xB:
            return vgetq_lane_s8(src.vect_s8[index], 0xB);
        case 0xC:
            return vgetq_lane_s8(src.vect_s8[index], 0xC);
        case 0xD:
            return vgetq_lane_s8(src.vect_s8[index], 0xD);
        case 0xE:
            return vgetq_lane_s8(src.vect_s8[index], 0xE);
        case 0xF:
            return vgetq_lane_s8(src.vect_s8[index], 0xF);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_s8_512(__m512i *dst, int32_t start, int8_t val)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x3) {
        case 0:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0);
            return;
        case 1:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 1);
            return;
        case 0x2:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0x2);
            return;
        case 0x3:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0x3);
            return;
        case 0x4:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0x4);
            return;
        case 0x5:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0x5);
            return;
        case 0x6:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0x6);
            return;
        case 0x7:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0x7);
            return;
        case 0x8:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0x8);
            return;
        case 0x9:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0x9);
            return;
        case 0xA:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0xA);
            return;
        case 0xB:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0xB);
            return;
        case 0xC:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0xC);
            return;
        case 0xD:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0xD);
            return;
        case 0xE:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0xE);
            return;
        case 0xF:
            (*dst).vect_s8[index] = vsetq_lane_s8(val, (*dst).vect_s8[index], 0xF);
            return;
    }
}

FORCE_INLINE
int16_t vgetq_s16_128(__m128i src, int32_t start)
{
    switch (start >> 0x4) {
        case 0:
            return vgetq_lane_s16(src.vect_s16, 0);
        case 1:
            return vgetq_lane_s16(src.vect_s16, 1);
        case 0x2:
            return vgetq_lane_s16(src.vect_s16, 0x2);
        case 0x3:
            return vgetq_lane_s16(src.vect_s16, 0x3);
        case 0x4:
            return vgetq_lane_s16(src.vect_s16, 0x4);
        case 0x5:
            return vgetq_lane_s16(src.vect_s16, 0x5);
        case 0x6:
            return vgetq_lane_s16(src.vect_s16, 0x6);
        case 0x7:
            return vgetq_lane_s16(src.vect_s16, 0x7);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_s16_128(__m128i *dst, int32_t start, int16_t val)
{
    switch (start >> 0x4) {
        case 0:
            (*dst).vect_s16 = vsetq_lane_s16(val, (*dst).vect_s16, 0);
            return;
        case 1:
            (*dst).vect_s16 = vsetq_lane_s16(val, (*dst).vect_s16, 1);
            return;
        case 0x2:
            (*dst).vect_s16 = vsetq_lane_s16(val, (*dst).vect_s16, 0x2);
            return;
        case 0x3:
            (*dst).vect_s16 = vsetq_lane_s16(val, (*dst).vect_s16, 0x3);
            return;
        case 0x4:
            (*dst).vect_s16 = vsetq_lane_s16(val, (*dst).vect_s16, 0x4);
            return;
        case 0x5:
            (*dst).vect_s16 = vsetq_lane_s16(val, (*dst).vect_s16, 0x5);
            return;
        case 0x6:
            (*dst).vect_s16 = vsetq_lane_s16(val, (*dst).vect_s16, 0x6);
            return;
        case 0x7:
            (*dst).vect_s16 = vsetq_lane_s16(val, (*dst).vect_s16, 0x7);
            return;
    }
}

FORCE_INLINE
int16_t vgetq_s16_256(__m256i src, int16_t start)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x4) {
        case 0:
            return vgetq_lane_s16(src.vect_s16[index], 0);
        case 1:
            return vgetq_lane_s16(src.vect_s16[index], 1);
        case 0x2:
            return vgetq_lane_s16(src.vect_s16[index], 0x2);
        case 0x3:
            return vgetq_lane_s16(src.vect_s16[index], 0x3);
        case 0x4:
            return vgetq_lane_s16(src.vect_s16[index], 0x4);
        case 0x5:
            return vgetq_lane_s16(src.vect_s16[index], 0x5);
        case 0x6:
            return vgetq_lane_s16(src.vect_s16[index], 0x6);
        case 0x7:
            return vgetq_lane_s16(src.vect_s16[index], 0x7);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_s16_256(__m256i *dst, int32_t start, int16_t val)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x4) {
        case 0:
            (*dst).vect_s16[index] = vsetq_lane_s16(val, (*dst).vect_s16[index], 0);
            return;
        case 1:
            (*dst).vect_s16[index] = vsetq_lane_s16(val, (*dst).vect_s16[index], 1);
            return;
        case 0x2:
            (*dst).vect_s16[index] = vsetq_lane_s16(val, (*dst).vect_s16[index], 0x2);
            return;
        case 0x3:
            (*dst).vect_s16[index] = vsetq_lane_s16(val, (*dst).vect_s16[index], 0x3);
            return;
        case 0x4:
            (*dst).vect_s16[index] = vsetq_lane_s16(val, (*dst).vect_s16[index], 0x4);
            return;
        case 0x5:
            (*dst).vect_s16[index] = vsetq_lane_s16(val, (*dst).vect_s16[index], 0x5);
            return;
        case 0x6:
            (*dst).vect_s16[index] = vsetq_lane_s16(val, (*dst).vect_s16[index], 0x6);
            return;
        case 0x7:
            (*dst).vect_s16[index] = vsetq_lane_s16(val, (*dst).vect_s16[index], 0x7);
            return;
    }
}

FORCE_INLINE
int16_t vgetq_s16_512(__m512i src, int32_t start)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x4) {
        case 0:
            return vgetq_lane_s16(src.vect_s16[index], 0);
        case 1:
            return vgetq_lane_s16(src.vect_s16[index], 1);
        case 0x2:
            return vgetq_lane_s16(src.vect_s16[index], 0x2);
        case 0x3:
            return vgetq_lane_s16(src.vect_s16[index], 0x3);
        case 0x4:
            return vgetq_lane_s16(src.vect_s16[index], 0x4);
        case 0x5:
            return vgetq_lane_s16(src.vect_s16[index], 0x5);
        case 0x6:
            return vgetq_lane_s16(src.vect_s16[index], 0x6);
        case 0x7:
            return vgetq_lane_s16(src.vect_s16[index], 0x7);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_s16_512(__m512i *dst, int32_t start, int16_t val)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x4) {
        case 0:
            (*dst).vect_s16[index] = vsetq_lane_s16(val, (*dst).vect_s16[index], 0);
            return;
        case 1:
            (*dst).vect_s16[index] = vsetq_lane_s16(val, (*dst).vect_s16[index], 1);
            return;
        case 0x2:
            (*dst).vect_s16[index] = vsetq_lane_s16(val, (*dst).vect_s16[index], 0x2);
            return;
        case 0x3:
            (*dst).vect_s16[index] = vsetq_lane_s16(val, (*dst).vect_s16[index], 0x3);
            return;
        case 0x4:
            (*dst).vect_s16[index] = vsetq_lane_s16(val, (*dst).vect_s16[index], 0x4);
            return;
        case 0x5:
            (*dst).vect_s16[index] = vsetq_lane_s16(val, (*dst).vect_s16[index], 0x5);
            return;
        case 0x6:
            (*dst).vect_s16[index] = vsetq_lane_s16(val, (*dst).vect_s16[index], 0x6);
            return;
        case 0x7:
            (*dst).vect_s16[index] = vsetq_lane_s16(val, (*dst).vect_s16[index], 0x7);
            return;
    }
}

FORCE_INLINE
int32_t vgetq_s32_128(__m128i src, int32_t start)
{
    switch (start >> 0x5) {
        case 0:
            return vgetq_lane_s32(src.vect_s32, 0);
        case 1:
            return vgetq_lane_s32(src.vect_s32, 1);
        case 0x2:
            return vgetq_lane_s32(src.vect_s32, 0x2);
        case 0x3:
            return vgetq_lane_s32(src.vect_s32, 0x3);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_s32_128(__m128i *dst, int32_t start, int32_t val)
{
    switch (start >> 0x5) {
        case 0:
            (*dst).vect_s32 = vsetq_lane_s32(val, (*dst).vect_s32, 0);
            return;
        case 1:
            (*dst).vect_s32 = vsetq_lane_s32(val, (*dst).vect_s32, 1);
            return;
        case 0x2:
            (*dst).vect_s32 = vsetq_lane_s32(val, (*dst).vect_s32, 0x2);
            return;
        case 0x3:
            (*dst).vect_s32 = vsetq_lane_s32(val, (*dst).vect_s32, 0x3);
            return;
    }
}

FORCE_INLINE
int32_t vgetq_s32_256(__m256i src, int32_t start)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x5) {
        case 0:
            return vgetq_lane_s32(src.vect_s32[index], 0);
        case 1:
            return vgetq_lane_s32(src.vect_s32[index], 1);
        case 0x2:
            return vgetq_lane_s32(src.vect_s32[index], 0x2);
        case 0x3:
            return vgetq_lane_s32(src.vect_s32[index], 0x3);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_s32_256(__m256i *dst, int32_t start, int32_t val)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x5) {
        case 0:
            (*dst).vect_s32[index] = vsetq_lane_s32(val, (*dst).vect_s32[index], 0);
            return;
        case 1:
            (*dst).vect_s32[index] = vsetq_lane_s32(val, (*dst).vect_s32[index], 1);
            return;
        case 0x2:
            (*dst).vect_s32[index] = vsetq_lane_s32(val, (*dst).vect_s32[index], 0x2);
            return;
        case 0x3:
            (*dst).vect_s32[index] = vsetq_lane_s32(val, (*dst).vect_s32[index], 0x3);
            return;
    }
}

FORCE_INLINE
int32_t vgetq_s32_512(__m512i src, int32_t start)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x5) {
        case 0:
            return vgetq_lane_s32(src.vect_s32[index], 0);
        case 1:
            return vgetq_lane_s32(src.vect_s32[index], 1);
        case 0x2:
            return vgetq_lane_s32(src.vect_s32[index], 0x2);
        case 0x3:
            return vgetq_lane_s32(src.vect_s32[index], 0x3);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_s32_512(__m512i *dst, int32_t start, int32_t val)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x5) {
        case 0:
            (*dst).vect_s32[index] = vsetq_lane_s32(val, (*dst).vect_s32[index], 0);
            return;
        case 1:
            (*dst).vect_s32[index] = vsetq_lane_s32(val, (*dst).vect_s32[index], 1);
            return;
        case 0x2:
            (*dst).vect_s32[index] = vsetq_lane_s32(val, (*dst).vect_s32[index], 0x2);
            return;
        case 0x3:
            (*dst).vect_s32[index] = vsetq_lane_s32(val, (*dst).vect_s32[index], 0x3);
            return;
    }
}

FORCE_INLINE
int64_t vgetq_s64_128(__m128i src, int32_t start)
{
    switch (start >> 0x6) {
        case 0:
            return vgetq_lane_s64(src.vect_s64, 0);
        case 1:
            return vgetq_lane_s64(src.vect_s64, 1);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_s64_128(__m128i *dst, int32_t start, int64_t val)
{
    switch (start >> 0x6) {
        case 0:
            (*dst).vect_s64 = vsetq_lane_s64(val, (*dst).vect_s64, 0);
            return;
        case 1:
            (*dst).vect_s64 = vsetq_lane_s64(val, (*dst).vect_s64, 1);
            return;
    }
}

FORCE_INLINE
int64_t vgetq_s64_256(__m256i src, int32_t start)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x6) {
        case 0:
            return vgetq_lane_s64(src.vect_s64[index], 0);
        case 1:
            return vgetq_lane_s64(src.vect_s64[index], 1);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_s64_256(__m256i *dst, int32_t start, int64_t val)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x6) {
        case 0:
            (*dst).vect_s64[index] = vsetq_lane_s64(val, (*dst).vect_s64[index], 0);
            return;
        case 1:
            (*dst).vect_s64[index] = vsetq_lane_s64(val, (*dst).vect_s64[index], 1);
            return;
    }
}

FORCE_INLINE
int64_t vgetq_s64_512(__m512i src, int32_t start)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x6) {
        case 0:
            return vgetq_lane_s64(src.vect_s64[index], 0);
        case 1:
            return vgetq_lane_s64(src.vect_s64[index], 1);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_s64_512(__m512i *dst, int32_t start, int64_t val)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x6) {
        case 0:
            (*dst).vect_s64[index] = vsetq_lane_s64(val, (*dst).vect_s64[index], 0);
            return;
        case 1:
            (*dst).vect_s64[index] = vsetq_lane_s64(val, (*dst).vect_s64[index], 1);
            return;
    }
}

FORCE_INLINE
uint8_t vgetq_u8_128(__m128i src, int32_t start)
{
    switch (start >> 0x3) {
        case 0:
            return vgetq_lane_u8(src.vect_u8, 0);
        case 1:
            return vgetq_lane_u8(src.vect_u8, 1);
        case 0x2:
            return vgetq_lane_u8(src.vect_u8, 0x2);
        case 0x3:
            return vgetq_lane_u8(src.vect_u8, 0x3);
        case 0x4:
            return vgetq_lane_u8(src.vect_u8, 0x4);
        case 0x5:
            return vgetq_lane_u8(src.vect_u8, 0x5);
        case 0x6:
            return vgetq_lane_u8(src.vect_u8, 0x6);
        case 0x7:
            return vgetq_lane_u8(src.vect_u8, 0x7);
        case 0x8:
            return vgetq_lane_u8(src.vect_u8, 0x8);
        case 0x9:
            return vgetq_lane_u8(src.vect_u8, 0x9);
        case 0xA:
            return vgetq_lane_u8(src.vect_u8, 0xA);
        case 0xB:
            return vgetq_lane_u8(src.vect_u8, 0xB);
        case 0xC:
            return vgetq_lane_u8(src.vect_u8, 0xC);
        case 0xD:
            return vgetq_lane_u8(src.vect_u8, 0xD);
        case 0xE:
            return vgetq_lane_u8(src.vect_u8, 0xE);
        case 0xF:
            return vgetq_lane_u8(src.vect_u8, 0xF);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_u8_128(__m128i *dst, int32_t start, uint8_t val)
{
    switch (start >> 0x3) {
        case 0:
            (*dst).vect_u8 = vsetq_lane_u8(val, (*dst).vect_u8, 0);
            return;
        case 1:
            (*dst).vect_u8 = vsetq_lane_u8(val, (*dst).vect_u8, 1);
            return;
        case 0x2:
            (*dst).vect_u8 = vsetq_lane_u8(val, (*dst).vect_u8, 0x2);
            return;
        case 0x3:
            (*dst).vect_u8 = vsetq_lane_u8(val, (*dst).vect_u8, 0x3);
            return;
        case 0x4:
            (*dst).vect_u8 = vsetq_lane_u8(val, (*dst).vect_u8, 0x4);
            return;
        case 0x5:
            (*dst).vect_u8 = vsetq_lane_u8(val, (*dst).vect_u8, 0x5);
            return;
        case 0x6:
            (*dst).vect_u8 = vsetq_lane_u8(val, (*dst).vect_u8, 0x6);
            return;
        case 0x7:
            (*dst).vect_u8 = vsetq_lane_u8(val, (*dst).vect_u8, 0x7);
            return;
        case 0x8:
            (*dst).vect_u8 = vsetq_lane_u8(val, (*dst).vect_u8, 0x8);
            return;
        case 0x9:
            (*dst).vect_u8 = vsetq_lane_u8(val, (*dst).vect_u8, 0x9);
            return;
        case 0xA:
            (*dst).vect_u8 = vsetq_lane_u8(val, (*dst).vect_u8, 0xA);
            return;
        case 0xB:
            (*dst).vect_u8 = vsetq_lane_u8(val, (*dst).vect_u8, 0xB);
            return;
        case 0xC:
            (*dst).vect_u8 = vsetq_lane_u8(val, (*dst).vect_u8, 0xC);
            return;
        case 0xD:
            (*dst).vect_u8 = vsetq_lane_u8(val, (*dst).vect_u8, 0xD);
            return;
        case 0xE:
            (*dst).vect_u8 = vsetq_lane_u8(val, (*dst).vect_u8, 0xE);
            return;
        case 0xF:
            (*dst).vect_u8 = vsetq_lane_u8(val, (*dst).vect_u8, 0xF);
            return;
    }
}

FORCE_INLINE
uint8_t vgetq_u8_256(__m256i src, uint8_t start)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x3) {
        case 0:
            return vgetq_lane_u8(src.vect_u8[index], 0);
        case 1:
            return vgetq_lane_u8(src.vect_u8[index], 1);
        case 0x2:
            return vgetq_lane_u8(src.vect_u8[index], 0x2);
        case 0x3:
            return vgetq_lane_u8(src.vect_u8[index], 0x3);
        case 0x4:
            return vgetq_lane_u8(src.vect_u8[index], 0x4);
        case 0x5:
            return vgetq_lane_u8(src.vect_u8[index], 0x5);
        case 0x6:
            return vgetq_lane_u8(src.vect_u8[index], 0x6);
        case 0x7:
            return vgetq_lane_u8(src.vect_u8[index], 0x7);
        case 0x8:
            return vgetq_lane_u8(src.vect_u8[index], 0x8);
        case 0x9:
            return vgetq_lane_u8(src.vect_u8[index], 0x9);
        case 0xA:
            return vgetq_lane_u8(src.vect_u8[index], 0xA);
        case 0xB:
            return vgetq_lane_u8(src.vect_u8[index], 0xB);
        case 0xC:
            return vgetq_lane_u8(src.vect_u8[index], 0xC);
        case 0xD:
            return vgetq_lane_u8(src.vect_u8[index], 0xD);
        case 0xE:
            return vgetq_lane_u8(src.vect_u8[index], 0xE);
        case 0xF:
            return vgetq_lane_u8(src.vect_u8[index], 0xF);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_u8_256(__m256i *dst, int32_t start, uint8_t val)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x3) {
        case 0:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0);
            return;
        case 1:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 1);
            return;
        case 0x2:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0x2);
            return;
        case 0x3:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0x3);
            return;
        case 0x4:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0x4);
            return;
        case 0x5:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0x5);
            return;
        case 0x6:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0x6);
            return;
        case 0x7:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0x7);
            return;
        case 0x8:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0x8);
            return;
        case 0x9:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0x9);
            return;
        case 0xA:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0xA);
            return;
        case 0xB:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0xB);
            return;
        case 0xC:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0xC);
            return;
        case 0xD:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0xD);
            return;
        case 0xE:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0xE);
            return;
        case 0xF:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0xF);
            return;
    }
}

FORCE_INLINE
uint8_t vgetq_u8_512(__m512i src, int32_t start)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x3) {
        case 0:
            return vgetq_lane_u8(src.vect_u8[index], 0);
        case 1:
            return vgetq_lane_u8(src.vect_u8[index], 1);
        case 0x2:
            return vgetq_lane_u8(src.vect_u8[index], 0x2);
        case 0x3:
            return vgetq_lane_u8(src.vect_u8[index], 0x3);
        case 0x4:
            return vgetq_lane_u8(src.vect_u8[index], 0x4);
        case 0x5:
            return vgetq_lane_u8(src.vect_u8[index], 0x5);
        case 0x6:
            return vgetq_lane_u8(src.vect_u8[index], 0x6);
        case 0x7:
            return vgetq_lane_u8(src.vect_u8[index], 0x7);
        case 0x8:
            return vgetq_lane_u8(src.vect_u8[index], 0x8);
        case 0x9:
            return vgetq_lane_u8(src.vect_u8[index], 0x9);
        case 0xA:
            return vgetq_lane_u8(src.vect_u8[index], 0xA);
        case 0xB:
            return vgetq_lane_u8(src.vect_u8[index], 0xB);
        case 0xC:
            return vgetq_lane_u8(src.vect_u8[index], 0xC);
        case 0xD:
            return vgetq_lane_u8(src.vect_u8[index], 0xD);
        case 0xE:
            return vgetq_lane_u8(src.vect_u8[index], 0xE);
        case 0xF:
            return vgetq_lane_u8(src.vect_u8[index], 0xF);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_u8_512(__m512i *dst, int32_t start, uint8_t val)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x3) {
        case 0:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0);
            return;
        case 1:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 1);
            return;
        case 0x2:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0x2);
            return;
        case 0x3:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0x3);
            return;
        case 0x4:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0x4);
            return;
        case 0x5:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0x5);
            return;
        case 0x6:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0x6);
            return;
        case 0x7:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0x7);
            return;
        case 0x8:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0x8);
            return;
        case 0x9:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0x9);
            return;
        case 0xA:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0xA);
            return;
        case 0xB:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0xB);
            return;
        case 0xC:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0xC);
            return;
        case 0xD:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0xD);
            return;
        case 0xE:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0xE);
            return;
        case 0xF:
            (*dst).vect_u8[index] = vsetq_lane_u8(val, (*dst).vect_u8[index], 0xF);
            return;
    }
}

FORCE_INLINE
uint16_t vgetq_u16_128(__m128i src, int32_t start)
{
    switch (start >> 0x4) {
        case 0:
            return vgetq_lane_u16(src.vect_u16, 0);
        case 1:
            return vgetq_lane_u16(src.vect_u16, 1);
        case 0x2:
            return vgetq_lane_u16(src.vect_u16, 0x2);
        case 0x3:
            return vgetq_lane_u16(src.vect_u16, 0x3);
        case 0x4:
            return vgetq_lane_u16(src.vect_u16, 0x4);
        case 0x5:
            return vgetq_lane_u16(src.vect_u16, 0x5);
        case 0x6:
            return vgetq_lane_u16(src.vect_u16, 0x6);
        case 0x7:
            return vgetq_lane_u16(src.vect_u16, 0x7);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_u16_128(__m128i *dst, int32_t start, uint16_t val)
{
    switch (start >> 0x4) {
        case 0:
            (*dst).vect_u16 = vsetq_lane_u16(val, (*dst).vect_u16, 0);
            return;
        case 1:
            (*dst).vect_u16 = vsetq_lane_u16(val, (*dst).vect_u16, 1);
            return;
        case 0x2:
            (*dst).vect_u16 = vsetq_lane_u16(val, (*dst).vect_u16, 0x2);
            return;
        case 0x3:
            (*dst).vect_u16 = vsetq_lane_u16(val, (*dst).vect_u16, 0x3);
            return;
        case 0x4:
            (*dst).vect_u16 = vsetq_lane_u16(val, (*dst).vect_u16, 0x4);
            return;
        case 0x5:
            (*dst).vect_u16 = vsetq_lane_u16(val, (*dst).vect_u16, 0x5);
            return;
        case 0x6:
            (*dst).vect_u16 = vsetq_lane_u16(val, (*dst).vect_u16, 0x6);
            return;
        case 0x7:
            (*dst).vect_u16 = vsetq_lane_u16(val, (*dst).vect_u16, 0x7);
            return;
    }
}

FORCE_INLINE
uint16_t vgetq_u16_256(__m256i src, uint16_t start)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x4) {
        case 0:
            return vgetq_lane_u16(src.vect_u16[index], 0);
        case 1:
            return vgetq_lane_u16(src.vect_u16[index], 1);
        case 0x2:
            return vgetq_lane_u16(src.vect_u16[index], 0x2);
        case 0x3:
            return vgetq_lane_u16(src.vect_u16[index], 0x3);
        case 0x4:
            return vgetq_lane_u16(src.vect_u16[index], 0x4);
        case 0x5:
            return vgetq_lane_u16(src.vect_u16[index], 0x5);
        case 0x6:
            return vgetq_lane_u16(src.vect_u16[index], 0x6);
        case 0x7:
            return vgetq_lane_u16(src.vect_u16[index], 0x7);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_u16_256(__m256i *dst, int32_t start, uint16_t val)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x4) {
        case 0:
            (*dst).vect_u16[index] = vsetq_lane_u16(val, (*dst).vect_u16[index], 0);
            return;
        case 1:
            (*dst).vect_u16[index] = vsetq_lane_u16(val, (*dst).vect_u16[index], 1);
            return;
        case 0x2:
            (*dst).vect_u16[index] = vsetq_lane_u16(val, (*dst).vect_u16[index], 0x2);
            return;
        case 0x3:
            (*dst).vect_u16[index] = vsetq_lane_u16(val, (*dst).vect_u16[index], 0x3);
            return;
        case 0x4:
            (*dst).vect_u16[index] = vsetq_lane_u16(val, (*dst).vect_u16[index], 0x4);
            return;
        case 0x5:
            (*dst).vect_u16[index] = vsetq_lane_u16(val, (*dst).vect_u16[index], 0x5);
            return;
        case 0x6:
            (*dst).vect_u16[index] = vsetq_lane_u16(val, (*dst).vect_u16[index], 0x6);
            return;
        case 0x7:
            (*dst).vect_u16[index] = vsetq_lane_u16(val, (*dst).vect_u16[index], 0x7);
            return;
    }
}

FORCE_INLINE
uint16_t vgetq_u16_512(__m512i src, int32_t start)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x4) {
        case 0:
            return vgetq_lane_u16(src.vect_u16[index], 0);
        case 1:
            return vgetq_lane_u16(src.vect_u16[index], 1);
        case 0x2:
            return vgetq_lane_u16(src.vect_u16[index], 0x2);
        case 0x3:
            return vgetq_lane_u16(src.vect_u16[index], 0x3);
        case 0x4:
            return vgetq_lane_u16(src.vect_u16[index], 0x4);
        case 0x5:
            return vgetq_lane_u16(src.vect_u16[index], 0x5);
        case 0x6:
            return vgetq_lane_u16(src.vect_u16[index], 0x6);
        case 0x7:
            return vgetq_lane_u16(src.vect_u16[index], 0x7);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_u16_512(__m512i *dst, int32_t start, uint16_t val)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x4) {
        case 0:
            (*dst).vect_u16[index] = vsetq_lane_u16(val, (*dst).vect_u16[index], 0);
            return;
        case 1:
            (*dst).vect_u16[index] = vsetq_lane_u16(val, (*dst).vect_u16[index], 1);
            return;
        case 0x2:
            (*dst).vect_u16[index] = vsetq_lane_u16(val, (*dst).vect_u16[index], 0x2);
            return;
        case 0x3:
            (*dst).vect_u16[index] = vsetq_lane_u16(val, (*dst).vect_u16[index], 0x3);
            return;
        case 0x4:
            (*dst).vect_u16[index] = vsetq_lane_u16(val, (*dst).vect_u16[index], 0x4);
            return;
        case 0x5:
            (*dst).vect_u16[index] = vsetq_lane_u16(val, (*dst).vect_u16[index], 0x5);
            return;
        case 0x6:
            (*dst).vect_u16[index] = vsetq_lane_u16(val, (*dst).vect_u16[index], 0x6);
            return;
        case 0x7:
            (*dst).vect_u16[index] = vsetq_lane_u16(val, (*dst).vect_u16[index], 0x7);
            return;
    }
}

FORCE_INLINE
uint32_t vgetq_u32_128(__m128i src, int32_t start)
{
    switch (start >> 0x5) {
        case 0:
            return vgetq_lane_u32(src.vect_u32, 0);
        case 1:
            return vgetq_lane_u32(src.vect_u32, 1);
        case 0x2:
            return vgetq_lane_u32(src.vect_u32, 0x2);
        case 0x3:
            return vgetq_lane_u32(src.vect_u32, 0x3);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_u32_128(__m128i *dst, int32_t start, uint32_t val)
{
    switch (start >> 0x5) {
        case 0:
            (*dst).vect_u32 = vsetq_lane_u32(val, (*dst).vect_u32, 0);
            return;
        case 1:
            (*dst).vect_u32 = vsetq_lane_u32(val, (*dst).vect_u32, 1);
            return;
        case 0x2:
            (*dst).vect_u32 = vsetq_lane_u32(val, (*dst).vect_u32, 0x2);
            return;
        case 0x3:
            (*dst).vect_u32 = vsetq_lane_u32(val, (*dst).vect_u32, 0x3);
            return;
    }
}

FORCE_INLINE
uint32_t vgetq_u32_256(__m256i src, int32_t start)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x5) {
        case 0:
            return vgetq_lane_u32(src.vect_u32[index], 0);
        case 1:
            return vgetq_lane_u32(src.vect_u32[index], 1);
        case 0x2:
            return vgetq_lane_u32(src.vect_u32[index], 0x2);
        case 0x3:
            return vgetq_lane_u32(src.vect_u32[index], 0x3);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_u32_256(__m256i *dst, int32_t start, uint32_t val)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x5) {
        case 0:
            (*dst).vect_u32[index] = vsetq_lane_u32(val, (*dst).vect_u32[index], 0);
            return;
        case 1:
            (*dst).vect_u32[index] = vsetq_lane_u32(val, (*dst).vect_u32[index], 1);
            return;
        case 0x2:
            (*dst).vect_u32[index] = vsetq_lane_u32(val, (*dst).vect_u32[index], 0x2);
            return;
        case 0x3:
            (*dst).vect_u32[index] = vsetq_lane_u32(val, (*dst).vect_u32[index], 0x3);
            return;
    }
}

FORCE_INLINE
uint32_t vgetq_u32_512(__m512i src, int32_t start)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x5) {
        case 0:
            return vgetq_lane_u32(src.vect_u32[index], 0);
        case 1:
            return vgetq_lane_u32(src.vect_u32[index], 1);
        case 0x2:
            return vgetq_lane_u32(src.vect_u32[index], 0x2);
        case 0x3:
            return vgetq_lane_u32(src.vect_u32[index], 0x3);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_u32_512(__m512i *dst, int32_t start, uint32_t val)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x5) {
        case 0:
            (*dst).vect_u32[index] = vsetq_lane_u32(val, (*dst).vect_u32[index], 0);
            return;
        case 1:
            (*dst).vect_u32[index] = vsetq_lane_u32(val, (*dst).vect_u32[index], 1);
            return;
        case 0x2:
            (*dst).vect_u32[index] = vsetq_lane_u32(val, (*dst).vect_u32[index], 0x2);
            return;
        case 0x3:
            (*dst).vect_u32[index] = vsetq_lane_u32(val, (*dst).vect_u32[index], 0x3);
            return;
    }
}

FORCE_INLINE
uint64_t vgetq_u64_128(__m128i src, int32_t start)
{
    switch (start >> 0x6) {
        case 0:
            return vgetq_lane_u64(src.vect_u64, 0);
        case 1:
            return vgetq_lane_u64(src.vect_u64, 1);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_u64_128(__m128i *dst, int32_t start, uint64_t val)
{
    switch (start >> 0x6) {
        case 0:
            (*dst).vect_u64 = vsetq_lane_u64(val, (*dst).vect_u64, 0);
            return;
        case 1:
            (*dst).vect_u64 = vsetq_lane_u64(val, (*dst).vect_u64, 1);
            return;
    }
}

FORCE_INLINE
uint64_t vgetq_u64_256(__m256i src, int32_t start)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x6) {
        case 0:
            return vgetq_lane_u64(src.vect_u64[index], 0);
        case 1:
            return vgetq_lane_u64(src.vect_u64[index], 1);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_u64_256(__m256i *dst, int32_t start, uint64_t val)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x6) {
        case 0:
            (*dst).vect_u64[index] = vsetq_lane_u64(val, (*dst).vect_u64[index], 0);
            return;
        case 1:
            (*dst).vect_u64[index] = vsetq_lane_u64(val, (*dst).vect_u64[index], 1);
            return;
    }
}

FORCE_INLINE
uint64_t vgetq_u64_512(__m512i src, int32_t start)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x6) {
        case 0:
            return vgetq_lane_u64(src.vect_u64[index], 0);
        case 1:
            return vgetq_lane_u64(src.vect_u64[index], 1);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_u64_512(__m512i *dst, int32_t start, uint64_t val)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x6) {
        case 0:
            (*dst).vect_u64[index] = vsetq_lane_u64(val, (*dst).vect_u64[index], 0);
            return;
        case 1:
            (*dst).vect_u64[index] = vsetq_lane_u64(val, (*dst).vect_u64[index], 1);
            return;
    }
}

FORCE_INLINE
float32_t vgetq_f32_128(__m128 src, int32_t start)
{
    switch (start >> 0x5) {
        case 0:
            return vgetq_lane_f32(src.vect_f32, 0);
        case 1:
            return vgetq_lane_f32(src.vect_f32, 1);
        case 0x2:
            return vgetq_lane_f32(src.vect_f32, 0x2);
        case 0x3:
            return vgetq_lane_f32(src.vect_f32, 0x3);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_f32_128(__m128 *dst, int32_t start, float32_t val)
{
    switch (start >> 0x5) {
        case 0:
            (*dst).vect_f32 = vsetq_lane_f32(val, (*dst).vect_f32, 0);
            return;
        case 1:
            (*dst).vect_f32 = vsetq_lane_f32(val, (*dst).vect_f32, 1);
            return;
        case 0x2:
            (*dst).vect_f32 = vsetq_lane_f32(val, (*dst).vect_f32, 0x2);
            return;
        case 0x3:
            (*dst).vect_f32 = vsetq_lane_f32(val, (*dst).vect_f32, 0x3);
            return;
    }
}

FORCE_INLINE
float32_t vgetq_f32_256(__m256 src, int32_t start)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x5) {
        case 0:
            return vgetq_lane_f32(src.vect_f32[index], 0);
        case 1:
            return vgetq_lane_f32(src.vect_f32[index], 1);
        case 0x2:
            return vgetq_lane_f32(src.vect_f32[index], 0x2);
        case 0x3:
            return vgetq_lane_f32(src.vect_f32[index], 0x3);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_f32_256(__m256 *dst, int32_t start, float32_t val)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x5) {
        case 0:
            (*dst).vect_f32[index] = vsetq_lane_f32(val, (*dst).vect_f32[index], 0);
            return;
        case 1:
            (*dst).vect_f32[index] = vsetq_lane_f32(val, (*dst).vect_f32[index], 1);
            return;
        case 0x2:
            (*dst).vect_f32[index] = vsetq_lane_f32(val, (*dst).vect_f32[index], 0x2);
            return;
        case 0x3:
            (*dst).vect_f32[index] = vsetq_lane_f32(val, (*dst).vect_f32[index], 0x3);
            return;
    }
}

FORCE_INLINE
float32_t vgetq_f32_512(__m512 src, int32_t start)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x5) {
        case 0:
            return vgetq_lane_f32(src.vect_f32[index], 0);
        case 1:
            return vgetq_lane_f32(src.vect_f32[index], 1);
        case 0x2:
            return vgetq_lane_f32(src.vect_f32[index], 0x2);
        case 0x3:
            return vgetq_lane_f32(src.vect_f32[index], 0x3);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_f32_512(__m512 *dst, int32_t start, float32_t val)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x5) {
        case 0:
            (*dst).vect_f32[index] = vsetq_lane_f32(val, (*dst).vect_f32[index], 0);
            return;
        case 1:
            (*dst).vect_f32[index] = vsetq_lane_f32(val, (*dst).vect_f32[index], 1);
            return;
        case 0x2:
            (*dst).vect_f32[index] = vsetq_lane_f32(val, (*dst).vect_f32[index], 0x2);
            return;
        case 0x3:
            (*dst).vect_f32[index] = vsetq_lane_f32(val, (*dst).vect_f32[index], 0x3);
            return;
    }
}

FORCE_INLINE
float64_t vgetq_f64_128(__m128d src, int32_t start)
{
    switch (start >> 0x6) {
        case 0:
            return vgetq_lane_f64(src.vect_f64, 0);
        case 1:
            return vgetq_lane_f64(src.vect_f64, 1);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_f64_128(__m128d *dst, int32_t start, float64_t val)
{
    switch (start >> 0x6) {
        case 0:
            (*dst).vect_f64 = vsetq_lane_f64(val, (*dst).vect_f64, 0);
            return;
        case 1:
            (*dst).vect_f64 = vsetq_lane_f64(val, (*dst).vect_f64, 1);
            return;
    }
}

FORCE_INLINE
float64_t vgetq_f64_256(__m256d src, int32_t start)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x6) {
        case 0:
            return vgetq_lane_f64(src.vect_f64[index], 0);
        case 1:
            return vgetq_lane_f64(src.vect_f64[index], 1);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_f64_256(__m256d *dst, int32_t start, float64_t val)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x6) {
        case 0:
            (*dst).vect_f64[index] = vsetq_lane_f64(val, (*dst).vect_f64[index], 0);
            return;
        case 1:
            (*dst).vect_f64[index] = vsetq_lane_f64(val, (*dst).vect_f64[index], 1);
            return;
    }
}

FORCE_INLINE
float64_t vgetq_f64_512(__m512d src, int32_t start)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x6) {
        case 0:
            return vgetq_lane_f64(src.vect_f64[index], 0);
        case 1:
            return vgetq_lane_f64(src.vect_f64[index], 1);
        default:
            return 0;
    }
}

FORCE_INLINE
void vsetq_f64_512(__m512d *dst, int32_t start, float64_t val)
{
    int32_t index = start >> 0x7;

    switch ((start - (index << 0x7)) >> 0x6) {
        case 0:
            (*dst).vect_f64[index] = vsetq_lane_f64(val, (*dst).vect_f64[index], 0);
            return;
        case 1:
            (*dst).vect_f64[index] = vsetq_lane_f64(val, (*dst).vect_f64[index], 1);
            return;
    }
}

FORCE_INLINE
float64_t uint64_to_double(uint64_t a)
{
    union {
        uint64_t i;
        float64_t d;
    } u = { a };
    return u.d;
}

FORCE_INLINE
uint64_t double_to_uint64(float64_t a)
{
    union {
        float64_t d;
        uint64_t i;
    } u = { a };
    return u.i;
}

FORCE_INLINE
float32_t uint32_to_float(uint32_t a)
{
    union {
        uint32_t i;
        float32_t f;
    } u = { a };
    return u.f;
}

FORCE_INLINE
uint32_t float_to_uint32(float32_t a)
{
    union {
        float32_t f;
        uint32_t i;
    } u = { a };
    return u.i;
}

FORCE_INLINE
float32_t float_xor(float32_t f1, float32_t f2)
{
    uint32_t i1 = float_to_uint32(f1);
    uint32_t i2 = float_to_uint32(f2);
    i1 = i1 ^ i2;
    float32_t fResult = uint32_to_float(i1);
    return fResult;
}

FORCE_INLINE
float64_t double_xor(float64_t d1, float64_t d2)
{
    uint64_t i1 = double_to_uint64(d1);
    uint64_t i2 = double_to_uint64(d2);
    i1 = i1 ^ i2;
    float64_t dResult = uint64_to_double(i1);
    return dResult;
}

FORCE_INLINE
float32_t float_and(float32_t f1, float32_t f2)
{
    uint32_t i1 = float_to_uint32(f1);
    uint32_t i2 = float_to_uint32(f2);
    i1 = i1 & i2;
    float32_t fResult = uint32_to_float(i1);
    return fResult;
}

FORCE_INLINE
float64_t double_and(float64_t d1, float64_t d2)
{
    uint64_t i1 = double_to_uint64(d1);
    uint64_t i2 = double_to_uint64(d2);
    i1 = i1 & i2;
    float64_t dResult = uint64_to_double(i1);
    return dResult;
}

FORCE_INLINE
float32_t float_or(float32_t f1, float32_t f2)
{
    uint32_t i1 = float_to_uint32(f1);
    uint32_t i2 = float_to_uint32(f2);
    i1 = i1 | i2;
    float32_t fResult = uint32_to_float(i1);
    return fResult;
}

FORCE_INLINE
float64_t double_or(float64_t d1, float64_t d2)
{
    uint64_t i1 = double_to_uint64(d1);
    uint64_t i2 = double_to_uint64(d2);
    i1 = i1 | i2;
    float64_t dResult = uint64_to_double(i1);
    return dResult;
}

FORCE_INLINE int get_fpcr_rm(int rounding)
{
    if (rounding != _MM_FROUND_CUR_DIRECTION) {
        return rounding;
    }

    int64_t rm = 0;
    __asm__ __volatile__("mrs %[rm], fpcr                   \n\t"
        "asr %[rm], %[rm], #22             \n\t"
        "and %[rm], %[rm], #0x3            \n\t"
        : [ rm ] "=r"(rm)
        :);

    switch (rm) {
        case 0:
            rounding = _MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC;
            break;
        case 1:
            rounding = _MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC;
            break;
        case 0x2:
            rounding = _MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC;
            break;
        case 0x3:
            rounding = _MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC;
            break;
        default:
            rounding = _MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC;
            break;
    }

    return rounding;
}

FORCE_INLINE
__m128i mm_adjust_ps_s32(__m128 a, __m128i res)
{
    __m128i flag;
    flag.vect_u32 = vcgeq_f32(a.vect_f32, vdupq_n_f32((float)INT32_MAX));
    res.vect_u32 = veorq_u32(res.vect_u32, flag.vect_u32);
    return res;
}

FORCE_INLINE
__m256i mm256_adjust_ps_s32(__m256 a, __m256i res)
{
    res.vect_i128[0] = mm_adjust_ps_s32(a.vect_f128[0], res.vect_i128[0]);
    res.vect_i128[1] = mm_adjust_ps_s32(a.vect_f128[1], res.vect_i128[1]);
    return res;
}

FORCE_INLINE
__m512i mm512_adjust_ps_s32(__m512 a, __m512i res)
{
    res.vect_i256[0] = mm256_adjust_ps_s32(a.vect_f256[0], res.vect_i256[0]);
    res.vect_i256[1] = mm256_adjust_ps_s32(a.vect_f256[1], res.vect_i256[1]);
    return res;
}

FORCE_INLINE
__m128i mm_adjust_ps_u32(__m128 a, int rounding, __m128i res)
{
    __m128i flag;
    __m512i tmp;
    uint32x4_t vectRound = vdupq_n_u32(rounding);
    flag.vect_u32 = vcgtq_f32(a.vect_f32, vdupq_n_f32((float)UINT32_MAX));
    tmp.vect_u32[0] = vandq_u32(vcltq_f32(a.vect_f32, vdupq_n_f32(-0.5f)), vceqq_u32(vectRound, vdupq_n_u32(0x08)));
    tmp.vect_u32[1] = vandq_u32(vcltq_f32(a.vect_f32, vdupq_n_f32(0.0f)), vceqq_u32(vectRound, vdupq_n_u32(0x09)));
    tmp.vect_u32[0x2] = vandq_u32(vcltq_f32(a.vect_f32, vdupq_n_f32(-1.0f)), vceqq_u32(vectRound, vdupq_n_u32(0x0a)));
    tmp.vect_u32[0x3] = vandq_u32(vcltq_f32(a.vect_f32, vdupq_n_f32(-1.0f)), vceqq_u32(vectRound, vdupq_n_u32(0x0b)));
    flag.vect_u32 = vorrq_u32(flag.vect_u32, tmp.vect_u32[0]);
    flag.vect_u32 = vorrq_u32(flag.vect_u32, tmp.vect_u32[1]);
    flag.vect_u32 = vorrq_u32(flag.vect_u32, tmp.vect_u32[0x2]);
    flag.vect_u32 = vorrq_u32(flag.vect_u32, tmp.vect_u32[0x3]);

    res.vect_u32 = vbslq_u32(flag.vect_u32, vdupq_n_u32(PS_TO_UINT32_OVERFLOW_VALUE), res.vect_u32);
    return res;
}

FORCE_INLINE
__m256i mm256_adjust_ps_u32(__m256 a, int rounding, __m256i res)
{
    res.vect_i128[0] = mm_adjust_ps_u32(a.vect_f128[0], rounding, res.vect_i128[0]);
    res.vect_i128[1] = mm_adjust_ps_u32(a.vect_f128[1], rounding, res.vect_i128[1]);
    return res;
}

FORCE_INLINE
__m512i mm512_adjust_ps_u32(__m512 a, int rounding, __m512i res)
{
    res.vect_i256[0] = mm256_adjust_ps_u32(a.vect_f256[0], rounding, res.vect_i256[0]);
    res.vect_i256[1] = mm256_adjust_ps_u32(a.vect_f256[1], rounding, res.vect_i256[1]);
    return res;
}

FORCE_INLINE
__m128i mm_adjust_pd_s64(__m128d a, __m128i res)
{
    __m128i flag;
    flag.vect_u64 = vcgeq_f64(a.vect_f64, vdupq_n_f64((float)INT64_MAX));
    res.vect_u64 = veorq_u64(res.vect_u64, flag.vect_u64);
    return res;
}

FORCE_INLINE
__m256i mm256_adjust_pd_s64(__m256d a, __m256i res)
{
    res.vect_i128[0] = mm_adjust_pd_s64(a.vect_f128[0], res.vect_i128[0]);
    res.vect_i128[1] = mm_adjust_pd_s64(a.vect_f128[1], res.vect_i128[1]);
    return res;
}

FORCE_INLINE
__m512i mm512_adjust_pd_s64(__m512d a, __m512i res)
{
    res.vect_i256[0] = mm256_adjust_pd_s64(a.vect_f256[0], res.vect_i256[0]);
    res.vect_i256[1] = mm256_adjust_pd_s64(a.vect_f256[1], res.vect_i256[1]);
    return res;
}

FORCE_INLINE
__m128i mm_adjust_pd_u64(__m128d a, int rounding, __m128i res)
{
    __m128i flag;
    __m512i tmp;
    uint64x2_t vectRound = vdupq_n_u64(rounding);
    flag.vect_u64 = vcgeq_f64(a.vect_f64, vdupq_n_f64((float)UINT64_MAX));
    tmp.vect_u64[0] = vandq_u64(vcltq_f64(a.vect_f64, vdupq_n_f64(-0.5)), vceqq_u64(vectRound, vdupq_n_u64(0x08)));
    tmp.vect_u64[1] = vandq_u64(vcltq_f64(a.vect_f64, vdupq_n_f64(0.0)), vceqq_u64(vectRound, vdupq_n_u64(0x09)));
    tmp.vect_u64[0x2] = vandq_u64(vcltq_f64(a.vect_f64, vdupq_n_f64(-1.0)), vceqq_u64(vectRound, vdupq_n_u64(0x0a)));
    tmp.vect_u64[0x3] = vandq_u64(vcltq_f64(a.vect_f64, vdupq_n_f64(-1.0)), vceqq_u64(vectRound, vdupq_n_u64(0x0b)));
    flag.vect_u64 = vorrq_u64(flag.vect_u64, tmp.vect_u64[0]);
    flag.vect_u64 = vorrq_u64(flag.vect_u64, tmp.vect_u64[1]);
    flag.vect_u64 = vorrq_u64(flag.vect_u64, tmp.vect_u64[0x2]);
    flag.vect_u64 = vorrq_u64(flag.vect_u64, tmp.vect_u64[0x3]);

    res.vect_u64 = vbslq_u64(flag.vect_u64, vdupq_n_u64(PD_TO_UINT64_OVERFLOW_VALUE), res.vect_u64);
    return res;
}

FORCE_INLINE
__m256i mm256_adjust_pd_u64(__m256d a, int rounding, __m256i res)
{
    res.vect_i128[0] = mm_adjust_pd_u64(a.vect_f128[0], rounding, res.vect_i128[0]);
    res.vect_i128[1] = mm_adjust_pd_u64(a.vect_f128[1], rounding, res.vect_i128[1]);
    return res;
}

FORCE_INLINE
__m512i mm512_adjust_pd_u64(__m512d a, int rounding, __m512i res)
{
    res.vect_i256[0] = mm256_adjust_pd_u64(a.vect_f256[0], rounding, res.vect_i256[0]);
    res.vect_i256[1] = mm256_adjust_pd_u64(a.vect_f256[1], rounding, res.vect_i256[1]);
    return res;
}

FORCE_INLINE
__m64 mm_adjust_pd_s32(__m128d a, __m128i src)
{
    __m64 flag, res;
    uint64x2_t tmp[0x2];
    tmp[0] = vcgeq_f64(a.vect_f64, vdupq_n_f64((float)INT32_MAX));
    tmp[1] = vcltq_f64(a.vect_f64, vdupq_n_f64((float)INT32_MIN));
    flag.vect_u32 = vorr_u32(vmovn_u64(tmp[0]), vmovn_u64(tmp[1]));
    res.vect_s32 = vbsl_s32(flag.vect_u32, vdup_n_s32(PS_TO_INT32_OVERFLOW_VALUE), vmovn_s64(src.vect_s64));
    return res;
}

FORCE_INLINE
__m64 mm_adjust_pd_u32(__m128d a, int rounding, __m128i src)
{
    __m64 flag, res;
    __m512i tmp;
    uint64x2_t vectRound = vdupq_n_u64(rounding);
    flag.vect_u32 = vmovn_u64(vcgeq_f64(a.vect_f64, vdupq_n_f64((float)UINT32_MAX)));
    tmp.vect_u64[0] = vandq_u64(vcltq_f64(a.vect_f64, vdupq_n_f64(-0.5f)), vceqq_u64(vectRound, vdupq_n_u64(0x08)));
    tmp.vect_u64[1] = vandq_u64(vcltq_f64(a.vect_f64, vdupq_n_f64(0.0f)), vceqq_u64(vectRound, vdupq_n_u64(0x09)));
    tmp.vect_u64[0x2] = vandq_u64(vcltq_f64(a.vect_f64, vdupq_n_f64(-1.0f)), vceqq_u64(vectRound, vdupq_n_u64(0x0a)));
    tmp.vect_u64[0x3] = vandq_u64(vcltq_f64(a.vect_f64, vdupq_n_f64(-1.0f)), vceqq_u64(vectRound, vdupq_n_u64(0x0b)));
    flag.vect_u32 = vorr_u32(flag.vect_u32, vmovn_u64(tmp.vect_u64[0]));
    flag.vect_u32 = vorr_u32(flag.vect_u32, vmovn_u64(tmp.vect_u64[1]));
    flag.vect_u32 = vorr_u32(flag.vect_u32, vmovn_u64(tmp.vect_u64[0x2]));
    flag.vect_u32 = vorr_u32(flag.vect_u32, vmovn_u64(tmp.vect_u64[0x3]));

    res.vect_u32 = vbsl_u32(flag.vect_u32, vdup_n_u32(PS_TO_UINT32_OVERFLOW_VALUE), vmovn_u64(src.vect_u64));
    return res;
}

FORCE_INLINE
uint32x4_t vchknan_f32(float32x4_t a)
{
    uint32x4_t vectInf = vdupq_n_u32(0x7F800000);
    uint32x4_t vectMask = vdupq_n_u32(0x7FFFFFFF);
    uint32x4_t src = vreinterpretq_u32_f32(a);
    uint32x4_t normal = vandq_u32(vectMask, src);

    return vcgtq_u32(normal, vectInf);
}

FORCE_INLINE
void _mm_vst1q_ps(float32_t *dst, __m128 src)
{
    vst1q_f32(dst, src.vect_f32);
}

FORCE_INLINE
void _mm_vst1q_u32_index(uint32_t *dst, __m128i idx, uint32x4_t ctrl)
{
    vst1q_u32(dst, vandq_u32(ctrl, idx.vect_u32));
}

FORCE_INLINE
__m128 _mm_vld1q_ps(float32_t *dst)
{
    __m128 ret;
    ret.vect_f32 = vld1q_f32(dst);
    return ret;
}

FORCE_INLINE
void _mm256_vst1q_ps(float32_t *dst, __m256 src)
{
    _mm_vst1q_ps(dst, src.vect_f128[0]);
    _mm_vst1q_ps(dst + 0x4, src.vect_f128[1]);
}

FORCE_INLINE
void _mm256_vst1q_u32_index(uint32_t *dst, __m256i idx, uint32x4_t ctrl)
{
    _mm_vst1q_u32_index(dst, idx.vect_i128[0], ctrl);
    _mm_vst1q_u32_index(dst + 0x4, idx.vect_i128[1], ctrl);
}

FORCE_INLINE
__m256 _mm256_vld1q_ps(float32_t *dst)
{
    __m256 res;
    res.vect_f128[0] = _mm_vld1q_ps(dst);
    res.vect_f128[1] = _mm_vld1q_ps(dst + 0x4);

    return res;
}

FORCE_INLINE
void _mm512_vst1q_ps(float32_t *dst, __m512 src)
{
    _mm_vst1q_ps(dst, src.vect_f128[0]);
    _mm_vst1q_ps(dst + 0x4, src.vect_f128[1]);
    _mm_vst1q_ps(dst + 0x8, src.vect_f128[0x2]);
    _mm_vst1q_ps(dst + 0xC, src.vect_f128[0x3]);
}

FORCE_INLINE
void _mm512_vst1q_u32_index(uint32_t *dst, __m512i idx, uint32x4_t ctrl)
{
    _mm_vst1q_u32_index(dst, idx.vect_i128[0], ctrl);
    _mm_vst1q_u32_index(dst + 0x4, idx.vect_i128[1], ctrl);
    _mm_vst1q_u32_index(dst + 0x8, idx.vect_i128[0x2], ctrl);
    _mm_vst1q_u32_index(dst + 0xC, idx.vect_i128[0x3], ctrl);
}

FORCE_INLINE
__m512 _mm512_vld1q_ps(float32_t *dst)
{
    __m512 res;
    res.vect_f128[0] = _mm_vld1q_ps(dst);
    res.vect_f128[1] = _mm_vld1q_ps(dst + 0x4);
    res.vect_f128[0x2] = _mm_vld1q_ps(dst + 0x8);
    res.vect_f128[0x3] = _mm_vld1q_ps(dst + 0xC);

    return res;
}

FORCE_INLINE
void _mm_vst1q_pd(float64_t *dst, __m128d src)
{
    vst1q_f64(dst, src.vect_f64);
}

FORCE_INLINE
void _mm_vst1q_u64_index(uint64_t *dst, __m128i idx, uint64x2_t ctrl)
{
    vst1q_u64(dst, vandq_u64(ctrl, idx.vect_u64));
}

FORCE_INLINE
__m128d _mm_vld1q_pd(float64_t *dst)
{
    __m128d ret;
    ret.vect_f64 = vld1q_f64(dst);
    return ret;
}

FORCE_INLINE
void _mm256_vst1q_pd(float64_t *dst, __m256d src)
{
    _mm_vst1q_pd(dst, src.vect_f128[0]);
    _mm_vst1q_pd(dst + 0x2, src.vect_f128[1]);
}

FORCE_INLINE
void _mm256_vst1q_u64_index(uint64_t *dst, __m256i idx, uint64x2_t ctrl)
{
    _mm_vst1q_u64_index(dst, idx.vect_i128[0], ctrl);
    _mm_vst1q_u64_index(dst + 0x2, idx.vect_i128[1], ctrl);
}

FORCE_INLINE
__m256d _mm256_vld1q_pd(float64_t *dst)
{
    __m256d res;
    res.vect_f128[0] = _mm_vld1q_pd(dst);
    res.vect_f128[1] = _mm_vld1q_pd(dst + 0x2);

    return res;
}

FORCE_INLINE
void _mm512_vst1q_pd(float64_t *dst, __m512d src)
{
    _mm_vst1q_pd(dst, src.vect_f128[0]);
    _mm_vst1q_pd(dst + 0x2, src.vect_f128[1]);
    _mm_vst1q_pd(dst + 0x4, src.vect_f128[0x2]);
    _mm_vst1q_pd(dst + 0x6, src.vect_f128[0x3]);
}

FORCE_INLINE
void _mm512_vst1q_u64_index(uint64_t *dst, __m512i idx, uint64x2_t ctrl)
{
    _mm_vst1q_u64_index(dst, idx.vect_i128[0], ctrl);
    _mm_vst1q_u64_index(dst + 0x2, idx.vect_i128[1], ctrl);
    _mm_vst1q_u64_index(dst + 0x4, idx.vect_i128[0x2], ctrl);
    _mm_vst1q_u64_index(dst + 0x6, idx.vect_i128[0x3], ctrl);
}

FORCE_INLINE
__m512d _mm512_vld1q_pd(float64_t *dst)
{
    __m512d res;
    res.vect_f128[0] = _mm_vld1q_pd(dst);
    res.vect_f128[1] = _mm_vld1q_pd(dst + 0x2);
    res.vect_f128[0x2] = _mm_vld1q_pd(dst + 0x4);
    res.vect_f128[0x3] = _mm_vld1q_pd(dst + 0x6);

    return res;
}

FORCE_INLINE
void _mm512_vst1q_epi32(int32_t *dst, __m512i src)
{
    vst1q_s32(dst, src.vect_s32[0]);
    vst1q_s32(dst + 0x4, src.vect_s32[1]);
    vst1q_s32(dst + 0x8, src.vect_s32[0x2]);
    vst1q_s32(dst + 0xC, src.vect_s32[0x3]);
}

FORCE_INLINE
void _mm512_vst1q_epi16(int16_t *dst, __m512i src)
{
    vst1q_s16(dst, src.vect_s16[0]);
    vst1q_s16(dst + 0x8, src.vect_s16[1]);
    vst1q_s16(dst + 0x10, src.vect_s16[0x2]);
    vst1q_s16(dst + 0x18, src.vect_s16[0x3]);
}

FORCE_INLINE
void _mm512_vst1q_u16_index(uint16_t *dst, __m512i idx, uint16x8_t ctrl)
{
    vst1q_u16(dst, vandq_u16(ctrl, idx.vect_u16[0]));
    vst1q_u16(dst + 0x8, vandq_u16(ctrl, idx.vect_u16[1]));
    vst1q_u16(dst + 0x10, vandq_u16(ctrl, idx.vect_u16[0x2]));
    vst1q_u16(dst + 0x18, vandq_u16(ctrl, idx.vect_u16[0x3]));
}

FORCE_INLINE
__m512i _mm512_vld1q_epi16(int16_t *dst)
{
    __m512i res;
    res.vect_s16[0] = vld1q_s16(dst);
    res.vect_s16[1] = vld1q_s16(dst + 0x8);
    res.vect_s16[0x2] = vld1q_s16(dst + 0x10);
    res.vect_s16[0x3] = vld1q_s16(dst + 0x18);

    return res;
}

FORCE_INLINE
void _mm256_vst1q_epi16(int16_t *dst, __m256i src)
{
    vst1q_s16(dst, src.vect_s16[0]);
    vst1q_s16(dst + 0x8, src.vect_s16[1]);
}

FORCE_INLINE
__m256i _mm256_vld1q_epi16(int16_t *dst)
{
    __m256i res;
    res.vect_s16[0] = vld1q_s16(dst);
    res.vect_s16[1] = vld1q_s16(dst + 0x8);

    return res;
}

FORCE_INLINE
void _mm256_vst1q_u16_index(uint16_t *dst, __m256i idx, uint16x8_t ctrl)
{
    vst1q_u16(dst, vandq_u16(ctrl, idx.vect_u16[0]));
    vst1q_u16(dst + 0x8, vandq_u16(ctrl, idx.vect_u16[1]));
}

FORCE_INLINE
void _mm256_vst1q_epi32(int32_t *dst, __m256i src)
{
    vst1q_s32(dst, src.vect_s32[0]);
    vst1q_s32(dst + 0x4, src.vect_s32[1]);
}

FORCE_INLINE
__m256i _mm256_vld1q_epi32(int32_t *dst)
{
    __m256i res;
    res.vect_s32[0] = vld1q_s32(dst);
    res.vect_s32[1] = vld1q_s32(dst + 0x4);

    return res;
}

FORCE_INLINE
__m512i _mm512_vld1q_epi32(int32_t *dst)
{
    __m512i res;
    res.vect_s32[0] = vld1q_s32(dst);
    res.vect_s32[1] = vld1q_s32(dst + 0x4);
    res.vect_s32[0x2] = vld1q_s32(dst + 0x8);
    res.vect_s32[0x3] = vld1q_s32(dst + 0xC);

    return res;
}

FORCE_INLINE
void _mm256_vst1q_epi64(int64_t *dst, __m256i src)
{
    vst1q_s64(dst, src.vect_s64[0]);
    vst1q_s64(dst + 0x2, src.vect_s64[1]);
}

FORCE_INLINE
__m256i _mm256_vld1q_epi64(int64_t *dst)
{
    __m256i res;
    res.vect_s64[0] = vld1q_s64(dst);
    res.vect_s64[1] = vld1q_s64(dst + 0x2);

    return res;
}

FORCE_INLINE
void _mm256_vst1q_epi8(int8_t *dst, __m256i src)
{
    vst1q_s8(dst, src.vect_s8[0]);
    vst1q_s8(dst + 0x10, src.vect_s8[1]);
}

FORCE_INLINE
__m256i _mm256_vld1q_epi8(int8_t *dst)
{
    __m256i res;
    res.vect_s8[0] = vld1q_s8(dst);
    res.vect_s8[1] = vld1q_s8(dst + 0x10);

    return res;
}

FORCE_INLINE
void _mm256_vst1q_u8_index(uint8_t *dst, __m256i idx, uint8x16_t ctrl)
{
    vst1q_u8(dst, vandq_u8(ctrl, idx.vect_u8[0]));
    vst1q_u8(dst + 0x10, vandq_u8(ctrl, idx.vect_u8[1]));
}

FORCE_INLINE
void _mm512_vst1q_epi8(int8_t *dst, __m512i src)
{
    vst1q_s8(dst, src.vect_s8[0]);
    vst1q_s8(dst + 0x10, src.vect_s8[1]);
    vst1q_s8(dst + 0x20, src.vect_s8[0x2]);
    vst1q_s8(dst + 0x30, src.vect_s8[0x3]);
}

FORCE_INLINE
__m512i _mm512_vld1q_epi8(int8_t *dst)
{
    __m512i res;
    res.vect_s8[0] = vld1q_s8(dst);
    res.vect_s8[1] = vld1q_s8(dst + 0x10);
    res.vect_s8[0x2] = vld1q_s8(dst + 0x20);
    res.vect_s8[0x3] = vld1q_s8(dst + 0x30);

    return res;
}

FORCE_INLINE
void _mm512_vst1q_u8_index(uint8_t *dst, __m512i idx, uint8x16_t ctrl)
{
    vst1q_u8(dst, vandq_u8(ctrl, idx.vect_u8[0]));
    vst1q_u8(dst + 0x10, vandq_u8(ctrl, idx.vect_u8[1]));
    vst1q_u8(dst + 0x20, vandq_u8(ctrl, idx.vect_u8[0x2]));
    vst1q_u8(dst + 0x30, vandq_u8(ctrl, idx.vect_u8[0x3]));
}

FORCE_INLINE
__m128 interlevel_dwords(__m128 src1, __m128 src2)
{
    __m128 res;
    res.vect_f32 = vzip1q_f32(src1.vect_f32, src2.vect_f32);
    return res;
}

FORCE_INLINE
int16x8_t vmovl_low_s8(int8x16_t src)
{
    int16x8_t res = vdupq_n_s16(0);
    __asm__ __volatile__("sshll  %[dst].8H, %[origin].8B, #0      \n\t" : [ dst ] "+w"(res) : [ origin ] "w"(src));
    return res;
}

FORCE_INLINE
int32x4_t vmovl_low_s16(int16x8_t src)
{
    int32x4_t res = vdupq_n_s32(0);
    __asm__ __volatile__("sshll  %[dst].4S, %[origin].4H, #0      \n\t" : [ dst ] "+w"(res) : [ origin ] "w"(src));
    return res;
}

FORCE_INLINE
int64x2_t vmovl_low_s32(int32x4_t src)
{
    int64x2_t res = { 0 };
    __asm__ __volatile__("sshll  %[dst].2D, %[origin].2S, #0      \n\t" : [ dst ] "+w"(res) : [ origin ] "w"(src));
    return res;
}

FORCE_INLINE
uint32x4_t vmovl_low_u16(uint16x8_t src)
{
    uint32x4_t res = vdupq_n_u32(0);
    __asm__ __volatile__("ushll  %[dst].4S, %[origin].4H, #0      \n\t" : [ dst ] "+w"(res) : [ origin ] "w"(src));
    return res;
}

FORCE_INLINE
float32x4_t vcvt_low_f32_s16(int16x8_t a)
{
    float32x4_t dst;
    __asm__ __volatile__("fcvtl %[dst].4s, %[src].4h                    \n\t" : [ dst ] "=w"(dst) : [ src ] "w"(a));
    return dst;
}

FORCE_INLINE
float32x4_t vcvt_high_f32_s16(int16x8_t a)
{
    float32x4_t dst;
    __asm__ __volatile__("fcvtl2 %[dst].4s, %[src].8h                    \n\t" : [ dst ] "=w"(dst) : [ src ] "w"(a));
    return dst;
}

FORCE_INLINE
int16x8_t vcvt_low_s16_f32(float32x4_t a)
{
    int16x8_t dst;
    __asm__ __volatile__("fcvtn %[dst].4h, %[src].4s                    \n\t" : [ dst ] "=w"(dst) : [ src ] "w"(a));
    return dst;
}

FORCE_INLINE
int16x8_t vcvt_high_s16_f32(float32x4_t a)
{
    int16x8_t dst;
    __asm__ __volatile__("fcvtn2 %[dst].8h, %[src].4s                    \n\t" : [ dst ] "=w"(dst) : [ src ] "w"(a));
    return dst;
}

FORCE_INLINE
int16x8_t vcvt_s16_f32_inner(float32x4_t a, float32x4_t b)
{
    int16x8_t dst;
    __asm__ __volatile__("fcvtn %[dst].4h, %[lo].4s                    \n\t"
        "fcvtn2 %[dst].8h, %[hi].4s                   \n\t"
        : [ dst ] "=&w"(dst)
        : [ lo ] "w"(a), [ hi ] "w"(b));
    return dst;
}

FORCE_INLINE
float64x2_t vcvt_low_f64_f32(float32x4_t a)
{
    float64x2_t dst;
    __asm__ __volatile__("fcvtl %[dst].2d, %[src].2s                    \n\t" : [ dst ] "=w"(dst) : [ src ] "w"(a));
    return dst;
}

FORCE_INLINE
__m128i mm_switch_round_s32(__m128 a, int rounding)
{
    __m128i res = {0};
    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC):
            res.vect_s32 = vcvtnq_s32_f32(a.vect_f32);
            break;
        case (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC):
            res.vect_s32 = vcvtmq_s32_f32(a.vect_f32);
            break;
        case (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC):
            res.vect_s32 = vcvtpq_s32_f32(a.vect_f32);
            break;
        case (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC):
            res.vect_s32 = vcvtq_s32_f32(a.vect_f32);
            break;
        default:
            break;
    }
    return res;
}

FORCE_INLINE
__m128i mm_switch_round_u32(__m128 a, int rounding)
{
    __m128i res = {0};
    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC):
            res.vect_u32 = vcvtnq_u32_f32(a.vect_f32);
            break;
        case (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC):
            res.vect_u32 = vcvtmq_u32_f32(a.vect_f32);
            break;
        case (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC):
            res.vect_u32 = vcvtpq_u32_f32(a.vect_f32);
            break;
        case (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC):
            res.vect_u32 = vcvtq_u32_f32(a.vect_f32);
            break;
        default:
            break;
    }
    return res;
}

FORCE_INLINE
__m128i mm_switch_round_s64(__m128d a, int rounding)
{
    __m128i res = {0};
    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC):
            res.vect_s64 = vcvtnq_s64_f64(a.vect_f64);
            break;
        case (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC):
            res.vect_s64 = vcvtmq_s64_f64(a.vect_f64);
            break;
        case (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC):
            res.vect_s64 = vcvtpq_s64_f64(a.vect_f64);
            break;
        case (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC):
            res.vect_s64 = vcvtq_s64_f64(a.vect_f64);
            break;
        default:
            break;
    }
    return res;
}

FORCE_INLINE
__m128i mm_switch_round_u64(__m128d a, int rounding)
{
    __m128i res = {0};
    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC):
            res.vect_u64 = vcvtnq_u64_f64(a.vect_f64);
            break;
        case (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC):
            res.vect_u64 = vcvtmq_u64_f64(a.vect_f64);
            break;
        case (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC):
            res.vect_u64 = vcvtpq_u64_f64(a.vect_f64);
            break;
        case (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC):
            res.vect_u64 = vcvtq_u64_f64(a.vect_f64);
            break;
        default:
            break;
    }
    return res;
}

FORCE_INLINE
__m512i mm512_switch_round_s32(__m512 a, int rounding)
{
    __m512i res = {0};
    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC):
            res.vect_s32[0] = vcvtnq_s32_f32(a.vect_f32[0]);
            res.vect_s32[1] = vcvtnq_s32_f32(a.vect_f32[1]);
            res.vect_s32[0x2] = vcvtnq_s32_f32(a.vect_f32[0x2]);
            res.vect_s32[0x3] = vcvtnq_s32_f32(a.vect_f32[0x3]);
            break;
        case (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC):
            res.vect_s32[0] = vcvtmq_s32_f32(a.vect_f32[0]);
            res.vect_s32[1] = vcvtmq_s32_f32(a.vect_f32[1]);
            res.vect_s32[0x2] = vcvtmq_s32_f32(a.vect_f32[0x2]);
            res.vect_s32[0x3] = vcvtmq_s32_f32(a.vect_f32[0x3]);
            break;
        case (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC):
            res.vect_s32[0] = vcvtpq_s32_f32(a.vect_f32[0]);
            res.vect_s32[1] = vcvtpq_s32_f32(a.vect_f32[1]);
            res.vect_s32[0x2] = vcvtpq_s32_f32(a.vect_f32[0x2]);
            res.vect_s32[0x3] = vcvtpq_s32_f32(a.vect_f32[0x3]);
            break;
        case (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC):
            res.vect_s32[0] = vcvtq_s32_f32(a.vect_f32[0]);
            res.vect_s32[1] = vcvtq_s32_f32(a.vect_f32[1]);
            res.vect_s32[0x2] = vcvtq_s32_f32(a.vect_f32[0x2]);
            res.vect_s32[0x3] = vcvtq_s32_f32(a.vect_f32[0x3]);
            break;
        default:
            break;
    }
    return res;
}

FORCE_INLINE
__m512i mm512_switch_round_u32(__m512 a, int rounding)
{
    __m512i res = {0};
    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC):
            res.vect_u32[0] = vcvtnq_u32_f32(a.vect_f32[0]);
            res.vect_u32[1] = vcvtnq_u32_f32(a.vect_f32[1]);
            res.vect_u32[0x2] = vcvtnq_u32_f32(a.vect_f32[0x2]);
            res.vect_u32[0x3] = vcvtnq_u32_f32(a.vect_f32[0x3]);
            break;
        case (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC):
            res.vect_u32[0] = vcvtmq_u32_f32(a.vect_f32[0]);
            res.vect_u32[1] = vcvtmq_u32_f32(a.vect_f32[1]);
            res.vect_u32[0x2] = vcvtmq_u32_f32(a.vect_f32[0x2]);
            res.vect_u32[0x3] = vcvtmq_u32_f32(a.vect_f32[0x3]);
            break;
        case (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC):
            res.vect_u32[0] = vcvtpq_u32_f32(a.vect_f32[0]);
            res.vect_u32[1] = vcvtpq_u32_f32(a.vect_f32[1]);
            res.vect_u32[0x2] = vcvtpq_u32_f32(a.vect_f32[0x2]);
            res.vect_u32[0x3] = vcvtpq_u32_f32(a.vect_f32[0x3]);
            break;
        case (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC):
            res.vect_u32[0] = vcvtq_u32_f32(a.vect_f32[0]);
            res.vect_u32[1] = vcvtq_u32_f32(a.vect_f32[1]);
            res.vect_u32[0x2] = vcvtq_u32_f32(a.vect_f32[0x2]);
            res.vect_u32[0x3] = vcvtq_u32_f32(a.vect_f32[0x3]);
            break;
        default:
            break;
    }
    return res;
}

FORCE_INLINE
__m512i mm512_switch_round_s64(__m512d a, int rounding)
{
    __m512i res = {0};
    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC):
            res.vect_s64[0] = vcvtnq_s64_f64(a.vect_f64[0]);
            res.vect_s64[1] = vcvtnq_s64_f64(a.vect_f64[1]);
            res.vect_s64[0x2] = vcvtnq_s64_f64(a.vect_f64[0x2]);
            res.vect_s64[0x3] = vcvtnq_s64_f64(a.vect_f64[0x3]);
            break;
        case (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC):
            res.vect_s64[0] = vcvtmq_s64_f64(a.vect_f64[0]);
            res.vect_s64[1] = vcvtmq_s64_f64(a.vect_f64[1]);
            res.vect_s64[0x2] = vcvtmq_s64_f64(a.vect_f64[0x2]);
            res.vect_s64[0x3] = vcvtmq_s64_f64(a.vect_f64[0x3]);
            break;
        case (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC):
            res.vect_s64[0] = vcvtpq_s64_f64(a.vect_f64[0]);
            res.vect_s64[1] = vcvtpq_s64_f64(a.vect_f64[1]);
            res.vect_s64[0x2] = vcvtpq_s64_f64(a.vect_f64[0x2]);
            res.vect_s64[0x3] = vcvtpq_s64_f64(a.vect_f64[0x3]);
            break;
        case (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC):
            res.vect_s64[0] = vcvtq_s64_f64(a.vect_f64[0]);
            res.vect_s64[1] = vcvtq_s64_f64(a.vect_f64[1]);
            res.vect_s64[0x2] = vcvtq_s64_f64(a.vect_f64[0x2]);
            res.vect_s64[0x3] = vcvtq_s64_f64(a.vect_f64[0x3]);
            break;
        default:
            break;
    }
    return res;
}

FORCE_INLINE
__m512i mm512_switch_round_u64(__m512d a, int rounding)
{
    __m512i res = {0};
    switch (rounding) {
        case (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC):
            res.vect_u64[0] = vcvtnq_u64_f64(a.vect_f64[0]);
            res.vect_u64[1] = vcvtnq_u64_f64(a.vect_f64[1]);
            res.vect_u64[0x2] = vcvtnq_u64_f64(a.vect_f64[0x2]);
            res.vect_u64[0x3] = vcvtnq_u64_f64(a.vect_f64[0x3]);
            break;
        case (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC):
            res.vect_u64[0] = vcvtmq_u64_f64(a.vect_f64[0]);
            res.vect_u64[1] = vcvtmq_u64_f64(a.vect_f64[1]);
            res.vect_u64[0x2] = vcvtmq_u64_f64(a.vect_f64[0x2]);
            res.vect_u64[0x3] = vcvtmq_u64_f64(a.vect_f64[0x3]);
            break;
        case (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC):
            res.vect_u64[0] = vcvtpq_u64_f64(a.vect_f64[0]);
            res.vect_u64[1] = vcvtpq_u64_f64(a.vect_f64[1]);
            res.vect_u64[0x2] = vcvtpq_u64_f64(a.vect_f64[0x2]);
            res.vect_u64[0x3] = vcvtpq_u64_f64(a.vect_f64[0x3]);
            break;
        case (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC):
            res.vect_u64[0] = vcvtq_u64_f64(a.vect_f64[0]);
            res.vect_u64[1] = vcvtq_u64_f64(a.vect_f64[1]);
            res.vect_u64[0x2] = vcvtq_u64_f64(a.vect_f64[0x2]);
            res.vect_u64[0x3] = vcvtq_u64_f64(a.vect_f64[0x3]);
            break;
        default:
            break;
    }
    return res;
}

FORCE_INLINE
__m128i _mm_make_filter_u8(__mmask16 k)
{
    __m128i res = {0};
    uint8x16_t maskK = vcombine_u8(vdup_n_u8(k), vdup_n_u8(k >> 0x8));
    uint8x16_t maskBit = vld1q_u8(g_mask_epi8);

    res.vect_u8 = vtstq_u8(maskK, maskBit);
    return res;
}

FORCE_INLINE
__m128i _mm_make_filter_u16(__mmask8 k)
{
    __m128i res = {0};
    uint16x8_t maskBit = vld1q_u16(g_mask_epi16);

    res.vect_u16 = vtstq_u16(vdupq_n_u16(k), maskBit);
    return res;
}

FORCE_INLINE
__m128i _mm_make_filter_u32(__mmask8 k)
{
    __m128i res = {0};
    uint32x4_t maskBit = vld1q_u32(g_mask_epi32);

    res.vect_u32 = vtstq_u32(vdupq_n_u32(k), maskBit);
    return res;
}

FORCE_INLINE
__m128i _mm_make_filter_u64(__mmask8 k)
{
    __m128i res = {0};
    uint64x2_t maskBit = vld1q_u64(g_mask_epi64);

    res.vect_u64 = vtstq_u64(vdupq_n_u64(k), maskBit);
    return res;
}

FORCE_INLINE
__m256i _mm256_make_filter_u8(__mmask32 k)
{
    __m256i res = {0};
    res.vect_i128[0] = _mm_make_filter_u8(k);
    res.vect_i128[1] = _mm_make_filter_u8(k >> 0x10);
    return res;
}

FORCE_INLINE
__m256i _mm256_make_filter_u16(__mmask16 k)
{
    __m256i res = {0};
    uint16x8_t maskBit = vld1q_u16(g_mask_epi16);

    res.vect_u16[0] = vtstq_u16(vdupq_n_u16(k), maskBit);
    res.vect_u16[1] = vtstq_u16(vdupq_n_u16(k >> 0x8), maskBit);
    return res;
}

FORCE_INLINE
__m256i _mm256_make_filter_u32(__mmask8 k)
{
    __m256i res = {0};
    uint32x4_t maskBit = vld1q_u32(g_mask_epi32);

    res.vect_u32[0] = vtstq_u32(vdupq_n_u32(k), maskBit);
    res.vect_u32[1] = vtstq_u32(vdupq_n_u32(k >> 0x4), maskBit);
    return res;
}

FORCE_INLINE
__m256i _mm256_make_filter_u64(__mmask8 k)
{
    __m256i res = {0};
    uint64x2_t maskBit = vld1q_u64(g_mask_epi64);

    res.vect_u64[0] = vtstq_u64(vdupq_n_u64(k), maskBit);
    res.vect_u64[1] = vtstq_u64(vdupq_n_u64(k >> 0x2), maskBit);
    return res;
}

FORCE_INLINE
__m512i _mm512_make_filter_u8(__mmask64 k)
{
    __m512i res = {0};
    res.vect_i256[0] = _mm256_make_filter_u8(k);
    res.vect_i256[1] = _mm256_make_filter_u8(k >> 0x20);
    return res;
}

FORCE_INLINE
__m512i _mm512_make_filter_u16(__mmask32 k)
{
    __m512i res = {0};
    res.vect_i256[0] = _mm256_make_filter_u16(k);
    res.vect_i256[1] = _mm256_make_filter_u16(k >> 0x10);
    return res;
}

FORCE_INLINE
__m512i _mm512_make_filter_u32(__mmask16 k)
{
    __m512i res = {0};
    res.vect_i256[0] = _mm256_make_filter_u32(k);
    res.vect_i256[1] = _mm256_make_filter_u32(k >> 0x8);
    return res;
}

FORCE_INLINE
__m512i _mm512_make_filter_u64(__mmask8 k)
{
    __m512i res = {0};
    res.vect_i256[0] = _mm256_make_filter_u64(k);
    res.vect_i256[1] = _mm256_make_filter_u64(k >> 0x4);
    return res;
}

FORCE_INLINE
__m256i _mm256_vbslq_i8(__m256i filter, __m256i a, __m256i b)
{
    __m256i res = {0};
    res.vect_u8[0] = vbslq_u8(filter.vect_u8[0], a.vect_u8[0], b.vect_u8[0]);
    res.vect_u8[1] = vbslq_u8(filter.vect_u8[1], a.vect_u8[1], b.vect_u8[1]);
    return res;
}

FORCE_INLINE
__m256i _mm256_vbslq_i16(__m256i filter, __m256i a, __m256i b)
{
    __m256i res = {0};
    res.vect_u16[0] = vbslq_u16(filter.vect_u16[0], a.vect_u16[0], b.vect_u16[0]);
    res.vect_u16[1] = vbslq_u16(filter.vect_u16[1], a.vect_u16[1], b.vect_u16[1]);
    return res;
}

FORCE_INLINE
__m256i _mm256_vbslq_i32(__m256i filter, __m256i a, __m256i b)
{
    __m256i res = {0};
    res.vect_u32[0] = vbslq_u32(filter.vect_u32[0], a.vect_u32[0], b.vect_u32[0]);
    res.vect_u32[1] = vbslq_u32(filter.vect_u32[1], a.vect_u32[1], b.vect_u32[1]);
    return res;
}

FORCE_INLINE
__m256i _mm256_vbslq_i64(__m256i filter, __m256i a, __m256i b)
{
    __m256i res = {0};
    res.vect_u64[0] = vbslq_u64(filter.vect_u64[0], a.vect_u64[0], b.vect_u64[0]);
    res.vect_u64[1] = vbslq_u64(filter.vect_u64[1], a.vect_u64[1], b.vect_u64[1]);
    return res;
}

FORCE_INLINE
__m512i _mm512_vbslq_i8(__m512i filter, __m512i a, __m512i b)
{
    __m512i res = {0};
    res.vect_i256[0] = _mm256_vbslq_i8(filter.vect_i256[0], a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_vbslq_i8(filter.vect_i256[1], a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FORCE_INLINE
__m512i _mm512_vbslq_i16(__m512i filter, __m512i a, __m512i b)
{
    __m512i res = {0};
    res.vect_i256[0] = _mm256_vbslq_i16(filter.vect_i256[0], a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_vbslq_i16(filter.vect_i256[1], a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FORCE_INLINE
__m512i _mm512_vbslq_i32(__m512i filter, __m512i a, __m512i b)
{
    __m512i res = {0};
    res.vect_i256[0] = _mm256_vbslq_i32(filter.vect_i256[0], a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_vbslq_i32(filter.vect_i256[1], a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FORCE_INLINE
__m512i _mm512_vbslq_i64(__m512i filter, __m512i a, __m512i b)
{
    __m512i res = {0};
    res.vect_i256[0] = _mm256_vbslq_i64(filter.vect_i256[0], a.vect_i256[0], b.vect_i256[0]);
    res.vect_i256[1] = _mm256_vbslq_i64(filter.vect_i256[1], a.vect_i256[1], b.vect_i256[1]);
    return res;
}

FORCE_INLINE
__m256 _mm256_vbslq_f32(__m256i filter, __m256 a, __m256 b)
{
    __m256 res = {0};
    res.vect_f32[0] = vbslq_f32(filter.vect_u32[0], a.vect_f32[0], b.vect_f32[0]);
    res.vect_f32[1] = vbslq_f32(filter.vect_u32[1], a.vect_f32[1], b.vect_f32[1]);
    return res;
}

FORCE_INLINE
__m256d _mm256_vbslq_f64(__m256i filter, __m256d a, __m256d b)
{
    __m256d res = {0};
    res.vect_f64[0] = vbslq_f64(filter.vect_u64[0], a.vect_f64[0], b.vect_f64[0]);
    res.vect_f64[1] = vbslq_f64(filter.vect_u64[1], a.vect_f64[1], b.vect_f64[1]);
    return res;
}

FORCE_INLINE
__m512 _mm512_vbslq_f32(__m512i filter, __m512 a, __m512 b)
{
    __m512 res = {0};
    res.vect_f256[0] = _mm256_vbslq_f32(filter.vect_i256[0], a.vect_f256[0], b.vect_f256[0]);
    res.vect_f256[1] = _mm256_vbslq_f32(filter.vect_i256[1], a.vect_f256[1], b.vect_f256[1]);
    return res;
}

FORCE_INLINE
__m512d _mm512_vbslq_f64(__m512i filter, __m512d a, __m512d b)
{
    __m512d res = {0};
    res.vect_f256[0] = _mm256_vbslq_f64(filter.vect_i256[0], a.vect_f256[0], b.vect_f256[0]);
    res.vect_f256[1] = _mm256_vbslq_f64(filter.vect_i256[1], a.vect_f256[1], b.vect_f256[1]);
    return res;
}

FORCE_INLINE
uint64x2_t vchknan_f64(float64x2_t a)
{
    uint64x2_t vectInf = vdupq_n_u64(0x7FF0000000000000);
    uint64x2_t vectMask = vdupq_n_u64(0x7FFFFFFFFFFFFFFF);
    uint64x2_t src = ((uint64x2_t)a);
    uint64x2_t normal = vandq_u64(vectMask, src);

    return vcgtq_u64(normal, vectInf);
}

FORCE_INLINE
uint64x2_t vchkdn_f64(float64x2_t a)
{
    uint64x2_t origin = vdupq_n_u64(0x000FFFFFFFFFFFFF);
    float64x2_t maxDn = ((float64x2_t)origin);

    return vcleq_f64(vabsq_f64(a), maxDn);
}

FORCE_INLINE
uint32x4_t vchkdn_f32(float32x4_t a)
{
    uint32x4_t origin = vdupq_n_u32(0x007FFFFF);
    float32x4_t maxDn = vreinterpretq_f32_u32(origin);

    return vcleq_f32(vabsq_f32(a), maxDn);
}

FORCE_INLINE
uint16x8_t vmovl_low_u8(uint8x16_t a)
{
    uint16x8_t res;
    __asm__ __volatile__("ushll %[dst].8H, %[src].8B, #0      \n\t"
        : [ dst ] "=w"(res)
        : [ src ] "w"(a)
        : /* No clobbers */);

    return res;
}

FORCE_INLINE
int64x2_t vmull_low_n_s32_inner(int32x4_t a, int32_t b)
{
    int64x2_t res;
    __asm __volatile("smull %[dst].2D, %[src1].2S, %[src2].S[0] \n\t"
        : [ dst ] "=w"(res)
        : [ src1 ] "w"(a), [ src2 ] "w"(b)
        : /* No clobbers */);
    return res;
}

FORCE_INLINE
__m512d _mm_setzero_f512_pd()
{
    __m512d res;
    __m128d tmp;
    tmp.vect_f64 = vdupq_n_f64(0.0);
    res.vect_f128[0] = tmp;
    res.vect_f128[1] = tmp;
    res.vect_f128[0x2] = tmp;
    res.vect_f128[0x3] = tmp;
    return res;
}

FORCE_INLINE
__m512 _mm_setzero_f512_ps()
{
    __m512 res;
    __m128 tmp;
    tmp.vect_f32 = vdupq_n_f32(0.0f);
    res.vect_f128[0] = tmp;
    res.vect_f128[1] = tmp;
    res.vect_f128[0x2] = tmp;
    res.vect_f128[0x3] = tmp;
    return res;
}

#if defined(GCC_VERSION) && GCC_VERSION >= GCC_VERSION_1000
FORCE_INLINE __m128bh _mm_setzero_128bh()
{
    __m128bh res;
    res.vect_bf16 = vreinterpretq_bf16_s16(vdupq_n_s16(0));
    return res;
}

FORCE_INLINE __m256bh _mm_setzero_256bh()
{
    __m256bh res;
    res.vect_f128[0] = _mm_setzero_128bh();
    res.vect_f128[1] = res.vect_f128[0];
    return res;
}

FORCE_INLINE __m512bh _mm_setzero_512bh()
{
    __m512bh res;
    res.vect_f256[0] = _mm_setzero_256bh();
    res.vect_f256[1] = res.vect_f256[0];
    return res;
}
#endif

FORCE_INLINE
float32x4_t vcvt_f32_f64_inner(float64x2_t a, float64x2_t b)
{
    float32x4_t dst;
    __asm __volatile("fcvtn %[dst].2S, %[lo].2D                     \n\t"
        "fcvtn2 %[dst].4S, %[hi].2D                    \n\t"
        : [ dst ] "=&w"(dst)
        : [ lo ] "w"(a), [ hi ] "w"(b));
    return dst;
}

FORCE_INLINE
int32x4_t vmull_low_s16_inner(int16x8_t a, int16x8_t b)
{
    int32x4_t res;
    __asm __volatile("smull %[dst].4S, %[src1].4H, %[src2].4H \n\t"
        : [ dst ] "=w"(res)
        : [ src1 ] "w"(a), [ src2 ] "w"(b)
        : /* No clobbers */
    );
    return res;
}

FORCE_INLINE
int16x8_t vmovnq_s32(int32x4_t a, int32x4_t b)
{
    int16x8_t res;
    __asm __volatile("xtn %[dst].4H, %[low].4S \n\t"
        "xtn2 %[dst].8H, %[high].4S \n\t"
        : [ dst ] "=&w"(res)
        : [ low ] "w"(a), [ high ] "w"(b)
        : /* No clobbers */
    );
    return res;
}

FORCE_INLINE
uint32x4_t vsha256hq_u32_inner(uint32x4_t a, uint32x4_t b, uint32x4_t c)
{
    __asm __volatile("sha256h %q[a], %q[b],%[c].4s"
        : [ a ] "+&w"(a)
        : [ b ] "w"(b), [ c ] "w"(c)
        : /* No clobbers */
    );
    return a;
}

FORCE_INLINE
float32_t select4_ps(__m128 src, int imm8)
{
    float32_t res = 0;
    switch (imm8) {
        case 0:
            res = vgetq_lane_f32(src.vect_f32, 0);
            break;
        case 1:
            res = vgetq_lane_f32(src.vect_f32, 1);
            break;
        case 0x2:
            res = vgetq_lane_f32(src.vect_f32, 0x2);
            break;
        case 0x3:
            res = vgetq_lane_f32(src.vect_f32, 0x3);
            break;
        default:
            break;
    }
    return res;
}

FORCE_INLINE
int16_t select4_pi16(__m64 src, int imm8)
{
    int16_t res = 0;
    switch (imm8) {
        case 0:
            res = vget_lane_s16(src.vect_s16, 0);
            break;
        case 1:
            res = vget_lane_s16(src.vect_s16, 1);
            break;
        case 0x2:
            res = vget_lane_s16(src.vect_s16, 0x2);
            break;
        case 0x3:
            res = vget_lane_s16(src.vect_s16, 0x3);
            break;
        default:
            break;
    }
    return res;
}

FORCE_INLINE
float64_t select4_256_pd(__m256d src, int imm8)
{
    float64_t res = 0;
    switch (imm8) {
        case 0:
            res = vgetq_lane_f64(src.vect_f64[0], 0);
            break;
        case 1:
            res = vgetq_lane_f64(src.vect_f64[0], 1);
            break;
        case 0x2:
            res = vgetq_lane_f64(src.vect_f64[1], 0);
            break;
        case 0x3:
            res = vgetq_lane_f64(src.vect_f64[1], 1);
            break;
        default:
            break;
    }
    return res;
}

FORCE_INLINE
int64_t select4_256_epi64(__m256i src, int imm8)
{
    int64_t res = 0;
    switch (imm8) {
        case 0:
            res = vgetq_lane_s64(src.vect_s64[0], 0);
            break;
        case 1:
            res = vgetq_lane_s64(src.vect_s64[0], 1);
            break;
        case 0x2:
            res = vgetq_lane_s64(src.vect_s64[1], 0);
            break;
        case 0x3:
            res = vgetq_lane_s64(src.vect_s64[1], 1);
            break;
        default:
            break;
    }
    return res;
}

FORCE_INLINE
__m128i select4_512_128i(__m512i src, int imm8)
{
    __m128i res;
    if (LIKELY(imm8 >= 0 && imm8 < 0x4)) {
        return src.vect_i128[imm8];
    } else {
        res.vect_s32 = vdupq_n_s32(0);
    }
    return res;
}

FORCE_INLINE
__m128 select4_512_ps(__m512 src, int imm8)
{
    __m128 ret;
    if (LIKELY(imm8 >= 0 && imm8 < 0x4)) {
        ret = src.vect_f128[imm8];
    } else {
        ret.vect_f32 = vdupq_n_f32(0);
    }
    return ret;
}

FORCE_INLINE
double scale_pd(double src1, double src2)
{
    double dst, tmp_src1 = 0.0, tmp_src2 = 0.0;
    if (isnan(src2)) {
    } else if (isnan(src1)) {
    } else {
        tmp_src1 = src1;
        tmp_src2 = src2;
        if (fpclassify(src2) == FP_ZERO) {
            return src1;
        }
        if (fpclassify(src1) == FP_ZERO) {
            tmp_src2 = 0;
        }
    }
    dst = tmp_src1 * powl(POW_BASE, floor(tmp_src2));
    return dst;
}

FORCE_INLINE
float scale_ps(float src1, float src2)
{
    float dst, tmp_src1 = 0.0, tmp_src2 = 0.0;
    if (isnan(src2)) {
    } else if (isnan(src1)) {
    } else {
        tmp_src1 = src1;
        tmp_src2 = src2;
    }
    dst = tmp_src1 * powl(POW_BASE, floor(tmp_src2));
    return dst;
}

FORCE_INLINE
__m512i load_32_pos(__m512i src, void const * addr, int pos)
{
    __m512i res;
    switch (pos) {
        case 0:
            res.vect_s32[0] = vld1q_s32((const int32_t *)addr);
            res.vect_s32[1] = vld1q_s32((const int32_t *)addr + 0x4);
            res.vect_s32[0x2] = vld1q_s32((const int32_t *)addr + 0x8);
            res.vect_s32[0x3] = vld1q_s32((const int32_t *)addr + 0xC);
            break;
        case 1:
            res.vect_s32[0] = vld1q_s32((const int32_t *)addr);
            res.vect_s32[1] = vld1q_s32((const int32_t *)addr + 0x4);
            res.vect_s32[0x2] = vld1q_s32((const int32_t *)addr + 0x8);
            res.vect_s32[0x3] = vld1q_s32((const int32_t *)addr + 0xC);
            res.vect_s32[0x3] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[0x3], 0x3), res.vect_s32[0x3], 0x3);
            break;
        case 0x2:
            res.vect_s32[0] = vld1q_s32((const int32_t *)addr);
            res.vect_s32[1] = vld1q_s32((const int32_t *)addr + 0x4);
            res.vect_s32[0x2] = vld1q_s32((const int32_t *)addr + 0x8);
            res.vect_s32[0x3] = vld1q_s32((const int32_t *)addr + 0xC);
            res.vect_s32[0x3] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[0x3], 0x2), res.vect_s32[0x3], 0x2);
            res.vect_s32[0x3] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[0x3], 0x3), res.vect_s32[0x3], 0x3);
            break;
        case 0x3:
            res.vect_s32[0] = vld1q_s32((const int32_t *)addr);
            res.vect_s32[1] = vld1q_s32((const int32_t *)addr + 0x4);
            res.vect_s32[0x2] = vld1q_s32((const int32_t *)addr + 0x8);
            res.vect_s32[0x3] = vld1q_s32((const int32_t *)addr + 0xC);
            res.vect_s32[0x3] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[0x3], 1), res.vect_s32[0x3], 1);
            res.vect_s32[0x3] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[0x3], 0x2), res.vect_s32[0x3], 0x2);
            res.vect_s32[0x3] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[0x3], 0x3), res.vect_s32[0x3], 0x3);
            break;
        case 0x4:
            res.vect_s32[0] = vld1q_s32((const int32_t *)addr);
            res.vect_s32[1] = vld1q_s32((const int32_t *)addr + 0x4);
            res.vect_s32[0x2] = vld1q_s32((const int32_t *)addr + 0x8);
            res.vect_s32[0x3] = vaddq_s32(src.vect_s32[0x3], vdupq_n_s32(0));
            break;
        case 0x5:
            res.vect_s32[0] = vld1q_s32((const int32_t *)addr);
            res.vect_s32[1] = vld1q_s32((const int32_t *)addr + 0x4);
            res.vect_s32[0x2] = vld1q_s32((const int32_t *)addr + 0x8);
            res.vect_s32[0x2] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[0x2], 0x3), res.vect_s32[0x2], 0x3);
            res.vect_s32[0x3] = vaddq_s32(src.vect_s32[0x3], vdupq_n_s32(0));
            break;
        case 0x6:
            res.vect_s32[0] = vld1q_s32((const int32_t *)addr);
            res.vect_s32[1] = vld1q_s32((const int32_t *)addr + 0x4);
            res.vect_s32[0x2] = vld1q_s32((const int32_t *)addr + 0x8);
            res.vect_s32[0x2] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[0x2], 0x2), res.vect_s32[0x2], 0x2);
            res.vect_s32[0x2] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[0x2], 0x3), res.vect_s32[0x2], 0x3);
            res.vect_s32[0x3] = vaddq_s32(src.vect_s32[0x3], vdupq_n_s32(0));
            break;
        case 0x7:
            res.vect_s32[0] = vld1q_s32((const int32_t *)addr);
            res.vect_s32[1] = vld1q_s32((const int32_t *)addr + 0x4);
            res.vect_s32[0x2] = vld1q_s32((const int32_t *)addr + 0x8);
            res.vect_s32[0x2] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[0x2], 1), res.vect_s32[0x2], 1);
            res.vect_s32[0x2] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[0x2], 0x2), res.vect_s32[0x2], 0x2);
            res.vect_s32[0x2] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[0x2], 0x3), res.vect_s32[0x2], 0x3);
            res.vect_s32[0x3] = vaddq_s32(src.vect_s32[0x3], vdupq_n_s32(0));
            break;
        case 0x8:
            res.vect_s32[0] = vld1q_s32((const int32_t *)addr);
            res.vect_s32[1] = vld1q_s32((const int32_t *)addr + 0x4);
            res.vect_s32[0x2] = vaddq_s32(src.vect_s32[0x2], vdupq_n_s32(0));
            res.vect_s32[0x3] = vaddq_s32(src.vect_s32[0x3], vdupq_n_s32(0));
            break;
        case 0x9:
            res.vect_s32[0] = vld1q_s32((const int32_t *)addr);
            res.vect_s32[1] = vld1q_s32((const int32_t *)addr + 0x4);
            res.vect_s32[1] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[1], 0x3), res.vect_s32[1], 0x3);
            res.vect_s32[0x2] = vaddq_s32(src.vect_s32[0x2], vdupq_n_s32(0));
            res.vect_s32[0x3] = vaddq_s32(src.vect_s32[0x3], vdupq_n_s32(0));
            break;
        case 0xA:
            res.vect_s32[0] = vld1q_s32((const int32_t *)addr);
            res.vect_s32[1] = vld1q_s32((const int32_t *)addr + 0x4);
            res.vect_s32[1] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[1], 0x2), res.vect_s32[1], 0x2);
            res.vect_s32[1] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[1], 0x3), res.vect_s32[1], 0x3);
            res.vect_s32[0x2] = vaddq_s32(src.vect_s32[0x2], vdupq_n_s32(0));
            res.vect_s32[0x3] = vaddq_s32(src.vect_s32[0x3], vdupq_n_s32(0));
            break;
        case 0xB:
            res.vect_s32[0] = vld1q_s32((const int32_t *)addr);
            res.vect_s32[1] = vld1q_s32((const int32_t *)addr + 0x4);
            res.vect_s32[1] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[1], 1), res.vect_s32[1], 1);
            res.vect_s32[1] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[1], 0x2), res.vect_s32[1], 0x2);
            res.vect_s32[1] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[1], 0x3), res.vect_s32[1], 0x3);
            res.vect_s32[0x2] = vaddq_s32(src.vect_s32[0x2], vdupq_n_s32(0));
            res.vect_s32[0x3] = vaddq_s32(src.vect_s32[0x3], vdupq_n_s32(0));
            break;
        case 0xC:
            res.vect_s32[0] = vld1q_s32((const int32_t *)addr);
            res.vect_s32[1] = vaddq_s32(src.vect_s32[1], vdupq_n_s32(0));
            res.vect_s32[0x2] = vaddq_s32(src.vect_s32[0x2], vdupq_n_s32(0));
            res.vect_s32[0x3] = vaddq_s32(src.vect_s32[0x3], vdupq_n_s32(0));
            break;
        case 0xD:
            res.vect_s32[0] = vld1q_s32((const int32_t *)addr);
            res.vect_s32[0] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[0], 0x3), res.vect_s32[0], 0x3);
            res.vect_s32[1] = vaddq_s32(src.vect_s32[1], vdupq_n_s32(0));
            res.vect_s32[0x2] = vaddq_s32(src.vect_s32[0x2], vdupq_n_s32(0));
            res.vect_s32[0x3] = vaddq_s32(src.vect_s32[0x3], vdupq_n_s32(0));
            break;
        case 0xE:
            res.vect_s32[0] = vld1q_s32((const int32_t *)addr);
            res.vect_s32[0] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[0], 0x2), res.vect_s32[0], 0x2);
            res.vect_s32[0] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[0], 0x3), res.vect_s32[0], 0x3);
            res.vect_s32[1] = vaddq_s32(src.vect_s32[1], vdupq_n_s32(0));
            res.vect_s32[0x2] = vaddq_s32(src.vect_s32[0x2], vdupq_n_s32(0));
            res.vect_s32[0x3] = vaddq_s32(src.vect_s32[0x3], vdupq_n_s32(0));
            break;
        case 0xF:
            res.vect_s32[0] = vld1q_s32((const int32_t *)addr);
            res.vect_s32[0] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[0], 1), res.vect_s32[0], 1);
            res.vect_s32[0] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[0], 0x2), res.vect_s32[0], 0x2);
            res.vect_s32[0] = vsetq_lane_s32(vgetq_lane_s32(src.vect_s32[0], 0x3), res.vect_s32[0], 0x3);
            res.vect_s32[1] = vaddq_s32(src.vect_s32[1], vdupq_n_s32(0));
            res.vect_s32[0x2] = vaddq_s32(src.vect_s32[0x2], vdupq_n_s32(0));
            res.vect_s32[0x3] = vaddq_s32(src.vect_s32[0x3], vdupq_n_s32(0));
            break;
        case 0x10:
            return src;
            break;
        default:
            break;
    }
    return res;
}

FORCE_INLINE
__m512i load_64_pos(__m512i src, void const * addr, int pos)
{
    __m512i res;
    switch (pos) {
        case 0:
            res.vect_s64[0] = vld1q_s64((const int64_t *)addr);
            res.vect_s64[1] = vld1q_s64((const int64_t *)addr + 0x2);
            res.vect_s64[0x2] = vld1q_s64((const int64_t *)addr + 0x4);
            res.vect_s64[0x3] = vld1q_s64((const int64_t *)addr + 0x6);
            break;
        case 1:
            res.vect_s64[0] = vld1q_s64((const int64_t *)addr);
            res.vect_s64[1] = vld1q_s64((const int64_t *)addr + 0x2);
            res.vect_s64[0x2] = vld1q_s64((const int64_t *)addr + 0x4);
            res.vect_s64[0x3] = vld1q_s64((const int64_t *)addr + 0x6);
            res.vect_s64[0x3] = vsetq_lane_s64(vgetq_lane_s64(src.vect_s64[0x3], 1), res.vect_s64[0x3], 1);
            break;
        case 0x2:
            res.vect_s64[0] = vld1q_s64((const int64_t *)addr);
            res.vect_s64[1] = vld1q_s64((const int64_t *)addr + 0x2);
            res.vect_s64[0x2] = vld1q_s64((const int64_t *)addr + 0x4);
            res.vect_s64[0x3] = vaddq_s64(src.vect_s64[0x3], vdupq_n_s64(0));
            break;
        case 0x3:
            res.vect_s64[0] = vld1q_s64((const int64_t *)addr);
            res.vect_s64[1] = vld1q_s64((const int64_t *)addr + 0x2);
            res.vect_s64[0x2] = vld1q_s64((const int64_t *)addr + 0x4);
            res.vect_s64[0x2] = vsetq_lane_s64(vgetq_lane_s64(src.vect_s64[0x2], 1), res.vect_s64[0x2], 1);
            res.vect_s64[0x3] = vaddq_s64(src.vect_s64[0x3], vdupq_n_s64(0));
            break;
        case 0x4:
            res.vect_s64[0] = vld1q_s64((const int64_t *)addr);
            res.vect_s64[1] = vld1q_s64((const int64_t *)addr + 0x2);
            res.vect_s64[0x2] = vaddq_s64(src.vect_s64[0x2], vdupq_n_s64(0));
            res.vect_s64[0x3] = vaddq_s64(src.vect_s64[0x3], vdupq_n_s64(0));
            break;
        case 0x5:
            res.vect_s64[0] = vld1q_s64((const int64_t *)addr);
            res.vect_s64[1] = vld1q_s64((const int64_t *)addr + 0x2);
            res.vect_s64[1] = vsetq_lane_s64(vgetq_lane_s64(src.vect_s64[1], 1), res.vect_s64[1], 1);
            res.vect_s64[0x2] = vaddq_s64(src.vect_s64[0x2], vdupq_n_s64(0));
            res.vect_s64[0x3] = vaddq_s64(src.vect_s64[0x3], vdupq_n_s64(0));
            break;
        case 0x6:
            res.vect_s64[0] = vld1q_s64((const int64_t *)addr);
            res.vect_s64[1] = vaddq_s64(src.vect_s64[1], vdupq_n_s64(0));
            res.vect_s64[0x2] = vaddq_s64(src.vect_s64[0x2], vdupq_n_s64(0));
            res.vect_s64[0x3] = vaddq_s64(src.vect_s64[0x3], vdupq_n_s64(0));
            break;
        case 0x7:
            res.vect_s64[0] = vld1q_s64((const int64_t *)addr);
            res.vect_s64[0] = vsetq_lane_s64(vgetq_lane_s64(src.vect_s64[0], 1), res.vect_s64[0], 1);
            res.vect_s64[1] = vaddq_s64(src.vect_s64[1], vdupq_n_s64(0));
            res.vect_s64[0x2] = vaddq_s64(src.vect_s64[0x2], vdupq_n_s64(0));
            res.vect_s64[0x3] = vaddq_s64(src.vect_s64[0x3], vdupq_n_s64(0));
            break;
        case 0x8:
            return src;
            break;
        default:
            break;
    }
    return res;
}

FORCE_INLINE
__m512 load_ps_pos(__m512 src, void const * addr, int pos)
{
    __m512 res;
    switch (pos) {
        case 0:
            res.vect_f32[0] = vld1q_f32((const float32_t *)addr);
            res.vect_f32[1] = vld1q_f32((const float32_t *)addr + 0x4);
            res.vect_f32[0x2] = vld1q_f32((const float32_t *)addr + 0x8);
            res.vect_f32[0x3] = vld1q_f32((const float32_t *)addr + 0xC);
            break;
        case 1:
            res.vect_f32[0] = vld1q_f32((const float32_t *)addr);
            res.vect_f32[1] = vld1q_f32((const float32_t *)addr + 0x4);
            res.vect_f32[0x2] = vld1q_f32((const float32_t *)addr + 0x8);
            res.vect_f32[0x3] = vld1q_f32((const float32_t *)addr + 0xC);
            res.vect_f32[0x3] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[0x3], 0x3), res.vect_f32[0x3], 0x3);
            break;
        case 0x2:
            res.vect_f32[0] = vld1q_f32((const float32_t *)addr);
            res.vect_f32[1] = vld1q_f32((const float32_t *)addr + 0x4);
            res.vect_f32[0x2] = vld1q_f32((const float32_t *)addr + 0x8);
            res.vect_f32[0x3] = vld1q_f32((const float32_t *)addr + 0xC);
            res.vect_f32[0x3] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[0x3], 0x2), res.vect_f32[0x3], 0x2);
            res.vect_f32[0x3] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[0x3], 0x3), res.vect_f32[0x3], 0x3);
            break;
        case 0x3:
            res.vect_f32[0] = vld1q_f32((const float32_t *)addr);
            res.vect_f32[1] = vld1q_f32((const float32_t *)addr + 0x4);
            res.vect_f32[0x2] = vld1q_f32((const float32_t *)addr + 0x8);
            res.vect_f32[0x3] = vld1q_f32((const float32_t *)addr + 0xC);
            res.vect_f32[0x3] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[0x3], 1), res.vect_f32[0x3], 1);
            res.vect_f32[0x3] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[0x3], 0x2), res.vect_f32[0x3], 0x2);
            res.vect_f32[0x3] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[0x3], 0x3), res.vect_f32[0x3], 0x3);
            break;
        case 0x4:
            res.vect_f32[0] = vld1q_f32((const float32_t *)addr);
            res.vect_f32[1] = vld1q_f32((const float32_t *)addr + 0x4);
            res.vect_f32[0x2] = vld1q_f32((const float32_t *)addr + 0x8);
            res.vect_f32[0x3] = vaddq_f32(src.vect_f32[0x3], vdupq_n_f32(0));
            break;
        case 0x5:
            res.vect_f32[0] = vld1q_f32((const float32_t *)addr);
            res.vect_f32[1] = vld1q_f32((const float32_t *)addr + 0x4);
            res.vect_f32[0x2] = vld1q_f32((const float32_t *)addr + 0x8);
            res.vect_f32[0x2] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[0x2], 0x3), res.vect_f32[0x2], 0x3);
            res.vect_f32[0x3] = vaddq_f32(src.vect_f32[0x3], vdupq_n_f32(0));
            break;
        case 0x6:
            res.vect_f32[0] = vld1q_f32((const float32_t *)addr);
            res.vect_f32[1] = vld1q_f32((const float32_t *)addr + 0x4);
            res.vect_f32[0x2] = vld1q_f32((const float32_t *)addr + 0x8);
            res.vect_f32[0x2] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[0x2], 0x2), res.vect_f32[0x2], 0x2);
            res.vect_f32[0x2] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[0x2], 0x3), res.vect_f32[0x2], 0x3);
            res.vect_f32[0x3] = vaddq_f32(src.vect_f32[0x3], vdupq_n_f32(0));
            break;
        case 0x7:
            res.vect_f32[0] = vld1q_f32((const float32_t *)addr);
            res.vect_f32[1] = vld1q_f32((const float32_t *)addr + 0x4);
            res.vect_f32[0x2] = vld1q_f32((const float32_t *)addr + 0x8);
            res.vect_f32[0x2] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[0x2], 1), res.vect_f32[0x2], 1);
            res.vect_f32[0x2] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[0x2], 0x2), res.vect_f32[0x2], 0x2);
            res.vect_f32[0x2] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[0x2], 0x3), res.vect_f32[0x2], 0x3);
            res.vect_f32[0x3] = vaddq_f32(src.vect_f32[0x3], vdupq_n_f32(0));
            break;
        case 0x8:
            res.vect_f32[0] = vld1q_f32((const float32_t *)addr);
            res.vect_f32[1] = vld1q_f32((const float32_t *)addr + 0x4);
            res.vect_f32[0x2] = vaddq_f32(src.vect_f32[0x2], vdupq_n_f32(0));
            res.vect_f32[0x3] = vaddq_f32(src.vect_f32[0x3], vdupq_n_f32(0));
            break;
        case 0x9:
            res.vect_f32[0] = vld1q_f32((const float32_t *)addr);
            res.vect_f32[1] = vld1q_f32((const float32_t *)addr + 0x4);
            res.vect_f32[1] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[1], 0x3), res.vect_f32[1], 0x3);
            res.vect_f32[0x2] = vaddq_f32(src.vect_f32[0x2], vdupq_n_f32(0));
            res.vect_f32[0x3] = vaddq_f32(src.vect_f32[0x3], vdupq_n_f32(0));
            break;
        case 0xA:
            res.vect_f32[0] = vld1q_f32((const float32_t *)addr);
            res.vect_f32[1] = vld1q_f32((const float32_t *)addr + 0x4);
            res.vect_f32[1] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[1], 0x2), res.vect_f32[1], 0x2);
            res.vect_f32[1] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[1], 0x3), res.vect_f32[1], 0x3);
            res.vect_f32[0x2] = vaddq_f32(src.vect_f32[0x2], vdupq_n_f32(0));
            res.vect_f32[0x3] = vaddq_f32(src.vect_f32[0x3], vdupq_n_f32(0));
            break;
        case 0xB:
            res.vect_f32[0] = vld1q_f32((const float32_t *)addr);
            res.vect_f32[1] = vld1q_f32((const float32_t *)addr + 0x4);
            res.vect_f32[1] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[1], 1), res.vect_f32[1], 1);
            res.vect_f32[1] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[1], 0x2), res.vect_f32[1], 0x2);
            res.vect_f32[1] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[1], 0x3), res.vect_f32[1], 0x3);
            res.vect_f32[0x2] = vaddq_f32(src.vect_f32[0x2], vdupq_n_f32(0));
            res.vect_f32[0x3] = vaddq_f32(src.vect_f32[0x3], vdupq_n_f32(0));
            break;
        case 0xC:
            res.vect_f32[0] = vld1q_f32((const float32_t *)addr);
            res.vect_f32[1] = vaddq_f32(src.vect_f32[1], vdupq_n_f32(0));
            res.vect_f32[0x2] = vaddq_f32(src.vect_f32[0x2], vdupq_n_f32(0));
            res.vect_f32[0x3] = vaddq_f32(src.vect_f32[0x3], vdupq_n_f32(0));
            break;
        case 0xD:
            res.vect_f32[0] = vld1q_f32((const float32_t *)addr);
            res.vect_f32[0] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[0], 0x3), res.vect_f32[0], 0x3);
            res.vect_f32[1] = vaddq_f32(src.vect_f32[1], vdupq_n_f32(0));
            res.vect_f32[0x2] = vaddq_f32(src.vect_f32[0x2], vdupq_n_f32(0));
            res.vect_f32[0x3] = vaddq_f32(src.vect_f32[0x3], vdupq_n_f32(0));
            break;
        case 0xE:
            res.vect_f32[0] = vld1q_f32((const float32_t *)addr);
            res.vect_f32[0] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[0], 0x2), res.vect_f32[0], 0x2);
            res.vect_f32[0] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[0], 0x3), res.vect_f32[0], 0x3);
            res.vect_f32[1] = vaddq_f32(src.vect_f32[1], vdupq_n_f32(0));
            res.vect_f32[0x2] = vaddq_f32(src.vect_f32[0x2], vdupq_n_f32(0));
            res.vect_f32[0x3] = vaddq_f32(src.vect_f32[0x3], vdupq_n_f32(0));
            break;
        case 0xF:
            res.vect_f32[0] = vld1q_f32((const float32_t *)addr);
            res.vect_f32[0] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[0], 1), res.vect_f32[0], 1);
            res.vect_f32[0] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[0], 0x2), res.vect_f32[0], 0x2);
            res.vect_f32[0] = vsetq_lane_f32(vgetq_lane_f32(src.vect_f32[0], 0x3), res.vect_f32[0], 0x3);
            res.vect_f32[1] = vaddq_f32(src.vect_f32[1], vdupq_n_f32(0));
            res.vect_f32[0x2] = vaddq_f32(src.vect_f32[0x2], vdupq_n_f32(0));
            res.vect_f32[0x3] = vaddq_f32(src.vect_f32[0x3], vdupq_n_f32(0));
            break;
        case 0x10:
            return src;
            break;
        default:
            break;
    }
    return res;
}

FORCE_INLINE
__m512d load_pd_pos(__m512d src, void const * addr, int pos)
{
    __m512d res;
    switch (pos) {
        case 0:
            res.vect_f64[0] = vld1q_f64((const float64_t *)addr);
            res.vect_f64[1] = vld1q_f64((const float64_t *)addr + 0x2);
            res.vect_f64[0x2] = vld1q_f64((const float64_t *)addr + 0x4);
            res.vect_f64[0x3] = vld1q_f64((const float64_t *)addr + 0x6);
            break;
        case 1:
            res.vect_f64[0] = vld1q_f64((const float64_t *)addr);
            res.vect_f64[1] = vld1q_f64((const float64_t *)addr + 0x2);
            res.vect_f64[0x2] = vld1q_f64((const float64_t *)addr + 0x4);
            res.vect_f64[0x3] = vld1q_f64((const float64_t *)addr + 0x6);
            res.vect_f64[0x3] = vsetq_lane_f64(vgetq_lane_f64(src.vect_f64[0x3], 1), res.vect_f64[0x3], 1);
            break;
        case 0x2:
            res.vect_f64[0] = vld1q_f64((const float64_t *)addr);
            res.vect_f64[1] = vld1q_f64((const float64_t *)addr + 0x2);
            res.vect_f64[0x2] = vld1q_f64((const float64_t *)addr + 0x4);
            res.vect_f64[0x3] = vaddq_f64(src.vect_f64[0x3], vdupq_n_f64(0));
            break;
        case 0x3:
            res.vect_f64[0] = vld1q_f64((const float64_t *)addr);
            res.vect_f64[1] = vld1q_f64((const float64_t *)addr + 0x2);
            res.vect_f64[0x2] = vld1q_f64((const float64_t *)addr + 0x4);
            res.vect_f64[0x2] = vsetq_lane_f64(vgetq_lane_f64(src.vect_f64[0x2], 1), res.vect_f64[0x2], 1);
            res.vect_f64[0x3] = vaddq_f64(src.vect_f64[0x3], vdupq_n_f64(0));
            break;
        case 0x4:
            res.vect_f64[0] = vld1q_f64((const float64_t *)addr);
            res.vect_f64[1] = vld1q_f64((const float64_t *)addr + 0x2);
            res.vect_f64[0x2] = vaddq_f64(src.vect_f64[0x2], vdupq_n_f64(0));
            res.vect_f64[0x3] = vaddq_f64(src.vect_f64[0x3], vdupq_n_f64(0));
            break;
        case 0x5:
            res.vect_f64[0] = vld1q_f64((const float64_t *)addr);
            res.vect_f64[1] = vld1q_f64((const float64_t *)addr + 0x2);
            res.vect_f64[1] = vsetq_lane_f64(vgetq_lane_f64(src.vect_f64[1], 1), res.vect_f64[1], 1);
            res.vect_f64[0x2] = vaddq_f64(src.vect_f64[0x2], vdupq_n_f64(0));
            res.vect_f64[0x3] = vaddq_f64(src.vect_f64[0x3], vdupq_n_f64(0));
            break;
        case 0x6:
            res.vect_f64[0] = vld1q_f64((const float64_t *)addr);
            res.vect_f64[1] = vaddq_f64(src.vect_f64[1], vdupq_n_f64(0));
            res.vect_f64[0x2] = vaddq_f64(src.vect_f64[0x2], vdupq_n_f64(0));
            res.vect_f64[0x3] = vaddq_f64(src.vect_f64[0x3], vdupq_n_f64(0));
            break;
        case 0x7:
            res.vect_f64[0] = vld1q_f64((const float64_t *)addr);
            res.vect_f64[0] = vsetq_lane_f64(vgetq_lane_f64(src.vect_f64[0], 1), res.vect_f64[0], 1);
            res.vect_f64[1] = vaddq_f64(src.vect_f64[1], vdupq_n_f64(0));
            res.vect_f64[0x2] = vaddq_f64(src.vect_f64[0x2], vdupq_n_f64(0));
            res.vect_f64[0x3] = vaddq_f64(src.vect_f64[0x3], vdupq_n_f64(0));
            break;
        case 0x8:
            return src;
            break;
        default:
            break;
    }
    return res;
}

FORCE_INLINE
void store_32_pos(__m512i v, void *addr, int pos)
{
    switch (pos) {
        case 0:
            vst1q_s32((int32_t *)addr, v.vect_s32[0]);
            vst1q_s32((int32_t *)addr + 0x4, v.vect_s32[1]);
            vst1q_s32((int32_t *)addr + 0x8, v.vect_s32[0x2]);
            vst1q_s32((int32_t *)addr + 0xC, v.vect_s32[0x3]);
            break;
        case 1:
            vst1q_s32((int32_t *)addr, v.vect_s32[0]);
            vst1q_s32((int32_t *)addr + 0x4, v.vect_s32[1]);
            vst1q_s32((int32_t *)addr + 0x8, v.vect_s32[0x2]);
            vst1q_lane_s32((int32_t *)addr + 0xC, v.vect_s32[0x3], 0);
            vst1q_lane_s32((int32_t *)addr + 0xD, v.vect_s32[0x3], 1);
            vst1q_lane_s32((int32_t *)addr + 0xE, v.vect_s32[0x3], 0x2);
            break;
        case 0x2:
            vst1q_s32((int32_t *)addr, v.vect_s32[0]);
            vst1q_s32((int32_t *)addr + 0x4, v.vect_s32[1]);
            vst1q_s32((int32_t *)addr + 0x8, v.vect_s32[0x2]);
            vst1q_lane_s32((int32_t *)addr + 0xC, v.vect_s32[0x3], 0);
            vst1q_lane_s32((int32_t *)addr + 0xD, v.vect_s32[0x3], 1);
            break;
        case 0x3:
            vst1q_s32((int32_t *)addr, v.vect_s32[0]);
            vst1q_s32((int32_t *)addr + 0x4, v.vect_s32[1]);
            vst1q_s32((int32_t *)addr + 0x8, v.vect_s32[0x2]);
            vst1q_lane_s32((int32_t *)addr + 0xC, v.vect_s32[0x3], 0);
            break;
        case 0x4:
            vst1q_s32((int32_t *)addr, v.vect_s32[0]);
            vst1q_s32((int32_t *)addr + 0x4, v.vect_s32[1]);
            vst1q_s32((int32_t *)addr + 0x8, v.vect_s32[0x2]);
            break;
        case 0x5:
            vst1q_s32((int32_t *)addr, v.vect_s32[0]);
            vst1q_s32((int32_t *)addr + 0x4, v.vect_s32[1]);
            vst1q_lane_s32((int32_t *)addr + 0x8, v.vect_s32[0x2], 0);
            vst1q_lane_s32((int32_t *)addr + 0x9, v.vect_s32[0x2], 1);
            vst1q_lane_s32((int32_t *)addr + 0xA, v.vect_s32[0x2], 0x2);
            break;
        case 0x6:
            vst1q_s32((int32_t *)addr, v.vect_s32[0]);
            vst1q_s32((int32_t *)addr + 0x4, v.vect_s32[1]);
            vst1q_lane_s32((int32_t *)addr + 0x8, v.vect_s32[0x2], 0);
            vst1q_lane_s32((int32_t *)addr + 0x9, v.vect_s32[0x2], 1);
            break;
        case 0x7:
            vst1q_s32((int32_t *)addr, v.vect_s32[0]);
            vst1q_s32((int32_t *)addr + 0x4, v.vect_s32[1]);
            vst1q_lane_s32((int32_t *)addr + 0x8, v.vect_s32[0x2], 0);
            break;
        case 0x8:
            vst1q_s32((int32_t *)addr, v.vect_s32[0]);
            vst1q_s32((int32_t *)addr + 0x4, v.vect_s32[1]);
            break;
        case 0x9:
            vst1q_s32((int32_t *)addr, v.vect_s32[0]);
            vst1q_lane_s32((int32_t *)addr + 0x4, v.vect_s32[1], 0);
            vst1q_lane_s32((int32_t *)addr + 0x5, v.vect_s32[1], 1);
            vst1q_lane_s32((int32_t *)addr + 0x6, v.vect_s32[1], 0x2);
            break;
        case 0xA:
            vst1q_s32((int32_t *)addr, v.vect_s32[0]);
            vst1q_lane_s32((int32_t *)addr + 0x4, v.vect_s32[1], 0);
            vst1q_lane_s32((int32_t *)addr + 0x5, v.vect_s32[1], 1);
            break;
        case 0xB:
            vst1q_s32((int32_t *)addr, v.vect_s32[0]);
            vst1q_lane_s32((int32_t *)addr + 0x4, v.vect_s32[1], 0);
            break;
        case 0xC:
            vst1q_s32((int32_t *)addr, v.vect_s32[0]);
            break;
        case 0xD:
            vst1q_lane_s32((int32_t *)addr, v.vect_s32[0], 0);
            vst1q_lane_s32((int32_t *)addr + 1, v.vect_s32[0], 1);
            vst1q_lane_s32((int32_t *)addr + 0x2, v.vect_s32[0], 0x2);
            break;
        case 0xE:
            vst1q_lane_s32((int32_t *)addr, v.vect_s32[0], 0);
            vst1q_lane_s32((int32_t *)addr + 1, v.vect_s32[0], 1);
            break;
        case 0xF:
            vst1q_lane_s32((int32_t *)addr, v.vect_s32[0], 0);
            break;
        case 0x10:
            break;
        default:
            break;
    }
}

FORCE_INLINE
void store_64_pos(__m512i v, void *addr, int pos)
{
    switch (pos) {
        case 0:
            vst1q_s64((int64_t *)addr, v.vect_s64[0]);
            vst1q_s64((int64_t *)addr + 0x2, v.vect_s64[1]);
            vst1q_s64((int64_t *)addr + 0x4, v.vect_s64[0x2]);
            vst1q_s64((int64_t *)addr + 0x6, v.vect_s64[0x3]);
            break;
        case 1:
            vst1q_s64((int64_t *)addr, v.vect_s64[0]);
            vst1q_s64((int64_t *)addr + 0x2, v.vect_s64[1]);
            vst1q_s64((int64_t *)addr + 0x4, v.vect_s64[0x2]);
            vst1q_lane_s64((int64_t *)addr + 0x6, v.vect_s64[0x3], 0);
            break;
        case 0x2:
            vst1q_s64((int64_t *)addr, v.vect_s64[0]);
            vst1q_s64((int64_t *)addr + 0x2, v.vect_s64[1]);
            vst1q_s64((int64_t *)addr + 0x4, v.vect_s64[0x2]);
            break;
        case 0x3:
            vst1q_s64((int64_t *)addr, v.vect_s64[0]);
            vst1q_s64((int64_t *)addr + 0x2, v.vect_s64[1]);
            vst1q_lane_s64((int64_t *)addr + 0x4, v.vect_s64[0x2], 0);
            break;
        case 0x4:
            vst1q_s64((int64_t *)addr, v.vect_s64[0]);
            vst1q_s64((int64_t *)addr + 0x2, v.vect_s64[1]);
            break;
        case 0x5:
            vst1q_s64((int64_t *)addr, v.vect_s64[0]);
            vst1q_lane_s64((int64_t *)addr + 0x2, v.vect_s64[1], 0);
            break;
        case 0x6:
            vst1q_s64((int64_t *)addr, v.vect_s64[0]);
            break;
        case 0x7:
            vst1q_lane_s64((int64_t *)addr, v.vect_s64[0], 0);
            break;
        case 0x8:
            break;
        default:
            break;
    }
}

FORCE_INLINE
void store_ps_pos(__m512 v, void *addr, int pos)
{
    switch (pos) {
        case 0:
            vst1q_f32((float32_t *)addr, v.vect_f32[0]);
            vst1q_f32((float32_t *)addr + 0x4, v.vect_f32[1]);
            vst1q_f32((float32_t *)addr + 0x8, v.vect_f32[0x2]);
            vst1q_f32((float32_t *)addr + 0xC, v.vect_f32[0x3]);
            break;
        case 1:
            vst1q_f32((float32_t *)addr, v.vect_f32[0]);
            vst1q_f32((float32_t *)addr + 0x4, v.vect_f32[1]);
            vst1q_f32((float32_t *)addr + 0x8, v.vect_f32[0x2]);
            vst1q_lane_f32((float32_t *)addr + 0xC, v.vect_f32[0x3], 0);
            vst1q_lane_f32((float32_t *)addr + 0xD, v.vect_f32[0x3], 1);
            vst1q_lane_f32((float32_t *)addr + 0xE, v.vect_f32[0x3], 0x2);
            break;
        case 0x2:
            vst1q_f32((float32_t *)addr, v.vect_f32[0]);
            vst1q_f32((float32_t *)addr + 0x4, v.vect_f32[1]);
            vst1q_f32((float32_t *)addr + 0x8, v.vect_f32[0x2]);
            vst1q_lane_f32((float32_t *)addr + 0xC, v.vect_f32[0x3], 0);
            vst1q_lane_f32((float32_t *)addr + 0xD, v.vect_f32[0x3], 1);
            break;
        case 0x3:
            vst1q_f32((float32_t *)addr, v.vect_f32[0]);
            vst1q_f32((float32_t *)addr + 0x4, v.vect_f32[1]);
            vst1q_f32((float32_t *)addr + 0x8, v.vect_f32[0x2]);
            vst1q_lane_f32((float32_t *)addr + 0xC, v.vect_f32[0x3], 0);
            break;
        case 0x4:
            vst1q_f32((float32_t *)addr, v.vect_f32[0]);
            vst1q_f32((float32_t *)addr + 0x4, v.vect_f32[1]);
            vst1q_f32((float32_t *)addr + 0x8, v.vect_f32[0x2]);
            break;
        case 0x5:
            vst1q_f32((float32_t *)addr, v.vect_f32[0]);
            vst1q_f32((float32_t *)addr + 0x4, v.vect_f32[1]);
            vst1q_lane_f32((float32_t *)addr + 0x8, v.vect_f32[0x2], 0);
            vst1q_lane_f32((float32_t *)addr + 0x9, v.vect_f32[0x2], 1);
            vst1q_lane_f32((float32_t *)addr + 0xA, v.vect_f32[0x2], 0x2);
            break;
        case 0x6:
            vst1q_f32((float32_t *)addr, v.vect_f32[0]);
            vst1q_f32((float32_t *)addr + 0x4, v.vect_f32[1]);
            vst1q_lane_f32((float32_t *)addr + 0x8, v.vect_f32[0x2], 0);
            vst1q_lane_f32((float32_t *)addr + 0x9, v.vect_f32[0x2], 1);
            break;
        case 0x7:
            vst1q_f32((float32_t *)addr, v.vect_f32[0]);
            vst1q_f32((float32_t *)addr + 0x4, v.vect_f32[1]);
            vst1q_lane_f32((float32_t *)addr + 0x8, v.vect_f32[0x2], 0);
            break;
        case 0x8:
            vst1q_f32((float32_t *)addr, v.vect_f32[0]);
            vst1q_f32((float32_t *)addr + 0x4, v.vect_f32[1]);
            break;
        case 0x9:
            vst1q_f32((float32_t *)addr, v.vect_f32[0]);
            vst1q_lane_f32((float32_t *)addr + 0x4, v.vect_f32[1], 0);
            vst1q_lane_f32((float32_t *)addr + 0x5, v.vect_f32[1], 1);
            vst1q_lane_f32((float32_t *)addr + 0x6, v.vect_f32[1], 0x2);
            break;
        case 0xA:
            vst1q_f32((float32_t *)addr, v.vect_f32[0]);
            vst1q_lane_f32((float32_t *)addr + 0x4, v.vect_f32[1], 0);
            vst1q_lane_f32((float32_t *)addr + 0x5, v.vect_f32[1], 1);
            break;
        case 0xB:
            vst1q_f32((float32_t *)addr, v.vect_f32[0]);
            vst1q_lane_f32((float32_t *)addr + 0x4, v.vect_f32[1], 0);
            break;
        case 0xC:
            vst1q_f32((float32_t *)addr, v.vect_f32[0]);
            break;
        case 0xD:
            vst1q_lane_f32((float32_t *)addr, v.vect_f32[0], 0);
            vst1q_lane_f32((float32_t *)addr + 1, v.vect_f32[0], 1);
            vst1q_lane_f32((float32_t *)addr + 0x2, v.vect_f32[0], 0x2);
            break;
        case 0xE:
            vst1q_lane_f32((float32_t *)addr, v.vect_f32[0], 0);
            vst1q_lane_f32((float32_t *)addr + 1, v.vect_f32[0], 1);
            break;
        case 0xF:
            vst1q_lane_f32((float32_t *)addr, v.vect_f32[0], 0);
            break;
        case 0x10:
            break;
        default:
            break;
    }
}

FORCE_INLINE
void store_pd_pos(__m512d v, void *addr, int pos)
{
    switch (pos) {
        case 0:
            vst1q_f64((float64_t *)addr, v.vect_f64[0]);
            vst1q_f64((float64_t *)addr + 0x2, v.vect_f64[1]);
            vst1q_f64((float64_t *)addr + 0x4, v.vect_f64[0x2]);
            vst1q_f64((float64_t *)addr + 0x6, v.vect_f64[0x3]);
            break;
        case 1:
            vst1q_f64((float64_t *)addr, v.vect_f64[0]);
            vst1q_f64((float64_t *)addr + 0x2, v.vect_f64[1]);
            vst1q_f64((float64_t *)addr + 0x4, v.vect_f64[0x2]);
            vst1q_lane_f64((float64_t *)addr + 0x6, v.vect_f64[0x3], 0);
            break;
        case 0x2:
            vst1q_f64((float64_t *)addr, v.vect_f64[0]);
            vst1q_f64((float64_t *)addr + 0x2, v.vect_f64[1]);
            vst1q_f64((float64_t *)addr + 0x4, v.vect_f64[0x2]);
            break;
        case 0x3:
            vst1q_f64((float64_t *)addr, v.vect_f64[0]);
            vst1q_f64((float64_t *)addr + 0x2, v.vect_f64[1]);
            vst1q_lane_f64((float64_t *)addr + 0x4, v.vect_f64[0x2], 0);
            break;
        case 0x4:
            vst1q_f64((float64_t *)addr, v.vect_f64[0]);
            vst1q_f64((float64_t *)addr + 0x2, v.vect_f64[1]);
            break;
        case 0x5:
            vst1q_f64((float64_t *)addr, v.vect_f64[0]);
            vst1q_lane_f64((float64_t *)addr + 0x2, v.vect_f64[1], 0);
            break;
        case 0x6:
            vst1q_f64((float64_t *)addr, v.vect_f64[0]);
            break;
        case 0x7:
            vst1q_lane_f64((float64_t *)addr, v.vect_f64[0], 0);
            break;
        case 0x8:
            break;
        default:
            break;
    }
}

FORCE_INLINE
void csqrt_ps(float a, float b, float *res_low, float *res_high)
{
    float sign = b < 0.0 ? -1.0 : 1.0;
    *res_low = sqrtl((a + sqrtl(powl(a, POW_BASE) + powl(b, POW_BASE))) / POW_BASE);
    *res_high = sign * sqrtl((-a + sqrtl(powl(a, POW_BASE) + powl(b, POW_BASE))) / POW_BASE);
}

FORCE_INLINE
double erfinv_pd(double y)
{
    double x = 0, z, num, dem;
    double a[4] = { 0.886226899, -1.645349621,  0.914624893, -0.140543331};
    double b[4] = {-2.118377725,  1.442710462, -0.329097515,  0.012229801};
    double c[4] = {-1.970840454, -1.624906493,  3.429567803,  1.641345311};
    double d[2] = { 3.543889200,  1.637067800};
    int64_t *px = (int64_t *)&x;
    int64_t *py = (int64_t *)&y;
    if (fabs(y) > 1.0) {
        *px = 0xfff8000000000000;
        return x;
    }
    if (fabs(y) == 1.0) {
        *px = 0x7ff0000000000000;
        *px |= (*py & 0x8000000000000000);
        return x;
    }
    if (fabs(y) <= 0.7) {
        z = y * y;
        num = (((a[0x3] * z + a[0x2]) * z + a[1]) * z + a[0]);
        dem = ((((b[0x3] * z + b[0x2]) * z + b[1]) * z + b[0]) * z + 1.0);
        x = y * num / dem;
    } else if ((fabs(y) > 0.7) && (fabs(y) < 1.0)) {
        z = sqrt(-log((1.0 - fabs(y)) * 0.5));
        num = ((c[0x3] * z + c[0x2]) * z + c[1]) * z + c[0];
        dem = (d[1] * z + d[0]) * z + 1.0;
        x = (copysign(1.0, y)) * num / dem;
    }

    x = x - (erf(x) - y) / (SQRT_PI * exp(-x * x));
    x = x - (erf(x) - y) / (SQRT_PI * exp(-x * x));

    return x;
}

FORCE_INLINE
float erfinv_ps(double y)
{
    double x = 0, z, num, dem;
    double a[4] = { 0.886226899, -1.645349621,  0.914624893, -0.140543331};
    double b[4] = {-2.118377725,  1.442710462, -0.329097515,  0.012229801};
    double c[4] = {-1.970840454, -1.624906493,  3.429567803,  1.641345311};
    double d[2] = { 3.543889200,  1.637067800};
    float res;
    int32_t *px = (int32_t *)&res;
    int64_t *py = (int64_t *)&y;
    if (fabs(y) > 1.0) {
        *px = 0xffc00000;
        return res;
    }
    if (fabs(y) == 1.0) {
        if (*py & 0x8000000000000000) {
            *px = 0xff800000;
        } else {
            *px = 0x7f800000;
        }
        return res;
    }
    if (fabs(y) <= 0.7) {
        z = y * y;
        num = (((a[0x3] * z + a[0x2]) * z + a[1]) * z + a[0]);
        dem = ((((b[0x3] * z + b[0x2]) * z + b[1]) * z + b[0]) * z + 1.0);
        x = y * num / dem;
    } else if ((fabs(y) > 0.7) && (fabs(y) < 1.0)) {
        z = sqrt(-log((1.0 - fabs(y)) * 0.5));
        num = ((c[0x3] * z + c[0x2]) * z + c[1]) * z + c[0];
        dem = (d[1] * z + d[0]) * z + 1.0;
        x = (copysign(1.0, y)) * num / dem;
    }

    x = x - (erf(x) - y) / (SQRT_PI * exp(-x * x));
    x = x - (erf(x) - y) / (SQRT_PI * exp(-x * x));
    res = (float)x;
    return res;
}

FORCE_INLINE
uint16x8_t vaddl_low_u8(uint8x16_t a, uint8x16_t b)
{
    uint16x8_t res;
    __asm __volatile("uaddl %[dst].8H, %[src1].8B, %[src2].8B \n\t"
        : [ dst ] "=w"(res)
        : [ src1 ] "w"(a), [ src2 ] "w"(b)
        : /* No clobbers */
    );
    return res;
}

FORCE_INLINE
uint32x4_t vaddl_low_u16(uint16x8_t a, uint16x8_t b)
{
    uint32x4_t res;
    __asm __volatile("uaddl %[dst].4S, %[src1].4H, %[src2].4H \n\t"
        : [ dst ] "=w"(res)
        : [ src1 ] "w"(a), [ src2 ] "w"(b)
        : /* No clobbers */
    );
    return res;
}

FORCE_INLINE
uint8x16_t vmovnq_u16(uint16x8_t a, uint16x8_t b)
{
    uint8x16_t res;
    __asm __volatile("xtn %[dst].8B, %[low].8H \n\t"
        "xtn2 %[dst].16B, %[high].8H \n\t"
        : [ dst ] "=&w"(res)
        : [ low ] "w"(a), [ high ] "w"(b)
        : /* No clobbers */
    );
    return res;
}

FORCE_INLINE
uint16x8_t vmovnq_u32(uint32x4_t a, uint32x4_t b)
{
    uint16x8_t res;
    __asm __volatile("xtn %[dst].4H, %[low].4S \n\t"
        "xtn2 %[dst].8H, %[high].4S \n\t"
        : [ dst ] "=&w"(res)
        : [ low ] "w"(a), [ high ] "w"(b)
        : /* No clobbers */
    );
    return res;
}

FORCE_INLINE
int32x4_t vdupq_laneq_s32_inner(int32x4_t a, const int lane)
{
    int32x4_t res;
    switch (lane) {
        case 0:
            __asm __volatile("dup %[dst].4S, %[src].S[0]"
                : [ dst ] "=w"(res)
                : [ src ] "w"(a)
                : /* No clobbers */
            );
            break;
        case 1:
            __asm __volatile("dup %[dst].4S, %[src].S[1]"
                : [ dst ] "=w"(res)
                : [ src ] "w"(a)
                : /* No clobbers */
            );
            break;
        case 0x2:
            __asm __volatile("dup %[dst].4S, %[src].S[2]"
                : [ dst ] "=w"(res)
                : [ src ] "w"(a)
                : /* No clobbers */
            );
            break;
        case 0x3:
            __asm __volatile("dup %[dst].4S, %[src].S[3]"
                : [ dst ] "=w"(res)
                : [ src ] "w"(a)
                : /* No clobbers */
            );
            break;
        default:
            break;
    }
    return res;
}

FORCE_INLINE
int select4_epi32(__m128i a, int imm8)
{
    int tmp = 0;
    switch (imm8 & 0x3) {
        case 0:
            tmp = vgetq_lane_s32(a.vect_s32, 0);
            break;
        case 1:
            tmp = vgetq_lane_s32(a.vect_s32, 1);
            break;
        case 0x2:
            tmp = vgetq_lane_s32(a.vect_s32, 0x2);
            break;
        case 0x3:
            tmp = vgetq_lane_s32(a.vect_s32, 0x3);
            break;
        default:
            break;
    }
    return tmp;
}

FORCE_INLINE
int16_t select_four_pi16(__m64 a, int imm8)
{
    int16_t tmp = 0;
    switch (imm8 & 0x3) {
        case 0:
            tmp = vget_lane_s16(a.vect_s16, 0);
            break;
        case 1:
            tmp = vget_lane_s16(a.vect_s16, 1);
            break;
        case 0x2:
            tmp = vget_lane_s16(a.vect_s16, 0x2);
            break;
        case 0x3:
            tmp = vget_lane_s16(a.vect_s16, 0x3);
            break;
        default:
            break;
    }
    return tmp;
}

FORCE_INLINE
__m128 m256_select4_f32x4(__m256 src, int imm8)
{
    switch (imm8 & 1) {
        case 0:
            return src.vect_f128[0];
            break;
        case 1:
            return src.vect_f128[1];
            break;
        default:
            break;
    }
    __m128 ret;
    ret.vect_f32 = vdupq_n_f32(0.0);
    return ret;
}

FORCE_INLINE
__m128d m256_select4_f64x2(__m256d src, int imm8)
{
    switch (imm8 & 1) {
        case 0:
            return src.vect_f128[0];
            break;
        case 1:
            return src.vect_f128[1];
            break;
        default:
            break;
    }
    __m128d ret;
    ret.vect_f64 = vdupq_n_f64(0.0);
    return ret;
}

FORCE_INLINE
int32x4_t m256_select4_i32x4(__m256i src, int imm8)
{
    switch (imm8 & 1) {
        case 0:
            return src.vect_s32[0];
            break;
        case 1:
            return src.vect_s32[1];
            break;
        default:
            break;
    }
    return vdupq_n_s32(0);
}

FORCE_INLINE
int64x2_t m256_select4_i64x2(__m256i src, int imm8)
{
    switch (imm8 & 1) {
        case 0:
            return src.vect_s64[0];
            break;
        case 1:
            return src.vect_s64[1];
            break;
        default:
            break;
    }
    return vdupq_n_s64(0);
}

FORCE_INLINE
__m128 m512_select4_f32x4(__m512 src, int imm8)
{
    switch (imm8 & 0x3) {
        case 0:
            return src.vect_f128[0];
            break;
        case 1:
            return src.vect_f128[1];
            break;
        case 0x2:
            return src.vect_f128[0x2];
            break;
        case 0x3:
            return src.vect_f128[0x3];
            break;
        default:
            break;
    }
    __m128 ret;
    ret.vect_f32 = vdupq_n_f32(0.0);
    return ret;
}

FORCE_INLINE
__m128d m512_select4_f64x2(__m512d src, int imm8)
{
    switch (imm8 & 0x3) {
        case 0:
            return src.vect_f128[0];
            break;
        case 1:
            return src.vect_f128[1];
            break;
        case 0x2:
            return src.vect_f128[0x2];
            break;
        case 0x3:
            return src.vect_f128[0x3];
            break;
        default:
            break;
    }
    __m128d ret;
    ret.vect_f64 = vdupq_n_f64(0.0);
    return ret;
}

FORCE_INLINE
int32x4_t m512_select4_i32x4(__m512i src, int imm8)
{
    switch (imm8 & 0x3) {
        case 0:
            return src.vect_s32[0];
            break;
        case 1:
            return src.vect_s32[1];
            break;
        case 0x2:
            return src.vect_s32[0x2];
            break;
        case 0x3:
            return src.vect_s32[0x3];
            break;
        default:
            break;
    }
    return vdupq_n_s32(0);
}

FORCE_INLINE
int64x2_t m512_select4_i64x2(__m512i src, int imm8)
{
    switch (imm8 & 0x3) {
        case 0:
            return src.vect_s64[0];
            break;
        case 1:
            return src.vect_s64[1];
            break;
        case 0x2:
            return src.vect_s64[0x2];
            break;
        case 0x3:
            return src.vect_s64[0x3];
            break;
        default:
            break;
    }
    return vdupq_n_s64(0);
}

FORCE_INLINE uint64x2_t vchk_qnan_f64(__m128d a)
{
    uint64x2_t vect_qnan = vdupq_n_u64(0x7FF8000000000000);
    uint64x2_t vectMask = vdupq_n_u64(0x7FF8000000000000);
    uint64x2_t src = (uint64x2_t)(a.vect_f64);
    uint64x2_t normal = vandq_u64(vectMask, src);
    return vceqq_u64(normal, vect_qnan);
}

FORCE_INLINE uint64x2_t vchk_snan_f64(__m128d a)
{
    uint64x2_t vectSnan = vdupq_n_u64(0x7FF0000000000000);
    uint64x2_t vectMask = vdupq_n_u64(0x7FF7FFFFFFFFFFFF);
    uint64x2_t src = (uint64x2_t)(a.vect_f64);
    uint64x2_t normal = vandq_u64(vectMask, src);
    uint64x2_t resSnan = vcgtq_u64(normal, vectSnan);
    uint64x2_t resQnan = vchk_qnan_f64(a);
    return vbslq_u64(resQnan, vdupq_n_u64(0), resSnan);
}

FORCE_INLINE uint64x2_t vchk_pzero_f64(__m128d a)
{
    return vceqq_u64((uint64x2_t)(a.vect_f64), vdupq_n_u64(0));
}

FORCE_INLINE uint64x2_t vchk_nzero_f64(__m128d a)
{
    return vceqq_u64((uint64x2_t)(a.vect_f64), vdupq_n_u64(0x8000000000000000));
}

FORCE_INLINE uint64x2_t vchk_pinf_f64(__m128d a)
{
    return vceqq_u64((uint64x2_t)(a.vect_f64), vdupq_n_u64(0x7FF0000000000000));
}

FORCE_INLINE uint64x2_t vchk_ninf_f64(__m128d a)
{
    return vceqq_u64((uint64x2_t)(a.vect_f64), vdupq_n_u64(0xFFF0000000000000));
}

FORCE_INLINE uint64x2_t vchk_denormal_f64(float64x2_t a)
{
    uint64x2_t origin = vdupq_n_u64(0x000FFFFFFFFFFFFF);
    float64x2_t maxDn = (float64x2_t)(origin);
    uint64x2_t resDenal = vcleq_f64(vabsq_f64(a), maxDn);
    __m128d tmp;
    tmp.vect_f64 = vabsq_f64(a);
    uint64x2_t resPzero = vchk_pzero_f64(tmp);
    return vbslq_u64(resPzero, vdupq_n_u64(0), resDenal);
}

FORCE_INLINE uint64x2_t vchk_nga_f64(__m128d a)
{
    uint64x2_t res_nga = vcltq_f64((a.vect_f64), vdupq_n_f64(0.0));
    uint64x2_t resNinf = vchk_ninf_f64(a);
    return vbslq_u64(resNinf, vdupq_n_u64(0), res_nga);
}

FORCE_INLINE __mmask8 check_fpclass_f64(__m128d a, const int imm8)
{
    __mmask8 res = 0;
    uint64x2_t vectZero = vdupq_n_u64(0);

    uint64x2_t resQnan = vbslq_u64(vchk_qnan_f64(a), vdupq_n_u64(0x01), vectZero);
    uint64x2_t resSnan = vbslq_u64(vchk_snan_f64(a), vdupq_n_u64(0x80), vectZero);
    uint64x2_t resPzero = vbslq_u64(vchk_pzero_f64(a), vdupq_n_u64(0x02), vectZero);
    uint64x2_t resNzero = vbslq_u64(vchk_nzero_f64(a), vdupq_n_u64(0x04), vectZero);
    uint64x2_t resPinf = vbslq_u64(vchk_pinf_f64(a), vdupq_n_u64(0x08), vectZero);
    uint64x2_t resNinf = vbslq_u64(vchk_ninf_f64(a), vdupq_n_u64(0x10), vectZero);
    uint64x2_t resDenal = vbslq_u64(vchk_denormal_f64(a.vect_f64), vdupq_n_u64(0x20), vectZero);
    uint64x2_t resNeg = vbslq_u64(vchk_nga_f64(a), vdupq_n_u64(0x40), vectZero);

    uint64x2_t temp = vorrq_u64(vorrq_u64(
        vorrq_u64(vorrq_u64(vorrq_u64(vorrq_u64(vorrq_u64(resQnan, resSnan), resPzero), resNzero), resPinf), resNinf),
        resDenal),
        resNeg);
    if ((vgetq_lane_u64(temp, 0) & imm8)) {
        res += 1;
    }
    if ((vgetq_lane_u64(temp, 1) & imm8)) {
        res += 0x2;
    }
    return res;
}

FORCE_INLINE uint32x4_t vchk_qnan_f32(__m128 a)
{
    uint32x4_t vect_qnan = vdupq_n_u32(0x7Fc00000);
    uint32x4_t vectMask = vdupq_n_u32(0x7Fc00000);
    uint32x4_t src = vreinterpretq_u32_f32(a.vect_f32);
    uint32x4_t normal = vandq_u32(vectMask, src);
    return vceqq_u32(normal, vect_qnan);
}

FORCE_INLINE uint32x4_t vchk_snan_f32(__m128 a)
{
    uint32x4_t vectSnan = vdupq_n_u32(0x7F800000);
    uint32x4_t vectMask = vdupq_n_u32(0x7FbFFFFF);
    uint32x4_t src = vreinterpretq_u32_f32(a.vect_f32);
    uint32x4_t normal = vandq_u32(vectMask, src);
    uint32x4_t resSnan = vcgtq_u32(normal, vectSnan);
    uint32x4_t resQnan = vchk_qnan_f32(a);
    return vbslq_u32(resQnan, vdupq_n_u32(0), resSnan);
}

FORCE_INLINE uint32x4_t vchk_pzero_f32(__m128 a)
{
    return vceqq_u32(vreinterpretq_u32_f32(a.vect_f32), vdupq_n_u32(0));
}

FORCE_INLINE uint32x4_t vchk_nzero_f32(__m128 a)
{
    return vceqq_u32(vreinterpretq_u32_f32(a.vect_f32), vdupq_n_u32(0x80000000));
}

FORCE_INLINE uint32x4_t vchk_pinf_f32(__m128 a)
{
    return vceqq_u32(vreinterpretq_u32_f32(a.vect_f32), vdupq_n_u32(0x7F800000));
}

FORCE_INLINE uint32x4_t vchk_ninf_f32(__m128 a)
{
    uint32x4_t resNinf = vceqq_u32(vreinterpretq_u32_f32(a.vect_f32), vdupq_n_u32(0xFF800000));
    return resNinf;
}

FORCE_INLINE uint32x4_t vchk_denormal_f32(float32x4_t a)
{
    uint32x4_t origin = vdupq_n_u32(0x007FFFFF);
    float32x4_t maxDn = vreinterpretq_f32_u32(origin);
    uint32x4_t resDenal = vcleq_f32(vabsq_f32(a), maxDn);
    __m128 tmp;
    tmp.vect_f32 = vabsq_f32(a);
    uint32x4_t resPzero = vchk_pzero_f32(tmp);
    return vbslq_u32(resPzero, vdupq_n_u32(0), resDenal);
}

FORCE_INLINE uint32x4_t vchk_nga_f32(__m128 a)
{
    uint32x4_t res_nga = vcltq_f32((a.vect_f32), vdupq_n_f32(0.0));
    uint32x4_t resNinf = vchk_ninf_f32(a);
    return vbslq_u32(resNinf, vdupq_n_u32(0), res_nga);
}

FORCE_INLINE __mmask8 check_fplass_f32(__m128 a, int imm8)
{
    __mmask8 res = 0;
    uint32x4_t vectZero = vdupq_n_u32(0);

    uint32x4_t resQnan = vbslq_u32(vchk_qnan_f32(a), vdupq_n_u32(0x01), vectZero);
    uint32x4_t resSnan = vbslq_u32(vchk_snan_f32(a), vdupq_n_u32(0x80), vectZero);
    uint32x4_t resPzero = vbslq_u32(vchk_pzero_f32(a), vdupq_n_u32(0x02), vectZero);
    uint32x4_t resNzero = vbslq_u32(vchk_nzero_f32(a), vdupq_n_u32(0x04), vectZero);
    uint32x4_t resPinf = vbslq_u32(vchk_pinf_f32(a), vdupq_n_u32(0x08), vectZero);
    uint32x4_t resNinf = vbslq_u32(vchk_ninf_f32(a), vdupq_n_u32(0x10), vectZero);
    uint32x4_t resDeno = vbslq_u32(vchk_denormal_f32(a.vect_f32), vdupq_n_u32(0x20), vectZero);
    uint32x4_t resNeg = vbslq_u32(vchk_nga_f32(a), vdupq_n_u32(0x40), vectZero);

    uint32x4_t temp = vorrq_u32(vorrq_u32(
        vorrq_u32(vorrq_u32(vorrq_u32(vorrq_u32(vorrq_u32(resQnan, resSnan), resPzero), resNzero), resPinf), resNinf),
        resDeno),
        resNeg);
    if (vgetq_lane_u32(temp, 0) & imm8) {
        res += 1;
    }
    if (vgetq_lane_u32(temp, 1) & imm8) {
        res += 0x2;
    }
    if (vgetq_lane_u32(temp, 0x2) & imm8) {
        res += 0x4;
    }
    if (vgetq_lane_u32(temp, 0x3) & imm8) {
        res += 0x8;
    }
    return res;
}

FORCE_INLINE double cdfnormal(double a)
{
    return (0.5 * (1.0 + erf(a / SQRT_2)));
}

FORCE_INLINE int32_t abs_dbsad(int32_t x)
{
    return x >= 0 ? x : -x;
}

FORCE_INLINE float64_t cosd_pd(float64_t x)
{
    return cos(PI * x / 180.0);
}

FORCE_INLINE float32_t cosd_ps(float32_t x)
{
    return cos(PI * x / 180.0);
}

FORCE_INLINE float logf_inner(float a)
{
    float res;
    int32_t *pr = (int32_t *)&res;
    const float cutoff = 0.666666667f;
    if ((a > 0.0f) && (a <= 0x1.fffffep127f)) { // 3.40282347e+38
        int32_t e;
        float tmp = frexpf(a, &e);
        if (tmp < cutoff) {
            tmp = tmp + tmp;
            e = e - 1;
        }
        float i = (float)e;
        float f = tmp - 1.0f;
        float s = f * f;
        /* Compute log1p(f) for f in [-1/3, 1/3] */
        res = -0.130310059;
        float t = 0.140869141f;
        res = fmaf(res, s, -0.121483363f);
        t = fmaf(t, s, 0.139814854f);
        res = fmaf(res, s, -0.166846141f);
        t = fmaf(t, s, 0.200120345f);
        res = fmaf(res, s, -0.249996200f);
        res = fmaf(t, f, res);
        res = fmaf(res, f, 0.333331972f);
        res = fmaf(res, f, -0.500000000f);
        res = fmaf(res, s, f);
        res = fmaf(i, 0.693147182f, res); // log(2)
    } else {
        res = a + a; // silence NaNs if necessary
        if (a < 0.0f)
            *pr = 0xffc00000; // QNaN INDEFINITE
        if (a == 0.0f)
            res = -INFINITY; // -INF
    }
    return res;
}

FORCE_INLINE float erfcinv_ps(float a)
{
    float res;

    if ((a >= 2.1875e-3f) && (a <= 1.998125f)) { // max. ulp err. = 2.77667
        float tmp = fmaf(-a, a, a + a);
        tmp = logf_inner(tmp);
        float p = 5.43877832e-9f;
        p = fmaf(p, tmp, 1.43286059e-7f);
        p = fmaf(p, tmp, 1.22775396e-6f);
        p = fmaf(p, tmp, 1.12962631e-7f);
        p = fmaf(p, tmp, -5.61531961e-5f);
        p = fmaf(p, tmp, -1.47697705e-4f);
        p = fmaf(p, tmp, 2.31468701e-3f);
        p = fmaf(p, tmp, 1.15392562e-2f);
        p = fmaf(p, tmp, -2.32015476e-1f);
        tmp = fmaf(p, tmp, 8.86226892e-1f);
        res = fmaf(tmp, -a, tmp);
    } else {
        float tmp = (a >= 1.0f) ? (2.0f - a) : a;
        tmp = 0.0f - logf_inner(tmp);

        float s = sqrtf(1.0f / tmp);
        float p = 2.23100796e+1f;
        p = fmaf(p, s, -5.23008537e+1f);
        p = fmaf(p, s, 5.44409714e+1f);
        p = fmaf(p, s, -3.35030403e+1f);
        p = fmaf(p, s, 1.38580027e+1f);
        p = fmaf(p, s, -4.37277269e+0f);
        p = fmaf(p, s, 1.53075826e+0f);
        p = fmaf(p, s, 2.97993328e-2f);
        p = fmaf(p, s, -3.71997419e-4f);
        p = fmaf(p, s, s);

        res = 1.0f / p;
        if (a >= 1.0f)
            res = 0.0f - res;
    }
    return res;
}

FORCE_INLINE double normal_s_inv(double p)
{
    return fmal(-1.41421356l, erfcinv_ps(POW_BASE * p), 0.0l);
}

FORCE_INLINE void compressstoreu_ps(float **base_addr, __mmask8 k, __m128 a)
{
    int i;
    int j;
    for (i = 0, j = 1; i < 0x4; ++i, j <<= 1) {
        if (k & j) {
            **base_addr = a.float32x4_ptr[i];
            (*base_addr)++;
        }
    }
}

FORCE_INLINE void compressstoreu_pd(double **base_addr, __mmask8 k, __m128d a)
{
    int i;
    int j;
    for (i = 0, j = 1; i < 0x2; ++i, j <<= 1) {
        if (k & j) {
            **base_addr = a.float64x2_ptr[i];
            (*base_addr)++;
        }
    }
}

FORCE_INLINE void compressstoreu_epi64(long long **base_addr, __mmask8 k, __m128i a)
{
    int i;
    int j;
    for (i = 0, j = 1; i < 0x2; ++i, j <<= 1) {
        if (k & j) {
            **base_addr = a.int64x2_ptr[i];
            (*base_addr)++;
        }
    }
}

FORCE_INLINE void compressstoreu_epi32(int **base_addr, __mmask8 k, __m128i a)
{
    int i;
    int j;
    for (i = 0, j = 1; i < 0x4; ++i, j <<= 1) {
        if (k & j) {
            **base_addr = a.int32x4_ptr[i];
            (*base_addr)++;
        }
    }
}

FORCE_INLINE __mmask8 cmp_epu32(__m128i a, __m128i b, int op)
{
    uint32x4_t flags;
    switch (op & 0x7) {
        case _MM_CMPINT_EQ:
            flags = vceqq_u32(a.vect_u32, b.vect_u32);
            break;
        case _MM_CMPINT_LT:
            flags = vcltq_u32(a.vect_u32, b.vect_u32);
            break;
        case _MM_CMPINT_LE:
            flags = vcleq_u32(a.vect_u32, b.vect_u32);
            break;
        case _MM_CMPINT_FALSE:
            flags = vmovq_n_u32(0);
            break;
        case _MM_CMPINT_NE:
            flags = vmvnq_u32(vceqq_u32(a.vect_u32, b.vect_u32));
            break;
        case _MM_CMPINT_NLT:
            flags = vcgeq_u32(a.vect_u32, b.vect_u32);
            break;
        case _MM_CMPINT_NLE:
            flags = vcgtq_u32(a.vect_u32, b.vect_u32);
            break;
        case _MM_CMPINT_TRUE:
        default:
            flags = vmvnq_u32(vmovq_n_u32(0));
            break;
    }

    uint32x4_t vectMask = vandq_u32(vld1q_u32(g_mask_epi32), flags);
    vectMask = vpaddq_u32(vectMask, vmovq_n_u32(0));
    vectMask = vpaddq_u32(vectMask, vmovq_n_u32(0));
    return (__mmask8)vgetq_lane_u32(vectMask, 0);
}

FORCE_INLINE __mmask16 cmp_epi8(__m128i a, __m128i b, int op)
{
    uint8x16_t flags;
    switch (op & 0x7) {
        case _MM_CMPINT_EQ:
            flags = vceqq_s8(a.vect_s8, b.vect_s8);
            break;
        case _MM_CMPINT_LT:
            flags = vcltq_s8(a.vect_s8, b.vect_s8);
            break;
        case _MM_CMPINT_LE:
            flags = vcleq_s8(a.vect_s8, b.vect_s8);
            break;
        case _MM_CMPINT_FALSE:
            flags = vmovq_n_u8(0);
            break;
        case _MM_CMPINT_NE:
            flags = vmvnq_u8(vceqq_s8(a.vect_s8, b.vect_s8));
            break;
        case _MM_CMPINT_NLT:
            flags = vcgeq_s8(a.vect_s8, b.vect_s8);
            break;
        case _MM_CMPINT_NLE:
            flags = vcgtq_s8(a.vect_s8, b.vect_s8);
            break;
        case _MM_CMPINT_TRUE:
        default:
            flags = vmvnq_u8(vmovq_n_u8(0));
            break;
    }

    uint8x16_t vectMask = vandq_u8(vld1q_u8(g_mask_epi8), flags);
    vectMask = vpaddq_u8(vectMask, vmovq_n_u8(0));
    vectMask = vpaddq_u8(vectMask, vmovq_n_u8(0));
    vectMask = vpaddq_u8(vectMask, vmovq_n_u8(0));
    uint8_t x = vgetq_lane_u8(vectMask, 0);
    uint8_t y = vgetq_lane_u8(vectMask, 1);
    return (__mmask16)x | (((__mmask16)y) << 0x8);
}

FORCE_INLINE __mmask8 cmp_epu16(__m128i a, __m128i b, int op)
{
    uint16x8_t flags;
    switch (op & 0x7) {
        case _MM_CMPINT_EQ:
            flags = vceqq_u16(a.vect_u16, b.vect_u16);
            break;
        case _MM_CMPINT_LT:
            flags = vcltq_u16(a.vect_u16, b.vect_u16);
            break;
        case _MM_CMPINT_LE:
            flags = vcleq_u16(a.vect_u16, b.vect_u16);
            break;
        case _MM_CMPINT_FALSE:
            flags = vmovq_n_u16(0);
            break;
        case _MM_CMPINT_NE:
            flags = vmvnq_u16(vceqq_u16(a.vect_u16, b.vect_u16));
            break;
        case _MM_CMPINT_NLT:
            flags = vcgeq_u16(a.vect_u16, b.vect_u16);
            break;
        case _MM_CMPINT_NLE:
            flags = vcgtq_u16(a.vect_u16, b.vect_u16);
            break;
        case _MM_CMPINT_TRUE:
        default:
            flags = vmvnq_u16(vmovq_n_u16(0));
            break;
    }

    uint16x8_t vectMask = vandq_u16(vld1q_u16(g_mask_epi16), flags);
    vectMask = vpaddq_u16(vectMask, vmovq_n_u16(0));
    vectMask = vpaddq_u16(vectMask, vmovq_n_u16(0));
    vectMask = vpaddq_u16(vectMask, vmovq_n_u16(0));
    return (__mmask8)vgetq_lane_u16(vectMask, 0);
}

FORCE_INLINE __mmask8 cmp_epu64(__m128i a, __m128i b, int op)
{
    uint64x2_t flags;
    switch (op & 0x7) {
        case _MM_CMPINT_EQ:
            flags = vceqq_u64(a.vect_u64, b.vect_u64);
            break;
        case _MM_CMPINT_LT:
            flags = vcltq_u64(a.vect_u64, b.vect_u64);
            break;
        case _MM_CMPINT_LE:
            flags = vcleq_u64(a.vect_u64, b.vect_u64);
            break;
        case _MM_CMPINT_FALSE:
            flags = vmovq_n_u64(0);
            break;
        case _MM_CMPINT_NE:
            flags = (uint64x2_t)vmvnq_u32((uint32x4_t)vceqq_u64(a.vect_u64, b.vect_u64));
            break;
        case _MM_CMPINT_NLT:
            flags = vcgeq_u64(a.vect_u64, b.vect_u64);
            break;
        case _MM_CMPINT_NLE:
            flags = vcgtq_u64(a.vect_u64, b.vect_u64);
            break;
        case _MM_CMPINT_TRUE:
        default:
            flags = (uint64x2_t)vmvnq_u32(vmovq_n_u32(0));
            break;
    }

    uint64x2_t vectMask = vandq_u64(vld1q_u64(g_mask_epi64), flags);
    uint64_t x = vgetq_lane_u64(vectMask, 0);
    uint64_t y = vgetq_lane_u64(vectMask, 1);
    return (__mmask8)(x | y);
}

FORCE_INLINE __m128i mask_compress_array_epi8(int8_t *array_s, __mmask16 k, int8_t *array_a)
{
    __m128i res;

    uint8_t arrayK[0x10];
    uint8x8_t maskLowK = vdup_n_u8(k);
    uint8x8_t maskHighK = vdup_n_u8((k >> 0x8));
    uint8x8_t maskBit = vld1_u8(g_mask_epi8);
    maskLowK = vand_u8(maskLowK, maskBit);
    maskHighK = vand_u8(maskHighK, maskBit);

    uint8x16_t maskK = vcombine_u8(maskLowK, maskHighK);
    vst1q_u8(arrayK, maskK);

    int indexK;
    int indexS = 0;
    for (indexK = 0; indexK < 0x10; ++indexK) {
        if (arrayK[indexK] > 0) {
            array_s[indexS] = array_a[indexK];
            ++indexS;
        }
    }

    res.vect_s8 = vld1q_s8(array_s);

    return res;
}

FORCE_INLINE __m128i mask_compress_array_epi16(int16_t *array_s, __mmask8 k, int16_t *array_a)
{
    __m128i res;

    uint16_t arrayK[0x8];
    uint16x8_t maskK = vdupq_n_u16(k);
    uint16x8_t maskBit = vld1q_u16(g_mask_epi16);
    maskK = vandq_u16(maskK, maskBit);

    vst1q_u16(arrayK, maskK);

    int indexK;
    int indexS = 0;
    for (indexK = 0; indexK < 0x8; ++indexK) {
        if (arrayK[indexK] > 0) {
            array_s[indexS] = array_a[indexK];
            ++indexS;
        }
    }

    res.vect_s16 = vld1q_s16(array_s);

    return res;
}

FORCE_INLINE __m256i mm256_mask_compress_array_epi8(int8_t *array_s, __mmask32 k, int8_t *array_a)
{
    __m256i res;

    uint8_t arrayK[0x20];
    uint8x16_t maskK[0x2];
    uint8x16_t maskBit = vld1q_u8(g_mask_epi8);

    maskK[0] = vcombine_u8(vdup_n_u8(k), vdup_n_u8(k >> 0x8));
    maskK[1] = vcombine_u8(vdup_n_u8(k >> 0x10), vdup_n_u8(k >> 0x18));

    maskK[0] = vandq_u8(maskK[0], maskBit);
    maskK[1] = vandq_u8(maskK[1], maskBit);

    vst1q_u8(arrayK, maskK[0]);
    vst1q_u8(arrayK + 0x10, maskK[1]);

    int indexK;
    int indexS = 0;
    for (indexK = 0; indexK < 0x20; ++indexK) {
        if (arrayK[indexK] > 0) {
            array_s[indexS] = array_a[indexK];
            ++indexS;
        }
    }

    res.vect_s8[0] = vld1q_s8(array_s);
    res.vect_s8[1] = vld1q_s8(array_s + 0x10);

    return res;
}

FORCE_INLINE __m256i mm256_mask_compress_array_epi16(int16_t *array_s, __mmask16 k, int16_t *array_a)
{
    __m256i res;

    uint16_t arrayK[0x10];
    uint16x8_t maskK[0x2];
    uint16x8_t maskBit = vld1q_u16(g_mask_epi16);

    maskK[0] = vdupq_n_u16(k);
    maskK[1] = vshrq_n_u16(maskK[0], 0x8);
    maskK[0] = vandq_u16(maskK[0], maskBit);
    maskK[1] = vandq_u16(maskK[1], maskBit);
    vst1q_u16(arrayK, maskK[0]);
    vst1q_u16(arrayK + 0x8, maskK[1]);

    int indexK;
    int indexS = 0;
    for (indexK = 0; indexK < 0x10; ++indexK) {
        if (arrayK[indexK] > 0) {
            array_s[indexS] = array_a[indexK];
            ++indexS;
        }
    }

    res.vect_s16[0] = vld1q_s16(array_s);
    res.vect_s16[1] = vld1q_s16(array_s + 0x8);

    return res;
}

FORCE_INLINE __m512i mm512_mask_compress_array_epi8(int8_t *array_s, __mmask64 k, int8_t *array_a)
{
    __m512i res;

    uint8_t arrayK[0x40];
    uint8x16_t maskK[4];
    uint8x16_t maskBit = vld1q_u8(g_mask_epi8);

    maskK[0] = vcombine_u8(vdup_n_u8(k), vdup_n_u8(k >> 0x8));
    maskK[1] = vcombine_u8(vdup_n_u8(k >> 0x10), vdup_n_u8(k >> 0x18));
    maskK[0x2] = vcombine_u8(vdup_n_u8(k >> 0x20), vdup_n_u8(k >> 0x28));
    maskK[0x3] = vcombine_u8(vdup_n_u8(k >> 0x30), vdup_n_u8(k >> 0x38));

    maskK[0] = vandq_u8(maskK[0], maskBit);
    maskK[1] = vandq_u8(maskK[1], maskBit);
    maskK[0x2] = vandq_u8(maskK[0x2], maskBit);
    maskK[0x3] = vandq_u8(maskK[0x3], maskBit);

    vst1q_u8(arrayK, maskK[0]);
    vst1q_u8(arrayK + 0x10, maskK[1]);
    vst1q_u8(arrayK + 0x20, maskK[0x2]);
    vst1q_u8(arrayK + 0x30, maskK[0x3]);

    int indexK;
    int indexS = 0;
    for (indexK = 0; indexK < 0x40; ++indexK) {
        if (arrayK[indexK] > 0) {
            array_s[indexS] = array_a[indexK];
            ++indexS;
        }
    }

    res.vect_s8[0] = vld1q_s8(array_s);
    res.vect_s8[1] = vld1q_s8(array_s + 0x10);
    res.vect_s8[0x2] = vld1q_s8(array_s + 0x20);
    res.vect_s8[0x3] = vld1q_s8(array_s + 0x30);

    return res;
}

FORCE_INLINE __m512i mm512_mask_compress_array_epi16(int16_t *array_s, __mmask32 k, int16_t *array_a)
{
    __m512i res;

    uint16_t arrayK[0x20];
    uint16x8_t maskK[0x4];
    uint16x8_t maskBit = vld1q_u16(g_mask_epi16);

    maskK[0] = vdupq_n_u16(k);
    maskK[1] = vdupq_n_u16(k >> 0x8);
    maskK[0x2] = vdupq_n_u16(k >> 0x10);
    maskK[0x3] = vdupq_n_u16(k >> 0x18);

    maskK[0] = vandq_u16(maskK[0], maskBit);
    maskK[1] = vandq_u16(maskK[1], maskBit);
    maskK[0x2] = vandq_u16(maskK[0x2], maskBit);
    maskK[0x3] = vandq_u16(maskK[0x3], maskBit);

    vst1q_u16(arrayK, maskK[0]);
    vst1q_u16(arrayK + 0x8, maskK[1]);
    vst1q_u16(arrayK + 0x10, maskK[0x2]);
    vst1q_u16(arrayK + 0x18, maskK[0x3]);

    int indexK;
    int indexS = 0;
    for (indexK = 0; indexK < 0x20; ++indexK) {
        if (arrayK[indexK] > 0) {
            array_s[indexS] = array_a[indexK];
            ++indexS;
        }
    }

    res.vect_s16[0] = vld1q_s16(array_s);
    res.vect_s16[1] = vld1q_s16(array_s + 0x8);
    res.vect_s16[0x2] = vld1q_s16(array_s + 0x10);
    res.vect_s16[0x3] = vld1q_s16(array_s + 0x18);

    return res;
}

FORCE_INLINE __m128i mask_expand_array_epi8(int8_t *array_s, __mmask16 k, int8_t *array_a)
{
    __m128i res;

    uint8_t arrayK[0x10];
    uint8x16_t maskBit = vld1q_u8(g_mask_epi8);
    uint8x16_t maskK = vcombine_u8(vdup_n_u8(k), vdup_n_u8(k >> 0x8));

    maskK = vandq_u8(maskK, maskBit);

    vst1q_u8(arrayK, maskK);

    int index_a = 0;
    int indexK;
    for (indexK = 0; indexK < 0x10; ++indexK) {
        if (arrayK[indexK] > 0) {
            array_s[indexK] = array_a[index_a];
            ++index_a;
        }
    }

    res.vect_s8 = vld1q_s8(array_s);

    return res;
}

FORCE_INLINE __m128i mask_expand_array_epi16(int16_t *array_s, __mmask8 k, int16_t *array_a)
{
    __m128i res;

    uint16_t arrayK[0x8];
    uint16x8_t maskK = vdupq_n_u16(k);
    uint16x8_t maskBit = vld1q_u16(g_mask_epi16);
    maskK = vandq_u16(maskK, maskBit);

    vst1q_u16(arrayK, maskK);

    int index_a = 0;
    int indexK;
    for (indexK = 0; indexK < 0x8; ++indexK) {
        if (arrayK[indexK] > 0) {
            array_s[indexK] = array_a[index_a];
            ++index_a;
        }
    }

    res.vect_s16 = vld1q_s16(array_s);

    return res;
}

FORCE_INLINE __m256i mm256_mask_expand_array_epi8(int8_t *array_s, __mmask32 k, int8_t *array_a)
{
    __m256i res;

    uint8_t arrayK[0x20];
    uint8x16_t maskK[0x2];
    uint8x16_t maskBit = vld1q_u8(g_mask_epi8);

    maskK[0] = vcombine_u8(vdup_n_u8(k), vdup_n_u8(k >> 0x8));
    maskK[1] = vcombine_u8(vdup_n_u8(k >> 0x10), vdup_n_u8(k >> 0x18));

    maskK[0] = vandq_u8(maskK[0], maskBit);
    maskK[1] = vandq_u8(maskK[1], maskBit);

    vst1q_u8(arrayK, maskK[0]);
    vst1q_u8(arrayK + 0x10, maskK[1]);

    int index_a = 0;
    int indexK;
    for (indexK = 0; indexK < 0x20; ++indexK) {
        if (arrayK[indexK] > 0) {
            array_s[indexK] = array_a[index_a];
            ++index_a;
        }
    }

    res.vect_s8[0] = vld1q_s8(array_s);
    res.vect_s8[1] = vld1q_s8(array_s + 0x10);

    return res;
}

FORCE_INLINE __m256i mm256_mask_expand_array_epi16(int16_t *array_s, __mmask16 k, int16_t *array_a)
{
    __m256i res;

    uint16_t arrayK[0x10];
    uint16x8_t maskK[0x2];
    uint16x8_t maskBit = vld1q_u16(g_mask_epi16);

    maskK[0] = vdupq_n_u16(k);
    maskK[1] = vdupq_n_u16(k >> 0x8);

    maskK[0] = vandq_u16(maskK[0], maskBit);
    maskK[1] = vandq_u16(maskK[1], maskBit);

    vst1q_u16(arrayK, maskK[0]);
    vst1q_u16(arrayK + 0x8, maskK[1]);

    int index_a = 0;
    int indexK;
    for (indexK = 0; indexK < 0x10; ++indexK) {
        if (arrayK[indexK] > 0) {
            array_s[indexK] = array_a[index_a];
            ++index_a;
        }
    }

    res.vect_s16[0] = vld1q_s16(array_s);
    res.vect_s16[1] = vld1q_s16(array_s + 0x8);

    return res;
}

FORCE_INLINE __m512i mm512_mask_expand_array_epi8(int8_t *array_s, __mmask64 k, int8_t *array_a)
{
    __m512i res;

    uint8_t arrayK[0x40];
    uint8x16_t maskK[0x4];
    uint8x16_t maskBit = vld1q_u8(g_mask_epi8);

    maskK[0] = vcombine_u8(vdup_n_u8(k), vdup_n_u8(k >> 0x8));
    maskK[1] = vcombine_u8(vdup_n_u8(k >> 0x10), vdup_n_u8(k >> 0x18));
    maskK[0x2] = vcombine_u8(vdup_n_u8(k >> 0x20), vdup_n_u8(k >> 0x28));
    maskK[0x3] = vcombine_u8(vdup_n_u8(k >> 0x30), vdup_n_u8(k >> 0x38));

    maskK[0] = vandq_u8(maskK[0], maskBit);
    maskK[1] = vandq_u8(maskK[1], maskBit);
    maskK[0x2] = vandq_u8(maskK[0x2], maskBit);
    maskK[0x3] = vandq_u8(maskK[0x3], maskBit);

    vst1q_u8(arrayK, maskK[0]);
    vst1q_u8(arrayK + 0x10, maskK[1]);
    vst1q_u8(arrayK + 0x20, maskK[0x2]);
    vst1q_u8(arrayK + 0x30, maskK[0x3]);

    int index_a = 0;
    int indexK;
    for (indexK = 0; indexK < 0x40; ++indexK) {
        if (arrayK[indexK] > 0) {
            array_s[indexK] = array_a[index_a];
            ++index_a;
        }
    }

    res.vect_s8[0] = vld1q_s8(array_s);
    res.vect_s8[1] = vld1q_s8(array_s + 0x10);
    res.vect_s8[0x2] = vld1q_s8(array_s + 0x20);
    res.vect_s8[0x3] = vld1q_s8(array_s + 0x30);

    return res;
}

FORCE_INLINE __m512i mm512_mask_expand_array_epi16(int16_t *array_s, __mmask32 k, int16_t *array_a)
{
    __m512i res;

    uint16_t arrayK[0x20];
    uint16x8_t maskK[0x4];
    uint16x8_t maskBit = vld1q_u16(g_mask_epi16);

    maskK[0] = vdupq_n_u16(k);
    maskK[1] = vdupq_n_u16(k >> 0x8);
    maskK[0x2] = vdupq_n_u16(k >> 0x10);
    maskK[0x3] = vdupq_n_u16(k >> 0x18);

    maskK[0] = vandq_u16(maskK[0], maskBit);
    maskK[1] = vandq_u16(maskK[1], maskBit);
    maskK[0x2] = vandq_u16(maskK[0x2], maskBit);
    maskK[0x3] = vandq_u16(maskK[0x3], maskBit);

    vst1q_u16(arrayK, maskK[0]);
    vst1q_u16(arrayK + 0x8, maskK[1]);
    vst1q_u16(arrayK + 0x10, maskK[0x2]);
    vst1q_u16(arrayK + 0x18, maskK[0x3]);

    int index_a = 0;
    int indexK;
    for (indexK = 0; indexK < 0x20; ++indexK) {
        if (arrayK[indexK] > 0) {
            array_s[indexK] = array_a[index_a];
            ++index_a;
        }
    }

    res.vect_s16[0] = vld1q_s16(array_s);
    res.vect_s16[1] = vld1q_s16(array_s + 0x8);
    res.vect_s16[0x2] = vld1q_s16(array_s + 0x10);
    res.vect_s16[0x3] = vld1q_s16(array_s + 0x18);

    return res;
}

FORCE_INLINE __m128i cvt_roundps_epi32(__m128 a, int rounding)
{
    int newRounding = get_fpcr_rm(rounding);
    __m128i res = mm_switch_round_s32(a, newRounding);
    res = mm_adjust_ps_s32(a, res);
    return res;
}

FORCE_INLINE __m128i cvt_roundps_epu32(__m128 a, int rounding)
{
    int newRounding = get_fpcr_rm(rounding);
    __m128i res = mm_switch_round_u32(a, newRounding);
    res = mm_adjust_ps_u32(a, newRounding, res);
    return res;
}

FORCE_INLINE __m128i cvt_roundpd_epi64(__m128d a, int rounding)
{
    int newRounding = get_fpcr_rm(rounding);
    __m128i res = mm_switch_round_s64(a, newRounding);
    res = mm_adjust_pd_s64(a, res);
    return res;
}

FORCE_INLINE __m128i cvt_roundpd_epu64(__m128d a, int rounding)
{
    int newRounding = get_fpcr_rm(rounding);
    __m128i res = mm_switch_round_u64(a, newRounding);
    res = mm_adjust_pd_u64(a, newRounding, res);
    return res;
}

FORCE_INLINE __m64 cvttpd_pu32(__m128d a)
{
    __m128i tmp;
    tmp.vect_u64 = vcvtq_u64_f64(a.vect_f64);
    __m64 res = mm_adjust_pd_u32(a, _MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC, tmp);
    return res;
}

FORCE_INLINE __m64 cvt_roundpd_epi32(__m128d a, int rounding)
{
    int newRounding = get_fpcr_rm(rounding);
    __m128i tmp = mm_switch_round_s64(a, newRounding);
    __m64 res = mm_adjust_pd_s32(a, tmp);
    return res;
}

FORCE_INLINE __m64 cvt_roundpd_epu32(__m128d a, int rounding)
{
    int newRounding = get_fpcr_rm(rounding);
    __m128i tmp = mm_switch_round_u64(a, newRounding);
    __m64 res = mm_adjust_pd_u32(a, newRounding, tmp);
    return res;
}

FORCE_INLINE __m128i cvtps_epu64_gethigh(__m128 a)
{
    __m128i res;
    __m128d tmp_value;
    tmp_value.vect_f64 = vcvt_high_f64_f32(a.vect_f32);
    res.vect_u64 = vcvtnq_u64_f64(tmp_value.vect_f64);
    res = mm_adjust_pd_u64(tmp_value, _MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC, res);
    return res;
}

FORCE_INLINE __m128i mask_cvtps_epu64_gethigh(__m128i src, __mmask8 k, __m128 a)
{
    uint64x2_t vectMask;
    uint64x2_t vectImm;
    __m128i res;
    __m128i tmp;
    tmp = cvtps_epu64_gethigh(a);
    vectMask = vld1q_u64(g_mask_epi64);
    vectImm = vdupq_n_u64(k);
    res.vect_u64 = vbslq_u64(vtstq_u64(vectImm, vectMask), tmp.vect_u64, src.vect_u64);
    return res;
}

FORCE_INLINE __m128i maskz_cvtps_epu64_gethigh(__mmask8 k, __m128 a)
{
    return mask_cvtps_epu64_gethigh(_mm_setzero_si128(), k, a);
}

FORCE_INLINE float reduce_mul_ps(__m128 a)
{
    float32x4_t tmp = a.vect_f32;
    double dst = (double)vgetq_lane_f32(tmp, 0) * (double)vgetq_lane_f32(tmp, 1) * (double)vgetq_lane_f32(tmp, 0x2) *
        (double)vgetq_lane_f32(tmp, 0x3);
    return (float)dst;
}

FORCE_INLINE double reduce_mul_pd(__m128d a)
{
    return vgetq_lane_f64(a.vect_f64, 0) * vgetq_lane_f64(a.vect_f64, 1);
}

FORCE_INLINE __int64 reduce_mul_epi64(__m128i a)
{
    return vgetq_lane_s64(a.vect_s64, 0) * vgetq_lane_s64(a.vect_s64, 1);
}

FORCE_INLINE int reduce_mul_epi32(__m128i a)
{
    return vgetq_lane_s32(a.vect_s32, 0) * vgetq_lane_s32(a.vect_s32, 1) * vgetq_lane_s32(a.vect_s32, 0x2) *
        vgetq_lane_s32(a.vect_s32, 0x3);
}

FORCE_INLINE void compressstoreu_epi16(short **base_addr, __mmask8 k, __m128i a)
{
    int i, j;
    for (i = 0, j = 1; i < 0x8; ++i, j <<= 1) {
        if (k & j) {
            **base_addr = a.int16x8_ptr[i];
            (*base_addr)++;
        }
    }
}

FORCE_INLINE char affine_byte(__m64 a, char b, char imm8)
{
    int8x8_t tmp = vrev64_s8(a.vect_s8);
    tmp = vand_s8(tmp, vdup_n_s8(b));
    tmp = vcnt_s8(tmp);
    char *p = (char *)&tmp;
    int i;
    char res = 0;
    for (i = 0; i < 0x8; i++) {
        res |= ((*(p + i) % 0x2 == 1) ? 1 : 0) << i;
    }
    return res ^ imm8;
}

FORCE_INLINE char gf2p_inv_char(char a)
{
    return gf2p_inva[a >> 0x4][a & 0xf];
}

FORCE_INLINE float make_fp32(float16_t a)
{
    float res;
    float16_t *temp = (float16_t *)&res + 1;
    *temp = a;
    return res;
}

FORCE_INLINE float16_t cvt_fp32_to_bf16(float a)
{
    float16_t res;
    float16_t *tmp = (float16_t *)&a;
    res = *(tmp + 1);
    return res;
}

#if defined(GCC_VERSION) && GCC_VERSION >= GCC_VERSION_1000
FORCE_INLINE __m128bh vcvt_fp32_to_bf16(__m128 a)
{
    __m128bh res;
    res.float16x8_ptr[0x0] = vcvth_bf16_f32(a.float32x4_ptr[0x0]);
    res.float16x8_ptr[0x1] = vcvth_bf16_f32(a.float32x4_ptr[0x1]);
    res.float16x8_ptr[0x2] = vcvth_bf16_f32(a.float32x4_ptr[0x2]);
    res.float16x8_ptr[0x3] = vcvth_bf16_f32(a.float32x4_ptr[0x3]);
    return res;
}

FORCE_INLINE __m128bh vcvtq_fp32_to_bf16(__m128 a, __m128 b)
{
    __m128bh res;
    res.float16x8_ptr[0x0] = vcvth_bf16_f32(b.float32x4_ptr[0x0]);
    res.float16x8_ptr[0x1] = vcvth_bf16_f32(b.float32x4_ptr[0x1]);
    res.float16x8_ptr[0x2] = vcvth_bf16_f32(b.float32x4_ptr[0x2]);
    res.float16x8_ptr[0x3] = vcvth_bf16_f32(b.float32x4_ptr[0x3]);
    res.float16x8_ptr[0x4] = vcvth_bf16_f32(a.float32x4_ptr[0x0]);
    res.float16x8_ptr[0x5] = vcvth_bf16_f32(a.float32x4_ptr[0x1]);
    res.float16x8_ptr[0x6] = vcvth_bf16_f32(a.float32x4_ptr[0x2]);
    res.float16x8_ptr[0x7] = vcvth_bf16_f32(a.float32x4_ptr[0x3]);
    return res;
}
#endif

FORCE_INLINE float32x4_t fixupnan_ps(float32x4_t v1, float32x4_t v2, __m128i v3)
{
    UNUSED(v3);

    float tmp[4];
    tmp[0] = isnan(vgetq_lane_f32(v1, 0)) || isnan(vgetq_lane_f32(v2, 0)) ? 0.0f : vgetq_lane_f32(v1, 0);
    tmp[1] = isnan(vgetq_lane_f32(v1, 1)) || isnan(vgetq_lane_f32(v2, 1)) ? 0.0f : vgetq_lane_f32(v1, 1);
    tmp[0x2] = isnan(vgetq_lane_f32(v1, 0x2)) || isnan(vgetq_lane_f32(v2, 0x2)) ? 0.0f : vgetq_lane_f32(v1, 0x2);
    tmp[0x3] = isnan(vgetq_lane_f32(v1, 0x3)) || isnan(vgetq_lane_f32(v2, 0x3)) ? 0.0f : vgetq_lane_f32(v1, 0x3);
    float32x4_t res = vld1q_f32(tmp);
    return res;
}

FORCE_INLINE float64x2_t fixupnan_pd(float64x2_t v1, float64x2_t v2, __m128i v3)
{
    UNUSED(v3);

    double tmp[2];
    tmp[0] = isnan(vgetq_lane_f64(v1, 0)) || isnan(vgetq_lane_f64(v2, 0)) ? 0.0 : vgetq_lane_f64(v1, 0);
    tmp[1] = isnan(vgetq_lane_f64(v1, 1)) || isnan(vgetq_lane_f64(v2, 1)) ? 0.0 : vgetq_lane_f64(v1, 1);
    float64x2_t res = vld1q_f64(tmp);
    return res;
}

FORCE_INLINE __m128 exp223_ps(__m128i a)
{
    __m128 res;
    res.vect_f32[0] = log2(vgetq_lane_s32(a.vect_s32, 0));
    res.vect_f32[1] = log2(vgetq_lane_s32(a.vect_s32, 1));
    res.vect_f32[0x2] = log2(vgetq_lane_s32(a.vect_s32, 0x2));
    res.vect_f32[0x3] = log2(vgetq_lane_s32(a.vect_s32, 0x3));
    return res;
}

__attribute__((optimize("O0")))
FORCE_INLINE __m128i pcmul128(uint64_t t1, uint64_t t2)
{
    __m128i res;
    res.vect_u64 = vdupq_n_u64(0);
    uint64x2_t tmp = vdupq_n_u64(0);
    uint64_t tmpI;
    uint64_t low, high;
    int i = 0, j = 0;

    tmpI = vgetq_lane_u64(tmp, 0);
    low = tmpI;
    for (i = 0; i < 0x40; i++) {
        tmpI = (((t1 & 0x01) & ((t2 >> i) & 0x01)) << i);
        for (j = 1; j <= i; j++) {
            tmpI = (((tmpI >> i) ^ ((t1 >> j) & (t2 >> (i - j)))) & 0x01) << i;
        }
        low = tmpI | low;
    }
    res.vect_u64 = vsetq_lane_u64(low, res.vect_u64, 0);

    tmpI = vgetq_lane_u64(tmp, 1);
    high = tmpI;
    for (i = 0x40; i < 0x7F; i++) {
        tmpI = tmpI & ((0x01 << i) ^ 0xffffffffffffffff);
        for (j = i - 0x3F; j < 0x40; j++) {
            tmpI = (((tmpI >> i) ^ ((t1 >> j) & (t2 >> (i - j)))) & 0x01) << i;
        }
        high = tmpI | high;
    }
    res.vect_u64 = vsetq_lane_u64(high, res.vect_u64, 1);
    return res;
}

FORCE_INLINE __m128i pwssds_epi32(__m128i a, __m128i b)
{
    int16x4_t a1 = *(int16x4_t *)&a;
    int16x4_t a2 = *((int16x4_t *)&a + 1);
    int16x4_t b1 = *(int16x4_t *)&b;
    int16x4_t b2 = *((int16x4_t *)&b + 1);

    int32x4_t res1 = vmull_s16(a1, b1);
    res1 = vpaddq_s32(res1, vmovq_n_s32(0));
    int32x4_t res2 = vmull_s16(a2, b2);
    res2 = vpaddq_s32(res2, vmovq_n_s32(0));

    __m128i res;
    *(int32x2_t *)&res = *(int32x2_t *)&res1;
    *((int32x2_t *)&res + 1) = *(int32x2_t *)&res2;
    return res;
}

FORCE_INLINE __m128i dpwssds_epi32(__m128i src, __m128i a0, __m128i a1, __m128i a2, __m128i a3, __m128i *b)
{
    __m128i b1, b2, b3, b4;
    __m128i res = src;
    b1.vect_s32 = vdupq_laneq_s32_inner(b->vect_s32, 0);
    b2.vect_s32 = vdupq_laneq_s32_inner(b->vect_s32, 1);
    b3.vect_s32 = vdupq_laneq_s32_inner(b->vect_s32, 0x2);
    b4.vect_s32 = vdupq_laneq_s32_inner(b->vect_s32, 0x3);
    __m128i res1 = pwssds_epi32(a0, b1);
    __m128i res2 = pwssds_epi32(a1, b2);
    __m128i res3 = pwssds_epi32(a2, b3);
    __m128i res4 = pwssds_epi32(a3, b4);

    res.vect_s32 = vqaddq_s32(res.vect_s32, res1.vect_s32);
    res.vect_s32 = vqaddq_s32(res.vect_s32, res2.vect_s32);
    res.vect_s32 = vqaddq_s32(res.vect_s32, res3.vect_s32);
    res.vect_s32 = vqaddq_s32(res.vect_s32, res4.vect_s32);
    return res;
}

FORCE_INLINE __m128i pwssd_epi32(__m128i a, __m128i b)
{
    __m128i lowPart, highPart, res;

    lowPart.vect_s32 = vmull_s16(vget_low_s16(a.vect_s16), vget_low_s16(b.vect_s16));
    lowPart.vect_s32 = vpaddq_s32(lowPart.vect_s32, vmovq_n_s32(0));
    highPart.vect_s32 = vmull_s16(vget_high_s16(a.vect_s16), vget_high_s16(b.vect_s16));
    highPart.vect_s32 = vpaddq_s32(highPart.vect_s32, vmovq_n_s32(0));

    res.vect_s32 = vcombine_s32(vget_low_s32(lowPart.vect_s32), vget_low_s32(highPart.vect_s32));
    return res;
}

FORCE_INLINE __m128i dpwssd_epi32(__m128i src, __m128i a0, __m128i a1, __m128i a2, __m128i a3, __m128i *b)
{
    __m128i b1, b2, b3, b4;

    b1.vect_s32 = vdupq_n_s32(vgetq_lane_s32(b->vect_s32, 0));
    b2.vect_s32 = vdupq_n_s32(vgetq_lane_s32(b->vect_s32, 1));
    b3.vect_s32 = vdupq_n_s32(vgetq_lane_s32(b->vect_s32, 0x2));
    b4.vect_s32 = vdupq_n_s32(vgetq_lane_s32(b->vect_s32, 0x3));

    __m128i res1 = pwssd_epi32(a0, b1);
    __m128i res2 = pwssd_epi32(a1, b2);
    __m128i res3 = pwssd_epi32(a2, b3);
    __m128i res4 = pwssd_epi32(a3, b4);

    __m128i res = src;
    res.vect_s32 = vaddq_s32(res.vect_s32, res1.vect_s32);
    res.vect_s32 = vaddq_s32(res.vect_s32, res2.vect_s32);
    res.vect_s32 = vaddq_s32(res.vect_s32, res3.vect_s32);
    res.vect_s32 = vaddq_s32(res.vect_s32, res4.vect_s32);
    return res;
}

FORCE_INLINE __m256i _mm256_mulhi_epi32(__m256i a, __m256i b)
{
    __asm__ __volatile__("mov v4.d[0], %[a0].d[1]                    \n\t"
        "mov v5.d[0], %[a1].d[1]                    \n\t"
        "smull %[a0].2d, %[a0].2s, %[b0].2s         \n\t"
        "mov v6.d[0], %[b0].d[1]                    \n\t"
        "mov v7.d[0], %[b1].d[1]                    \n\t"
        "smull %[b0].2d, v4.2s, v6.2s               \n\t"
        "uzp2  %[a0].4s, %[a0].4s, %[b0].4s         \n\t"
        "smull %[a1].2d, %[a1].2s, %[b1].2s         \n\t"
        "smull %[b1].2d, v5.2s, v7.2s               \n\t"
        "uzp2  %[a1].4s, %[a1].4s, %[b1].4s         \n\t"
        : [ a0 ] "+w"(a.vect_s32[0]), [ a1 ] "+w"(a.vect_s32[1]), [ b0 ] "+w"(b.vect_s32[0]), [ b1 ] "+w"(b.vect_s32[1])
        :
        : "v4", "v5", "v6", "v7");
    return a;
}

FORCE_INLINE __m256i _mm256_mulhi_epu32(__m256i a, __m256i b)
{
    __asm__ __volatile__("mov v4.d[0], %[a0].d[1]                    \n\t"
        "mov v5.d[0], %[a1].d[1]                    \n\t"
        "umull %[a0].2d, %[a0].2s, %[b0].2s         \n\t"
        "mov v6.d[0], %[b0].d[1]                    \n\t"
        "mov v7.d[0], %[b1].d[1]                    \n\t"
        "umull %[b0].2d, v4.2s, v6.2s               \n\t"
        "uzp2  %[a0].4s, %[a0].4s, %[b0].4s         \n\t"
        "umull %[a1].2d, %[a1].2s, %[b1].2s         \n\t"
        "umull %[b1].2d, v5.2s, v7.2s               \n\t"
        "uzp2  %[a1].4s, %[a1].4s, %[b1].4s         \n\t"
        : [ a0 ] "+w"(a.vect_s32[0]), [ a1 ] "+w"(a.vect_s32[1]), [ b0 ] "+w"(b.vect_s32[0]), [ b1 ] "+w"(b.vect_s32[1])
        :
        : "v4", "v5", "v6", "v7");
    return a;
}

FORCE_INLINE
__m128d _mm_mask_sincos_pd(__m128d *mem_addr, __m128d sin_src, __m128d cos_src, __mmask8 k, __m128d a)
{
    __m128d ret;
    float64x2_t res = vdupq_n_f64(0.0);
    float64_t *p = (float64_t *)mem_addr;
    if (k & 1) {
        res = vsetq_lane_f64(sin(vgetq_lane_f64(a.vect_f64, 0)), res, 0);
        *p = cos(vgetq_lane_f64(a.vect_f64, 0));
    } else {
        res = vsetq_lane_f64(vgetq_lane_f64(sin_src.vect_f64, 0), res, 0);
        *p = vgetq_lane_f64(cos_src.vect_f64, 0);
    }

    if ((k >> 1) & 1) {
        res = vsetq_lane_f64(sin(vgetq_lane_f64(a.vect_f64, 1)), res, 1);
        *(p + 1) = cos(vgetq_lane_f64(a.vect_f64, 1));
    } else {
        res = vsetq_lane_f64(vgetq_lane_f64(sin_src.vect_f64, 1), res, 1);
        *(p + 1) = vgetq_lane_f64(cos_src.vect_f64, 1);
    }
    ret.vect_f64 = res;
    return ret;
}

FORCE_INLINE
__m128 _mm_mask_sincos_ps(__m128 *mem_addr, __m128 sin_src, __m128 cos_src, __mmask8 k, __m128 a)
{
    __m128 ret;
    float32x4_t res = vdupq_n_f32(0.0);
    float32_t *p = (float32_t *)mem_addr;
    if (k & 1) {
        res = vsetq_lane_f32(sin(vgetq_lane_f32(a.vect_f32, 0)), res, 0);
        *p = cos(vgetq_lane_f32(a.vect_f32, 0));
    } else {
        res = vsetq_lane_f32(vgetq_lane_f32(sin_src.vect_f32, 0), res, 0);
        *p = vgetq_lane_f32(cos_src.vect_f32, 0);
    }

    if ((k >> 1) & 1) {
        res = vsetq_lane_f32(sin(vgetq_lane_f32(a.vect_f32, 1)), res, 1);
        *(p + 1) = cos(vgetq_lane_f32(a.vect_f32, 1));
    } else {
        res = vsetq_lane_f32(vgetq_lane_f32(sin_src.vect_f32, 1), res, 1);
        *(p + 1) = vgetq_lane_f32(cos_src.vect_f32, 1);
    }

    if ((k >> 0x2) & 1) {
        res = vsetq_lane_f32(sin(vgetq_lane_f32(a.vect_f32, 0x2)), res, 0x2);
        *(p + 0x2) = cos(vgetq_lane_f32(a.vect_f32, 0x2));
    } else {
        res = vsetq_lane_f32(vgetq_lane_f32(sin_src.vect_f32, 0x2), res, 0x2);
        *(p + 0x2) = vgetq_lane_f32(cos_src.vect_f32, 0x2);
    }

    if ((k >> 0x3) & 1) {
        res = vsetq_lane_f32(sin(vgetq_lane_f32(a.vect_f32, 0x3)), res, 0x3);
        *(p + 0x3) = cos(vgetq_lane_f32(a.vect_f32, 0x3));
    } else {
        res = vsetq_lane_f32(vgetq_lane_f32(sin_src.vect_f32, 0x3), res, 0x3);
        *(p + 0x3) = vgetq_lane_f32(cos_src.vect_f32, 0x3);
    }
    ret.vect_f32 = res;
    return ret;
}

FORCE_INLINE __m256d _mm_setzero_f256_pd(void)
{
    return (__m256d) {
        .float64x4_ptr = { 0 }
    };
}

FORCE_INLINE __m256 _mm_setzero_f256_ps(void)
{
    return (__m256) {
        .float32x8_ptr = { 0 }
    };
}

FORCE_INLINE __m256i _mm_setzero_si256()
{
    return (__m256i) {
        .int32x8_ptr = { 0 }
    };
}

FORCE_INLINE __m512i _mm_setzero_si512()
{
    return (__m512i) {
        .int32x16_ptr = { 0 }
    };
}

#endif // AVX2NEON_COMMON_H
